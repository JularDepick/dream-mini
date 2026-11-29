package org.appplay.minibrowser;

import android.content.Intent;
import android.content.IntentFilter;
import android.os.Bundle;
import android.os.Process;
import android.util.Log;
import com.minitech.miniworld.MiniWorldActivity;
import org.appplay.lib.ActivityUtils;
import org.appplay.lib.AppPlayMetaData;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.NetworkChangedReceiver;
import org.appplay.minishare.OnMiniShareCallback;

public class BrowserActivity extends BaseBrowserActivity implements NetworkChangedReceiver.WebViewCallback {
    private static final String TAG = "share BrowserActivity";
    private boolean fromGameClient;
    private NetworkChangedReceiver networkChangedReceiver;

    public void stop() {
        Intent intent = new Intent(this, (Class<?>) MiniWorldActivity.class);
        intent.addFlags(131072);
        startActivity(intent);
        finish();
    }

    @Override // org.appplay.minibrowser.BaseBrowserActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        this.fromGameClient = !useSingleProcess(Integer.parseInt(AppPlayMetaData.GetMetaData(this, "apiid")));
        super.onCreate(bundle);
        Log.d("share BrowserActivity", "onCreate(): android.os.Process.myPid() = " + Process.myPid());
        this.networkChangedReceiver = new NetworkChangedReceiver().setWebViewCallback(this);
        try {
            registerReceiver(this.networkChangedReceiver, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
        } catch (Throwable th) {
            th.printStackTrace();
        }
        ActivityUtils.addActivity(this);
    }

    @Override // org.appplay.minibrowser.BaseBrowserActivity, android.app.Activity
    protected void onNewIntent(Intent intent) {
        Log.i("share BrowserActivity", "onNewIntent(): ");
        super.onNewIntent(intent);
        if (intent != null) {
            String stringExtra = intent.getStringExtra("platform");
            boolean booleanExtra = intent.getBooleanExtra("successful", false);
            Log.d("share BrowserActivity", "onNewIntent(): platform = " + stringExtra);
            Log.d("share BrowserActivity", "onNewIntent(): successful = " + booleanExtra);
            if (this.jsBridge instanceof OnMiniShareCallback) {
                Log.i("share BrowserActivity", "onNewIntent(): instanceof OnMiniShareCallback");
                ((OnMiniShareCallback) this.jsBridge).onShareResult(stringExtra, booleanExtra);
            }
        }
    }

    @Override // org.appplay.minibrowser.BaseBrowserActivity, android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        if (this.fromGameClient) {
            CommonNatives.CallLuaString("JsBridge:PopFunction()");
        }
        try {
            unregisterReceiver(this.networkChangedReceiver);
            this.networkChangedReceiver = null;
        } catch (Throwable th) {
            th.printStackTrace();
        }
        ActivityUtils.remove(this);
    }

    @Override // org.appplay.minibrowser.BaseBrowserActivity
    protected JsBridge newJsBridge() {
        AppPlayJsBridge appPlayJsBridge = new AppPlayJsBridge(this, this.fromGameClient);
        this.jsBridge = appPlayJsBridge;
        return appPlayJsBridge;
    }

    @Override // org.appplay.minibrowser.BaseBrowserActivity, android.app.Activity
    public void onActivityResult(int i, int i2, Intent intent) {
        super.onActivityResult(i, i2, intent);
        if (this.jsBridge != null) {
            this.jsBridge.onActivityResult(i, i2, intent);
        }
    }

    @Override // org.appplay.lib.NetworkChangedReceiver.WebViewCallback
    public void onNetworkCallback(String str) {
        Log.d("share BrowserActivity", "onNetworkCallback(): networkType = " + str);
        if (this.iBrowser != null) {
            this.iBrowser.callJsMethod("mnw.networkTypeChange(\"" + str + "\")");
        }
    }
}
