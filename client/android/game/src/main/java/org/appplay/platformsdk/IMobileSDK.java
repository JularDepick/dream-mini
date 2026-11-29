package org.appplay.platformsdk;

import android.content.res.Configuration;
import org.appplay.lib.IActivityLifecycle;

interface IMobileSDK extends IActivityLifecycle {
    void getCertificationInfo();

    void onConfigurationChanged(Configuration configuration);

    void onExit();

    void onInit();

    void onLogin();

    void onLogoutExit();

    void onPay(String str, float f, String str2, int i, int i2, String str3);
}
