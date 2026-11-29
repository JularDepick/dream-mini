package org.appplay.cameralib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - inner-new: jadx 丢失 outer.new 形式, 内部类实例化补外部实例
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.AsyncTask;
import android.widget.RelativeLayout;
import java.io.File;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.FileUtils;
import org.appplay.lib.ImageUtil;

final class FrontPhotographStep implements IARCameraStep {
    static final int SVG_HEIGHT = 202;
    static final int SVG_WIDTH = 259;
    private static String TAG = "CameraActivity Front";
    private final CameraActivity activity;
    private boolean hasCollectStatistic = false;

    @Override // org.appplay.cameralib.IARCameraStep
    public void onSaveBitmap(File file) {
    }

    FrontPhotographStep(CameraActivity cameraActivity) {
        this.activity = cameraActivity;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void lastStep() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.getClass();
        cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask("ui/mobile/texture/bigtex_common/card_default.ktx", 20328, true).execute(new Void[0]);
        cameraActivity.blinkPreviewText();
        cameraActivity.cropImageView.setVisibility(8);
        cameraActivity.maskView.setVisibility(0);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099741);
        cameraActivity.tvCaptureTips.setPadding(0, 0, cameraActivity.shorterSize >>> 2, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20331, new Object[0]));
        cameraActivity.tvFirstStep.setAlpha(1.0f);
        cameraActivity.tvSecondStep.setAlpha(0.5f);
        cameraActivity.tvLastStep.setEnabled(false);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.layoutCapture.setVisibility(0);
        cameraActivity.layoutSwitchMode.setVisibility(0);
        if (cameraActivity.hasCaptured) {
            cameraActivity.hasCaptured = false;
            cameraActivity.cameraView.start();
        }
        FileUtils.delete(FileUtils.getDataPath(cameraActivity) + "head.png_");
        ImageUtil.recycle(cameraActivity.syntheticBitmap);
        cameraActivity.currentStep = cameraActivity.headPhotographStep;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void nextStep() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.blinkPreviewText();
        cameraActivity.cropImageView.setVisibility(8);
        cameraActivity.maskView.setVisibility(0);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099739);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20333, new Object[0]));
        cameraActivity.imgHelp.setEnabled(true);
        cameraActivity.tvSecondStep.setAlpha(0.5f);
        cameraActivity.tvThirdStep.setAlpha(1.0f);
        cameraActivity.tvLastStep.setEnabled(true);
        cameraActivity.layoutCapture.setEnabled(true);
        cameraActivity.layoutCapture.setVisibility(0);
        if (cameraActivity.hasCaptured) {
            cameraActivity.cameraView.start();
            cameraActivity.getClass();
            cameraActivity.new SaveBitmapTask(this, FileUtils.getDataPath(cameraActivity) + "head_front_fake.png_").execute(cameraActivity.syntheticBitmap);
        } else if (!this.hasCollectStatistic) {
            CommonNatives.CallLuaString("statisticsGameEvent(50004, \"%d\", 2)");
            this.hasCollectStatistic = true;
        }
        cameraActivity.hasCaptured = false;
        cameraActivity.currentStep = cameraActivity.backPhotographStep;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void capture() {
        CameraActivity cameraActivity = this.activity;
        cameraActivity.cropImageView.setAutoScanEnable(false);
        cameraActivity.cropImageView.setShowGuideLine(false);
        AsyncTask<?, ?, ?> asyncTask = cameraActivity.generateModelTask;
        if (asyncTask != null && asyncTask.isCancelled()) {
            asyncTask.cancel(true);
        }
        cameraActivity.generateModelTask = null;
        cameraActivity.tvLastStep.setEnabled(false);
        cameraActivity.capture();
    }

    private static Bitmap scissorFrontBitmap(Bitmap bitmap) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bitmap.getWidth() + 1, bitmap.getHeight() - 4, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        Rect rect = new Rect(0, 0, bitmap.getWidth(), bitmap.getHeight() - 4);
        canvas.drawBitmap(bitmap, rect, rect, (Paint) null);
        return bitmapCreateBitmap;
    }

    private static Bitmap horizontallyFlipBitmap(Bitmap bitmap) {
        if (bitmap == null) {
            return null;
        }
        Matrix matrix = new Matrix();
        matrix.preScale(-1.0f, 1.0f);
        return Bitmap.createBitmap(bitmap, 0, 0, bitmap.getWidth(), bitmap.getHeight(), matrix, true);
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishCapture() throws Throwable {
        CameraActivity cameraActivity = this.activity;
        int width = cameraActivity.cropImageView.getBitmap().getWidth();
        int iCeil = (int) Math.ceil(((((double) width) * 1.0d) * 202.0d) / 259.0d);
        int i = width >>> 1;
        int height = cameraActivity.cropImageView.getBitmap().getHeight() >>> 1;
        int i2 = iCeil >>> 1;
        Bitmap bitmapCrop = cameraActivity.cropImageView.crop(i - i, height - i2, i + i, height + i2);
        Bitmap bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmapCrop, 259, 202, false);
        ImageUtil.recycle(bitmapCrop);
        Bitmap bitmapScissorFrontBitmap = scissorFrontBitmap(bitmapCreateScaledBitmap);
        cameraActivity.cropBitmap = Bitmap.createBitmap(bitmapScissorFrontBitmap);
        Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(FileUtils.getDataPath(cameraActivity) + "head.png_");
        if (bitmapDecodeFile == null) {
            bitmapDecodeFile = Bitmap.createScaledBitmap(BitmapFactory.decodeResource(cameraActivity.getResources(), 2131492874), 512, 512, false);
        }
        Bitmap bitmapMergeBitmap = ImageUtil.mergeBitmap(bitmapDecodeFile, bitmapScissorFrontBitmap, 0.0f, 310.0f);
        cameraActivity.getClass();
        cameraActivity.new SaveBitmapTask(this, FileUtils.getDataPath(cameraActivity) + "head_front.png_").execute(bitmapMergeBitmap);
        Bitmap bitmapHorizontallyFlipBitmap = horizontallyFlipBitmap(bitmapScissorFrontBitmap);
        Bitmap bitmapMergeBitmap2 = ImageUtil.mergeBitmap(bitmapMergeBitmap, bitmapHorizontallyFlipBitmap, 251.0f, 310.0f);
        ImageUtil.recycle(bitmapDecodeFile, bitmapScissorFrontBitmap, bitmapHorizontallyFlipBitmap, cameraActivity.syntheticBitmap);
        cameraActivity.syntheticBitmap = Bitmap.createBitmap(bitmapMergeBitmap2);
        cameraActivity.getClass();
        cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(bitmapMergeBitmap2, 20330).execute(new Void[0]);
        cameraActivity.layoutMiddle.setVisibility(4);
        cameraActivity.tvLastStep.setEnabled(true);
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
        this.activity.openGuideWindow(5);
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
        cameraActivity.new SaveBitmapTask(this, FileUtils.getDataPath(cameraActivity) + "head_front_fake.png_").execute(cameraActivity.syntheticBitmap);
        cameraActivity.lastBodyStep = this;
        cameraActivity.currentStep = cameraActivity.cardPhotographStep.restoreStep();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public IARCameraStep restoreStep() {
        CameraActivity cameraActivity = this.activity;
        File file = new File(FileUtils.getDataPath(cameraActivity) + "head_front_fake.png_");
        if (file.exists()) {
            cameraActivity.getClass();
            cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file.getPath(), 20330).execute(new Void[0]);
        } else {
            File file2 = new File(FileUtils.getDataPath(cameraActivity) + "head.png_");
            if (file2.exists()) {
                cameraActivity.getClass();
                cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file2.getPath(), 20329).execute(new Void[0]);
            } else {
                cameraActivity.getClass();
                cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask("ui/mobile/texture/bigtex_common/card_default.ktx", 20328, true).execute(new Void[0]);
            }
        }
        if (cameraActivity.hasCaptured) {
            cameraActivity.hasCaptured = false;
            cameraActivity.cameraView.start();
        }
        cameraActivity.cropImageView.setAutoScanEnable(false);
        cameraActivity.cropImageView.setShowPoints(false);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099739);
        cameraActivity.tvCaptureTips.setVisibility(0);
        cameraActivity.tvCaptureTips.setPadding(0, 0, 0, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20332, new Object[0]));
        cameraActivity.tvCaptureTips.setTextSize(0, cameraActivity.getResources().getDimensionPixelSize(2131034221));
        RelativeLayout.LayoutParams layoutParams = (RelativeLayout.LayoutParams) cameraActivity.tvCaptureTips.getLayoutParams();
        layoutParams.addRule(12, 0);
        layoutParams.addRule(13, -1);
        cameraActivity.layoutPreview.setVisibility(0);
        cameraActivity.tvPreview.setText(CommonNatives.GetS(20330, new Object[0]));
        cameraActivity.tvFirstStep.setAlpha(0.5f);
        cameraActivity.tvSecondStep.setAlpha(1.0f);
        cameraActivity.tvThirdStep.setAlpha(0.5f);
        cameraActivity.tvLastStep.setEnabled(true);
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
