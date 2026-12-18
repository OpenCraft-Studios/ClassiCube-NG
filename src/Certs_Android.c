#include "Certs.h"
#include <Errors.h>

#include "_CertsBase.h"
#include "android/interop_android.h"

static jmethodID JAVA_sslCreateTrust, JAVA_sslAddCert, JAVA_sslVerifyChain;
static int created_trust;

void CertsBackend_Init(void) {
	JNIEnv* env;
	Java_GetCurrentEnv(env);

	JAVA_sslCreateTrust   = Java_GetSMethod(env, "sslCreateTrust", "()I");
	JAVA_sslAddCert       = Java_GetSMethod(env, "sslAddCert",     "([B)V");
	JAVA_sslVerifyChain   = Java_GetSMethod(env, "sslVerifyChain", "()I");
}

cc_result Certs_VerifyChain(struct X509CertContext* x509) {
	JNIEnv* env;
	jvalue args[1];
	int i;
	Java_GetCurrentEnv(env);

	if (!created_trust) created_trust = Java_SCall_Int(env, JAVA_sslCreateTrust, NULL);
	if (!created_trust) return ERR_NOT_SUPPORTED;

	for (i = 0; i < x509->numCerts; i++)
	{
		struct X509Cert* cert = &x509->certs[i];
		args[0].l = Java_AllocBytes(env, cert->data, cert->offset);
		Java_SCall_Void(env, JAVA_sslAddCert, args);
		Java_DeleteLocalRef(env, args[0].l);
	}

	return Java_SCall_Int(env, JAVA_sslVerifyChain, NULL);
}
