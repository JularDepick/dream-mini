package org.appplay.cameralib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - inner-new: jadx 丢失 outer.new 形式, 内部类实例化补外部实例
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.os.AsyncTask;
import android.text.TextUtils;
import android.widget.RelativeLayout;
import java.io.File;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.FileUtils;
import org.appplay.lib.ImageUtil;
import org.appplay.lib.ToastCompat;

final class BackPhotographStep implements IARCameraStep {
    private static final String TAG = "CameraActivity Back";
    private final CameraActivity activity;
    private boolean hasCapturedBack = false;
    private boolean hasCollectStatistic = false;

    BackPhotographStep(CameraActivity cameraActivity) {
        this.activity = cameraActivity;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void lastStep() {
        CameraActivity cameraActivity = this.activity;
        File file = new File(FileUtils.getDataPath(cameraActivity) + "head.png_");
        if (file.exists()) {
            cameraActivity.getClass();
            cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file.getPath(), 20329).execute(new Void[0]);
        } else {
            cameraActivity.getClass();
            cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask("ui/mobile/texture/bigtex_common/card_default.ktx", 20328, true).execute(new Void[0]);
        }
        cameraActivity.blinkPreviewText();
        cameraActivity.cropImageView.setVisibility(8);
        cameraActivity.maskView.setVisibility(0);
        cameraActivity.layoutMiddle.setVisibility(0);
        cameraActivity.imgCaptureShape.setImageResource(2131099739);
        cameraActivity.tvCaptureTips.setPadding(0, 0, 0, 0);
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20332, new Object[0]));
        cameraActivity.tvSecondStep.setAlpha(1.0f);
        cameraActivity.tvThirdStep.setAlpha(0.5f);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.layoutCapture.setVisibility(0);
        if (cameraActivity.hasCaptured) {
            cameraActivity.hasCaptured = false;
            cameraActivity.cameraView.start();
        }
        FileUtils.delete(FileUtils.getDataPath(cameraActivity) + "head_front_fake.png_");
        FileUtils.delete(FileUtils.getDataPath(cameraActivity) + "head_front.png_");
        cameraActivity.currentStep = cameraActivity.frontPhotographStep;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void nextStep() {
        String str;
        Bitmap bitmapDecodeFile;
        CameraActivity cameraActivity = this.activity;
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
        if (this.hasCapturedBack) {
            if (cameraActivity.syntheticBitmap != null && !cameraActivity.syntheticBitmap.isRecycled()) {
                bitmapDecodeFile = Bitmap.createScaledBitmap(cameraActivity.syntheticBitmap, 512, 512, false);
            } else {
                bitmapDecodeFile = BitmapFactory.decodeFile(FileUtils.getDataPath(cameraActivity) + "head_front.png_");
            }
            ImageUtil.recycle(cameraActivity.syntheticBitmap);
        } else {
            File file = new File(FileUtils.getDataPath(cameraActivity) + "head_front.png_");
            if (file.exists()) {
                bitmapDecodeFile = BitmapFactory.decodeFile(file.getPath());
            } else {
                File file2 = new File(FileUtils.getDataPath(cameraActivity) + "head.png_");
                if (file2.exists()) {
                    bitmapDecodeFile = BitmapFactory.decodeFile(file2.getPath());
                } else {
                    CommonNatives.CallLuaString("statisticsGameEvent(50004, \"%d\", 3);");
                    ToastCompat.makeText((Context) cameraActivity, (CharSequence) CommonNatives.GetS(20296, new Object[0]), 0).show();
                    Intent intent = new Intent();
                    intent.putExtra("camera_file_path", "entity/player/player12/card_default.png");
                    intent.putExtra("photograph_mode", 4);
                    cameraActivity.setResult(-1, intent);
                    cameraActivity.finish();
                    cameraActivity.overridePendingTransition(2130771982, 2130771983);
                    return;
                }
            }
            if (!this.hasCollectStatistic) {
                CommonNatives.CallLuaString("statisticsGameEvent(50003, \"%d\", 4);");
                this.hasCollectStatistic = true;
            }
        }
        cameraActivity.getClass();
        cameraActivity.new SaveBitmapTask(this, string).execute(bitmapDecodeFile);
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

    private static Bitmap scissorBackBitmap(Bitmap bitmap) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bitmap.getWidth(), bitmap.getHeight() - 4, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        Rect rect = new Rect(0, 0, bitmap.getWidth(), bitmap.getHeight() - 4);
        canvas.drawBitmap(bitmap, rect, rect, (Paint) null);
        return bitmapCreateBitmap;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishCapture() throws Exception {
        CameraActivity cameraActivity = this.activity;
        this.hasCapturedBack = true;
        int width = cameraActivity.cropImageView.getBitmap().getWidth();
        int iCeil = (int) Math.ceil(((((double) width) * 1.0d) * 202.0d) / 259.0d);
        int i = width >>> 1;
        int height = cameraActivity.cropImageView.getBitmap().getHeight() >>> 1;
        int i2 = iCeil >>> 1;
        Bitmap bitmapCrop = cameraActivity.cropImageView.crop(i - i, height - i2, i + i, height + i2);
        Bitmap bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmapCrop, 259, 202, false);
        ImageUtil.recycle(bitmapCrop);
        Bitmap bitmapScissorBackBitmap = scissorBackBitmap(bitmapCreateScaledBitmap);
        ImageUtil.recycle(bitmapCreateScaledBitmap);
        cameraActivity.cropBitmap = Bitmap.createBitmap(bitmapScissorBackBitmap);
        Bitmap bitmapDecodeFile = BitmapFactory.decodeFile(FileUtils.getDataPath(cameraActivity) + "head_front.png_");
        if (bitmapDecodeFile == null) {
            bitmapDecodeFile = BitmapFactory.decodeFile(FileUtils.getDataPath(cameraActivity) + "head.png_");
        }
        if (bitmapDecodeFile == null) {
            bitmapDecodeFile = Bitmap.createScaledBitmap(BitmapFactory.decodeResource(cameraActivity.getResources(), 2131492874), 512, 512, false);
        }
        Bitmap bitmapMergeBitmap = ImageUtil.mergeBitmap(bitmapDecodeFile, bitmapScissorBackBitmap, 251.0f, 310.0f);
        ImageUtil.recycle(bitmapDecodeFile, bitmapScissorBackBitmap, cameraActivity.syntheticBitmap);
        cameraActivity.syntheticBitmap = Bitmap.createBitmap(bitmapMergeBitmap);
        cameraActivity.layoutMiddle.setVisibility(4);
        cameraActivity.tvLastStep.setEnabled(true);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.tvCancel.setVisibility(0);
        cameraActivity.layoutProcessing.setVisibility(0);
        cameraActivity.tvPreview.setText(CommonNatives.GetS(20330, new Object[0]));
        nextStep();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void onSaveBitmap(File file) throws Throwable {
        CameraActivity cameraActivity = this.activity;
        if (file != null && file.exists()) {
            ToastCompat.makeText((Context) cameraActivity, (CharSequence) CommonNatives.GetS(20296, new Object[0]), 0).show();
            Intent intent = new Intent();
            intent.putExtra("camera_file_path", "/data/arcamera/" + file.getName());
            intent.putExtra("photograph_mode", 4);
            cameraActivity.setResult(-1, intent);
            cameraActivity.finish();
            cameraActivity.overridePendingTransition(2130771982, 2130771983);
            CommonNatives.CallLuaString("statisticsGameEvent(50003, \"%d\", 4)");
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
        this.activity.openGuideWindow(6);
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
        cameraActivity.new SaveBitmapTask(null, FileUtils.getDataPath(cameraActivity) + "head_front_back.png_").execute(cameraActivity.syntheticBitmap);
        cameraActivity.lastBodyStep = this;
        cameraActivity.currentStep = cameraActivity.cardPhotographStep.restoreStep();
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public IARCameraStep restoreStep() {
        CameraActivity cameraActivity = this.activity;
        File file = new File(FileUtils.getDataPath(cameraActivity) + "head_front_back.png_");
        if (file.exists()) {
            cameraActivity.getClass();
            cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file.getPath(), 20330).execute(new Void[0]);
        } else {
            File file2 = new File(FileUtils.getDataPath(cameraActivity) + "head_front_fake.png_");
            if (file2.exists()) {
                cameraActivity.getClass();
                cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file2.getPath(), 20330).execute(new Void[0]);
            } else {
                File file3 = new File(FileUtils.getDataPath(cameraActivity) + "head.png_");
                if (file3.exists()) {
                    cameraActivity.getClass();
                    cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask(file3.getPath(), 20329).execute(new Void[0]);
                } else {
                    cameraActivity.getClass();
                    cameraActivity.generateModelTask = cameraActivity.new GenerateModelTask("ui/mobile/texture/bigtex_common/card_default.ktx", 20328, true).execute(new Void[0]);
                }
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
        cameraActivity.tvCaptureTips.setText(CommonNatives.GetS(20333, new Object[0]));
        cameraActivity.tvCaptureTips.setTextSize(0, cameraActivity.getResources().getDimensionPixelSize(2131034221));
        RelativeLayout.LayoutParams layoutParams = (RelativeLayout.LayoutParams) cameraActivity.tvCaptureTips.getLayoutParams();
        layoutParams.addRule(12, 0);
        layoutParams.addRule(13, -1);
        cameraActivity.layoutPreview.setVisibility(0);
        cameraActivity.tvPreview.setText(CommonNatives.GetS(20328, new Object[0]));
        cameraActivity.tvFirstStep.setAlpha(0.5f);
        cameraActivity.tvSecondStep.setAlpha(0.5f);
        cameraActivity.tvThirdStep.setAlpha(1.0f);
        cameraActivity.tvLastStep.setEnabled(true);
        cameraActivity.tvNextStep.setEnabled(true);
        cameraActivity.layoutSwitchToCard.setBackgroundResource(0);
        cameraActivity.layoutSwitchToPartial.setBackgroundResource(2131099757);
        cameraActivity.imgSwitchToCard.setImageResource(2131099811);
        cameraActivity.imgSwitchToPartial.setImageResource(2131099812);
        cameraActivity.layoutCapture.setEnabled(true);
        cameraActivity.layoutCapture.setVisibility(0);
        cameraActivity.tvCurrentPhotograph.setText(CommonNatives.GetS(20324, new Object[0]));
        return this;
    }

    @Override // org.appplay.cameralib.IARCameraStep
    public void finishActivity() {
        this.activity.finishActivity();
    }
}
