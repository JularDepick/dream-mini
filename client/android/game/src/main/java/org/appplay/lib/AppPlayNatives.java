package org.appplay.lib;

import android.os.Build;

public class AppPlayNatives {
    public static boolean sHasLoadedSoFiles = false;

    private static native void NativeInit(String str, String str2, int i);

    private static native void NativeOnPause();

    private static native void NativeOnResume();

    private static native void NativeOnStart();

    private static native void NativeOnStop();

    private static native void NativeOnTerm();

    public static native void nativeDeleteBackward();

    public static native void nativeEnterGLStateGuard();

    public static native String nativeGetContentText();

    public static native void nativeGetIps(String str, String str2);

    public static native void nativeInsertText(String str);

    public static native boolean nativeKeyDown(int i);

    public static native void nativeLeaveGLStateGuard();

    public static native void nativeLostFocus();

    private static native void nativeOnARCameraAvatar(String str);

    private static native void nativeOnARCameraAvatar(String str, int i);

    private static native void nativeOnBackPressed();

    public static native void nativeOnIdle();

    public static native void nativeOnNetwork(int i);

    public static native void nativeOnResetRender(int i, int i2);

    private static native void nativeOnUploadWarn(int i, int i2, int i3, int i4);

    public static native void nativeSetApkDataPath(String str);

    public static native void nativeSetDataUpdateServerType(String str);

    public static native void nativeSetIsARMode(int i);

    private static native void nativeShowUpdateFrame(String str, int i, int i2, int i3);

    public static native void nativeTouchCancelled(int[] iArr, float[] fArr, float[] fArr2);

    public static native void nativeTouchMoved(int[] iArr, float[] fArr, float[] fArr2);

    public static native void nativeTouchPressed(int i, float f, float f2);

    public static native void nativeTouchReleased(int i, float f, float f2);

    public static native void nativeTransCamerAR(float[] fArr, float[] fArr2, float[] fArr3);

    public static native void nativeTransCamerAR2(float[] fArr, float[] fArr2, float[] fArr3, float[] fArr4);

    private static native void nativeUpdateCameraMatrix(float[] fArr, float[] fArr2);

    private static native void nativeUpdateCameraPerspective(float f, float f2, float f3, float f4);

    private static native void nativeUpdateCameraTexture(int i, int i2, int i3);

    public static void nativeInit(String str, String str2, int i) {
        if (sHasLoadedSoFiles) {
            try {
                NativeInit(str, str2, i);
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    NativeInit(str, str2, i);
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void nativeOnStart() {
        if (sHasLoadedSoFiles) {
            try {
                NativeOnStart();
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    NativeOnStart();
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void nativeOnStop() {
        if (sHasLoadedSoFiles) {
            try {
                NativeOnStop();
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    NativeOnStop();
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void nativeOnPause() {
        if (sHasLoadedSoFiles) {
            try {
                NativeOnPause();
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    NativeOnPause();
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void nativeOnResume() {
        if (sHasLoadedSoFiles) {
            try {
                NativeOnResume();
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    NativeOnResume();
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void nativeOnTerm() {
        try {
            NativeOnTerm();
        } catch (UnsatisfiedLinkError unused) {
            if (Build.VERSION.SDK_INT < 21) {
                GameBaseActivity.ReloadSo();
            }
            try {
                NativeOnTerm();
            } catch (Throwable th) {
                th.printStackTrace();
            }
        }
    }

    public static void onBackPressed() {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnBackPressed();
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    nativeOnBackPressed();
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void showUpdateFrame(String str, int i, int i2, int i3) {
        if (sHasLoadedSoFiles) {
            try {
                nativeShowUpdateFrame(str, i, i2, i3);
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    nativeShowUpdateFrame(str, i, i2, i3);
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void onARCameraAvatar(String str) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnARCameraAvatar(str);
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    nativeOnARCameraAvatar(str);
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void onARCameraAvatar(String str, int i) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnARCameraAvatar(str, i);
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    nativeOnARCameraAvatar(str, i);
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }

    public static void onSetCameraPerspective(float f, float f2, float f3, float f4) {
        if (sHasLoadedSoFiles) {
            try {
                nativeUpdateCameraPerspective(f, f2, f3, f4);
            } catch (UnsatisfiedLinkError e) {
                e.printStackTrace();
            }
        }
    }

    public static void onSetCameraTexture(int i, int i2, int i3) {
        if (sHasLoadedSoFiles) {
            try {
                nativeUpdateCameraTexture(i, i2, i3);
            } catch (UnsatisfiedLinkError e) {
                e.printStackTrace();
            }
        }
    }

    public static void onSetCameraMatrix(float[] fArr, float[] fArr2) {
        if (sHasLoadedSoFiles) {
            try {
                nativeUpdateCameraMatrix(fArr, fArr2);
            } catch (UnsatisfiedLinkError e) {
                e.printStackTrace();
            }
        }
    }

    public static void OnUploadWarn(int i, int i2, int i3, int i4) {
        if (sHasLoadedSoFiles) {
            try {
                nativeOnUploadWarn(i, i2, i3, i4);
            } catch (UnsatisfiedLinkError unused) {
                if (Build.VERSION.SDK_INT < 21) {
                    GameBaseActivity.ReloadSo();
                }
                try {
                    nativeOnUploadWarn(i, i2, i3, i4);
                } catch (Throwable th) {
                    th.printStackTrace();
                }
            }
        }
    }
}
