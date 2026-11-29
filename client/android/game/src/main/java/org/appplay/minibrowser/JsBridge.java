package org.appplay.minibrowser;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.text.TextUtils;
import android.util.Log;
import android.webkit.JavascriptInterface;
import org.json.JSONArray;
import org.json.JSONException;
import org.json.JSONObject;

public class JsBridge {
    private static final String[] ARRAY_DOWNLOAD_URL_KEY_WORDS = {"http", "https", "miniw", "mini1", ".invalid.invalid.", ".invalid.invalid", "miniworldstudio.com"};
    protected static final String BAR = "bar";
    protected static final String DEFAULT_DOWNLOAD_SUBPATH = "/DCIM/camera/";
    protected static final String DOWNLOAD_IMAGE_URL = "url";
    protected static final String DOWNLOAD_TARGET_PATH = "targetPath";
    protected static final String FROMOWID = "fromowid";
    protected static final String SHARE_CONTENT = "content";
    protected static final String SHARE_IMAGE_URL = "imgUrl";
    protected static final String SHARE_PLATFORM = "platform";
    protected static final String SHARE_TITLE = "title";
    protected static final String SHARE_TYPE = "mShareType";
    protected static final String SHARE_URL = "url";
    private static final String TAG = "Browser JsBridge";
    protected IBrowser iBrowser;
    private JSONObject jsonShareParams;
    protected Activity mActivity;

    @JavascriptInterface
    public boolean advertisementCanShow(@Deprecated String str) {
        return false;
    }

    @JavascriptInterface
    public boolean downloadBitmap(String str) {
        return false;
    }

    @JavascriptInterface
    public String getNetworkType(@Deprecated String str) {
        return "null";
    }

    public void onActivityResult(int i, int i2, Intent intent) {
    }

    @JavascriptInterface
    public boolean showAdvertisement(@Deprecated String str) {
        return false;
    }

