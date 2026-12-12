// Copyright (c) 2027, OpenCraft Studios
// SPDX-License-Identifier: BSD-3-Clause
#pragma once
#include <Core.h>

CC_BEGIN_HEADER
struct X509Cert {
	void* data;
	int offset;
};

enum { X509_MAX_CERTS = 10 };
struct X509CertContext {
	struct X509Cert certs[X509_MAX_CERTS];
	struct X509Cert* cert;
	int numCerts;
};

void CertsBackend_Init(void);
void Certs_BeginChain(struct X509CertContext* ctx);
void Certs_FreeChain(struct X509CertContext* ctx);

cc_result Certs_VerifyChain(struct X509CertContext* ctx);

void Certs_BeginCert(struct X509CertContext* ctx, int size);
void Certs_AppendCert(struct X509CertContext* ctx, const void* data, int len);
void Certs_FinishCert(struct X509CertContext* ctx);

CC_END_HEADER
