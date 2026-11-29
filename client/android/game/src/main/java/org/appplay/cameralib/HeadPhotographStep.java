package org.appplay.cameralib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - inner-new: jadx 丢失 outer.new 形式, 内部类实例化补外部实例
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.AsyncTask;
import android.widget.RelativeLayout;
import java.io.File;
import java.io.FileNotFoundException;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.FileUtils;
import org.appplay.lib.ImageUtil;

final class HeadPhotographStep implements IARCameraStep {
    private static final int SVG_HEIGHT = 281;
    private static final int SVG_WIDTH = 371;
    private static final String TAG = "CameraActivity Head";
    private final CameraActivity activity;
    private boolean hasCollectStatistic = false;

    @Override // org.appplay.cameralib.IARCameraStep
    public void lastStep() {
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void onSaveBitmap(File file) {
    }

    HeadPhotographStep(CameraActivity cameraActivity) {
        this.activity = cameraActivity;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void nextStep() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.blinkPreviewText();
        cameraActivity.cropImageView.setVisibility(8);
        cameraActivity.maskView.setVisibility(0);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099739);
        cameraActivity.tvCaptureTips.setPadding(0, 0, 0, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20332, new Object[0]));
        cameraActivity.imgHelp.setEnabled(true);
        cameraActivity.tvFirstStep.setAlpha(0.5f);
        cameraActivity.tvSecondStep.setAlpha(1.0f);
        cameraActivity.tvLastStep.setEnabled(true);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.layoutCapture.setVisibility(0);
        if (cameraActivity.hasCaptured) {
            cameraActivity.hasCaptured = false;
            cameraActivity.getClass();
            cameraActivity.new SaveBitmapTask(this, FileUtils.getDataPath(cameraActivity) + "head.png_").execute(cameraActivity.syntheticBitmap);
            cameraActivity.cameraView.start();
        } else if (!this.hasCollectStatistic) {
            CommonNatives.CallLuaString("statisticsGameEvent(50004, \"%d\", 1)");
            this.hasCollectStatistic = true;
        }
        cameraActivity.currentStep = cameraActivity.frontPhotographStep;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void capture() {
        CameraActivity cameraActivity = this.activity;
        AsyncTask<?, ?, ?> asyncTask = cameraActivity.generateModelTask;
        if (asyncTask != null && asyncTask.isCancelled()) {
            asyncTask.cancel(true);
        }
        cameraActivity.generateModelTask = null;
        cameraActivity.layoutSwitchMode.setVisibility(4);
        cameraActivity.capture();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishCapture() throws Throwable {
        Bitmap bitmapDecodeResource;
        CameraActivity cameraActivity = this.activity;
        int width = cameraActivity.cropImageView.getBitmap().getWidth();
        int i = (int) (((((double) width) * 1.0d) * 281.0d) / 371.0d);
        int i2 = width >>> 1;
        int height = cameraActivity.cropImageView.getBitmap().getHeight() >>> 1;
        int i3 = i >>> 1;
        Bitmap bitmapCrop = cameraActivity.cropImageView.crop(i2 - i2, height - i3, i2 + i2, height + i3);
        Bitmap bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmapCrop, 371, 281, true);
        ImageUtil.recycle(bitmapCrop);
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bitmapCreateScaledBitmap, 2, 1, 369, 280);
        ImageUtil.recycle(bitmapCreateScaledBitmap);
        cameraActivity.cropBitmap = Bitmap.createBitmap(bitmapCreateBitmap);
        try {
            bitmapDecodeResource = BitmapFactory.decodeStream(cameraActivity.getAssets().open("ui/mobile/texture/bigtex_common/card_default.ktx"));
        } catch (FileNotFoundException unused) {
            bitmapDecodeResource = BitmapFactory.decodeResource(cameraActivity.getResources(), 2131492868);
        }
        Bitmap bitmapCreateScaledBitmap2 = Bitmap.createScaledBitmap(bitmapDecodeResource, 512, 512, false);
        Bitmap bitmapMergeBitmap = ImageUtil.mergeBitmap(bitmapCreateScaledBitmap2, bitmapCreateBitmap, 0.0f, 0.0f);
        ImageUtil.recycle(bitmapCreateBitmap);
        ImageUtil.recycle(cameraActivity.syntheticBitmap);
        cameraActivity.syntheticBitmap = Bitmap.createBitmap(bitmapMergeBitmap);
        ImageUtil.recycle(bitmapCreateScaledBitmap2);
        cameraActivity.getClass();
        cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(bitmapMergeBitmap, 20329).execute(new Void[0]);
        cameraActivity.layoutMiddle.setVisibility(4);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.tvCancel.setVisibility(0);
        cameraActivity.layoutSwitchMode.setVisibility(0);
        cameraActivity.layoutSwitchToCard.setEnabled(true);
        cameraActivity.layoutSwitchToPartial.setEnabled(true);
        cameraActivity.layoutScanQRCode.setVisibility(0);
        nextStep();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void openGuideWindow() {
        this.activity.openGuideWindow(4);
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void scanQRCode() {
        this.activity.scanQRCode();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void switchMode(boolean z) {
        CameraActivity cameraActivity = this.activity;
        if (z) {
            return;
        }
        cameraActivity.getClass();
        cameraActivity.new SaveBitmapTask(this, FileUtils.getDataPath(cameraActivity) + "head.png_").execute(cameraActivity.syntheticBitmap);
        cameraActivity.lastBodyStep = this;
        cameraActivity.currentStep = cameraActivity.cardPhotographStep.restoreStep();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public IARCameraStep restoreStep() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.getClass();
        cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask("ui/mobile/texture/bigtex_common/card_default.ktx", 20328, true).execute(new Void[0]);
        if (cameraActivity.hasCaptured) {
            cameraActivity.hasCaptured = false;
            cameraActivity.cameraView.start();
        }
        cameraActivity.cropImageView.setAutoScanEnable(false);
        cameraActivity.cropImageView.setShowPoints(false);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099741);
        cameraActivity.tvCaptureTips.setVisibility(0);
        cameraActivity.tvCaptureTips.setPadding(0, 0, cameraActivity.shorterSize >>> 2, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20331, new Object[0]));
        cameraActivity.tvCaptureTips.setTextSize(0, cameraActivity.getResources().getDimensionPixelSize(2131034221));
        RelativeLayout.LayoutParams layoutParams = (RelativeLayout.LayoutParams) cameraActivity.tvCaptureTips.getLayoutParams();
        layoutParams.addRule(12, 0);
        layoutParams.addRule(13, -1);
        cameraActivity.layoutPreview.setVisibility(0);
        cameraActivity.tvPreview.setText(CommonNatives.GetS(20328, new Object[0]));
        cameraActivity.tvFirstStep.setAlpha(1.0f);
        cameraActivity.tvSecondStep.setAlpha(0.5f);
        cameraActivity.tvThirdStep.setAlpha(0.5f);
        cameraActivity.tvLastStep.setEnabled(false);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.layoutSwitchToCard.setBackgroundResource(0);
        cameraActivity.layoutSwitchToPartial.setBackgroundResource(2131099757);
        cameraActivity.imgSwitchToCard.setImageResource(2131099811);
        cameraActivity.imgSwitchToPartial.setImageResource(2131099812);
        cameraActivity.layoutCapture.setVisibility(0);
        cameraActivity.tvCurrentPhotograph.setText(CommonNatives.GetS(20324, new Object[0]));
        return this;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishActivity() {
        this.activity.finishActivity();
    }
}
