#include<stdio.h>
#include<string.h>


	int mod_pow(int base,int exp,int mod){
		int result=1;
		while(exp>0){
		if(exp%2==1)
		result=(result*base)%256;
		exp>>=1;
		base=(base*base)%256;
		}
		return result;
}
	
	int mod_inverse(int e,int phi){
	int t=0,r=phi;
	int newt=1, newr=e;
	while(newr!=0){
	int qoutient=r/newr;
	int temp=t;
	t=newt;
	newt=temp-qoutient*newt;
	
	temp=r;
	r=newr;
	newr=temp-qoutient*newr;
	}
	if(r>1)
	return -1;
	if(t<0)
	t+=phi;
	return t;
	}
	
	int main() {
    int p, q;
    int e = 65537; // Common public exponent

    printf("Enter prime numbers p and q: ");
    scanf("%d %d", &p, &q);

    int n = p * q;
    int phi = (p - 1) * (q - 1);

    int d = mod_inverse(e, phi);
    if (d == -1) {
        printf("Error: e has no modular inverse modulo phi(n).\n");
        return 1;
        }
        
        char message[256];
    printf("Enter message to encrypt: ");
    scanf("%s", message);
    
    printf("Encrypted Message: ");
    // Encrypt each character
    for (int i = 0; i < strlen(message); i++) {
        int encrypted_char = mod_pow((int)message[i], e, n);
        printf("%d ", encrypted_char);
    }
    
    printf("\nDecrypted Message: ");
    // Decrypt each character
    for (int i = 0; i < strlen(message); i++) {
        int encrypted_char = mod_pow((int)message[i], e, n);
        int decrypted_char = mod_pow(encrypted_char, d, n);
        printf("%c", (char)decrypted_char);
    }
    printf("\n");

    return 0;
}


	
	
	
	
