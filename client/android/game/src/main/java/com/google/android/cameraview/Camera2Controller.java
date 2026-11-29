package com.google.android.cameraview;

import android.annotation.SuppressLint;
import android.content.Context;
import android.graphics.ImageFormat;
import android.hardware.camera2.CameraAccessException;
import android.hardware.camera2.CameraCaptureSession;
import android.hardware.camera2.CameraCharacteristics;
import android.hardware.camera2.CameraDevice;
import android.hardware.camera2.CameraManager;
import android.hardware.camera2.CaptureRequest;
import android.hardware.camera2.params.StreamConfigurationMap;
import android.media.Image;
import android.media.ImageReader;
import android.os.Handler;
import android.os.HandlerThread;
import android.os.Looper;
import android.util.DisplayMetrics;
import android.util.Log;
import android.util.Size;
import android.view.Surface;
import android.view.SurfaceHolder;
import android.view.SurfaceView;
import android.view.WindowManager;

import java.nio.ByteBuffer;
import java.util.ArrayList;
import java.util.Arrays;
import java.util.Collections;
import java.util.Comparator;
import java.util.LinkedHashSet;
import java.util.List;
import java.util.Set;
import java.util.concurrent.CountDownLatch;
import java.util.concurrent.TimeUnit;

/* 基于 android.hardware.camera2 的最小相机实现, 只服务于 CameraView 的公开面.
 * 相机操作全部在独立 HandlerThread 上执行, 结果回调统一抛回主线程. */
final class Camera2Controller implements SurfaceHolder.Callback {

    /* CameraView 接收结果的口子, 已保证在主线程回调. */
    interface Host {
        void onCameraOpened();

        void onCameraClosed();

        void onPictureTaken(byte[] jpeg);
    }

    private static final String TAG = "Camera2Controller";

    /* 打开失败(权限尚未授予 / 相机被占用)时的重试上限与间隔. */
    private static final int MAX_OPEN_RETRY = 20;

    private static final long OPEN_RETRY_DELAY_MS = 300L;

    /* surfaceDestroyed 时等待相机线程关闭完成的时限, 避免销毁后相机继续写入该 surface. */
    private static final long SURFACE_DESTROY_WAIT_MS = 600L;

    /* 照片像素上限, 约束解码后的内存占用; 超出后取同比例下最大的可用尺寸. */
    private static final long MAX_PICTURE_PIXELS = 8L * 1000L * 1000L;

    private static final Comparator<Size> SIZE_ASCENDING = new Comparator<Size>() {
        @Override
        public int compare(Size left, Size right) {
            return Long.signum(area(left) - area(right));
        }
    };

    private final Context mContext;

    private final SurfaceView mSurfaceView;

    private final Host mHost;

    private final Handler mMainHandler = new Handler(Looper.getMainLooper());

    private final CameraManager mCameraManager;

    private HandlerThread mThread;

    private Handler mHandler;

    private volatile AspectRatio mAspectRatio = AspectRatio.of(4, 3);

    private volatile int mFacing = CameraView.FACING_BACK;

    private volatile int mFlash = CameraView.FLASH_AUTO;

    private volatile boolean mAutoFocus = true;

    private volatile int mDisplayOrientation;

    private volatile boolean mSurfaceReady;

    private volatile boolean mStarted;

    private volatile boolean mOpened;

    private String mCameraId;

    private CameraCharacteristics mCharacteristics;

    private CameraDevice mCameraDevice;

    private CameraCaptureSession mCaptureSession;

    private CaptureRequest.Builder mPreviewRequestBuilder;

    private ImageReader mJpegReader;

    private Surface mPreviewSurface;

    private Size mPreviewSize;

    private Size mPictureSize;

    private boolean mTakingPicture;

    private int mOpenRetryCount;

    private final Runnable mOpenRunnable = new Runnable() {
        @Override
        public void run() {
            openCameraInternal();
        }
    };

