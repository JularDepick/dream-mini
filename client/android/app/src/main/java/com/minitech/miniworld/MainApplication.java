package com.minitech.miniworld;

import android.content.Context;
import android.support.multidex.MultiDex;
import org.appplay.lib.MTAUtils;

public class MainApplication extends AbsApplication {
    @Override // com.minitech.miniworld.AbsApplication, android.app.Application
    public void onCreate() {
        super.onCreate();
        MTAUtils.init(this);
    }

    @Override // android.content.ContextWrapper
    protected void attachBaseContext(Context context) {
        super.attachBaseContext(context);
        MultiDex.install(this);
    }
}
