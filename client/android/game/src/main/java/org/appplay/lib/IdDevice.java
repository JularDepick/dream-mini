package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - multi-catch: 多重 catch 备选类型互为子类, 收敛为最宽类型
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.provider.Settings;
import android.telephony.TelephonyManager;
import android.text.TextUtils;
import android.util.Log;
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStreamReader;
import java.io.OutputStreamWriter;
import java.io.UnsupportedEncodingException;
import java.math.BigInteger;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import java.util.UUID;

public class IdDevice {
    private static final String CACHE_IMAGE_DIR = "mini/cache/devices";
    private static final String DEVICES_FILE_NAME = ".sys_device";
    private static final String EXTERNAL_PRIVATE_DEVICE_ID_CACHE_DIR = "mini/cache/devices";
    private static final String EXTERNAL_PUBLIC_DEVICE_ID_CACHE_DIR = "DCIM/mini/cache/devices";
    private static final String INTERNAL_DEVICE_ID_CACHE_DIR = "mini/cache/devices";
    private static final String TAG = "MR-" + IdDevice.class.getSimpleName();
    private static String oaid = "";
    private static String uniqueId = "";

    public static String getDeviceId(Context context) {
        String psuedoUniqueID = "";
        StringBuffer stringBuffer = new StringBuffer();
        if (!TextUtils.isEmpty(oaid)) {
            Log.d(TAG, "getDeviceId oaid: " + oaid);
            stringBuffer.append(oaid);
        } else {
            try {
                psuedoUniqueID = getIMIEStatus(context);
            } catch (Exception unused) {
            }
            try {
                if (TextUtils.isEmpty(psuedoUniqueID) || psuedoUniqueID.contains("0000000000")) {
                    psuedoUniqueID = getAndroidID(context);
                }
            } catch (Exception unused2) {
            }
            try {
                if (TextUtils.isEmpty(psuedoUniqueID) || TextUtils.equals("9774d56d682e549c", psuedoUniqueID)) {
                    psuedoUniqueID = getPsuedoUniqueID();
                }
            } catch (Exception unused3) {
            }
            try {
                stringBuffer.append(psuedoUniqueID);
                stringBuffer.append(getSerialNumber());
                stringBuffer.append(getDeviceName());
                stringBuffer.append(getSystemModel());
            } catch (Exception unused4) {
            }
            try {
                stringBuffer.append(getDeviceBrand());
            } catch (Exception unused5) {
            }
            try {
                stringBuffer.append(getDeviceBoand());
            } catch (Exception unused6) {
            }
            try {
                stringBuffer.append(MobilePhoneInfoUtil.getWindowWidth(context) + "");
            } catch (Exception unused7) {
            }
            try {
                stringBuffer.append(MobilePhoneInfoUtil.getWindowHeigh(context) + "");
            } catch (Exception unused8) {
            }
            if (stringBuffer == null || stringBuffer.length() <= 0) {
                stringBuffer.append(UUID.randomUUID().toString().replace("-", ""));
            }
        }
        String md5 = getMD5(stringBuffer.toString(), "UTF-8");
        Log.d(TAG, "getDeviceId final MD5: " + md5 + " " + md5.length());
        if (md5.length() != 32) {
            md5 = UUID.randomUUID().toString().replace("-", "");
        }
        saveDeviceID(md5, context);
        return md5;
    }

