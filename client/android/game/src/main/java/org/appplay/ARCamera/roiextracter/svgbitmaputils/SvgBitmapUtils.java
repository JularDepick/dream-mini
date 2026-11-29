package org.appplay.ARCamera.roiextracter.svgbitmaputils;

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.Canvas;
import android.graphics.Matrix;
import android.graphics.Paint;
import android.graphics.PorterDuff;
import android.graphics.PorterDuffXfermode;
import android.graphics.Rect;
import org.appplay.ARCamera.roiextracter.svgandroid.SVGParser;

public class SvgBitmapUtils {
    private static final String TAG = "CameraActivity Svg";

    public static Bitmap getSvgBitmap(Context context, int i, int i2, int i3) {
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(i, i2, Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        Paint paint = new Paint(1);
        paint.setDither(true);
        paint.setColor(-16777216);
        if (i3 > 0) {
            canvas.drawPicture(SVGParser.getSVGFromInputStream(context.getResources().openRawResource(i3), i, i2).getPicture());
        } else {
            canvas.drawRect(new Rect(0, 0, i, i2), paint);
        }
        return bitmapCreateBitmap;
    }

    public static Bitmap getSvgShapBitmap(Context context, Bitmap bitmap, int i) {
        Bitmap svgBitmap = getSvgBitmap(context, bitmap.getWidth(), bitmap.getHeight(), i);
        Paint paint = new Paint(1);
        paint.setDither(true);
        Bitmap bitmapCreateBitmap = Bitmap.createBitmap(bitmap.getWidth(), bitmap.getHeight(), Bitmap.Config.ARGB_8888);
        Canvas canvas = new Canvas(bitmapCreateBitmap);
        canvas.drawBitmap(svgBitmap, new Matrix(), paint);
        paint.setXfermode(new PorterDuffXfermode(PorterDuff.Mode.SRC_ATOP));
        canvas.drawBitmap(bitmap, new Matrix(), paint);
        return bitmapCreateBitmap;
    }
}
