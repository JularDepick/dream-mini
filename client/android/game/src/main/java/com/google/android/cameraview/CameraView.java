package com.google.android.cameraview;

import android.content.Context;
import android.hardware.display.DisplayManager;
import android.os.Handler;
import android.os.Looper;
import android.os.Parcel;
import android.os.Parcelable;
import android.util.AttributeSet;
import android.util.Log;
import android.view.Display;
import android.view.Gravity;
import android.view.Surface;
import android.view.SurfaceView;
import android.view.View;
import android.widget.FrameLayout;

import java.util.Set;
import java.util.concurrent.CopyOnWriteArraySet;

/* com.google.android.cameraview.CameraView 的自实现版本, 内部改用 android.hardware.camera2.
 * 公开面只保留调用方(org.appplay.cameralib.CameraActivity)实际用到的部分, 见 temp/trials/camera2-shim/REPORT.md. */
public class CameraView extends FrameLayout {

    public static final int FACING_BACK = 0;

    public static final int FACING_FRONT = 1;

    public static final int FLASH_OFF = 0;

    public static final int FLASH_ON = 1;

    public static final int FLASH_TORCH = 2;

    public static final int FLASH_AUTO = 3;

    public static final int FLASH_RED_EYE = 4;

    private static final String TAG = "CameraView";

    private static final AspectRatio DEFAULT_ASPECT_RATIO = AspectRatio.of(4, 3);

    private final Set<Callback> mCallbacks = new CopyOnWriteArraySet<Callback>();

    private final SurfaceView mPreviewView;

    private final Camera2Controller mImpl;

    private AspectRatio mAspectRatio = DEFAULT_ASPECT_RATIO;

    private boolean mAdjustViewBounds;

    private int mDisplayOrientation;

    private DisplayManager mDisplayManager;

    private final DisplayManager.DisplayListener mDisplayListener = new DisplayManager.DisplayListener() {
        @Override
        public void onDisplayAdded(int displayId) {
        }

        @Override
        public void onDisplayRemoved(int displayId) {
        }

        @Override
        public void onDisplayChanged(int displayId) {
            updateDisplayOrientation();
        }
    };

    private final Camera2Controller.Host mHost = new Camera2Controller.Host() {
        @Override
        public void onCameraOpened() {
            dispatchOnCameraOpened();
        }

        @Override
        public void onCameraClosed() {
            dispatchOnCameraClosed();
        }

        @Override
        public void onPictureTaken(byte[] jpeg) {
            dispatchOnPictureTaken(jpeg);
        }
    };

    public CameraView(Context context) {
        this(context, null);
    }

    public CameraView(Context context, AttributeSet attrs) {
        this(context, attrs, 0);
    }

    public CameraView(Context context, AttributeSet attrs, int defStyleAttr) {
        super(context, attrs, defStyleAttr);
        mPreviewView = new SurfaceView(context);
        mPreviewView.setLayoutParams(new FrameLayout.LayoutParams(
                LayoutParams.MATCH_PARENT, LayoutParams.MATCH_PARENT, Gravity.CENTER));
        addView(mPreviewView);
        if (attrs != null) {
            android.content.res.TypedArray typedArray = context.obtainStyledAttributes(
                    attrs, new int[]{android.R.attr.adjustViewBounds}, defStyleAttr, 0);
            try {
                mAdjustViewBounds = typedArray.getBoolean(0, false);
            } finally {
                typedArray.recycle();
            }
        }
        mImpl = new Camera2Controller(context, mPreviewView, mHost);
    }

    public void addCallback(Callback callback) {
        if (callback != null) {
            mCallbacks.add(callback);
        }
    }

    public void removeCallback(Callback callback) {
        if (callback != null) {
            mCallbacks.remove(callback);
        }
    }

    public boolean isCameraOpened() {
        return mImpl.isOpened();
    }

    public int getFacing() {
        return mImpl.getFacing();
    }

    public void setFacing(int facing) {
        if (facing != FACING_BACK && facing != FACING_FRONT) {
            throw new IllegalArgumentException("Invalid facing: " + facing);
        }
        mImpl.setFacing(facing);
    }

    public int getFlash() {
        return mImpl.getFlash();
    }

    public void setFlash(int flash) {
        mImpl.setFlash(flash);
    }

