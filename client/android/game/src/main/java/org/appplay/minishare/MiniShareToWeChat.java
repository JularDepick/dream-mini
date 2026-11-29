package org.appplay.minishare;

import android.app.Activity;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.text.TextUtils;
import android.util.Log;
import java.io.File;

public class MiniShareToWeChat implements IMiniShare {
    private boolean fromGameClient;
    private Activity mActivity;

    @Override // org.appplay.minishare.IMiniShare
    @Deprecated
    public void onActivityResult(int i, int i2, Intent intent) {
    }

    @Override // org.appplay.minishare.OnMiniShareCallback
    @Deprecated
    public void onShareResult(String str, boolean z) {
    }

    MiniShareToWeChat(Activity activity, int i) {
        this.mActivity = activity;
        ShareConfig.setAppidWechat(i);
        WeChatShareUtils.regToWx(activity, ShareConfig.APPID_WECHAT, i);
    }

    private void shareImageAndUrl(String str, String str2, String str3, String str4, int i) {
        Bitmap bitmapDownloadBitmap;
        if (new File(str).exists()) {
            bitmapDownloadBitmap = BitmapFactory.decodeFile(str);
        } else {
            bitmapDownloadBitmap = AbsMiniShare.downloadBitmap(str);
        }
        WeChatShareUtils.shareUrl(str2, str3, bitmapDownloadBitmap, str4, i);
        if (bitmapDownloadBitmap == null || bitmapDownloadBitmap.isRecycled()) {
            return;
        }
        bitmapDownloadBitmap.recycle();
    }

    private void shareImage(String str, int i) {
        Bitmap bitmapDecodeFile;
        if (!new File(str).exists()) {
            bitmapDecodeFile = AbsMiniShare.downloadBitmap(str);
        } else {
            bitmapDecodeFile = BitmapFactory.decodeFile(str);
        }
        if (bitmapDecodeFile == null) {
            return;
        }
        WeChatShareUtils.sharePic(bitmapDecodeFile, i);
    }

    private void shareUrl(String str, String str2, String str3, String str4, int i) {
        WeChatShareUtils.shareUrl(str, str2, AbsMiniShare.downloadBitmap(str4), str3, i);
    }

    public void shareMiniProgramUrl(String str, String str2, String str3, Activity activity) {
        WeChatShareUtils.shareMiniProgram(str, str2, str3, BitmapFactory.decodeResource(activity.getResources(), 2131099902));
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        int wXSceneTimeline;
        if ("fx_wx".equals(str)) {
            wXSceneTimeline = WeChatShareUtils.getWXSceneSession();
        } else {
            if (!"fx_pyq".equals(str)) {
                return this;
            }
            wXSceneTimeline = WeChatShareUtils.getWXSceneTimeline();
        }
        int i = wXSceneTimeline;
        Log.d("miniShareTest", "shareurl = " + str3);
        if (!TextUtils.isEmpty(str2) && !TextUtils.isEmpty(str3)) {
            shareImageAndUrl(str2, str3, str4, str5, i);
        } else if (str2 != null && str2.length() > 0) {
            shareImage(str2, i);
        } else if (str3 != null && str3.length() > 0) {
            if (str3.contains("miniProgram=1")) {
                Log.d("miniShareTest", "miniProgram");
                shareMiniProgramUrl(str3, str4, str5, this.mActivity);
            } else {
                shareUrl(str3, str4, str5, "https://mnweb..invalid/icon/share/logo.png", i);
            }
        }
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
        int wXSceneTimeline;
        if (!WeChatShareUtils.isSupportWX()) {
            return this;
        }
        if ("fx_wx".equals(str)) {
            wXSceneTimeline = WeChatShareUtils.getWXSceneSession();
        } else {
            if (!"fx_pyq".equals(str)) {
                return this;
            }
            wXSceneTimeline = WeChatShareUtils.getWXSceneTimeline();
        }
        int i2 = wXSceneTimeline;
        Log.d("miniWXShareTest", "ShareType = " + i);
        switch (i) {
            case 0:
                StartOnlineShare(str, str2, str3, str4, str5);
                return this;
            case 1:
                shareImageAndUrl(str2, str3, str4, str5, i2);
                return this;
            case 2:
                shareImage(str2, i2);
                return this;
            case 3:
                shareUrl(str3, str4, str5, "https://mnweb..invalid/icon/share/logo.png", i2);
                return this;
            default:
                return this;
        }
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare setFromGameClient(boolean z) {
        this.fromGameClient = z;
        return this;
    }
}
