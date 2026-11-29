package org.appplay.cameralib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - inner-new: jadx 丢失 outer.new 形式, 内部类实例化补外部实例
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.text.TextUtils;
import android.widget.RelativeLayout;
import java.io.File;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.FileUtils;
import org.appplay.lib.ToastCompat;

final class CardPhotographStep implements IARCameraStep {
    private static final String TAG = "CameraActivity Card";
    private final CameraActivity activity;

    @Override // org.appplay.cameralib.IARCameraStep
    public void lastStep() {
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void nextStep() {
    }

    CardPhotographStep(CameraActivity cameraActivity) {
        this.activity = cameraActivity;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void capture() {
        this.activity.capture();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishCapture() {
        String str;
        CameraActivity cameraActivity = this.activity;
        Bitmap bitmapCrop = cameraActivity.cropImageView.crop();
        String str2 = FileUtils.getDataPath(cameraActivity) + "/data/arcamera/";
        StringBuilder sb = new StringBuilder();
        sb.append(str2);
        if (TextUtils.isEmpty(cameraActivity.imageFilename)) {
            str = "image_" + new SimpleDateFormat("yyyyMMddHHmmss", Locale.getDefault()).format(new Date()) + ".png_";
        } else {
            str = cameraActivity.imageFilename;
        }
        sb.append(str);
        String string = sb.toString();
        FileUtils.createFile(string);
        if (cameraActivity.hasCaptured) {
            Bitmap bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmapCrop, 512, 512, false);
            ToastCompat.makeText((Context) cameraActivity, (CharSequence) CommonNatives.GetS(20295, new Object[0]), 0).show();
            cameraActivity.layoutProcessing.setVisibility(0);
            cameraActivity.tvProcessingTips.setText(2131558507);
            cameraActivity.getClass();
            cameraActivity.new SaveBitmapTask(this, string).execute(bitmapCreateScaledBitmap);
            return;
        }
        cameraActivity.setResult(0);
        cameraActivity.finish();
        cameraActivity.overridePendingTransition(2130771982, 2130771983);
        if (CameraActivity.sLuaEnableMVCShop) {
            return;
        }
        CommonNatives.CallLuaString("SkipCameraBtn_OnClick();");
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void onSaveBitmap(File file) throws Throwable {
        CameraActivity cameraActivity = this.activity;
        if (file != null && file.exists()) {
            ToastCompat.makeText((Context) cameraActivity, (CharSequence) CommonNatives.GetS(20296, new Object[0]), 0).show();
            Intent intent = new Intent();
            intent.putExtra("camera_file_path", "/data/arcamera/" + file.getName());
            intent.putExtra("photograph_mode", 3);
            cameraActivity.setResult(-1, intent);
            cameraActivity.finish();
            cameraActivity.overridePendingTransition(2130771982, 2130771983);
            CommonNatives.CallLuaString("statisticsGameEvent(50002, \"%d\", 3)");
            return;
        }
        ToastCompat.makeText((Context) cameraActivity, (CharSequence) CommonNatives.GetS(20298, new Object[0]), 0).show();
        cameraActivity.setResult(0);
        cameraActivity.finish();
        cameraActivity.overridePendingTransition(2130771982, 2130771983);
        if (CameraActivity.sLuaEnableMVCShop) {
            return;
        }
        CommonNatives.CallLuaString("SkipCameraBtn_OnClick();");
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void openGuideWindow() {
        this.activity.openGuideWindow(3);
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void scanQRCode() {
        this.activity.scanQRCode();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void switchMode(boolean z) throws Throwable {
        if (z) {
            CameraActivity cameraActivity = this.activity;
            if (cameraActivity.lastBodyStep == null) {
                cameraActivity.lastBodyStep = cameraActivity.headPhotographStep;
            }
            if (cameraActivity.generateModelTask != null) {
                cameraActivity.generateModelTask.cancel(true);
            }
            cameraActivity.currentStep = cameraActivity.lastBodyStep.restoreStep();
        }
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public IARCameraStep restoreStep() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.cropImageView.setAutoScanEnable(true);
        cameraActivity.cropImageView.setShowPoints(true);
        cameraActivity.imgCaptureShape.setImageResource(2131099738);
        RelativeLayout.LayoutParams layoutParams = (RelativeLayout.LayoutParams) cameraActivity.tvCaptureTips.getLayoutParams();
        layoutParams.addRule(13, 0);
        layoutParams.addRule(12, -1);
        cameraActivity.tvCaptureTips.setPadding(0, 0, 0, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20325, new Object[0]));
        cameraActivity.tvCaptureTips.setTextSize(0, cameraActivity.getResources().getDimensionPixelSize(2131034220));
        cameraActivity.layoutPreview.setVisibility(4);
        cameraActivity.layoutGLSurfaceView.removeAllViews();
        cameraActivity.layoutSwitchToCard.setBackgroundResource(2131099757);
        cameraActivity.layoutSwitchToPartial.setBackgroundResource(0);
        cameraActivity.imgSwitchToCard.setImageResource(2131099810);
        cameraActivity.imgSwitchToPartial.setImageResource(2131099813);
        cameraActivity.tvCurrentPhotograph.setText(CommonNatives.GetS(20323, new Object[0]));
        cameraActivity.layoutScanQRCode.setVisibility(0);
        cameraActivity.layoutProcessing.setVisibility(8);
        if (cameraActivity.hasCaptured) {
            cameraActivity.cropImageView.setVisibility(8);
            cameraActivity.maskView.setVisibility(0);
            cameraActivity.layoutCapture.setEnabled(true);
            cameraActivity.layoutCapture.setVisibility(0);
            cameraActivity.hasCaptured = false;
            cameraActivity.cameraView.start();
        }
        return this;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishActivity() {
        this.activity.finishActivity();
    }
}