    public boolean getAutoFocus() {
        return mImpl.getAutoFocus();
    }

    public void setAutoFocus(boolean autoFocus) {
        mImpl.setAutoFocus(autoFocus);
    }

    public AspectRatio getAspectRatio() {
        return mAspectRatio;
    }

    public void setAspectRatio(AspectRatio aspectRatio) {
        if (aspectRatio == null || aspectRatio.equals(mAspectRatio)) {
            return;
        }
        mAspectRatio = aspectRatio;
        mImpl.setAspectRatio(aspectRatio);
        requestLayout();
    }

    public Set<AspectRatio> getSupportedAspectRatios() {
        return mImpl.getSupportedAspectRatios();
    }

    public boolean getAdjustViewBounds() {
        return mAdjustViewBounds;
    }

    public void setAdjustViewBounds(boolean adjustViewBounds) {
        if (mAdjustViewBounds == adjustViewBounds) {
            return;
        }
        mAdjustViewBounds = adjustViewBounds;
        requestLayout();
    }

    /* 打开相机. 预览 surface 尚未就绪时只记录请求, 等 surfaceCreated 后再开. */
    public void start() {
        mImpl.start();
    }

    /* 关闭相机, 与 start() 配对. */
    public void stop() {
        mImpl.stop();
    }

    public void takePicture() {
        try {
            if (mImpl.isOpened()) {
                mImpl.takePicture();
            } else {
                Log.w(TAG, "takePicture(): camera not opened");
            }
        } catch (Throwable t) {
            Log.e(TAG, "takePicture(): ", t);
        }
    }

    @Override
    protected void onAttachedToWindow() {
        super.onAttachedToWindow();
        if (mDisplayManager == null) {
            mDisplayManager = (DisplayManager) getContext().getSystemService(Context.DISPLAY_SERVICE);
        }
        if (mDisplayManager != null) {
            mDisplayManager.registerDisplayListener(mDisplayListener, new Handler(Looper.getMainLooper()));
        }
        updateDisplayOrientation();
    }

    @Override
    protected void onDetachedFromWindow() {
        if (mDisplayManager != null) {
            mDisplayManager.unregisterDisplayListener(mDisplayListener);
        }
        mImpl.release();
        super.onDetachedFromWindow();
    }

    /* 布局规则与原库一致: 先按 adjustViewBounds 定自身尺寸, 再把预览子视图按宽高比铺满并居中. */
    @Override
    protected void onMeasure(int widthMeasureSpec, int heightMeasureSpec) {
        super.onMeasure(widthMeasureSpec, heightMeasureSpec);
        if (mAdjustViewBounds) {
            if (!isCameraOpened()) {
                super.onMeasure(widthMeasureSpec, heightMeasureSpec);
                return;
            }
            int widthMode = MeasureSpec.getMode(widthMeasureSpec);
            int heightMode = MeasureSpec.getMode(heightMeasureSpec);
            if (widthMode == MeasureSpec.EXACTLY && heightMode != MeasureSpec.EXACTLY) {
                int height = (int) (MeasureSpec.getSize(widthMeasureSpec) * mAspectRatio.toFloat());
                if (heightMode == MeasureSpec.AT_MOST) {
                    height = Math.min(height, MeasureSpec.getSize(heightMeasureSpec));
                }
                super.onMeasure(widthMeasureSpec, MeasureSpec.makeMeasureSpec(height, MeasureSpec.EXACTLY));
            } else if (widthMode != MeasureSpec.EXACTLY && heightMode == MeasureSpec.EXACTLY) {
                int width = (int) (MeasureSpec.getSize(heightMeasureSpec) * mAspectRatio.toFloat());
                if (widthMode == MeasureSpec.AT_MOST) {
                    width = Math.min(width, MeasureSpec.getSize(widthMeasureSpec));
                }
                super.onMeasure(MeasureSpec.makeMeasureSpec(width, MeasureSpec.EXACTLY), heightMeasureSpec);
            }
        }
        int width = getMeasuredWidth();
        int height = getMeasuredHeight();
        AspectRatio ratio = mAspectRatio;
        if (mDisplayOrientation % 180 == 0) {
            ratio = ratio.inverse();
        }
        if (height < (long) ratio.getY() * width / ratio.getX()) {
            mPreviewView.measure(
                    MeasureSpec.makeMeasureSpec(width, MeasureSpec.EXACTLY),
                    MeasureSpec.makeMeasureSpec(width * ratio.getY() / ratio.getX(), MeasureSpec.EXACTLY));
        } else {
            mPreviewView.measure(
                    MeasureSpec.makeMeasureSpec(height * ratio.getX() / ratio.getY(), MeasureSpec.EXACTLY),
                    MeasureSpec.makeMeasureSpec(height, MeasureSpec.EXACTLY));
        }
    }

