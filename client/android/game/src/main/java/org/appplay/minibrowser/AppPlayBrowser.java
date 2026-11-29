package org.appplay.minibrowser;

import android.app.Activity;
import android.content.IntentFilter;
import android.graphics.Point;
import android.view.Display;
import android.view.View;
import android.view.ViewGroup;
import org.appplay.lib.AppPlayBaseActivity;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.NetworkChangedReceiver;

public class AppPlayBrowser extends BaseBrowserImpl implements NetworkChangedReceiver.WebViewCallback {
    private NetworkChangedReceiver networkChangedReceiver;
    private ViewGroup vg;

    public AppPlayBrowser(Activity activity, JsBridge jsBridge) {
        super(activity, jsBridge);
        setStopText(CommonNatives.GetS(7300, new Object[0]));
    }

    public AppPlayBrowser setSize(int i, int i2, int i3, int i4) {
        if (i < 0) {
            i = 0;
        }
        if (i2 < 0) {
            i2 = 0;
        }
        View view = getView();
        Display defaultDisplay = this.activity.getWindowManager().getDefaultDisplay();
        Point point = new Point();
        defaultDisplay.getSize(point);
        if (i3 == 0 || i4 == 0) {
            view.setPadding(0, 0, 0, 0);
        } else {
            int i5 = (point.x - i) - i3;
            int i6 = (point.y - i2) - i4;
            if (i5 < 0) {
                i5 = 0;
            }
            if (i6 < 0) {
                i6 = 0;
            }
            view.setPadding(i, i2, i5, i6);
        }
        return this;
    }

    public AppPlayBrowser setParentView(ViewGroup viewGroup) {
        this.vg = viewGroup;
        return this;
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void loadUrl(String str) {
        super.loadUrl(str);
        initWebView();
        if (this.networkChangedReceiver == null) {
            this.networkChangedReceiver = new NetworkChangedReceiver().setWebViewCallback(this);
        }
        this.activity.registerReceiver(this.networkChangedReceiver, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
        try {
            this.vg.addView(getView());
        } catch (Throwable unused) {
        }
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl
    protected void handleShow() {
        super.handleShow();
        if (this.activity instanceof AppPlayBaseActivity) {
            this.activity.setRequestedOrientation(this.urlOrientation);
        }
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl
    protected void handleHide() {
        super.handleHide();
        if (this.activity instanceof AppPlayBaseActivity) {
            this.activity.setRequestedOrientation(6);
        }
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl
    protected void handleStop() {
        this.vg.removeView(getView());
        getWebView().stopLoading();
        this.activity.setRequestedOrientation(6);
        super.onDestroy();
        this.activity.unregisterReceiver(this.networkChangedReceiver);
        CommonNatives.CallLuaString("ClientMgr:setPause(false);");
    }

    @Override // org.appplay.lib.NetworkChangedReceiver.WebViewCallback
    public void onNetworkCallback(String str) {
        callJsMethod("mnw.networkTypeChange(\"" + str + "\")");
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void hide() {
        super.hide();
        if (this.activity instanceof AppPlayBaseActivity) {
            this.activity.setRequestedOrientation(6);
        }
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void openChargeStore() {
        CommonNatives.CallLuaString("JsBridge:OpenStoreFrameMiniCoin();");
        hide();
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void openMapDetail(String str) {
        CommonNatives.CallLuaString("JsBridge:OpenMiniWorksArchiveInfoFrame(" + str + ");");
        hide();
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void openRoomsByOwidAndUinRangeOnMobile(String str, String str2) {
        CommonNatives.CallLuaString("JsBridge:OpenRoomsByOwidAndUinRangeOnMobile(\"" + str + "\", \"" + str2 + "\");");
        hide();
    }

    @Override // org.appplay.minibrowser.BaseBrowserImpl, org.appplay.minibrowser.IBrowser
    public void openMiniWorksTheme(String str) {
        CommonNatives.CallLuaString("JsBridge:OpenMiniWorksTheme(\"" + str + "\");");
        hide();
    }
}
