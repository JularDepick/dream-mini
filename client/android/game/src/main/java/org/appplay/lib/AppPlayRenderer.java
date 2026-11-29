package org.appplay.lib;

import android.content.Intent;
import android.opengl.GLSurfaceView;
import android.util.Log;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.opengles.GL10;

class AppPlayRenderer implements GLSurfaceView.Renderer {
    private static final long NANOSECONDSPERMICROSECOND = 1000000;
    private static final long NANOSECONDSPERSECOND = 1000000000;
    private static final String TAG = "AppPlayRenderer";
    private static final long sAnimationInterval = 22222222;
    private int mHeight;
    private int mWidth;
    private long renderingElapsedTime;

    public boolean onActivityResult(int i, int i2, Intent intent) {
        return false;
    }

    AppPlayRenderer() {
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onSurfaceCreated(GL10 gl10, EGLConfig eGLConfig) {
        Log.d("appplay.lib", "begin - surface created, navtiveInit.");
        try {
            AppPlayNatives.nativeOnResetRender(this.mWidth, this.mHeight);
        } catch (Throwable unused) {
        }
        Log.d("appplay.lib", "end - nativeInit.");
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onSurfaceChanged(GL10 gl10, int i, int i2) {
        Log.d("AppPlayRenderer", "onSurfaceChanged(): width = " + i);
        Log.d("AppPlayRenderer", "onSurfaceChanged(): height = " + i2);
        if (MobilePhoneInfoUtil.isCollapsableDevice()) {
            Log.i("AppPlayRenderer", "onSurfaceChanged(): collaspsable");
            AppPlayNatives.nativeOnResetRender(i, i2);
        }
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onDrawFrame(GL10 gl10) {
        long jCurrentTimeMillis = System.currentTimeMillis();
        AppPlayNatives.nativeOnIdle();
        this.renderingElapsedTime = System.currentTimeMillis() - jCurrentTimeMillis;
    }

    public void SetSize(int i, int i2) {
        this.mWidth = i;
        this.mHeight = i2;
    }
}
