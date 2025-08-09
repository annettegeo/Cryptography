#include <stdio.h>
#include <stdlib.h>

// Function to perform modular exponentiation
int powerMod(int base, int exp, int mod) {
    int result = 1;
    while (exp > 0) {
        if (exp % 2) result = (result * base) % mod;
        base = (base * base) % mod;
        exp /= 2;
    }
    return result;
}

// Function to check if a number is prime
int isPrime(int num) {
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0) return 0;
    return num > 1;
}

int main() {
    int q, g, privateA, privateB;
    printf("Enter prime number (q): ");
    scanf("%d", &q);
    if (!isPrime(q)) { printf("Not prime!\n"); return 1; }

    printf("Enter primitive root (g): ");
    scanf("%d", &g);

    printf("Enter private keys (A and B): ");
    scanf("%d %d", &privateA, &privateB);

    int publicA = powerMod(g, privateA, q);
    int publicB = powerMod(g, privateB, q);
    int sharedA = powerMod(publicB, privateA, q);
    int sharedB = powerMod(publicA, privateB, q);

    printf("Shared secret: %d\n", sharedA == sharedB ? sharedA : -1);
    return 0;
}
