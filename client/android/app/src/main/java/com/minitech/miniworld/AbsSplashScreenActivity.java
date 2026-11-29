package com.minitech.miniworld;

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
import android.util.Log;
import android.view.View;
import android.widget.TextView;
import com.minitech.miniworld.permissions.PermissionsActivity;
import com.minitech.miniworld.permissions.PermissionsChecker;
import com.minitech.miniworld.util.PrivacyDialog;
import org.appplay.lib.ActivityUtils;
import org.appplay.lib.SimplePreference;
import org.appplay.lib.ToastCompat;

public abstract class AbsSplashScreenActivity extends Activity {
    private static final long CHANNEL_SPLASH_TIME = 1500;
    private static final long MINIWORLD_SPLASH_TIME = 1000;
    private static final int MSG_START_MINIWORLD_ACTIVITY = 135235;
    private static final String TAG = "AbsSplashScreenActivity";
    public static String mSchemePw = "";
    public static String mSchemeType = "";
    public static int mSchemeUin;
    private volatile boolean mHasStartedMiniWorldActivity = false;
    private final Handler mHandler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: com.minitech.miniworld.AbsSplashScreenActivity.1
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            if (message.what != 135235) {
                return false;
            }
            if (!AbsSplashScreenActivity.this.mHasStartedMiniWorldActivity) {
                AbsSplashScreenActivity.this.startMiniWorldActivity((Intent) message.obj);
                AbsSplashScreenActivity.this.mHasStartedMiniWorldActivity = true;
            }
            return true;
        }
    });

    protected int getSplashScreenResId() {
        return 2131100070;
    }

    protected boolean isChannelSplashScreen() {
        return false;
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        Log.i("AbsSplashScreenActivity", "onCreate(): this = " + this);
        super.onCreate(bundle);
        getWindow().addFlags(128);
        setContentView(2131296428);
        fullscreen();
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
        final Intent intent = getIntent();
        saveSchemeData(intent);
        int splashScreenResId = getSplashScreenResId();
        if (splashScreenResId > 0) {
            viewFindViewById.setVisibility(0);
            viewFindViewById.setBackgroundResource(splashScreenResId);
        } else {
            viewFindViewById.setVisibility(4);
        }
        ActivityUtils.addActivity(this);
        if (!SimplePreference.getBoolean("privacy_agreement", false, getApplicationContext())) {
            final PrivacyDialog privacyDialog = new PrivacyDialog(this);
            privacyDialog.setCancelable(false);
            privacyDialog.setEventAgree(new PrivacyDialog.Event() { // from class: com.minitech.miniworld.AbsSplashScreenActivity.2
                @Override // com.minitech.miniworld.util.PrivacyDialog.Event
                public void onClick() {
                    AbsSplashScreenActivity.this.handlePermissions(intent);
                    SimplePreference.putBoolean("privacy_agreement", true, AbsSplashScreenActivity.this.getApplicationContext());
                    privacyDialog.dismiss();
                }
            });
            privacyDialog.setEventDisagree(new PrivacyDialog.Event() { // from class: com.minitech.miniworld.AbsSplashScreenActivity.3
                @Override // com.minitech.miniworld.util.PrivacyDialog.Event
                public void onClick() {
                    ActivityUtils.finishAll();
                    SimplePreference.putBoolean("privacy_agreement", false, AbsSplashScreenActivity.this.getApplicationContext());
                    Process.killProcess(Process.myPid());
                }
            });
            privacyDialog.show();
            return;
        }
        handlePermissions(intent);
    }

    public void handlePermissions(Intent intent) {
        if (Build.VERSION.SDK_INT >= 23 && (PermissionsChecker.lacksPermissions(this, "android.permission.READ_EXTERNAL_STORAGE") || PermissionsChecker.lacksPermissions(this, "android.permission.WRITE_EXTERNAL_STORAGE") || PermissionsChecker.lacksPermissions(this, "android.permission.READ_PHONE_STATE"))) {
            PermissionsActivity.startActivityForResult(this, 123, "android.permission.WRITE_EXTERNAL_STORAGE", "android.permission.READ_PHONE_STATE");
        } else {
            postStartMiniWorldActivityDelay(intent);
        }
    }

    @Override // android.app.Activity
    protected final void onActivityResult(int i, int i2, Intent intent) {
        Log.d("AbsSplashScreenActivity", "onActivityResult(): requestCode = " + i);
        Log.d("AbsSplashScreenActivity", "onActivityResult(): resultCode = " + i2);
        super.onActivityResult(i, i2, intent);
        if (i != 123) {
            return;
        }
        if (i2 == 0) {
            ToastCompat.makeText((Context) this, (CharSequence) "授权成功", 1).show();
        } else if (i2 == -1) {
            ToastCompat.makeText((Context) this, (CharSequence) "授权失败", 1).show();
        }
        postStartMiniWorldActivity(getIntent());
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        Log.i("AbsSplashScreenActivity", "onNewIntent(): this = " + this);
        super.onNewIntent(intent);
        this.mHasStartedMiniWorldActivity = false;
        saveSchemeData(intent);
        postStartMiniWorldActivity(intent);
    }

    @Override // android.app.Activity
    protected void onResume() {
        Log.i("AbsSplashScreenActivity", "onResume(): this = " + this);
        super.onResume();
    }

    @Override // android.app.Activity
    protected void onPause() {
        Log.i("AbsSplashScreenActivity", "onPause(): this = " + this);
        super.onPause();
    }

    @Override // android.app.Activity
    protected final void onDestroy() {
        Log.i("AbsSplashScreenActivity", "onDestroy(): this = " + this);
        super.onDestroy();
        this.mHandler.removeCallbacksAndMessages(null);
    }

    private void postStartMiniWorldActivity(Intent intent) {
        Message messageObtain = Message.obtain();
        messageObtain.what = 135235;
        messageObtain.obj = intent;
        this.mHandler.sendMessage(messageObtain);
    }

    private void postStartMiniWorldActivityDelay(Intent intent) {
        Message messageObtain = Message.obtain();
        messageObtain.what = 135235;
        messageObtain.obj = intent;
        this.mHandler.sendMessageDelayed(messageObtain, isChannelSplashScreen() ? 1500L : 1000L);
    }

    public void startMiniWorldActivity(Intent intent) {
        Intent intent2 = new Intent(this, (Class<?>) getStartedActivityClass());
        intent2.setData(intent.getData());
        intent2.putExtra("schemetype", mSchemeType);
        intent2.putExtra("schemeuin", mSchemeUin);
        intent2.putExtra("schemepw", mSchemePw);
        startActivity(intent2);
        if (isChannelSplashScreen()) {
            return;
        }
        ActivityUtils.remove(this);
        finish();
    }

    private void saveSchemeData(Intent intent) {
        try {
            Log.d("AbsSplashScreenActivity", "saveSchemeData(): intent = " + intent);
            if (intent == null) {
                return;
            }
            Uri data = intent.getData();
            Log.d("AbsSplashScreenActivity", "saveSchemeData(): uri = " + data);
            if (data == null) {
                return;
            }
            String queryParameter = data.getQueryParameter("uin");
            if (queryParameter != null && queryParameter.length() > 0) {
                mSchemeUin = Integer.parseInt(queryParameter);
                if (data.getQueryParameter("uin") != null) {
                    mSchemeUin = Integer.parseInt(data.getQueryParameter("uin"));
                }
            }
            String queryParameter2 = data.getQueryParameter("pw");
            if (queryParameter2 != null && queryParameter2.length() > 0) {
                mSchemePw = queryParameter2;
            }
            mSchemeType = data.getQueryParameter("type");
            if (mSchemeType == null || mSchemeType.length() <= 0) {
                mSchemeType = "join_room";
            }
        } catch (Exception unused) {
        }
    }

    private void fullscreen() {
        getWindow().getDecorView().setSystemUiVisibility(Build.VERSION.SDK_INT >= 19 ? 7942 : 3847);
    }

    protected Class getStartedActivityClass() {
        return MiniWorldActivity.class;
    }
}
