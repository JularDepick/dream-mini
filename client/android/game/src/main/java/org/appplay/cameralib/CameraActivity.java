package org.appplay.cameralib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - rewrite: jadx 代码重复且类型推断失败, 按 smali 重写方法
 *   - inner-ctor: jadx 把隐式外部实例写成显式构造参数, 已删除
 *   - override-dup: 重写方法体时 @Override 重复, 删除一行
 *   - int-div: 原 dex 为浮点除法, jadx 还原成整型除法(丙类, 必须修)
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.animation.AnimatorSet;
import android.animation.ObjectAnimator;
import android.app.Activity;
import android.app.ActivityManager;
import android.app.AlertDialog;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.content.res.Configuration;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Point;
import android.graphics.Rect;
import android.media.MediaPlayer;
import android.opengl.GLSurfaceView;
import android.os.AsyncTask;
import android.os.Build;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.support.v4.app.ActivityCompat;
import android.support.v4.content.ContextCompat;
import android.text.TextUtils;
import android.util.DisplayMetrics;
import android.util.Log;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.View;
import android.view.ViewGroup;
import android.view.Window;
import android.widget.Button;
import android.widget.FrameLayout;
import android.widget.ImageView;
import android.widget.ProgressBar;
import android.widget.TextView;
import com.firstopenglproject.android.FirstOpenGLProjectRenderer;
import com.google.android.cameraview.CameraView;
import com.google.zxing.client.android.CaptureActivity;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.lang.ref.WeakReference;
import org.appplay.ARCamera.smartcropper.view.CropImageView;
import org.appplay.lib.ActivityUtils;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.FileUtils;
import org.appplay.lib.ImageUtil;
import org.appplay.lib.ToastCompat;

