package org.appplay.minibrowser;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - missing-return: jadx 让 try/catch 吞掉全部 return, 补默认返回值
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.annotation.SuppressLint;
import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.content.pm.PackageManager;
import android.net.Uri;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.widget.Button;
import android.widget.ImageView;
import android.widget.ProgressBar;
import android.widget.TextView;
/* 已禁用: X5 内核 (com.tencent.smtt). 原 import 全部为 X5 类型, 现改用 android.webkit 的等价类型.
 * 界面与按钮沿用原布局, 行为差异只在 initWebView 里被注释掉的 X5 专有设置项.
import com.tencent.smtt.export.external.interfaces.ConsoleMessage;
import com.tencent.smtt.export.external.interfaces.JsResult;
import com.tencent.smtt.sdk.CookieSyncManager;
import com.tencent.smtt.sdk.DownloadListener;
import com.tencent.smtt.sdk.ValueCallback;
import com.tencent.smtt.sdk.WebChromeClient;
import com.tencent.smtt.sdk.WebSettings;
import com.tencent.smtt.sdk.WebView;
import com.tencent.smtt.sdk.WebViewClient;
*/
import android.webkit.ConsoleMessage;
import android.webkit.CookieManager;
import android.webkit.DownloadListener;
import android.webkit.JsResult;
import android.webkit.ValueCallback;
import android.webkit.WebChromeClient;
import android.webkit.WebSettings;
import android.webkit.WebView;
import android.webkit.WebViewClient;
import org.appplay.lib.CommonNatives;

