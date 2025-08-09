
import java.security.*;
import java.util.Scanner;

public class DSA {

    public static void main(String[] args) {
        try {
            Scanner sc = new Scanner(System.in);


            KeyPairGenerator keyPairGen = KeyPairGenerator.getInstance("DSA");
            keyPairGen.initialize(2048);
            KeyPair keyPair = keyPairGen.generateKeyPair();
            PrivateKey privateKey = keyPair.getPrivate();
            PublicKey publicKey = keyPair.getPublic();


            System.out.println("Enter the message:\n");
            byte[] message = sc.nextLine().getBytes();

            Signature signature = Signature.getInstance("SHA256withDSA");
            signature.initSign(privateKey);
            signature.update(message);
            byte[] digitalSignature = signature.sign();
            //String signatureBase64 = Base64.getEncoder().encodeToString(digitalSignature);
            System.out.println("Digital Signature: " + new String(digitalSignature));

            signature.initVerify(publicKey);
            signature.update(message);
            boolean Verification = signature.verify(digitalSignature);
            System.out.println("SIgnature verified");


        } catch (Exception e) {
            throw new RuntimeException(e);
        }
    }
}