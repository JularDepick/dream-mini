package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - catch-var: jadx 把 catch 参数赋给未声明变量, 改为局部声明
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.content.ContextWrapper;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Environment;
import android.os.StatFs;
import android.util.Log;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.IOException;
import java.nio.channels.FileChannel;

public class FileUtils {
    private static String TAG = "FileUtils.java";

    public static long getSize(File file) {
        long j = 0;
        if (file.isDirectory()) {
            File[] fileArrListFiles = file.listFiles();
            if (fileArrListFiles == null) {
                return 0L;
            }
            int i = 0;
            while (i < fileArrListFiles.length) {
                long size = j + getSize(fileArrListFiles[i]);
                i++;
                j = size;
            }
            return j;
        }
        if (file.isFile()) {
            return file.length();
        }
        return 0L;
    }

    public static long getExternalStorageFreeSpace() {
        StatFs statFs = new StatFs(Environment.getExternalStorageDirectory().getAbsolutePath());
        if (Build.VERSION.SDK_INT >= 18) {
            return statFs.getAvailableBytes();
        }
        return ((long) statFs.getAvailableBlocks()) * ((long) statFs.getBlockSize());
    }

    public static void printFiles(File file, String str) {
        if (file.isDirectory()) {
            Log.i("guan", str + file.getAbsolutePath());
            for (String str2 : file.list()) {
                printFiles(new File(file, str2), str);
            }
            return;
        }
        Log.i("guan", str + file.getAbsolutePath());
    }

    public static void copy(File file, File file2) throws Throwable {
        if (file.exists()) {
            if (file.isDirectory()) {
                Log.i("guan", "copying dir  " + file.getAbsolutePath() + " to " + file2.getAbsolutePath());
                if (!file2.exists()) {
                    file2.mkdir();
                }
                String[] list = file.list();
                for (int i = 0; i < list.length; i++) {
                    copy(new File(file, list[i]), new File(file2, list[i]));
                }
                return;
            }
            copyFile(file, file2);
        }
    }

    static void copyFile(File file, File file2) throws Throwable {
        FileChannel channel;
        Log.i("guan", "copying file " + file.getAbsolutePath() + " to " + file2.getAbsolutePath());
        FileChannel fileChannel = null;
        try {
            if (file2.exists()) {
                throw new IOException("dstfile '" + file2.getAbsolutePath() + "' already exists");
            }
            channel = new FileOutputStream(file2).getChannel();
            try {
                FileChannel channel2 = new FileInputStream(file).getChannel();
                try {
                    channel2.transferTo(0L, channel2.size(), channel);
                    channel2.close();
                    if (channel2 != null) {
                        try {
                            channel2.close();
                        } catch (IOException e) {
                            e.printStackTrace();
                        }
                    }
                    if (channel != null) {
                        try {
                            channel.close();
                        } catch (IOException e2) {
                            e2.printStackTrace();
                        }
                    }
                } catch (Throwable th) {
                    fileChannel = channel2;
                    th = th;
                    if (fileChannel != null) {
                        try {
                            fileChannel.close();
                        } catch (IOException e3) {
                            e3.printStackTrace();
                        }
                    }
                    if (channel != null) {
                        try {
                            channel.close();
                            throw th;
                        } catch (IOException e4) {
                            e4.printStackTrace();
                            throw th;
                        }
                    }
                    throw th;
                }
            } catch (Throwable th2) {
                Throwable th = th2;
            }
        } catch (Throwable th3) {
            Throwable th = th3;
            channel = null;
        }
    }

    public static void delete(String str) {
        delete(new File(str));
    }

    public static void delete(File file) {
        Log.i("guan", "deleting " + file.getAbsolutePath());
        if (file.isDirectory()) {
            for (File file2 : file.listFiles()) {
                delete(file2);
            }
            file.delete();
            return;
        }
        file.delete();
    }

    public static void deleteFilesInDir(File file) {
        Log.i("guan", "deleting files in dir " + file.getAbsolutePath());
        if (file.isDirectory()) {
            for (File file2 : file.listFiles()) {
                delete(file2);
            }
        }
    }

    public static void _ScanImage(Context context, String str) {
        Log.i("FileUtils", "fileName:" + str);
        try {
            context.sendBroadcast(new Intent("android.intent.action.MEDIA_SCANNER_SCAN_FILE", Uri.fromFile(new File(str))));
        } catch (Exception e) {
            e.printStackTrace();
        }
    }

    public static void _SavevideoWithphoto(Context context, String str) {
        Log.i("FileUtils", "path:" + str);
        String fileName = getFileName(str);
        if (fileName != null) {
            Log.i("FileUtils", "filename:" + fileName);
            String str2 = Environment.getExternalStorageDirectory() + "/DCIM/miniworld/" + fileName;
            Log.i("FileUtils", "storagePath:" + str2);
            try {
                File file = new File(ExtStorageUtils.getExternalStorageDirectory(context) + "/DCIM/miniworld/");
                if (!file.exists()) {
                    file.mkdir();
                }
                copyFile(str, str2);
                removeSingleFile(str);
                refreshCamera(context, str2);
            } catch (Exception e) {
                Log.i(TAG, "_SavevideoWithphoto" + e);
            }
        }
    }

    private static String getFileName(String str) {
        File file = new File(str);
        if (file.isFile()) {
            return file.getName();
        }
        return null;
    }

    private static boolean copyFile(String str, String str2) {
        try {
            if (new File(str).exists()) {
                Log.i(TAG, "copyFile oldfile is exists");
                FileInputStream fileInputStream = new FileInputStream(str);
                FileOutputStream fileOutputStream = new FileOutputStream(str2);
                byte[] bArr = new byte[1444];
                int i = 0;
                while (true) {
                    int i2 = fileInputStream.read(bArr);
                    if (i2 != -1) {
                        i += i2;
                        System.out.println(i);
                        fileOutputStream.write(bArr, 0, i2);
                    } else {
                        fileInputStream.close();
                        Log.i(TAG, "copyFile success!");
                        return true;
                    }
                }
            }
        } catch (Exception e) {
            System.out.println("复制单个文件操作出错");
            e.printStackTrace();
        }
        return false;
    }

    private static boolean removeSingleFile(String str) {
        File file = new File(str);
        if (file.exists() && file.isFile()) {
            if (file.delete()) {
                Log.e(TAG, "Copy_Delete.deleteSingleFile: 删除单个文件" + str + "成功！");
                return true;
            }
            Log.i(TAG, "remove " + str + " failed");
            return false;
        }
        Log.i(TAG, "remove " + str + " failed, file is not exist!");
        return false;
    }

    private static void refreshCamera(Context context, String str) {
        Log.i(TAG, "refreshCamera path:" + str);
        try {
            context.sendBroadcast(new Intent("android.intent.action.MEDIA_SCANNER_SCAN_FILE", Uri.fromFile(new File(str))));
        } catch (Exception e) {
            e.printStackTrace();
        }
    }

    public static boolean createFile(String str) {
        File file = new File(str);
        if (file.exists()) {
            return true;
        }
        File parentFile = file.getParentFile();
        if (!parentFile.exists() && !parentFile.mkdirs()) {
            return false;
        }
        try {
            return file.createNewFile();
        } catch (IOException e) {
            Log.e(TAG, "createFile(): ", e);
            return false;
        }
    }

    public static String getDataPath(ContextWrapper contextWrapper) {
        return ExtStorageUtils.getExternalStoragePackageDirectory(contextWrapper, contextWrapper.getPackageName()).getAbsolutePath() + "/";
    }

    public static boolean exist(String str) {
        return new File(str).exists();
    }
}
