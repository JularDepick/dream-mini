package com.minitech.miniworld;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.os.Bundle;
import android.view.KeyEvent;
import android.widget.TextView;
/* 已禁用: X5 内核 (com.tencent.smtt). 原 import 为 X5 的 WebSettings / WebView / WebViewClient,
 * 现改用 android.webkit 的同名等价类型; 布局 activity_privacy_contract.xml 不改动.
import com.tencent.smtt.sdk.WebSettings;
import com.tencent.smtt.sdk.WebView;
import com.tencent.smtt.sdk.WebViewClient;
*/
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import java.io.ByteArrayOutputStream;
import java.io.InputStream;

public class PrivacyContractActivity extends Activity {
    private TextView mTvContent;
    private WebView webView;

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(2131296286);
        setTitle("隐私政策");
        this.webView = (WebView) findViewById(2131165735);
        this.webView.setWebViewClient(new WebViewClient());
        this.webView.setScrollBarStyle(0);
        WebSettings settings = this.webView.getSettings();
        settings.setJavaScriptEnabled(true);
        settings.setDefaultTextEncodingName("UTF-8");
        settings.setSupportZoom(true);
        settings.setBuiltInZoomControls(true);
        settings.setUseWideViewPort(true);
        settings.setLoadWithOverviewMode(true);
        this.webView.loadUrl("file:///android_asset/privacy_policy.html");
    }

    public static void show(Context context) {
        context.startActivity(new Intent(context, (Class<?>) PrivacyContractActivity.class));
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        if (keyEvent.getAction() == 0 && i == 4) {
            try {
                if (this.webView != null && this.webView.canGoBack()) {
                    this.webView.goBack();
                } else {
                    super.onKeyDown(i, keyEvent);
                }
                return true;
            } catch (Exception unused) {
                return true;
            }
        }
        return super.onKeyDown(i, keyEvent);
    }

    private String generateContent(Activity activity) {
        try {
            InputStream inputStreamOpen = activity.getAssets().open("privacy_policy.html");
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            byte[] bArr = new byte[1024];
            while (true) {
                int i = inputStreamOpen.read(bArr);
                if (i != -1) {
                    byteArrayOutputStream.write(bArr, 0, i);
                } else {
                    byteArrayOutputStream.flush();
                    String string = byteArrayOutputStream.toString();
                    try {
                        inputStreamOpen.close();
                        byteArrayOutputStream.close();
                        return string;
                    } catch (Exception unused) {
                        return string;
                    }
                }
            }
        } catch (Exception unused2) {
            return "";
        }
    }
}
