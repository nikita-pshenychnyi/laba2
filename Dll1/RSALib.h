#pragma once

#ifdef RSALIB_EXPORTS
#define RSA_API __declspec(dllexport)
#else
#define RSA_API __declspec(dllimport)
#endif

extern "C" {

    RSA_API void GenerateKeys(int& e, int& d, int& n);
    RSA_API int Encrypt(int m, int e, int n);
    RSA_API int Decrypt(int c, int d, int n);
}