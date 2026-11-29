package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - try-scope: jadx 放错 try 作用域, 按原 dex 还原
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.util.zip.ZipEntry;
import java.util.zip.ZipInputStream;

public class Decompressor {
    private static final int BUFFER_SIZE = 10240;
    private static final String TAG = "Decompress";

    public static void unzipFromAssets(Context context, String str, String str2) {
        if (str2 != null) {
            if (str2.length() == 0) {
                str2 = context.getFilesDir().getAbsolutePath();
            }
        } else {
            str2 = context.getFilesDir().getAbsolutePath();
        }
        try {
            unzip(context.getAssets().open(str), str2);
        } catch (IOException e) {
            e.printStackTrace();
        }
    }

    public static void unzip(String str, String str2) {
        try {
            unzip(new FileInputStream(str), str2);
        } catch (FileNotFoundException e) {
            e.printStackTrace();
        }
    }

    public static void unzip(InputStream inputStream, String str) {
        dirChecker(str, "");
        byte[] bArr = new byte[10240];
        try {
            ZipInputStream zipInputStream = new ZipInputStream(inputStream);
            while (true) {
                ZipEntry nextEntry = zipInputStream.getNextEntry();
                if (nextEntry != null) {
                    Log.v("Decompress", "Unzipping " + nextEntry.getName());
                    if (nextEntry.isDirectory()) {
                        dirChecker(str, nextEntry.getName());
                    } else {
                        File file = new File(str, nextEntry.getName());
                        if (!file.exists()) {
                            if (!file.createNewFile()) {
                                Log.w("Decompress", "Failed to create file " + file.getName());
                            } else {
                                FileOutputStream fileOutputStream = new FileOutputStream(file);
                                while (true) {
                                    int i = zipInputStream.read(bArr);
                                    if (i == -1) {
                                        break;
                                    } else {
                                        fileOutputStream.write(bArr, 0, i);
                                    }
                                }
                                zipInputStream.closeEntry();
                                fileOutputStream.close();
                            }
                        }
                    }
                } else {
                    zipInputStream.close();
                    return;
                }
            }
        } catch (Exception e) {
            Log.e("Decompress", "unzip", e);
        }
    }

    private static void dirChecker(String str, String str2) {
        File file = new File(str, str2);
        if (file.isDirectory() || file.mkdirs()) {
            return;
        }
        Log.w("Decompress", "Failed to create folder " + file.getName());
    }
}
