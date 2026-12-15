package org.appplay.lib;

import android.app.Activity;
import android.content.Context;
import android.graphics.Point;
import android.opengl.GLSurfaceView;
import android.os.Build;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.util.AttributeSet;
import android.util.Log;
import android.view.Display;
import android.view.KeyEvent;
import android.view.MotionEvent;
import android.view.SurfaceHolder;
import android.view.View;
import android.view.ViewGroup;
import android.view.inputmethod.InputMethodManager;
import android.widget.EditText;
import android.widget.RelativeLayout;
import android.widget.TextView;

public class AppPlayGLView extends GLSurfaceView implements View.OnClickListener {
    private static final int HANDLER_CLOSE_IME_KEYBOARD = 3;
    private static final int HANDLER_ON_NATIVE_PAUSE = 5;
    private static final int HANDLER_ON_NATIVE_RESUME = 4;
    private static final int HANDLER_OPEN_IME_KEYBOARD = 2;
    private static final int IME_DEFAULT = 0;
    private static final int IME_MULTI_LINE = 4;
    private static final int IME_NUMBER = 1;
    private static final int IME_NUMBER_DECIMAL = 3;
    private static final int IME_PASSWORD = 2;
    private static final String TAG = "AppPlayGLViewRenderer";
    private static AppPlayGLView sTheAppPlayGLView;
    private GameBaseActivity activity;
    private AppPlayEditText mEditText;
    private Handler mHandler;
    private final Handler.Callback mHandlerCallback;
    private final Runnable mOnNativePauseRunnable;
    private final Runnable mOnNativeResumeRunnable;
    public AppPlayRenderer mRenderer;
    private AppPlayTextInputWraper mTextInputWrapper;
    private TextView tvFinishInput;
    public int viewHeight;
    public int viewWidth;

