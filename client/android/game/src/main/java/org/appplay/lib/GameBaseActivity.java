package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - type-infer: jadx 多变量类型推断失败(?? r0 = 0), 按 smali 重写方法
 *   - lambda: jadx 未内联 lambda 合成类引用, 还原为 lambda 表达式
 *   - bad-operand: jadx 变量传播错误(把变量渲染成空串常量), 按同构分支还原
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.app.ActivityManager;
import android.app.AlertDialog;
import android.app.Dialog;
import android.content.BroadcastReceiver;
import android.content.ContentResolver;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.IntentFilter;
import android.content.pm.ApplicationInfo;
import android.content.pm.PackageManager;
import android.content.res.Configuration;
import android.database.Cursor;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Rect;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.net.Uri;
import android.net.wifi.WifiInfo;
import android.net.wifi.WifiManager;
import android.os.Build;
import android.os.Bundle;
import android.os.CountDownTimer;
import android.os.Environment;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.PowerManager;
import android.os.Process;
import android.os.StatFs;
import android.provider.ContactsContract;
import android.provider.Settings;
import android.support.annotation.NonNull;
import android.support.v4.app.ActivityCompat;
import android.support.v4.content.FileProvider;
import android.telephony.TelephonyManager;
import android.text.TextUtils;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.KeyEvent;
import android.view.ViewTreeObserver;
import android.view.WindowManager;
import android.widget.FrameLayout;
import com.getkeepsafe.relinker.ApkLibraryInstaller;
import com.getkeepsafe.relinker.ReLinker;
import com.getkeepsafe.relinker.ReLinkerInstance;
import com.google.zxing.client.android.CaptureActivity;
import com.minitech.miniworld.permissions.PermissionsChecker;
import com.minitech.miniworld.util.PermissionDialog;
import com.tencent.mm.opensdk.modelbiz.WXLaunchMiniProgram;
import com.tencent.mm.opensdk.modelmsg.SendAuth;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
/* 待接入: 语音门面(见 temp/trials/voice-sdk/)
 * 语音路线尚未确定, 这里注释掉 YouMe 语音管理器的 import 与调用, 保留原始代码与 TODO 说明.
 * 说明: 不新建同名假类, 以免编译通过但语音功能静默失效.
import com.youme.voiceengine.mgr.YouMeManager;
*/
import java.io.BufferedReader;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.OutputStreamWriter;
import java.io.PrintWriter;
import java.io.StringWriter;
import java.net.URLDecoder;
import java.util.ArrayList;
import java.util.Locale;
import java.util.UUID;
import java.util.regex.Pattern;
import org.appplay.minishare.AbsMiniShare;
import org.appplay.minishare.ShareConfig;
import org.appplay.minishare.ShouQUtils;
import org.appplay.platformad.OnBrowserAdCallback;
import org.appplay.platformsdk.AbsMobileSDK;
import org.appplay.platformsdk.EmptyMobileSDK;
import org.fmod.FMOD;
import org.json.JSONException;
import org.json.JSONObject;

