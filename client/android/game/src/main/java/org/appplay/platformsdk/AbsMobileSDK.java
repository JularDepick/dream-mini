package org.appplay.platformsdk;

import android.app.Activity;
import android.content.res.Configuration;

public abstract class AbsMobileSDK implements IMobileSDK {
    protected static final String TAG = "AbsMobileSDK";
    public static String mProductId = "0";
    protected Activity mActivity;

    @Override // org.appplay.platformsdk.IMobileSDK
    public void getCertificationInfo() {
    }

    @Override // org.appplay.platformsdk.IMobileSDK
    public void onConfigurationChanged(Configuration configuration) {
    }

    @Override // org.appplay.lib.IActivityLifecycle
    public void onDestroy() {
    }

    @Override // org.appplay.platformsdk.IMobileSDK
    public void onLogoutExit() {
    }

    @Override // org.appplay.lib.IActivityLifecycle
    public void onPause() {
    }

    @Override // org.appplay.lib.IActivityLifecycle
    public void onResume() {
    }

    @Override // org.appplay.lib.IActivityLifecycle
    public void onStop() {
    }

    AbsMobileSDK(Activity activity) {
        this.mActivity = activity;
    }

    protected static int GetPayIndex(String str, int i) {
        int i2;
        if (i == 2) {
            i2 = 3;
        } else {
            i2 = i == 3 ? 9 : 2;
        }
        switch (Integer.valueOf(str).intValue()) {
            case 12:
                return i == 3 ? 8 : 1;
            case 13:
            default:
                return i2;
            case 14:
                if (i != 2) {
                    return i == 3 ? 9 : 2;
                }
            case 15:
                if (i != 2) {
                    return i == 3 ? 10 : 3;
                }
            case 16:
                if (i == 2) {
                    return 5;
                }
                return i == 3 ? 11 : 4;
        }
    }

    protected static int GetPayMiniCoinNum(String str) {
        switch (Integer.valueOf(str).intValue()) {
            case 12:
                return 200;
            case 13:
                return 2000;
            case 14:
                return 10;
            case 15:
                return 55;
            case 16:
                return 280;
            case 17:
                return 580;
            default:
                return 0;
        }
    }
}
