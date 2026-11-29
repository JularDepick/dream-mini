package org.appplay.minishare;

public class ShareConfig {
    public static final String APPID_QQ = "101444730";
    public static final String APPID_QQ_OTHER = "0000000000";
    public static final String APPID_QQ_SHOUQ = "101891640";
    public static String APPID_SECRET = "d416d75a23c2886a6a9fb42587f21454";
    public static String APPID_WECHAT = "wx08edb7e87f77f9f2";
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
        return IsMiniCps(i) ? "93a733e15b6836b76f70d6bb9323817b" : "75cbab5116aab239299ab37eaabe12d6";
    }

    public static String getWeiboAppKey(int i) {
        return IsMiniCps(i) ? "3041915508" : "2647494419";
    }

    public static void setAppidWechat(int i) {
        if (IsMiniCps(i)) {
            i = 1;
        }
        if (i < 300) {
            if (i == 52) {
                APPID_WECHAT = "wx34d0eef34f00e28b";
                APPID_SECRET = "78e03ff9c82d638eff26eb32dad42571";
                return;
            }
            if (i != 99) {
                switch (i) {
                    case 1:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "d416d75a23c2886a6a9fb42587f21454";
                        return;
                    case 2:
                        APPID_WECHAT = "wx0b93ded51e688c7e";
                        APPID_SECRET = "318b0c39497f75f330ce3ddef1bad92a";
                        return;
                    case 3:
                        APPID_WECHAT = "wxd40f045f58a49a61";
                        APPID_SECRET = "8f80d045b684019f153956a4a0d99f3e";
                        return;
                    case 4:
                        APPID_WECHAT = "wx8b73be3d93f0be49";
                        APPID_SECRET = "";
                        return;
                    case 5:
                        APPID_WECHAT = "wxb422b4d2a55e64b9";
                        APPID_SECRET = "";
                        return;
                    case 6:
                        APPID_WECHAT = "wx07360905c3141ca7";
                        APPID_SECRET = "";
                        return;
                    case 7:
                        APPID_WECHAT = "wxa82966a6253e162a";
                        APPID_SECRET = "1c952eb582bb005d57b90ce0977cd0c5";
                        return;
                    case 8:
                        APPID_WECHAT = "wxb4765465c1d16bd9";
                        APPID_SECRET = "";
                        return;
                    case 9:
                        APPID_WECHAT = "wx3f4a1c7c36f3c548";
                        APPID_SECRET = "";
                        return;
                    case 10:
                        APPID_WECHAT = "wxbb0bfdbeac170f0d";
                        APPID_SECRET = "a67fbaf3addc1c5bde985e8f3c408982";
                        return;
                    case 11:
                        APPID_WECHAT = "wx6b32ffaf2ed4fc31";
                        APPID_SECRET = "83b6c5055285b6b8a40a45add210de0c";
                        return;
                    case 12:
                        APPID_WECHAT = "wx560614c6739be447";
                        APPID_SECRET = "e246190f5ef92e9a3957214689c9c79a";
                        return;
                    case 13:
                        break;
                    case 14:
                        APPID_WECHAT = "wx5222496fdc879690";
                        APPID_SECRET = "";
                        return;
                    case 15:
                        APPID_WECHAT = "wx83548910bb6ab4c7";
                        APPID_SECRET = "";
                        return;
                    case 16:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 17:
                        APPID_WECHAT = "wxb4765465c1d16bd9";
                        APPID_SECRET = "";
                        return;
                    case 18:
                        APPID_WECHAT = "wxb4765465c1d16bd9";
                        APPID_SECRET = "";
                        return;
                    case 19:
                        APPID_WECHAT = "wxb4765465c1d16bd9";
                        APPID_SECRET = "";
                        return;
                    case 20:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 21:
                        APPID_WECHAT = "wx0a86cbd135d7b254";
                        APPID_SECRET = "";
                        return;
                    case 22:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 23:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 24:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 25:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 26:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 27:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 28:
                        APPID_WECHAT = "wxfa95e21957318c94";
                        APPID_SECRET = "47f047296a371100dfb59687aaf94e77";
                        return;
                    case 29:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 30:
                        APPID_WECHAT = "wx61675fa133bc60cd";
                        APPID_SECRET = "";
                        return;
                    case 31:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 32:
                        APPID_WECHAT = "wxa4a40100106260c7";
                        APPID_SECRET = "79e3aecf358576ff5dff995062df4aad";
                        return;
                    case 33:
                        APPID_WECHAT = "wxa0b8ce79f89b08ef";
                        APPID_SECRET = "";
                        return;
                    case 34:
                        APPID_WECHAT = "wxdba7fd5ba2d2896d";
                        APPID_SECRET = "e4d08faad6b163dbdbcab488acec27a4";
                        return;
                    case 35:
                        APPID_WECHAT = "wx131007e42bf46036";
                        APPID_SECRET = "07e8d1e9d32e0daf972b3fa8229a067b";
                        return;
                    case 36:
                        APPID_WECHAT = "wxf6c91de9063b5548";
                        APPID_SECRET = "";
                        return;
                    case 37:
                        APPID_WECHAT = "wxcde1f8ac6a26c454";
                        APPID_SECRET = "";
                        return;
                    case 38:
                        APPID_WECHAT = "wxdc71ac14436ce7e3";
                        APPID_SECRET = "11c14b3b5fbdf2b17b4073a6ff2bf68e";
                        return;
                    case 39:
                        APPID_WECHAT = "wxdc71ac14436ce7e3";
                        APPID_SECRET = "11c14b3b5fbdf2b17b4073a6ff2bf68e";
                        return;
                    case 40:
                        APPID_WECHAT = "wxdc71ac14436ce7e3";
                        APPID_SECRET = "11c14b3b5fbdf2b17b4073a6ff2bf68e";
                        return;
                    case 41:
                        APPID_WECHAT = "wxdc71ac14436ce7e3";
                        APPID_SECRET = "11c14b3b5fbdf2b17b4073a6ff2bf68e";
                        return;
                    case 42:
                        APPID_WECHAT = "wxdc71ac14436ce7e3";
                        APPID_SECRET = "11c14b3b5fbdf2b17b4073a6ff2bf68e";
                        return;
                    case 43:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 44:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 45:
                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                        APPID_SECRET = "";
                        return;
                    case 46:
                        APPID_WECHAT = "version_tencentqqgj";
                        APPID_SECRET = "";
                        return;
                    case 47:
                        APPID_WECHAT = "wx670c5eafb1e117d7";
                        APPID_SECRET = "";
                        return;
                    default:
                        switch (i) {
                            case 49:
                                APPID_WECHAT = "wx326acb19fe16517e";
                                APPID_SECRET = "e17e510b734430665ce6e1b4fc0ca64b";
                                return;
                            case 50:
                                APPID_WECHAT = "wxdf4d0f51750823a0";
                                APPID_SECRET = "";
                                return;
                            default:
                                switch (i) {
                                    case 54:
                                        break;
                                    case 55:
                                        APPID_WECHAT = "wx6ab78210ea06213c";
                                        APPID_SECRET = "88b6978372ec5eb1f342e71804c9e6e4";
                                        break;
                                    case 56:
                                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                                        APPID_SECRET = "";
                                        break;
                                    default:
                                        switch (i) {
                                            case 60:
                                                APPID_WECHAT = "wx08edb7e87f77f9f2";
                                                APPID_SECRET = "";
                                                break;
                                            case 61:
                                                APPID_WECHAT = "wxc3bfb8187e54b964";
                                                APPID_SECRET = "";
                                                break;
                                            default:
                                                switch (i) {
                                                    case 85:
                                                        APPID_WECHAT = "wx08edb7e87f77f9f2";
                                                        APPID_SECRET = "";
                                                        break;
                                                    case 86:
                                                        APPID_WECHAT = "wxa296ecc87d46f094";
                                                        APPID_SECRET = "";
                                                        break;
                                                    case 87:
                                                        APPID_WECHAT = "wx3b9acd4f0f866723";
                                                        APPID_SECRET = "d30734190b5b438b6ec9075df7dab347";
                                                        break;
                                                    default:
                                                        switch (i) {
                                                            case 89:
                                                                APPID_WECHAT = "wxc2b54ed3b49fe323";
                                                                APPID_SECRET = "49fa26deea7d2ff61073340660ded61d";
                                                                break;
                                                            case 90:
                                                                APPID_WECHAT = "wx08edb7e87f77f9f2";
                                                                APPID_SECRET = "";
                                                                break;
                                                            default:
                                                                APPID_WECHAT = "wx08edb7e87f77f9f2";
                                                                APPID_SECRET = "d416d75a23c2886a6a9fb42587f21454";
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
                APPID_WECHAT = "wx82905469fdcaf3d4";
                APPID_SECRET = "d416d75a23c2886a6a9fb42587f21454";
                return;
            }
            APPID_WECHAT = "wx1f1f330be6f0b06d";
            APPID_SECRET = "8dc2632d66884759dbb0179eb668b0ae";
        }
    }

    public static String getAppidQQ(int i) {
        if (i == 21 || i == 36 || i == 87 || i == 13 || i == 7 || i == 2) {
            return "101444730";
        }
        if (isCpsChannel(i) || i == 12 || i == 34 || i == 49 || i == 11 || i == 3) {
            return "0000000000";
        }
        return i == 56 ? "101891640" : "";
    }
}
