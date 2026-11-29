package com.minitech.miniworld;

import android.os.Bundle;

public class SplashScreenActivity extends AbsSplashScreenActivity {
    public static SplashScreenActivity msSplashActivity;

    @Override // com.minitech.miniworld.AbsSplashScreenActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        msSplashActivity = this;
    }
}