public final class CameraActivity extends Activity implements View.OnClickListener {
    private static final int MSG_BLINK_CAPTURE_TIPS = 5;
    private static final int MSG_FINISH_CAPTURE = 4;
    private static final int MSG_FINISH_SCAN_QRCODE = 2;
    private static final int MSG_ON_POST_COMPRESS = 3;
    private static final String[] NEED_ADAPTATION_MODEL = {"BLA-AL00", "MIX"};
    private static final int REQUEST_CODE_CAMERA = 1;
    private static final String TAG = "CameraActivity";
    static boolean sLuaEnableMVCShop = true;
    private int blinkCount;
    double cameraHeightPercentage;
    CameraView cameraView;
    Bitmap cropBitmap;
    CropImageView cropImageView;
    IARCameraStep currentStep;
    AsyncTask<?, ?, ?> generateModelTask;
    private GLSurfaceView glSurfaceViewPreview;
    boolean hasSetRenderer;
    Bitmap headBitmap;
    Bitmap headFrontBitmap;
    double heightPercentage;
    String imageFilename;
    ImageView imgCaptureShape;
    View imgHelp;
    ImageView imgSwitchToCard;
    ImageView imgSwitchToPartial;
    private boolean isStartedBodyCameraStatistic;
    private boolean isStartedCardCameraStatistic;
    IARCameraStep lastBodyStep;
    View layoutCapture;
    ViewGroup layoutGLSurfaceView;
    View layoutLeft;
    View layoutMiddle;
    View layoutPreview;
    View layoutProcessing;
    View layoutScanQRCode;
    View layoutSwitchMode;
    View layoutSwitchToCard;
    View layoutSwitchToPartial;
    int longerSize;
    CameraView.Callback mCallback;
    private AlertDialog mCameraPermDialog;
    MaskView maskView;
    View pb;
    int shorterSize;
    Bitmap syntheticBitmap;
    View tvCancel;
    TextView tvCaptureTips;
    TextView tvCurrentPhotograph;
    View tvFirstStep;
    Button tvLastStep;
    Button tvNextStep;
    TextView tvPreview;
    TextView tvProcessingTips;
    View tvSecondStep;
    View tvThirdStep;
    double widthPercentage;
    boolean hasCaptured = false;
    private boolean isFirstCome = true;
    private int mRealWidth = 0;
    private int mCurrentWidth = 0;
    Handler mHandler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: org.appplay.cameralib.CameraActivity.4
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            try {
                int i = 0;
                switch (message.what) {
                    case 2:
                        Intent intent = new Intent();
                        intent.putExtra("qrcode_value", (String) message.obj);
                        CameraActivity.this.setResult(-1, intent);
                        CameraActivity.this.finish();
                        CameraActivity.this.overridePendingTransition(2130771982, 2130771983);
                        break;
                    case 3:
                        CameraActivity.this.currentStep.onSaveBitmap(new File((String) message.obj));
                        break;
                    case 4:
                        CameraActivity.this.cameraView.setFlash(3);
                        CameraActivity.this.currentStep.finishCapture();
                        break;
                    case 5:
                        CameraActivity.access$1004(CameraActivity.this);
                        if (CameraActivity.this.blinkCount < 5) {
                            TextView textView = CameraActivity.this.tvCaptureTips;
                            if (CameraActivity.this.blinkCount % 2 != 0) {
                                i = 4;
                            }
                            textView.setVisibility(i);
                            CameraActivity.this.mHandler.sendEmptyMessageDelayed(5, 100L);
                        }
                        break;
                    case 2131165244:
                        CameraActivity.this.currentStep.openGuideWindow();
                        break;
                    case 2131165249:
                        CameraActivity.this.currentStep.capture();
                        break;
                    case 2131165257:
                        CameraActivity.this.currentStep.scanQRCode();
                        break;
                    case 2131165259:
                        CameraActivity.this.currentStep.switchMode(false);
                        break;
                    case 2131165260:
                        CameraActivity.this.currentStep.switchMode(true);
                        break;
                    case 2131165262:
                        CameraActivity.this.currentStep.finishActivity();
                        break;
                    case 2131165266:
                        CameraActivity.this.currentStep.lastStep();
                        break;
                    case 2131165267:
                        CameraActivity.this.currentStep.nextStep();
                        break;
                    default:
                        return false;
                }
            } catch (Throwable th) {
                Log.e(CameraActivity.TAG, "handleMessage(): ", th);
            }
            return true;
        }
    });
    final IARCameraStep cardPhotographStep = new CardPhotographStep(this);
    final IARCameraStep headPhotographStep = new HeadPhotographStep(this);
    final IARCameraStep frontPhotographStep = new FrontPhotographStep(this);
    final IARCameraStep backPhotographStep = new BackPhotographStep(this);

    static /* synthetic */ int access$1004(CameraActivity cameraActivity) {
        int i = cameraActivity.blinkCount + 1;
        cameraActivity.blinkCount = i;
        return i;
    }

    private static void setEnableMVCShop(boolean z) {
        sLuaEnableMVCShop = z;
    }

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        ActivityUtils.addActivity(this);
        requestWindowFeature(1);
        getWindow().setFlags(1024, 1024);
        setRequestedOrientation(6);
        boolean zNeedAdaptation = needAdaptation();
        if (!zNeedAdaptation && Build.VERSION.SDK_INT >= 21) {
            Window window = getWindow();
            window.clearFlags(67108864);
            window.getDecorView().setSystemUiVisibility(1280);
        }
        setContentView(2131296285);
        Intent intent = getIntent();
        initView();
        CameraView cameraView = this.cameraView;
        CameraViewCallBack cameraViewCallBack = new CameraViewCallBack();
        this.mCallback = cameraViewCallBack;
        cameraView.addCallback(cameraViewCallBack);
        this.imageFilename = (intent == null || !getIntent().hasExtra("image_filename")) ? "" : intent.getStringExtra("image_filename");
        boolean z = false;
        int intExtra = intent != null ? intent.getIntExtra("photograph_mode", 0) : 0;
        if (intent != null && intent.getBooleanExtra("clear_old", true)) {
            z = true;
        }
        this.currentStep = this.cardPhotographStep;
        if (z) {
            switch (intExtra) {
                case 3:
                case 4:
                    FileUtils.delete(FileUtils.getDataPath(this) + "head.png_");
                case 5:
                    FileUtils.delete(FileUtils.getDataPath(this) + "head_front.png_");
                    FileUtils.delete(FileUtils.getDataPath(this) + "head_front_fake.png_");
                case 6:
                    FileUtils.delete(FileUtils.getDataPath(this) + "head_front_back.png_");
                    break;
            }
        }
        try {
            switch (intExtra) {
                case 5:
                    this.lastBodyStep = this.frontPhotographStep;
                    break;
                case 6:
                case 7:
                    this.lastBodyStep = this.backPhotographStep;
                    break;
                default:
                    this.lastBodyStep = this.headPhotographStep;
                    break;
            }
            if (intExtra != 3 && intExtra != 0) {
                this.cardPhotographStep.switchMode(true);
            }
        } catch (Throwable unused) {
        }
        if (zNeedAdaptation) {
            AndroidWorkaround.assistActivity(findViewById(16908290));
            getWindow().getDecorView().setOnSystemUiVisibilityChangeListener(new View.OnSystemUiVisibilityChangeListener() { // from class: org.appplay.cameralib.CameraActivity.1
                @Override // android.view.View.OnSystemUiVisibilityChangeListener
                public void onSystemUiVisibilityChange(int i) {
                    CameraActivity.this.getWindow().getDecorView().requestLayout();
                }
            });
        }
    }

    @Override // android.app.Activity
    public void onBackPressed() {
        this.mHandler.sendEmptyMessage(2131165262);
    }

    public static int getResourceId(Context context, String str, String str2) {
        return context.getResources().getIdentifier(str, str2, context.getPackageName());
    }

    private void initView() {
        this.cameraView = (CameraView) findViewById(2131165242);
        this.maskView = (MaskView) findViewById(2131165261);
        this.cropImageView = (CropImageView) findViewById(2131165243);
        this.layoutMiddle = findViewById(2131165253);
        this.imgCaptureShape = (ImageView) findViewById(2131165250);
        this.tvCaptureTips = (TextView) findViewById(2131165263);
        TextView textView = (TextView) findViewById(getResourceId(this, "arcamera_tv_title", "id"));
        this.imgHelp = (ImageView) findViewById(getResourceId(this, "arcamera_img_ar_help", "id"));
        this.layoutLeft = findViewById(2131165252);
        this.tvFirstStep = (TextView) findViewById(2131165265);
        this.tvSecondStep = (TextView) findViewById(2131165271);
        this.tvThirdStep = (TextView) findViewById(2131165272);
        this.layoutPreview = findViewById(2131165254);
        this.layoutGLSurfaceView = (ViewGroup) findViewById(2131165251);
        this.tvPreview = (TextView) findViewById(2131165268);
        this.tvLastStep = (Button) findViewById(2131165266);
        this.tvNextStep = (Button) findViewById(2131165267);
        this.tvLastStep.setOnTouchListener(new View.OnTouchListener() { // from class: org.appplay.cameralib.CameraActivity.2
            @Override // android.view.View.OnTouchListener
            public boolean onTouch(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() == 0) {
                    CameraActivity.this.blow_up(CameraActivity.this.tvLastStep);
                    return false;
                }
                if (motionEvent.getAction() != 1) {
                    return false;
                }
                CameraActivity.this.narrow(CameraActivity.this.tvLastStep);
                return false;
            }
        });
        this.tvNextStep.setOnTouchListener(new View.OnTouchListener() { // from class: org.appplay.cameralib.CameraActivity.3
            @Override // android.view.View.OnTouchListener
            public boolean onTouch(View view, MotionEvent motionEvent) {
                if (motionEvent.getAction() == 0) {
                    CameraActivity.this.blow_up(CameraActivity.this.tvNextStep);
                    return false;
                }
                if (motionEvent.getAction() != 1) {
                    return false;
                }
                CameraActivity.this.narrow(CameraActivity.this.tvNextStep);
                return false;
            }
        });
        this.tvCancel = findViewById(getResourceId(this, "arcamera_tv_cancel", "id"));
        this.layoutSwitchMode = findViewById(2131165258);
        this.layoutSwitchToCard = findViewById(2131165259);
        this.layoutSwitchToPartial = findViewById(2131165260);
        this.imgSwitchToCard = (ImageView) findViewById(2131165246);
        this.imgSwitchToPartial = (ImageView) findViewById(2131165247);
        this.layoutCapture = findViewById(getResourceId(this, "arcamera_layout_capture", "id"));
        this.tvCurrentPhotograph = (TextView) findViewById(2131165264);
        this.layoutScanQRCode = findViewById(2131165257);
        TextView textView2 = (TextView) findViewById(2131165270);
        this.layoutProcessing = findViewById(2131165255);
        this.pb = (ProgressBar) findViewById(2131165274);
        this.tvProcessingTips = (TextView) findViewById(2131165269);
        resize();
        textView.setText(CommonNatives.GetS(20213, new Object[0]));
        this.tvCaptureTips.setText(CommonNatives.GetS(20325, new Object[0]));
        this.tvCurrentPhotograph.setText(CommonNatives.GetS(20323, new Object[0]));
        textView2.setText(CommonNatives.GetS(20326, new Object[0]));
        CommonNatives.GetS(20327, new Object[0]);
        CommonNatives.GetS(3772, new Object[0]);
        this.imgHelp.setOnClickListener(this);
        this.tvLastStep.setOnClickListener(this);
        this.tvNextStep.setOnClickListener(this);
        this.tvCancel.setOnClickListener(this);
        this.layoutScanQRCode.setOnClickListener(this);
        this.layoutCapture.setOnClickListener(this);
        this.layoutSwitchToCard.setOnClickListener(this);
        this.layoutSwitchToPartial.setOnClickListener(this);
    }

    public void blow_up(View view) {
        float[] fArr = {1.0f, 1.1f, 1.2f, 1.3f, 1.4f, 1.5f};
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.playTogether(ObjectAnimator.ofFloat(view, "scaleX", fArr), ObjectAnimator.ofFloat(view, "scaleY", fArr));
        animatorSet.setDuration(150L);
        animatorSet.start();
    }

    public void narrow(View view) {
        float[] fArr = {1.5f, 1.4f, 1.3f, 1.2f, 1.1f, 1.0f};
        AnimatorSet animatorSet = new AnimatorSet();
        animatorSet.playTogether(ObjectAnimator.ofFloat(view, "scaleX", fArr), ObjectAnimator.ofFloat(view, "scaleY", fArr));
        animatorSet.setDuration(150L);
        animatorSet.start();
    }

    @Override // android.app.Activity, android.content.ComponentCallbacks
    public void onConfigurationChanged(Configuration configuration) {
        super.onConfigurationChanged(configuration);
        resize();
    }

    private void resize() {
        Point point = new Point();
        getWindowManager().getDefaultDisplay().getRealSize(point);
        int i = point.x;
        int i2 = point.y;
        Log.d(TAG, "screenCenterRect realWidth= " + i);
        Log.d(TAG, "screenCenterRect realHeight= " + i2);
        View viewFindViewById = findViewById(getResourceId(this, "arcamera_layout_right", "id"));
        int i3 = getResources().getDisplayMetrics().widthPixels;
        int i4 = i3 - (i - i3);
        this.mRealWidth = i;
        this.mCurrentWidth = i4;
        int i5 = getResources().getDisplayMetrics().heightPixels;
        int iMin = Math.min(i5, i4);
        this.shorterSize = iMin;
        int iMax = Math.max(i5, i4);
        float f = this.cameraView.getAspectRatio().toFloat();
        DisplayMetrics displayMetrics = new DisplayMetrics();
        getWindowManager().getDefaultDisplay().getMetrics(displayMetrics);
        int i6 = displayMetrics.widthPixels;
        Log.d(TAG, "screenCenterRect currentWidth= " + i4);
        float f2 = (float) i4;
        int i7 = (int) (f2 / f);
        if (this.maskView != null) {
            int i8 = (i4 - iMin) >>> 1;
            double d = iMin * 0.0f;
            int iFloor = (int) Math.floor(d);
            int i9 = i8 + iMin;
            int iFloor2 = iMin - ((int) Math.floor(d));
            Rect rect = new Rect(i8, iFloor, i9, iFloor2);
            Log.d(TAG, "screenCenterRect rectLeft= " + i8);
            Log.d(TAG, "screenCenterRect rectTop= " + iFloor);
            Log.d(TAG, "screenCenterRect rectRight= " + i9);
            Log.d(TAG, "screenCenterRect rectBottom= " + iFloor2);
            this.maskView.setCenterRect(rect);
            this.widthPercentage = (double) (((((float) i9) * 1.0f) - ((float) i8)) / f2);
            float f3 = (((float) iFloor2) * 1.0f) - ((float) iFloor);
            this.heightPercentage = f3 / i5;
            this.cameraHeightPercentage = f3 / i7;
        }
        this.layoutMiddle.getLayoutParams().width = iMin;
        int i10 = (iMax - iMin) >>> 1;
        this.layoutLeft.getLayoutParams().width = i10;
        viewFindViewById.getLayoutParams().width = i10;
    }

    final void setRenderer(GLSurfaceView.Renderer renderer, int i) {
        this.layoutProcessing.setVisibility(0);
        this.tvProcessingTips.setText(2131558506);
        if (((ActivityManager) getSystemService("activity")).getDeviceConfigurationInfo().reqGlEsVersion >= 20000) {
            if (this.layoutGLSurfaceView == null) {
                this.layoutGLSurfaceView = (ViewGroup) findViewById(2131165251);
            }
            this.layoutGLSurfaceView.removeAllViews();
            this.glSurfaceViewPreview = new GLSurfaceView(this);
            this.glSurfaceViewPreview.setZOrderOnTop(true);
            this.glSurfaceViewPreview.getHolder().setFormat(1);
            this.glSurfaceViewPreview.setEGLContextClientVersion(2);
            this.glSurfaceViewPreview.setEGLConfigChooser(8, 8, 8, 8, 16, 0);
            this.glSurfaceViewPreview.setRenderer(renderer);
            this.glSurfaceViewPreview.setRenderMode(0);
            this.glSurfaceViewPreview.setLayoutParams(new FrameLayout.LayoutParams(-1, -1));
            this.layoutGLSurfaceView.addView(this.glSurfaceViewPreview);
        }
        if (renderer == null) {
            this.layoutProcessing.setVisibility(8);
        } else {
            this.tvPreview.setText(i);
            this.layoutProcessing.setVisibility(8);
        }
    }

    final class GenerateModelTask extends AsyncTask<Void, Void, GLSurfaceView.Renderer> {
        private WeakReference<GLSurfaceView> glSurfaceViewPreview;
        private WeakReference<ViewGroup> layoutGLSurfaceView;
        private WeakReference<View> layoutProcessing;
        private WeakReference<View> layoutSwitchMode;
        private int previewStringId;
        private Bitmap textureBitmap;
        private String textureFilePath;
        private WeakReference<TextView> tvPreview;
        private WeakReference<TextView> tvProcessingTips;

        GenerateModelTask() {
            this.layoutSwitchMode = new WeakReference<>(CameraActivity.this.layoutSwitchMode);
            this.layoutProcessing = new WeakReference<>(CameraActivity.this.layoutProcessing);
            this.tvProcessingTips = new WeakReference<>(CameraActivity.this.tvProcessingTips);
            this.tvPreview = new WeakReference<>(CameraActivity.this.tvPreview);
            this.layoutGLSurfaceView = new WeakReference<>(CameraActivity.this.layoutGLSurfaceView);
            this.glSurfaceViewPreview = new WeakReference<>(CameraActivity.this.glSurfaceViewPreview);
        }

        GenerateModelTask(String str, int i, boolean z) {
            this();
            this.previewStringId = i;
            if (!z) {
                this.textureFilePath = str;
                return;
            }
            try {
                this.textureBitmap = BitmapFactory.decodeStream(CameraActivity.this.getResources().getAssets().open(str));
            } catch (Throwable unused) {
                this.textureBitmap = BitmapFactory.decodeResource(CameraActivity.this.getResources(), 2131492868);
            }
        }

        GenerateModelTask(String str, int i) {
            this();
            this.previewStringId = i;
            if (TextUtils.isEmpty(str)) {
                this.textureBitmap = BitmapFactory.decodeResource(CameraActivity.this.getResources(), 2131492868);
            } else {
                this.textureFilePath = str;
            }
        }

        GenerateModelTask(Bitmap bitmap, int i) {
            this();
            this.textureBitmap = bitmap;
            this.previewStringId = i;
        }

        @Override // android.os.AsyncTask
        protected void onPreExecute() {
            if (CameraActivity.this.generateModelTask != null) {
                CameraActivity.this.generateModelTask.cancel(true);
            }
            this.layoutSwitchMode.get().setVisibility(8);
            this.layoutProcessing.get().setVisibility(0);
            this.tvProcessingTips.get().setText(2131558506);
        }

        private void destroy() {
            this.layoutGLSurfaceView.clear();
            this.layoutSwitchMode.clear();
            this.layoutProcessing.clear();
            this.tvPreview.clear();
            this.tvProcessingTips.clear();
            this.glSurfaceViewPreview.clear();
        }

        @Override // android.os.AsyncTask
        public GLSurfaceView.Renderer doInBackground(Void... voidArr) {
            if (this.textureBitmap != null) {
                return new FirstOpenGLProjectRenderer(CameraActivity.this, this.textureBitmap);
            }
            if (!TextUtils.isEmpty(this.textureFilePath) && new File(this.textureFilePath).exists()) {
                return new FirstOpenGLProjectRenderer(CameraActivity.this, this.textureFilePath);
            }
            return new FirstOpenGLProjectRenderer(CameraActivity.this, 2131492868);
        }

        @Override // android.os.AsyncTask
        protected void onCancelled() {
            this.layoutGLSurfaceView.get().removeAllViews();
            this.tvPreview.get().setText(CommonNatives.GetS(this.previewStringId, new Object[0]));
            this.layoutProcessing.get().setVisibility(8);
            destroy();
        }

        @Override // android.os.AsyncTask
        public void onPostExecute(GLSurfaceView.Renderer renderer) {
            if (((ActivityManager) CameraActivity.this.getSystemService("activity")).getDeviceConfigurationInfo().reqGlEsVersion >= 20000) {
                try {
                    this.layoutSwitchMode.get().setVisibility(0);
                    ViewGroup viewGroup = this.layoutGLSurfaceView.get();
                    this.glSurfaceViewPreview.get();
                    if (viewGroup == null) {
                        this.layoutGLSurfaceView.clear();
                        viewGroup = (ViewGroup) CameraActivity.this.findViewById(2131165251);
                        this.layoutGLSurfaceView = new WeakReference<>(viewGroup);
                    }
                    if (renderer == null) {
                        return;
                    }
                    viewGroup.removeAllViews();
                    GLSurfaceView gLSurfaceView = new GLSurfaceView(CameraActivity.this);
                    gLSurfaceView.setZOrderOnTop(true);
                    gLSurfaceView.setEGLConfigChooser(8, 8, 8, 8, 16, 0);
                    gLSurfaceView.getHolder().setFormat(1);
                    gLSurfaceView.setEGLContextClientVersion(2);
                    gLSurfaceView.setRenderer(renderer);
                    gLSurfaceView.setRenderMode(0);
                    gLSurfaceView.setLayoutParams(new FrameLayout.LayoutParams(-1, -1));
                    viewGroup.addView(gLSurfaceView);
                } catch (Exception e) {
                    Log.e(CameraActivity.TAG, "setOpenGLModel(): ", e);
                }
            }
            if (renderer == null) {
                this.layoutProcessing.get().setVisibility(8);
                return;
            }
            this.tvPreview.get().setText(CommonNatives.GetS(this.previewStringId, new Object[0]));
            this.layoutProcessing.get().setVisibility(8);
            destroy();
        }
    }

    @Override // android.app.Activity, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        return 3 == i || super.onKeyDown(i, keyEvent);
    }

    @Override // android.app.Activity
    protected void onResume() {
        super.onResume();
        requestCameraPermission();
        try {
            this.cameraView.start();
        } catch (Throwable th) {
            Log.e(TAG, "onResume(): ", th);
            ToastCompat.makeText(getApplicationContext(), (CharSequence) "Fail to open camera, try restart game and enter again", 0).show();
        }
        if (this.layoutLeft == null || this.layoutLeft.getVisibility() != 0 || !this.hasSetRenderer || this.glSurfaceViewPreview == null) {
            return;
        }
        this.glSurfaceViewPreview.onResume();
    }

    @Override // android.app.Activity
    protected void onPause() {
        try {
            this.cameraView.stop();
        } catch (Throwable th) {
            Log.e(TAG, "onPause(): ", th);
            ToastCompat.makeText(getApplicationContext(), (CharSequence) "onPause()", 0).show();
        }
        super.onPause();
        if (this.layoutLeft == null || this.layoutLeft.getVisibility() != 0 || !this.hasSetRenderer || this.glSurfaceViewPreview == null) {
            return;
        }
        this.glSurfaceViewPreview.onPause();
    }

    @Override // android.app.Activity
    protected void onDestroy() {
        super.onDestroy();
        if (this.mCameraPermDialog != null && this.mCameraPermDialog.isShowing()) {
            this.mCameraPermDialog.dismiss();
        }
        try {
            this.cameraView.removeCallback(this.mCallback);
            this.cameraView.stop();
            ImageUtil.recycle(this.cropBitmap, this.syntheticBitmap, this.headBitmap, this.headFrontBitmap);
            if (this.generateModelTask != null) {
                this.generateModelTask.cancel(true);
            }
            this.mHandler.removeCallbacksAndMessages(null);
        } catch (Throwable th) {
            th.printStackTrace();
        }
        ActivityUtils.remove(this);
    }

    @Override // android.app.Activity
    protected void onActivityResult(int i, int i2, Intent intent) {
        if (i == 1467125467) {
            if (i2 != -1) {
                setResult(0);
                finish();
                overridePendingTransition(2130771982, 2130771983);
                return;
            }
            try {
                if (intent != null) {
                    String stringExtra = intent.getStringExtra("qrcode");
                    if (TextUtils.isEmpty(stringExtra)) {
                        ToastCompat.makeText((Context) this, (CharSequence) CommonNatives.GetS(20301, new Object[0]), 0).show();
                    } else {
                        Message messageObtainMessage = this.mHandler.obtainMessage();
                        messageObtainMessage.what = 2;
                        messageObtainMessage.obj = stringExtra;
                        this.mHandler.sendMessage(messageObtainMessage);
                    }
                } else {
                    ToastCompat.makeText((Context) this, (CharSequence) CommonNatives.GetS(20301, new Object[0]), 0).show();
                }
            } catch (Throwable th) {
                Log.e(TAG, "onActivityResult(): ", th);
            }
        }
    }

    private class CameraViewCallBack extends CameraView.Callback {
        private CameraViewCallBack() {
        }

        @Override // com.google.android.cameraview.CameraView.Callback
        public void onCameraOpened(CameraView cameraView) {
            super.onCameraOpened(cameraView);
            try {
                CameraActivity.this.layoutCapture.setEnabled(true);
                cameraView.setAutoFocus(true);
                if (!CameraActivity.this.isStartedCardCameraStatistic && CameraActivity.this.currentStep == CameraActivity.this.cardPhotographStep) {
                    CommonNatives.CallLuaString("statisticsGameEvent(50001, \"%d\", 3)");
                    CameraActivity.this.isStartedCardCameraStatistic = true;
                }
                if (CameraActivity.this.isStartedBodyCameraStatistic || CameraActivity.this.currentStep == CameraActivity.this.cardPhotographStep) {
                    return;
                }
                CommonNatives.CallLuaString("statisticsGameEvent(50001, \"%d\", 4)");
                CameraActivity.this.isStartedBodyCameraStatistic = true;
            } catch (Throwable th) {
                th.printStackTrace();
            }
        }

        @Override // com.google.android.cameraview.CameraView.Callback
        public void onCameraClosed(CameraView cameraView) {
            super.onCameraClosed(cameraView);
        }

        public void onPictureTaken(CameraView cameraView, byte[] bArr) {
            Bitmap bitmapDecodeByteArray = null;
            if (bArr != null) {
                try {
                    BitmapFactory.Options options = new BitmapFactory.Options();
                    options.inPreferredConfig = Bitmap.Config.ARGB_8888;
                    int length = bArr.length >>> 20;
                    if (length < 3 && length == 2) {
                        options.inSampleSize = 2;
                    } else {
                        options.inSampleSize = 4;
                    }
                    options.inSampleSize = 2;
                    bitmapDecodeByteArray = BitmapFactory.decodeByteArray(bArr, 0, bArr.length, options);
                } catch (Throwable th) {
                    th.printStackTrace();
                    return;
                }
            }
            if (bitmapDecodeByteArray == null) {
                CameraActivity.this.hasCaptured = false;
                CameraActivity.this.layoutCapture.setEnabled(true);
                CameraActivity.this.cropImageView.setVisibility(8);
                CameraActivity.this.maskView.setVisibility(0);
                CameraActivity.this.layoutCapture.setVisibility(0);
                ToastCompat.makeText((Context) CameraActivity.this, (CharSequence) "???", 0).show();
                return;
            }
            int rotateDegree = FileUtil.getRotateDegree(bArr);
            if (rotateDegree != 0) {
                bitmapDecodeByteArray = FileUtil.rotateBitmap(rotateDegree, bitmapDecodeByteArray);
            }
            int iFloor = (int) Math.floor((((double) bitmapDecodeByteArray.getWidth()) * (1.0d - CameraActivity.this.widthPercentage)) / 2.0d);
            int iFloor2 = (int) Math.floor((((double) bitmapDecodeByteArray.getHeight()) * (1.0d - CameraActivity.this.heightPercentage)) / 2.0d);
            int iCeil = ((int) Math.ceil(((double) bitmapDecodeByteArray.getWidth()) * CameraActivity.this.widthPercentage)) + (iFloor2 * 2);
            if (iCeil > bitmapDecodeByteArray.getWidth()) {
                iCeil = bitmapDecodeByteArray.getWidth();
            }
            CameraActivity.this.cropImageView.setImageToCrop(Bitmap.createBitmap(bitmapDecodeByteArray, iFloor - iFloor2, iFloor2, iCeil, ((int) Math.ceil(((double) bitmapDecodeByteArray.getHeight()) * CameraActivity.this.cameraHeightPercentage)) + iFloor2));
            if (!CameraActivity.this.cropImageView.canRightCrop() && !CameraActivity.this.cropImageView.checkMinDistances(20)) {
                String strGetS = CommonNatives.GetS(20297, new Object[0]);
                CameraActivity.this.hasCaptured = false;
                CameraActivity.this.layoutCapture.setEnabled(true);
                CameraActivity.this.cropImageView.setVisibility(8);
                CameraActivity.this.maskView.setVisibility(0);
                CameraActivity.this.layoutCapture.setVisibility(0);
                ToastCompat.makeText((Context) CameraActivity.this, (CharSequence) strGetS, 0).show();
                return;
            }
            CameraActivity.this.cropImageView.setVisibility(0);
            if (CameraActivity.this.isFirstCome) {
                int i = (CameraActivity.this.mRealWidth - CameraActivity.this.mCurrentWidth) / 4;
                Log.d("cameraTest1", i + "");
                Log.d("cameraTest2", CameraActivity.this.mRealWidth + "");
                Log.d("cameraTest3", CameraActivity.this.mCurrentWidth + "");
                CameraActivity.this.cropImageView.scrollBy(i, 0);
                CameraActivity.this.isFirstCome = false;
            }
            CameraActivity.this.layoutCapture.setEnabled(false);
            CameraActivity.this.maskView.setVisibility(8);
            CameraActivity.this.layoutCapture.setVisibility(4);
            CameraActivity.this.hasCaptured = true;
            CameraActivity.this.mHandler.sendEmptyMessage(4);
        }
    }

    final class SaveBitmapTask extends AsyncTask<Bitmap, Integer, String> {
        private static final String TAG = "SaveBitmapTask";
        private IARCameraStep currentStep;
        private String imagePath;
        private WeakReference<View> layoutProcessing;

        private SaveBitmapTask() {
            this.layoutProcessing = new WeakReference<>(CameraActivity.this.layoutProcessing);
        }

        public SaveBitmapTask(IARCameraStep iARCameraStep, String str) {
            this();
            this.currentStep = iARCameraStep;
            this.imagePath = str;
        }

        @Override // android.os.AsyncTask
        public void onPostExecute(String str) {
            this.layoutProcessing.get().setVisibility(8);
            try {
                if (this.currentStep != null && !TextUtils.isEmpty(str)) {
                    this.currentStep.onSaveBitmap(new File(str));
                }
                this.layoutProcessing.clear();
            } catch (Throwable unused) {
            }
        }

        @Override // android.os.AsyncTask
        protected String doInBackground(Bitmap... bitmapArr) {
            if (bitmapArr == null || bitmapArr.length <= 0 || bitmapArr[0] == null) {
                return "";
            }
            FileOutputStream fileOutputStream = null;
            try {
                File file = new File(this.imagePath);
                File file2 = new File(file.getParent());
                if (!file2.exists() && !file2.mkdirs()) {
                    return null;
                }
                fileOutputStream = new FileOutputStream(file);
                Bitmap bitmap = bitmapArr[0];
                if (bitmap.isRecycled()) {
                    if (fileOutputStream != null) {
                        try {
                            fileOutputStream.close();
                        } catch (IOException unused) {
                        }
                    }
                    return null;
                }
                bitmap.compress(Bitmap.CompressFormat.PNG, 100, fileOutputStream);
                fileOutputStream.flush();
                if (fileOutputStream != null) {
                    try {
                        fileOutputStream.close();
                    } catch (IOException unused2) {
                    }
                }
                return file.getPath();
            } catch (Exception e) {
                Log.e("SaveBitmapTask", "doInBackground(): ", e);
                if (fileOutputStream != null) {
                    try {
                        fileOutputStream.close();
                    } catch (IOException unused3) {
                    }
                }
                return null;
            } catch (Throwable th) {
                if (fileOutputStream != null) {
                    try {
                        fileOutputStream.close();
                    } catch (IOException unused4) {
                    }
                }
                throw th;
            }
        }
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        if (view.getId() == 2131165249) {
            this.imgHelp.setEnabled(false);
            this.layoutCapture.setEnabled(false);
            this.layoutCapture.setVisibility(4);
            this.tvCancel.setVisibility(4);
            this.layoutScanQRCode.setVisibility(4);
            playTakePhotoSound();
        }
        this.mHandler.sendEmptyMessage(view.getId());
    }

    final void capture() {
        try {
            this.tvNextStep.setEnabled(false);
            this.layoutSwitchMode.setVisibility(4);
            this.layoutScanQRCode.setVisibility(4);
            this.layoutSwitchToCard.setEnabled(false);
            this.layoutSwitchToPartial.setEnabled(false);
            this.layoutCapture.setEnabled(false);
            this.cameraView.setFlash(0);
            this.cameraView.takePicture();
        } catch (Throwable th) {
            th.printStackTrace();
        }
    }

    private void playTakePhotoSound() {
        Log.d(TAG, "playSoundTest");
        MediaPlayer.create(this, 2131492879).start();
    }

    final void openGuideWindow(int i) {
        if (sLuaEnableMVCShop) {
            CommonNatives.CallLuaString("GetInst(\"UIManager\"):GetCtrl(\"ShopARFactory\"):HelpBtnClicked();");
            CommonNatives.CallLuaString("GetInst(\"UIManager\"):GetCtrl(\"ShopARFactory\"):SetARcameraHelpMode(" + i + ");");
        } else {
            CommonNatives.CallLuaString("ARStoreFrameTopHelpBtn_OnClick(true);ARControl:SetPhotographMode(0);ARControl:SetARcameraHelpMode(" + i + ");");
        }
        setResult(0);
        finish();
    }

    final void finishActivity() {
        if (!sLuaEnableMVCShop) {
            CommonNatives.CallLuaString("ARStoreFrameCloseBtn_OnClick(true);");
        }
        finish();
        overridePendingTransition(2130771982, 2130771983);
    }

    final void scanQRCode() {
        startActivityForResult(new Intent(this, (Class<?>) CaptureActivity.class), 1467125467);
    }

    final void blinkPreviewText() {
        this.blinkCount = 0;
        this.mHandler.sendEmptyMessageDelayed(5, 100L);
    }

    private void requestCameraPermission() {
        if (ContextCompat.checkSelfPermission(this, "android.permission.CAMERA") != 0) {
            if (ActivityCompat.shouldShowRequestPermissionRationale(this, "android.permission.CAMERA")) {
                showCameraPermDialog();
            } else {
                ActivityCompat.requestPermissions(this, new String[]{"android.permission.CAMERA"}, 1);
            }
        }
    }

    private void showCameraPermDialog() {
        if (this.mCameraPermDialog == null || !this.mCameraPermDialog.isShowing()) {
            this.mCameraPermDialog = new AlertDialog.Builder(this).setMessage(CommonNatives.GetS(20237, new Object[0])).setPositiveButton(CommonNatives.GetS(969, new Object[0]), new DialogInterface.OnClickListener() { // from class: org.appplay.cameralib.CameraActivity.5
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    ActivityCompat.requestPermissions(CameraActivity.this, new String[]{"android.permission.CAMERA"}, 1);
                }
            }).create();
            if (isFinishing()) {
                return;
            }
            this.mCameraPermDialog.show();
        }
    }

    @Override // android.app.Activity
    public void onRequestPermissionsResult(int i, String[] strArr, int[] iArr) {
        if (i == 1) {
            if ((iArr == null || iArr.length <= 0 || iArr[0] != 0) && !ActivityCompat.shouldShowRequestPermissionRationale(this, "android.permission.CAMERA")) {
                ToastCompat.makeText((Context) this, (CharSequence) "Camera permission denied.", 0).show();
                finish();
            }
        }
    }

    public static Bitmap getFitSampleBitmap(String str, int i, int i2) {
        BitmapFactory.Options options = new BitmapFactory.Options();
        options.inJustDecodeBounds = true;
        BitmapFactory.decodeFile(str, options);
        options.inSampleSize = getFitInSampleSize(i, i2, options);
        options.inJustDecodeBounds = false;
        return BitmapFactory.decodeFile(str, options);
    }

    public static int getFitInSampleSize(int i, int i2, BitmapFactory.Options options) {
        if (options.outWidth > i || options.outHeight > i2) {
            return Math.min(Math.round((float) options.outWidth / (float) i), Math.round((float) options.outHeight / (float) i2));
        }
        return 1;
    }

    private static boolean needAdaptation() {
        for (String str : NEED_ADAPTATION_MODEL) {
            if (Build.MODEL.contains(str)) {
                return true;
            }
        }
        return false;
    }
}
