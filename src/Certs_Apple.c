#include "Certs.h"
#include <Errors.h>

#include "_CertsBase.h"
#include <Security/SecPolicy.h>
#include <Security/SecTrust.h>
#include <Security/SecCertificate.h>
#ifdef CC_BUILD_MACOS
#include <Security/SecPolicySearch.h>
#include <Security/oidsalg.h>
#endif

void CertsBackend_Init(void) {

}

static SecPolicyRef policy;

static void CreateChain(struct X509CertContext* x509, CFMutableArrayRef chain) {
	struct X509Cert* certs = x509->certs;
	int i;

#ifdef CC_BUILD_MACOS
	/* Use older APIs that work on macOS earlier than 10.6 */
	for (i = 0; i < x509->numCerts; i++)
	{
		CSSM_DATA data;
		data.Data   = certs[i].data;
		data.Length = certs[i].offset;

		SecCertificateRef cert = NULL;
		int res = SecCertificateCreateFromData(&data, CSSM_CERT_X_509v3, CSSM_CERT_ENCODING_DER, &cert);
		if (!res && cert) CFArrayAppendValue(chain, cert);
	}
#else
	for (i = 0; i < x509->numCerts; i++)
	{
		CFDataRef data = CFDataCreateWithBytesNoCopy(NULL, certs[i].data, certs[i].offset, kCFAllocatorNull);

		SecCertificateRef cert = SecCertificateCreateWithData(NULL, data);
		if (cert) CFArrayAppendValue(chain, cert);
		CFRelease(data);
	}
#endif
}

static void CreateX509Policy(void) {
#ifdef CC_BUILD_MACOS
	SecPolicySearchRef search;
	int err = SecPolicySearchCreate(CSSM_CERT_X_509v3, &CSSMOID_APPLE_X509_BASIC, NULL, &search);
	if (err) return;

	err = SecPolicySearchCopyNext(search, &policy);
	CFRelease(search);
#else
	/* Use older APIs that work on macOS earlier than 10.6 */
	policy = SecPolicyCreateBasicX509();
#endif
}

cc_result Certs_VerifyChain(struct X509CertContext* x509) {
	CFMutableArrayRef chain;
	SecTrustRef trust;
	int res;

	if (!policy) CreateX509Policy();
	if (!policy) return ERR_OUT_OF_MEMORY;

	chain = CFArrayCreateMutable(NULL, x509->numCerts, &kCFTypeArrayCallBacks);
	if (!chain) return ERR_OUT_OF_MEMORY;

	CreateChain(x509, chain);
	trust = NULL;
	res   = SecTrustCreateWithCertificates(chain, policy, &trust);

	if (!res) {
		SecTrustResultType result;
		res = SecTrustEvaluate(trust, &result);

		int is_trusted = result == kSecTrustResultUnspecified || result == kSecTrustResultProceed;
		if (!res && !is_trusted) res = -1;
		if (res) Platform_Log1("Cert validation failed: %i", &result);
	}

	CFRelease(trust);
	CFRelease(chain);
	return res;
}