    protected void startOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
    }

    protected JsBridge(Activity activity) {
        this.mActivity = activity;
    }

    public JsBridge setIBrowser(IBrowser iBrowser) {
        this.iBrowser = iBrowser;
        return this;
    }

    @JavascriptInterface
    public void saveSharedData(String str) {
        Log.d("Browser JsBridge", "saveSharedData(): jsonMessage = " + str);
        try {
            this.jsonShareParams = new JSONObject(str);
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "saveSharedData(): ", th);
        }
    }

    void startWebViewShare(String str, String str2, String str3, String str4, String str5) {
        String str6 = null;
        String str7 = null;
        String str8 = null;
        String str9;
        String strOptString = null;
        if (this.jsonShareParams != null) {
            try {
                JSONArray jSONArrayOptJSONArray = this.jsonShareParams.optJSONArray("platform");
                StringBuilder sb = new StringBuilder();
                for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                    sb.append(jSONArrayOptJSONArray.get(i));
                    sb.append(',');
                }
                String string = sb.toString();
                try {
                    String strOptString2 = this.jsonShareParams.optString("imgUrl", "");
                    try {
                        String strOptString3 = this.jsonShareParams.optString("url", "");
                        try {
                            String strOptString4 = this.jsonShareParams.optString("title", "");
                            try {
                                strOptString = this.jsonShareParams.optString("content", "");
                                str9 = strOptString4;
                                str8 = strOptString3;
                                str7 = strOptString2;
                                str6 = string;
                            } catch (Throwable th) {
                                th = th;
                                str9 = strOptString4;
                                str8 = strOptString3;
                                str7 = strOptString2;
                                str6 = string;
                                Log.e("Browser JsBridge", "startWebViewShare(): ", th);
                                strOptString = str5;
                            }
                        } catch (Throwable th2) {
                            Throwable th = th2;
                            str9 = str4;
                        }
                    } catch (Throwable th3) {
                        Throwable th = th3;
                        str8 = str3;
                        str9 = str4;
                    }
                } catch (Throwable th4) {
                    Throwable th = th4;
                    str7 = str2;
                    str8 = str3;
                    str9 = str4;
                }
            } catch (Throwable th5) {
                Throwable th = th5;
                str6 = str;
                str7 = str2;
                str8 = str3;
                str9 = str4;
            }
            startOnlineShare(str6, str7, str8, str9, strOptString, 0);
        }
        str6 = str;
        str7 = str2;
        str8 = str3;
        str9 = str4;
        strOptString = str5;
        startOnlineShare(str6, str7, str8, str9, strOptString, 0);
    }

    @JavascriptInterface
    public final void startWebViewShare(String str) {
        Log.d("Browser JsBridge", "startWebViewShare(): jsonMessage = " + str);
        try {
            JSONObject jSONObject = new JSONObject(str);
            JSONArray jSONArrayOptJSONArray = jSONObject.optJSONArray("platform");
            StringBuilder sb = new StringBuilder();
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                sb.append(jSONArrayOptJSONArray.get(i));
                sb.append(',');
            }
            startOnlineShare(sb.toString(), jSONObject.optString("imgUrl", ""), jSONObject.optString("url", ""), jSONObject.optString("title", ""), jSONObject.optString("content", ""), jSONObject.optInt("mShareType", 0));
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "startWebViewShare(): ", th);
        }
    }

    protected static boolean isDownloadUrlValid(String str) {
        for (String str2 : ARRAY_DOWNLOAD_URL_KEY_WORDS) {
            if (str.contains(str2)) {
                return true;
            }
        }
        return false;
    }

    private boolean checkApkInstalled(String str) {
        try {
            this.mActivity.getApplicationContext().getPackageManager().getPackageInfo(str, 0);
            return true;
        } catch (Throwable unused) {
            return false;
        }
    }

    private boolean openApk(String str) {
        Context applicationContext = this.mActivity.getApplicationContext();
        try {
            applicationContext.startActivity(applicationContext.getPackageManager().getLaunchIntentForPackage(str));
            return true;
        } catch (Throwable unused) {
            return false;
        }
    }

    @JavascriptInterface
    public boolean isQutoutiaoInstalled(@Deprecated String str) {
        return checkApkInstalled("com.jifen.qukan");
    }

    @JavascriptInterface
    public boolean openQutoutiao(@Deprecated String str) {
        return openApk("com.jifen.qukan");
    }

    @JavascriptInterface
    public boolean isMiniBoxInstalled(@Deprecated String str) {
        Log.d("Browser JsBridge", "isMiniBoxInstalled(): jsonMessage = " + str);
        return checkApkInstalled("com.app.Minibox");
    }

    @JavascriptInterface
    public boolean openMiniBox(@Deprecated String str) {
        try {
            Intent intent = new Intent("android.intent.action.VIEW", Uri.parse("miniw://app"));
            intent.addFlags(268435456);
            intent.setPackage("com.app.Minibox");
            this.mActivity.startActivity(intent);
            return true;
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "openMiniBox(): ", th);
            return false;
        }
    }

    @JavascriptInterface
    public void stop(@Deprecated String str) {
        this.mActivity.runOnUiThread(new Runnable() { // from class: org.appplay.minibrowser.JsBridge.1
            @Override // java.lang.Runnable
            public void run() {
                JsBridge.this.iBrowser.stop();
            }
        });
    }

    @JavascriptInterface
    public void reload(@Deprecated String str) {
        this.mActivity.runOnUiThread(new Runnable() { // from class: org.appplay.minibrowser.JsBridge.2
            @Override // java.lang.Runnable
            public void run() {
                JsBridge.this.iBrowser.reload();
            }
        });
    }

    @JavascriptInterface
    public boolean showBar(@Deprecated String str) {
        Log.d("Browser JsBridge", "showBar(): jsonMessage = " + str);
        try {
            JSONArray jSONArrayOptJSONArray = new JSONObject(str).optJSONArray("bar");
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                String strOptString = jSONArrayOptJSONArray.optString(i);
                if (TextUtils.equals(strOptString, "top")) {
                    this.iBrowser.showTopBar();
                } else if (TextUtils.equals(strOptString, "bottom")) {
                    this.iBrowser.showBottomBar();
                }
            }
            return true;
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "openMiniBox(): ", th);
            return false;
        }
    }

    @JavascriptInterface
    public boolean hideBar(@Deprecated String str) {
        Log.d("Browser JsBridge", "hideBar(): jsonMessage = " + str);
        try {
            JSONArray jSONArrayOptJSONArray = new JSONObject(str).optJSONArray("bar");
            for (int i = 0; i < jSONArrayOptJSONArray.length(); i++) {
                String strOptString = jSONArrayOptJSONArray.optString(i);
                if (TextUtils.equals(strOptString, "top")) {
                    this.iBrowser.hideTopBar();
                } else if (TextUtils.equals(strOptString, "bottom")) {
                    this.iBrowser.hideBottomBar();
                }
            }
            return true;
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "openMiniBox(): ", th);
            return false;
        }
    }

    @JavascriptInterface
    public void showShareBtn(@Deprecated String str) {
        this.iBrowser.setShareBtnVisibility(true);
    }

    @JavascriptInterface
    public void hideShareBtn(@Deprecated String str) {
        this.iBrowser.setShareBtnVisibility(false);
    }

    @JavascriptInterface
    public void openChargeStore(@Deprecated String str) {
        this.iBrowser.openChargeStore();
    }

    @JavascriptInterface
    public void openMapDetail(String str) {
        try {
            this.iBrowser.openMapDetail(new JSONObject(str).optString("fromowid", "0"));
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "openMapDetail(): ", th);
        }
    }

    @JavascriptInterface
    public void OpenRoomsByOwidAndUins(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            String string = jSONObject.getString("owid");
            String string2 = jSONObject.getString("uin_range");
            Log.d("Browser JsBridge", "OpenRoomsByOwidAndUinRangeOnMobile: " + string + ", " + string2);
            this.iBrowser.openRoomsByOwidAndUinRangeOnMobile(string, string2);
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "OpenRoomsByOwidAndUinRangeOnMobile(): ", th);
        }
    }

    @JavascriptInterface
    public void OpenMiniWorksTheme(String str) {
        try {
            JSONObject jSONObject = new JSONObject(str);
            Log.d("Browser JsBridge", "OpenMiniWorksTheme: " + jSONObject.toString());
            this.iBrowser.openMiniWorksTheme(jSONObject.getString("specId"));
        } catch (Throwable th) {
            Log.e("Browser JsBridge", "OpenMiniWorksTheme(): ", th);
        }
    }

    @JavascriptInterface
    public void addRewardItem(String str) {
        Log.d("Browser JsBridge", "addRewardItem(): jsonMessage = " + str);
        try {
            JSONObject jSONObject = new JSONObject(str);
            if (jSONObject.has("prop_id")) {
                this.iBrowser.addRewardItem(jSONObject.getInt("prop_id"), jSONObject.optInt("p_number", 1));
            }
        } catch (JSONException e) {
            e.printStackTrace();
        }
    }
}