    private final Runnable mCloseRunnable = new Runnable() {
        @Override
        public void run() {
            closeCameraInternal();
        }
    };

    private final CameraCaptureSession.CaptureCallback mCaptureCallback = new CameraCaptureSession.CaptureCallback() {
    };

    private final CameraDevice.StateCallback mDeviceCallback = new CameraDevice.StateCallback() {
        @Override
        public void onOpened(CameraDevice camera) {
            mCameraDevice = camera;
            startCaptureSessionInternal();
        }

        @Override
        public void onDisconnected(CameraDevice camera) {
            Log.w(TAG, "onDisconnected()");
            try {
                camera.close();
            } catch (Throwable t) {
                Log.w(TAG, "onDisconnected(): " + t);
            }
            if (mCameraDevice == camera) {
                mCameraDevice = null;
            }
            if (mOpened) {
                mOpened = false;
                notifyClosed();
            }
        }

        @Override
        public void onError(CameraDevice camera, int error) {
            Log.e(TAG, "onError(): " + error);
            try {
                camera.close();
            } catch (Throwable t) {
                Log.w(TAG, "onError(): " + t);
            }
            if (mCameraDevice == camera) {
                mCameraDevice = null;
            }
            if (mOpened) {
                mOpened = false;
                notifyClosed();
            }
            if (error == CameraDevice.StateCallback.ERROR_CAMERA_IN_USE
                    || error == CameraDevice.StateCallback.ERROR_MAX_CAMERAS_IN_USE
                    || error == CameraDevice.StateCallback.ERROR_CAMERA_DISABLED) {
                scheduleOpenRetry();
            }
        }
    };

    private final CameraCaptureSession.StateCallback mSessionCallback = new CameraCaptureSession.StateCallback() {
        @Override
        public void onConfigured(CameraCaptureSession session) {
            mCaptureSession = session;
            try {
                CaptureRequest.Builder builder = mCameraDevice.createCaptureRequest(CameraDevice.TEMPLATE_PREVIEW);
                builder.addTarget(mPreviewSurface);
                mPreviewRequestBuilder = builder;
                applyAutoFocus(builder);
                applyFlash(builder);
                session.setRepeatingRequest(builder.build(), mCaptureCallback, mHandler);
                mOpened = true;
                mOpenRetryCount = 0;
                notifyOpened();
            } catch (Throwable t) {
                Log.e(TAG, "onConfigured(): ", t);
            }
        }

        @Override
        public void onConfigureFailed(CameraCaptureSession session) {
            Log.e(TAG, "onConfigureFailed()");
            mCaptureSession = null;
            mOpened = false;
        }
    };

    private final ImageReader.OnImageAvailableListener mOnJpegAvailableListener = new ImageReader.OnImageAvailableListener() {
        @Override
        public void onImageAvailable(ImageReader reader) {
            byte[] jpeg = null;
            Image image = null;
            try {
                image = reader.acquireNextImage();
            } catch (Throwable t) {
                Log.e(TAG, "acquireNextImage(): ", t);
            }
            if (image != null) {
                try {
                    ByteBuffer buffer = image.getPlanes()[0].getBuffer();
                    jpeg = new byte[buffer.remaining()];
                    buffer.get(jpeg);
                } catch (Throwable t) {
                    Log.e(TAG, "readJpeg(): ", t);
                    jpeg = null;
                } finally {
                    image.close();
                }
            }
            mTakingPicture = false;
            if (jpeg != null) {
                notifyPicture(jpeg);
            }
            resumePreviewInternal();
        }
    };

    @SuppressLint("MissingPermission")
    Camera2Controller(Context context, SurfaceView surfaceView, Host host) {
        mContext = context;
        mSurfaceView = surfaceView;
        mHost = host;
        mCameraManager = (CameraManager) context.getSystemService(Context.CAMERA_SERVICE);
        surfaceView.getHolder().addCallback(this);
    }

