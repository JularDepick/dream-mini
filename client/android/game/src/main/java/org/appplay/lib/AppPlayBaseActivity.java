package org.appplay.lib;

import org.appplay.common.ReplacableConstants;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - bogus-throws: jadx 误加 throws, 方法体并不抛出该受检异常
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.ActivityManager;
import android.content.Context;
import android.content.Intent;
import android.content.res.Configuration;
import android.location.Location;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Message;
import android.os.Process;
import android.os.Vibrator;
import android.support.v4.app.ActivityCompat;
import android.telephony.TelephonyManager;
import android.text.ClipboardManager;
import android.text.TextUtils;
import android.util.Log;
import android.view.KeyEvent;
import android.view.WindowManager;
import android.widget.RelativeLayout;
import com.firstopenglproject.android.FirstOpenGLProjectRenderer;
import com.minitech.miniworld.SplashActivity;
import com.minitech.miniworld.permissions.PermissionsActivity;
import com.minitech.miniworld.permissions.PermissionsChecker;
/* 已禁用: Mob 推送 (com.mob / com.mob.pushsdk) 与 Bugly (com.tencent.bugly).
import com.mob.MobSDK;
import com.mob.pushsdk.MobPush;
import com.mob.pushsdk.MobPushCallback;
import com.mob.pushsdk.MobPushCustomMessage;
import com.mob.pushsdk.MobPushNotifyMessage;
import com.mob.pushsdk.MobPushReceiver;
import com.tencent.bugly.crashreport.CrashReport;
*/
import com.tencent.mm.opensdk.modelmsg.SendAuth;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
/* 已禁用: X5 内核 (com.tencent.smtt) 与 TalkingData (com.tendcloud). 原 import 如下.
import com.tencent.smtt.sdk.QbSdk;
import com.tendcloud.tenddata.TDGAAccount;
import com.tendcloud.tenddata.TDGAItem;
import com.tendcloud.tenddata.TDGAVirtualCurrency;
import com.tendcloud.tenddata.TalkingDataGA;
*/
import java.util.HashMap;
import java.util.List;
import org.appplay.cameralib.CameraActivity;
import org.appplay.minibrowser.AppPlayBrowser;
import org.appplay.minibrowser.AppPlayJsBridge;
import org.appplay.minibrowser.BrowserActivity;
import org.appplay.minishare.MiniShare;
import org.appplay.platformad.AdSdk;
import org.appplay.platformsdk.PlatformSDK;
import org.appplay.platformsdk.ShouQ;
import org.appplay.platformsdk.TMobileSDK;
import org.appplay.platformsdk.TPSDK;
import org.fmod.FMOD;

public class AppPlayBaseActivity extends GameBaseActivity {
    private static final int ARCAMERA_ACTIVITY_REQUEST_CODE = 200;
    private static final String TAG = "AppPlayBaseActivity";
    /* 已禁用: TalkingData (com.tendcloud). 账号对象类型来自 SDK.
    private static TDGAAccount account = null;
    */
    private static AdSdk mAdSdk = null;
    private static ConnectivityManager mConnectivityManager = null;
    private static ShouQ mShouQ = null;
    private static float msBrightness = 1.0f;
    private static Handler msHandler = null;
    public static String sLibSO_Dir = "";
    public static String sLibSO_Filename = "";
    private static String sLibSO_Name = "AppPlayJNI";
    public static AppPlayBaseActivity sTheActivity = null;
    public static String sVersion_Dir = "";
    public static String sVersion_Filename = "";
    public static String sVersion_Filename_Temp = "";
    private AppPlayBrowser iBrowser;
    public RelativeLayout mFramelayout;
    public AppPlayUpdateLayout mUpdateView = null;
    public UpdateManager Updatemanager = null;
    private boolean mIsAppForeground = true;
    public AppPlayDns mAppPlayDns = null;

    public static Location GetCurLocation() {
        return null;
    }

    public static int HasTPPay() {
        return 1;
    }

    public static boolean hasBuiltWithARM64() {
        return false;
    }

