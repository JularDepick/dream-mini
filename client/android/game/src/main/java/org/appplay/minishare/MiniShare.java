package org.appplay.minishare;

import android.app.Activity;
import android.content.Intent;
import android.util.Log;
import com.tencent.tauth.IUiListener;
import com.tencent.tauth.UiError;
import org.appplay.lib.CommonNatives;

public class MiniShare extends AbsMiniShare {
    private final IUiListener iUiListener;
    private IMiniShare mIMiniShare;
    private IMiniShare mShareQQ;
    private IMiniShare mShareWeChat;
    private IMiniShare mShareWeibo;

    @Override // org.appplay.minishare.AbsMiniShare
    boolean isWeiboShareEnable() {
        return true;
    }

    public MiniShare(Activity activity, int i) {
        this.iUiListener = new IUiListener() { // from class: org.appplay.minishare.MiniShare.1
            @Override // com.tencent.tauth.IUiListener
            public void onComplete(Object obj) {
                Log.d("Browser AbsMiniShare", "onComplete():response = " + obj);
                MiniShare.this.onShareResult(MiniShare.this.mCurrentPlatform, true);
                if (MiniShare.this.mFromGameClient) {
                    CommonNatives.ShowGameTips(1524);
                }
                BaseWXEntryActivity.setiUiListener(null);
            }

            @Override // com.tencent.tauth.IUiListener
            public void onError(UiError uiError) {
                Log.e("Browser AbsMiniShare", "onError():e.errorMessage = " + uiError.errorMessage);
                MiniShare.this.onShareResult(MiniShare.this.mCurrentPlatform, false);
                if (MiniShare.this.mFromGameClient) {
                    CommonNatives.ShowGameTips(1525);
                }
                BaseWXEntryActivity.setiUiListener(null);
            }

            @Override // com.tencent.tauth.IUiListener
            public void onCancel() {
                Log.i("Browser AbsMiniShare", "onCancel():");
                MiniShare.this.onShareResult(MiniShare.this.mCurrentPlatform, false);
                BaseWXEntryActivity.setiUiListener(null);
            }
        };
        this.mActivity = activity;
        this.mApiId = i;
        this.mShareQQ = new MiniShareToQQ(activity).setiUiListener(this.iUiListener);
        this.mShareWeChat = new MiniShareToWeChat(activity, i);
    }

    public MiniShare(Activity activity, int i, OnMiniShareCallback onMiniShareCallback) {
        this(activity, i);
        this.onMiniShareCallback = onMiniShareCallback;
    }

    @Override // org.appplay.minishare.AbsMiniShare
    protected void doShareToPlatform(String str, String str2, String str3, String str4, String str5, int i) {
        if (this.mFromGameClient) {
            CommonNatives.GetShareParams(0);
        }
        BaseWXEntryActivity.setiUiListener(this.iUiListener);
        Log.d("Browser AbsMiniShare", "doShareToPlatform(): url = " + str3);
        Log.d("Browser AbsMiniShare", "doShareToPlatform(): imgPath = " + str2);
        if (str.equals("fx_qq") || str.equals("fx_qqkj")) {
            if (this.mShareQQ == null) {
                this.mShareQQ = new MiniShareToQQ(this.mActivity).setiUiListener(this.iUiListener);
            }
            this.mIMiniShare = this.mShareQQ;
        } else if (str.equals("fx_wx") || str.equals("fx_pyq")) {
            if (this.mShareWeChat == null) {
                this.mShareWeChat = new MiniShareToWeChat(this.mActivity, this.mApiId);
            }
            this.mIMiniShare = this.mShareWeChat;
        } else if (str.equals("fx_wb") && isWeiboShareEnable()) {
            if (this.mShareWeibo == null) {
                this.mShareWeibo = new MiniShareToWeibo(this.mActivity, this.iUiListener, this.mApiId);
            }
            this.mIMiniShare = this.mShareWeibo;
        } else {
            this.mIMiniShare = null;
        }
        if (this.mIMiniShare != null) {
            this.mIMiniShare.StartOnlineShare(str, str2, str3, str4, str5, i);
        }
    }

    @Override // org.appplay.minishare.AbsMiniShare, org.appplay.minishare.IMiniShare
    public void onActivityResult(int i, int i2, Intent intent) {
        super.onActivityResult(i, i2, intent);
        if (this.mIMiniShare != null) {
            this.mIMiniShare.onActivityResult(i, i2, intent);
        }
    }
}
