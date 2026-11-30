package org.appplay.platformsdk;

import org.appplay.common.ReplacableConstants;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.os.SystemClock;
import android.text.TextUtils;
import android.util.Log;
import com.tencent.connect.UserInfo;
import com.tencent.tauth.IUiListener;
import com.tencent.tauth.Tencent;
import com.tencent.tauth.UiError;
import org.appplay.lib.ToastCompat;
import org.json.JSONObject;

public class ShouQ {
    public static String mAppid = ReplacableConstants.QQ_APPID_MAIN;
    public static String mAppkey = ReplacableConstants.QQ_APPKEY_SHOUQ;
    public static String mOpenId = "";
    public static String mQQUserInfo = "";
    public static Tencent mTencent;
    public static Activity sTheActivtiy;
    IUiListener loginListener = new BaseUiListener() { // from class: org.appplay.platformsdk.ShouQ.1
        @Override // org.appplay.platformsdk.ShouQ.BaseUiListener
        protected void doComplete(JSONObject jSONObject) {
            Log.d("SDKQQAgentPref", "AuthorSwitch_SDK:" + SystemClock.elapsedRealtime());
            ShouQ.this.initOpenidAndToken(jSONObject);
            ShouQ.mQQUserInfo = "";
            new UserInfo(ShouQ.sTheActivtiy, ShouQ.mTencent.getQQToken()).getUserInfo(ShouQ.this.userInfoListener);
        }

        @Override // org.appplay.platformsdk.ShouQ.BaseUiListener, com.tencent.tauth.IUiListener
        public void onError(UiError uiError) {
            Log.d("shouq", "onError" + uiError.errorDetail);
            ShouQ.this.SetOpenId("");
        }

        @Override // org.appplay.platformsdk.ShouQ.BaseUiListener, com.tencent.tauth.IUiListener
        public void onCancel() {
            Log.d("shouq", "onCancel");
            ShouQ.this.SetOpenId("");
        }
    };
    IUiListener qqShareListener = new IUiListener() { // from class: org.appplay.platformsdk.ShouQ.2
        @Override // com.tencent.tauth.IUiListener
        public void onCancel() {
            Log.d("shouq", "Share onCancel");
            TPSDKNatives.QQShareResult(1);
        }

        @Override // com.tencent.tauth.IUiListener
        public void onComplete(Object obj) {
            Log.d("shouq", "Share onComplete" + obj.toString());
            TPSDKNatives.QQShareResult(0);
        }

        @Override // com.tencent.tauth.IUiListener
        public void onError(UiError uiError) {
            ToastCompat.makeText((Context) ShouQ.sTheActivtiy, (CharSequence) "Share onError", 0).show();
            Log.d("shouq", "Share onError" + uiError.errorMessage);
            TPSDKNatives.QQShareResult(2);
        }
    };
    IUiListener userInfoListener = new IUiListener() { // from class: org.appplay.platformsdk.ShouQ.4
        @Override // com.tencent.tauth.IUiListener
        public void onCancel() {
            Log.d("shouq", "getuser onCancel");
            TPSDKNatives.QQUserInfoResult(ShouQ.mQQUserInfo);
        }

        @Override // com.tencent.tauth.IUiListener
        public void onComplete(Object obj) {
            Log.d("shouq", "getuser onComplete" + obj.toString());
            ShouQ.mQQUserInfo = ((JSONObject) obj).toString();
            TPSDKNatives.QQUserInfoResult(ShouQ.mQQUserInfo);
        }

        @Override // com.tencent.tauth.IUiListener
        public void onError(UiError uiError) {
            Log.d("shouq", "getuser onError msg:" + uiError.errorMessage + "  errDetail:" + uiError.errorDetail + "   errcode:" + uiError.errorCode);
            TPSDKNatives.QQUserInfoResult(ShouQ.mQQUserInfo);
        }
    };

    public boolean OpenBuLuo() {
        return true;
    }

    public ShouQ(Activity activity) {
        sTheActivtiy = activity;
    }

    public void Init() {
        if (mTencent == null) {
            mTencent = Tencent.createInstance(mAppid, sTheActivtiy);
        }
    }

    public void OnActivityResult(int i, int i2, Intent intent) {
        if (mTencent != null) {
            if (i == 11101 || i == 10102) {
                Tencent.onActivityResultData(i, i2, intent, this.loginListener);
            } else if (i == 10103) {
                Tencent.onActivityResultData(i, i2, intent, this.qqShareListener);
            }
            mTencent.onActivityResult(i, i2, intent);
        }
    }

