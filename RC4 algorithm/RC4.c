#include <stdio.h>
#include <string.h>

void RC4(const char *key, const char *input, char *output) {
    int S[256];
    int j = 0;
    unsigned char k;

    // Initialize the state array S
    for (int i = 0; i < 256; i++) {
        S[i] = i;
    }

    // Key scheduling
    for (int i = 0; i < 256; i++) {
        j = (j + S[i] + key[i % strlen(key)]) % 256;
        // Swap S[i] and S[j]
        k = S[i];
        S[i] = S[j];
        S[j] = k;
    }

    // Generate the key stream and encrypt the input
    int i = 0;
    j = 0;
    for (int index = 0; index < strlen(input); index++) {
        i = (i + 1) % 256;
        j = (j + S[i]) % 256;
        // Swap S[i] and S[j]
        k = S[i];
        S[i] = S[j];
        S[j] = k;
        output[index] = input[index] ^ S[(S[i] + S[j]) % 256]; // XOR to encrypt
    }
    output[strlen(input)] = '\0'; // Null-terminate the output string
}

int main() {
    char key[256];
    char input[256];
    char output[256];

    // Get user input for the key
    printf("Enter the key: ");
    fgets(key, sizeof(key), stdin);
    key[strcspn(key, "\n")] = 0; // Remove newline character

    // Get user input for the message
    printf("Enter the message: ");
    fgets(input, sizeof(input), stdin);
    input[strcspn(input, "\n")] = 0; // Remove newline character

    // Encrypt the message
    RC4(key, input, output);
    
    printf("Encrypted Message: ");
    for (int i = 0; i < strlen(input); i++) {
        printf("%02X ", (unsigned char)output[i]); // Print as hex
    }
    printf("\n");

    // To decrypt, we can just call RC4 again
    char decrypted[256];
    RC4(key, output, decrypted);
    printf("Decrypted Message: %s\n", decrypted);

    return 0;
}
