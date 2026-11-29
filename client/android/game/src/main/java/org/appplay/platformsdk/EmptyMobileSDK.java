package org.appplay.platformsdk;

import android.app.Activity;

public class EmptyMobileSDK extends AbsMobileSDK {
    @Override // org.appplay.platformsdk.IMobileSDK
    public void onExit() {
    }

    @Override // org.appplay.platformsdk.IMobileSDK
    public void onInit() {
    }

    @Override // org.appplay.platformsdk.IMobileSDK
    public void onLogin() {
    }

    @Override // org.appplay.platformsdk.AbsMobileSDK, org.appplay.platformsdk.IMobileSDK
    public void onLogoutExit() {
    }

    @Override // org.appplay.platformsdk.IMobileSDK
    public void onPay(String str, float f, String str2, int i, int i2, String str3) {
    }

    public EmptyMobileSDK(Activity activity) {
        super(activity);
    }
}