    public void SetOpenId(String str) {
        TPSDKNatives.BindOpenId(str);
    }

    public Boolean CheckLogin(boolean z) {
        boolean zIsSessionValid = mTencent.isSessionValid();
        Log.d("shouq", "CheckLogin:" + zIsSessionValid);
        if (zIsSessionValid) {
            Log.d("shouq", "CheckLogin mQQUserInfo:" + mQQUserInfo);
            if (mOpenId == null || mOpenId.length() <= 0) {
                mOpenId = mTencent.getOpenId();
                SetOpenId(mOpenId);
            }
            return true;
        }
        if (z) {
            DoLogin();
        }
        return false;
    }

    public void DoLogin() {
        mTencent.logout(sTheActivtiy);
        mTencent.login(sTheActivtiy, "all", this.loginListener);
    }

    public void initOpenidAndToken(JSONObject jSONObject) {
        try {
            String string = jSONObject.getString("access_token");
            String string2 = jSONObject.getString("expires_in");
            String string3 = jSONObject.getString("openid");
            if (TextUtils.isEmpty(string) || TextUtils.isEmpty(string2) || TextUtils.isEmpty(string3)) {
                return;
            }
            mTencent.setAccessToken(string, string2);
            mTencent.setOpenId(string3);
            mOpenId = string3;
            SetOpenId(string3);
        } catch (Exception unused) {
        }
    }

    private class BaseUiListener implements IUiListener {
        protected void doComplete(JSONObject jSONObject) {
        }

        private BaseUiListener() {
        }

        @Override // com.tencent.tauth.IUiListener
        public void onComplete(Object obj) {
            if (obj == null) {
                Log.d("shouq", "返回为空 登录失败");
                return;
            }
            JSONObject jSONObject = (JSONObject) obj;
            if (jSONObject != null && jSONObject.length() == 0) {
                Log.d("shouq", "返回为空 登录失败");
            } else {
                Log.d("shouq", "登录成功");
                doComplete(jSONObject);
            }
        }

        @Override // com.tencent.tauth.IUiListener
        public void onError(UiError uiError) {
            Log.d("shouq", "onError" + uiError.errorDetail);
        }

        @Override // com.tencent.tauth.IUiListener
        public void onCancel() {
            Log.d("shouq", "onCancel");
        }
    }

    public void DoShareToQQ(String str, String str2, String str3, String str4) {
        final Bundle bundle = new Bundle();
        if ((str3 == null || str3.length() <= 0) && str != null && str.length() > 0) {
            bundle.putInt("req_type", 5);
            bundle.putString("imageLocalUrl", str);
        } else {
            bundle.putInt("req_type", 1);
            bundle.putString("title", str3);
            if (str2 == null || str2.length() <= 0) {
                str2 = "http://www..invalid/";
            }
            bundle.putString("targetUrl", str2);
            if (str4 != null && str4.length() > 0) {
                bundle.putString("summary", str4);
            }
            if (str != null && str.length() > 0) {
                bundle.putString("imageUrl", str);
            }
        }
        sTheActivtiy.runOnUiThread(new Runnable() { // from class: org.appplay.platformsdk.ShouQ.3
            @Override // java.lang.Runnable
            public void run() {
                if (ShouQ.mTencent != null) {
                    ShouQ.mTencent.shareToQQ(ShouQ.sTheActivtiy, bundle, ShouQ.this.qqShareListener);
                }
            }
        });
    }

    public boolean OpenQQVip(int i, int i2) {
        if (!CheckLogin(true).booleanValue() || mTencent == null) {
            return false;
        }
        String str = "svip";
        String str2 = "mvip.p.a.yxff_101444730svip";
        if (i == 1) {
            str = "svip";
            str2 = "mvip.p.a.yxff_101444730svip";
        } else if (i == 2) {
            str = "vip";
            str2 = "mvip.p.a.yxff_101444730vip";
        }
        String str3 = "https://mq.vip.qq.com/m/connect/open?code=" + str + "&month=" + i2 + "&aid=" + str2;
        return true;
    }

    public String GetQQUserInfo() {
        return mQQUserInfo;
    }

    public void AddQQFriend(String str, String str2, String str3) {
        if (CheckLogin(true).booleanValue()) {
            Log.d("shouq", "AddQQFriend openId" + str + " label" + str2 + " message" + str3);
            Bundle bundle = new Bundle();
            bundle.putString("fopen_id", str);
            bundle.putString("friend_label", str2);
            bundle.putString("add_msg", str3);
        }
    }
}
