package org.appplay.minibrowser;

import android.app.Activity;
import android.content.Intent;
import android.text.TextUtils;
import android.webkit.JavascriptInterface;
import org.appplay.lib.AppPlayMetaData;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.ExtStorageUtils;
import org.appplay.lib.GameBaseActivity;
import org.appplay.lib.NetworkChangedReceiver;
import org.appplay.minishare.IMiniShare;
import org.appplay.minishare.MiniShare;
import org.appplay.minishare.OnMiniShareCallback;
import org.appplay.minishare.WebViewShare;
import org.appplay.platformad.OnBrowserAdCallback;
import org.json.JSONObject;

public class AppPlayJsBridge extends JsBridge implements OnMiniShareCallback, OnBrowserAdCallback {
    private static boolean flag_canShwo = false;
    private static long lastRequestAd = 0;
    private static boolean timer_run = false;
    private IMiniShare iMiniShare;

    public AppPlayJsBridge(Activity activity) {
        this(activity, false);
    }

    public AppPlayJsBridge(Activity activity, boolean z) {
        super(activity);
        this.iMiniShare = new WebViewShare(this.mActivity, this).setMiniShare(new MiniShare(this.mActivity, Integer.parseInt(AppPlayMetaData.GetMetaData(this.mActivity, "apiid")))).setFromGameClient(z);
    }

    @Override // org.appplay.minibrowser.JsBridge
    protected void startOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
        if (this.iMiniShare != null) {
            this.iMiniShare.StartOnlineShare(str, str2, str3, str4, str5, i);
        }
    }

    @Override // org.appplay.minibrowser.JsBridge
    @JavascriptInterface
    public String getNetworkType(@Deprecated String str) {
        return NetworkChangedReceiver.webViewGetNetworkState(this.mActivity);
    }

    @Override // org.appplay.minibrowser.JsBridge
    @JavascriptInterface
    public boolean downloadBitmap(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            String strOptString = jSONObject.optString("url", "");
            if (TextUtils.isEmpty(strOptString) || !isDownloadUrlValid(strOptString)) {
                return false;
            }
            String filenameFromUrl = MiniShare.getFilenameFromUrl(strOptString);
            if (TextUtils.isEmpty(filenameFromUrl)) {
                filenameFromUrl = "miniwebdownload.png";
            }
            String strOptString2 = jSONObject.optString("targetPath", "");
            if (TextUtils.isEmpty(strOptString2)) {
                strOptString2 = "/DCIM/camera/" + filenameFromUrl;
            }
            MiniShare.downloadFile(strOptString, ExtStorageUtils.getExternalStorageDirectory(this.mActivity) + "/" + strOptString2);
            return true;
        } catch (Throwable unused) {
            return false;
        }
    }

    @Override // org.appplay.minibrowser.JsBridge
    @JavascriptInterface
    public boolean advertisementCanShow(@Deprecated String str) {
        if (!reqEnable()) {
            return flag_canShwo;
        }
        boolean zGetServerCanshowAD = CommonNatives.GetServerCanshowAD(20);
        flag_canShwo = zGetServerCanshowAD;
        return zGetServerCanshowAD;
    }

    @Override // org.appplay.minibrowser.JsBridge
    @JavascriptInterface
    public boolean showAdvertisement(String str) {
        if (System.currentTimeMillis() - lastRequestAd < 5000) {
            return false;
        }
        lastRequestAd = System.currentTimeMillis();
        return 1 == GameBaseActivity.sBaseActivity.ReqSdkAdBrower(20, this);
    }

    @Override // org.appplay.minishare.OnMiniShareCallback
    public void onShareResult(String str, boolean z) {
        this.iBrowser.callJsMethod("mnw.shareCallback(\"" + str + "\"," + z + ")");
    }

    @Override // org.appplay.platformad.OnBrowserAdCallback
    public void PlayAdCallback(int i) {
        this.iBrowser.callJsMethod("mnw.playAdCallback(" + i + ")");
    }

    @Override // org.appplay.minibrowser.JsBridge
    public void onActivityResult(int i, int i2, Intent intent) {
        super.onActivityResult(i, i2, intent);
        if (this.iMiniShare != null) {
            this.iMiniShare.onActivityResult(i, i2, intent);
        }
    }

    private boolean reqEnable() {
        if (timer_run) {
            return false;
        }
        timer_run = true;
        new Thread() { // from class: org.appplay.minibrowser.AppPlayJsBridge.1
            @Override // java.lang.Thread, java.lang.Runnable
            public void run() {
                try {
                    sleep(2000L);
                } catch (Exception unused) {
                }
                boolean unused2 = AppPlayJsBridge.timer_run = false;
            }
        }.start();
        return true;
    }

    @JavascriptInterface
    public String GetUrlAddAuthStr(String str) {
        return CommonNatives.getUrlAuth();
    }
}
