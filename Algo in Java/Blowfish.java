import javax.crypto.Cipher;
import javax.crypto.KeyGenerator;
import javax.crypto.SecretKey;
import java.util.Scanner;

public class Blowfish {
    public static void main(String[] args){
        try{
            Scanner scanner=new Scanner(System.in);
            KeyGenerator Keygen= KeyGenerator.getInstance("Blowfish");
            Keygen.init(128);

            SecretKey secretKey= Keygen.generateKey();

            Cipher cipher=Cipher.getInstance("Blowfish");
            cipher.init(Cipher.ENCRYPT_MODE,secretKey);

            System.out.println("enter the message you want to encrypt using Blowfish");
            byte[] message =scanner.nextLine().getBytes();

            byte[] encryptedtext= cipher.doFinal(message);
            System.out.println("the encrypted message is " + encryptedtext);

            cipher.init(Cipher.DECRYPT_MODE,secretKey);
            byte[] decryptedtext= cipher.doFinal(encryptedtext);
            System.out.println("the decrypted message is " + new String(decryptedtext));

        } catch (Exception e) {
            throw new RuntimeException(e);
        }
        }
    }