    /* 生命周期入口: 对应 CameraView.start() / stop(). */
    void start() {
        mStarted = true;
        ensureHandler().post(mOpenRunnable);
    }

    void stop() {
        mStarted = false;
        Handler handler = mHandler;
        if (handler != null) {
            handler.post(mCloseRunnable);
        }
    }

    /* 视图脱离窗口时调用, 关闭相机并结束相机线程. */
    void release() {
        mStarted = false;
        final Handler handler = mHandler;
        if (handler == null) {
            return;
        }
        mHandler = null;
        handler.post(new Runnable() {
            @Override
            public void run() {
                closeCameraInternal();
                Looper looper = Looper.myLooper();
                if (looper != null) {
                    looper.quitSafely();
                }
            }
        });
    }

    void takePicture() {
        ensureHandler().post(new Runnable() {
            @Override
            public void run() {
                takePictureInternal();
            }
        });
    }

    void setFacing(int facing) {
        if (mFacing == facing) {
            return;
        }
        mFacing = facing;
        restartCamera();
    }

    void setFlash(int flash) {
        if (mFlash == flash) {
            return;
        }
        mFlash = flash;
        ensureHandler().post(new Runnable() {
            @Override
            public void run() {
                applyFlash(mPreviewRequestBuilder);
                resumePreviewInternal();
            }
        });
    }

    void setAutoFocus(boolean autoFocus) {
        if (mAutoFocus == autoFocus) {
            return;
        }
        mAutoFocus = autoFocus;
        ensureHandler().post(new Runnable() {
            @Override
            public void run() {
                applyAutoFocus(mPreviewRequestBuilder);
                resumePreviewInternal();
            }
        });
    }

    void setAspectRatio(AspectRatio ratio) {
        if (ratio == null || ratio.equals(mAspectRatio)) {
            return;
        }
        mAspectRatio = ratio;
        restartCamera();
    }

    void setDisplayOrientation(int degrees) {
        mDisplayOrientation = degrees;
    }

    boolean isOpened() {
        return mOpened;
    }

    int getFacing() {
        return mFacing;
    }

    int getFlash() {
        return mFlash;
    }

    boolean getAutoFocus() {
        return mAutoFocus;
    }

    AspectRatio getAspectRatio() {
        return mAspectRatio;
    }

    Set<AspectRatio> getSupportedAspectRatios() {
        Set<AspectRatio> ratios = new LinkedHashSet<AspectRatio>();
        if (mCameraManager == null) {
            return ratios;
        }
        try {
            String cameraId = mCameraId;
            if (cameraId == null) {
                String[] ids = mCameraManager.getCameraIdList();
                for (int i = 0; i < ids.length; i++) {
                    Integer facing = mCameraManager.getCameraCharacteristics(ids[i]).get(CameraCharacteristics.LENS_FACING);
                    if (facing == null) {
                        continue;
                    }
                    boolean matched = mFacing == CameraView.FACING_FRONT
                            ? facing == CameraCharacteristics.LENS_FACING_FRONT
                            : facing == CameraCharacteristics.LENS_FACING_BACK;
                    if (matched) {
                        cameraId = ids[i];
                        break;
                    }
                }
            }
            if (cameraId == null) {
                return ratios;
            }
            StreamConfigurationMap map = mCameraManager.getCameraCharacteristics(cameraId)
                    .get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
            if (map == null) {
                return ratios;
            }
            Size[] sizes = map.getOutputSizes(ImageFormat.JPEG);
            if (sizes != null) {
                for (int i = 0; i < sizes.length; i++) {
                    ratios.add(AspectRatio.of(sizes[i].getWidth(), sizes[i].getHeight()));
                }
            }
        } catch (Throwable t) {
            Log.w(TAG, "getSupportedAspectRatios(): " + t);
        }
        return ratios;
    }

    @Override
    public void surfaceCreated(SurfaceHolder holder) {
        mSurfaceReady = true;
        if (mStarted) {
            ensureHandler().post(mOpenRunnable);
        }
    }

