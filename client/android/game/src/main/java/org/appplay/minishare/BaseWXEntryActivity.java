package org.appplay.minishare;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.text.TextUtils;
import android.util.Log;
import com.minitech.miniworld.MiniWorldActivity;
import com.tencent.mm.opensdk.modelbase.BaseReq;
import com.tencent.mm.opensdk.modelbase.BaseResp;
import com.tencent.mm.opensdk.modelmsg.SendAuth;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.IWXAPIEventHandler;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
import com.tencent.tauth.IUiListener;
import com.tencent.tauth.UiError;
import org.appplay.lib.CommonNatives;
import org.json.JSONException;
import org.json.JSONObject;

public abstract class BaseWXEntryActivity extends Activity implements IWXAPIEventHandler {
    private static final String TAG = "appplay.lib";
    private static final String TEXT = "BaseWXEntpryActivity.java";
    private static IUiListener iUiListener;
    private IWXAPI api;
    private String mMiniSchemeJson = "";

    public static void setiUiListener(IUiListener iUiListener2) {
        iUiListener = iUiListener2;
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        Log.d("appplay.lib", "BaseWXEntpryActivity.javaonCreate");
        this.api = WXAPIFactory.createWXAPI(this, getAppId(), false);
        try {
            this.api.handleIntent(getIntent(), this);
        } catch (Exception e) {
            e.printStackTrace();
        }
        this.mMiniSchemeJson = GetMiniGameIntentJson(getIntent());
        if (!TextUtils.isEmpty(this.mMiniSchemeJson)) {
            CommonNatives.OnNewIntentThrowable(this.mMiniSchemeJson);
        }
        Log.d("appplay.lib", "BaseWXEntryActivityTest---finish");
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        setIntent(intent);
        this.api.handleIntent(intent, this);
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        Log.d("org.appplay.minishare.BaseWXEntryActivity", "onDestroy: ");
    }

    public void onReq(BaseReq baseReq) {
        Log.d("BaseWXEntpryActivity", "onReq: " + baseReq.getType());
        switch (baseReq.getType()) {
            case 3:
                Log.d("appplay.lib", "onReq: COMMAND_GETMESSAGE_FROM_WX");
                break;
            case 4:
                Log.d("appplay.lib", "onReq: COMMAND_SHOWMESSAGE_FROM_WX");
                Intent intent = new Intent(this, (Class<?>) MiniWorldActivity.class);
                intent.putExtras(getIntent());
                startActivity(intent);
                finish();
                break;
            default:
                finish();
                break;
        }
    }

    public void onResp(BaseResp baseResp) {
        Log.d("appplay.lib", "BaseWXEntpryActivity.javaonResp");
        parseResult(baseResp);
    }

    private void parseResult(BaseResp baseResp) {
        int i = baseResp.errCode;
        if (i == 0) {
            Log.d("appplay.lib", "BaseWXEntpryActivity.javaparse resp: success");
            if (iUiListener != null) {
                Log.d("appplay.lib", "parseResult(): ERR_OK");
                iUiListener.onComplete(baseResp);
            }
        } else {
            switch (i) {
                case -3:
                    Log.d("appplay.lib", "BaseWXEntpryActivity.javaparse resp: fail: errCode" + baseResp.errCode + ", errStr" + baseResp.errStr);
                    if (iUiListener != null) {
                        Log.d("appplay.lib", "parseResult(): ERR_SENT_FAILED");
                        iUiListener.onError(new UiError(baseResp.errCode, baseResp.errStr, baseResp.errStr));
                    }
                    break;
                case -2:
                    Log.d("appplay.lib", "BaseWXEntpryActivity.javaparse resp: cancel");
                    if (iUiListener != null) {
                        Log.d("appplay.lib", "parseResult(): ERR_USER_CANCEL");
                        iUiListener.onCancel();
                    }
                    break;
            }
        }
        if (baseResp.getType() == 1) {
            Log.d("appplay.lib", "BaseWXEntpryActivity.java type:" + baseResp.getType() + ", errCode = " + baseResp.errCode);
            int i2 = baseResp.errCode;
            if (i2 == -6) {
                Log.d("appplay.lib", "BaseWXEntpryActivity.javaparse resp: fail: errCode" + baseResp.errCode + ", errStr" + baseResp.errStr);
                if (iUiListener != null) {
                    Log.d("appplay.lib", "parseResult(): ERR_SENT_FAILED");
                    iUiListener.onError(new UiError(baseResp.errCode, baseResp.errStr, baseResp.errStr));
                }
            } else if (i2 == 0) {
                String str = ((SendAuth.Resp) baseResp).code;
                ShareConfig.setAppidWechat(96);
                CommonNatives.onSdkLoginCallBack(2, ShareConfig.APPID_WECHAT, str, 0);
            }
        }
        finish();
    }