    public AppPlayGLView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.viewWidth = 0;
        this.viewHeight = 0;
        this.mEditText = null;
        this.mOnNativeResumeRunnable = new Runnable() { // from class: org.appplay.lib.AppPlayGLView.8
            @Override // java.lang.Runnable
            public void run() {
                AppPlayNatives.nativeOnResume();
            }
        };
        this.mOnNativePauseRunnable = new Runnable() { // from class: org.appplay.lib.AppPlayGLView.9
            @Override // java.lang.Runnable
            public void run() {
                AppPlayNatives.nativeOnPause();
            }
        };
        this.mHandlerCallback = new Handler.Callback() { // from class: org.appplay.lib.AppPlayGLView.10
            @Override // android.os.Handler.Callback
            public boolean handleMessage(Message message) {
                AppPlayEditText appPlayEditText = AppPlayGLView.this.mEditText;
                int i = message.arg1;
                int length = message.arg2;
                InputMethodManager inputMethodManager = (InputMethodManager) AppPlayGLView.this.getContext().getSystemService("input_method");
                switch (message.what) {
                    case 2:
                        appPlayEditText.setVisibility(0);
                        ViewGroup.LayoutParams layoutParams = appPlayEditText.getLayoutParams();
                        if (appPlayEditText.requestFocus()) {
                            switch (i) {
                                case 0:
                                case 1:
                                case 2:
                                case 3:
                                    layoutParams.height = -2;
                                    appPlayEditText.setLines(1);
                                    AppPlayGLView.this.tvFinishInput.setVisibility(8);
                                    break;
                                case 4:
                                    Display defaultDisplay = AppPlayGLView.this.activity.getWindowManager().getDefaultDisplay();
                                    Point point = new Point();
                                    defaultDisplay.getSize(point);
                                    Log.i("EditTextTest", "display");
                                    Log.i("EditTextTest", "isTable=" + AppPlayGLView.this.isTablet(AppPlayGLView.this.activity));
                                    if (!AppPlayGLView.this.isTablet(AppPlayGLView.this.activity)) {
                                        layoutParams.height = point.y - AppPlayGLView.this.tvFinishInput.getLayoutParams().height;
                                    } else {
                                        Log.i("EditTextTest", "size.y=" + point.y);
                                        Log.i("EditTextTest", "PixelSiz=" + AppPlayGLView.this.getResources().getDimensionPixelSize(2131034227));
                                        layoutParams.height = ((point.y - AppPlayGLView.this.tvFinishInput.getLayoutParams().height) - AppPlayGLView.this.getResources().getDimensionPixelSize(2131034227)) + (-5);
                                        Log.i("EditTextTest", "layoutParams.height=" + layoutParams.height);
                                    }
                                    appPlayEditText.setLines(Integer.MAX_VALUE);
                                    AppPlayGLView.this.tvFinishInput.setVisibility(0);
                                    break;
                                default:
                                    return false;
                            }
                            switch (i) {
                                case 0:
                                    appPlayEditText.setInputType(1);
                                    break;
                                case 1:
                                    appPlayEditText.setInputType(2);
                                    break;
                                case 2:
                                    appPlayEditText.setInputType(144);
                                    break;
                                case 3:
                                    appPlayEditText.setInputType(8194);
                                    break;
                                case 4:
                                    appPlayEditText.setInputType(131073);
                                    break;
                                default:
                                    return false;
                            }
                            appPlayEditText.removeTextChangedListener(AppPlayGLView.this.mTextInputWrapper);
                            appPlayEditText.setText("");
                            String str = (String) message.obj;
                            appPlayEditText.setText(str);
                            appPlayEditText.addTextChangedListener(AppPlayGLView.this.mTextInputWrapper);
                            if (i == 4) {
                                if (length > str.length()) {
                                    length = str.length();
                                }
                                appPlayEditText.setSelection(length);
                            } else {
                                appPlayEditText.selectAll();
                            }
                            inputMethodManager.showSoftInput(appPlayEditText, 0);
                        }
                        return true;
                    case 3:
                        appPlayEditText.removeTextChangedListener(AppPlayGLView.this.mTextInputWrapper);
                        inputMethodManager.hideSoftInputFromWindow(appPlayEditText.getWindowToken(), 0);
                        appPlayEditText.setVisibility(8);
                        AppPlayGLView.this.tvFinishInput.setVisibility(8);
                        AppPlayGLView.this.requestFocus();
                        AppPlayGLView.this.hideBottomUIMenu(AppPlayGLView.this.activity);
                        return true;
                    case 4:
                        AppPlayGLView.this.queueEvent(AppPlayGLView.this.mOnNativeResumeRunnable);
                        return true;
                    case 5:
                        AppPlayGLView.this.queueEvent(AppPlayGLView.this.mOnNativePauseRunnable);
                        return true;
                    default:
                        return false;
                }
            }
        };
        sTheAppPlayGLView = this;
        setBackgroundColor(0);
        setZOrderOnTop(true);
        setPreserveEGLContextOnPause(true);
        setEGLContextClientVersion(2);
        setEGLConfigChooser(new AppPlayEGLConfigChooser(8, 8, 8, 8, 24, 8));
    }

    void setActivity(GameBaseActivity gameBaseActivity) {
        this.activity = gameBaseActivity;
        this.mRenderer = new AppPlayRenderer();
        setRenderer(this.mRenderer);
        setRenderMode(1);
        setFocusableInTouchMode(true);
        setZOrderMediaOverlay(true);
        _InitView();
    }

    public void createAssistantView(ViewGroup viewGroup) {
        AppPlayEditText appPlayEditText = (AppPlayEditText) viewGroup.findViewById(2131165606);
        appPlayEditText.setOnEditorActionListener(this.mTextInputWrapper);
        appPlayEditText.SetGLView(this);
        requestFocus();
        this.mEditText = appPlayEditText;
        TextView textView = (TextView) viewGroup.findViewById(2131165609);
        if (isTablet(this.activity)) {
            RelativeLayout.LayoutParams layoutParams = (RelativeLayout.LayoutParams) textView.getLayoutParams();
            layoutParams.bottomMargin = getResources().getDimensionPixelSize(2131034227) + 5;
            textView.setLayoutParams(layoutParams);
        }
        textView.setText(CommonNatives.GetS(3777, new Object[0]));
        textView.setOnClickListener(this);
        this.tvFinishInput = textView;
    }

    public AppPlayRenderer getRenderer() {
        return this.mRenderer;
    }

    public EditText getEditText() {
        return this.mEditText;
    }

    private void _InitView() {
        this.mTextInputWrapper = new AppPlayTextInputWraper(this);
        this.mHandler = new Handler(Looper.getMainLooper(), this.mHandlerCallback);
    }

    @Override // android.view.View
    protected void onSizeChanged(int i, int i2, int i3, int i4) {
        if (this.mRenderer != null) {
            this.mRenderer.SetSize(i, i2);
        }
    }

    @Override // android.opengl.GLSurfaceView
    public void onPause() {
        Message messageObtain = Message.obtain();
        messageObtain.what = 5;
        this.mHandler.sendMessageAtFrontOfQueue(messageObtain);
        setRenderMode(0);
        super.onPause();
    }

    @Override // android.opengl.GLSurfaceView
    public void onResume() {
        super.onResume();
        setRenderMode(1);
        Message messageObtain = Message.obtain();
        messageObtain.what = 4;
        this.mHandler.sendMessageAtFrontOfQueue(messageObtain);
    }

    @Override // android.opengl.GLSurfaceView, android.view.SurfaceView, android.view.View
    protected void onDetachedFromWindow() {
        super.onDetachedFromWindow();
        try {
            AppPlayNatives.nativeOnStop();
        } catch (Throwable unused) {
        }
    }

    @Override // android.opengl.GLSurfaceView, android.view.SurfaceHolder.Callback
    public void surfaceDestroyed(SurfaceHolder surfaceHolder) {
        Log.i("AppPlayGLViewRenderer", "surfaceDestroyed(): ");
        onPause();
        try {
            AppPlayNatives.nativeOnStop();
        } catch (Throwable unused) {
        }
        super.surfaceDestroyed(surfaceHolder);
    }

    @Override // android.view.View
    public boolean onTouchEvent(MotionEvent motionEvent) {
        int pointerCount = motionEvent.getPointerCount();
        final int[] iArr = new int[pointerCount];
        final float[] fArr = new float[pointerCount];
        final float[] fArr2 = new float[pointerCount];
        for (int i = 0; i < pointerCount; i++) {
            iArr[i] = motionEvent.getPointerId(i);
            fArr[i] = motionEvent.getX(i);
            fArr2[i] = motionEvent.getY(i);
        }
        switch (motionEvent.getAction() & 255) {
            case 0:
                final int pointerId = motionEvent.getPointerId(0);
                final float f = fArr[0];
                final float f2 = fArr2[0];
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.2
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchPressed(pointerId, f, f2);
                    }
                });
                requestRender();
                return true;
            case 1:
                final int pointerId2 = motionEvent.getPointerId(0);
                final float f3 = fArr[0];
                final float f4 = fArr2[0];
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.5
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchReleased(pointerId2, f3, f4);
                    }
                });
                requestRender();
                return true;
            case 2:
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.3
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchMoved(iArr, fArr, fArr2);
                    }
                });
                requestRender();
                return true;
            case 3:
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.6
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchCancelled(iArr, fArr, fArr2);
                    }
                });
                requestRender();
                return true;
            case 4:
            default:
                return false;
            case 5:
                int action = motionEvent.getAction() >> 8;
                final int pointerId3 = motionEvent.getPointerId(action);
                final float x = motionEvent.getX(action);
                final float y = motionEvent.getY(action);
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.1
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchPressed(pointerId3, x, y);
                    }
                });
                requestRender();
                return true;
            case 6:
                int action2 = motionEvent.getAction() >> 8;
                final int pointerId4 = motionEvent.getPointerId(action2);
                final float x2 = motionEvent.getX(action2);
                final float y2 = motionEvent.getY(action2);
                queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.4
                    @Override // java.lang.Runnable
                    public void run() {
                        AppPlayNatives.nativeTouchReleased(pointerId4, x2, y2);
                    }
                });
                requestRender();
                return true;
        }
    }

    @Override // android.view.SurfaceView, android.view.View
    protected void onMeasure(int i, int i2) {
        this.viewWidth = View.MeasureSpec.getSize(i);
        this.viewHeight = View.MeasureSpec.getSize(i2);
        super.onMeasure(View.MeasureSpec.makeMeasureSpec(this.viewWidth, 1073741824), View.MeasureSpec.makeMeasureSpec(this.viewHeight, 1073741824));
    }

    @Override // android.view.View, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        if (i == 66 || i == 82 || i == 85) {
            return true;
        }
        switch (i) {
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
                return true;
            default:
                return super.onKeyDown(i, keyEvent);
        }
    }

    public static void OpenIMEKeyboard(String str, int i, int i2) {
        Message message = new Message();
        message.what = 2;
        message.obj = str;
        message.arg1 = i;
        message.arg2 = i2;
        sTheAppPlayGLView.mHandler.sendMessage(message);
    }

    public static void CloseIMEKeyboard() {
        Message message = new Message();
        message.what = 3;
        sTheAppPlayGLView.mHandler.sendMessage(message);
    }

    @Deprecated
    private String GetContentText() {
        return AppPlayNatives.nativeGetContentText();
    }

    public void InsertText(final String str) {
        queueEvent(new Runnable() { // from class: org.appplay.lib.AppPlayGLView.7
            @Override // java.lang.Runnable
            public void run() {
                AppPlayNatives.nativeInsertText(str);
            }
        });
    }

    @Override // android.view.View.OnClickListener
    public void onClick(View view) {
        if (view == this.tvFinishInput) {
            InsertText(this.mEditText.getText().toString());
            this.tvFinishInput.setVisibility(8);
            CloseIMEKeyboard();
        }
    }

    public boolean isTablet(Context context) {
        return (context.getResources().getConfiguration().screenLayout & 15) >= 3;
    }

    public void hideBottomUIMenu(Activity activity) {
        if (Build.VERSION.SDK_INT >= 19) {
            activity.getWindow().getDecorView().setSystemUiVisibility(3846);
            activity.getWindow().addFlags(134217728);
        }
    }
}
