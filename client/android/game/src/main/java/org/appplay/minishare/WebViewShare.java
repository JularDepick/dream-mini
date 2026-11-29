package org.appplay.minishare;

import android.app.Activity;
import android.content.Intent;
import android.util.Log;
import java.io.File;

public final class WebViewShare implements IMiniShare {
    private static final String TAG = "WebViewShare";
    private AbsMiniShare absMiniShare;
    private Activity activity;
    private boolean fromGameClient;
    private OnMiniShareCallback onMiniShareCallback;

    public WebViewShare(Activity activity) {
        this.activity = activity;
    }

    public WebViewShare(Activity activity, OnMiniShareCallback onMiniShareCallback) {
        this.activity = activity;
        this.onMiniShareCallback = onMiniShareCallback;
    }

    public WebViewShare setMiniShare(AbsMiniShare absMiniShare) {
        this.absMiniShare = absMiniShare;
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare setFromGameClient(boolean z) {
        this.fromGameClient = z;
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        return StartOnlineShare(str, str2, str3, str4, str5, 0);
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
        File fileDownloadWebViewShareImage;
        if (!new File(str2).exists() && (fileDownloadWebViewShareImage = AbsMiniShare.downloadWebViewShareImage(this.activity, str2)) != null) {
            str2 = fileDownloadWebViewShareImage.getPath();
        }
        String str6 = str2;
        if (this.absMiniShare != null) {
            this.absMiniShare.setOnMiniShareCallback(this).setFromGameClient(this.fromGameClient).StartOnlineShare(str, str6, str3, str4, str5, i);
        }
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    @Deprecated
    public void onActivityResult(int i, int i2, Intent intent) {
        if (this.absMiniShare != null) {
            this.absMiniShare.onActivityResult(i, i2, intent);
        }
    }

    @Override // org.appplay.minishare.OnMiniShareCallback
    public void onShareResult(String str, boolean z) {
        Log.d("WebViewShare", "onShareResult(): platform = " + str);
        Log.d("WebViewShare", "onShareResult(): successful = " + z);
        if (this.onMiniShareCallback != null) {
            this.onMiniShareCallback.onShareResult(str, z);
        }
    }
}
