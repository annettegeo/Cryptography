import java.math.BigInteger;
import java.util.Scanner;

public class RSA {
    private BigInteger n, e, d;

    public RSA(BigInteger p, BigInteger q) {
        // Calculate n = p * q and phi = (p - 1) * (q - 1)
        n = p.multiply(q);
        BigInteger phi = (p.subtract(BigInteger.ONE)).multiply(q.subtract(BigInteger.ONE));

        // Public exponent e (a common choice in practice)
        e = BigInteger.valueOf(65537);

        // Private exponent d, the modular inverse of e mod phi
        d = e.modInverse(phi);
    }

    public BigInteger[] encrypt(String message) {
        BigInteger[] encrypted = new BigInteger[message.length()];
        for (int i = 0; i < message.length(); i++) {
            // Encrypt each character as c = m^e mod n
            encrypted[i] = BigInteger.valueOf(message.charAt(i)).modPow(e, n);
        }
        return encrypted;
    }

    public String decrypt(BigInteger[] encrypted) {
        StringBuilder decrypted = new StringBuilder();
        for (BigInteger c : encrypted) {
            // Decrypt each character as m = c^d mod n
            decrypted.append((char) c.modPow(d, n).intValue());
        }
        return decrypted.toString();
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        // Input prime numbers p and q
        System.out.print("Enter a prime number p: ");
        BigInteger p = scanner.nextBigInteger();
        System.out.print("Enter a prime number q: ");
        BigInteger q = scanner.nextBigInteger();

        // Initialize RSA with p and q
        RSA rsa = new RSA(p, q);

        // Display the public key and modulus
        //System.out.println("Public Key: " + rsa.e);
        //System.out.println("Modulus: " + rsa.n);

        // Encrypt and decrypt a message
        System.out.print("Enter a message to encrypt: ");
        scanner.nextLine();  // Consume newline left-over
        String message = scanner.nextLine();

        BigInteger[] encryptedMessage = rsa.encrypt(message);
        System.out.print("Encrypted Message: ");
        for (BigInteger c : encryptedMessage) {
            System.out.print(c + " ");
        }
        System.out.println();

        String decryptedMessage = rsa.decrypt(encryptedMessage);
        System.out.println("Decrypted Message: " + decryptedMessage);

        scanner.close();
    }
}
