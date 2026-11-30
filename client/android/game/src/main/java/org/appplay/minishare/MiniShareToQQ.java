package org.appplay.minishare;

import org.appplay.common.ReplacableConstants;

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import com.tencent.tauth.IUiListener;
import com.tencent.tauth.Tencent;
import java.util.ArrayList;
import org.appplay.lib.FileUtils;

public class MiniShareToQQ implements IMiniShare {
    private boolean fromGameClient;
    private IUiListener iUiListener;
    private Activity mActivity;
    private Tencent mTencent;

    @Override // org.appplay.minishare.OnMiniShareCallback
    public void onShareResult(String str, boolean z) {
    }

    public MiniShareToQQ setiUiListener(IUiListener iUiListener) {
        this.iUiListener = iUiListener;
        return this;
    }

    public MiniShareToQQ(Activity activity) {
        this.mActivity = activity;
        this.mTencent = Tencent.createInstance(ShareConfig.getAppidQQ(96), this.mActivity);
    }

    private void shareImageAndUrl(String str, String str2, String str3, String str4, int i) {
        Bundle bundle = new Bundle();
        bundle.putInt("req_type", 1);
        bundle.putString("title", str3);
        bundle.putString("summary", str4);
        bundle.putString("targetUrl", str2);
        if (FileUtils.exist(str)) {
            bundle.putString("imageLocalUrl", str);
        } else {
            bundle.putString("imageUrl", str);
        }
        if (i == 201) {
            bundle.putInt("cflag", 1);
        }
        this.mTencent.shareToQQ(this.mActivity, bundle, this.iUiListener);
    }

    private void shareImage(String str, int i) {
        Bundle bundle = new Bundle();
        bundle.putInt("req_type", 5);
        if (FileUtils.exist(str)) {
            bundle.putString("imageLocalUrl", str);
        } else {
            bundle.putString("imageUrl", str);
        }
        if (i == 201) {
            bundle.putInt("cflag", 1);
        }
        this.mTencent.shareToQQ(this.mActivity, bundle, this.iUiListener);
    }

    public void shareMiniProgram(String str, String str2, String str3) {
        Log.d("miniShareToQQ", "shareMiniProgram--url: " + str3);
        String str4 = str3 + "&appBundleid=com.minitech.miniworld&appPackagename=com.minitech.miniworld&appConnectid=" + ReplacableConstants.QQ_APPID_MAIN + "";
        Log.d("miniShareToQQ", "shareMiniProgram--result: " + str4);
        Bundle bundle = new Bundle();
        bundle.putString("title", str);
        bundle.putString("summary", str2);
        bundle.putString("targetUrl", "www..invalid");
        bundle.putString("imageUrl", "https://mnweb..invalid/game/other/share/miniwanthumb.png");
        bundle.putString("mini_program_appid", ReplacableConstants.QQ_MINI_PROGRAM_APPID);
        bundle.putString("mini_program_path", str4);
        bundle.putString("mini_program_type", "3");
        bundle.putInt("req_type", 7);
        this.mTencent.shareToQQ(this.mActivity, bundle, this.iUiListener);
    }

    private void shareUrl(String str, String str2, String str3, String str4, int i) {
        Bundle bundle = new Bundle();
        bundle.putInt("req_type", 1);
        bundle.putString("title", str2);
        bundle.putString("summary", str3);
        bundle.putString("targetUrl", str);
        if (i == 201) {
            Log.d("MiniShareToQQ", "shareUrlQZone");
            ArrayList<String> arrayList = new ArrayList<>();
            arrayList.add(str4);
            bundle.putStringArrayList("imageUrl", arrayList);
            bundle.putInt("cflag", 1);
            this.mTencent.shareToQzone(this.mActivity, bundle, this.iUiListener);
            return;
        }
        bundle.putString("imageUrl", str4);
        Log.d("MiniShareToQQ", "shareUrlQ");
        this.mTencent.shareToQQ(this.mActivity, bundle, this.iUiListener);
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        int i;
        if (TextUtils.equals(str, "fx_qq")) {
            i = 200;
        } else {
            if (!TextUtils.equals(str, "fx_qqkj")) {
                return this;
            }
            i = 201;
        }
        if (!TextUtils.isEmpty(str2) && !TextUtils.isEmpty(str3)) {
            shareImageAndUrl(str2, str3, str4, str5, i);
        } else if (str2 != null && str2.length() > 0) {
            shareImage(str2, i);
        } else if (str3 != null && str3.length() > 0) {
            if (str3.contains("miniProgram=1")) {
                shareMiniProgram(str4, str5, str3);
            } else {
                shareUrl(str3, str4, str5, "https://mnweb..invalid/icon/share/logo.png", i);
            }
        }
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
        int i2;
        if (TextUtils.equals(str, "fx_qq")) {
            i2 = 200;
        } else {
            if (!TextUtils.equals(str, "fx_qqkj")) {
                return this;
            }
            i2 = 201;
        }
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
    public void onActivityResult(int i, int i2, Intent intent) {
        if (this.mTencent == null || i != 10103) {
            return;
        }
        Tencent.onActivityResultData(i, i2, intent, this.iUiListener);
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare setFromGameClient(boolean z) {
        this.fromGameClient = z;
        return this;
    }
}
