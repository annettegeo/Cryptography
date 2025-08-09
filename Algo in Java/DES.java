import java.util.Scanner;
import javax.crypto.Cipher;
import javax.crypto.KeyGenerator;
import javax.crypto.SecretKey;

public class DES{
    public static void main(String[] args) {

    try{
        Scanner scanner = new Scanner(System.in);

        KeyGenerator kg = KeyGenerator.getInstance("DES");
        SecretKey secretKey=kg.generateKey();

        Cipher cipher= Cipher.getInstance("DES/ECB/PKCS5Padding");

        cipher.init(Cipher.ENCRYPT_MODE,secretKey);
        System.out.print("Enter the message to encrypt: ");
        String yo = scanner.nextLine();
        byte[] message= yo.getBytes();

        System.out.println("the message in bytes " + message);
        System.out.println("the message " + new String(message));

        byte[] encrypt =cipher.doFinal(message);
        System.out.println("the encrypted message in bytes" + encrypt);
        System.out.println("the encrypted message " + new String(encrypt));

        cipher.init(Cipher.DECRYPT_MODE,secretKey);
        byte[] decrypt =cipher.doFinal(encrypt);
        
        System.out.println("the decrypted message in bytes" + decrypt);
        System.out.println("the decrypted message " + new String(decrypt));

    }catch (Exception e){

    }
    
    }
}
