#include "crypto.h"

unsigned int pow_mod(unsigned int g, long x, unsigned int p) {
    if(x < 0) {
        x = (long)p - 1 + x;
    }
    unsigned long long total = 1;
    unsigned long long current_pow = g;
    for(unsigned int i = 1; i; i = i<<1) {
        if(x & i) {
            total = current_pow * total % p;
        }
        current_pow = current_pow * current_pow % p;
    }
    return total;
}

unsigned int createPublicKey(unsigned int g, unsigned int private_key, unsigned int p) {
    return pow_mod(g, private_key, p);
}

int createPrivateKey(int p) {
    // Todo
    return 11;
}

unsigned int encrypt(unsigned int plaintext, unsigned int private_key, unsigned int reciever_public_key, unsigned int p) {
    return plaintext * pow_mod(reciever_public_key, private_key, p) % p;
}

unsigned int decrypt(unsigned int cyphertext, unsigned int private_key, unsigned int sender_public_key, unsigned int p) {
    return cyphertext * pow_mod(sender_public_key, p - 1 - private_key, p) % p;
}