    @Override
    public void surfaceChanged(SurfaceHolder holder, int format, int width, int height) {
        mSurfaceReady = true;
        if (mStarted) {
            ensureHandler().post(mOpenRunnable);
        }
    }

    @Override
    public void surfaceDestroyed(SurfaceHolder holder) {
        mSurfaceReady = false;
        final Handler handler = mHandler;
        if (handler == null) {
            return;
        }
        final CountDownLatch latch = new CountDownLatch(1);
        boolean posted = handler.post(new Runnable() {
            @Override
            public void run() {
                try {
                    closeCameraInternal();
                } finally {
                    latch.countDown();
                }
            }
        });
        if (!posted) {
            return;
        }
        try {
            latch.await(SURFACE_DESTROY_WAIT_MS, TimeUnit.MILLISECONDS);
        } catch (InterruptedException e) {
            Thread.currentThread().interrupt();
        }
    }

    private Handler ensureHandler() {
        if (mHandler == null) {
            mThread = new HandlerThread("Camera2Controller");
            mThread.start();
            mHandler = new Handler(mThread.getLooper());
        }
        return mHandler;
    }

    private void restartCamera() {
        ensureHandler().post(new Runnable() {
            @Override
            public void run() {
                closeCameraInternal();
                mCameraId = null;
                mCharacteristics = null;
                mPreviewSize = null;
                mPictureSize = null;
                mOpenRetryCount = 0;
                openCameraInternal();
            }
        });
    }

    private void openCameraInternal() {
        if (!mStarted || !mSurfaceReady) {
            return;
        }
        if (mCameraManager == null) {
            Log.e(TAG, "openCamera(): CameraManager unavailable");
            return;
        }
        if (mCameraDevice != null) {
            startCaptureSessionInternal();
            return;
        }
        try {
            if (!chooseCameraIdByFacing()) {
                Log.e(TAG, "openCamera(): no camera for facing " + mFacing);
                return;
            }
            collectCameraInfo();
            prepareImageReader();
            mCameraManager.openCamera(mCameraId, mDeviceCallback, mHandler);
        } catch (SecurityException e) {
            Log.w(TAG, "openCamera(): CAMERA permission not granted yet: " + e);
            scheduleOpenRetry();
        } catch (CameraAccessException e) {
            Log.w(TAG, "openCamera(): " + e);
            scheduleOpenRetry();
        } catch (Throwable t) {
            Log.e(TAG, "openCamera(): ", t);
        }
    }

    private void scheduleOpenRetry() {
        if (!mStarted || !mSurfaceReady) {
            return;
        }
        if (mOpenRetryCount >= MAX_OPEN_RETRY) {
            Log.e(TAG, "openCamera(): retry exhausted");
            return;
        }
        mOpenRetryCount++;
        Handler handler = mHandler;
        if (handler == null) {
            return;
        }
        handler.removeCallbacks(mOpenRunnable);
        handler.postDelayed(mOpenRunnable, OPEN_RETRY_DELAY_MS);
    }

    private boolean chooseCameraIdByFacing() throws CameraAccessException {
        String[] ids = mCameraManager.getCameraIdList();
        for (int i = 0; i < ids.length; i++) {
            String cameraId = ids[i];
            CameraCharacteristics characteristics = mCameraManager.getCameraCharacteristics(cameraId);
            Integer level = characteristics.get(CameraCharacteristics.INFO_SUPPORTED_HARDWARE_LEVEL);
            if (level != null && level.intValue() == CameraCharacteristics.INFO_SUPPORTED_HARDWARE_LEVEL_LEGACY) {
                continue;
            }
            Integer facing = characteristics.get(CameraCharacteristics.LENS_FACING);
            if (facing == null) {
                continue;
            }
            boolean matched = mFacing == CameraView.FACING_FRONT
                    ? facing.intValue() == CameraCharacteristics.LENS_FACING_FRONT
                    : facing.intValue() == CameraCharacteristics.LENS_FACING_BACK;
            if (matched) {
                mCameraId = cameraId;
                mCharacteristics = characteristics;
                return true;
            }
        }
        return false;
    }

