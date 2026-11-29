package com.minitech.miniworld.permissions;

import android.annotation.SuppressLint;
import android.app.Activity;
import android.app.AlertDialog;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;
import android.support.v4.app.ActivityCompat;
import android.util.Log;
import com.minitech.miniworld.util.PermissionDialog;
import java.text.SimpleDateFormat;
import org.appplay.cameralib.CameraActivity;
import org.appplay.lib.AppPlayBaseActivity;
import org.appplay.lib.SimplePreference;

public class PermissionsActivity extends Activity {
    private static final String EXTRA_CAMERA_CLEAROLD = "EXTRA_CAMERA_CLEAROLD";
    private static final String EXTRA_CAMERA_FILENAME = "EXTRA_CAMERA_FILENAME";
    private static final String EXTRA_CAMERA_MODE = "EXTRA_CAMERA_MODE";
    private static final String EXTRA_PERMISSIONS = "request_permission";
    private static final int PERMISSION_REQUEST_CODE = 0;
    private static final String TAG = "MR-PermissionsActivity";
    private AlertDialog dialog;
    private boolean isRequireCheck;
    private final int DIALOG_REQUEST_CODE = 456;
    private final int CAMERA_REQUEST_CODE = 789;
    private int readPhoneStateInterval = 0;
    private long currentTimeMillis = System.currentTimeMillis();
    private String lastTimeStr = "";
    private boolean isRequireReadPermission = false;
    private boolean isShowDialogTips = true;
    private boolean checkReadPhoneState = false;
    private String content = "为保证您能使用《迷你世界》迷你星工场AR功能，以及扫描二维码加入联机房、加好友，迷你玩将申请您手机相机权限。";
    private boolean isShowPermDialog = false;

    public static void startActivityForResult(Activity activity, int i, String... strArr) {
        Intent intent = new Intent(activity, (Class<?>) PermissionsActivity.class);
        intent.putExtra("request_permission", strArr);
        ActivityCompat.startActivityForResult(activity, intent, i, null);
    }

    public static void startActivityForResultWithCamare(Activity activity, int i, String str, int i2, boolean z, String... strArr) {
        Intent intent = new Intent(activity, (Class<?>) PermissionsActivity.class);
        intent.putExtra("request_permission", strArr);
        intent.putExtra("EXTRA_CAMERA_FILENAME", str);
        intent.putExtra("EXTRA_CAMERA_MODE", i2);
        intent.putExtra("EXTRA_CAMERA_CLEAROLD", z);
        ActivityCompat.startActivityForResult(activity, intent, i, null);
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        if (getIntent() == null || !getIntent().hasExtra("request_permission")) {
            throw new RuntimeException("PermissionsActivity需要使用静态startActivityForResult方法启动!");
        }
        this.isRequireCheck = true;
        this.isRequireReadPermission = SimplePreference.getBoolean("isRequireReadPermission", false, this);
        this.lastTimeStr = SimplePreference.getString("lastTimeStr", "", this);
        this.readPhoneStateInterval = timeDiff(this.currentTimeMillis, this.lastTimeStr);
        if (this.readPhoneStateInterval >= 48) {
            this.checkReadPhoneState = true;
        } else {
            this.checkReadPhoneState = false;
        }
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        Log.i("MR-PermissionsActivity", "onResume");
        if (this.isRequireCheck) {
            Log.d("MR-PermissionsActivity", "onResume: 111");
            String[] permissions = getPermissions();
            if (PermissionsChecker.lacksPermissions(this, permissions)) {
                Log.d("MR-PermissionsActivity", "onResume: lacksPermissions");
                requestPermissions(permissions);
                return;
            } else if (this.checkReadPhoneState) {
                Log.d("MR-PermissionsActivity", "onResume: checkReadPhoneState");
                requestPermissions("android.permission.READ_PHONE_STATE");
                return;
            } else {
                setResult(0);
                finish();
                return;
            }
        }
        Log.d("MR-PermissionsActivity", "onResume: finish");
        this.isRequireCheck = true;
        finish();
    }

