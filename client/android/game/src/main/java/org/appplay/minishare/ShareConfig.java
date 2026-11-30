package org.appplay.minishare;

import org.appplay.common.ReplacableConstants;

public class ShareConfig {
    public static final String APPID_QQ = ReplacableConstants.QQ_APPID_MAIN;
    public static final String APPID_QQ_OTHER = "0000000000";
    public static final String APPID_QQ_SHOUQ = ReplacableConstants.QQ_APPID_SHOUQ;
    public static String APPID_SECRET = ReplacableConstants.WX_SECRET_DEFAULT;
    public static String APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
    public static final int SHARE_SCENE_MOMENTS = 203;
    public static final int SHARE_SCENE_QQ = 200;
    public static final int SHARE_SCENE_QZONE = 201;
    public static final int SHARE_SCENE_WECHAT = 202;
    public static final String SINA_REDIRECT_URL = "https://www..invalid/";

    private static boolean isCpsChannel(int i) {
        return i == 1 || i == 76 || i == 97 || i == 83 || i == 96 || i == 62 || i == 50 || i == 95 || i == 78 || i == 64 || i == 94 || i == 81 || i == 65 || i == 66 || i == 80 || i == 68 || i == 92 || i == 63 || i == 67 || i == 82 || i == 75 || i == 91 || i == 69 || i == 84 || i == 79 || i == 77 || i == 74 || i == 93 || i == 70 || i == 72 || i == 73 || i == 71;
    }

    static boolean IsMiniCps(int i) {
        for (int i2 : new int[]{1, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 76, 77, 78, 79, 80}) {
            if (i2 == i) {
                return true;
            }
        }
        return false;
    }

    public static String getWeiboAppSecret(int i) {
        return IsMiniCps(i) ? ReplacableConstants.WB_SECRET_MINI_CPS : ReplacableConstants.WB_SECRET_DEFAULT;
    }

    public static String getWeiboAppKey(int i) {
        return IsMiniCps(i) ? ReplacableConstants.WB_APPKEY_MINI_CPS : ReplacableConstants.WB_APPKEY_DEFAULT;
    }

