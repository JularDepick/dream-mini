package org.appplay.lib;

import android.content.Context;
import android.os.Build;
import android.util.Log;
import java.lang.reflect.InvocationTargetException;

public class NotchesUtil {
    private static final String HUAWEI = "huawei";
    private static final String OPPO = "oppo";
    private static final String TAG = "NotchesUtil";
    private static final String VIVO = "vivo";
    static final String XIAOMI = "xiaomi";
    private static final String[] sNeedRenderFixModel = {"VIVO V1911A", "VIVO V1911T", "VIVO X21I", "VIVO Z5X", "VIVO V1919A"};

    public static String getManufacture() {
        return Build.MANUFACTURER.toLowerCase();
    }

    public static String getModel() {
        Log.i("NotchesUtil", "Model name = " + Build.MODEL.toUpperCase());
        return Build.MODEL.toUpperCase();
    }

    public static boolean isNotchScreen(Context context) {
        String manufacture = getManufacture();
        Log.d("NotchesUtil", "isNotchScreen(): manufacture = " + manufacture);
        for (String str : sNeedRenderFixModel) {
            if (getModel().equals(str)) {
                return true;
            }
        }
        if (manufacture.compareToIgnoreCase("vivo") == 0) {
            for (String str2 : sNeedRenderFixModel) {
                if (!getModel().equals(str2)) {
                    if (!("VIVO " + getModel()).equals(str2)) {
                    }
                }
                return true;
            }
            boolean zHasNotchInVivo = hasNotchInVivo(context);
            Log.i("NotchesUtil", "hasNotch = " + zHasNotchInVivo);
            return zHasNotchInVivo;
        }
        if (manufacture.compareToIgnoreCase("oppo") == 0) {
            return hasNotchInOppo(context);
        }
        if (manufacture.compareToIgnoreCase("huawei") == 0) {
            return hasNotchInHuawei(context);
        }
        if (manufacture.compareToIgnoreCase("xiaomi") == 0) {
            return hasNotchInXiaomi(context);
        }
        return false;
    }

    public static boolean hasNotchInHuawei(Context context) {
        try {
            Class<?> clsLoadClass = context.getClassLoader().loadClass("com.huawei.android.util.HwNotchSizeUtil");
            return ((Boolean) clsLoadClass.getMethod("hasNotchInScreen", new Class[0]).invoke(clsLoadClass, new Object[0])).booleanValue();
        } catch (Exception e) {
            e.printStackTrace();
            return false;
        }
    }

    public static boolean hasNotchInVivo(Context context) {
        try {
            Class<?> clsLoadClass = context.getClassLoader().loadClass("android.util.FtFeature");
            return ((Boolean) clsLoadClass.getMethod("isFeatureSupport", Integer.TYPE).invoke(clsLoadClass, 32)).booleanValue();
        } catch (Exception e) {
            e.printStackTrace();
            return false;
        }
    }

    public static boolean hasNotchInOppo(Context context) {
        return context.getPackageManager().hasSystemFeature("com.oppo.feature.screen.heteromorphism");
    }

    private static boolean hasNotchInXiaomi(Context context) {
        boolean z = false;
        try {
            Class<?> clsLoadClass = context.getClassLoader().loadClass("android.os.SystemProperties");
            if (((Integer) clsLoadClass.getMethod("getInt", String.class, Integer.TYPE).invoke(clsLoadClass, "ro.miui.notch", 0)).intValue() == 1) {
                z = true;
            }
        } catch (ClassNotFoundException e) {
            e.printStackTrace();
        } catch (IllegalAccessException e2) {
            e2.printStackTrace();
        } catch (IllegalArgumentException e3) {
            e3.printStackTrace();
        } catch (NoSuchMethodException e4) {
            e4.printStackTrace();
        } catch (InvocationTargetException e5) {
            e5.printStackTrace();
        }
        Log.d("NotchesUtil", "hasNotchInXiaomi(): hasNotch = " + z);
        return z;
    }
}
