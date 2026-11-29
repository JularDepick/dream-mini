package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - lost-try: jadx 丢弃 try/catch, 按原 dex 补回
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.annotation.SuppressLint;
import android.content.ContentValues;
import android.content.Context;
import android.content.ContextWrapper;
import android.database.Cursor;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.ParcelFileDescriptor;
import android.os.StatFs;
import android.provider.MediaStore;
import android.text.TextUtils;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileNotFoundException;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.io.OutputStream;

public class ExtStorageUtils {
    private static final String DCIM_CACHE_RELATIVE_PATH = "DCIM/MiniWorld";
    private static final String DOWNLOAD_CACHE_RELATIVE_PATH = "Download/MiniWorld";
    private static final String TAG = "ExtStorageUtils";
    private static final int TARGET_VERSION = 29;
    private static String currentPackageDirectory = "";
    private static boolean isExternalStorageAvailable = isExternalStorageAvailable();
    private static boolean isExternalStorageReadOnly = isExternalStorageReadOnly();

    public static File getExternalStorageDirectory(Context context) {
        if (Build.VERSION.SDK_INT >= 29) {
            if (!isExternalStorageAvailable || isExternalStorageReadOnly) {
                return context.getFilesDir();
            }
            return context.getExternalFilesDir("");
        }
        return Environment.getExternalStorageDirectory();
    }

    public static File getExternalStoragePackageDirectory(ContextWrapper contextWrapper, String str) {
        try {
            if (Build.VERSION.SDK_INT > 29) {
                currentPackageDirectory = contextWrapper.getExternalFilesDir("miniplay").getAbsolutePath();
                return contextWrapper.getExternalFilesDir("miniplay");
            }
            if (Build.VERSION.SDK_INT == 29) {
                String str2 = contextWrapper.getPackageManager().getApplicationInfo(contextWrapper.getPackageName(), 0).dataDir;
                File file = new File(str2 + "//data");
                File file2 = new File(str2 + "/data");
                File externalStoragePublicDirectory = Environment.getExternalStoragePublicDirectory("miniplay/" + str);
                File externalFilesDir = contextWrapper.getExternalFilesDir("miniplay");
                Log.d(TAG, "getExternalStoragePackageDirectory1: " + file);
                Log.d(TAG, "getExternalStoragePackageDirectory2: " + file2);
                Log.d(TAG, "getExternalStoragePackageDirectory3: " + externalStoragePublicDirectory);
                Log.d(TAG, "getExternalStoragePackageDirectory4: " + externalFilesDir);
                if (!file.exists() && !file2.exists()) {
                    if (externalStoragePublicDirectory.exists()) {
                        currentPackageDirectory = externalStoragePublicDirectory.getAbsolutePath();
                        return externalStoragePublicDirectory;
                    }
                    currentPackageDirectory = externalFilesDir.getAbsolutePath();
                    return externalFilesDir;
                }
                currentPackageDirectory = str2;
                return new File(str2);
            }
            currentPackageDirectory = Environment.getExternalStoragePublicDirectory("miniplay/" + str).getAbsolutePath();
            return Environment.getExternalStoragePublicDirectory("miniplay/" + str);
        } catch (Exception e) {
            Log.d(TAG, "getExternalStoragePackageDirectory Exception: " + e);
            return contextWrapper.getExternalFilesDir("miniplay");
        }
    }

    public static File getExternalStoragePackageDirectoryWithType(Context context, String str, String str2) {
        if (!TextUtils.isEmpty(currentPackageDirectory)) {
            return new File(currentPackageDirectory + "/" + str2);
        }
        return new File(getExternalStoragePackageDirectory((ContextWrapper) context, str), str2);
    }

    public static Uri createInDownload(Context context, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("mime_type", "text/plain");
        contentValues.put("_display_name", str);
        contentValues.put("relative_path", "Download/");
        Uri uriInsert = context.getContentResolver().insert(MediaStore.Files.getContentUri("external"), contentValues);
        Log.d(TAG, "createTextInDownload uri: " + uriInsert);
        return uriInsert;
    }

    public static Uri createInDocuments(Context context, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("mime_type", "text/plain");
        contentValues.put("_display_name", str);
        contentValues.put("relative_path", "Documents/");
        Uri uriInsert = context.getContentResolver().insert(MediaStore.Files.getContentUri("external"), contentValues);
        Log.d(TAG, "createTextInDownload uri: " + uriInsert);
        return uriInsert;
    }

    public static Uri createInDCIM(Context context, String str) {
        ContentValues contentValues = new ContentValues();
        contentValues.put("mime_type", "image/png");
        contentValues.put("_display_name", str);
        contentValues.put("relative_path", "DCIM/MiniWorld");
        Uri uriInsert = context.getContentResolver().insert(MediaStore.Images.Media.EXTERNAL_CONTENT_URI, contentValues);
        Log.d(TAG, "createTextInDCIM uri: " + uriInsert);
        return uriInsert;
    }

