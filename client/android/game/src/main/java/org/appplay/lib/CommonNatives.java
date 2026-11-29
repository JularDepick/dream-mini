package org.appplay.lib;

import android.content.Context;

public class CommonNatives {
    public static boolean sHasLoadedSoFiles = false;

    public static native boolean GetServerCanshowAD(int i);

    public static native String GetShareParams(int i);

    private static native String GetStringDef(int i);

    @Deprecated
    public static native void OnCameraQRScanned(int i, String str);

    public static native void OnImagePicked(int i);

    public static native void OnNetworkChanged(int i);

    private static native void OnNewIntent(String str);

    public static native void OnSetGameData(String str, int i);

    private static native void OnStatisticsAdEvent(String str, int i);

    public static native void OnWatchAD(int i);

    public static native int ReqSdkAdBrowser(int i);

    public static native void nativeCallLuaString(String str);

    private static native void nativeChkRoomTick();

    private static native String nativeGetUrlAuth();

    public static native boolean nativeIsPlayerOlderThan13();

    private static native boolean nativeMatchPackage(String str);

    private static native void nativeOnARChooseKeyFrameFile(String str);

    private static native void nativeOnSdkLoginCallBack(int i, String str, String str2, int i2);

    private static native void nativeOnSetARReadTPose();

    private static native void nativeOnSetAvailableRAM(long j);

    private static native void nativePostOnLuaCtrlCallback(String str, String str2);

    private static native void nativeSaveDeviceModel(String str);

    private static native boolean nativeVerifyPackage(Context context);

    public static void OnImagePickedCatch(int i) {
        if (sHasLoadedSoFiles) {
            try {
                OnImagePicked(i);
            } catch (Throwable unused) {
            }
        }
    }

    public static void OnStatisticsAdEventCatch(String str, int i) {
        if (sHasLoadedSoFiles) {
            try {
                OnStatisticsAdEvent(str, i);
            } catch (Throwable unused) {
            }
        }
    }

    public static void OnNewIntentThrowable(String str) {
        try {
            OnNewIntent(str);
        } catch (Throwable th) {
            th.printStackTrace();
        }
    }

    public static boolean IsPlayerAgeMoreThen13() {
        if (!sHasLoadedSoFiles) {
            return false;
        }
        try {
            return nativeIsPlayerOlderThan13();
        } catch (Throwable unused) {
            return false;
        }
    }

    public static void ShowGameTips(int i) {
        if (sHasLoadedSoFiles) {
            CallLuaString("ShowGameTips(GetS(" + i + "),3);");
        }
    }

    public static void ShowGameTips(String str) {
        if (sHasLoadedSoFiles) {
            CallLuaString("ShowGameTips(\"" + str + "\",3);");
        }
    }

    public static void CallLuaString(String str) {
        try {
            nativeCallLuaString(str);
        } catch (Throwable unused) {
        }
    }

    public static String GetS(int i, Object... objArr) {
        if (!sHasLoadedSoFiles) {
            return "";
        }
        try {
            String strGetStringDef = GetStringDef(i);
            int i2 = 0;
            while (i2 < objArr.length) {
                StringBuilder sb = new StringBuilder();
                sb.append("@");
                int i3 = i2 + 1;
                sb.append(i3);
                strGetStringDef = strGetStringDef.replaceFirst(sb.toString(), objArr[i2].toString());
                i2 = i3;
            }
            return strGetStringDef;
        } catch (UnsatisfiedLinkError unused) {
            return "";
        }
    }

    public static boolean matchPackage(String str) {
        if (!sHasLoadedSoFiles) {
            return false;
        }
        try {
            return nativeMatchPackage(str);
        } catch (UnsatisfiedLinkError unused) {
            return false;
        }
    }

    public static boolean verifyPackage(Context context) {
        if (!sHasLoadedSoFiles) {
            return false;
        }
        try {
            return nativeVerifyPackage(context);
        } catch (UnsatisfiedLinkError unused) {
            return false;
        }
    }

    public static void saveDeviceModel(String str) {
        if (sHasLoadedSoFiles) {
        }
    }

    public static void chkRoomTick() {
        if (sHasLoadedSoFiles) {
            try {
                nativeChkRoomTick();
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static void onARChooseKeyFrameFile(String str) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnARChooseKeyFrameFile(str);
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static void onSetARReadTPose() {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnSetARReadTPose();
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static String getUrlAuth() {
        if (!sHasLoadedSoFiles) {
            return "";
        }
        try {
            return nativeGetUrlAuth();
        } catch (UnsatisfiedLinkError unused) {
            return "";
        }
    }

    public static void onSdkLoginCallBack(int i, String str, String str2, int i2) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnSdkLoginCallBack(i, str, str2, i2);
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static void onSetAvailableRAM(long j) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnSetAvailableRAM(j);
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }

    public static void postOnLuaCtrlCallback(String str, String str2) {
        if (sHasLoadedSoFiles) {
            try {
                nativePostOnLuaCtrlCallback(str, str2);
            } catch (UnsatisfiedLinkError unused) {
            }
        }
    }
}
