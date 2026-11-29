package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - static-return: 静态初始化块内出现 return(非法), 改为条件包裹
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.ActivityManager;
import android.content.Context;
import android.content.pm.PackageInfo;
import android.os.Build;
import android.os.StatFs;
import android.text.format.Formatter;
import android.util.DisplayMetrics;
import android.util.Log;

public class MobilePhoneInfoUtil {
    private static String RamTotal = "";
    private static String SDTotal = "";
    private static int SDTotalRemain = 0;
    private static final String TAG = "MobilePhoneInfoUtil";
    private static int height;
    private static boolean isCollapsible;
    private static int width;
    private static final String[] HW_COLLAPSIBLE_MODELS = {"TAH-AN00", "TAH-N29", "TAH-AL00", "TAH-AN00m", "TAH-N29m", "RLI-AN00", "RLI-N29", "RHA-AN00m", "RHA-N29m"};
    private static final String[] HW_COLLAPSIBLE_DEVICES = {"HWTAH", "HWTAH-C", "unknownRLI", "unknownRHA"};

    static {
        boolean z;
        boolean z2;
        String deviceModel = getDeviceModel();
        String str = Build.DEVICE;
        String[] strArr = HW_COLLAPSIBLE_MODELS;
        int length = strArr.length;
        boolean z3 = false;
        int i = 0;
        while (true) {
            if (i >= length) {
                z = false;
                break;
            } else {
                if (strArr[i].equalsIgnoreCase(deviceModel)) {
                    z = true;
                    break;
                }
                i++;
            }
        }
        String[] strArr2 = HW_COLLAPSIBLE_DEVICES;
        int length2 = strArr2.length;
        int i2 = 0;
        while (true) {
            if (i2 >= length2) {
                z2 = false;
                break;
            } else {
                if (strArr2[i2].equalsIgnoreCase(str)) {
                    z2 = true;
                    break;
                }
                i2++;
            }
        }
        if ("HUAWEI".equalsIgnoreCase(Build.MANUFACTURER) && (z || z2)) {
            z3 = true;
        }
        isCollapsible = z3;
        if (!isCollapsible) {
            Log.d("MobilePhoneInfoUtil", "static initializer(): model = " + deviceModel);
            Log.d("MobilePhoneInfoUtil", "static initializer(): device = " + str);
        }
    }

    private static boolean isHwFoldableDevice(Context context) {
        return "HUAWEI".equalsIgnoreCase(Build.MANUFACTURER) && context.getPackageManager().hasSystemFeature("com.huawei.hardware.sensor.posture");
    }

    public static boolean isCollapsableDevice() {
        return isCollapsible || isHwFoldableDevice(GameBaseActivity.sBaseActivity);
    }

    public static boolean isHuawei() {
        return Build.BRAND.equalsIgnoreCase("HUAWEI");
    }

    public static String getDeviceModel() {
        String str = Build.MODEL;
        return str != null ? str : "";
    }

    public static String getSDTotalSize(Context context) {
        if (SDTotal != null && !SDTotal.isEmpty()) {
            return SDTotal;
        }
        try {
            StatFs statFs = new StatFs(ExtStorageUtils.getExternalStorageDirectory(context).getPath());
            SDTotal = Formatter.formatFileSize(context, ((long) statFs.getBlockSize()) * ((long) statFs.getBlockCount()));
        } catch (Exception e) {
            e.printStackTrace();
        }
        return SDTotal;
    }

    public static int getSDTotalRemainSize(Context context) {
        try {
            StatFs statFs = new StatFs(ExtStorageUtils.getExternalStorageDirectory(context).getPath());
            SDTotalRemain = Math.round(((((long) statFs.getAvailableBlocks()) * ((long) statFs.getBlockSize())) / 1024) / 1024);
        } catch (Exception e) {
            e.printStackTrace();
        }
        return SDTotalRemain;
    }

    public static String getRamTotalSize(Context context) {
        if (RamTotal != null && !RamTotal.isEmpty()) {
            return RamTotal;
        }
        try {
            ActivityManager activityManager = (ActivityManager) context.getSystemService("activity");
            ActivityManager.MemoryInfo memoryInfo = new ActivityManager.MemoryInfo();
            activityManager.getMemoryInfo(memoryInfo);
            RamTotal = Math.round((memoryInfo.totalMem / 1024) / 1024) + " M";
        } catch (Exception e) {
            e.printStackTrace();
            RamTotal = "";
        } catch (NoSuchFieldError unused) {
            RamTotal = "";
        }
        return RamTotal;
    }

    public static int getWindowWidth(Context context) {
        if (width != 0) {
            return width;
        }
        try {
            new DisplayMetrics();
            width = context.getResources().getDisplayMetrics().widthPixels;
        } catch (Exception e) {
            e.printStackTrace();
        }
        return width;
    }

    public static int getWindowHeigh(Context context) {
        if (height != 0) {
            return height;
        }
        try {
            new DisplayMetrics();
            height = context.getResources().getDisplayMetrics().heightPixels;
        } catch (Exception e) {
            e.printStackTrace();
        }
        return height;
    }

    public static int getPackageInfo(Context context, String str) {
        for (PackageInfo packageInfo : context.getPackageManager().getInstalledPackages(0)) {
            if (packageInfo.packageName.equals(str)) {
                Log.e("Schemal", "packageName(应用包名):" + packageInfo.packageName + "       versionCode（版本号）:" + packageInfo.versionCode + "      versionName（版本名）:" + packageInfo.versionName);
                return packageInfo.versionCode;
            }
        }
        return -1;
    }

    public static String getSystemVersion() {
        return Build.VERSION.RELEASE;
    }
}