    private String[] getPermissions() {
        return getIntent().getStringArrayExtra("request_permission");
    }

    private void requestPermissions(final String... strArr) {
        Log.d("MR-PermissionsActivity", "requestPermissions");
        if (getIntent().hasExtra("EXTRA_CAMERA_FILENAME")) {
            Log.d("MR-PermissionsActivity", "requestPermissions: EXTRA_CAMERA_FILENAME");
            this.isShowPermDialog = SimplePreference.getBoolean("SHOW_PERMISSION_DIALOG", false, this);
            if (!this.isShowPermDialog) {
                final PermissionDialog permissionDialog = new PermissionDialog(this, "权限申请", "", "确定", this.content);
                permissionDialog.setEventAgree(new PermissionDialog.Event() { // from class: com.minitech.miniworld.permissions.PermissionsActivity.1
                    @Override // com.minitech.miniworld.util.PermissionDialog.Event
                    public void onClick() {
                        permissionDialog.dismiss();
                        ActivityCompat.requestPermissions(PermissionsActivity.this, strArr, 789);
                        SimplePreference.putBoolean("SHOW_PERMISSION_DIALOG", true, PermissionsActivity.this);
                    }
                });
                permissionDialog.show();
                return;
            }
            ActivityCompat.requestPermissions(this, strArr, 789);
            return;
        }
        Log.d("MR-PermissionsActivity", "requestPermissions: else");
        for (String str : strArr) {
            Log.d("MR-PermissionsActivity", "requestPermissions permission: " + str);
        }
        ActivityCompat.requestPermissions(this, strArr, 0);
        Log.d("MR-PermissionsActivity", "requestPermissions: end");
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        Log.d("MR-PermissionsActivity", "onRequestPermissionsResult requestCode: " + i);
        for (String str : strArr) {
            Log.d("MR-PermissionsActivity", "onRequestPermissionsResult permission: " + str);
        }
        for (int i2 : iArr) {
            Log.d("MR-PermissionsActivity", "onRequestPermissionsResult result: " + i2);
        }
        if (i == 0 && hasAllPermissionsGranted(iArr)) {
            Log.d("MR-PermissionsActivity", "onRequestPermissionsResult: PERMISSION_REQUEST_CODE");
            this.isRequireCheck = true;
            SimplePreference.putBoolean("isRequireCheck", this.isRequireCheck, this);
            setResult(0);
            finish();
            return;
        }
        if (i == 789 && hasAllPermissionsGranted(iArr)) {
            Log.d("MR-PermissionsActivity", "onRequestPermissionsResult: CAMERA_REQUEST_CODE");
            this.isRequireCheck = true;
            SimplePreference.putBoolean("isRequireCheck", this.isRequireCheck, this);
            if (getIntent() != null && getIntent().hasExtra("EXTRA_CAMERA_FILENAME") && getIntent().hasExtra("EXTRA_CAMERA_MODE") && getIntent().hasExtra("EXTRA_CAMERA_CLEAROLD")) {
                final String stringExtra = getIntent().getStringExtra("EXTRA_CAMERA_FILENAME");
                final int intExtra = getIntent().getIntExtra("EXTRA_CAMERA_MODE", 0);
                final boolean booleanExtra = getIntent().getBooleanExtra("EXTRA_CAMERA_CLEAROLD", true);
                AppPlayBaseActivity.sTheActivity.runOnUiThread(new Runnable() { // from class: com.minitech.miniworld.permissions.PermissionsActivity.2
                    @Override // java.lang.Runnable
                    public void run() {
                        Intent intent = new Intent(AppPlayBaseActivity.sBaseActivity, (Class<?>) CameraActivity.class);
                        intent.putExtra("image_filename", stringExtra);
                        intent.putExtra("photograph_mode", intExtra);
                        intent.putExtra("clear_old", booleanExtra);
                        AppPlayBaseActivity.sBaseActivity.startActivityForResult(intent, 200);
                        AppPlayBaseActivity.sBaseActivity.overridePendingTransition(2130771982, 2130771983);
                    }
                });
                return;
            }
            return;
        }
        Log.d("MR-PermissionsActivity", "onRequestPermissionsResult");
        if (PermissionsChecker.lacksPermissions(this, "android.permission.WRITE_EXTERNAL_STORAGE")) {
            Log.d("MR-PermissionsActivity", "onRequestPermissionsResult: lacksPermissions WRITE_EXTERNAL_STORAGE");
            this.isRequireCheck = false;
            this.lastTimeStr = new SimpleDateFormat("yyyy-MM-dd HH:mm").format(Long.valueOf(System.currentTimeMillis()));
            SimplePreference.putString("lastTimeStr", this.lastTimeStr, this);
            this.isShowDialogTips = false;
            setResult(-1);
            return;
        }
        Log.d("MR-PermissionsActivity", "onRequestPermissionsResult: finish");
        this.isRequireCheck = true;
        SimplePreference.putBoolean("isRequireCheck", this.isRequireCheck, this);
        setResult(-1);
        finish();
    }