    private void collectCameraInfo() {
        StreamConfigurationMap map = mCharacteristics == null
                ? null
                : mCharacteristics.get(CameraCharacteristics.SCALER_STREAM_CONFIGURATION_MAP);
        if (map == null) {
            mPreviewSize = new Size(640, 480);
            mPictureSize = new Size(640, 480);
            return;
        }
        mPreviewSize = choosePreviewSize(map.getOutputSizes(SurfaceHolder.class));
        mPictureSize = choosePictureSize(map.getOutputSizes(ImageFormat.JPEG));
    }

    /* 取不小于预览视图且比例匹配的最小尺寸, 没有匹配比例时退化为面积排序结果. */
    private Size choosePreviewSize(Size[] sizes) {
        if (sizes == null || sizes.length == 0) {
            return new Size(640, 480);
        }
        int viewWidth = mSurfaceView.getWidth();
        int viewHeight = mSurfaceView.getHeight();
        if (viewWidth <= 0 || viewHeight <= 0) {
            DisplayMetrics metrics = new DisplayMetrics();
            WindowManager windowManager = (WindowManager) mContext.getSystemService(Context.WINDOW_SERVICE);
            if (windowManager != null) {
                windowManager.getDefaultDisplay().getMetrics(metrics);
                viewWidth = metrics.widthPixels;
                viewHeight = metrics.heightPixels;
            }
        }
        int longSide = Math.max(viewWidth, viewHeight);
        int shortSide = Math.min(viewWidth, viewHeight);
        List<Size> sorted = new ArrayList<Size>(Arrays.asList(sizes));
        Collections.sort(sorted, SIZE_ASCENDING);
        List<Size> matched = new ArrayList<Size>();
        for (int i = 0; i < sorted.size(); i++) {
            Size size = sorted.get(i);
            if (mAspectRatio.equals(AspectRatio.of(size.getWidth(), size.getHeight()))) {
                matched.add(size);
            }
        }
        List<Size> candidates = matched.isEmpty() ? sorted : matched;
        for (int i = 0; i < candidates.size(); i++) {
            Size size = candidates.get(i);
            int width = Math.max(size.getWidth(), size.getHeight());
            int height = Math.min(size.getWidth(), size.getHeight());
            if (width >= longSide && height >= shortSide) {
                return new Size(width, height);
            }
        }
        return candidates.get(candidates.size() - 1);
    }

    private Size choosePictureSize(Size[] sizes) {
        Size fallback = mPreviewSize == null ? new Size(640, 480) : mPreviewSize;
        if (sizes == null || sizes.length == 0) {
            return fallback;
        }
        Size best = null;
        for (int i = 0; i < sizes.length; i++) {
            Size size = sizes[i];
            if (!mAspectRatio.equals(AspectRatio.of(size.getWidth(), size.getHeight()))) {
                continue;
            }
            if (area(size) > MAX_PICTURE_PIXELS) {
                continue;
            }
            if (best == null || area(size) > area(best)) {
                best = size;
            }
        }
        if (best != null) {
            return best;
        }
        for (int i = 0; i < sizes.length; i++) {
            Size size = sizes[i];
            if (area(size) > MAX_PICTURE_PIXELS) {
                continue;
            }
            if (best == null || area(size) > area(best)) {
                best = size;
            }
        }
        if (best != null) {
            return best;
        }
        Size smallest = sizes[0];
        for (int i = 0; i < sizes.length; i++) {
            if (area(sizes[i]) < area(smallest)) {
                smallest = sizes[i];
            }
        }
        return smallest;
    }

    private static long area(Size size) {
        return (long) size.getWidth() * (long) size.getHeight();
    }

