package org.appplay.platformsdk;

import android.app.Activity;

public abstract class TPSDK {
    public static Activity sTheActivtiy;
    public static TPSDK sThePlatformSDK;

    public abstract void Init();

    public abstract void OnExist();

    public abstract void Pay(String str, float f, String str2, int i, int i2, String str3);

    public TPSDK(Activity activity) {
        sTheActivtiy = activity;
    }
}