    private String getAppId() {
        ShareConfig.setAppidWechat(96);
        return ShareConfig.APPID_WECHAT;
    }

    private String GetMiniGameIntentJson(Intent intent) {
        JSONObject jSONObject;
        String str;
        String str2 = null;
        String str3 = null;
        String str4 = null;
        String str5 = null;
        String string = null;
        if (intent == null) {
            return "";
        }
        int i = 0;
        String str6 = "";
        Bundle extras = intent.getExtras();
        if (extras == null) {
            return "";
        }
        String string2 = extras.getString("_wxappextendobject_extInfo");
        Log.d("miniIntentJson", "GetIntentJson(): extInfo = " + string2);
        if (TextUtils.isEmpty(string2)) {
            return "";
        }
        try {
            jSONObject = new JSONObject(string2);
            try {
                str4 = (String) jSONObject.get("hostuin");
                try {
                    str = (String) jSONObject.get("pw");
                    try {
                        str2 = (String) jSONObject.get("type");
                        try {
                            try {
                                try {
                                    str3 = (String) jSONObject.get("csroomid");
                                    try {
                                        str5 = (String) jSONObject.get("ver");
                                    } catch (JSONException e) {
                                        str4 = str4;
                                        e = e;
                                        e.printStackTrace();
                                        str4 = str4;
                                        str5 = "";
                                    }
                                } catch (JSONException e2) {
                                    JSONException e = e2;
                                    str3 = "";
                                    e.printStackTrace();
                                    str4 = str4;
                                    str5 = "";
                                    if (str4 != null) {
                                        i = Integer.parseInt(str4);
                                    }
                                    if (str != null) {
                                        str6 = str;
                                    }
                                    if (str2 != null) {
                                        str2 = "join_room";
                                    } else {
                                        str2 = "join_room";
                                    }
                                    jSONObject.put("type", str2);
                                    jSONObject.put("uin", i);
                                    jSONObject.put("password", str6);
                                    jSONObject.put("csroomid", str3);
                                    jSONObject.put("ver", str5);
                                    string = jSONObject.toString();
                                    Log.e("appplay.lib", "GetIntentJson()_result:" + string);
                                    return string = null;
                                }
                                Log.e("appplay.lib", "GetIntentJson()_result:" + string);
                            } catch (JSONException e3) {
                                JSONException e = e3;
                                Log.e("appplay.lib", "GetIntentJson():", e);
                            }
                            jSONObject.put("type", str2);
                            jSONObject.put("uin", i);
                            jSONObject.put("password", str6);
                            jSONObject.put("csroomid", str3);
                            jSONObject.put("ver", str5);
                            string = jSONObject.toString();
                        } catch (JSONException e4) {
                            JSONException e = e4;
                            string = "";
                        }
                    } catch (JSONException e5) {
                        JSONException e = e5;
                        str2 = null;
                    }
                } catch (JSONException e6) {
                    str2 = null;
                    str3 = "";
                    str4 = str4;
                    JSONException e = e6;
                    str = null;
                }
            } catch (JSONException e7) {
                JSONException e = e7;
                str = null;
                str2 = str;
                str3 = "";
                str4 = str2;
                e.printStackTrace();
                str4 = str4;
                str5 = "";
                if (str4 != null) {
                    i = Integer.parseInt(str4);
                }
                if (str != null) {
                    str6 = str;
                }
                if (str2 != null) {
                    str2 = "join_room";
                } else {
                    str2 = "join_room";
                }
                jSONObject.put("type", str2);
                jSONObject.put("uin", i);
                jSONObject.put("password", str6);
                jSONObject.put("csroomid", str3);
                jSONObject.put("ver", str5);
                string = jSONObject.toString();
                Log.e("appplay.lib", "GetIntentJson()_result:" + string);
                return string = null;
            }
        } catch (JSONException e8) {
            JSONException e = e8;
            jSONObject = null;
            str = null;
        }
        if (str4 != null && str4.length() > 0 && !str4.equals("null")) {
            i = Integer.parseInt(str4);
        }
        if (str != null && str.length() > 0 && !str.equals("null")) {
            str6 = str;
        }
        if (str2 != null || str2.length() <= 0 || str2.equals("null")) {
            str2 = "join_room";
        }
        return string = null;
    }
}