    private void prepareImageReader() {
        if (mJpegReader != null) {
            return;
        }
        Size size = mPictureSize == null ? new Size(640, 480) : mPictureSize;
        mJpegReader = ImageReader.newInstance(size.getWidth(), size.getHeight(), ImageFormat.JPEG, 2);
        mJpegReader.setOnImageAvailableListener(mOnJpegAvailableListener, mHandler);
    }

    private void startCaptureSessionInternal() {
        if (mCameraDevice == null || !mSurfaceReady) {
            return;
        }
        Surface surface = mSurfaceView.getHolder().getSurface();
        if (surface == null || !surface.isValid()) {
            Log.w(TAG, "startCaptureSession(): preview surface not ready");
            return;
        }
        mPreviewSurface = surface;
        if (mPictureSize == null) {
            collectCameraInfo();
        }
        prepareImageReader();
        try {
            List<Surface> outputs = Arrays.asList(surface, mJpegReader.getSurface());
            mCameraDevice.createCaptureSession(outputs, mSessionCallback, mHandler);
        } catch (Throwable t) {
            Log.e(TAG, "createCaptureSession(): ", t);
        }
    }

    private void takePictureInternal() {
        if (mCameraDevice == null || mCaptureSession == null || mJpegReader == null) {
            Log.w(TAG, "takePicture(): camera not ready");
            return;
        }
        if (mTakingPicture) {
            Log.w(TAG, "takePicture(): already capturing");
            return;
        }
        try {
            mCaptureSession.stopRepeating();
            CaptureRequest.Builder builder = mCameraDevice.createCaptureRequest(CameraDevice.TEMPLATE_STILL_CAPTURE);
            builder.addTarget(mJpegReader.getSurface());
            int afMode = pickAutoFocusMode();
            if (afMode >= 0) {
                builder.set(CaptureRequest.CONTROL_AF_MODE, afMode);
            }
            applyFlash(builder);
            builder.set(CaptureRequest.JPEG_ORIENTATION, computeJpegOrientation());
            mTakingPicture = true;
            mCaptureSession.capture(builder.build(), mCaptureCallback, mHandler);
        } catch (Throwable t) {
            mTakingPicture = false;
            Log.e(TAG, "takePicture(): ", t);
            resumePreviewInternal();
        }
    }

    /* EXIF 方向: 传感器方向与屏幕方向的合成, 前置取正、后置取负. */
    private int computeJpegOrientation() {
        int sensorOrientation = 0;
        if (mCharacteristics != null) {
            Integer value = mCharacteristics.get(CameraCharacteristics.SENSOR_ORIENTATION);
            if (value != null) {
                sensorOrientation = value.intValue();
            }
        }
        int rotation = mDisplayOrientation;
        if (mFacing == CameraView.FACING_FRONT) {
            return (sensorOrientation + rotation + 360) % 360;
        }
        return (sensorOrientation - rotation + 360) % 360;
    }

    private void resumePreviewInternal() {
        if (mCaptureSession == null || mPreviewRequestBuilder == null) {
            return;
        }
        try {
            mCaptureSession.setRepeatingRequest(mPreviewRequestBuilder.build(), mCaptureCallback, mHandler);
        } catch (Throwable t) {
            Log.w(TAG, "resumePreview(): " + t);
        }
    }

    private void applyAutoFocus(CaptureRequest.Builder builder) {
        if (builder == null) {
            return;
        }
        int afMode = pickAutoFocusMode();
        if (afMode < 0) {
            return;
        }
        try {
            builder.set(CaptureRequest.CONTROL_AF_MODE, afMode);
        } catch (Throwable t) {
            Log.w(TAG, "applyAutoFocus(): " + t);
        }
    }