    public static void showToast(final String str) {
        sBaseActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.1
            @Override // java.lang.Runnable
            public void run() {
                ToastCompat.makeText((Context) AppPlayBaseActivity.sBaseActivity, (CharSequence) str, 0).show();
            }
        });
    }

    public static void bringTheGLViewToFront() {
        sTheActivity.mFramelayout.bringToFront();
    }

    public static void takeARAvatar(final String str, final int i, final boolean z) {
        Log.i("AppPlayBaseActivity", "takeARAvatar");
        if (Build.VERSION.SDK_INT >= 23 && PermissionsChecker.lacksPermissions(sTheActivity, "android.permission.CAMERA")) {
            PermissionsActivity.startActivityForResultWithCamare(sTheActivity, 789, str, i, z, "android.permission.CAMERA");
        } else {
            sTheActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.2
                @Override // java.lang.Runnable
                public void run() {
                    Intent intent = new Intent(AppPlayBaseActivity.sBaseActivity, (Class<?>) CameraActivity.class);
                    intent.putExtra("image_filename", str);
                    intent.putExtra("photograph_mode", i);
                    intent.putExtra("clear_old", z);
                    AppPlayBaseActivity.sBaseActivity.startActivityForResult(intent, 200);
                    AppPlayBaseActivity.sBaseActivity.overridePendingTransition(2130771982, 2130771983);
                }
            });
        }
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        if (this.iBrowser != null) {
            this.iBrowser.setOrientation(configuration.orientation);
        }
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        sTheActivity = this;
        HideNavigationBar();
        FirstOpenGLProjectRenderer.loadObj2Buffer(getApplicationContext());
        super.onCreate(bundle);
        /* 已禁用: X5 内核 (com.tencent.smtt) 预初始化, 浏览器改用系统 WebView.
        initX5();
        */
        /* 已禁用: TalkingData (com.tendcloud)
        TalkingDataGA.init(this, "3BEA2EB54576BF421EFB125C56D5EB52", "mini_ccyxcps");
        */
        this.mAppPlayDns = new AppPlayDns(this);
        this.mAppPlayDns.InitHttpDns();
        AppPlayMetaData.Initlize(getApplicationContext());
        msHandler = new Handler(new Handler.Callback() { // from class: org.appplay.lib.AppPlayBaseActivity.3
            @Override // android.os.Handler.Callback
            public boolean handleMessage(Message message) {
                if (message.what != 1) {
                    return false;
                }
                WindowManager.LayoutParams attributes = AppPlayBaseActivity.sTheActivity.getWindow().getAttributes();
                if (message.arg1 <= 0) {
                    attributes.screenBrightness = -1.0f;
                } else {
                    attributes.screenBrightness = message.arg1 / 100.0f;
                }
                AppPlayBaseActivity.sTheActivity.getWindow().setAttributes(attributes);
                return true;
            }
        });
        getWindow().addFlags(128);
        WindowManager.LayoutParams attributes = getWindow().getAttributes();
        attributes.screenBrightness = -1.0f;
        getWindow().setAttributes(attributes);
    }

    public void handleMobPush() {
        /* 已禁用: Mob 推送 (com.mob / com.mob.pushsdk). 隐私授权、消息接收器注册与注册 ID 获取全部停用,
         * 方法保留以便恢复.
        MobSDK.submitPolicyGrantResult(true, null);
        MobPush.addPushReceiver(new MobPushReceiver() { // from class: org.appplay.lib.AppPlayBaseActivity.4
            public void onCustomMessageReceive(Context context, MobPushCustomMessage mobPushCustomMessage) {
                Log.d("AppPlayBaseActivity", "onCustomMessageReceive: " + mobPushCustomMessage.getContent());
            }

            public void onNotifyMessageReceive(Context context, MobPushNotifyMessage mobPushNotifyMessage) {
                Log.d("AppPlayBaseActivity", "onNotifyMessageReceive: " + mobPushNotifyMessage.getContent());
            }

            public void onNotifyMessageOpenedReceive(Context context, MobPushNotifyMessage mobPushNotifyMessage) {
                Log.d("AppPlayBaseActivity", "onNotifyMessageOpenedReceive: " + mobPushNotifyMessage.getContent());
            }

            public void onTagsCallback(Context context, String[] strArr, int i, int i2) {
                Log.d("AppPlayBaseActivity", "onTagsCallback: " + strArr);
            }

            public void onAliasCallback(Context context, String str, int i, int i2) {
                Log.d("AppPlayBaseActivity", "onAliasCallback: " + str);
            }
        });
        Log.i("AppPlayBaseActivity", "getRegistrationId(): ");
        MobPush.getRegistrationId(new MobPushCallback<String>() { // from class: org.appplay.lib.AppPlayBaseActivity.5
            public void onCallback(String str) {
                System.out.println("AppPlayBaseActivity getRegistrationId#onCallback(): " + str);
            }
        });
        */
        Log.i("AppPlayBaseActivity", "Mob 推送已禁用, handleMobPush 跳过");
    }

    public void handleDeepLinkFromGunElite() {
        Log.d("AppPlayBaseActivity", "handleDeepLinkFromGunElite: start.");
        Intent intent = getIntent();
        if (intent != null) {
            Uri data = intent.getData();
            if (data != null) {
                Log.d("AppPlayBaseActivity", "Uri: " + data);
                String queryParameter = data.getQueryParameter("id");
                if (queryParameter != null && msUniqueDeviceID != null) {
                    Log.d("AppPlayBaseActivity", "id: " + queryParameter + ", DeviceId: " + msUniqueDeviceID);
                    StringBuffer stringBuffer = new StringBuffer();
                    stringBuffer.append("statisticsGameEventNew(");
                    stringBuffer.append(45001);
                    stringBuffer.append(",");
                    stringBuffer.append("\"" + queryParameter + "\"");
                    stringBuffer.append(",");
                    stringBuffer.append("\"" + msUniqueDeviceID + "\"");
                    stringBuffer.append(");");
                    Log.d("AppPlayBaseActivity", "Invoke: " + stringBuffer.toString());
                    CommonNatives.CallLuaString(stringBuffer.toString());
                }
            } else {
                Log.d("AppPlayBaseActivity", "uri is null.");
            }
        } else {
            Log.d("AppPlayBaseActivity", "intent is null.");
        }
        Log.d("AppPlayBaseActivity", "handleDeepLinkFromGunElite: end.");
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onStop() {
        super.onStop();
        AppPlayNatives.nativeOnStop();
        if (_IsAppOnForeground()) {
            return;
        }
        this.mIsAppForeground = false;
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onStart() {
        super.onStart();
        AppPlayNatives.nativeOnStart();
    }

    @Override // android.app.Activity
    protected void onRestart() {
        super.onRestart();
    }

    @Override // android.app.Activity, android.view.Window.Callback
    public void onWindowFocusChanged(boolean z) {
        super.onWindowFocusChanged(z);
        if (z) {
            HideNavigationBar();
        }
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onPause() {
        super.onPause();
        /* 已禁用: TalkingData (com.tendcloud)
        TalkingDataGA.onPause(this);
        */
        if (this.TheGLView != null) {
            this.TheGLView.onPause();
        }
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onResume() {
        super.onResume();
        /* 已禁用: TalkingData (com.tendcloud)
        TalkingDataGA.onResume(this);
        */
        if (!this.mIsAppForeground) {
            if (PlatformSDK.sThePlatformSDK != null) {
                PlatformSDK.sThePlatformSDK.OnResume();
            }
            this.mIsAppForeground = true;
        }
        if (this.TheGLView != null) {
            this.TheGLView.onResume();
        }
        if (this.iBrowser != null) {
            this.iBrowser.onResume();
        }
        HideNavigationBar();
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    public void onDestroy() {
        super.onDestroy();
        if (mAdSdk != null) {
            mAdSdk.OnDestroy();
        }
        FMOD.close();
        AppPlayNatives.nativeOnTerm();
        if (PlatformSDK.sThePlatformSDK != null) {
            PlatformSDK.sThePlatformSDK.Term();
        }
        MyExit();
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        if (i != 4) {
            switch (i) {
            }
        } else if (PlatformSDK.sThePlatformSDK != null) {
            PlatformSDK.sThePlatformSDK.OnExist();
            return true;
        }
        return super.onKeyDown(i, keyEvent);
    }

    @Override // org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent) {
        super.onActivityResult(i, i2, intent);
        if (this.iBrowser != null) {
            this.iBrowser.onActivityResult(i, i2, intent);
        }
        if (i == 200 && i2 == -1) {
            if (intent == null) {
                showToast(CommonNatives.GetS(20298, new Object[0]) + "(100)");
                return;
            }
            String stringExtra = intent.getStringExtra("qrcode_value");
            if (!TextUtils.isEmpty(stringExtra)) {
                intent.putExtra("qrcode", stringExtra);
                super.onActivityResult(1467125467, i2, intent);
                return;
            }
            String stringExtra2 = intent.getStringExtra("camera_file_path");
            if (stringExtra2 == null) {
                showToast(CommonNatives.GetS(20298, new Object[0]) + "(200)");
                return;
            }
            if (!stringExtra2.isEmpty()) {
                AppPlayNatives.onARCameraAvatar(stringExtra2, intent.getIntExtra("photograph_mode", 3));
                return;
            }
            showToast(CommonNatives.GetS(20298, new Object[0]) + "(300)");
        }
    }

    private boolean _IsOpenGLES20Valied() {
        return ((ActivityManager) getSystemService("activity")).getDeviceConfigurationInfo().reqGlEsVersion >= 131072;
    }

    private void _SetPackageName() {
        super.DoSetPackageName();
    }

    private boolean _IsAppOnForeground() {
        ActivityManager activityManager = (ActivityManager) getApplicationContext().getSystemService("activity");
        String packageName = getApplicationContext().getPackageName();
        List<ActivityManager.RunningAppProcessInfo> runningAppProcesses = activityManager.getRunningAppProcesses();
        if (runningAppProcesses == null) {
            return false;
        }
        for (ActivityManager.RunningAppProcessInfo runningAppProcessInfo : runningAppProcesses) {
            if (runningAppProcessInfo.processName.equals(packageName) && runningAppProcessInfo.importance == 100) {
                return true;
            }
        }
        return false;
    }

    public void initX5() {
        /* 已禁用: X5 内核 (com.tencent.smtt). 内嵌浏览器已改用系统 WebView, 不再预下载与初始化 X5 内核.
        QbSdk.initX5Environment(getApplicationContext(), new QbSdk.PreInitCallback() { // from class: org.appplay.lib.AppPlayBaseActivity.6
            public void onCoreInitFinished() {
            }

            public void onViewInitFinished(boolean z) {
                Log.d("appplay.lib", "x5webview onViewInitFinished is " + z);
            }
        });
        */
        Log.d("appplay.lib", "X5 已禁用, initX5 跳过");
    }

    @Override // org.appplay.lib.GameBaseActivity
    protected void HideNavigationBar() {
        if (this.TheGLView == null) {
            super.HideNavigationBar();
        } else if (this.TheGLView.getEditText().getVisibility() == 0) {
            Log.i("AppPlayBaseActivity", "HideNavigationBar(): edit text visible");
        } else {
            Log.i("AppPlayBaseActivity", "HideNavigationBar(): ");
            super.HideNavigationBar();
        }
    }

    public void Show_UpdateView() {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.7
            @Override // java.lang.Runnable
            public void run() {
                AppPlayBaseActivity.this.mUpdateView = new AppPlayUpdateLayout(AppPlayBaseActivity.sTheActivity, 2131296290);
                AppPlayBaseActivity.this.setContentView(AppPlayBaseActivity.this.mUpdateView);
                AppPlayBaseActivity.this.mUpdateView.CheckVersion();
            }
        });
    }

    public void Show_GLView() {
        DoSetPackageName();
        sLibSO_Dir = msPackageDataDir;
        sLibSO_Filename = msPackageDataDir + "/lib" + sLibSO_Name + ".so";
        sVersion_Dir = msPackageDataDir;
        StringBuilder sb = new StringBuilder();
        sb.append(msPackageDataDir);
        sb.append("/version.xml");
        sVersion_Filename = sb.toString();
        sVersion_Filename_Temp = msPackageDataDir + "/version_Temp.xml";
        Log.d("GLTrace", "1 gles20 check");
        if (_IsOpenGLES20Valied()) {
            Log.d("GLTrace", "2 gles ok, nativeInit");
            AppPlayNatives.nativeInit(msPkgSourcePath, msPackageDataDir, getMNO());
            Log.d("GLTrace", "3 nativeInit done");
            setContentView(2131296288);
            Log.d("GLTrace", "4 contentView set");
            this.mFramelayout = (RelativeLayout) findViewById(2131165608);
            this.TheGLView = (AppPlayGLView) findViewById(2131165607);
            Log.d("GLTrace", "5 views: frame=" + this.mFramelayout + " gl=" + this.TheGLView);
            this.TheGLView.setActivity(this);
            Log.d("GLTrace", "6 setActivity done");
            this.TheGLView.createAssistantView(this.mFramelayout);
            Log.d("GLTrace", "7 assistant done");
            new UpdateManager(this).checkUpdate();
            Log.d("GLTrace", "8 checkUpdate done");
            if (this.mUpdateView != null) {
                this.mUpdateView.setVisibility(8);
            }
            runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.8
                @Override // java.lang.Runnable
                public void run() {
                    TPSDK.sThePlatformSDK = new TMobileSDK(AppPlayBaseActivity.sTheActivity);
                    if (TPSDK.sThePlatformSDK != null) {
                        TPSDK.sThePlatformSDK.Init();
                    } else {
                        Log.d("AppPlayBaseActivity", "new GoogleSDK fail");
                    }
                }
            });
        } else {
            ToastCompat.makeText(getApplicationContext(), (CharSequence) "Sorry, your device doesn't support running the game!", 0).show();
            Log.d("AppPlayBaseActivity", "info - Don't support gles2.0");
            finish();
        }
        onPostCommonShowGLView();
    }

    @Override // org.appplay.lib.GameBaseActivity
    protected void onPostCommonShowGLView() {
        super.onPostCommonShowGLView();
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.9
            @Override // java.lang.Runnable
            public void run() {
                ShouQ unused = AppPlayBaseActivity.mShouQ = new ShouQ(AppPlayBaseActivity.sTheActivity);
                AppPlayBaseActivity.mShouQ.Init();
                AdSdk unused2 = AppPlayBaseActivity.mAdSdk = new AdSdk(AppPlayBaseActivity.sTheActivity);
                AppPlayBaseActivity.this.handleDeepLinkFromGunElite();
                AppPlayBaseActivity.this.handleMobPush();
            }
        });
    }

    public int getMNO() {
        TelephonyManager telephonyManager = (TelephonyManager) sTheActivity.getApplicationContext().getSystemService("phone");
        if (ActivityCompat.checkSelfPermission(this, "android.permission.READ_PHONE_STATE") != 0) {
            return 0;
        }
        try {
            String subscriberId = telephonyManager.getSubscriberId();
            if (subscriberId == null) {
                return 0;
            }
            if (!subscriberId.startsWith("46000") && !subscriberId.startsWith("46002") && !subscriberId.startsWith("46007") && !subscriberId.startsWith("46020")) {
                if (!subscriberId.startsWith("46001") && !subscriberId.startsWith("46006")) {
                    return (subscriberId.startsWith("46003") || subscriberId.startsWith("46005") || subscriberId.startsWith("46011") || subscriberId.startsWith("20404") || subscriberId.startsWith("45404")) ? 3 : 0;
                }
                return 2;
            }
            return 1;
        } catch (Throwable unused) {
            return 0;
        }
    }

    @Override // org.appplay.lib.GameBaseActivity
    public void MyExit() {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.10
            @Override // java.lang.Runnable
            public void run() {
                Log.d("appplay.lib", "MyExit");
                Process.killProcess(Process.myPid());
                System.exit(0);
            }
        });
    }

    public void SdkExit() {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.11
            @Override // java.lang.Runnable
            public void run() {
                Log.d("appplay.lib", "GameExit");
                if (TPSDK.sThePlatformSDK != null) {
                    TPSDK.sThePlatformSDK.OnExist();
                }
            }
        });
    }

    public static void GameExit() {
        sTheActivity.SdkExit();
    }

    public static Context _getContext() {
        Log.d("appplay.ap", "AppPlayBaseActivity getContext ");
        return sTheActivity;
    }

    public static void SetScreenBright(float f) {
        Message messageObtain = Message.obtain();
        messageObtain.what = 1;
        messageObtain.arg1 = (int) (f * 100.0f);
        if (msHandler != null) {
            msHandler.sendMessage(messageObtain);
        }
    }

    public static String GetPackageName() {
        return msPackageName;
    }

    public static double GetLongitude() {
        Location locationGetCurLocation = GetCurLocation();
        if (locationGetCurLocation == null) {
            return 0.0d;
        }
        return locationGetCurLocation.getLongitude();
    }

    public static double GetLatitude() {
        Location locationGetCurLocation = GetCurLocation();
        if (locationGetCurLocation == null) {
            return 0.0d;
        }
        return locationGetCurLocation.getLatitude();
    }

    public static boolean isNetworkConnected() {
        NetworkInfo activeNetworkInfo;
        if (sTheActivity != null) {
            mConnectivityManager = (ConnectivityManager) sTheActivity.getSystemService("connectivity");
            if (mConnectivityManager != null && (activeNetworkInfo = mConnectivityManager.getActiveNetworkInfo()) != null) {
                return activeNetworkInfo.isAvailable();
            }
        }
        return false;
    }

    public static int GetNetworkState() {
        NetworkInfo.State state;
        try {
            if (sTheActivity == null || !isNetworkConnected()) {
                return 0;
            }
            if (mConnectivityManager == null) {
                mConnectivityManager = (ConnectivityManager) sTheActivity.getSystemService("connectivity");
            }
            if (mConnectivityManager == null || mConnectivityManager.getActiveNetworkInfo() == null) {
                return 0;
            }
            NetworkInfo networkInfo = mConnectivityManager.getNetworkInfo(1);
            if (networkInfo != null) {
                NetworkInfo.State state2 = networkInfo.getState();
                if (state2 == null) {
                    return 0;
                }
                if (state2 == NetworkInfo.State.CONNECTED || state2 == NetworkInfo.State.CONNECTING) {
                    return 1;
                }
            }
            NetworkInfo networkInfo2 = mConnectivityManager.getNetworkInfo(0);
            if (networkInfo2 == null || (state = networkInfo2.getState()) == null) {
                return 0;
            }
            if (state == NetworkInfo.State.CONNECTED || state == NetworkInfo.State.CONNECTING) {
                return 2;
            }
        } catch (Exception unused) {
        }
        return 0;
    }

    public static int GetGameApiIdJNI() {
        String strGetMetaData = AppPlayMetaData.GetMetaData(sTheActivity, "apiid");
        if (strGetMetaData != null) {
            return Integer.parseInt(strGetMetaData);
        }
        return 1;
    }

    @Override // org.appplay.lib.GameBaseActivity
    public MiniShare newMiniShare() {
        return new MiniShare(this, _GetGameApiId());
    }

    public static void WindowBrowserOpenWebpage(final String str, final int i, final int i2, final int i3, final int i4) {
        sTheActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.12
            @Override // java.lang.Runnable
            public void run() {
                AppPlayBaseActivity appPlayBaseActivity = AppPlayBaseActivity.sTheActivity;
                AppPlayBrowser appPlayBrowser = AppPlayBaseActivity.sTheActivity.iBrowser;
                if (appPlayBrowser != null) {
                    appPlayBrowser.onDestroy();
                }
                AppPlayBaseActivity.sTheActivity.iBrowser = null;
                AppPlayBrowser parentView = new AppPlayBrowser(appPlayBaseActivity, new AppPlayJsBridge(appPlayBaseActivity)).setSize(i, i2, i3, i4).setParentView(appPlayBaseActivity.mFramelayout);
                appPlayBaseActivity.iBrowser = parentView;
                parentView.loadUrl(str);
            }
        });
    }

    public static void WindowBrowserCloseWebpage() {
        sTheActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.13
            @Override // java.lang.Runnable
            public void run() {
                AppPlayBrowser appPlayBrowser = AppPlayBaseActivity.sTheActivity.iBrowser;
                if (appPlayBrowser != null) {
                    appPlayBrowser.stop();
                }
            }
        });
    }

    public static void WindowBrowserShowWebpage() {
        sTheActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.14
            @Override // java.lang.Runnable
            public void run() {
                AppPlayBrowser appPlayBrowser = AppPlayBaseActivity.sTheActivity.iBrowser;
                if (appPlayBrowser != null) {
                    appPlayBrowser.show();
                }
            }
        });
    }

    public static void BrowserShowWebpage(String str, int i) {
        Log.i("AppPlayBaseActivity", "BrowserShowWebpage: type " + i);
        if (GetAvailableRAM() * 50 < (GetRAM() << 10) && Build.VERSION.SDK_INT < 21) {
            CommonNatives.ShowGameTips("Too low RAM to open.");
            return;
        }
        AppPlayBaseActivity appPlayBaseActivity = sTheActivity;
        Log.i("AppPlayBaseActivity", "BrowserShowWebpage: type " + i);
        try {
            if (i == 1) {
                Intent intent = new Intent("android.intent.action.VIEW");
                intent.setData(Uri.parse(str));
                appPlayBaseActivity.startActivity(intent);
            } else if (i == 2) {
                appPlayBaseActivity._BrowserShowWebpage(str);
            } else if (i != 3) {
            } else {
                WindowBrowserOpenWebpage(str, 0, 0, 0, 0);
            }
        } catch (Throwable th) {
            Log.e("appplay.lib", "BrowserShowWebpage failed", th);
        }
    }

    public void _BrowserShowWebpage(String str) {
        Intent intent = new Intent(this, (Class<?>) BrowserActivity.class);
        intent.putExtra("url", str);
        intent.addFlags(131072);
        startActivity(intent);
    }

    public static void SdkLogin() {
        Log.d("shouq", "kekeke SdkLogin");
        sTheActivity._SdkLogin();
    }

    public void _SdkLogin() {
        if (mShouQ != null) {
            mShouQ.DoLogin();
        }
    }

    public static void ShareToQQ(String str, String str2, String str3, String str4) {
        Log.d("shouq", "kekeke ShareToQQ imgPath" + str + " url:" + str2 + " title:" + str3 + " text:" + str4);
        sTheActivity._ShareToQQ(str, str2, str3, str4);
    }

    public void _ShareToQQ(String str, String str2, String str3, String str4) {
        if (mShouQ != null) {
            mShouQ.DoShareToQQ(str, str2, str3, str4);
        }
    }

    public static boolean OpenBuLuo() {
        Log.d("shouq", "kekeke OpenBuLuo");
        return sTheActivity._OpenBuLuo();
    }

    public boolean _OpenBuLuo() {
        if (mShouQ != null) {
            return mShouQ.OpenBuLuo();
        }
        return false;
    }

    public static boolean OpenQQVip(int i, int i2) {
        Log.d("shouq", "kekeke OpenQQVip");
        return sTheActivity._OpenQQVip(i, i2);
    }

    public boolean _OpenQQVip(int i, int i2) {
        if (mShouQ == null) {
            return false;
        }
        mShouQ.OpenQQVip(i, i2);
        return false;
    }

    public static String GetQQUserInfo() {
        return sTheActivity._GetQQUserInfo();
    }

    public String _GetQQUserInfo() {
        return mShouQ != null ? mShouQ.GetQQUserInfo() : "";
    }

    public static void AddQQFriend(String str, String str2, String str3) {
        Log.d("shouq", "kekeke AddQQFriend");
        sTheActivity._AddQQFriend(str, str2, str3);
    }

    public void _AddQQFriend(String str, String str2, String str3) {
        if (mShouQ != null) {
            mShouQ.AddQQFriend(str, str2, str3);
        }
    }

    public static boolean CheckQQLogin(boolean z) {
        Log.d("shouq", "kekeke CheckQQLogin");
        return sTheActivity._CheckQQLogin(z);
    }

    public boolean _CheckQQLogin(boolean z) {
        if (mShouQ != null) {
            return mShouQ.CheckLogin(z).booleanValue();
        }
        return false;
    }

    public static void GetIpsJNI(String str) {
        sTheActivity._GetIpsJNI(str);
    }

    public void _GetIpsJNI(String str) {
        if (this.mAppPlayDns != null) {
            this.mAppPlayDns.GetIps(str);
        }
    }

    public static void SetAcccount(int i, String str) {
        sTheActivity.SetGameAcccount(i, str);
    }

    public void SetGameAcccount(int i, String str) {
        Log.d("appplay.lib", "SetGameAcccount: " + i + " nickName:" + str);
        String string = Integer.toString(i);
        /* 已禁用: TalkingData (com.tendcloud)
        account = TDGAAccount.setAccount(string);
        */
        String str2 = string + "_" + String.valueOf(GetGameApiIdJNI());
        Log.d("AppPlayBaseActivity", "SetGameAcccount reportUserId: " + str2);
        SetCrashReportUserId(str2);
    }

    public void SetGameAcccountType() {
        /* 已禁用: TalkingData (com.tendcloud)
        if (account != null) {
            account.setAccountType(TDGAAccount.AccountType.ANONYMOUS);
        }
        */
        Log.d("appplay.lib", "TalkingData 已禁用, SetGameAcccountType 跳过");
    }

    public static String GetDeviceUniqueID() {
        return msUniqueDeviceID;
    }

    public static void OnClickCopy(String str) {
        sTheActivity._OnClickCopy(str);
    }

    public void _OnClickCopy(final String str) {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.15
            @Override // java.lang.Runnable
            public void run() {
                Log.d("appplay.lib", "_OnClickCopy---------------" + str);
                ((ClipboardManager) AppPlayBaseActivity.this.getSystemService("clipboard")).setText(str);
            }
        });
    }

    public static void StatisticsGameEvent(String str, String str2, String str3, String str4, String str5, String str6, String str7) {
        HashMap map = new HashMap();
        if (str2 != null && str2.length() > 0) {
            map.put(str2, str3);
        }
        if (str4 != null && str4.length() > 0) {
            map.put(str4, str5);
        }
        if (str6 != null && str6.length() > 0) {
            map.put(str6, str7);
        }
        /* 已禁用: TalkingData (com.tendcloud). 埋点停用, 参数组装保留以便恢复.
        if (map.isEmpty()) {
            TalkingDataGA.onEvent(str);
        } else {
            TalkingDataGA.onEvent(str, map);
        }
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsGameEvent 跳过: " + str);
    }

    public static void StatisticsGameChooseRole(String str, String str2, int i) {
        /* 已禁用: TalkingData (com.tendcloud)
        HashMap map = new HashMap();
        map.put("roleName", str);
        TalkingDataGA.onEvent("ChooseRole", map);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsGameChooseRole 跳过: " + str);
    }

    public static void StatisticsGameBuyRole(String str) {
        /* 已禁用: TalkingData (com.tendcloud)
        HashMap map = new HashMap();
        map.put("roleName", str);
        TalkingDataGA.onEvent("BuyRole", map);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsGameBuyRole 跳过: " + str);
    }

    public static void StatisticsRewardMiniCoin(int i, String str) {
        /* 已禁用: TalkingData (com.tendcloud)
        TDGAVirtualCurrency.onReward(i, str);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsRewardMiniCoin 跳过: " + str);
    }

    public static void StatisticsPurchaseMiniCoin(String str, int i, float f) {
        /* 已禁用: TalkingData (com.tendcloud)
        TDGAItem.onPurchase(str, i, f);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsPurchaseMiniCoin 跳过: " + str);
    }

    public static void StatisticsOnChargeRequest(String str, String str2, String str3, float f, int i) {
        /* 已禁用: TalkingData (com.tendcloud)
        TDGAVirtualCurrency.onChargeRequest(str, str2, f, "CNY", i, str3);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, StatisticsOnChargeRequest 跳过: " + str2);
    }

    public static void StatisticsOnChargeSuccess(String str) {
        Log.d("appplay.lib", "StatisticsOnChargeSuccess:---------------" + str);
        /* 已禁用: TalkingData (com.tendcloud)
        TDGAVirtualCurrency.onChargeSuccess(str);
        */
    }

    public static void Vibrate(int i) {
        ((Vibrator) sTheActivity.getSystemService("vibrator")).vibrate(i);
    }

    public static void Pay(String str, String str2, String str3, float f, int i, int i2) {
        Log.d("appplay.lib", "sdkPay:---------------" + i + "  " + i2 + "  sId:" + str3);
        sTheActivity._Pay(str, f, str2, str3, i, i2);
    }

    public void _Pay(final String str, final float f, final String str2, final String str3, final int i, final int i2) {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.16
            @Override // java.lang.Runnable
            public void run() {
                if (TPSDK.sThePlatformSDK != null) {
                    TPSDK.sThePlatformSDK.Pay(str, f, str2, i, i2, str3);
                }
            }
        });
    }

    public static void ThirdPlatformLogin() {
        sTheActivity._ThirdPlatformLogin1();
    }

    public void _ThirdPlatformLogin1() {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.17
            @Override // java.lang.Runnable
            public void run() {
                if (PlatformSDK.sThePlatformSDK != null) {
                    PlatformSDK.sThePlatformSDK.Login();
                }
            }
        });
    }

    public static void ThirdPlatformLogout() {
        sTheActivity._Show_LogoutExitDlg();
    }

    public void _Show_LogoutExitDlg() {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.18
            @Override // java.lang.Runnable
            public void run() {
                if (PlatformSDK.sThePlatformSDK != null) {
                    PlatformSDK.sThePlatformSDK.OnLogoutExist();
                }
            }
        });
    }

    public static void SynPay(String str, String str2, float f, float f2, int i, String str3) {
        sTheActivity._SynPay(str, str2, f, f2, i, str3);
    }

    public void _SynPay(final String str, final String str2, final float f, final float f2, final int i, final String str3) {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.19
            @Override // java.lang.Runnable
            public void run() {
                if (PlatformSDK.sThePlatformSDK != null) {
                    PlatformSDK.sThePlatformSDK.SynPay(str, str2, f, f2, i, str3);
                }
            }
        });
    }

    public static void ASynPay(String str, String str2, float f, float f2, int i, String str3) {
        sTheActivity._ASynPay(str, str2, f, f2, i, str3);
    }

    public void _ASynPay(final String str, final String str2, final float f, final float f2, final int i, final String str3) {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.20
            @Override // java.lang.Runnable
            public void run() {
                if (PlatformSDK.sThePlatformSDK != null) {
                    PlatformSDK.sThePlatformSDK.ASynPay(str, str2, f, f2, i, str3);
                }
            }
        });
    }

    @Override // android.app.Activity
    public void onBackPressed() {
        AppPlayNatives.onBackPressed();
    }

    public static void SetCrashReportUserId(String str) {
        /* 已禁用: Bugly (com.tencent.bugly)
        CrashReport.setUserId(str);
        */
        Log.d("appplay.lib", "Bugly 已禁用, SetCrashReportUserId 跳过: " + str);
    }

    public static boolean loadFFmpeg() {
        if (hasBuiltWithARM64()) {
            return loadFFmpegWithoutVersion();
        }
        return GameBaseActivity.loadFFmpeg();
    }

    @Override // org.appplay.lib.GameBaseActivity
    protected Class getSplashActivity() {
        return SplashActivity.class;
    }

    public static void StartUpdate() {
        Log.d("appplay.lib", "keke StartUpdate");
        sTheActivity._StartUpdate();
    }

    public void _StartUpdate() {
        Log.d("appplay.lib", "keke _StartUpdate");
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.21
            @Override // java.lang.Runnable
            public void run() {
                Log.d("appplay.lib", "keke Updatemanager_StartUpdate");
                if (AppPlayBaseActivity.this.Updatemanager != null) {
                    Log.d("appplay.lib", "keke Updatemanager_StartUpdate11111");
                    AppPlayBaseActivity.this.Updatemanager.StartUpdateaa();
                }
            }
        });
    }

    public static boolean InitAdvertisementsSDK(int i) {
        sTheActivity._InitAdvertisementsSDK(i);
        return true;
    }

    public void _InitAdvertisementsSDK(final int i) {
        runOnUiThread(new Runnable() { // from class: org.appplay.lib.AppPlayBaseActivity.22
            @Override // java.lang.Runnable
            public void run() {
                if (AppPlayBaseActivity.mAdSdk != null) {
                    AppPlayBaseActivity.mAdSdk.Init(i);
                }
            }
        });
    }

    public static void LoadSdkAD(int i, int i2) {
        sTheActivity._LoadSdkAD(i, i2);
    }

    public void _LoadSdkAD(int i, int i2) {
        if (mAdSdk != null) {
            mAdSdk.LoadAd(i, i2);
        }
    }

    public static boolean AdLoadStatus(int i, int i2) {
        return sTheActivity._AdLoadStatus(i, i2);
    }

    public boolean _AdLoadStatus(int i, int i2) {
        return mAdSdk != null && mAdSdk.IsReady(i, i2);
    }

    public static int ReqSdkAD(String str, int i, int i2, int i3) {
        return sTheActivity._ReqSdkAD(str, i, i2, i3);
    }

    public int _ReqSdkAD(String str, int i, int i2, int i3) {
        if (mAdSdk != null) {
            return mAdSdk.ShowAd(str, i, i2, i3);
        }
        return 0;
    }

    public static void StartMiniwShare(String str, String str2, String str3, String str4, String str5) {
        sTheActivity._StartMiniwShare(str, str2, str3, str4, str5);
    }

    @Override // org.appplay.lib.GameBaseActivity
    public void _StartMiniwShare(String str, String str2, String str3, String str4, String str5) {
        Log.i("appplay.lib", "_StartMiniwShare: '" + str2 + "', '" + str3 + "'");
        if (GameBaseActivity._GetGameApiId() != 13) {
            this.absMiniShare.StartMiniWorldShare(str, str2, str3, str4, str5);
        }
    }

    public static void SdkAccountBinding(int i) {
        switch (i) {
            case 2:
                IWXAPI iwxapiCreateWXAPI = WXAPIFactory.createWXAPI(sTheActivity, ReplacableConstants.WX_APPID_DEFAULT, false);
                SendAuth.Req req = new SendAuth.Req();
                req.scope = "snsapi_userinfo";
                req.state = "none";
                iwxapiCreateWXAPI.sendReq(req);
                break;
        }
    }
}