    public static Uri queryUriInDocuments(Context context, String str) {
        Uri contentUri = MediaStore.Files.getContentUri("external");
        Cursor cursorQuery = context.getContentResolver().query(contentUri, null, "relative_path=?", new String[]{"Documents/"}, null);
        int columnIndex = cursorQuery.getColumnIndex("_display_name");
        int columnIndex2 = cursorQuery.getColumnIndex("relative_path");
        int columnIndex3 = cursorQuery.getColumnIndex("_id");
        cursorQuery.moveToFirst();
        Uri uri = null;
        if (cursorQuery.getCount() > 0) {
            for (int i = 0; i < cursorQuery.getCount(); i++) {
                cursorQuery.moveToPosition(i);
                String string = cursorQuery.getString(columnIndex);
                cursorQuery.getString(columnIndex2);
                String string2 = cursorQuery.getString(columnIndex3);
                if (string.equals(str + ".txt")) {
                    uri = Uri.parse(contentUri + File.separator + string2);
                }
            }
        }
        return uri;
    }

    public static Uri queryUriInDownload(Context context, String str) {
        Uri contentUri = MediaStore.Files.getContentUri("external");
        Cursor cursorQuery = context.getContentResolver().query(contentUri, null, "relative_path=?", new String[]{"Download/"}, null);
        int columnIndex = cursorQuery.getColumnIndex("_display_name");
        int columnIndex2 = cursorQuery.getColumnIndex("relative_path");
        int columnIndex3 = cursorQuery.getColumnIndex("_id");
        cursorQuery.moveToFirst();
        Uri uri = null;
        if (cursorQuery.getCount() > 0) {
            for (int i = 0; i < cursorQuery.getCount(); i++) {
                cursorQuery.moveToPosition(i);
                String string = cursorQuery.getString(columnIndex);
                cursorQuery.getString(columnIndex2);
                String string2 = cursorQuery.getString(columnIndex3);
                if (string.equals(str + ".txt")) {
                    uri = Uri.parse(contentUri + File.separator + string2);
                }
            }
        }
        return uri;
    }

    public static Uri queryUriInDCIM(Context context, String str) {
        try {
            Uri contentUri = MediaStore.Files.getContentUri("external");
            Cursor cursorQuery = context.getContentResolver().query(contentUri, null, "relative_path=?", new String[]{"DCIM/MiniWorld/"}, null);
            int columnIndex = cursorQuery.getColumnIndex("_display_name");
            int columnIndex2 = cursorQuery.getColumnIndex("relative_path");
            int columnIndex3 = cursorQuery.getColumnIndex("_id");
            if (!cursorQuery.moveToFirst()) {
                return null;
            }
            do {
                String string = cursorQuery.getString(columnIndex);
                String string2 = cursorQuery.getString(columnIndex2);
                String string3 = cursorQuery.getString(columnIndex3);
                Log.d(TAG, "queryUriInDCIM: " + string + " " + string2 + " " + string3);
                if (string.contains(str)) {
                    String str2 = contentUri + File.separator + string3;
                    Log.d(TAG, "queryUriInDCIM ret: " + str2);
                    return Uri.parse(str2);
                }
            } while (cursorQuery.moveToNext());
            return null;
        } catch (Exception unused) {
            return null;
        }
    }

    public static void editUriFileContent(Context context, Uri uri, String str) {
        try {
            ParcelFileDescriptor parcelFileDescriptorOpenFileDescriptor = context.getContentResolver().openFileDescriptor(uri, "w");
            FileOutputStream fileOutputStream = new FileOutputStream(parcelFileDescriptorOpenFileDescriptor.getFileDescriptor());
            fileOutputStream.flush();
            fileOutputStream.write(str.getBytes());
            fileOutputStream.close();
            parcelFileDescriptorOpenFileDescriptor.close();
        } catch (FileNotFoundException e) {
            e.printStackTrace();
        } catch (IOException e2) {
            e2.printStackTrace();
        }
    }

    public static void writeByUri(Context context, Uri uri, String str) {
        OutputStream outputStreamOpenOutputStream = null;
        try {
            if (uri != null) {
                try {
                    try {
                        outputStreamOpenOutputStream = context.getContentResolver().openOutputStream(uri);
                    } catch (IOException e) {
                        e.printStackTrace();
                        if (outputStreamOpenOutputStream != null) {
                            outputStreamOpenOutputStream.close();
                            return;
                        }
                        return;
                    }
                } catch (Throwable th) {
                    if (outputStreamOpenOutputStream != null) {
                        try {
                            outputStreamOpenOutputStream.close();
                        } catch (IOException e2) {
                            e2.printStackTrace();
                        }
                    }
                    throw th;
                }
            }
            if (outputStreamOpenOutputStream != null) {
                outputStreamOpenOutputStream.write(str.getBytes());
            }
            outputStreamOpenOutputStream.close();
            if (outputStreamOpenOutputStream != null) {
                outputStreamOpenOutputStream.close();
            }
        } catch (IOException e3) {
            e3.printStackTrace();
        }
    }