    public static void setAppidWechat(int i) {
        if (IsMiniCps(i)) {
            i = 1;
        }
        if (i < 300) {
            if (i == 52) {
                APPID_WECHAT = ReplacableConstants.WX_APPID_CH_52;
                APPID_SECRET = ReplacableConstants.WX_SECRET_CH_52;
                return;
            }
            if (i != 99) {
                switch (i) {
                    case 1:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_DEFAULT;
                        return;
                    case 2:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_2;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_2;
                        return;
                    case 3:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_3;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_3;
                        return;
                    case 4:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_4;
                        APPID_SECRET = "";
                        return;
                    case 5:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_5;
                        APPID_SECRET = "";
                        return;
                    case 6:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_6;
                        APPID_SECRET = "";
                        return;
                    case 7:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_7;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_7;
                        return;
                    case 8:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_8;
                        APPID_SECRET = "";
                        return;
                    case 9:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_9;
                        APPID_SECRET = "";
                        return;
                    case 10:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_10;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_10;
                        return;
                    case 11:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_11;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_11;
                        return;
                    case 12:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_12;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_12;
                        return;
                    case 13:
                        break;
                    case 14:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_14;
                        APPID_SECRET = "";
                        return;
                    case 15:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_15;
                        APPID_SECRET = "";
                        return;
                    case 16:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 17:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_8;
                        APPID_SECRET = "";
                        return;
                    case 18:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_8;
                        APPID_SECRET = "";
                        return;
                    case 19:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_8;
                        APPID_SECRET = "";
                        return;
                    case 20:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 21:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_21;
                        APPID_SECRET = "";
                        return;
                    case 22:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 23:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 24:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 25:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 26:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 27:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 28:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_28;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_28;
                        return;
                    case 29:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 30:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_30;
                        APPID_SECRET = "";
                        return;
                    case 31:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 32:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_32;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_32;
                        return;
                    case 33:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_33;
                        APPID_SECRET = "";
                        return;
                    case 34:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_34;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_34;
                        return;
                    case 35:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_35;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_35;
                        return;
                    case 36:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_36;
                        APPID_SECRET = "";
                        return;
                    case 37:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_37;
                        APPID_SECRET = "";
                        return;
                    case 38:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_38;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_38;
                        return;
                    case 39:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_38;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_38;
                        return;
                    case 40:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_38;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_38;
                        return;
                    case 41:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_38;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_38;
                        return;
                    case 42:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_38;
                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_38;
                        return;
                    case 43:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 44:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 45:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                        APPID_SECRET = "";
                        return;
                    case 46:
                        APPID_WECHAT = "version_tencentqqgj";
                        APPID_SECRET = "";
                        return;
                    case 47:
                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_47;
                        APPID_SECRET = "";
                        return;
                    default:
                        switch (i) {
                            case 49:
                                APPID_WECHAT = ReplacableConstants.WX_APPID_CH_49;
                                APPID_SECRET = ReplacableConstants.WX_SECRET_CH_49;
                                return;
                            case 50:
                                APPID_WECHAT = ReplacableConstants.WX_APPID_CH_50;
                                APPID_SECRET = "";
                                return;
                            default:
                                switch (i) {
                                    case 54:
                                        break;
                                    case 55:
                                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_55;
                                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_55;
                                        break;
                                    case 56:
                                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                                        APPID_SECRET = "";
                                        break;
                                    default:
                                        switch (i) {
                                            case 60:
                                                APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                                                APPID_SECRET = "";
                                                break;
                                            case 61:
                                                APPID_WECHAT = ReplacableConstants.WX_APPID_CH_61;
                                                APPID_SECRET = "";
                                                break;
                                            default:
                                                switch (i) {
                                                    case 85:
                                                        APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                                                        APPID_SECRET = "";
                                                        break;
                                                    case 86:
                                                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_86;
                                                        APPID_SECRET = "";
                                                        break;
                                                    case 87:
                                                        APPID_WECHAT = ReplacableConstants.WX_APPID_CH_87;
                                                        APPID_SECRET = ReplacableConstants.WX_SECRET_CH_87;
                                                        break;
                                                    default:
                                                        switch (i) {
                                                            case 89:
                                                                APPID_WECHAT = ReplacableConstants.WX_APPID_CH_89;
                                                                APPID_SECRET = ReplacableConstants.WX_SECRET_CH_89;
                                                                break;
                                                            case 90:
                                                                APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                                                                APPID_SECRET = "";
                                                                break;
                                                            default:
                                                                APPID_WECHAT = ReplacableConstants.WX_APPID_DEFAULT;
                                                                APPID_SECRET = ReplacableConstants.WX_SECRET_DEFAULT;
                                                                break;
                                                        }
                                                        break;
                                                }
                                                break;
                                        }
                                        break;
                                }
                                return;
                        }
                }
                APPID_WECHAT = ReplacableConstants.WX_APPID_FALLBACK_CH13;
                APPID_SECRET = ReplacableConstants.WX_SECRET_DEFAULT;
                return;
            }
            APPID_WECHAT = ReplacableConstants.WX_APPID_CH_99;
            APPID_SECRET = ReplacableConstants.WX_SECRET_CH_99;
        }
    }

    public static String getAppidQQ(int i) {
        if (i == 21 || i == 36 || i == 87 || i == 13 || i == 7 || i == 2) {
            return ReplacableConstants.QQ_APPID_MAIN;
        }
        if (isCpsChannel(i) || i == 12 || i == 34 || i == 49 || i == 11 || i == 3) {
            return "0000000000";
        }
        return i == 56 ? ReplacableConstants.QQ_APPID_SHOUQ : "";
    }
}
