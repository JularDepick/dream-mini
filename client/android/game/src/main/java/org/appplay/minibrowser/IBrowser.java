package org.appplay.minibrowser;

import android.content.Intent;
import android.view.View;
/* 已禁用: X5 内核 (com.tencent.smtt). 原 import 为 X5 的 WebView, 现改用 android.webkit.WebView.
import com.tencent.smtt.sdk.WebView;
*/
import android.webkit.WebView;

public interface IBrowser {
    void addRewardItem(int i, int i2);

    void back();

    void callJsMethod(String str);

    void callJsMethod(String str, Object... objArr);

    void forward();

    View getView();

    WebView getWebView();

    void hide();

    void hideBottomBar();

    void hideTopBar();

    void loadUrl(String str);

    void onActivityResult(int i, int i2, Intent intent);

    void onDestroy();

    void onResume();

    void openChargeStore();

    void openMapDetail(String str);

    void openMiniWorksTheme(String str);

    void openRoomsByOwidAndUinRangeOnMobile(String str, String str2);

    void reload();

    IBrowser setOrientation(int i);

    void setShareBtnVisibility(boolean z);

    void show();

    void showBottomBar();

    void showTopBar();

    void startWebViewShare();

    void stop();
}
