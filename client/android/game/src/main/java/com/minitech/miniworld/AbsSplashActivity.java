package com.minitech.miniworld;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - static-return: 静态初始化块内出现 return(非法), 改为条件包裹
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.os.Process;
import android.text.TextUtils;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.widget.ProgressBar;
import android.widget.TextView;
import com.minitech.miniworld.permissions.PermissionsActivity;
import com.minitech.miniworld.permissions.PermissionsChecker;
import com.minitech.miniworld.util.PermissionDialog;
import com.minitech.miniworld.util.PrivacyDialog;
import java.io.File;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import org.appplay.lib.ActivityUtils;
import org.appplay.lib.AppPlayBaseActivity;
import org.appplay.lib.GameBaseActivity;
import org.appplay.lib.IdDevice;
import org.appplay.lib.SimplePreference;
import org.appplay.lib.ToastCompat;

public abstract class AbsSplashActivity extends Activity {
    private static final String APP_PLAY_SO = "libAppPlayJNI.so";
    private static final String APP_PLAY_SO_TMP = "libAppPlayJNI.so.tmp";
    private static final long CHANNEL_SPLASH_TIME = 1500;
    private static final boolean HOTFIX_ON = false;
    private static final long MINIWORLD_SPLASH_TIME = 1000;
    public static final int MSG_SET_PROGRESS = 135236;
    private static final int MSG_START_NEXT_SPLASH_SCREEN = 135235;
    public static final int REQ_NEXT_SPLASH = 13512352;
    private static final String TAG = "MR-AbsSplashActivity";
    private static final int THREAD_MAX_NUM = 3;
    private static File filesSo = null;
    private static boolean haveTwoSplash = false;
    private static boolean isHaveHotFix = false;
    private static boolean isSecond = false;
    private static boolean isShowPrivacyAgreement = false;
    private static boolean needToPrepareDeviceId = true;
    private static boolean progressing = true;
    protected static volatile boolean sHasLoadedDynamicLibrary = false;
    private static volatile boolean sHasLoadedFmod = false;
    private boolean isRequireCheck;
    private ProgressBar mProgressbar;
    private TextView mTvProgress;
    private ExecutorService threadPool;
    private volatile boolean mHasStartedNextSplash = false;
    private volatile boolean mHasTouched = false;
    private boolean needToBeDestroyed = true;
    private int permissionsNumber = 0;
    private boolean isShowDialog = false;
    private boolean isHotFixComplete = false;
    private final int DIALOG_REQUEST_CODE = 456;
    private String content = "为保证您能使用《迷你世界》功能及展示游戏场景，迷你玩可能收集到的外置存储器或照片库存储的个人数据，如下载文件、下载的游戏资源、照片及照片拍摄地点信息，读取手机状态和身份";
    private final Handler mHandler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: com.minitech.miniworld.AbsSplashActivity.1
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            switch (message.what) {
                case 135235:
                    AbsSplashActivity.this.startNextSplashScreen((Intent) message.obj);
                    return true;
                case 135236:
                    int i = message.arg1;
                    Log.d("MR-AbsSplashActivity", "handleMessage MSG_SET_PROGRESS progress: " + i);
                    if (AbsSplashActivity.this.mProgressbar != null) {
                        AbsSplashActivity.this.mProgressbar.setProgress(i);
                    }
                    if (AbsSplashActivity.this.mTvProgress != null) {
                        AbsSplashActivity.this.mTvProgress.setText("资源解压中...(" + i + "/100)");
                    }
                    if (i >= 100 && !AbsSplashActivity.this.isFinishing()) {
                        ToastCompat.makeText((Context) AbsSplashActivity.this, (CharSequence) "资源解压完毕", 1);
                    }
                    return true;
                default:
                    return false;
            }
        }
    });

    protected int getSplashScreenResId() {
        return 2131100070;
    }

    protected boolean isChannelSplashScreen() {
        return false;
    }

    @Override // android.app.Activity
    public final void onBackPressed() {
    }

    static {
        if (!sHasLoadedFmod) {
            AppPlayBaseActivity.loadFFmpeg();
            try {
                System.loadLibrary("fmod");
                sHasLoadedFmod = true;
            } catch (UnsatisfiedLinkError e) {
                Log.e("MR-AbsSplashActivity", "loadDynamicLibrary(): ", e);
            }
        }
    }

    protected static boolean loadDynamicLibrary() {
        try {
            Log.e("MR-AbsSplashActivity", "isHaveHotFix: " + isHaveHotFix);
            if (!isHaveHotFix) {
                Log.e("MR-AbsSplashActivity", "isHaveHotFix: 11111111");
                System.loadLibrary("AppPlayJNI");
            } else if (filesSo.exists()) {
                System.load(filesSo.getAbsolutePath());
            } else {
                System.loadLibrary("AppPlayJNI");
            }
        } catch (UnsatisfiedLinkError e) {
            Log.e("MR-AbsSplashActivity", "loadDynamicLibrary(): ", e);
            try {
                System.loadLibrary("fmod");
                System.loadLibrary("AppPlayJNI");
            } catch (UnsatisfiedLinkError e2) {
                Log.e("MR-AbsSplashActivity", "loadDynamicLibrary(): ", e2);
                ActivityUtils.finishAll();
                return false;
            }
        }
        return true;
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        File file = new File(getFilesDir().getAbsolutePath(), "libAppPlayJNI.so.tmp");
        filesSo = new File(getFilesDir().getAbsolutePath(), "libAppPlayJNI.so");
        if (filesSo.exists() || file.exists()) {
            isHaveHotFix = true;
        } else {
            isHaveHotFix = false;
        }
        this.permissionsNumber = SimplePreference.getInt("read_and_write", 0, this);
        this.isHotFixComplete = SimplePreference.getBoolean("hot_fix_complete", false, this);
        Log.d("SO库地址", "onCreate(): asd = " + getApplicationInfo().nativeLibraryDir);
        Log.i("MR-AbsSplashActivity", "onCreate() : ");
        int i = SimplePreference.getInt("splash_number", 0, this);
        haveTwoSplash = SimplePreference.getBoolean("have_two_splash", false, this);
        if (i == 1 && haveTwoSplash) {
            isSecond = true;
        } else if (haveTwoSplash) {
            SimplePreference.putInt("splash_number", 1, this);
        }
        Log.i("MR-AbsSplashActivity", "onCreate() :  isSecond= " + isSecond);
        create();
    }

    protected void create() {
        getWindow().addFlags(128);
        setContentView(2131296428);
        fullscreen();
        setUI();
        Log.d("MR-AbsSplashActivity", "onCreate(): sHasLoadedDynamicLibrary = " + sHasLoadedDynamicLibrary);
        Log.d("MR-AbsSplashActivity", "onCreate(): permissionsNumber = " + this.permissionsNumber);
        if (!sHasLoadedDynamicLibrary) {
            sHasLoadedDynamicLibrary = true;
        }
        Intent intent = getIntent();
        if (haveTwoSplash) {
            if (isSecond) {
                SimplePreference.remove("splash_number", this);
                handlePrivacyPolicy(intent);
                isSecond = false;
                return;
            } else {
                this.needToBeDestroyed = false;
                postStartNextSplashScreenDelay(intent);
                return;
            }
        }
        handlePrivacyPolicy(intent);
        isSecond = false;
    }

    private void handlePrivacyPolicy(final Intent intent) {
        final PrivacyDialog privacyDialog = new PrivacyDialog(this);
        privacyDialog.setCancelable(false);
        privacyDialog.setEventAgree(new PrivacyDialog.Event() { // from class: com.minitech.miniworld.AbsSplashActivity.3
            @Override // com.minitech.miniworld.util.PrivacyDialog.Event
            public void onClick() {
                AbsSplashActivity.this.handlePermissions(intent);
                SimplePreference.putBoolean("privacy_agreement", true, AbsSplashActivity.this);
                privacyDialog.dismiss();
                AbsSplashActivity.this.needToBeDestroyed = false;
                boolean unused = AbsSplashActivity.isShowPrivacyAgreement = true;
                Log.d("MR-AbsSplashActivity", "AndroidPrivacyShow isShow2= " + AbsSplashActivity.isShowPrivacyAgreement);
            }
        });
        privacyDialog.setEventDisagree(new PrivacyDialog.Event() { // from class: com.minitech.miniworld.AbsSplashActivity.4
            @Override // com.minitech.miniworld.util.PrivacyDialog.Event
            public void onClick() {
                ActivityUtils.finishAll();
                SimplePreference.putBoolean("privacy_agreement", false, AbsSplashActivity.this);
                Process.killProcess(Process.myPid());
            }
        });
        if (!SimplePreference.getBoolean("privacy_agreement", false, this) && !isFinishing()) {
            Log.d("MR-AbsSplashActivity", "handlePrivacyPolicy: show()");
            privacyDialog.show();
            return;
        }
        Log.d("MR-AbsSplashActivity", "handlePrivacyPolicy: agreed alrady.");
        isShowPrivacyAgreement = false;
        Log.d("MR-AbsSplashActivity", "AndroidPrivacyShow isShow1= " + isShowPrivacyAgreement);
        handlePermissions(intent);
    }

    public void handlePermissions(final Intent intent) {
        Log.d("MR-AbsSplashActivity", "handlePermissions checkReadPhoneState: " + SimplePreference.getBoolean("check_read_phone_state", true, this));
        if (Build.VERSION.SDK_INT >= 23 && (PermissionsChecker.lacksPermissions(this, "android.permission.READ_EXTERNAL_STORAGE") || PermissionsChecker.lacksPermissions(this, "android.permission.WRITE_EXTERNAL_STORAGE") || PermissionsChecker.lacksPermissions(this, "android.permission.READ_PHONE_STATE"))) {
            Log.d("MR-AbsSplashActivity", "handlePermissions lacks: READ || WRITE");
            Log.d("MR-AbsSplashActivity", "permissionsNumber = " + this.permissionsNumber);
            if (this.permissionsNumber < 1) {
                final PermissionDialog permissionDialog = new PermissionDialog(this, "权限申请", "", "确定", this.content);
                permissionDialog.show();
                permissionDialog.setEventAgree(new PermissionDialog.Event() { // from class: com.minitech.miniworld.AbsSplashActivity.5
                    @Override // com.minitech.miniworld.util.PermissionDialog.Event
                    public void onClick() {
                        permissionDialog.dismiss();
                        PermissionsActivity.startActivityForResult(AbsSplashActivity.this, 123, "android.permission.WRITE_EXTERNAL_STORAGE", "android.permission.READ_PHONE_STATE");
                        Log.d("MR-AbsSplashActivity", "handlePermissions lacks: READ_PHONE_STATE");
                    }
                });
            } else {
                int i = SimplePreference.getInt("read_and_write_time", 0, this);
                int iCurrentTimeMillis = (int) (System.currentTimeMillis() / 1000);
                int i2 = iCurrentTimeMillis - i;
                SimplePreference.putInt("read_and_write_time", iCurrentTimeMillis, this);
                if (i2 >= 172800) {
                    final PermissionDialog permissionDialog2 = new PermissionDialog(this, "", "取消", "立即开启", "请在-应用设置-权限-中，允许迷你世界访问存储空间权限、电话权限");
                    permissionDialog2.setCancelable(false);
                    permissionDialog2.show();
                    permissionDialog2.setEventAgree(new PermissionDialog.Event() { // from class: com.minitech.miniworld.AbsSplashActivity.6
                        @Override // com.minitech.miniworld.util.PermissionDialog.Event
                        public void onClick() {
                            Intent intent2 = new Intent();
                            intent2.addFlags(268435456);
                            if (Build.VERSION.SDK_INT >= 9) {
                                intent2.setAction("android.settings.APPLICATION_DETAILS_SETTINGS");
                                intent2.setData(Uri.fromParts("package", AbsSplashActivity.this.getPackageName(), null));
                            } else if (Build.VERSION.SDK_INT <= 8) {
                                intent2.setAction("android.intent.action.VIEW");
                                intent2.setClassName("com.android.settings", "com.android.settings.InstalledAppDetails");
                                intent2.putExtra("com.android.settings.ApplicationPkgName", AbsSplashActivity.this.getPackageName());
                            }
                            AbsSplashActivity.this.startActivityForResult(intent2, 456);
                            permissionDialog2.dismiss();
                        }
                    });
                    permissionDialog2.setEventDisagree(new PermissionDialog.Event() { // from class: com.minitech.miniworld.AbsSplashActivity.7
                        @Override // com.minitech.miniworld.util.PermissionDialog.Event
                        public void onClick() {
                            AbsSplashActivity.this.needToBeDestroyed = false;
                            AbsSplashActivity.this.postStartNextSplashScreen(intent);
                            permissionDialog2.dismiss();
                        }
                    });
                } else {
                    this.needToBeDestroyed = false;
                    postStartNextSplashScreenDelay(intent);
                }
            }
            this.permissionsNumber++;
            SimplePreference.putInt("read_and_write", this.permissionsNumber, this);
            return;
        }
        this.needToBeDestroyed = false;
        postStartNextSplashScreenDelay(intent);
    }

    protected void setUI() {
        View viewFindViewById = findViewById(2131165778);
        TextView textView = (TextView) findViewById(2131165779);
        TextView textView2 = (TextView) findViewById(2131165780);
        TextView textView3 = (TextView) findViewById(2131165781);
        if (isChannelSplashScreen()) {
            textView.setVisibility(4);
            textView2.setVisibility(4);
            textView3.setVisibility(4);
        } else {
            textView.setVisibility(0);
            textView2.setVisibility(0);
            textView3.setVisibility(0);
        }
        int splashScreenResId = getSplashScreenResId();
        if (splashScreenResId > 0) {
            viewFindViewById.setVisibility(0);
            viewFindViewById.setBackgroundResource(splashScreenResId);
        } else {
            viewFindViewById.setVisibility(4);
        }
    }

    @Override // android.app.Activity
    protected final void onActivityResult(int i, int i2, Intent intent) {
        Log.d("MR-AbsSplashActivity", "onActivityResult(): requestCode = " + i);
        Log.d("MR-AbsSplashActivity", "onActivityResult(): resultCode = " + i2);
        super.onActivityResult(i, i2, intent);
        if (i == 123) {
            if (i2 == 0) {
                ToastCompat.makeText((Context) this, (CharSequence) "授权成功", 1).show();
            } else if (i2 == -1) {
                ToastCompat.makeText((Context) this, (CharSequence) "授权失败，请到设置中授权，否则会影响您的正常游戏体验  ", 1).show();
            }
            this.needToBeDestroyed = false;
            postStartNextSplashScreenDelay(getIntent());
            return;
        }
        if (i == 456) {
            this.needToBeDestroyed = false;
            postStartNextSplashScreen(getIntent());
        } else {
            if (i != 13512352) {
                return;
            }
            Log.d("MR-AbsSplashActivity", "onActivityResult(): sHasLoadedDynamicLibrary = " + sHasLoadedDynamicLibrary);
            setResult(-1);
            finish();
        }
    }

    @Override // android.app.Activity
    protected void onStart() {
        super.onStart();
        Log.i("MR-AbsSplashActivity", "onStart() : ");
    }

    @Override // android.app.Activity
    protected void onPause() {
        super.onPause();
        Log.i("MR-AbsSplashActivity", "onPause() : ");
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        Log.i("MR-AbsSplashActivity", "onResume() : ");
    }

    @Override // android.app.Activity
    protected void onStop() {
        super.onStop();
        Log.i("MR-AbsSplashActivity", "onStop() : ");
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public final boolean onKeyDown(int i, KeyEvent keyEvent) {
        return i == 4 || super.onKeyDown(i, keyEvent);
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        Log.i("MR-AbsSplashActivity", "onDestroy(): ");
        super.onDestroy();
        this.mHandler.removeCallbacksAndMessages(null);
        if (this.needToBeDestroyed) {
            Process.killProcess(Process.myPid());
        }
    }

    @Override // android.app.Activity
    public boolean onTouchEvent(MotionEvent motionEvent) {
        if (this.mHasTouched) {
            return true;
        }
        this.mHasTouched = true;
        Log.d("MR-AbsSplashActivity", "onTouchEvent(): sHasLoadedDynamicLibrary = " + sHasLoadedDynamicLibrary);
        if (sHasLoadedDynamicLibrary && this.mProgressbar != null && this.mProgressbar.getVisibility() == 4) {
            startNextSplashScreen(getIntent());
        }
        return true;
    }

    protected void postStartNextSplashScreen(Intent intent) {
        if (needToPrepareDeviceId) {
            handlePrepareDeviceId(GameBaseActivity.sBaseActivity);
            needToPrepareDeviceId = false;
        }
        Message messageObtain = Message.obtain();
        messageObtain.what = 135235;
        messageObtain.obj = intent;
        this.mHandler.sendMessage(messageObtain);
    }

    private void postStartNextSplashScreenDelay(Intent intent) {
        Log.d("MR-AbsSplashActivity", "postStartNextSplashScreenDelay(): data = " + intent);
        if (needToPrepareDeviceId) {
            handlePrepareDeviceId(GameBaseActivity.sBaseActivity);
            needToPrepareDeviceId = false;
        }
        Message messageObtain = Message.obtain();
        messageObtain.what = 135235;
        messageObtain.obj = intent;
        this.mHandler.sendMessageDelayed(messageObtain, isChannelSplashScreen() ? 1500L : 1000L);
    }

    public void startNextSplashScreen(Intent intent) {
        Log.d("MR-AbsSplashActivity", "startNextSplashScreen(): mHasStartedNextSplash = " + this.mHasStartedNextSplash);
        if (this.mHasStartedNextSplash) {
            return;
        }
        this.mHasStartedNextSplash = true;
        Class startedActivityClass = getStartedActivityClass();
        Log.d("MR-AbsSplashActivity", "startNextSplashScreen(): next = " + startedActivityClass);
        if (startedActivityClass == null) {
            Log.d("MR-AbsSplashActivity", "startNextSplashScreen(): SDK_INT = " + Build.VERSION.SDK_INT);
            if (Build.VERSION.SDK_INT <= 21) {
                MiniWorldActivity.sHasFinishedSplashing4x = true;
            }
            setResult(-1);
            finish();
            return;
        }
        Intent intent2 = new Intent(this, (Class<?>) startedActivityClass);
        if (intent != null) {
            intent2.setData(intent.getData());
        }
        startActivityForResult(intent2, 13512352);
        overridePendingTransition(2130771982, 2130771983);
    }

    protected void fullscreen() {
        getWindow().getDecorView().setSystemUiVisibility(Build.VERSION.SDK_INT >= 19 ? 7942 : 3847);
    }

    protected Class getStartedActivityClass() {
        return SplashActivity.class;
    }

    public static boolean getPrivacyAgreementShow() {
        Log.d("MR-AbsSplashActivity", "AndroidPrivacyShow isShow3= " + isShowPrivacyAgreement);
        return isShowPrivacyAgreement;
    }

    public void handlePrepareDeviceId(final Context context) {
        getThreadPool().execute(new Runnable() { // from class: com.minitech.miniworld.AbsSplashActivity.8
            @Override // java.lang.Runnable
            public void run() {
                try {
                    String deviceID = IdDevice.readDeviceID(context);
                    Log.d("MR-AbsSplashActivity", "handlePrepareDeviceId111 readDeviceID: " + deviceID);
                    String string = SimplePreference.getInstance(context).getString("miniworld_dtoken", deviceID);
                    Log.d("MR-AbsSplashActivity", "handlePrepareDeviceId111 string: " + string);
                    if (string != null && TextUtils.isEmpty(deviceID) && !string.equals(deviceID) && TextUtils.isEmpty(deviceID) && !TextUtils.isEmpty(string)) {
                        IdDevice.saveDeviceID(string, context);
                        deviceID = string;
                    }
                    if (TextUtils.isEmpty(deviceID)) {
                        deviceID = IdDevice.getDeviceId(context);
                    }
                    SimplePreference.putString("miniworld_dtoken", deviceID, context);
                    Log.i("GameBaseActivity", "prepareDeviceId:" + deviceID);
                } catch (Exception unused) {
                }
            }
        });
    }

    private ExecutorService getThreadPool() {
        if (this.threadPool == null) {
            this.threadPool = Executors.newFixedThreadPool(3);
        }
        return this.threadPool;
    }
}
