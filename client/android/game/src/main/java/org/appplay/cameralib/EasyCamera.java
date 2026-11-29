package org.appplay.cameralib;

import android.app.Activity;
import android.content.Context;
import android.content.Intent;
import android.net.Uri;
import android.os.Bundle;

public class EasyCamera {
    public static final String EXTRA_MARGIN_BY_HEIGHT = "marginByHeight";
    public static final String EXTRA_MARGIN_BY_WIDTH = "marginByWidth";
    public static final String EXTRA_OUTPUT_IMAGE_HEIGHT = "imageHeight";
    public static final String EXTRA_OUTPUT_IMAGE_WIDTH = "imageWidth";
    public static final String EXTRA_OUTPUT_URI = "outputUri";
    public static final String EXTRA_VIEW_RATIO = "viewRatio";
    public static final int REQUEST_CAPTURE = 10;
    private Intent mCameraIntent = new Intent();
    private Bundle mCameraBundle = new Bundle();

    public static EasyCamera create(Uri uri) {
        return new EasyCamera(uri);
    }

    private EasyCamera(Uri uri) {
        this.mCameraBundle.putParcelable("outputUri", uri);
    }

    public EasyCamera withViewRatio(float f) {
        this.mCameraBundle.putFloat("viewRatio", f);
        return this;
    }

    public EasyCamera withMarginCameraEdge(int i, int i2) {
        this.mCameraBundle.putInt("marginByWidth", i);
        this.mCameraBundle.putInt("marginByHeight", i2);
        return this;
    }

    public void start(Activity activity) {
        start(activity, 10);
    }

    public void start(Activity activity, int i) {
        activity.startActivityForResult(getIntent(activity), i);
    }

    public Intent getIntent(Context context) {
        this.mCameraIntent.setClass(context, CameraActivity.class);
        this.mCameraIntent.putExtras(this.mCameraBundle);
        return this.mCameraIntent;
    }

    public static Uri getOutput(Intent intent) {
        return (Uri) intent.getParcelableExtra("outputUri");
    }

    public static int getImageWidth(Intent intent) {
        return intent.getIntExtra("imageWidth", 0);
    }

    public static int getImageHeight(Intent intent) {
        return intent.getIntExtra("imageHeight", 0);
    }
}
