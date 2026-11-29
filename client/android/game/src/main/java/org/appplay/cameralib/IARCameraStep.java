package org.appplay.cameralib;

import java.io.File;

interface IARCameraStep {
    public static final String ASSETS_PATH_CARD_DEFAULT = "ui/mobile/texture/bigtex_common/card_default.ktx";
    public static final String FILENAME_HEAD = "head.png_";
    public static final String FILENAME_HEAD_FRONT = "head_front.png_";
    public static final String FILENAME_HEAD_FRONT_BACK = "head_front_back.png_";
    public static final String FILENAME_HEAD_FRONT_FAKE = "head_front_fake.png_";
    public static final String PASSED_ASSETS_PATH_CARD_DEFAULT = "entity/player/player12/card_default.png";
    public static final int PHOTOGRAPH_MODE_CARD = 3;
    public static final int PHOTOGRAPH_MODE_DEFAULT = 0;
    public static final int PHOTOGRAPH_MODE_RESTORE_HEAD = 5;
    public static final int PHOTOGRAPH_MODE_RESTORE_HEAD_FRONT = 6;
    public static final int PHOTOGRAPH_MODE_RESTORE_HEAD_FRONT_BACK = 7;
    public static final int PHOTOGRAPH_MODE_RESTORE_NONE = 4;

    void capture() throws Throwable;

    void finishActivity();

    void finishCapture() throws Throwable;

    void lastStep();

    void nextStep();

    void onSaveBitmap(File file) throws Throwable;

    void openGuideWindow();

    IARCameraStep restoreStep();

    void scanQRCode();

    void switchMode(boolean z) throws Throwable;
}
