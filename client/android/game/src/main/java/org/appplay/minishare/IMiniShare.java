package org.appplay.minishare;

import android.content.Intent;

public interface IMiniShare extends OnMiniShareCallback {
    public static final String ICON_URL_DEFAULT = "https://mnweb..invalid/icon/share/logo.png";

    @Deprecated
    public static final int MINI_FRIENDS = 1;
    public static final int MOMENTS = 3;
    public static final int QQ = 4;
    public static final int QZONE = 5;
    public static final int REQUEST_CODE_TWITTER_SHARE = 46290510;
    public static final int SELECTION = 0;
    public static final int SHARE_TYPE_AUTO = 0;
    public static final int SHARE_TYPE_IMAGE = 2;
    public static final int SHARE_TYPE_IMAGE_AND_URL = 1;
    public static final int SHARE_TYPE_URL = 3;
    public static final int UNKNOWN = -1;
    public static final int WECHAT = 2;
    public static final int WEIBO = 6;

    IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5);

    IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i);

    void onActivityResult(int i, int i2, Intent intent);

    IMiniShare setFromGameClient(boolean z);
}