    public static String readDeviceID(Context context) {
        try {
            if (!TextUtils.isEmpty(oaid)) {
                Log.d(TAG, "getDeviceId oaid: " + oaid);
                return getMD5(oaid, "UTF-8");
            }
            Object devicesDir = getDevicesDir(context);
            if (!(devicesDir instanceof File)) {
                return devicesDir instanceof Uri ? ExtStorageUtils.readByUri(context, (Uri) devicesDir) : "";
            }
            StringBuffer stringBuffer = new StringBuffer();
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(new FileInputStream((File) devicesDir), "UTF-8"));
            while (true) {
                int i = bufferedReader.read();
                if (i > -1) {
                    stringBuffer.append((char) i);
                } else {
                    bufferedReader.close();
                    return stringBuffer.toString();
                }
            }
        } catch (Throwable unused) {
            return "";
        }
    }

    private static String getIMIEStatus(Context context) {
        return ((TelephonyManager) context.getSystemService("phone")).getDeviceId();
    }

    private static String getAndroidID(Context context) {
        return Settings.Secure.getString(context.getApplicationContext().getContentResolver(), "android_id");
    }

    public static String getSerialNumber() {
        String serial;
        try {
            if (Build.VERSION.SDK_INT >= 28) {
                serial = Build.getSerial();
            } else if (Build.VERSION.SDK_INT > 24) {
                serial = Build.SERIAL;
            } else {
                Class<?> cls = Class.forName("android.os.SystemProperties");
                serial = (String) cls.getMethod("get", String.class).invoke(cls, "ro.serialno");
            }
            return serial;
        } catch (Exception unused) {
            return "serial";
        }
    }

    public static void saveDeviceID(String str, Context context) {
        File file = new File(context.getFilesDir(), "mini/cache/devices" + File.separator + ".sys_device");
        File file2 = new File(context.getExternalFilesDir("") + File.separator + "mini/cache/devices" + File.separator + ".sys_device");
        writeDeviceIdToFile(str, file);
        writeDeviceIdToFile(str, file2);
        if (Build.VERSION.SDK_INT >= 29) {
            Uri uriQueryUriInDCIM = ExtStorageUtils.queryUriInDCIM(context, ".sys_device");
            if (uriQueryUriInDCIM == null) {
                Log.d(TAG, "saveDeviceID uri is null");
                uriQueryUriInDCIM = ExtStorageUtils.createInDCIM(context, ".sys_device");
            }
            Log.d(TAG, "saveDeviceID writeByUri: " + str + " " + uriQueryUriInDCIM);
            ExtStorageUtils.writeByUri(context, uriQueryUriInDCIM, str);
            return;
        }
        writeDeviceIdToFile(str, Environment.getExternalStoragePublicDirectory("DCIM/mini/cache/devices" + File.separator + ".sys_device"));
    }

    private static boolean writeDeviceIdToFile(String str, File file) {
        Log.d(TAG, "writeDeviceIdToFile: " + str + " " + file);
        if (!file.isFile()) {
            return false;
        }
        try {
            OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), "UTF-8");
            outputStreamWriter.write(str);
            outputStreamWriter.close();
            return true;
        } catch (IOException unused) {
            return false;
        }
    }

    public static String getMD5(String str, boolean z) {
        try {
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            messageDigest.update(str.getBytes("UTF-8"));
            return new BigInteger(1, messageDigest.digest()).toString(16);
        } catch (Exception unused) {
            return "";
        }
    }

    public static final String getMD5(String str, String str2) {
        char[] cArr = {'0', '1', '2', '3', '4', '5', '6', '7', '8', '9', 'A', 'B', 'C', 'D', 'E', 'F'};
        try {
            byte[] bytes = str.getBytes(str2);
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            messageDigest.update(bytes);
            byte[] bArrDigest = messageDigest.digest();
            char[] cArr2 = new char[bArrDigest.length * 2];
            int i = 0;
            for (byte b : bArrDigest) {
                int i2 = i + 1;
                cArr2[i] = cArr[(b >>> 4) & 15];
                i = i2 + 1;
                cArr2[i2] = cArr[b & 15];
            }
            return new String(cArr2);
        } catch (Exception unused) {
            return "-1";
        }
    }

    public static String bytesToHex(byte[] bArr, boolean z) {
        StringBuffer stringBuffer = new StringBuffer();
        for (int i = 0; i < bArr.length; i++) {
            int i2 = bArr[i];
            if (i2 < 0) {
                i2 += 256;
            }
            if (i2 < 16) {
                stringBuffer.append("0");
            }
            stringBuffer.append(Integer.toHexString(i2));
        }
        if (z) {
            return stringBuffer.toString().toUpperCase();
        }
        return stringBuffer.toString().toLowerCase();
    }

    private static Object getDevicesDir(Context context) {
        try {
            File file = new File(context.getFilesDir(), "mini/cache/devices");
            if (!file.exists()) {
                file.mkdirs();
            }
            File file2 = new File(file, ".sys_device");
            if (file2.exists()) {
                Log.d(TAG, "getDevicesDir internal mCropFile: " + file2);
                return file2;
            }
            if (!Environment.getExternalStorageState().equals("mounted")) {
                return file2;
            }
            if (Build.VERSION.SDK_INT >= 29) {
                Log.d(TAG, "getDevicesDir MediaStore: start");
                Uri uriQueryUriInDCIM = ExtStorageUtils.queryUriInDCIM(context, ".sys_device");
                Log.d(TAG, "getDevicesDir MediaStore: uri " + uriQueryUriInDCIM);
                return uriQueryUriInDCIM;
            }
            File file3 = new File(Environment.getExternalStorageDirectory(), "DCIM/mini/cache/devices");
            if (!file3.exists()) {
                file3.mkdirs();
            }
            File file4 = new File(file3, ".sys_device");
            Log.d(TAG, "getDevicesDir external mCropFile: " + file4);
            return file4;
        } catch (Exception unused) {
            return null;
        }
    }

    public static String getPsuedoUniqueID() {
        String str = "35" + (Build.BOARD.length() % 10) + (Build.BRAND.length() % 10) + (Build.CPU_ABI.length() % 10) + (Build.DEVICE.length() % 10) + (Build.MANUFACTURER.length() % 10) + (Build.MODEL.length() % 10) + (Build.PRODUCT.length() % 10);
        String serialNumber = null;
        try {
            serialNumber = Build.class.getField("SERIAL").get(null).toString();
        } catch (Exception unused) {
        }
        if (serialNumber == null) {
            try {
                serialNumber = getSerialNumber();
            } catch (Exception unused2) {
            }
        }
        return new UUID(str.hashCode(), serialNumber.hashCode()).toString();
    }

    public static String getDevUUID(Context context) {
        if (uniqueId == null) {
            String serialNumber = "" + ((TelephonyManager) context.getSystemService("phone")).getDeviceId();
            String str = "" + Build.BOARD;
            String str2 = "" + Settings.Secure.getString(context.getContentResolver(), "android_id");
            if (TextUtils.isEmpty(str2)) {
                str2 = Build.FINGERPRINT;
            }
            if (TextUtils.isEmpty(serialNumber)) {
                serialNumber = getSerialNumber();
            }
            uniqueId = new UUID(str2.hashCode(), (((long) serialNumber.hashCode()) << 32) | ((long) str.hashCode())).toString();
        }
        return uniqueId;
    }

    public static String getSystemVersion() {
        return Build.VERSION.RELEASE;
    }

    public static String getSystemModel() {
        return Build.MODEL;
    }

    public static String getSystemDevice() {
        return Build.DEVICE;
    }

    public static String getDeviceBrand() {
        return Build.BRAND;
    }

    public static String getDeviceBoand() {
        return Build.BOARD;
    }

    public static String getDeviceName() {
        return Build.DEVICE;
    }

    public static String getDeviceManufacturer() {
        return Build.MANUFACTURER;
    }

    public static void setOaid(Context context, String str) {
        if (context == null || TextUtils.isEmpty(str)) {
            return;
        }
        oaid = str;
        Log.d(TAG, "setOaid: " + oaid);
        saveDeviceID(oaid, context);
    }
}
