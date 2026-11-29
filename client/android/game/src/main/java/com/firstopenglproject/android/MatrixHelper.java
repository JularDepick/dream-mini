package com.firstopenglproject.android;

public class MatrixHelper {
    public static void perspectiveM(float[] fArr, float f, float f2, float f3, float f4) {
        float fTan = (float) (1.0d / Math.tan(((double) ((float) ((((double) f) * 3.141592653589793d) / 180.0d))) / 2.0d));
        fArr[0] = fTan / f2;
        fArr[1] = 0.0f;
        fArr[2] = 0.0f;
        fArr[3] = 0.0f;
        fArr[4] = 0.0f;
        fArr[5] = fTan;
        fArr[6] = 0.0f;
        fArr[7] = 0.0f;
        fArr[8] = 0.0f;
        fArr[9] = 0.0f;
        float f5 = f4 - f3;
        fArr[10] = -((f4 + f3) / f5);
        fArr[11] = -1.0f;
        fArr[12] = 0.0f;
        fArr[13] = 0.0f;
        fArr[14] = -(((f4 * 2.0f) * f3) / f5);
        fArr[15] = 0.0f;
    }
}
