#ifndef CRYPTO
#define CRYPTO

unsigned int pow_mod(unsigned int g, long x, unsigned int p);
unsigned int createPublicKey(unsigned int g, unsigned int private_key, unsigned int p);
unsigned int createPrivateKey(unsigned int p);
unsigned int encrypt(unsigned int plaintext, unsigned int private_key, unsigned int reciever_public_key, unsigned int p);
unsigned int decrypt(unsigned int cyphertext, unsigned int private_key, unsigned int sender_public_key, unsigned int p);

#endif