    private boolean hasAllPermissionsGranted(int[] iArr) {
        if (iArr.length == 0) {
            return false;
        }
        for (int i : iArr) {
            if (i == -1) {
                return false;
            }
        }
        return true;
    }

    private void showDialogTipUserGoToAppSettting() {
        this.dialog = new AlertDialog.Builder(this, 2131624320).setTitle("存储权限不可用").setMessage("请在-应用设置-权限-中，允许迷你世界使用存储权限来保存用户数据").setPositiveButton("立即开启", new DialogInterface.OnClickListener() { // from class: com.minitech.miniworld.permissions.PermissionsActivity.4
            @Override // android.content.DialogInterface.OnClickListener
            public void onClick(DialogInterface dialogInterface, int i) {
                PermissionsActivity.this.goToAppSetting();
            }
        }).setNegativeButton("取消", new DialogInterface.OnClickListener() { // from class: com.minitech.miniworld.permissions.PermissionsActivity.3
            @Override // android.content.DialogInterface.OnClickListener
            public void onClick(DialogInterface dialogInterface, int i) {
                PermissionsActivity.this.setResult(-1);
                PermissionsActivity.this.finish();
            }
        }).setCancelable(false).show();
    }

    public void goToAppSetting() {
        Intent intent = new Intent();
        intent.setAction("android.settings.APPLICATION_DETAILS_SETTINGS");
        intent.setData(Uri.fromParts("package", getPackageName(), null));
        startActivityForResult(intent, 456);
    }

    @Override // android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent) {
        if (PermissionsChecker.lacksPermissions(this, "android.permission.WRITE_EXTERNAL_STORAGE")) {
            Log.d("MR-PermissionsActivity", "onActivityResult: 111");
            this.isShowDialogTips = false;
            return;
        }
        Log.d("MR-PermissionsActivity", "onActivityResult: 222");
        if (this.dialog == null || !this.dialog.isShowing()) {
            return;
        }
        Log.d("MR-PermissionsActivity", "onActivityResult: 333");
        this.dialog.dismiss();
    }

    @SuppressLint({"SimpleDateFormat"})
    private int timeDiff(long j, String str) {
        try {
            SimpleDateFormat simpleDateFormat = new SimpleDateFormat("yyyy-MM-dd HH:mm");
            if (!str.equals("")) {
                this.readPhoneStateInterval = (int) ((simpleDateFormat.parse(simpleDateFormat.format(Long.valueOf(j))).getTime() - simpleDateFormat.parse(str).getTime()) / 3600000);
            }
        } catch (Exception e) {
            e.printStackTrace();
        }
        return this.readPhoneStateInterval;
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        Log.d("MR-PermissionsActivity", "handlePermissions checkReadPhoneState: " + this.checkReadPhoneState);
        SimplePreference.putBoolean("check_read_phone_state", this.checkReadPhoneState, this);
    }
}