    public static String readByUri(Context context, Uri uri) {
        InputStream inputStreamOpenInputStream;
        StringBuffer stringBuffer = new StringBuffer();
        if (uri != null) {
            try {
                inputStreamOpenInputStream = context.getContentResolver().openInputStream(uri);
            } catch (IOException e) {
                e.printStackTrace();
                return "";
            }
        } else {
            inputStreamOpenInputStream = null;
        }
        if (inputStreamOpenInputStream == null) {
            return "";
        }
        try {
            InputStreamReader inputStreamReader = new InputStreamReader(inputStreamOpenInputStream, "UTF-8");
            while (true) {
                int i = inputStreamReader.read();
                if (i > -1) {
                    stringBuffer.append((char) i);
                } else {
                    inputStreamReader.close();
                    inputStreamOpenInputStream.close();
                    return stringBuffer.toString();
                }
            }
        } catch (Exception e2) {
            e2.printStackTrace();
            return "";
        }
    }

    private static boolean isExternalStorageReadOnly() {
        return "mounted_ro".equals(Environment.getExternalStorageState());
    }

    private static boolean isExternalStorageAvailable() {
        return "mounted".equals(Environment.getExternalStorageState());
    }

    @SuppressLint({"NewApi"})
    public static void migrateData(Context context) {
        if (context == null) {
            Log.d(TAG, "dataMigration: context null");
        }
        if (Build.VERSION.SDK_INT >= 29) {
            Log.d(TAG, "dataMigration: OVER TARGET_VERSION");
            return;
        }
        if (!isExternalStorageAvailable || isExternalStorageReadOnly) {
            Log.d(TAG, "migrateData state: " + isExternalStorageAvailable + " " + isExternalStorageReadOnly);
            return;
        }
        File externalStorageDirectory = Environment.getExternalStorageDirectory();
        File externalStoragePublicDirectory = Environment.getExternalStoragePublicDirectory("miniplay/" + context.getPackageName());
        File externalFilesDir = context.getExternalFilesDir("");
        Log.d(TAG, "dataMigration location: " + externalStorageDirectory + " " + externalStoragePublicDirectory + " " + externalFilesDir);
        StatFs statFs = new StatFs(externalStorageDirectory.getAbsolutePath());
        StatFs statFs2 = new StatFs(externalStoragePublicDirectory.getAbsolutePath());
        long availableBytes = statFs.getAvailableBytes();
        long totalBytes = statFs2.getTotalBytes();
        Log.d(TAG, "migrateData storage: " + availableBytes + " " + totalBytes);
        if (!externalStoragePublicDirectory.exists() || availableBytes <= totalBytes) {
            return;
        }
        try {
            Log.d(TAG, "migrateData: START");
            copyDir(externalStoragePublicDirectory.getAbsolutePath(), externalFilesDir.getAbsolutePath());
            Log.d(TAG, "migrateData: END");
        } catch (Exception e) {
            e.printStackTrace();
        }
    }

    public static void copyDir(String str, String str2) throws IOException {
        File file = new File(str);
        if (file.isDirectory()) {
            File file2 = new File(str2);
            if (!file2.exists()) {
                file2.mkdir();
            }
            for (File file3 : file.listFiles()) {
                String str3 = str + File.separator + file3.getName();
                Log.d(TAG, "copyDir strFrom: " + str3);
                String str4 = str2 + File.separator + file3.getName();
                Log.d(TAG, "copyDir strTo: " + str4);
                if (file3.isDirectory()) {
                    copyDir(str3, str4);
                }
                if (file3.isFile()) {
                    Log.d(TAG, "copyDir copying: " + file3.getName());
                    copyFile(str3, str4);
                }
            }
        }
    }

    private static void copyFile(String str, String str2) throws IOException {
        FileInputStream fileInputStream = new FileInputStream(str);
        FileOutputStream fileOutputStream = new FileOutputStream(str2);
        byte[] bArr = new byte[1048576];
        while (true) {
            int i = fileInputStream.read(bArr);
            if (i != -1) {
                fileOutputStream.write(bArr, 0, i);
            } else {
                fileInputStream.close();
                fileOutputStream.flush();
                fileOutputStream.close();
                return;
            }
        }
    }
}
