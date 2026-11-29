package org.appplay.platformsdk;

import java.security.MessageDigest;

public class Md5 {
    private static final String[] hexDigits = {"0", "1", "2", "3", "4", "5", "6", "7", "8", "9", "a", "b", "c", "d", "e", "f"};

    private Md5() {
    }

    private static String byteArrayToHexString(byte[] bArr) {
        StringBuffer stringBuffer = new StringBuffer();
        for (byte b : bArr) {
            stringBuffer.append(byteToHexString(b));
        }
        return stringBuffer.toString();
    }

    private static String byteToHexString(byte b) {
        int i = b;
        if (b < 0) {
            i = b + 256;
        }
        return hexDigits[i / 16] + hexDigits[i % 16];
    }

    public static String MD5Encode(String str, String str2) {
        String strByteArrayToHexString;
        try {
            String str3 = new String(str);
            try {
                MessageDigest messageDigest = MessageDigest.getInstance("MD5");
                if (str2 == null || "".equals(str2)) {
                    strByteArrayToHexString = byteArrayToHexString(messageDigest.digest(str3.getBytes()));
                } else {
                    strByteArrayToHexString = byteArrayToHexString(messageDigest.digest(str3.getBytes(str2)));
                }
                return strByteArrayToHexString;
            } catch (Exception unused) {
                return str3;
            }
        } catch (Exception unused2) {
            return null;
        }
    }
}