    private int pickAutoFocusMode() {
        int[] modes = mCharacteristics == null
                ? null
                : mCharacteristics.get(CameraCharacteristics.CONTROL_AF_AVAILABLE_MODES);
        if (modes == null || modes.length == 0) {
            return -1;
        }
        if (mAutoFocus) {
            if (contains(modes, CaptureRequest.CONTROL_AF_MODE_CONTINUOUS_PICTURE)) {
                return CaptureRequest.CONTROL_AF_MODE_CONTINUOUS_PICTURE;
            }
            if (contains(modes, CaptureRequest.CONTROL_AF_MODE_AUTO)) {
                return CaptureRequest.CONTROL_AF_MODE_AUTO;
            }
        }
        if (contains(modes, CaptureRequest.CONTROL_AF_MODE_OFF)) {
            return CaptureRequest.CONTROL_AF_MODE_OFF;
        }
        return modes[0];
    }

    private void applyFlash(CaptureRequest.Builder builder) {
        if (builder == null) {
            return;
        }
        Boolean available = mCharacteristics == null
                ? null
                : mCharacteristics.get(CameraCharacteristics.FLASH_INFO_AVAILABLE);
        boolean hasFlash = available != null && available.booleanValue();
        int aeMode;
        switch (mFlash) {
            case CameraView.FLASH_ON:
                aeMode = CaptureRequest.CONTROL_AE_MODE_ON_ALWAYS_FLASH;
                break;
            case CameraView.FLASH_AUTO:
                aeMode = CaptureRequest.CONTROL_AE_MODE_ON_AUTO_FLASH;
                break;
            case CameraView.FLASH_RED_EYE:
                aeMode = CaptureRequest.CONTROL_AE_MODE_ON_AUTO_FLASH_REDEYE;
                break;
            default:
                aeMode = CaptureRequest.CONTROL_AE_MODE_ON;
                break;
        }
        if (!hasFlash) {
            aeMode = CaptureRequest.CONTROL_AE_MODE_ON;
        }
        /* FLASH_MODE 取 0 表示不闪光, 仅常亮模式置 TORCH. */
        int flashMode = mFlash == CameraView.FLASH_TORCH ? CaptureRequest.FLASH_MODE_TORCH : 0;
        try {
            builder.set(CaptureRequest.CONTROL_AE_MODE, aeMode);
            builder.set(CaptureRequest.FLASH_MODE, flashMode);
        } catch (Throwable t) {
            Log.w(TAG, "applyFlash(): " + t);
        }
    }

    private static boolean contains(int[] values, int value) {
        for (int i = 0; i < values.length; i++) {
            if (values[i] == value) {
                return true;
            }
        }
        return false;
    }

    private void closeCameraInternal() {
        boolean wasOpen = mOpened || mCameraDevice != null;
        mOpened = false;
        mTakingPicture = false;
        if (mCaptureSession != null) {
            try {
                mCaptureSession.close();
            } catch (Throwable t) {
                Log.w(TAG, "closeCamera(): session " + t);
            }
            mCaptureSession = null;
        }
        if (mCameraDevice != null) {
            try {
                mCameraDevice.close();
            } catch (Throwable t) {
                Log.w(TAG, "closeCamera(): device " + t);
            }
            mCameraDevice = null;
        }
        if (mJpegReader != null) {
            try {
                mJpegReader.close();
            } catch (Throwable t) {
                Log.w(TAG, "closeCamera(): reader " + t);
            }
            mJpegReader = null;
        }
        mPreviewRequestBuilder = null;
        mPreviewSurface = null;
        if (wasOpen) {
            notifyClosed();
        }
    }

    private void notifyOpened() {
        mMainHandler.post(new Runnable() {
            @Override
            public void run() {
                mHost.onCameraOpened();
            }
        });
    }

    private void notifyClosed() {
        mMainHandler.post(new Runnable() {
            @Override
            public void run() {
                mHost.onCameraClosed();
            }
        });
    }

    private void notifyPicture(final byte[] jpeg) {
        mMainHandler.post(new Runnable() {
            @Override
            public void run() {
                mHost.onPictureTaken(jpeg);
            }
        });
    }
}
