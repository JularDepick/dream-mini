package org.appplay.lib;

import android.content.Context;
import android.content.pm.PackageManager;

public class AppPlayMetaData {
    private static final String _APPNAME = "appname";
    private static final String _ISDEBUG = "isdebug";
    private static final String _ISNETTABLE = "isnettable";
    private static final String _ISTEST = "istest";
    private static final String _PFSDKNAME = "pfsdkname";
    private static final String _URL_LIBSO = "url_libso";
    private static final String _URL_LIBSO_TEST = "url_libso_test";
    private static final String _URL_VERSION = "url_version";
    private static final String _URL_VERSION_TEST = "url_version_test";
    public static String sAppName;
    public static boolean sIsDebug;
    public static boolean sIsNettable;
    public static boolean sIsTest;
    public static String sPFSDKName;
    public static String sURL_LibSO;
    public static String sURL_Version;

    public static void Initlize(Context context) {
        sIsNettable = GetMetaData(context, "isnettable") == "true";
        sIsDebug = GetMetaData(context, "isdebug") == "true";
        sIsTest = GetMetaData(context, "istest") == "true";
        sPFSDKName = GetMetaData(context, "pfsdkname");
        sAppName = GetMetaData(context, "appname");
        if (!sIsTest) {
            sURL_LibSO = GetMetaData(context, "url_libso");
            sURL_Version = GetMetaData(context, "url_version");
        } else {
            sURL_LibSO = GetMetaData(context, "url_libso_test");
            sURL_Version = GetMetaData(context, "url_version_test");
        }
    }

    public static String GetMetaData(Context context, String str) {
        try {
            return String.valueOf(context.getPackageManager().getApplicationInfo(context.getPackageName(), 128).metaData.get(str));
        } catch (PackageManager.NameNotFoundException e) {
            e.printStackTrace();
            return "";
        } catch (Exception e2) {
            e2.printStackTrace();
            return "";
        }
    }
}
