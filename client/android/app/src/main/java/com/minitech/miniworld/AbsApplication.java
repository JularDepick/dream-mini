package com.minitech.miniworld;

import android.annotation.SuppressLint;
import android.app.ActivityManager;
import android.app.Application;
import android.content.Context;
import android.os.Build;
import android.os.Process;
import android.os.StrictMode;
import android.text.TextUtils;
import android.util.Log;
import android.webkit.WebView;
import org.appplay.lib.AppFrontBackHelper;
import org.appplay.lib.AppFrontBackListener;

public abstract class AbsApplication extends Application implements AppFrontBackListener {
    private static boolean backgroundFlag;

    @Override // android.app.Application
    @SuppressLint({"NewApi"})
    public void onCreate() {
        super.onCreate();
        String processName = getProcessName(getApplicationContext());
        Log.d("AbsApplication", "initWebView(): processName = " + processName);
        if (!TextUtils.equals(processName, getPackageName()) && Build.VERSION.SDK_INT >= 28) {
            WebView.setDataDirectorySuffix(processName);
        }
        registerActivityLifecycleCallbacks(new AppFrontBackHelper(this));
    }

    @Override // org.appplay.lib.AppFrontBackListener
    public void setAppBackgroundFlag(boolean z) {
        backgroundFlag = z;
    }

    @Override // org.appplay.lib.AppFrontBackListener
    public boolean getAppBackgroundFlag() {
        return backgroundFlag;
    }

    public String getProcessName(Context context) {
        ActivityManager activityManager;
        if (context == null || (activityManager = (ActivityManager) context.getSystemService("activity")) == null) {
            return null;
        }
        for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : activityManager.getRunningAppProcesses()) {
            if (runningAppProcessInfo.pid == Process.myPid()) {
                return runningAppProcessInfo.processName;
            }
        }
        return null;
    }

    protected final void openStrictMode() {
        StrictMode.VmPolicy.Builder builder = new StrictMode.VmPolicy.Builder();
        if (Build.VERSION.SDK_INT >= 26) {
            builder.detectUntaggedSockets();
        }
        if (Build.VERSION.SDK_INT >= 28) {
            builder.detectNonSdkApiUsage();
        }
        builder.detectLeakedClosableObjects();
        if (Build.VERSION.SDK_INT >= 23) {
            builder.detectCleartextNetwork();
        }
        if (Build.VERSION.SDK_INT >= 18) {
            builder.detectFileUriExposure();
        }
        builder.detectActivityLeaks();
        if (Build.VERSION.SDK_INT >= 16) {
            builder.detectLeakedRegistrationObjects();
        }
        builder.detectLeakedSqlLiteObjects();
        if (Build.VERSION.SDK_INT >= 26) {
            builder.detectContentUriWithoutPermission();
        }
        StrictMode.setVmPolicy(builder.build());
        StrictMode.ThreadPolicy.Builder builder2 = new StrictMode.ThreadPolicy.Builder();
        if (Build.VERSION.SDK_INT >= 23) {
            builder2.detectResourceMismatches();
        }
        builder2.detectNetwork();
        builder2.detectDiskWrites();
        builder2.detectDiskReads();
        builder2.detectCustomSlowCalls();
        if (Build.VERSION.SDK_INT >= 26) {
            builder2.detectUnbufferedIo();
        }
        StrictMode.setThreadPolicy(builder2.build());
    }
}