    @Override
    protected Parcelable onSaveInstanceState() {
        SavedState state = new SavedState(super.onSaveInstanceState());
        state.facing = mImpl.getFacing();
        state.flash = mImpl.getFlash();
        state.autoFocus = mImpl.getAutoFocus();
        state.ratio = mAspectRatio;
        return state;
    }

    @Override
    protected void onRestoreInstanceState(Parcelable state) {
        if (!(state instanceof SavedState)) {
            super.onRestoreInstanceState(state);
            return;
        }
        SavedState savedState = (SavedState) state;
        super.onRestoreInstanceState(savedState.getSuperState());
        setFacing(savedState.facing);
        setFlash(savedState.flash);
        setAutoFocus(savedState.autoFocus);
        setAspectRatio(savedState.ratio);
    }

    private void updateDisplayOrientation() {
        int orientation = 0;
        Display display = getDisplay();
        if (display != null) {
            switch (display.getRotation()) {
                case Surface.ROTATION_90:
                    orientation = 90;
                    break;
                case Surface.ROTATION_180:
                    orientation = 180;
                    break;
                case Surface.ROTATION_270:
                    orientation = 270;
                    break;
                default:
                    orientation = 0;
                    break;
            }
        }
        if (orientation != mDisplayOrientation) {
            mDisplayOrientation = orientation;
            mImpl.setDisplayOrientation(orientation);
            requestLayout();
        }
    }

    private void dispatchOnCameraOpened() {
        for (Callback callback : mCallbacks) {
            try {
                callback.onCameraOpened(this);
            } catch (Throwable t) {
                Log.e(TAG, "onCameraOpened(): ", t);
            }
        }
    }

    private void dispatchOnCameraClosed() {
        for (Callback callback : mCallbacks) {
            try {
                callback.onCameraClosed(this);
            } catch (Throwable t) {
                Log.e(TAG, "onCameraClosed(): ", t);
            }
        }
    }

    private void dispatchOnPictureTaken(byte[] jpeg) {
        for (Callback callback : mCallbacks) {
            try {
                callback.onPictureTaken(this, jpeg);
            } catch (Throwable t) {
                Log.e(TAG, "onPictureTaken(): ", t);
            }
        }
    }

    /* 与原库一致: 抽象类而非接口, 方法默认空实现, 调用方可以只覆写关心的回调并调 super. */
    public abstract static class Callback {

        public void onCameraOpened(CameraView cameraView) {
        }

        public void onCameraClosed(CameraView cameraView) {
        }

        public void onPictureTaken(CameraView cameraView, byte[] data) {
        }
    }

    static class SavedState extends View.BaseSavedState {

        int facing;

        int flash;

        boolean autoFocus;

        AspectRatio ratio;

        SavedState(Parcelable superState) {
            super(superState);
        }

        private SavedState(Parcel in) {
            super(in);
            facing = in.readInt();
            flash = in.readInt();
            autoFocus = in.readInt() != 0;
            ratio = AspectRatio.of(in.readInt(), in.readInt());
        }

        @Override
        public void writeToParcel(Parcel out, int flags) {
            super.writeToParcel(out, flags);
            out.writeInt(facing);
            out.writeInt(flash);
            out.writeInt(autoFocus ? 1 : 0);
            out.writeInt(ratio.getX());
            out.writeInt(ratio.getY());
        }

        public static final Parcelable.Creator<SavedState> CREATOR = new Parcelable.Creator<SavedState>() {
            @Override
            public SavedState createFromParcel(Parcel in) {
                return new SavedState(in);
            }

            @Override
            public SavedState[] newArray(int size) {
                return new SavedState[size];
            }
        };
    }
}
