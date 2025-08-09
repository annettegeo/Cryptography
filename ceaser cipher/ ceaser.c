#include <stdio.h>

int main() {
    char message[100];
    int key = 3, i;

    printf("Enter a message to encrypt: ");
    fgets(message, sizeof(message), stdin);  // Using fgets() to safely read input

    // Encrypt the message
    for (i = 0; message[i] != '\0'; ++i) {
        if (message[i] >= 'a' && message[i] <= 'z') {
            message[i] = ((message[i] - 'a' + key) % 26) + 'a';
        } else if (message[i] >= 'A' && message[i] <= 'Z') {
            message[i] = ((message[i] - 'A' + key) % 26) + 'A';
        }
    }

    printf("Encrypted Message: %s\n", message);
    return 0;
}
