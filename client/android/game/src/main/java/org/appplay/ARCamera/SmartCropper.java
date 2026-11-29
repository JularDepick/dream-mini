package org.appplay.ARCamera;

import android.graphics.Bitmap;
import android.graphics.Point;
import org.appplay.ARCamera.smartcropper.utils.CropUtils;

public class SmartCropper {
    private static native void nativeCrop(Bitmap bitmap, Point[] pointArr, Bitmap bitmap2);

    private static native void nativeScan(Bitmap bitmap, Point[] pointArr);

    public static Point[] scan(Bitmap bitmap) {
        if (bitmap == null) {
            throw new IllegalArgumentException("srcBmp cannot be null");
        }
        Point[] pointArr = new Point[4];
        try {
            nativeScan(bitmap, pointArr);
        } catch (Throwable th) {
            th.printStackTrace();
        }
        return pointArr;
    }

    public static Bitmap crop(Bitmap bitmap, Point[] pointArr) {
        if (bitmap == null || pointArr == null) {
            throw new IllegalArgumentException("srcBmp and cropPoints cannot be null");
        }
        if (pointArr.length != 4) {
            throw new IllegalArgumentException("The length of cropPoints must be 4 , and sort by leftTop, rightTop, rightBottom, leftBottom");
        }
        Point point = pointArr[0];
        Point point2 = pointArr[1];
        Point point3 = pointArr[2];
        Point point4 = pointArr[3];
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap((int) ((CropUtils.getPointsDistance(point, point2) + CropUtils.getPointsDistance(point4, point3)) / 2.0d), (int) ((CropUtils.getPointsDistance(point, point4) + CropUtils.getPointsDistance(point2, point3)) / 2.0d), Bitmap.Config.ARGB_8888);
        try {
            nativeCrop(bitmap, pointArr, bitmapCreateBitmap);
        } catch (Throwable th) {
            th.printStackTrace();
        }
        return bitmapCreateBitmap;
    }

    static {
        /* 加载名 libMiniwAr 由 Android 规则补成 liblibMiniwAr.so, 与引擎构建里
           third_party/smartcropper 目标的产物文件名一致(见 engine/src/main/cpp/CMakeLists.txt).
           这里不再吞 UnsatisfiedLinkError: 库缺失应当在类初始化时就暴露, 而不是等到
           nativeScan/nativeCrop 静默失败后由上层空指针暴露. */
        System.loadLibrary("libMiniwAr");
    }
}
