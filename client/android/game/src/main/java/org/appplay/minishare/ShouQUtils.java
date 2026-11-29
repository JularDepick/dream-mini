package org.appplay.minishare;

import android.app.Activity;
import android.content.Intent;
import android.text.TextUtils;
import android.util.Log;
import com.tencent.tauth.IUiListener;
import com.tencent.tauth.Tencent;
import com.tencent.tauth.UiError;
import org.appplay.lib.CommonNatives;
import org.json.JSONObject;

public class ShouQUtils {
    private static final String QQ_APP_ID = ShareConfig.getAppidQQ(96);
    private static final String TAG = "ShouQUtils";
    private static IUiListener listener;
    private static Activity mActivity;
    private static Tencent mTencent;

    public static void getParams(Activity activity) {
        Log.d(TAG, "getParams: start appid " + QQ_APP_ID);
        mActivity = activity;
        if (mTencent == null) {
            mTencent = Tencent.createInstance(QQ_APP_ID, mActivity);
        }
        if (listener == null) {
            listener = new IUiListener() { // from class: org.appplay.minishare.ShouQUtils.1
                @Override // com.tencent.tauth.IUiListener
                public void onComplete(Object obj) {
                    Log.d(ShouQUtils.TAG, "mTencentLoginListener onComplete");
                    if (obj == null) {
                        Log.d(ShouQUtils.TAG, "onComplete: null response");
                        return;
                    }
                    JSONObject jSONObject = (JSONObject) obj;
                    if (jSONObject == null || jSONObject.length() != 0) {
                        ShouQUtils.parseJson(jSONObject);
                    } else {
                        Log.d(ShouQUtils.TAG, "onComplete: empty json");
                    }
                }

                @Override // com.tencent.tauth.IUiListener
                public void onError(UiError uiError) {
                    Log.d(ShouQUtils.TAG, "onError: ");
                }

                @Override // com.tencent.tauth.IUiListener
                public void onCancel() {
                    Log.d(ShouQUtils.TAG, "onCancel: ");
                }
            };
        }
        if (mTencent.isSessionValid()) {
            return;
        }
        mTencent.login(activity, "all", listener);
    }

    public static void parseJson(Object obj) {
        JSONObject jSONObject;
        try {
            if (obj instanceof String) {
                jSONObject = new JSONObject((String) obj);
            } else {
                jSONObject = (JSONObject) obj;
            }
            final String string = jSONObject.getString("access_token");
            Log.d(TAG, "parseJson : " + jSONObject.toString());
            Log.d(TAG, "parseJson access_token: " + string);
            if (mActivity != null) {
                if (!TextUtils.isEmpty(string)) {
                    mActivity.runOnUiThread(new Runnable() { // from class: org.appplay.minishare.ShouQUtils.2
                        @Override // java.lang.Runnable
                        public void run() {
                            CommonNatives.onSdkLoginCallBack(1, ShouQUtils.QQ_APP_ID, string, 0);
                        }
                    });
                } else {
                    mActivity.runOnUiThread(new Runnable() { // from class: org.appplay.minishare.ShouQUtils.3
                        @Override // java.lang.Runnable
                        public void run() {
                            CommonNatives.onSdkLoginCallBack(1, ShouQUtils.QQ_APP_ID, "", -1);
                        }
                    });
                }
            }
        } catch (Exception unused) {
        }
    }

    public static void onActivityResult(int i, int i2, Intent intent) {
        if (mTencent == null || listener == null) {
            return;
        }
        Log.d(TAG, "onActivityResult: ");
        Tencent tencent = mTencent;
        Tencent.onActivityResultData(i, i2, intent, listener);
    }
}
