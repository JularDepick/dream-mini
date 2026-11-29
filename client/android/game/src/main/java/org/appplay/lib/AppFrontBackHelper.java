package org.appplay.lib;

import android.app.Activity;
import android.app.Application;
import android.os.Bundle;

public class AppFrontBackHelper implements Application.ActivityLifecycleCallbacks {
    private static final String TAG = "AppFrontBackHelper";
    AppFrontBackListener mAppFrontBackListener;
    private int refCount = 0;

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityCreated(Activity activity, Bundle bundle) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityDestroyed(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityPaused(Activity activity) {
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivitySaveInstanceState(Activity activity, Bundle bundle) {
    }

    public AppFrontBackHelper(AppFrontBackListener appFrontBackListener) {
        this.mAppFrontBackListener = appFrontBackListener;
        this.mAppFrontBackListener.setAppBackgroundFlag(false);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStarted(Activity activity) {
        this.refCount++;
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityResumed(Activity activity) {
        this.mAppFrontBackListener.setAppBackgroundFlag(false);
    }

    @Override // android.app.Application.ActivityLifecycleCallbacks
    public void onActivityStopped(Activity activity) {
        this.refCount--;
        if (this.refCount == 0) {
            this.mAppFrontBackListener.setAppBackgroundFlag(true);
        } else {
            this.mAppFrontBackListener.setAppBackgroundFlag(false);
        }
    }
}
