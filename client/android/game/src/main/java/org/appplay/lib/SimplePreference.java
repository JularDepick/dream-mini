package org.appplay.lib;

import android.content.Context;
import android.content.SharedPreferences;

public class SimplePreference {
    private static String FILLNAME = "config";
    public static final String PRE_ACCOUNT = "account";
    public static final String PRE_PHONE = "phone";
    public static final String PRE_PRIVACY = "privacy_agreement";
    public static final String PRE_TOKENID = "tokenid";
    public static final String PRE_USEREMAIL = "useremail";
    public static final String PRE_USERID = "userid";
    public static final String PRE_USERNAME = "username";
    private static SharedPreferences mSimplePreferences;

    public static synchronized SharedPreferences getInstance(Context context) {
        if (mSimplePreferences == null) {
            mSimplePreferences = context.getApplicationContext().getSharedPreferences(FILLNAME, 0);
        }
        return mSimplePreferences;
    }

    public static void putBoolean(String str, boolean z, Context context) {
        getInstance(context).edit().putBoolean(str, z).apply();
    }

    public static boolean getBoolean(String str, boolean z, Context context) {
        return getInstance(context).getBoolean(str, z);
    }

    public static void putString(String str, String str2, Context context) {
        getInstance(context).edit().putString(str, str2).apply();
    }

    public static String getString(String str, String str2, Context context) {
        return getInstance(context).getString(str, str2);
    }

    public static void putInt(String str, int i, Context context) {
        getInstance(context).edit().putInt(str, i).apply();
    }

    public static int getInt(String str, int i, Context context) {
        return getInstance(context).getInt(str, i);
    }

    public static void remove(String str, Context context) {
        getInstance(context).edit().remove(str).apply();
    }

    public static void clear(Context context) {
        getInstance(context).edit().clear().apply();
    }
}