public class BaseBrowserImpl implements IBrowser, View.OnClickListener {
    private static final int FILECHOOSER_REQUESTCODE = 2396;
    private static final int MSG_CALL_JS_SCRIPT = 11;
    private static final int MSG_CALL_JS_SCRIPT_V = 12;
    private static final int MSG_GO_BACK = 1;
    private static final int MSG_GO_FORWARD = 2;
    private static final int MSG_HIDE = 14;
    private static final int MSG_HIDE_BOTTOM_BAR = 8;
    private static final int MSG_HIDE_SHARE_BTN = 10;
    private static final int MSG_HIDE_TOP_BAR = 6;
    private static final int MSG_LOAD_URL = 13;
    private static final int MSG_RELOAD = 3;
    private static final int MSG_SHOW = 15;
    private static final int MSG_SHOW_BOTTOM_BAR = 7;
    private static final int MSG_SHOW_SHARE_BTN = 9;
    private static final int MSG_SHOW_TOP_BAR = 5;
    private static final int MSG_START_WEB_VIEW_SHARE = 0;
    private static final int MSG_STOP = 4;
    private static final String TAG = "BaseBrowserImpl";
    protected Activity activity;
    private Button btnReload;
    private ImageView imgShareBottom;
    private ImageView imgShareTop;
    private boolean isShareBtnShown;
    protected JsBridge jsBridge;
    private View layoutBottom;
    private View layoutTop;
    private ProgressBar mProgressBar;
    private int orientation;
    private int progressFlag;
    private View space;
    private TextView tvTitle;
    private ValueCallback<Uri> uploadFile;
    private ValueCallback<Uri[]> uploadFileArray;
    private View view;
    private WebView wv;
    private boolean isTopBarShown = true;
    protected int urlOrientation = 10;
    private final Handler handler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: org.appplay.minibrowser.BaseBrowserImpl.2
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            try {
                Log.d("BaseBrowserImpl", "handleMessage(): msg.what = " + message.what);
                switch (message.what) {
                    case 0:
                        BaseBrowserImpl.this.jsBridge.startWebViewShare("", "", BaseBrowserImpl.this.wv.getUrl(), BaseBrowserImpl.this.wv.getTitle(), "");
                        return true;
                    case 1:
                        if (BaseBrowserImpl.this.wv.canGoBack()) {
                            BaseBrowserImpl.this.wv.goBack();
                        }
                        return true;
                    case 2:
                        if (BaseBrowserImpl.this.wv.canGoForward()) {
                            BaseBrowserImpl.this.wv.goForward();
                        }
                        return true;
                    case 3:
                        if (BaseBrowserImpl.this.progressFlag == 100) {
                            BaseBrowserImpl.this.wv.reload();
                        } else {
                            BaseBrowserImpl.this.wv.stopLoading();
                        }
                        return true;
                    case 4:
                        BaseBrowserImpl.this.handleStop();
                        return true;
                    case 5:
                        if (BaseBrowserImpl.this.orientation == 1) {
                            BaseBrowserImpl.this.isTopBarShown = true;
                            BaseBrowserImpl.this.layoutTop.setVisibility(0);
                            if (BaseBrowserImpl.this.isShareBtnShown) {
                                BaseBrowserImpl.this.imgShareTop.setVisibility(0);
                            }
                        }
                        return true;
                    case 6:
                        if (BaseBrowserImpl.this.orientation == 1) {
                            BaseBrowserImpl.this.isTopBarShown = false;
                        }
                        BaseBrowserImpl.this.layoutTop.setVisibility(8);
                        return true;
                    case 7:
                        BaseBrowserImpl.this.layoutBottom.setVisibility(0);
                        if (BaseBrowserImpl.this.isShareBtnShown && BaseBrowserImpl.this.orientation == 2) {
                            BaseBrowserImpl.this.imgShareBottom.setVisibility(0);
                            BaseBrowserImpl.this.space.setVisibility(0);
                        }
                        return true;
                    case 8:
                        BaseBrowserImpl.this.layoutBottom.setVisibility(8);
                        return true;
                    case 9:
                        BaseBrowserImpl.this.isShareBtnShown = true;
                        if (BaseBrowserImpl.this.orientation == 2) {
                            BaseBrowserImpl.this.imgShareBottom.setVisibility(0);
                            BaseBrowserImpl.this.space.setVisibility(0);
                        } else if (BaseBrowserImpl.this.orientation == 1) {
                            BaseBrowserImpl.this.imgShareTop.setVisibility(0);
                            BaseBrowserImpl.this.imgShareBottom.setVisibility(8);
                            BaseBrowserImpl.this.space.setVisibility(8);
                        }
                        return true;
                    case 10:
                        BaseBrowserImpl.this.isShareBtnShown = false;
                        BaseBrowserImpl.this.imgShareTop.setVisibility(8);
                        BaseBrowserImpl.this.imgShareBottom.setVisibility(8);
                        BaseBrowserImpl.this.space.setVisibility(8);
                        return true;
                    case 11:
                        String str = (String) message.obj;
                        BaseBrowserImpl.this.wv.loadUrl("javascript:" + str);
                        return true;
                    case 12:
                        return true;
                    case 13:
                        BaseBrowserImpl.this.handleLoadUrl((String) message.obj);
                        return true;
                    case 14:
                        BaseBrowserImpl.this.handleHide();
                        return true;
                    case 15:
                        BaseBrowserImpl.this.handleShow();
                        return true;
                    default:
                        return false;
                }
            } catch (Throwable th) {
                Log.e("BaseBrowserImpl", "handleMessage(): ", th);
            }
            return false;
        }
    });
    private final DownloadListener downloadListener = new DownloadListener() { // from class: org.appplay.minibrowser.BaseBrowserImpl.3
        public void onDownloadStart(String str, String str2, String str3, String str4, long j) {
            try {
                BaseBrowserImpl.this.activity.startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str)));
            } catch (Exception e) {
                e.printStackTrace();
            }
        }
    };
    private final WebViewClient webViewClient = new WebViewClient() { // from class: org.appplay.minibrowser.BaseBrowserImpl.4
        public boolean shouldOverrideUrlLoading(WebView webView, String str) {
            Log.d("BaseBrowserImpl", "shouldOverrideUrlLoading(): url = " + str);
            if (!str.startsWith("http")) {
                Log.d("BaseBrowserImpl", "shouldOverrideUrlLoading(): 非http开头");
                Intent intent = new Intent("android.intent.action.VIEW", Uri.parse(str));
                boolean z = BaseBrowserImpl.this.activity.getPackageManager().queryIntentActivities(intent, 65536).size() > 0;
                Log.d("BaseBrowserImpl", "shouldOverrideUrlLoading(): hasInstalled = " + z);
                if (z) {
                    BaseBrowserImpl.this.activity.startActivity(intent);
                    return true;
                }
            }
            return false;
        }
    };
    private final WebChromeClient webChromeClient = new WebChromeClient() { // from class: org.appplay.minibrowser.BaseBrowserImpl.5
        @Override // android.webkit.WebChromeClient
        public boolean onConsoleMessage(ConsoleMessage consoleMessage) {
            Log.d("BaseBrowserImpl", "onConsoleMessage(): consoleMessage.message() = " + consoleMessage.message());
            return super.onConsoleMessage(consoleMessage);
        }

        @Override // android.webkit.WebChromeClient
        public boolean onJsAlert(WebView webView, String str, String str2, JsResult jsResult) {
            Log.d("BaseBrowserImpl", "onJsAlert(): view = " + webView);
            Log.d("BaseBrowserImpl", "onJsAlert(): url = " + str);
            Log.d("BaseBrowserImpl", "onJsAlert(): message = " + str2);
            Log.d("BaseBrowserImpl", "onJsAlert(): jsResult = " + jsResult);
            return super.onJsAlert(webView, str, str2, jsResult);
        }

        @Override // android.webkit.WebChromeClient
        public void onProgressChanged(WebView webView, int i) {
            super.onProgressChanged(webView, i);
            Log.d("appplay.lib", "onProgressChanged progress:" + i);
            BaseBrowserImpl.this.activity.setProgress(i * 100);
            if (i == 100) {
                Log.d("appplay.lib", "onProgressChanged ----加载完成----");
                BaseBrowserImpl.this.btnReload.setBackgroundDrawable(BaseBrowserImpl.this.activity.getResources().getDrawable(2131100056));
                BaseBrowserImpl.this.progressFlag = i;
                if (BaseBrowserImpl.this.mProgressBar != null) {
                    BaseBrowserImpl.this.mProgressBar.setVisibility(8);
                    return;
                }
                return;
            }
            Log.d("appplay.lib", "onProgressChanged 加载中");
            BaseBrowserImpl.this.progressFlag = i;
            BaseBrowserImpl.this.btnReload.setBackgroundDrawable(BaseBrowserImpl.this.activity.getResources().getDrawable(2131100059));
            if (BaseBrowserImpl.this.mProgressBar != null) {
                BaseBrowserImpl.this.mProgressBar.setVisibility(0);
                BaseBrowserImpl.this.mProgressBar.setProgress(i);
            }
        }

        @Override // android.webkit.WebChromeClient
        public void onReceivedTitle(WebView webView, String str) {
            super.onReceivedTitle(webView, str);
            Log.d("appplay.lib", "TITLE=" + str);
            BaseBrowserImpl.this.tvTitle.setText(str);
        }

        public boolean onShowFileChooser(WebView webView, ValueCallback<Uri[]> valueCallback, WebChromeClient.FileChooserParams fileChooserParams) {
            Log.i("BaseBrowserImpl", "onShowFileChooser: 5.0+");
            BaseBrowserImpl.this.uploadFileArray = valueCallback;
            BaseBrowserImpl.this.ShowImagePicker();
            return true;
        }

        public void openFileChooser(ValueCallback<Uri> valueCallback, String str, String str2) {
            Log.i("appplay.lib", "openFileChooser 4.1.1:" + valueCallback);
            BaseBrowserImpl.this.uploadFile = valueCallback;
            BaseBrowserImpl.this.ShowImagePicker();
        }

        public void openFileChooser(ValueCallback<Uri> valueCallback, String str) {
            Log.i("appplay.lib", "openFileChooser 3.0" + valueCallback);
            BaseBrowserImpl.this.uploadFile = valueCallback;
            BaseBrowserImpl.this.ShowImagePicker();
        }

        public void openFileChooser(ValueCallback<Uri> valueCallback) {
            Log.i("appplay.lib", "openFileChooser < 3.0" + valueCallback);
            BaseBrowserImpl.this.uploadFile = valueCallback;
            BaseBrowserImpl.this.ShowImagePicker();
        }
    };

    @Override // org.appplay.minibrowser.IBrowser
    public void onResume() {
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void openChargeStore() {
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void openMapDetail(String str) {
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void openMiniWorksTheme(String str) {
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void openRoomsByOwidAndUinRangeOnMobile(String str, String str2) {
    }

    public BaseBrowserImpl(Activity activity, JsBridge jsBridge) {
        this.activity = activity;
        this.jsBridge = jsBridge.setIBrowser(this);
        this.view = LayoutInflater.from(activity).inflate(2131296291, (ViewGroup) null);
        this.layoutTop = this.view.findViewById(2131165289);
        this.tvTitle = (TextView) this.view.findViewById(2131165292);
        this.imgShareTop = (ImageView) this.view.findViewById(2131165285);
        this.layoutBottom = this.view.findViewById(2131165287);
        this.btnReload = (Button) this.view.findViewById(2131165283);
        this.imgShareBottom = (ImageView) this.view.findViewById(2131165284);
        this.space = this.view.findViewById(2131165290);
        this.wv = (WebView) this.view.findViewById(2131165293);
        this.imgShareTop.setOnClickListener(this);
        this.view.findViewById(2131165281).setOnClickListener(this);
        this.view.findViewById(2131165282).setOnClickListener(this);
        this.btnReload.setOnClickListener(this);
        this.imgShareBottom.setOnClickListener(this);
        this.view.findViewById(2131165288).setOnClickListener(this);
        this.mProgressBar = (ProgressBar) this.view.findViewById(2131165738);
        initWebView();
        if (activity.getResources().getConfiguration().orientation == 2) {
            this.orientation = 2;
            this.layoutTop.setVisibility(8);
        } else if (activity.getResources().getConfiguration().orientation == 1) {
            this.orientation = 1;
            this.layoutTop.setVisibility(0);
        }
    }

    protected void setStopText(String str) {
        TextView textView = (TextView) this.view.findViewById(2131165291);
        if (TextUtils.isEmpty(str)) {
            str = "Go Back";
        }
        textView.setText(str);
    }

    @SuppressLint({"SetJavaScriptEnabled"})
    protected void initWebView() {
        WebView webView = this.wv;
        if (webView == null) {
            return;
        }
        webView.setOnTouchListener(new View.OnTouchListener() { // from class: org.appplay.minibrowser.BaseBrowserImpl.1
            @Override // android.view.View.OnTouchListener
            public boolean onTouch(View view, MotionEvent motionEvent) {
                return false;
            }
        });
        webView.addJavascriptInterface(this.jsBridge, "WebViewJavascriptBridge");
        webView.setWebViewClient(this.webViewClient);
        webView.setWebChromeClient(this.webChromeClient);
        webView.setDownloadListener(this.downloadListener);
        if (Build.VERSION.SDK_INT >= 11) {
            webView.removeJavascriptInterface("searchBoxJavaBridge_");
            webView.removeJavascriptInterface("accessibility");
            webView.removeJavascriptInterface("accessibilityTraversal");
        }
        WebSettings settings = webView.getSettings();
        settings.setJavaScriptEnabled(true);
        settings.setAllowFileAccess(false);
        if (Build.VERSION.SDK_INT >= 16) {
            settings.setAllowFileAccessFromFileURLs(false);
            settings.setAllowUniversalAccessFromFileURLs(false);
        }
        settings.setLayoutAlgorithm(WebSettings.LayoutAlgorithm.NARROW_COLUMNS);
        settings.setSupportZoom(true);
        settings.setBuiltInZoomControls(true);
        settings.setUseWideViewPort(true);
        settings.setSupportMultipleWindows(false);
        if (Build.VERSION.SDK_INT >= 11) {
            settings.setDisplayZoomControls(false);
        }
        settings.setLoadWithOverviewMode(true);
        settings.setAppCacheEnabled(true);
        settings.setDatabaseEnabled(true);
        settings.setDomStorageEnabled(true);
        settings.setGeolocationEnabled(true);
        /* 已禁用: X5 内核 (com.tencent.smtt) 专有设置项, android.webkit.WebSettings 没有对应 API.
         * 缓存上限/数据库路径/插件与渲染优先级交给系统 WebView 自行决定, 不影响页面渲染与界面按钮.
        settings.setAppCacheMaxSize(Long.MAX_VALUE);
        settings.setAppCachePath(this.activity.getDir("appcache", 0).getPath());
        settings.setDatabasePath(this.activity.getDir("databases", 0).getPath());
        settings.setGeolocationDatabasePath(this.activity.getDir("geolocation", 0).getPath());
        settings.setPluginState(WebSettings.PluginState.ON_DEMAND);
        settings.setRenderPriority(WebSettings.RenderPriority.HIGH);
        */
        settings.setUserAgentString(settings.getUserAgentString() + " MiniWorldGame/" + getAppVersion() + " ChannelId/" + getGameApiId());
        /* 已禁用: X5 内核 (com.tencent.smtt) 的 CookieSyncManager, 改用系统 CookieManager 落盘.
        CookieSyncManager.createInstance(this.activity);
        CookieSyncManager.getInstance().sync();
        */
        CookieManager cookieManager = CookieManager.getInstance();
        cookieManager.setAcceptCookie(true);
        cookieManager.flush();
    }

    @Override // org.appplay.minibrowser.IBrowser
    public WebView getWebView() {
        return this.wv;
    }

    @Override // org.appplay.minibrowser.IBrowser
    public IBrowser setOrientation(int i) {
        Log.d("BaseBrowserImpl", "setOrientation(): orientation = " + i);
        this.orientation = i;
        if (i == 2) {
            hideTopBar();
        } else if (i == 1 && this.isTopBarShown) {
            showTopBar();
        }
        setShareBtnVisibility(this.isShareBtnShown);
        return this;
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void setShareBtnVisibility(boolean z) {
        this.isShareBtnShown = z;
        this.handler.sendEmptyMessage(z ? 9 : 10);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void showTopBar() {
        this.handler.sendEmptyMessage(5);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void hideTopBar() {
        this.handler.sendEmptyMessage(6);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void showBottomBar() {
        this.handler.sendEmptyMessage(7);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void hideBottomBar() {
        this.handler.sendEmptyMessage(8);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public View getView() {
        return this.view;
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void loadUrl(String str) {
        Log.d("BaseBrowserImpl", "onCreate(): url = " + str);
        Message messageObtain = Message.obtain();
        messageObtain.obj = str;
        messageObtain.what = 13;
        this.handler.sendMessage(messageObtain);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void callJsMethod(String str) {
        Log.d("BaseBrowserImpl", "callJsMethod(): jsMethod = " + str);
        Message messageObtain = Message.obtain();
        messageObtain.obj = str;
        messageObtain.what = 11;
        this.handler.sendMessage(messageObtain);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void callJsMethod(String str, Object... objArr) {
        this.wv.loadUrl("javascript:" + String.format(str, objArr));
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void reload() {
        this.handler.sendEmptyMessage(3);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void back() {
        this.handler.sendEmptyMessage(1);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void forward() {
        this.handler.sendEmptyMessage(2);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void stop() {
        this.handler.sendEmptyMessage(4);
    }

    protected static String getQueryParameter(String str, String str2) {
        for (String str3 : str.substring(str.lastIndexOf("?") + 1).split("&")) {
            String str4 = str3.split("=")[0];
            if (str4 != null && str4.equals(str2)) {
                return str3.split("=")[1];
            }
        }
        return null;
    }

    protected void handleLoadUrl(String str) {
        String queryParameter = getQueryParameter(str, "portrait");
        if (TextUtils.equals(queryParameter, "1")) {
            this.urlOrientation = 7;
        } else if (TextUtils.equals(queryParameter, "2")) {
            this.urlOrientation = 6;
        } else {
            this.urlOrientation = 10;
        }
        this.activity.setRequestedOrientation(this.urlOrientation);
        if (TextUtils.isEmpty(str)) {
            return;
        }
        this.wv.getSettings().setJavaScriptEnabled(!str.startsWith("file://"));
        this.wv.loadUrl(str);
    }

    protected void handleStop() {
        this.wv.stopLoading();
        this.activity.finish();
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void startWebViewShare() {
        this.handler.sendEmptyMessage(0);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void addRewardItem(int i, int i2) {
        String str = "JsBridge:addRewardItem(" + i + ", " + i2 + ");";
        Log.d("BaseBrowserImpl", "addRewardItem(): lua = " + str);
        CommonNatives.CallLuaString(str);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void show() {
        this.handler.sendEmptyMessage(15);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void hide() {
        this.handler.sendEmptyMessage(14);
    }

    protected void handleShow() {
        this.view.setVisibility(0);
    }

    protected void handleHide() {
        this.view.setVisibility(8);
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        int id = view.getId();
        if (id == 2131165281) {
            this.handler.sendEmptyMessage(1);
            return;
        }
        if (id == 2131165282) {
            this.handler.sendEmptyMessage(2);
            return;
        }
        if (id == 2131165283) {
            this.handler.sendEmptyMessage(3);
            return;
        }
        if (id == 2131165288) {
            this.handler.sendEmptyMessage(4);
        } else if (id == 2131165285 || id == 2131165284) {
            this.handler.sendEmptyMessage(0);
        }
    }

    private String getAppVersion() {
        try {
            return this.activity.getPackageManager().getPackageInfo(this.activity.getPackageName(), 0).versionName;
        } catch (PackageManager.NameNotFoundException e) {
            e.printStackTrace();
            return "";
        }
    }

    private int getGameApiId() {
        String strGetMetaData = GetMetaData(this.activity, "apiid");
        int i = !TextUtils.isEmpty(strGetMetaData) ? Integer.parseInt(strGetMetaData) : 0;
        Log.d("appplay.lib", "apiId " + i);
        return i;
    }

    public String GetMetaData(Context context, String str) {
        try {
            return String.valueOf(context.getPackageManager().getApplicationInfo(context.getPackageName(), 128).metaData.get(str));
        } catch (PackageManager.NameNotFoundException e) {
            e.printStackTrace();
            return "";
        } catch (Throwable th) {
            th.printStackTrace();
            return "";
        }
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void onDestroy() {
        try {
            if (this.wv != null) {
                this.wv.stopLoading();
                ViewGroup viewGroup = (ViewGroup) this.wv.getParent();
                if (viewGroup != null) {
                    viewGroup.removeView(this.wv);
                }
                this.wv.getSettings().setJavaScriptEnabled(false);
                /* 已禁用: X5 内核 (com.tencent.smtt) 的 WebView.clearView, android.webkit.WebView 无此方法,
                 * destroy() 已足够释放渲染视图.
                this.wv.clearView();
                */
                this.wv.removeAllViews();
                this.wv.destroy();
            }
        } catch (Throwable unused) {
        }
    }

    public void ShowImagePicker() {
        Intent intent = new Intent("android.intent.action.PICK");
        intent.setType("image/*");
        this.activity.startActivityForResult(intent, 2396);
    }

    @Override // org.appplay.minibrowser.IBrowser
    public void onActivityResult(int i, int i2, Intent intent) {
        if (i2 != -1) {
            if (i2 == 0) {
                if (this.uploadFileArray != null) {
                    this.uploadFileArray.onReceiveValue(null);
                    this.uploadFileArray = null;
                }
                if (this.uploadFile != null) {
                    this.uploadFile.onReceiveValue(null);
                    this.uploadFile = null;
                    return;
                }
                return;
            }
            return;
        }
        if (i != 2396) {
            return;
        }
        if (this.uploadFileArray != null) {
            this.uploadFileArray.onReceiveValue(intent == null ? null : new Uri[]{intent.getData()});
            this.uploadFileArray = null;
        } else if (this.uploadFile != null) {
            this.uploadFile.onReceiveValue(intent == null ? null : intent.getData());
            this.uploadFile = null;
        }
    }
}