public abstract class GameBaseActivity extends Activity {
    private static final int CROP_PHOTO = 125;
    private static final int FLAG_GAME_RESTART = 1467125471;
    private static final int MSG_CHECK_AVAILABLE_RAM = 1353;
    private static int MSG_CHK_ROOM_LOOPTICK = 101;
    private static final int MSG_LOG_D = 1351;
    private static final int MSG_LOG_I = 1352;
    private static final int PHOTO_REQUEST_GALLERY = 123;
    private static final String PREFRENCE_FILE_KEY = "miniworld.shared_prefs";
    private static final int REQUEST_CODE_AR_CHOOSE_KEY_FRAME_FILE = 1467125470;
    public static final int REQUEST_CODE_SCAN_QRCODE = 1467125467;
    private static final int REQUEST_CODE_SCAN_QRCODE_FOR_SKIN = 1467125468;
    private static final int REQUEST_READ_PHONE_STATE = 62635235;
    private static final int SELECT_CAMER = 124;
    protected static final String TAG = "GameBaseActivity";
    public static Handler UIHandler = new Handler(Looper.getMainLooper());
    static ArrayList<ContactPerson> contactPersons = null;
    private static boolean isScreenOn = true;
    private static boolean mCrop = false;
    private static int mCropX = 0;
    private static int mCropY = 0;
    public static String mSchemeJson = "";
    public static String mStartupType = "";
    private static Uri mTempImageUri = null;
    private static final String message = "您当前已离开迷你世界App，请勿在非迷你世界App输入迷你号和密码。";
    private static JSONObject mobilePhoneInfoJson = null;
    private static int mobileSignal = 3;
    public static Handler msBaseActivityHandler = null;
    protected static String msPackageDataDir = null;
    protected static String msPackageName = null;
    protected static String msPkgSourcePath = null;
    protected static String msUniqueDeviceID = null;
    private static PermissionDialog permissionDialog = null;
    private static long ram = 0;
    public static GameBaseActivity sBaseActivity = null;
    protected static int sCheckAvailableRAMInterval = 300000;
    static String s_imagePickerImagePath;
    private static File tempFile;
    protected AbsMiniShare absMiniShare;
    ActivityManager mActivityManager;
    private Dialog mConnectResServerFailedDlg;
    private Dialog mHasNewAPKDlg;
    ActivityManager.MemoryInfo mMemoryInfo;
    protected AbsMobileSDK mMobileSDK;
    protected NetworkChangedReceiver mNetworkChangedReceiver;
    private Dialog mNoNetDlg;
    private Dialog mNoWifiDialog;
    private OnBrowserAdCallback onBrowserAdCallback;
    public PowerManager pm;
    protected AppPlayGLView TheGLView = null;
    public FrameLayout mFramelayout = null;
    private boolean isShowBackstageMsg = false;
    private String content = "为保证您能使用《迷你世界》扫一扫功能，迷你玩将申请您手机相机权限。";
    private final NetworkChangedReceiver.Callback mNetworkCallback = new NetworkChangedReceiver.Callback() { // from class: org.appplay.lib.GameBaseActivity.1
        @Override // org.appplay.lib.NetworkChangedReceiver.Callback
        public void onNetworkCallback(int i) throws UnsatisfiedLinkError {
            CommonNatives.OnNetworkChanged(i);
        }
    };
    private CountDownTimer mChkRoomTickCountDownTimer = new CountDownTimer(180000, 1000) { // from class: org.appplay.lib.GameBaseActivity.2
        @Override // android.os.CountDownTimer
        public void onTick(long j) {
        }

        @Override // android.os.CountDownTimer
        public void onFinish() {
            boolean unused = GameBaseActivity.isScreenOn = false;
        }
    };
    private BroadcastReceiver mScreenBroadcastReceiver = new BroadcastReceiver() { // from class: org.appplay.lib.GameBaseActivity.3
        @Override // android.content.BroadcastReceiver
        public void onReceive(Context context, Intent intent) {
            if ("android.intent.action.SCREEN_ON".equals(intent.getAction())) {
                boolean unused = GameBaseActivity.isScreenOn = true;
                GameBaseActivity.this.mChkRoomTickCountDownTimer.cancel();
            }
            if ("android.intent.action.SCREEN_OFF".equals(intent.getAction())) {
                GameBaseActivity.this.mChkRoomTickCountDownTimer.start();
            }
            if ("android.intent.action.USER_PRESENT".equals(intent.getAction())) {
                boolean unused2 = GameBaseActivity.isScreenOn = true;
                GameBaseActivity.this.mChkRoomTickCountDownTimer.cancel();
            }
        }
    };
    private final Handler.Callback mHandlerCallback = new Handler.Callback() { // from class: org.appplay.lib.GameBaseActivity.4
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message2) {
            switch (message2.what) {
                case 1351:
                    Bundle data = message2.getData();
                    if (data != null) {
                        Log.d(data.getString("tag", "GameBaseActivity"), data.getString("log"));
                    }
                    break;
                case 1352:
                    Bundle data2 = message2.getData();
                    if (data2 != null) {
                        Log.i(data2.getString("tag", "GameBaseActivity"), data2.getString("log"));
                    }
                    break;
                case 1353:
                    GameBaseActivity.this.checkAvailableRAM();
                    break;
            }
            return true;
        }
    };
    private Handler mHandler = new Handler(Looper.getMainLooper(), this.mHandlerCallback);
    private ViewTreeObserver.OnGlobalLayoutListener mOnGlobalLayoutListener = new ViewTreeObserver.OnGlobalLayoutListener() { // from class: org.appplay.lib.GameBaseActivity.5
        @Override // android.view.ViewTreeObserver.OnGlobalLayoutListener
        public void onGlobalLayout() {
            if (GameBaseActivity.sBaseActivity == null) {
                return;
            }
            Rect rect = new Rect();
            GameBaseActivity.sBaseActivity.getWindow().getDecorView().getWindowVisibleDisplayFrame(rect);
            int width = GameBaseActivity.sBaseActivity.getWindow().getDecorView().getRootView().getWidth();
            int i = rect.right;
            if (width > rect.right) {
                GameBaseActivity.sBaseActivity.HideNavigationBar();
            }
        }
    };

    static boolean CheckHasPermission(int i) {
        return true;
    }

    public static void PopMessageBox(String str, String str2) {
    }

    public static int getMobileLang() {
        return 0;
    }

    public static boolean hasBuiltWithARM64(int i) {
        return i == 13 || i == 54 || i == 303 || i == 304;
    }

    public static void setMobileLang(int i) {
    }

    public abstract void MyExit();

    protected String getChannelGameCenterPackageName() {
        return "";
    }

    protected String getChannelMarketPackageName() {
        return "";
    }

    protected abstract Class getSplashActivity();

    protected boolean jumpToChannelGameCenter() {
        return false;
    }

    protected abstract AbsMiniShare newMiniShare();

    protected AbsMobileSDK newMobileSDK() {
        return new EmptyMobileSDK(this);
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        return super.onKeyDown(i, keyEvent);
    }

    public static boolean copyARBlueprintPng() {
        String str = ExtStorageUtils.getExternalStorageDirectory(sBaseActivity) + "/DCIM/arblueprint.png";
        try {
            File file = new File(ExtStorageUtils.getExternalStorageDirectory(sBaseActivity) + "/DCIM/");
            if (!file.exists()) {
                file.mkdir();
            }
            InputStream inputStreamOpen = sBaseActivity.getAssets().open("ui/mobile/texture0/bigtex/arblueprintcn.png");
            File file2 = new File(str);
            if (!file2.exists()) {
                Log.d("GameBaseActivity", "copyARBlueprintPng(): outputFile.createNewFile() = " + file2.createNewFile());
            }
            FileOutputStream fileOutputStream = new FileOutputStream(file2);
            byte[] bArr = new byte[1024];
            while (true) {
                int i = inputStreamOpen.read(bArr);
                if (i != -1) {
                    fileOutputStream.write(bArr, 0, i);
                } else {
                    fileOutputStream.flush();
                    inputStreamOpen.close();
                    fileOutputStream.close();
                    return true;
                }
            }
        } catch (Exception e) {
            Log.e("GameBaseActivity", "copyARBlueprintPng(): ", e);
            return false;
        }
    }

    public GameBaseActivity() {
        sBaseActivity = this;
    }

    public boolean isScreenOn() {
        try {
            if (Build.VERSION.SDK_INT >= 20) {
                if (this.pm != null && this.pm.isInteractive()) {
                    return true;
                }
            } else if (Build.VERSION.SDK_INT < 20 && this.pm != null && this.pm.isScreenOn()) {
                return true;
            }
            return false;
        } catch (Exception unused) {
            return false;
        }
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        /* 待接入: 语音门面(见 temp/trials/voice-sdk/) -- 原调用 YouMeManager.Init(this); */
        super.onCreate(bundle);
        Log.i("GameBaseActivity", "onCreate(): ");
        ActivityUtils.addActivity(this);
        checkAvailableRAM();
        this.pm = (PowerManager) getApplicationContext().getSystemService("power");
        if (this.mNetworkChangedReceiver != null) {
            try {
                unregisterReceiver(this.mNetworkChangedReceiver);
            } catch (Exception unused) {
            }
        }
        if (this.mScreenBroadcastReceiver != null) {
            try {
                unregisterReceiver(this.mScreenBroadcastReceiver);
            } catch (Exception unused2) {
            }
        }
        try {
            this.mNetworkChangedReceiver = new NetworkChangedReceiver(getApplicationContext(), this.mNetworkCallback);
            registerReceiver(this.mNetworkChangedReceiver, new IntentFilter("android.net.conn.CONNECTIVITY_CHANGE"));
            IntentFilter intentFilter = new IntentFilter();
            intentFilter.addAction("android.intent.action.SCREEN_ON");
            intentFilter.addAction("android.intent.action.SCREEN_OFF");
            intentFilter.addAction("android.intent.action.USER_PRESENT");
            registerReceiver(this.mScreenBroadcastReceiver, intentFilter);
        } catch (Exception e) {
            Log.e("GameBaseActivity", "onCreate(): ", e);
        }
        Intent intent = getIntent();
        if (intent != null && intent.getExtras() != null && !TextUtils.isEmpty(intent.getExtras().getString("appParameter"))) {
            Log.d("QQminiIntentJson", "GetIntentJson(): extInfo = " + intent.getExtras().getString("appParameter"));
            mSchemeJson = GetQQMiniGameIntentJson(intent);
        } else if (intent != null && intent.getExtras() != null && !TextUtils.isEmpty(intent.getExtras().getString("_wxappextendobject_extInfo"))) {
            Log.d("WXminiIntentJson", "GetIntentJson(): extInfo = " + intent.getExtras().getString("_wxappextendobject_extInfo"));
            mSchemeJson = GetWXMiniGameIntentJson(intent);
        } else {
            mSchemeJson = GetH5IntentJson(intent);
        }
        mStartupType = "ColdStart";
        this.absMiniShare = newMiniShare();
        this.mMobileSDK = newMobileSDK();
        GetMobilePhoneInfo();
        if (msBaseActivityHandler == null) {
            msBaseActivityHandler = new Handler(new AnonymousClass6());
        }
        getWindow().addFlags(128);
        WindowManager.LayoutParams attributes = getWindow().getAttributes();
        attributes.screenBrightness = -1.0f;
        if (Build.VERSION.SDK_INT >= 28) {
            if (NotchesUtil.isNotchScreen(this)) {
                Log.i("GameBaseActivity", "set LAYOUT_IN_DISPLAY_CUTOUT_MODE_SHORT_EDGES");
                attributes.layoutInDisplayCutoutMode = 1;
            } else {
                Log.i("GameBaseActivity", "set LAYOUT_IN_DISPLAY_CUTOUT_MODE_NEVER");
                attributes.layoutInDisplayCutoutMode = 2;
            }
        } else {
            Log.i("lslsls", "非Android9.0 set default");
        }
        getWindow().setAttributes(attributes);
    }

    class AnonymousClass6 implements Handler.Callback {
        AnonymousClass6() {
        }

        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            if (GameBaseActivity.sBaseActivity == null) {
                return false;
            }
            if (message.what == GameBaseActivity.MSG_CHK_ROOM_LOOPTICK) {
                AppFrontBackListener appFrontBackListener = (AppFrontBackListener) GameBaseActivity.sBaseActivity.getApplication();
                boolean z = !appFrontBackListener.getAppBackgroundFlag();
                GameBaseActivity.this.isScreenOn();
                if (appFrontBackListener.getAppBackgroundFlag() || !GameBaseActivity.this.isScreenOn()) {
                    if (GameBaseActivity.this.isShowBackstageMsg || Build.VERSION.SDK_INT != 25) {
                        if (!GameBaseActivity.this.isShowBackstageMsg && !GameBaseActivity.this.isFinishing()) {
                            ToastCompat toastCompatMakeText = ToastCompat.makeText((Context) GameBaseActivity.this, (CharSequence) "您当前已离开迷你世界App，请勿在非迷你世界App输入迷你号和密码。", 1);
                            toastCompatMakeText.setGravity(17, 0, 0);
                            toastCompatMakeText.show();
                            GameBaseActivity.this.isShowBackstageMsg = true;
                        }
                    } else {
                        ToastCompat badTokenListener = ToastCompat.makeText((Context) GameBaseActivity.this, (CharSequence) "您当前已离开迷你世界App，请勿在非迷你世界App输入迷你号和密码。", 1).setBadTokenListener(toast -> Log.e("GameBaseActivity", "failed toast"));
                        badTokenListener.setGravity(17, 0, 0);
                        badTokenListener.show();
                        GameBaseActivity.this.isShowBackstageMsg = true;
                    }
                } else {
                    try {
                        CommonNatives.chkRoomTick();
                    } catch (UnsatisfiedLinkError unused) {
                    }
                }
                GameBaseActivity.msBaseActivityHandler.sendEmptyMessageDelayed(GameBaseActivity.MSG_CHK_ROOM_LOOPTICK, 50L);
                return true;
            }
            if (message.what == 1467125471) {
                ActivityUtils.triggerRebirth(GameBaseActivity.sBaseActivity.getApplicationContext());
            }
            return false;
        }
    }

    protected void onPostCommonShowGLView() {
        if (!CommonNatives.matchPackage(getPackageName()) || !CommonNatives.verifyPackage(this)) {
            finish();
        }
        msUniqueDeviceID = genDeviceUniqueID(getApplicationContext());
        FMOD.init(this);
    }

    @Override // android.app.Activity
    protected void onStart() {
        super.onStart();
        Log.i("GameBaseActivity", "onStart(): ");
    }

    @Override // android.app.Activity
    protected void onResume() {
        Log.d("GameBaseActivity", "onResume(): Process.myPid() = " + Process.myPid());
        Log.d("GameBaseActivity", "onResume(): Process.myTid() = " + Process.myTid());
        Log.i("GameBaseActivity", "onResume(): 0");
        super.onResume();
        Log.i("GameBaseActivity", "onResume(): 1");
        stopChkRoomTick();
        Log.d("GameBaseActivity", "onResume(): ActivityUtils.print() = " + ActivityUtils.print());
        Log.i("GameBaseActivity", "onResume(): 2");
        if (!IgnoreTPPaySDK() && this.mMobileSDK != null) {
            Log.i("GameBaseActivity", "onResume(): 3");
            this.mMobileSDK.onResume();
            Log.i("GameBaseActivity", "onResume(): 4");
        }
        Log.i("GameBaseActivity", "onResume(): 5");
    }

    @Override // android.app.Activity
    protected void onPause() {
        Log.d("GameBaseActivity", "onPause(): Process.myPid() = " + Process.myPid());
        Log.d("GameBaseActivity", "onPause(): Process.myTid() = " + Process.myTid());
        Log.i("GameBaseActivity", "onPause(): 0");
        super.onPause();
        Log.i("GameBaseActivity", "onPause(): 1");
        startChkRoomTick();
        if (!IgnoreTPPaySDK() && this.mMobileSDK != null) {
            Log.i("GameBaseActivity", "onPause(): 2");
            this.mMobileSDK.onPause();
            Log.i("GameBaseActivity", "onPause(): 3");
        }
        Log.i("GameBaseActivity", "onPause(): 4");
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        Log.i("GameBaseActivity", "onDestroy(): ");
        if (this.mNetworkChangedReceiver != null) {
            try {
                unregisterReceiver(this.mNetworkChangedReceiver);
            } catch (Exception e) {
                Log.e("GameBaseActivity", "NetworkChangedReceiver has not been unregistered:", e);
            }
        }
        dismissDialog();
        if (this.mScreenBroadcastReceiver != null) {
            try {
                unregisterReceiver(this.mScreenBroadcastReceiver);
            } catch (Exception e2) {
                Log.e("GameBaseActivity", "onDestroy(): ", e2);
            }
        }
        try {
            stopChkRoomTick();
            this.mChkRoomTickCountDownTimer.cancel();
        } catch (Throwable th) {
            th.printStackTrace();
        }
        if (this.mMobileSDK != null) {
            this.mMobileSDK.onDestroy();
        }
        try {
            this.mHandler.removeMessages(1353);
        } catch (Exception e3) {
            e3.printStackTrace();
        }
        ActivityUtils.finishAll();
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        if (this.mMobileSDK != null) {
            this.mMobileSDK.onConfigurationChanged(configuration);
        }
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        if (intent != null && intent.getExtras() != null && !TextUtils.isEmpty(intent.getExtras().getString("appParameter"))) {
            Log.d("QQminiIntentJson", "GetIntentJson(): extInfo = " + intent.getExtras().getString("appParameter"));
            mSchemeJson = GetQQMiniGameIntentJson(intent);
        } else if (intent != null && intent.getExtras() != null && !TextUtils.isEmpty(intent.getExtras().getString("_wxappextendobject_extInfo"))) {
            Log.d("WXminiIntentJson", "GetIntentJson(): extInfo = " + intent.getExtras().getString("_wxappextendobject_extInfo"));
            mSchemeJson = GetWXMiniGameIntentJson(intent);
        } else {
            mSchemeJson = GetH5IntentJson(intent);
        }
        if (TextUtils.isEmpty(mSchemeJson)) {
            return;
        }
        mStartupType = "HotStart";
        CommonNatives.OnNewIntentThrowable(mSchemeJson);
    }

    @Override // android.app.Activity
    protected void onPostCreate(Bundle bundle) {
        Log.i("GameBaseActivity", "onPostCreate(): ");
        super.onPostCreate(bundle);
        ViewTreeObserver viewTreeObserver = getWindow().getDecorView().getViewTreeObserver();
        if (Build.VERSION.SDK_INT >= 16) {
            viewTreeObserver.removeOnGlobalLayoutListener(this.mOnGlobalLayoutListener);
        } else {
            viewTreeObserver.removeGlobalOnLayoutListener(this.mOnGlobalLayoutListener);
        }
        viewTreeObserver.addOnGlobalLayoutListener(this.mOnGlobalLayoutListener);
        permissionDialog = new PermissionDialog(this, "权限申请", "", "确定", this.content);
    }

    @Override // android.app.Activity
    protected void onStop() {
        super.onStop();
        Log.i("GameBaseActivity", "onStop(): ");
        startChkRoomTick();
        if (this.mMobileSDK != null) {
            this.mMobileSDK.onStop();
        }
    }

    public void startChkRoomTick() {
        if (msBaseActivityHandler != null) {
            msBaseActivityHandler.sendEmptyMessageDelayed(MSG_CHK_ROOM_LOOPTICK, 10L);
        }
    }

    public void stopChkRoomTick() {
        if (msBaseActivityHandler != null) {
            msBaseActivityHandler.removeMessages(MSG_CHK_ROOM_LOOPTICK);
        }
    }

    private void prepareDeviceId() {
        new Thread(new Runnable() { // from class: org.appplay.lib.GameBaseActivity.7
            @Override // java.lang.Runnable
            public void run() {
                GameBaseActivity.this.handlePrepareDeviceId();
            }
        }).start();
    }

    public void handlePrepareDeviceId() {
        try {
            String deviceID = IdDevice.readDeviceID(sBaseActivity);
            String string = SimplePreference.getInstance(sBaseActivity).getString("miniworld_dtoken", deviceID);
            if (string != null && TextUtils.isEmpty(deviceID) && !string.equals(deviceID) && TextUtils.isEmpty(deviceID) && !TextUtils.isEmpty(string)) {
                IdDevice.saveDeviceID(string, sBaseActivity);
                deviceID = string;
            }
            if (TextUtils.isEmpty(deviceID)) {
                deviceID = IdDevice.getDeviceId(sBaseActivity);
            }
            SimplePreference.putString("miniworld_dtoken", deviceID, sBaseActivity);
            Log.i("GameBaseActivity", "prepareDeviceId:" + deviceID);
        } catch (Exception e) {
            e.printStackTrace();
        }
    }

    public static String GetDToken() {
        String deviceID = IdDevice.readDeviceID(sBaseActivity);
        Log.i("GameBaseActivity", "GetDToken1:" + deviceID);
        String string = SimplePreference.getInstance(sBaseActivity).getString("miniworld_dtoken", deviceID);
        Log.i("GameBaseActivity", "GetDToken2:" + string);
        return string = null;
    }

    public String GetH5IntentJson(Intent intent) {
        if (intent == null) {
            return "";
        }
        int i = 0;
        String str = "";
        String str2 = "";
        String str3 = "";
        Uri data = intent.getData();
        Log.d("intentJson", "GetIntentJson(): uri = " + data);
        if (data == null) {
            return "";
        }
        String queryParameter = data.getQueryParameter("hostuin");
        if (queryParameter != null && queryParameter.length() > 0 && !queryParameter.equals("null")) {
            i = Integer.parseInt(queryParameter);
        }
        String queryParameter2 = data.getQueryParameter("pw");
        if (queryParameter2 != null && queryParameter2.length() > 0 && !queryParameter2.equals("null")) {
            str = queryParameter2;
        }
        String queryParameter3 = data.getQueryParameter("type");
        if (queryParameter3 == null || queryParameter3.length() <= 0 || queryParameter3.equals("null")) {
            queryParameter3 = "join_room";
        }
        String queryParameter4 = data.getQueryParameter("csroomid");
        if (queryParameter4 != null && queryParameter4.length() > 0 && !queryParameter4.equals("null")) {
            str2 = queryParameter4;
        }
        String queryParameter5 = data.getQueryParameter("ver");
        if (queryParameter5 != null && queryParameter5.length() > 0 && !queryParameter5.equals("null")) {
            str3 = queryParameter5;
        }
        JSONObject jSONObject = new JSONObject();
        try {
            jSONObject.put("type", queryParameter3);
            jSONObject.put("uin", i);
            jSONObject.put("password", str);
            jSONObject.put("csroomid", str2);
            jSONObject.put("ver", str3);
            for (String str4 : data.getQueryParameterNames()) {
                jSONObject.put(str4, data.getQueryParameter(str4));
            }
            String queryParameter6 = data.getQueryParameter("wid");
            if (!TextUtils.isEmpty(queryParameter6)) {
                jSONObject.put("type", "standalone_game");
                jSONObject.put("fromowid", queryParameter6);
            }
            return jSONObject.toString();
        } catch (JSONException e) {
            Log.e("GameBaseActivity", "GetIntentJson():", e);
            return "";
        }
    }

    private String GetQQMiniGameIntentJson(Intent intent) {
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
        String string2 = extras.getString("appParameter");
        Log.d("QQminiIntentJson", "GetIntentJson(): extInfo = " + string2);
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
                                    Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                                    return string = null;
                                }
                                Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                            } catch (JSONException e3) {
                                JSONException e = e3;
                                Log.e("GameBaseActivity", "GetIntentJson():", e);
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
                Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                return string;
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
        return string;
    }

    private String GetWXMiniGameIntentJson(Intent intent) {
        JSONObject jSONObject = null;
        String str = null;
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
                                    Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                                    return string;
                                }
                                Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                            } catch (JSONException e3) {
                                JSONException e = e3;
                                Log.e("GameBaseActivity", "GetIntentJson():", e);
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
                Log.e("GameBaseActivity", "GetIntentJson()_result:" + string);
                return string;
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
        return string;
    }

    public static String _GetSchemeJson() {
        Log.d("appplay.ap", "_GetSchemeJson =" + mSchemeJson);
        return mSchemeJson;
    }

    public final void Show_NoNetDlg() {
        if (this.mNoNetDlg == null || !this.mNoNetDlg.isShowing()) {
            this.mNoNetDlg = new AlertDialog.Builder(this).setTitle("注意").setMessage("您的网络已经断开，请连接！").setPositiveButton("确定", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.GameBaseActivity.8
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                }
            }).create();
            if (isFinishing()) {
                return;
            }
            this.mNoNetDlg.show();
        }
    }

    public final void Show_NoWifiDialog() {
        if (this.mNoWifiDialog == null || !this.mNoWifiDialog.isShowing()) {
            this.mNoWifiDialog = new AlertDialog.Builder(this).setTitle("注意").setMessage("游戏需要更新，您处在非wifi网络环境下，确定进行更新？").setIcon(2131099796).setPositiveButton("确定", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.GameBaseActivity.10
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                }
            }).setNegativeButton("取消", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.GameBaseActivity.9
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                    GameBaseActivity.this.MyExit();
                }
            }).create();
            if (isFinishing()) {
                return;
            }
            this.mNoWifiDialog.show();
        }
    }

    public final void Show_ConnectResServerFailedDlg() {
        if (this.mConnectResServerFailedDlg == null || !this.mConnectResServerFailedDlg.isShowing()) {
            this.mConnectResServerFailedDlg = new AlertDialog.Builder(this).setTitle("注意").setMessage("连接服务器失败！").setPositiveButton("确定", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.GameBaseActivity.11
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                }
            }).create();
            if (isFinishing()) {
                return;
            }
            this.mConnectResServerFailedDlg.show();
        }
    }

    public final void Show_HasNewAPKDlg() {
        if (this.mHasNewAPKDlg == null || !this.mHasNewAPKDlg.isShowing()) {
            this.mHasNewAPKDlg = new AlertDialog.Builder(this).setTitle("注意").setMessage("安装包已有新版本,请下载安装.").setPositiveButton("确定", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.GameBaseActivity.12
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                    GameBaseActivity.this.MyExit();
                }
            }).create();
            if (isFinishing()) {
                return;
            }
            this.mHasNewAPKDlg.show();
        }
    }

    private void dismissDialog() {
        if (this.mNoNetDlg != null && this.mNoNetDlg.isShowing()) {
            this.mNoNetDlg.dismiss();
        }
        if (this.mNoWifiDialog != null && this.mNoWifiDialog.isShowing()) {
            this.mNoWifiDialog.dismiss();
        }
        if (this.mConnectResServerFailedDlg != null && this.mConnectResServerFailedDlg.isShowing()) {
            this.mConnectResServerFailedDlg.dismiss();
        }
        if (this.mHasNewAPKDlg == null || !this.mHasNewAPKDlg.isShowing()) {
            return;
        }
        this.mHasNewAPKDlg.dismiss();
    }

    public static boolean IgnoreTPPaySDK() {
        String string;
        Log.d("GameBaseActivity", "end - IgnoreTPPaySDK");
        if (mStartupType.equals("HotStart")) {
            return false;
        }
        try {
            JSONObject jSONObject = new JSONObject(mSchemeJson);
            return jSONObject != null && (string = jSONObject.getString("type")) != null && string.length() > 0 && string.equals("auz");
        } catch (JSONException unused) {
            Log.d("GameBaseActivity", "end - IgnoreTPPaySDK JSONException");
        }
        return false;
    }

    public static String _GetConfigCountry() {
        Log.d("appplay.ap", "kekeke _GetConfigCountry");
        Locale locale = Locale.getDefault();
        String country = locale != null ? locale.getCountry() : null;
        Log.d("appplay.ap", "kekeke _GetConfigCountry:" + country);
        return country;
    }

    public static void SetGameEnvJNI() {
        Log.d("appplay.ap", "kekeke SetGameEnvJNI");
        Locale locale = sBaseActivity.getResources().getConfiguration().locale;
        if (locale != null) {
            String language = locale.getLanguage();
            Log.d("appplay.ap", "kekeke SetGameEnvJNI lang:" + language);
            int i = 1;
            if (language.equals("zh")) {
                i = locale.getCountry().equals("CN") ? 0 : 2;
            } else if (!language.equals("en")) {
                if (language.equals("th")) {
                    i = 3;
                } else if (language.equals("es")) {
                    i = 4;
                } else if (language.equals("pt")) {
                    i = 5;
                } else if (language.equals("fr")) {
                    i = 6;
                } else if (language.equals("ja")) {
                    i = 7;
                } else if (language.equals("ar")) {
                    i = 8;
                }
            }
            Log.d("appplay.ap", "kekeke SetGameEnvJNI val:" + i);
            CommonNatives.OnSetGameData("lang", i);
        }
    }

    public static int _GetGameApiId() {
        String strGetMetaData = AppPlayMetaData.GetMetaData(sBaseActivity, "apiid");
        int i = !TextUtils.isEmpty(strGetMetaData) ? Integer.parseInt(strGetMetaData) : 1;
        Log.d("GameBaseActivity", "apiId " + i);
        return i;
    }

    public static boolean PullTPApp(String str, String str2) {
        return sBaseActivity._PullTPApp(str, str2);
    }

    public boolean _PullTPApp(String str, String str2) {
        Log.d("GameBaseActivity", "_PullTPApp appName:" + str + " jsonStr:" + str2);
        String str3 = "";
        if (str.equals("miniapp")) {
            str3 = "miniw://app?jsonStr=" + str2;
        }
        try {
            Log.d("GameBaseActivity", "_PullTPApp sUri:" + str3);
            Intent intent = new Intent();
            intent.setData(Uri.parse(str3));
            intent.setFlags(268435456);
            startActivity(intent);
            return true;
        } catch (Exception e) {
            e.printStackTrace();
            Log.d("GameBaseActivity", "_PullTPApp Exception");
            return false;
        }
    }

    public static void StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        sBaseActivity._StartOnlineShare(str, str2, str3, str4, str5);
    }

    void _StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        Log.i("GameBaseActivity", "StartOnlineShare: '" + str2 + "', '" + str3 + "'");
        if (this.absMiniShare != null) {
            this.absMiniShare.StartOnlineShare(str, str2, str3, str4, str5);
        }
    }

    public static void StartMiniwShare(String str, String str2, String str3, String str4, String str5) {
        sBaseActivity._StartMiniwShare(str, str2, str3, str4, str5);
    }

    void _StartMiniwShare(String str, String str2, String str3, String str4, String str5) {
        Log.i("GameBaseActivity", "_StartMiniwShare: '" + str2 + "', '" + str3 + "'");
        if (_GetGameApiId() == 13 || this.absMiniShare == null) {
            return;
        }
        this.absMiniShare.StartMiniWorldShare(str, str2, str3, str4, str5);
    }

    public static boolean IsAppExist(String str) {
        try {
            sBaseActivity.getPackageManager().getPackageInfo(str, 0);
            return true;
        } catch (Exception unused) {
            return false;
        }
    }

    public static boolean IsShareAppInstalled(String str) {
        switch (str) {
            case "fx_qq":
            case "fx_qqkj":
                str = "com.tencent.mobileqq";
                break;
            case "fx_wx":
            case "fx_pyq":
                str = "com.tencent.mm";
                break;
            case "fx_wb":
                /* 保留: 这里是已安装包名检测, 不链接微博 SDK; 注释掉会让分享面板误判"未安装微博". */
                str = "com.sina.weibo";
                break;
        }
        return IsAppExist(str);
    }

    public static float GetScreenDpi() {
        return sBaseActivity._GetScreenDpi();
    }

    public static int GetScreenWidth() {
        return sBaseActivity._getScreenWidth();
    }

    public static int GetScreenHeight() {
        return sBaseActivity._getScreenHeight();
    }

    public static String GetDeviceModel() {
        String str;
        String model = NotchesUtil.getModel();
        if (NotchesUtil.isNotchScreen(sBaseActivity)) {
            str = "([TRUE])";
        } else {
            str = "([FALSE])" + model;
        }
        Log.i("GameBaseActivity", "GetDeviceModel = " + str.toUpperCase());
        return str.toUpperCase();
    }

    public static String GetDeviceModel2() {
        String str = Build.MODEL;
        return str != null ? str : "";
    }

    public static String GetMobilePhoneInfo() {
        if (mobilePhoneInfoJson == null) {
            mobilePhoneInfoJson = new JSONObject();
        }
        String string = "";
        try {
            mobilePhoneInfoJson.put("Model", MobilePhoneInfoUtil.getDeviceModel());
            mobilePhoneInfoJson.put("SDTotal", MobilePhoneInfoUtil.getSDTotalSize(sBaseActivity));
            mobilePhoneInfoJson.put("RamTotal", MobilePhoneInfoUtil.getRamTotalSize(sBaseActivity));
            mobilePhoneInfoJson.put("WindowWidth", MobilePhoneInfoUtil.getWindowWidth(sBaseActivity));
            mobilePhoneInfoJson.put("WindowHeigh", MobilePhoneInfoUtil.getWindowHeigh(sBaseActivity));
            mobilePhoneInfoJson.put("SystemVersion", MobilePhoneInfoUtil.getSystemVersion());
            mobilePhoneInfoJson.put("AvailableRam", String.valueOf(GetAvailableRAM()));
            string = mobilePhoneInfoJson.toString();
        } catch (JSONException e) {
            e.printStackTrace();
        }
        Log.i("GameBaseActivity", "GetMobilePhoneInfo:" + string);
        return string;
    }

    public static void ScanImage(String str) {
        FileUtils._ScanImage(sBaseActivity, str);
    }

    public static void SavevideoWithphoto(String str) {
        FileUtils._SavevideoWithphoto(sBaseActivity, str);
    }

    public static String GenerateUUID() {
        return UUID.randomUUID().toString();
    }

    int _getScreenWidth() {
        DisplayMetrics displayMetrics = new DisplayMetrics();
        sBaseActivity.getWindowManager().getDefaultDisplay().getRealMetrics(displayMetrics);
        int i = displayMetrics.widthPixels;
        Log.i("GameBaseActivity", "_getScreenWidth" + i);
        return i;
    }

    int _getScreenHeight() {
        DisplayMetrics displayMetrics = new DisplayMetrics();
        sBaseActivity.getWindowManager().getDefaultDisplay().getRealMetrics(displayMetrics);
        int i = displayMetrics.heightPixels;
        Log.i("GameBaseActivity", "_getScreenHeight" + i);
        return i;
    }

    float _GetScreenDpi() {
        DisplayMetrics displayMetrics = getResources().getDisplayMetrics();
        Log.d("GameBaseActivity", "densityDpi = " + displayMetrics.densityDpi);
        Log.d("GameBaseActivity", "xdpi = " + displayMetrics.xdpi);
        Log.d("GameBaseActivity", "ydpi = " + displayMetrics.ydpi);
        Log.d("GameBaseActivity", "avgdpi = " + ((displayMetrics.xdpi + displayMetrics.ydpi) * 0.5f));
        return (displayMetrics.xdpi + displayMetrics.ydpi) * 0.5f;
    }

    protected void HideNavigationBar() {
        Log.i("GameBaseActivity", "HideNavigationBar(): ");
        getWindow().getDecorView().setSystemUiVisibility(Build.VERSION.SDK_INT >= 19 ? 7942 : 3847);
    }

    protected final void ShowNavigationBar() {
        getWindow().getDecorView().setSystemUiVisibility(1792);
    }

    protected void DoSetPackageName() {
        msPackageName = getApplication().getPackageName();
        try {
            ApplicationInfo applicationInfo = getApplication().getPackageManager().getApplicationInfo(msPackageName, 0);
            msPkgSourcePath = applicationInfo.sourceDir;
            msPackageDataDir = applicationInfo.dataDir;
            Log.d("GameBaseActivity", "DoSetPackageName start msPkgSourcePath: " + msPkgSourcePath);
            Log.d("GameBaseActivity", "DoSetPackageName start msPackageDataDir: " + msPackageDataDir);
            Log.i("GameBaseActivity", "old dir = " + new File(applicationInfo.dataDir).getAbsolutePath());
            File file = new File(applicationInfo.dataDir + "/data");
            File externalStoragePackageDirectory = ExtStorageUtils.getExternalStoragePackageDirectory(sBaseActivity, msPackageName);
            if (file.exists()) {
                Log.d("GameBaseActivity", file.getAbsolutePath() + " exists");
                try {
                    if (externalStoragePackageDirectory.exists()) {
                        if (new File(externalStoragePackageDirectory.getAbsolutePath() + "/_transfer_unfinish.data").exists()) {
                            Log.i("GameBaseActivity", "found dir " + externalStoragePackageDirectory.getAbsolutePath() + " but has unsuccessful mark.");
                            FileUtils.delete(externalStoragePackageDirectory);
                        }
                    }
                    if (!externalStoragePackageDirectory.exists()) {
                        File file2 = new File(applicationInfo.dataDir);
                        long size = FileUtils.getSize(file2);
                        long externalStorageFreeSpace = FileUtils.getExternalStorageFreeSpace();
                        Log.i("GameBaseActivity", "transfer check: free=" + externalStorageFreeSpace + ", required=" + size + " + 5242880");
                        if (externalStorageFreeSpace > size + 5242880) {
                            Log.i("GameBaseActivity", "can transfer");
                            UpdateManagerBase.transferSrcDir = file2.getAbsolutePath();
                            UpdateManagerBase.transferDstDir = externalStoragePackageDirectory.getAbsolutePath();
                            UpdateManagerBase.transferState = 1;
                        } else {
                            Log.i("GameBaseActivity", "can not transfer: not enough space");
                        }
                    }
                } catch (IllegalArgumentException unused) {
                    Log.i("GameBaseActivity", "DoSetPackageName IllegalArgumentException");
                }
            } else {
                boolean zExists = externalStoragePackageDirectory.exists();
                if (zExists || (!zExists && externalStoragePackageDirectory.mkdirs() && externalStoragePackageDirectory.getUsableSpace() > 5242880)) {
                    msPackageDataDir = externalStoragePackageDirectory.getAbsolutePath();
                }
            }
            Log.i("GameBaseActivity", "msPackageDataDir = " + msPackageDataDir);
        } catch (PackageManager.NameNotFoundException e) {
            e.printStackTrace();
            throw new RuntimeException("Unable to locate assets, aborting...");
        }
    }

    public static boolean ShowImagePicker(String str, int i, boolean z, int i2, int i3) {
        Log.i("kekeke", "@ShowImagePicker: " + str);
        s_imagePickerImagePath = str;
        mCrop = z;
        mCropX = i2;
        mCropY = i3;
        tempFile = new File(ExtStorageUtils.getExternalStorageDirectory(sBaseActivity), "tempImage.jpg");
        try {
            if (tempFile.exists()) {
                tempFile.delete();
            }
            tempFile.createNewFile();
        } catch (IOException e) {
            e.printStackTrace();
            CommonNatives.OnImagePicked(-4005);
        }
        mTempImageUri = Uri.fromFile(tempFile);
        if (i == 1) {
            Intent intent = new Intent("android.intent.action.PICK");
            intent.setType("image/*");
            if (intent.resolveActivity(sBaseActivity.getPackageManager()) != null) {
                sBaseActivity.startActivityForResult(intent, 123);
            }
        } else if (i == 2) {
            Intent intent2 = new Intent("android.media.action.IMAGE_CAPTURE");
            intent2.putExtra("output", mTempImageUri);
            sBaseActivity.startActivityForResult(intent2, 124);
        }
        return true;
    }

    void OnImagePicked(Uri uri) {
        Log.i("GameBaseActivity", "@OnImagePicked: " + uri.toString());
        try {
            String[] strArr = {"_data"};
            Cursor cursorQuery = getContentResolver().query(uri, strArr, null, null, null);
            cursorQuery.moveToFirst();
            String string = cursorQuery.getString(cursorQuery.getColumnIndex(strArr[0]));
            Log.i("GameBaseActivity", "picturePath = '" + string + "'");
            cursorQuery.close();
            Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(string);
            FileOutputStream fileOutputStream = null;
            try {
                fileOutputStream = new FileOutputStream(s_imagePickerImagePath);
                bitmapDecodeFile.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
                CommonNatives.OnImagePicked(0);
            } catch (Exception e) {
                e.printStackTrace();
                CommonNatives.OnImagePicked(-4002);
            } finally {
                if (fileOutputStream != null) {
                    try {
                        fileOutputStream.close();
                    } catch (IOException e2) {
                        e2.printStackTrace();
                        CommonNatives.OnImagePicked(-4003);
                    }
                }
            }
        } catch (Exception e3) {
            e3.printStackTrace();
            CommonNatives.OnImagePicked(-4001);
        }
    }

    void OnImagePickedByBitmap(Bitmap bitmap) {
        Log.i("kekeke", "@OnImagePickedByBitmap:" + msPackageDataDir);
        try {
            File file = new File(msPackageDataDir + "/data/http/photo");
            if (!file.exists()) {
                file.mkdir();
            }
            File file2 = new File(s_imagePickerImagePath);
            if (file2.exists()) {
                file2.delete();
            }
            FileOutputStream fileOutputStream = null;
            try {
                Log.i("kekeke", "@OnImagePickedByBitmap new FileOutputStream");
                fileOutputStream = new FileOutputStream(file2);
                Log.i("kekeke", "@OnImagePickedByBitmap new end");
                if (bitmap.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream)) {
                    fileOutputStream.flush();
                    fileOutputStream.close();
                    Log.i("kekeke", "@OnImagePickedByBitmap compress end");
                    CommonNatives.OnImagePicked(0);
                } else {
                    CommonNatives.OnImagePicked(-4004);
                }
            } catch (Exception e) {
                e.printStackTrace();
                CommonNatives.OnImagePicked(-4002);
            } finally {
                if (fileOutputStream != null) {
                    try {
                        fileOutputStream.close();
                    } catch (IOException e2) {
                        e2.printStackTrace();
                        CommonNatives.OnImagePicked(-4003);
                    }
                }
            }
        } catch (Exception e3) {
            e3.printStackTrace();
            CommonNatives.OnImagePicked(-4001);
        }
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int i, @NonNull String[] strArr, @NonNull int[] iArr) {
        if (i == 62635235 && iArr.length > 0 && iArr[0] == 0) {
            String deviceId = ((TelephonyManager) getSystemService("phone")).getDeviceId();
            String string = Settings.Secure.getString(getContentResolver(), "android_id");
            String str = Build.VERSION.SDK_INT > 8 ? Build.SERIAL : null;
            if (string != null && !"9774d56d682e549c".equals(string)) {
                msUniqueDeviceID = "02" + string;
            }
            if (deviceId != null) {
                msUniqueDeviceID = "01" + deviceId;
            }
            if (str != null) {
                msUniqueDeviceID = "03" + str;
            }
        }
    }

    @Override // android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent){
        Bitmap bitmap;
        super.onActivityResult(i, i2, intent);
        if (this.TheGLView != null && this.TheGLView.getRenderer() != null) {
            this.TheGLView.getRenderer().onActivityResult(i, i2, intent);
        }
        if (this.absMiniShare != null) {
            this.absMiniShare.onActivityResult(i, i2, intent);
        }
        if (i2 == 0) {
        }
        switch (i) {
            case 123:
                if (intent != null) {
                    Uri data = intent.getData();
                    Log.i("GameBaseActivity", "selectedImage = " + data);
                    if (data != null) {
                        if (mCrop) {
                            cropImage(data);
                        } else {
                            OnImagePicked(data);
                        }
                        break;
                    }
                }
                break;
            case 124:
                if (mCrop && mTempImageUri != null) {
                    cropImage(mTempImageUri);
                    break;
                } else {
                    Bundle extras = intent.getExtras();
                    if (extras != null && (bitmap = (Bitmap) extras.get("data")) != null) {
                        OnImagePickedByBitmap(bitmap);
                        break;
                    }
                }
                break;
            case 125:
                if (tempFile != null) {
                    Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(tempFile.getAbsolutePath());
                    if (bitmapDecodeFile != null) {
                        OnImagePickedByBitmap(bitmapDecodeFile);
                    } else {
                        Log.i("kekeke", "CROP_PHOTO bitmap is null");
                    }
                    break;
                }
                break;
            case 11101:
                if (_GetGameApiId() != 56) {
                    ShouQUtils.onActivityResult(i, i2, intent);
                }
                break;
            case 1467125467:
            case 1467125468:
                if (intent != null) {
                    CommonNatives.CallLuaString("QRCodeScanner:parseQRCode(\"" + intent.getStringExtra("qrcode").replaceAll("\"", "\\\\\"") + "\")");
                }
                break;
            case 1467125470:
                onARChooseKeyFrameFile(intent);
                break;
        }
    }

    private void onARChooseKeyFrameFile(Intent intent) {
        int iIndexOf;
        if (intent == null) {
            return;
        }
        String strDecode = URLDecoder.decode(intent.getDataString());
        if (!"content".equals(Uri.parse(strDecode).getScheme()) || (iIndexOf = strDecode.indexOf("primary:")) < 0) {
            return;
        }
        String strSubstring = strDecode.substring(iIndexOf + "primary:".length());
        String str = "miniplay/" + getPackageName() + "/";
        if (strSubstring.startsWith(str)) {
            strSubstring = strSubstring.substring(str.length());
        }
        Log.d("GameBaseActivity", "onARChooseKeyFrameFile(): path = " + strSubstring);
        CommonNatives.onARChooseKeyFrameFile(strSubstring);
    }

    private void cropImage(Uri uri) {
        try {
            Intent intent = new Intent("com.android.camera.action.CROP");
            intent.setDataAndType(uri, "image/*");
            intent.putExtra("crop", "true");
            intent.putExtra("aspectX", mCropX);
            intent.putExtra("aspectY", mCropY);
            intent.putExtra("outputX", mCropX);
            intent.putExtra("outputY", mCropY);
            intent.putExtra("scale", true);
            intent.putExtra("return-data", false);
            intent.putExtra("output", mTempImageUri);
            startActivityForResult(intent, 125);
        } catch (Exception unused) {
            Log.i("kekeke", "cropImage fail");
        }
    }

    public static boolean ShowCameraQRScanner() {
        Log.i("GameBaseActivity", "ShowCameraQRScanner(): ");
        final String str = "android.permission.CAMERA";
        if (sBaseActivity.checkPermission("android.permission.CAMERA")) {
            sBaseActivity.startActivityForResult(new Intent(sBaseActivity, (Class<?>) CaptureActivity.class), 1467125467);
            return true;
        }
        UIHandler.post(new Runnable() { // from class: org.appplay.lib.GameBaseActivity.13
            @Override // java.lang.Runnable
            public void run() {
                GameBaseActivity.permissionDialog.setEventAgree(new PermissionDialog.Event() { // from class: org.appplay.lib.GameBaseActivity.13.1
                    @Override // com.minitech.miniworld.util.PermissionDialog.Event
                    public void onClick() {
                        GameBaseActivity.permissionDialog.dismiss();
                        GameBaseActivity.sBaseActivity.requestPermission(str);
                    }
                });
                GameBaseActivity.permissionDialog.show();
            }
        });
        return true;
    }

    public static boolean showCameraQRScannerForSkin() {
        if (sBaseActivity.checkPermission("android.permission.CAMERA")) {
            sBaseActivity.startActivityForResult(new Intent(sBaseActivity, (Class<?>) CaptureActivity.class), 1467125468);
            return true;
        }
        sBaseActivity.requestPermission("android.permission.CAMERA");
        return false;
    }

    protected boolean checkPermission(String str) {
        boolean z = getPackageManager().checkPermission(str, getPackageName()) == 0;
        Log.d("GameBaseActivity", "checkPermission(): permitted = " + z);
        return z;
    }

    protected void requestPermission(String str) {
        Log.i("GameBaseActivity", "requestPermission(): ");
        if (Build.VERSION.SDK_INT >= 23) {
            requestPermissions(new String[]{str}, 0);
        }
    }

    public static boolean SendTextMessage(String str, String str2) {
        try {
            Log.i("GameBaseActivity", "SendTextMessage: '" + str + "', '" + str2 + "'");
            Intent intent = new Intent("android.intent.action.SENDTO");
            StringBuilder sb = new StringBuilder();
            sb.append("smsto:");
            sb.append(str);
            intent.setData(Uri.parse(sb.toString()));
            intent.putExtra("sms_body", str2);
            sBaseActivity.startActivity(intent);
            return true;
        } catch (Exception e) {
            e.printStackTrace();
            return false;
        }
    }

    public static int QueryContactPersons() {
        if (_GetGameApiId() >= 300) {
            return 0;
        }
        try {
            Log.i("GameBaseActivity", "QueryContactPersons");
            ContentResolver contentResolver = sBaseActivity.getContentResolver();
            ArrayList arrayList = new ArrayList();
            Cursor cursorQuery = contentResolver.query(ContactsContract.CommonDataKinds.Phone.CONTENT_URI, null, null, null, null);
            if (cursorQuery != null) {
                while (cursorQuery.moveToNext()) {
                    String string = cursorQuery.getString(cursorQuery.getColumnIndex("display_name"));
                    String string2 = cursorQuery.getString(cursorQuery.getColumnIndex("data1"));
                    if (!TextUtils.isEmpty(string2)) {
                        ContactPerson contactPerson = new ContactPerson();
                        contactPerson.name = string;
                        contactPerson.phone = string2;
                        arrayList.add(contactPerson);
                    }
                }
                cursorQuery.close();
            }
            Cursor cursorQuery2 = contentResolver.query(Uri.parse("content://icc/adn"), null, null, null, null);
            if (cursorQuery2 != null) {
                while (cursorQuery2.moveToNext()) {
                    String string3 = cursorQuery2.getString(cursorQuery2.getColumnIndex("name"));
                    String string4 = cursorQuery2.getString(cursorQuery2.getColumnIndex("number"));
                    if (!TextUtils.isEmpty(string4)) {
                        ContactPerson contactPerson2 = new ContactPerson();
                        contactPerson2.name = string3;
                        contactPerson2.phone = string4;
                        arrayList.add(contactPerson2);
                    }
                }
                cursorQuery2.close();
            }
            contactPersons = new ArrayList<>();
            for (int i = 0; i < arrayList.size(); i++) {
                ContactPerson contactPerson3 = (ContactPerson) arrayList.get(i);
                boolean z = true;
                for (int i2 = 0; i2 < contactPersons.size(); i2++) {
                    ContactPerson contactPerson4 = contactPersons.get(i2);
                    if (contactPerson3.name.equals(contactPerson4.name) && contactPerson3.phone.equals(contactPerson4.phone)) {
                        z = false;
                    }
                }
                if (z) {
                    Log.i("GameBaseActivity", "cp: " + contactPerson3.name + " = " + contactPerson3.phone);
                    contactPersons.add(contactPerson3);
                }
            }
            return contactPersons.size();
        } catch (Exception e) {
            e.printStackTrace();
            return 0;
        }
    }

    public static String GetContactPersonName(int i) {
        return contactPersons.get(i).name;
    }

    public static String GetContactPersonPhone(int i) {
        return contactPersons.get(i).phone;
    }

    public static void DeveloperCertificationToMinibox(String str) {
        sBaseActivity._DeveloperCertificationToMinibox(str);
    }

    public void _DeveloperCertificationToMinibox(String str) {
        if (MobilePhoneInfoUtil.getPackageInfo(sBaseActivity, "com.app.Minibox") > 15) {
            try {
                startActivity(new Intent("android.intent.action.VIEW", Uri.parse(str)));
                return;
            } catch (Exception e) {
                e.printStackTrace();
                return;
            }
        }
        CommonNatives.CallLuaString("JumpDeveloperBoxDown()");
    }

    public void AdInformServer(int i) {
        CommonNatives.OnWatchAD(i);
    }

    public static String getStackTrace(Throwable th) {
        StringWriter stringWriter = new StringWriter();
        th.printStackTrace(new PrintWriter(stringWriter));
        return stringWriter.toString();
    }

    public static void BuglyLog(String str) {
        /* 已禁用: Bugly (com.tencent.bugly). 原实现是反射调用 BuglyLog.d, SDK 不在包内时反射必然抛异常,
         * 停用后只走本地日志, 方法签名保留.
        try {
            Class.forName("com.tencent.bugly.crashreport.BuglyLog");
            try {
                Class<?> cls = Class.forName("com.tencent.bugly.crashreport.BuglyLog");
                cls.getDeclaredMethod("d", String.class, String.class).invoke(cls, "MiniWorldBuglyLog", str);
            } catch (Exception e) {
                Log.e("GameBaseActivity", "BuglyLog():e2", e);
            }
        } catch (Exception e2) {
            Log.e("GameBaseActivity", "BuglyLog():e1", e2);
        }
        */
        Log.d("MiniWorldBuglyLog", str);
    }

    public static void GameRestart() {
        Log.i("GameBaseActivity", "GameRestart");
        msBaseActivityHandler.sendEmptyMessageDelayed(1467125471, 1000L);
    }

    public static boolean CanShowARCameraBackground() {
        return Build.VERSION.SDK_INT >= 21 && GetRAM() >= 1048576 && GetAvailableRAM() >= 20971520;
    }

    public int ReqSdkAdBrower(int i, OnBrowserAdCallback onBrowserAdCallback) {
        this.onBrowserAdCallback = onBrowserAdCallback;
        Log.i("GameBaseActivity", "ReqSdkAdBrower positionId = " + i);
        CommonNatives.CallLuaString("OnReqWatchAdBrowser(" + i + ")");
        return 1;
    }

    public static void PlayAdSuccessCallback(int i) {
        sBaseActivity._PlayAdSuccessCallback(i);
    }

    private void _PlayAdSuccessCallback(int i) {
        if (i != 20 || this.onBrowserAdCallback == null) {
            return;
        }
        Log.i("GameBaseActivity", "PlayAdSuccessCallback positionId = " + i);
        this.onBrowserAdCallback.PlayAdCallback(i);
    }

    public static long GetRAM() {
        if (ram <= 0) {
            try (FileReader fileReader = new FileReader("/proc/meminfo")) {
                BufferedReader bufferedReader = new BufferedReader(fileReader, 1024);
                while (true) {
                    String line = bufferedReader.readLine();
                    if (line == null) {
                        break;
                    }
                    if (line.startsWith("MemTotal:")) {
                        java.util.regex.Matcher matcher = java.util.regex.Pattern.compile("[0-9]+").matcher(line);
                        if (matcher.find()) {
                            ram = Long.valueOf(matcher.group()).longValue();
                            break;
                        }
                    }
                }
            } catch (Exception e) {
                Log.e("GameBaseActivity", "GetRAM(): ", e);
            }
        }
        return ram;
    }

    protected void checkAvailableRAM() {
        long availableRAM = getAvailableRAM();
        if (availableRAM <= 62914560) {
            sCheckAvailableRAMInterval = 180000;
        }
        if (availableRAM <= 41943040) {
            sCheckAvailableRAMInterval = 90000;
        }
        CommonNatives.onSetAvailableRAM(availableRAM);
        this.mHandler.sendEmptyMessageDelayed(1353, sCheckAvailableRAMInterval);
    }

    protected final long getAvailableRAM() {
        try {
            if (this.mActivityManager == null) {
                this.mActivityManager = (ActivityManager) getApplicationContext().getSystemService("activity");
            }
            if (this.mMemoryInfo == null) {
                this.mMemoryInfo = new ActivityManager.MemoryInfo();
            }
            this.mActivityManager.getMemoryInfo(this.mMemoryInfo);
            return this.mMemoryInfo.availMem;
        } catch (Exception unused) {
            return 99999999L;
        }
    }

    public static long GetAvailableRAM() {
        return sBaseActivity.getAvailableRAM();
    }

    static void ReloadSo() {
        try {
            Log.e("GameBaseActivity", "ReloadSo(): ");
            ApkLibraryInstaller apkLibraryInstaller = new ApkLibraryInstaller();
            ReLinkerInstance reLinkerInstanceLog = ReLinker.log(new ReLinker.Logger() { // from class: org.appplay.lib.GameBaseActivity.14
                public void log(String str) {
                    Log.d("GameBaseActivity", "log(): message = " + str);
                }
            });
            String strMapLibraryName = System.mapLibraryName("AppPlayJNI");
            File file = new File(sBaseActivity.getApplicationContext().getDir("lib", 0), strMapLibraryName);
            file.delete();
            apkLibraryInstaller.installLibrary(sBaseActivity.getApplicationContext(), new String[]{"armeabi"}, strMapLibraryName, file, reLinkerInstanceLog);
            System.load(file.getAbsolutePath());
        } catch (Throwable th) {
            Log.e("GameBaseActivity", "ReloadSo(): ", th);
            sBaseActivity.finish();
        }
    }

    public static void logSupportAbi() {
        Log.d("GameBaseActivity", "logSupportAbi: Build.CPU_ABI = " + Build.CPU_ABI);
        Log.d("GameBaseActivity", "logSupportAbi: Build.CPU_ABI2 = " + Build.CPU_ABI2);
        if (Build.VERSION.SDK_INT >= 21) {
            for (String str : Build.SUPPORTED_ABIS) {
                Log.d("GameBaseActivity", "logSupportAbi: Build.SUPPORT_ABIS[i] = " + str);
            }
        }
    }

    public static boolean supportARM64() {
        boolean z = true;
        if (Build.VERSION.SDK_INT >= 21) {
            for (String str : Build.SUPPORTED_ABIS) {
                if (TextUtils.equals(str, "arm64-v8a")) {
                    Log.i("GameBaseActivity", "supportARM64: true");
                    return true;
                }
            }
            Log.i("GameBaseActivity", "supportARM64: false");
            return false;
        }
        if (!TextUtils.equals(Build.CPU_ABI, "arm64-v8a") && !TextUtils.equals(Build.CPU_ABI2, "arm64-v8a")) {
            z = false;
        }
        Log.i("GameBaseActivity", "supportARM64: " + z);
        return z;
    }

    public static boolean loadFFmpeg() {
        logSupportAbi();
        Log.i("GameBaseActivity", "loadFFmpeg: ");
        try {
            System.loadLibrary("swscale-2");
            System.loadLibrary("avutil-52");
            System.loadLibrary("avformat-55");
            System.loadLibrary("swresample-0");
            System.loadLibrary("avdevice-55");
            System.loadLibrary("avfilter-4");
            System.loadLibrary("avcodec-55");
            return true;
        } catch (UnsatisfiedLinkError e) {
            Log.e("GameBaseActivity", "loadFFmpeg(): ", e);
            return false;
        }
    }

    public static boolean loadFFmpegWithoutVersion() {
        logSupportAbi();
        Log.i("GameBaseActivity", "loadFFmpegWithoutVersion: ");
        try {
            System.loadLibrary("swscale");
            System.loadLibrary("avutil");
            System.loadLibrary("avformat");
            System.loadLibrary("swresample");
            System.loadLibrary("avdevice");
            System.loadLibrary("avfilter");
            System.loadLibrary("avcodec");
            return true;
        } catch (UnsatisfiedLinkError e) {
            Log.e("GameBaseActivity", "loadFFmpegWithoutVersion(): ", e);
            return false;
        }
    }

    public static void jumpToGameCenter() {
        try {
            if (sBaseActivity.jumpToChannelGameCenter()) {
                return;
            }
            String channelGameCenterPackageName = sBaseActivity.getChannelGameCenterPackageName();
            if (checkApkInstalled(channelGameCenterPackageName)) {
                sBaseActivity.startActivity(sBaseActivity.getPackageManager().getLaunchIntentForPackage(channelGameCenterPackageName));
            } else {
                CommonNatives.ShowGameTips(1255);
            }
        } catch (Exception e) {
            Log.w("GameBaseActivity", "jumpToGameCenter(): ", e);
        }
    }

    public static boolean checkApkInstalled(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        try {
            sBaseActivity.getApplicationContext().getPackageManager().getPackageInfo(str, 0);
            return true;
        } catch (PackageManager.NameNotFoundException unused) {
            return false;
        }
    }

    public static boolean checkGameCenterInstalled() {
        return checkApkInstalled(sBaseActivity.getChannelGameCenterPackageName());
    }

    public static void postLogDebug(String str, String str2) {
        Message messageObtain = Message.obtain();
        messageObtain.what = 1351;
        Bundle bundle = new Bundle();
        bundle.putString("tag", str);
        bundle.putString("log", str2);
        messageObtain.setData(bundle);
        sBaseActivity.mHandler.sendMessage(messageObtain);
    }

    public static void postLogInfo(String str, String str2) {
        Message messageObtain = Message.obtain();
        messageObtain.what = 1352;
        Bundle bundle = new Bundle();
        bundle.putString("tag", str);
        bundle.putString("log", str2);
        messageObtain.setData(bundle);
        sBaseActivity.mHandler.sendMessage(messageObtain);
    }

    public static void chooseARKeyFrameFile() {
        Intent intent;
        if (sBaseActivity == null) {
            return;
        }
        if (Build.VERSION.SDK_INT >= 19) {
            intent = new Intent("android.intent.action.OPEN_DOCUMENT");
            intent.addFlags(1);
        } else {
            intent = new Intent("android.intent.action.GET_CONTENT");
            intent.addFlags(1);
            intent.addCategory("android.intent.category.OPENABLE");
        }
        intent.setType("text/plain");
        sBaseActivity.startActivityForResult(Intent.createChooser(intent, "请选择录制AR骨骼动作的文件"), 1467125470);
    }

    protected String genDeviceUniqueID(Context context) {
        try {
            TelephonyManager telephonyManager = (TelephonyManager) context.getSystemService("phone");
            if (ActivityCompat.checkSelfPermission(this, "android.permission.READ_PHONE_STATE") != 0) {
                return "";
            }
            String deviceId = telephonyManager.getDeviceId();
            String string = Settings.Secure.getString(context.getContentResolver(), "android_id");
            String str = Build.VERSION.SDK_INT > 8 ? Build.SERIAL : null;
            if (string != null && !"9774d56d682e549c".equals(string)) {
                return "02" + string;
            }
            if (deviceId != null) {
                return "01" + deviceId;
            }
            if (str != null) {
                return "03" + str;
            }
            return null;
        } catch (Exception unused) {
            Log.d("GameBaseActivity", "permission exception");
        }
        return null;
    }

    public static void SdkLogin(int i) {
        sBaseActivity._SdkLogin(i);
    }

    public void _SdkLogin(int i) {
        Log.d("GameBaseActivity", "_SdkLogin type: " + i);
        if (i == 1) {
            ShouQUtils.getParams(this);
            return;
        }
        if (i == 2) {
            IWXAPI iwxapiCreateWXAPI = WXAPIFactory.createWXAPI(this, ShareConfig.APPID_WECHAT, false);
            SendAuth.Req req = new SendAuth.Req();
            req.scope = "snsapi_userinfo";
            req.state = "none";
            iwxapiCreateWXAPI.sendReq(req);
            return;
        }
        if (i == 3) {
            String string = SimplePreference.getString("kuaishou_login_data", "", this);
            if (string != null && !string.isEmpty()) {
                CommonNatives.onSdkLoginCallBack(3, "KUAISHOU_APP_ID", string, 0);
            } else {
                CommonNatives.onSdkLoginCallBack(3, "KUAISHOU_APP_ID", "", 1);
            }
        }
    }

    public static void AccountLogout() {
        if (sBaseActivity != null) {
            sBaseActivity._AccountLogout();
        }
    }

    public void _AccountLogout() {
        SimplePreference.putBoolean("privacy_agreement", false, getApplicationContext());
    }

    public static boolean openMiniProgram() {
        if (sBaseActivity == null) {
            return false;
        }
        boolean z_openMiniProgram = sBaseActivity._openMiniProgram();
        Log.d("GameBaseActivity", "OpenMiniProgram: " + z_openMiniProgram);
        return z_openMiniProgram;
    }

    public static boolean openMiniProgramWithType(int i) {
        if (sBaseActivity == null) {
            return false;
        }
        boolean z_openMiniProgramWithType = sBaseActivity._openMiniProgramWithType(i);
        Log.d("GameBaseActivity", "OpenMiniProgram: " + z_openMiniProgramWithType);
        return z_openMiniProgramWithType;
    }

    private boolean _openMiniProgram() {
        IWXAPI iwxapiCreateWXAPI = WXAPIFactory.createWXAPI(sBaseActivity, ShareConfig.APPID_WECHAT);
        WXLaunchMiniProgram.Req req = new WXLaunchMiniProgram.Req();
        req.userName = "gh_50115bd27682";
        req.path = "/portal/group-profile/group-profile?group_id=13104376431244911&invite_ticket=BgAAjCmqbsSFqLO8PMXTAhbcDNeQnU0ggkb6iHhhk 7spryxbQs77GyLcMC88piO2c4WryakG&fromScene=bizArticle";
        req.miniprogramType = 0;
        return iwxapiCreateWXAPI.sendReq(req);
    }

    private boolean _openMiniProgramWithType(int i) {
        IWXAPI iwxapiCreateWXAPI = WXAPIFactory.createWXAPI(sBaseActivity, ShareConfig.APPID_WECHAT);
        WXLaunchMiniProgram.Req req = new WXLaunchMiniProgram.Req();
        if (i == 1) {
            req.userName = "gh_50115bd27682";
            req.path = "/portal/group-profile/group-profile?group_id=13104376431244911&invite_ticket=BgAAjCmqbsSFqLO8PMXTAhbcDNeQnU0ggkb6iHhhk 7spryxbQs77GyLcMC88piO2c4WryakG&fromScene=bizArticle";
        } else if (i == 2) {
            req.userName = "gh_a84a724a1eb1";
            req.path = "pages/index/index";
        }
        req.miniprogramType = 0;
        return iwxapiCreateWXAPI.sendReq(req);
    }

    public static int GetNetworkSignal() {
        ConnectivityManager connectivityManager;
        NetworkInfo.State state;
        WifiInfo connectionInfo;
        if (sBaseActivity == null || (connectivityManager = (ConnectivityManager) sBaseActivity.getSystemService("connectivity")) == null || connectivityManager.getActiveNetworkInfo() == null) {
            return 1;
        }
        NetworkInfo networkInfo = connectivityManager.getNetworkInfo(1);
        if (networkInfo != null) {
            NetworkInfo.State state2 = networkInfo.getState();
            if (state2 == null) {
                return 1;
            }
            if (state2 == NetworkInfo.State.CONNECTED || state2 == NetworkInfo.State.CONNECTING) {
                WifiManager wifiManager = (WifiManager) sBaseActivity.getApplicationContext().getSystemService("wifi");
                if (wifiManager == null || (connectionInfo = wifiManager.getConnectionInfo()) == null) {
                    return 1;
                }
                if (connectionInfo.getRssi() > 0 || connectionInfo.getRssi() < -60) {
                    return (connectionInfo.getRssi() >= -60 || connectionInfo.getRssi() < -75) ? 1 : 2;
                }
                return 3;
            }
        }
        NetworkInfo networkInfo2 = connectivityManager.getNetworkInfo(0);
        if (networkInfo2 == null || (state = networkInfo2.getState()) == null) {
            return 1;
        }
        if (state == NetworkInfo.State.CONNECTED || state == NetworkInfo.State.CONNECTING) {
            sBaseActivity.runOnUiThread(new Runnable() { // from class: org.appplay.lib.GameBaseActivity.15
                @Override // java.lang.Runnable
                public void run() {
                    GameBaseActivity.getMobileSignalStrength(GameBaseActivity.sBaseActivity);
                }
            });
            return mobileSignal;
        }
        return 1;
    }

    public static void getMobileSignalStrength(@NonNull Context context) {
        if (((TelephonyManager) context.getSystemService("phone")) == null) {
            mobileSignal = 1;
            return;
        }
        final MyPhoneStateListener myPhoneStateListener = new MyPhoneStateListener();
        myPhoneStateListener.init(context, new PhoneStateCallback() { // from class: org.appplay.lib.GameBaseActivity.16
            @Override // org.appplay.lib.PhoneStateCallback
            public void onGetMobileInfoResult(int i) {
                myPhoneStateListener.unRegister();
                int unused = GameBaseActivity.mobileSignal = i;
            }
        });
        myPhoneStateListener.register();
    }

    public static void downloadShareScreenShot(String str) throws IOException {
        if (TextUtils.isEmpty(str)) {
            return;
        }
        File externalStoragePackageDirectoryWithType = ExtStorageUtils.getExternalStoragePackageDirectoryWithType(sBaseActivity, msPackageName, "sharepic/" + System.currentTimeMillis() + ".png");
        File file = new File(externalStoragePackageDirectoryWithType.getParent());
        if (file == null || !file.isDirectory()) {
            file.mkdirs();
        }
        if (externalStoragePackageDirectoryWithType != null && !externalStoragePackageDirectoryWithType.exists()) {
            externalStoragePackageDirectoryWithType.createNewFile();
        }
        if (copyFile(str, externalStoragePackageDirectoryWithType.getAbsolutePath())) {
            sBaseActivity.sendBroadcast(new Intent("android.intent.action.MEDIA_SCANNER_SCAN_FILE", Uri.fromFile(new File(externalStoragePackageDirectoryWithType.getAbsolutePath()))));
            CommonNatives.ShowGameTips(3940);
        }
    }

    private static boolean copyFile(String str, String str2) {
        try {
            File file = new File(str);
            if (!file.exists()) {
                Log.e("--Method--", "copyFile:  oldFile not exist.");
                return false;
            }
            if (!file.isFile()) {
                Log.e("--Method--", "copyFile:  oldFile not file.");
                return false;
            }
            if (!file.canRead()) {
                Log.e("--Method--", "copyFile:  oldFile cannot read.");
                return false;
            }
            FileInputStream fileInputStream = new FileInputStream(str);
            FileOutputStream fileOutputStream = new FileOutputStream(str2);
            byte[] bArr = new byte[1024];
            while (true) {
                int i = fileInputStream.read(bArr);
                if (i != -1) {
                    fileOutputStream.write(bArr, 0, i);
                } else {
                    fileInputStream.close();
                    fileOutputStream.flush();
                    fileOutputStream.close();
                    return true;
                }
            }
        } catch (Exception e) {
            e.printStackTrace();
            return false;
        }
    }

    public static boolean hotfixCopyFile(String str, String str2) {
        Log.d("GameBaseActivity", "hotfixCopyFile: " + str + " " + str2);
        boolean zCopyFile = HotfixUtils.copyFile(str, str2);
        StringBuilder sb = new StringBuilder();
        sb.append("hotfixCopyFile ret: ");
        sb.append(zCopyFile);
        Log.d("GameBaseActivity", sb.toString());
        return zCopyFile;
    }

    public static void hotfixDeleteFile(String str) {
        Log.d("GameBaseActivity", "hotfixDeleteFile: " + str);
        HotfixUtils.deleteFile(str);
    }

    public static boolean loadSystemSoLib() {
        return HotfixUtils.loadSystemSoLib();
    }

    public static String GetPackageName() {
        if (msPackageName != null) {
            return msPackageName;
        }
        return sBaseActivity.getPackageName();
    }

    public static String GetSoPath() {
        String str = sBaseActivity.getApplicationInfo().nativeLibraryDir;
        Log.d("GameBaseActivity", "GetSoPath(): soPath = " + str);
        return str;
    }

    public static void installApk(String str) {
        Log.d("GameBaseActivity", "installApk: " + str);
        String packageName = sBaseActivity.getPackageName();
        Log.d("GameBaseActivity", "installApk pkgName: " + packageName);
        String absolutePath = ExtStorageUtils.getExternalStoragePackageDirectoryWithType(sBaseActivity, packageName, str).getAbsolutePath();
        Log.d("GameBaseActivity", "installApk path: " + absolutePath);
        File file = new File(absolutePath);
        if (file.exists()) {
            Intent intent = new Intent("android.intent.action.VIEW");
            intent.setFlags(268435456);
            if (Build.VERSION.SDK_INT >= 24) {
                intent.setFlags(1);
                intent.setDataAndType(FileProvider.getUriForFile(sBaseActivity, packageName + ".fileprovider", file), "application/vnd.android.package-archive");
            } else {
                intent.setDataAndType(Uri.parse("file://" + file.toString()), "application/vnd.android.package-archive");
            }
            sBaseActivity.startActivity(intent);
        }
    }

    public static int getAvailableStorage() {
        int availableBytes = (int) ((new StatFs(ExtStorageUtils.getExternalStorageDirectory(sBaseActivity).getAbsolutePath()).getAvailableBytes() / 1024) / 1024);
        Log.d("GameBaseActivity", "getAvailableStorage: " + availableBytes);
        return availableBytes;
    }

    public static long getFolderSize(File file) {
        long length;
        long j = 0;
        try {
            File[] fileArrListFiles = file.listFiles();
            long j2 = 0;
            for (int i = 0; i < fileArrListFiles.length; i++) {
                if (fileArrListFiles[i].isDirectory()) {
                    length = j2 + getFolderSize(fileArrListFiles[i]);
                } else {
                    length = j2 + fileArrListFiles[i].length();
                }
                j2 = length;
            }
            j = (j2 / 1024) / 1024;
        } catch (Exception unused) {
        }
        Log.d("GameBaseActivity", "getFolderSize: " + j);
        return j;
    }

    public static boolean createFileInDocuments(String str, String str2) {
        if (PermissionsChecker.lacksPermissions(sBaseActivity, "android.permission.WRITE_EXTERNAL_STORAGE")) {
            return false;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            Uri uriQueryUriInDocuments = ExtStorageUtils.queryUriInDocuments(sBaseActivity, str);
            if (uriQueryUriInDocuments == null) {
                Uri uriCreateInDocuments = ExtStorageUtils.createInDocuments(sBaseActivity, str);
                if (uriCreateInDocuments == null) {
                    return false;
                }
                ExtStorageUtils.writeByUri(sBaseActivity, uriCreateInDocuments, str2);
            } else {
                ExtStorageUtils.editUriFileContent(sBaseActivity, uriQueryUriInDocuments, str2);
            }
            return true;
        }
        return writeToFile(str2, Environment.getExternalStoragePublicDirectory("/Documents/" + File.separator + str));
    }

    public static boolean createFileInDownload(String str, String str2) {
        if (PermissionsChecker.lacksPermissions(sBaseActivity, "android.permission.WRITE_EXTERNAL_STORAGE")) {
            return false;
        }
        if (Build.VERSION.SDK_INT >= 29) {
            Uri uriQueryUriInDownload = ExtStorageUtils.queryUriInDownload(sBaseActivity, str);
            if (uriQueryUriInDownload == null) {
                Uri uriCreateInDownload = ExtStorageUtils.createInDownload(sBaseActivity, str);
                if (uriCreateInDownload == null) {
                    return false;
                }
                ExtStorageUtils.writeByUri(sBaseActivity, uriCreateInDownload, str2);
            } else {
                ExtStorageUtils.editUriFileContent(sBaseActivity, uriQueryUriInDownload, str2);
            }
            return true;
        }
        return writeToFile(str2, Environment.getExternalStoragePublicDirectory("/Download/" + File.separator + str));
    }

    private static boolean writeToFile(String str, File file) {
        Log.d("GameBaseActivity", "writeDeviceIdToFile: " + str + " " + file);
        boolean z = false;
        if (!file.isFile()) {
            return false;
        }
        try {
            OutputStreamWriter outputStreamWriter = new OutputStreamWriter(new FileOutputStream(file), "UTF-8");
            outputStreamWriter.write(str);
            z = true;
            outputStreamWriter.close();
            return true;
        } catch (IOException unused) {
            return z;
        }
    }
}
