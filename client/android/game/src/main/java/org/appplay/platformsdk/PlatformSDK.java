package org.appplay.platformsdk;

import android.app.Activity;
import java.util.UUID;

public abstract class PlatformSDK {
    public static String sPayHostName;
    public static String sPayPlatform;
    public static String sSource;
    public static Activity sTheActivtiy;
    public static PlatformSDK sThePlatformSDK;
    private String mSerial;

    public abstract void ASynPay(String str, String str2, float f, float f2, int i, String str3);

    public abstract void Init();

    public abstract void IsLogined();

    public abstract void Login();

    public abstract void Login_Guest();

    public abstract void Logout();

    public abstract void OnExist();

    public abstract void OnLogoutExist();

    public abstract void OnResume();

    public abstract void SynPay(String str, String str2, float f, float f2, int i, String str3);

    public abstract void Term();

    public PlatformSDK(Activity activity) {
        sTheActivtiy = activity;
    }

    public String GetSerial() {
        return this.mSerial;
    }

    public String MakeSerial() {
        this.mSerial = UUID.randomUUID().toString().replace("-", "".trim());
        return this.mSerial;
    }
}
