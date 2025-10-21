#include "crypto.h"
#include <iostream>

using namespace std;

int main() {
    // Diffie Helman Key Exchange
    // Establish public information
    unsigned int p = 31;
    unsigned int g = 2;
    // Create private keys
    unsigned int a = 3;
    unsigned int b = 7;
    // Create public keys
    unsigned int A = createPublicKey(g, a, p);
    unsigned int B = createPublicKey(g, b, p);
    cout << "A: " << A << endl;
    cout << "B: " << B << endl;
    // Elgamal Public Key Crypto System
    // Encrypt and decrypt message
    unsigned int message = 15;
    unsigned int encrypted_message = encrypt(message, a, B, p);
    unsigned int decrypted_message = decrypt(encrypted_message, b, A, p);

    cout << "Message: " << message << endl;
    cout << "Encrypted Message: " << encrypted_message << endl;
    cout << "Decrypted Message: " << decrypted_message << endl;

    cout << "43^55(mod 61): " << pow_mod(43, 55, 61) << endl;
    cout << "5^-1(mod 47): " << pow_mod(5, -1, 47) << endl;
    cout << "16^-1(mod 587): " << pow_mod(16, -1, 587) << endl;

    return 0;
}
