package org.appplay.lib;

import java.security.MessageDigest;

public class MD5Util {
    public static String encrypt(String str) {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            messageDigest.update(str.getBytes("UTF8"));
            byte[] bArrDigest = messageDigest.digest();
            String str2 = "";
            for (byte b : bArrDigest) {
                str2 = str2 + Integer.toHexString((b & 255) | (-256)).substring(6);
            }
            return str2;
        } catch (Exception e) {
            e.printStackTrace();
            return "";
        }
    }
}
