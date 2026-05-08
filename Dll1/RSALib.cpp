#include "pch.h"
#include "RSALib.h"
#define RSALIB_EXPORTS

int modPow(int base, int exp, int mod) {
    int res = 1;
    for (int i = 0; i < exp; i++) {
        res = (res * base) % mod;
    }
    return res;
}


void GenerateKeys(int& e, int& d, int& n) {
    int p = 3;
    int q = 11;
    n = p * q;
    e = 3;
    d = 7; 
}

int Encrypt(int m, int e, int n) {
    return modPow(m, e, n);
}

int Decrypt(int c, int d, int n) {
    return modPow(c, d, n);
}