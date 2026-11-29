package com.minitech.miniworld.permissions;

import android.content.Context;
import android.support.v4.content.ContextCompat;

public class PermissionsChecker {
    public static boolean lacksPermissions(Context context, String... strArr) {
        for (String str : strArr) {
            if (lacksPermission(context, str)) {
                return true;
            }
        }
        return false;
    }

    private static boolean lacksPermission(Context context, String str) {
        return ContextCompat.checkSelfPermission(context, str) == -1;
    }
}
