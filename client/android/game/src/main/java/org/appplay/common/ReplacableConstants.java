package org.appplay.common;

/**
 * 可替换凭据常量: 部署时替换.
 * 本类集中存放第三方平台凭据类常量的占位值, 仓库内取值一律留空字符串,
 * 真实取值在部署打包时注入, 不得把真实凭据提交进版本库.
 */
public final class ReplacableConstants {
    private ReplacableConstants() {
    }

    // ---- 微信开放平台 AppID 与 Secret (登录/分享/支付, 部署时替换) ----
    public static final String WX_APPID_CH_10 = ""; // 部署时替换
    public static final String WX_APPID_CH_11 = ""; // 部署时替换
    public static final String WX_APPID_CH_12 = ""; // 部署时替换
    public static final String WX_APPID_CH_14 = ""; // 部署时替换
    public static final String WX_APPID_CH_15 = ""; // 部署时替换
    public static final String WX_APPID_CH_2 = ""; // 部署时替换
    public static final String WX_APPID_CH_21 = ""; // 部署时替换
    public static final String WX_APPID_CH_28 = ""; // 部署时替换
    public static final String WX_APPID_CH_3 = ""; // 部署时替换
    public static final String WX_APPID_CH_30 = ""; // 部署时替换
    public static final String WX_APPID_CH_32 = ""; // 部署时替换
    public static final String WX_APPID_CH_33 = ""; // 部署时替换
    public static final String WX_APPID_CH_34 = ""; // 部署时替换
    public static final String WX_APPID_CH_35 = ""; // 部署时替换
    public static final String WX_APPID_CH_36 = ""; // 部署时替换
    public static final String WX_APPID_CH_37 = ""; // 部署时替换
    public static final String WX_APPID_CH_38 = ""; // 部署时替换
    public static final String WX_APPID_CH_4 = ""; // 部署时替换
    public static final String WX_APPID_CH_47 = ""; // 部署时替换
    public static final String WX_APPID_CH_49 = ""; // 部署时替换
    public static final String WX_APPID_CH_5 = ""; // 部署时替换
    public static final String WX_APPID_CH_50 = ""; // 部署时替换
    public static final String WX_APPID_CH_52 = ""; // 部署时替换
    public static final String WX_APPID_CH_55 = ""; // 部署时替换
    public static final String WX_APPID_CH_6 = ""; // 部署时替换
    public static final String WX_APPID_CH_61 = ""; // 部署时替换
    public static final String WX_APPID_CH_7 = ""; // 部署时替换
    public static final String WX_APPID_CH_8 = ""; // 部署时替换
    public static final String WX_APPID_CH_86 = ""; // 部署时替换
    public static final String WX_APPID_CH_87 = ""; // 部署时替换
    public static final String WX_APPID_CH_89 = ""; // 部署时替换
    public static final String WX_APPID_CH_9 = ""; // 部署时替换
    public static final String WX_APPID_CH_99 = ""; // 部署时替换
    public static final String WX_APPID_DEFAULT = ""; // 部署时替换
    public static final String WX_APPID_FALLBACK_CH13 = ""; // 部署时替换
    public static final String WX_SECRET_CH_10 = ""; // 部署时替换
    public static final String WX_SECRET_CH_11 = ""; // 部署时替换
    public static final String WX_SECRET_CH_12 = ""; // 部署时替换
    public static final String WX_SECRET_CH_2 = ""; // 部署时替换
    public static final String WX_SECRET_CH_28 = ""; // 部署时替换
    public static final String WX_SECRET_CH_3 = ""; // 部署时替换
    public static final String WX_SECRET_CH_32 = ""; // 部署时替换
    public static final String WX_SECRET_CH_34 = ""; // 部署时替换
    public static final String WX_SECRET_CH_35 = ""; // 部署时替换
    public static final String WX_SECRET_CH_38 = ""; // 部署时替换
    public static final String WX_SECRET_CH_49 = ""; // 部署时替换
    public static final String WX_SECRET_CH_52 = ""; // 部署时替换
    public static final String WX_SECRET_CH_55 = ""; // 部署时替换
    public static final String WX_SECRET_CH_7 = ""; // 部署时替换
    public static final String WX_SECRET_CH_87 = ""; // 部署时替换
    public static final String WX_SECRET_CH_89 = ""; // 部署时替换
    public static final String WX_SECRET_CH_99 = ""; // 部署时替换
    public static final String WX_SECRET_DEFAULT = ""; // 部署时替换

    // ---- 微信支付商户参数 (部署时替换) ----
    public static final String WX_PAY_KEY = ""; // 部署时替换
    public static final String WX_PAY_PARTNER_ID = ""; // 部署时替换

    // ---- 微信小程序 (部署时替换) ----
    public static final String WX_MINI_PROGRAM_ID = ""; // 部署时替换
    public static final String WX_MINI_PROGRAM_ORIGINAL_ID = ""; // 部署时替换

    // ---- QQ 互联 (登录/分享, 部署时替换) ----
    public static final String QQ_APPID_MAIN = ""; // 部署时替换
    public static final String QQ_APPID_SHOUQ = ""; // 部署时替换
    public static final String QQ_APPKEY_SHOUQ = ""; // 部署时替换
    public static final String QQ_MINI_PROGRAM_APPID = ""; // 部署时替换

    // ---- 微博开放平台 (部署时替换) ----
    public static final String WB_APPKEY_DEFAULT = ""; // 部署时替换
    public static final String WB_APPKEY_MINI_CPS = ""; // 部署时替换
    public static final String WB_SECRET_DEFAULT = ""; // 部署时替换
    public static final String WB_SECRET_MINI_CPS = ""; // 部署时替换

    // ---- 支付渠道商户参数 (部署时替换) ----
    public static final String PAY_ALIPAY_PARTNER = ""; // 部署时替换
    public static final String PAY_ALIPAY_RSA_PRIVATE = ""; // 部署时替换
    public static final String PAY_ALIPAY_RSA_PUBLIC = ""; // 部署时替换
    public static final String PAY_ALIPAY_SELLER = ""; // 部署时替换
    public static final String PAY_MSDK_APPID = ""; // 部署时替换
    public static final String PAY_MSDK_APP_KEY = ""; // 部署时替换
    public static final String PAY_QQWALLET_BARGAINOR_ID = ""; // 部署时替换

    // ---- 广告 SDK (部署时替换) ----
    public static final String LEDOU_APP_KEY = ""; // 部署时替换

}
