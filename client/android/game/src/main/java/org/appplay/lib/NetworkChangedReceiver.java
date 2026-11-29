package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - missing-return: jadx 让 try/catch 吞掉全部 return, 补默认返回值
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.BroadcastReceiver;
import android.content.Context;
import android.content.Intent;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.telephony.TelephonyManager;
import android.util.Log;

public class NetworkChangedReceiver extends BroadcastReceiver {
    private static final int MINI_NETWORK_TYPE_MOBILE = 2;
    private static final int MINI_NETWORK_TYPE_NONE = 0;
    private static final int MINI_NETWORK_TYPE_WIFI = 1;
    private static final int NETWORK_CLASS_2_G = 1;
    private static final int NETWORK_CLASS_3_G = 2;
    private static final int NETWORK_CLASS_4_G = 3;
    private static final int NETWORK_CLASS_UNAVAILABLE = -1;
    private static final int NETWORK_CLASS_UNKNOWN = 0;
    private static final int NETWORK_CLASS_WIFI = -101;
    private static final int NETWORK_TYPE_1xRTT = 7;
    private static final int NETWORK_TYPE_CDMA = 4;
    private static final int NETWORK_TYPE_EDGE = 2;
    private static final int NETWORK_TYPE_EHRPD = 14;
    private static final int NETWORK_TYPE_EVDO_0 = 5;
    private static final int NETWORK_TYPE_EVDO_A = 6;
    private static final int NETWORK_TYPE_EVDO_B = 12;
    private static final int NETWORK_TYPE_GPRS = 1;
    private static final int NETWORK_TYPE_HSDPA = 8;
    private static final int NETWORK_TYPE_HSPA = 10;
    private static final int NETWORK_TYPE_HSPAP = 15;
    private static final int NETWORK_TYPE_HSUPA = 9;
    private static final int NETWORK_TYPE_IDEN = 11;
    private static final int NETWORK_TYPE_LTE = 13;
    private static final int NETWORK_TYPE_UMTS = 3;
    private static final int NETWORK_TYPE_UNAVAILABLE = -1;
    private static final int NETWORK_TYPE_UNKNOWN = 0;
    private static final int NETWORK_TYPE_WIFI = -101;
    private Callback mCallback;
    private int mLastNetworkType;
    private WebViewCallback webViewCallback;

    public interface Callback {
        void onNetworkCallback(int i) throws UnsatisfiedLinkError;
    }

    public interface WebViewCallback {
        void onNetworkCallback(String str);
    }

    private static String parseToJsNetworkState(int i) {
        if (i == -101) {
            return "wifi";
        }
        switch (i) {
            case -1:
                return "null";
            case 0:
                return "null";
            case 1:
                return "2g";
            case 2:
                return "3g";
            case 3:
                return "4g";
            default:
                return "null";
        }
    }

    public NetworkChangedReceiver() {
        this.mLastNetworkType = 1;
    }

    public NetworkChangedReceiver(Context context, Callback callback) {
        this.mLastNetworkType = 1;
        this.mCallback = callback;
        this.mLastNetworkType = getMiniNetworkState(context);
    }

    public NetworkChangedReceiver setWebViewCallback(WebViewCallback webViewCallback) {
        this.webViewCallback = webViewCallback;
        return this;
    }

    private static int getMiniNetworkState(Context context) {
        try {
            NetworkInfo activeNetworkInfo = ((ConnectivityManager) context.getSystemService("connectivity")).getActiveNetworkInfo();
            if (activeNetworkInfo != null && activeNetworkInfo.isConnected()) {
                switch (activeNetworkInfo.getType()) {
                    case 0:
                        return 2;
                    case 1:
                        return 1;
                    default:
                        return 0;
                }
            }
            return 0;
        } catch (Exception unused) {
        }
        return 0;
    }

    private static int getSpecificNetworkState(Context context) {
        int networkType;
        try {
            NetworkInfo activeNetworkInfo = ((ConnectivityManager) context.getSystemService("connectivity")).getActiveNetworkInfo();
            if (activeNetworkInfo != null && activeNetworkInfo.isAvailable() && activeNetworkInfo.isConnected()) {
                int type = activeNetworkInfo.getType();
                if (type == 1) {
                    networkType = -101;
                } else {
                    networkType = type == 0 ? ((TelephonyManager) context.getSystemService("phone")).getNetworkType() : 0;
                }
            } else {
                networkType = -1;
            }
            if (networkType == -101) {
                return -101;
            }
            if (networkType == -1) {
                return -1;
            }
            switch (networkType) {
                case 1:
                case 2:
                case 4:
                case 7:
                case 11:
                    return 1;
                case 3:
                case 5:
                case 6:
                case 8:
                case 9:
                case 10:
                case 12:
                case 14:
                case 15:
                    return 2;
                case 13:
                    return 3;
                default:
                    return 0;
            }
        } catch (Exception e) {
            e.printStackTrace();
            return 0;
        }
    }

    public static String webViewGetNetworkState(Context context) {
        return parseToJsNetworkState(getSpecificNetworkState(context));
    }

    @Override // android.content.BroadcastReceiver
    public void onReceive(Context context, Intent intent) {
        if (this.webViewCallback != null) {
            this.webViewCallback.onNetworkCallback(parseToJsNetworkState(getSpecificNetworkState(context)));
        }
        if (this.mCallback != null) {
            try {
                int miniNetworkState = getMiniNetworkState(context);
                Log.d("NetworkChangedReceiver", "onReceive(): mLastNetworkType = " + this.mLastNetworkType);
                Log.d("NetworkChangedReceiver", "onReceive(): networkType = " + miniNetworkState);
                if (miniNetworkState != this.mLastNetworkType) {
                    Log.i("NetworkChangedReceiver", "onReceive(): mCallback.onNetworkCallback(networkType)");
                    Callback callback = this.mCallback;
                    this.mLastNetworkType = miniNetworkState;
                    callback.onNetworkCallback(miniNetworkState);
                }
                this.mLastNetworkType = miniNetworkState;
            } catch (UnsatisfiedLinkError e) {
                Log.e("appplay.lib", "NetworkChangedReceiver::onReceive():", e);
            }
        }
    }
}
