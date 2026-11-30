package org.appplay.lib;

import org.appplay.common.ReplacableConstants;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - bogus-throws: jadx 误加 throws, 方法体并不抛出该受检异常
 *   - catch-type: catch 类型与字节码不符, 按原 dex 还原
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Intent;
import android.net.Uri;
import android.net.http.SslError;
import android.os.Bundle;
import android.util.Log;
import android.webkit.SslErrorHandler;
import android.webkit.WebChromeClient;
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import java.util.HashMap;
import java.util.Map;
import java.util.SortedMap;
import java.util.TreeMap;
import org.appplay.platformsdk.HMACSHA256;
import org.appplay.platformsdk.Md5;
import org.appplay.platformsdk.TPSDKNatives;
import org.appplay.platformsdk.ToolUtils;

public class WeixinH5PayActivity extends Activity {
    private static final String WX_APPID = ReplacableConstants.WX_APPID_DEFAULT;
    private static final String WX_KEY = ReplacableConstants.WX_PAY_KEY;
    private static final String WX_PARTNERID = ReplacableConstants.WX_PAY_PARTNER_ID;
    private boolean isEnterWeixin = false;
    private String out_trade_no = "";
    private String nonce_str = "";
    private String mProductId = "";

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(2131296500);
        WebView webView = (WebView) findViewById(2131166061);
        WebSettings settings = webView.getSettings();
        settings.setJavaScriptEnabled(true);
        settings.setDefaultTextEncodingName("UTF-8");
        webView.getSettings().setJavaScriptCanOpenWindowsAutomatically(true);
        webView.setWebChromeClient(new WebChromeClient());
        webView.setWebViewClient(new WebViewClient() { // from class: org.appplay.lib.WeixinH5PayActivity.1
            @Override // android.webkit.WebViewClient
            public boolean shouldOverrideUrlLoading(WebView webView2, String str) {
                Log.d("wxPayH5", "webviewurl: " + str);
                if (str.startsWith("weixin://wap/pay?")) {
                    WeixinH5PayActivity.this.isEnterWeixin = true;
                    Intent intent = new Intent();
                    intent.setAction("android.intent.action.VIEW");
                    intent.setData(Uri.parse(str));
                    WeixinH5PayActivity.this.startActivity(intent);
                    return true;
                }
                HashMap map = new HashMap();
                map.put("Referer", "https://notice..invalid");
                webView2.loadUrl(str, map);
                return true;
            }

            @Override // android.webkit.WebViewClient
            public void onReceivedSslError(WebView webView2, SslErrorHandler sslErrorHandler, SslError sslError) {
                sslErrorHandler.proceed();
            }
        });
        String stringExtra = getIntent().getStringExtra("mweb_url");
        this.out_trade_no = getIntent().getStringExtra("out_trade_no");
        this.nonce_str = getIntent().getStringExtra("nonce_str");
        this.mProductId = getIntent().getStringExtra("mProductId");
        Log.d("wxPayH5Query", "mweb_url: " + stringExtra);
        Log.d("wxPayH5Query", "out_trade_no: " + this.out_trade_no);
        Log.d("wxPayH5Query", "nonce_str: " + this.nonce_str);
        Log.d("wxPayH5Query", "mProductId: " + this.mProductId);
        HashMap map = new HashMap();
        map.put("Referer", "https://notice..invalid");
        webView.loadUrl(stringExtra, map);
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        new Thread(new Runnable() { // from class: org.appplay.lib.WeixinH5PayActivity.2
            @Override // java.lang.Runnable
            public void run(){
                if (WeixinH5PayActivity.this.isEnterWeixin) {
                    WeixinH5PayActivity.this.wxPayH5Query();
                    WeixinH5PayActivity.this.isEnterWeixin = false;
                }
            }
        }).start();
    }

    public void wxPayH5Query() {
        try {
            Log.d("wxPayH5Query", "nonce_str: " + this.nonce_str);
            TreeMap treeMap = new TreeMap();
            treeMap.put("appid", ReplacableConstants.WX_APPID_DEFAULT);
            treeMap.put("mch_id", ReplacableConstants.WX_PAY_PARTNER_ID);
            treeMap.put("nonce_str", this.nonce_str);
            treeMap.put("out_trade_no", this.out_trade_no);
            treeMap.put("sign_type", "HMAC-SHA256");
            String strCreateSign = createSign("HmacSHA256", treeMap);
            Log.d("wxPayH5Query", "sign: " + strCreateSign);
            treeMap.put("sign", strCreateSign);
            String strHttpPostData = ToolUtils.httpPostData("https://api.mch.weixin.qq.com/pay/orderquery", ToolUtils.getRequestXml(treeMap), null);
            Log.d("wxPayH5Query", "resXml: " + strHttpPostData);
            Map mapDoXMLParse = ToolUtils.doXMLParse(strHttpPostData);
            String str = (String) mapDoXMLParse.get("return_code");
            String str2 = (String) mapDoXMLParse.get("result_code");
            String str3 = (String) mapDoXMLParse.get("trade_state");
            Log.d("wxPayH5Query", "return_code: " + str);
            Log.d("wxPayH5Query", "result_code: " + str2);
            Log.d("wxPayH5Query", "trade_state: " + str3);
            if (str.equals("SUCCESS") && str2.equals("SUCCESS") && str3.equals("SUCCESS")) {
                TPSDKNatives.OnPayResultCatch(1, this.mProductId, "0");
            } else {
                Log.d("wxPayH5Query", "return_msg: " + ((String) mapDoXMLParse.get("return_msg")));
                TPSDKNatives.OnPayResultCatch(0, this.mProductId, "0");
            }
        } catch (Throwable e) {
            Log.d("wxPayH5Query", "Exception: " + e);
            TPSDKNatives.OnPayResultCatch(0, this.mProductId, "0");
        }
        finish();
    }

    private String createSign(String str, SortedMap<Object, Object> sortedMap) {
        StringBuffer stringBuffer = new StringBuffer();
        for (Map.Entry<Object, Object> entry : sortedMap.entrySet()) {
            String str2 = (String) entry.getKey();
            Object value = entry.getValue();
            if (value != null && !"".equals(value) && !"sign".equals(str2) && !"key".equals(str2)) {
                stringBuffer.append(str2 + "=" + value + "&");
            }
        }
        stringBuffer.append("key=" + ReplacableConstants.WX_PAY_KEY);
        if (str.equals("HmacSHA256")) {
            return HMACSHA256.sha256_HMAC(stringBuffer.toString(), ReplacableConstants.WX_PAY_KEY);
        }
        return str.equals("MD5") ? Md5.MD5Encode(stringBuffer.toString(), "UTF-8").toUpperCase() : "";
    }
}
