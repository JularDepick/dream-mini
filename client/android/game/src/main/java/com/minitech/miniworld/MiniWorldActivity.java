package com.minitech.miniworld;

import android.app.ActivityManager;
import android.content.Intent;
import android.net.ConnectivityManager;
import android.net.NetworkInfo;
import android.os.Build;
import android.os.Bundle;
import android.os.Environment;
import android.os.Handler;
import android.os.StatFs;
import android.util.Log;
import org.appplay.lib.AppPlayBaseActivity;
import org.appplay.lib.AppPlayNatives;
import org.appplay.lib.CommonNatives;

public class MiniWorldActivity extends AppPlayBaseActivity {
    public static final int REQ_SPLASH = 135136;
    private static final String TAG = "MiniWorldActivity";
    private static int appNetWorkState = 99;
    public static boolean sHasFinishedSplashing4x = false;
    private static boolean sHasInvokedOnActivityResult4x = false;
    private static boolean sHasSplashed4x = false;
    private static int timeInterval = 240000;
    private static boolean sPendingShowGLView = false;
    private Handler handler = new Handler();
    private Runnable runnable = new Runnable() { // from class: com.minitech.miniworld.MiniWorldActivity.1
        @Override // java.lang.Runnable
        public void run() {
            MiniWorldActivity.this.checkWarn();
            MiniWorldActivity.this.handler.postDelayed(this, MiniWorldActivity.timeInterval);
        }
    };

    @Override // org.appplay.lib.AppPlayBaseActivity, org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onCreate(Bundle bundle) {
        splash();
        super.onCreate(bundle);
        this.handler.postDelayed(this.runnable, timeInterval);
    }

    private void splash() {
        startActivityForResult(new Intent(this, (Class<?>) getSplashActivity()), 135136);
        overridePendingTransition(2130771982, 2130771983);
        if (Build.VERSION.SDK_INT <= 21) {
            sHasSplashed4x = true;
        }
    }

    @Override // org.appplay.lib.AppPlayBaseActivity, org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent) {
        Log.d("MiniWorldActivity", "onActivityResult(): requestCode = " + i);
        if (Build.VERSION.SDK_INT <= 21) {
            sHasInvokedOnActivityResult4x = true;
        }
        if (i2 != -1) {
            super.onActivityResult(i, i2, intent);
            return;
        }
        if (i == 135136) {
            if (!AbsSplashActivity.loadDynamicLibrary()) {
                finish();
                return;
            }
            AppPlayNatives.sHasLoadedSoFiles = true;
            CommonNatives.sHasLoadedSoFiles = true;
            /* 此回调早于 onStart/onResume, 此时宿主窗口尚未恢复到前台, GLSurfaceView
               拿到的 surface 会立刻销毁. 记录的意图延后到 onResume 之后执行. */
            sPendingShowGLView = true;
            onNewIntent(getIntent());
            return;
        }
        super.onActivityResult(i, i2, intent);
    }

    @Override // org.appplay.lib.AppPlayBaseActivity, org.appplay.lib.GameBaseActivity, android.app.Activity
    protected void onResume() {
        super.onResume();
        if (sPendingShowGLView) {
            sPendingShowGLView = false;
            Log.d("MiniWorldActivity", "onResume(): deferred Show_GLView");
            Show_GLView();
        }
        if (sHasSplashed4x && sHasFinishedSplashing4x && sHasInvokedOnActivityResult4x) {
            Log.d("MiniWorldActivity", "onResume(): sHasSplashed4x = " + sHasSplashed4x);
            Log.d("MiniWorldActivity", "onResume(): sHasFinishedSplashing4x = " + sHasFinishedSplashing4x);
            Log.d("MiniWorldActivity", "onResume(): sHasInvokedOnActivityResult4x = " + sHasInvokedOnActivityResult4x);
            onActivityResult(135136, -1, null);
            sHasSplashed4x = false;
        }
    }

    @Override // org.appplay.lib.AppPlayBaseActivity, org.appplay.lib.GameBaseActivity, android.app.Activity
    public void onDestroy() {
        this.handler.removeCallbacks(this.runnable);
        super.onDestroy();
    }

    public void checkWarn() {
        boolean freeMemory = getFreeMemory();
        boolean sDCard = getSDCard();
        int iIntValue = checkNetwork().intValue();
        if (freeMemory || sDCard || (iIntValue != appNetWorkState && appNetWorkState != 99)) {
            AppPlayNatives.OnUploadWarn(freeMemory ? 1 : 0, sDCard ? 1 : 0, appNetWorkState, iIntValue);
            appNetWorkState = iIntValue;
            timeInterval = 120000;
            return;
        }
        if (appNetWorkState == 99) {
            appNetWorkState = iIntValue;
        }
    }

    public boolean getFreeMemory() {
        return ((int) ((float) ((((double) Runtime.getRuntime().freeMemory()) * 1.0d) / 1048576.0d))) < 100 && ((int) ((float) ((((double) Runtime.getRuntime().totalMemory()) * 1.0d) / 1048576.0d))) == ((ActivityManager) getSystemService("activity")).getMemoryClass();
    }

    public boolean getSDCard() {
        if ("mounted".equals(Environment.getExternalStorageState())) {
            StatFs statFs = new StatFs(Environment.getExternalStorageDirectory().getPath());
            if (((int) ((statFs.getAvailableBlocksLong() * statFs.getBlockSizeLong()) / 1048576)) < 50) {
                return true;
            }
        }
        return false;
    }

    public Integer checkNetwork() {
        int i;
        NetworkInfo activeNetworkInfo = ((ConnectivityManager) getSystemService("connectivity")).getActiveNetworkInfo();
        if (activeNetworkInfo != null && activeNetworkInfo.isAvailable()) {
            switch (activeNetworkInfo.getType()) {
                case 0:
                    i = 0;
                    break;
                case 1:
                    i = 1;
                    break;
                default:
                    i = 99;
                    break;
            }
        } else {
            i = 2;
        }
        return Integer.valueOf(i);
    }
}
