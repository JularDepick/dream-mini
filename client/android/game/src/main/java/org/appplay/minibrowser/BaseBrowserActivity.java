package org.appplay.minibrowser;

import android.app.Activity;
import android.content.Intent;
import android.content.res.Configuration;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.text.TextUtils;
import android.util.Log;
import android.view.KeyEvent;
import android.view.View;
import android.view.ViewGroup;
/* 已禁用: X5 内核 (com.tencent.smtt). 原 import 为 X5 的 ValueCallback / WebView,
 * 现改用 android.webkit 的同名等价类型.
import com.tencent.smtt.sdk.ValueCallback;
import com.tencent.smtt.sdk.WebView;
*/
import android.webkit.ValueCallback;
import android.webkit.WebView;

public class BaseBrowserActivity extends Activity {
    private static final int FILECHOOSER_REQUESTCODE = 1;
    private static final String TAG = "BaseBrowserActivity";
    protected IBrowser iBrowser;
    protected JsBridge jsBridge;
    private Runnable mDestroyRunnable = new Runnable() { // from class: org.appplay.minibrowser.BaseBrowserActivity.2
        @Override // java.lang.Runnable
        public void run() {
            Log.d("BaseBrowserActivity", "Runnable webview will be destroy");
            BaseBrowserActivity.this.onDestroy();
        }
    };
    private Handler mHandler;
    private ViewGroup mParentLayout;
    private ValueCallback<Uri> uploadFile;
    private ValueCallback<Uri[]> uploadFileArray;

    protected static boolean useSingleProcess(int i) {
        return i == 303 || i == 310 || i == 313 || i == 399;
    }

    protected JsBridge newJsBridge() {
        JsBridge jsBridge = new JsBridge(this);
        this.jsBridge = jsBridge;
        return jsBridge;
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        WebView webView;
        if (i == 4 && (webView = ((BaseBrowserImpl) this.iBrowser).getWebView()) != null && webView.canGoBack()) {
            webView.goBack();
            return true;
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (Build.VERSION.SDK_INT >= 19) {
            getWindow().getDecorView().setSystemUiVisibility(5894);
            final View decorView = getWindow().getDecorView();
            decorView.setOnSystemUiVisibilityChangeListener(new View.OnSystemUiVisibilityChangeListener() { // from class: org.appplay.minibrowser.BaseBrowserActivity.1
                @Override // android.view.View.OnSystemUiVisibilityChangeListener
                public void onSystemUiVisibilityChange(int i) {
                    if ((i & 4) == 0) {
                        decorView.setSystemUiVisibility(5894);
                    }
                }
            });
        }
        this.mHandler = new Handler();
        this.iBrowser = new BaseBrowserImpl(this, newJsBridge());
        setContentView(this.iBrowser.getView());
        loadUrl(getIntent());
    }

    private void loadUrl(Intent intent) {
        if (intent == null) {
            finish();
            return;
        }
        String stringExtra = intent.hasExtra("url") ? intent.getStringExtra("url") : null;
        if (TextUtils.isEmpty(stringExtra)) {
            finish();
        } else {
            this.iBrowser.loadUrl(stringExtra);
        }
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        loadUrl(intent);
    }

    @Override // android.app.Activity
    public void onBackPressed() {
        if (this.mHandler != null) {
            this.mHandler.postDelayed(this.mDestroyRunnable, 1000L);
        }
        super.onBackPressed();
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        this.iBrowser.setOrientation(configuration.orientation);
    }

    @Override // android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent) {
        if (this.iBrowser != null) {
            this.iBrowser.onActivityResult(i, i2, intent);
        }
    }

    @Override // android.app.Activity
    public void onDestroy() {
        try {
            super.onDestroy();
            if (this.mHandler != null) {
                this.mHandler.removeCallbacks(this.mDestroyRunnable);
            }
            this.iBrowser.onDestroy();
            this.mHandler = null;
        } catch (Throwable unused) {
        }
    }
}
