#include <stdio.h>
#include <string.h>
#include <openssl/blowfish.h>
#include <openssl/rand.h>

void blowfish_encrypt_decrypt(const unsigned char *input, unsigned char *output, const BF_KEY *key, int encrypt) {
    BF_ecb_encrypt(input, output, key, encrypt);
}

int main() {
    // Blowfish key (can be 4-56 bytes long)
    unsigned char key[] = "MySecretKey";
    BF_KEY bf_key;
    
    // Initialize the Blowfish key
    BF_set_key(&bf_key, strlen((char*)key), key);

    // Message to encrypt
    unsigned char input[] = "Hello World";  // Input message
    unsigned char encrypted[128];  // Buffer to hold encrypted text
    unsigned char decrypted[128];  // Buffer to hold decrypted text

    printf("Original Text: %s\n", input);

    // Encrypt the text
    blowfish_encrypt_decrypt(input, encrypted, &bf_key, BF_ENCRYPT);
    printf("Encrypted Text (Base64): ");
    
    // Print the encrypted text as hex (for simplicity)
    for (int i = 0; i < strlen((char*)input); i++) {
        printf("%02x", encrypted[i]);
    }
    printf("\n");

    // Decrypt the text
    blowfish_encrypt_decrypt(encrypted, decrypted, &bf_key, BF_DECRYPT);
    printf("Decrypted Text: %s\n", decrypted);

    return 0;
}

