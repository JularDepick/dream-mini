package org.appplay.platformsdk;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - bogus-throws: jadx 误加 throws, 方法体并不抛出该受检异常
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.annotation.SuppressLint;
import android.app.Activity;
import android.app.AlertDialog;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.os.Handler;
import android.os.Message;
import android.text.TextUtils;
import android.util.Log;
/* 已禁用: 支付宝 SDK (com.alipay.sdk), QQ 钱包 SDK (com.tencent.mobileqq.openpay) 与 TalkingData (com.tendcloud).
 * 微信支付不受影响, 见 wechatPay / wxPayH5.
import com.alipay.sdk.app.PayTask;
import com.tencent.mobileqq.openpay.api.IOpenApi;
import com.tencent.mobileqq.openpay.api.OpenApiFactory;
import com.tencent.mobileqq.openpay.data.pay.PayApi;
import com.tendcloud.tenddata.TDGAVirtualCurrency;
*/
import com.tencent.mm.opensdk.modelpay.PayReq;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
import java.io.UnsupportedEncodingException;
import java.net.URLEncoder;
import java.text.SimpleDateFormat;
import java.util.Date;
import java.util.Locale;
import java.util.Map;
import java.util.Random;
import java.util.SortedMap;
import java.util.TreeMap;
import javax.crypto.Mac;
import javax.crypto.spec.SecretKeySpec;
import org.appplay.lib.ActivityUtils;
import org.appplay.lib.ToastCompat;
import org.appplay.lib.WeixinH5PayActivity;

public class TMobileSDK extends TPSDK {
    public static final String APPID = "2016041901314904";
    public static final String APP_KEY = "XDrvSXJjihTji69H";
    public static final String BARGAINOR_ID = "1431685001";
    public static String OrderId = "";
    public static final String PARTNER = "2088121768419858";
    public static final String QQ_APP_ID = "0000000000";
    public static final String RSA_PRIVATE = "MIICXgIBAAKBgQDSxYC4aDV4hHRJipzD8sKLOI24f4ns/7zAQY1dbcD55dRWM0VWUF5Kf8E3ZLE4MtkBguX1nAsTnUlRgrRYEBKGIUq1X+iGQIsjEh/G46nqEnvAq6AJkyh5p7XrIAUoqyDpOL/PQ1lCEf0c6f5tuD7OQjG18mRFpw7UsUc8wgWKYwIDAQABAoGBAMKhSrn+0NGXTmLSsuxm8arp8ESc0Vqe1UebwNSzku2wg6GN+ss3r7qPunZSbyv8GFPC8mMZU0krhxbT4YEoZlD0yW8432wVcqxWtrkUOydDdhYiXbdOnzC7MiXZPBVcHg92U1PTl71wxMxQuHxtOkJJZeispa1p9VzrlKta9i/xAkEA6uj7tZzbsc1ebWDPvJ0LZKEmpwrnrYdr1MDOzlxASsabUsmN9TMZTvIIN+2zGLuEOc4dArI+rTp4FW2G3meDDQJBAOWxu/Tnd4nQbrTbuzc+BrpAQPaDgtERiUzmgPTvbiH8ZZXhxad5g51k21y5FX8OZ2IKvRffMk129wFRA3rjpy8CQQCsxz5T3xJr3XylgH5q4St/EVSHqmqq5J74NfQmLg4PsbKOmrax8aqcuUI4OLnw6AMiLSqDUCzvZsDqKcv4CzSFAkEAsX9LU9Ga2nCrXC+A2Quhf0Qv709pQ85dX4Owm5Z6cODuT4iMiQKp5nMN4PVV2z1yPp01ysC7yojoD6hfHBPYGQJADMFMA0OASbmPYax2S8pFUygZmXTL1Np/m+zoDL3r3FzOKsaiHlggT4EToTfCeHxfxtF7Bj2pjHggICd2ZwD5Jg==";
    public static final String RSA_PUBLIC = "MIGfMA0GCSqGSIb3DQEBAQUAA4GNADCBiQKBgQDDI6d306Q8fIfCOaTXyiUeJHkrIvYISRcc73s3vF1ZT7XN8RNPwJxo8pWaJMmvyTn9N4HQ632qJBVHf8sxHi/fEsraprwCtzvzQETrNRwVxLO5jVmRGi60j8Ue1efIlzPXV9je9mkjzOmdssymZkh2QhUrCmZYI/FCEa3/cNMW0QIDAQAB";
    private static final int SDK_PAY_FLAG = 1;
    public static final String SELLER = "miniwantech@163.com";
    public static final String WX_APPID = "wx08edb7e87f77f9f2";
    public static final String WX_KEY = "miniwan20150320minishijieapikeys";
    public static final String WX_PARTNERID = "1338003801";
    public static String mProductId = "0";
    String callbackScheme;
    private AlertDialog mAlipayWornDialog;

    @SuppressLint({"HandlerLeak"})
    private Handler mHandler;
    IWXAPI mWxApi;
    /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay)
    IOpenApi openApi;
    */

    private String getSignType() {
        return "sign_type=\"RSA\"";
    }

    public TMobileSDK(Activity activity) {
        super(activity);
        this.callbackScheme = "qwallet0000000000";
        this.mHandler = new Handler() { // from class: org.appplay.platformsdk.TMobileSDK.2
            @Override // android.os.Handler
            public void handleMessage(Message message) {
                if (message.what != 1) {
                    return;
                }
                PayResult payResult = new PayResult((String) message.obj);
                payResult.getResult();
                String resultStatus = payResult.getResultStatus();
                if (TextUtils.equals(resultStatus, "9000")) {
                    ToastCompat.makeText((Context) TPSDK.sTheActivtiy, (CharSequence) "支付成功", 0).show();
                    TPSDKNatives.OnPayResultCatch(1, TMobileSDK.mProductId, "0");
                } else if (TextUtils.equals(resultStatus, "8000")) {
                    ToastCompat.makeText((Context) TPSDK.sTheActivtiy, (CharSequence) "支付结果确认中", 0).show();
                    TPSDKNatives.OnPayResultCatch(0, TMobileSDK.mProductId, "0");
                } else {
                    ToastCompat.makeText((Context) TPSDK.sTheActivtiy, (CharSequence) "支付失败", 0).show();
                    TPSDKNatives.OnPayResultCatch(0, TMobileSDK.mProductId, "0");
                }
            }
        };
    }

    @Override // org.appplay.platformsdk.TPSDK
    public void Init() {
        WeChatRegisterApp();
        /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay)
        this.openApi = OpenApiFactory.getInstance(sTheActivtiy, "0000000000");
        */
        Log.d("appplay.lib", "QQ 钱包已禁用, Init 只注册微信");
    }

    public void WeChatRegisterApp() {
        this.mWxApi = WXAPIFactory.createWXAPI(sTheActivtiy, "1338003801", false);
        this.mWxApi.registerApp("wx08edb7e87f77f9f2");
        Log.d("appplay.lib", "MiniPay Init");
    }

    @Override // org.appplay.platformsdk.TPSDK
    public void OnExist() {
        if (this.mAlipayWornDialog != null && this.mAlipayWornDialog.isShowing()) {
            this.mAlipayWornDialog.dismiss();
        }
        ActivityUtils.finishAll();
    }

    public static int GetPayMiniCoinNum(String str) {
        switch (Integer.valueOf(str).intValue()) {
            case 12:
                return 200;
            case 13:
                return 2000;
            case 14:
                return 10;
            case 15:
                return 55;
            case 16:
                return 280;
            case 17:
                return 580;
            default:
                return 0;
        }
    }

    @Override // org.appplay.platformsdk.TPSDK
    public void Pay(String str, float f, String str2, int i, int i2, String str3){
        mProductId = str2;
        OrderId = System.currentTimeMillis() + "";
        String str4 = "";
        if (i == 0) {
            wechatPay();
            str4 = "官版微信支付";
        } else if (i == 1) {
            alipayPay(str, str2, f, i2, str3);
            str4 = "官版支付宝支付";
        } else if (i == 2) {
            qqWalletPay();
            str4 = "官版QQ钱包支付";
        }
        /* 已禁用: TalkingData (com.tendcloud)
        TDGAVirtualCurrency.onChargeRequest(str3, str, f, "CNY", GetPayMiniCoinNum(str2), str4);
        */
        Log.d("appplay.lib", "TalkingData 已禁用, onChargeRequest 跳过: " + str4);
    }

    public void alipayPay(String str, String str2, float f, int i, String str3) {
        /* 已禁用: 支付宝 SDK (com.alipay.sdk). 原下单、签名与 PayTask 调起整体保留在注释内.
        if (TextUtils.isEmpty("2088121768419858") || TextUtils.isEmpty("MIICXgIBAAKBgQDSxYC4aDV4hHRJipzD8sKLOI24f4ns/7zAQY1dbcD55dRWM0VWUF5Kf8E3ZLE4MtkBguX1nAsTnUlRgrRYEBKGIUq1X+iGQIsjEh/G46nqEnvAq6AJkyh5p7XrIAUoqyDpOL/PQ1lCEf0c6f5tuD7OQjG18mRFpw7UsUc8wgWKYwIDAQABAoGBAMKhSrn+0NGXTmLSsuxm8arp8ESc0Vqe1UebwNSzku2wg6GN+ss3r7qPunZSbyv8GFPC8mMZU0krhxbT4YEoZlD0yW8432wVcqxWtrkUOydDdhYiXbdOnzC7MiXZPBVcHg92U1PTl71wxMxQuHxtOkJJZeispa1p9VzrlKta9i/xAkEA6uj7tZzbsc1ebWDPvJ0LZKEmpwrnrYdr1MDOzlxASsabUsmN9TMZTvIIN+2zGLuEOc4dArI+rTp4FW2G3meDDQJBAOWxu/Tnd4nQbrTbuzc+BrpAQPaDgtERiUzmgPTvbiH8ZZXhxad5g51k21y5FX8OZ2IKvRffMk129wFRA3rjpy8CQQCsxz5T3xJr3XylgH5q4St/EVSHqmqq5J74NfQmLg4PsbKOmrax8aqcuUI4OLnw6AMiLSqDUCzvZsDqKcv4CzSFAkEAsX9LU9Ga2nCrXC+A2Quhf0Qv709pQ85dX4Owm5Z6cODuT4iMiQKp5nMN4PVV2z1yPp01ysC7yojoD6hfHBPYGQJADMFMA0OASbmPYax2S8pFUygZmXTL1Np/m+zoDL3r3FzOKsaiHlggT4EToTfCeHxfxtF7Bj2pjHggICd2ZwD5Jg==") || TextUtils.isEmpty("miniwantech@163.com")) {
            if (this.mAlipayWornDialog == null || !this.mAlipayWornDialog.isShowing()) {
                this.mAlipayWornDialog = new AlertDialog.Builder(sTheActivtiy).setTitle("警告").setMessage("需要配置PARTNER | RSA_PRIVATE| SELLER").setPositiveButton("确定", new DialogInterface.OnClickListener() { // from class: org.appplay.platformsdk.TMobileSDK.3
                    @Override // android.content.DialogInterface.OnClickListener
                    public void onClick(DialogInterface dialogInterface, int i2) {
                    }
                }).create();
                if (sTheActivtiy == null || sTheActivtiy.isFinishing()) {
                    return;
                }
                this.mAlipayWornDialog.show();
                return;
            }
            return;
        }
        String orderInfo = getOrderInfo(str, str2, f + "", i + "", str3);
        String strSign = sign(orderInfo);
        if (strSign != null) {
            try {
                strSign = URLEncoder.encode(strSign, "UTF-8");
            } catch (UnsupportedEncodingException e) {
                e.printStackTrace();
            } catch (NullPointerException unused) {
            }
        }
        final String str4 = orderInfo + "&sign=\"" + strSign + "\"&" + getSignType();
        new Thread(new Runnable() { // from class: org.appplay.platformsdk.TMobileSDK.4
            @Override // java.lang.Runnable
            public void run() {
                String strPay = new PayTask(TPSDK.sTheActivtiy).pay(str4, true);
                Message message = new Message();
                message.what = 1;
                message.obj = strPay;
                TMobileSDK.this.mHandler.sendMessage(message);
            }
        }).start();
        */
        Log.d("appplay.lib", "支付宝支付已禁用, 直接回调失败");
        TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
    }

    private String getOrderInfo(String str, String str2, String str3, String str4, String str5) {
        Log.d("appplay.lib", "MiniPay orderId:" + str4);
        return ((((((((((("partner=\"2088121768419858\"&seller_id=\"miniwantech@163.com\"") + "&out_trade_no=\"" + str4 + "\"") + "&subject=\"" + str + "\"") + "&body=\"" + str2 + "\"") + "&passback_params=\"" + str5 + "\"") + "&total_fee=\"" + str3 + "\"") + "&notify_url=\"http://notify.alipay.pay..invalid:807/alipay/bi_agent_alipay.php\"") + "&service=\"mobile.securitypay.pay\"") + "&payment_type=\"1\"") + "&_input_charset=\"utf-8\"") + "&it_b_pay=\"30m\"") + "&return_url=\"m.alipay.com\"";
    }

    private String getOutTradeNo() {
        return (new SimpleDateFormat("MMddHHmmss", Locale.getDefault()).format(new Date()) + new Random().nextInt()).substring(0, 15);
    }

    private String sign(String str) {
        return SignUtils.sign(str, "MIICXgIBAAKBgQDSxYC4aDV4hHRJipzD8sKLOI24f4ns/7zAQY1dbcD55dRWM0VWUF5Kf8E3ZLE4MtkBguX1nAsTnUlRgrRYEBKGIUq1X+iGQIsjEh/G46nqEnvAq6AJkyh5p7XrIAUoqyDpOL/PQ1lCEf0c6f5tuD7OQjG18mRFpw7UsUc8wgWKYwIDAQABAoGBAMKhSrn+0NGXTmLSsuxm8arp8ESc0Vqe1UebwNSzku2wg6GN+ss3r7qPunZSbyv8GFPC8mMZU0krhxbT4YEoZlD0yW8432wVcqxWtrkUOydDdhYiXbdOnzC7MiXZPBVcHg92U1PTl71wxMxQuHxtOkJJZeispa1p9VzrlKta9i/xAkEA6uj7tZzbsc1ebWDPvJ0LZKEmpwrnrYdr1MDOzlxASsabUsmN9TMZTvIIN+2zGLuEOc4dArI+rTp4FW2G3meDDQJBAOWxu/Tnd4nQbrTbuzc+BrpAQPaDgtERiUzmgPTvbiH8ZZXhxad5g51k21y5FX8OZ2IKvRffMk129wFRA3rjpy8CQQCsxz5T3xJr3XylgH5q4St/EVSHqmqq5J74NfQmLg4PsbKOmrax8aqcuUI4OLnw6AMiLSqDUCzvZsDqKcv4CzSFAkEAsX9LU9Ga2nCrXC+A2Quhf0Qv709pQ85dX4Owm5Z6cODuT4iMiQKp5nMN4PVV2z1yPp01ysC7yojoD6hfHBPYGQJADMFMA0OASbmPYax2S8pFUygZmXTL1Np/m+zoDL3r3FzOKsaiHlggT4EToTfCeHxfxtF7Bj2pjHggICd2ZwD5Jg==");
    }

    public void wechatPay() {
        if (this.mWxApi == null || !this.mWxApi.isWXAppInstalled()) {
            return;
        }
        PayReq payReq = new PayReq();
        payReq.appId = "wx08edb7e87f77f9f2";
        String str = (((int) (Math.random() * 1000.0d)) + 1) + "";
        String strValueOf = String.valueOf(System.currentTimeMillis() / 1000);
        Log.d("appplay.lib", "MiniPay WeChatPay currentTimeMillis:" + System.currentTimeMillis());
        payReq.partnerId = "1338003801";
        payReq.prepayId = TPSDKNatives.GetPayExtendParams(0);
        payReq.nonceStr = str;
        payReq.timeStamp = strValueOf;
        payReq.packageValue = "Sign=WXPay";
        Log.d("appplay.lib", "MiniPay WeChatPay PrepayId:" + payReq.prepayId + "   nonceStr:" + payReq.nonceStr + "   timeStamp:" + payReq.timeStamp);
        TreeMap treeMap = new TreeMap();
        treeMap.put("appid", payReq.appId);
        treeMap.put("noncestr", payReq.nonceStr);
        treeMap.put("package", payReq.packageValue);
        treeMap.put("partnerid", payReq.partnerId);
        treeMap.put("prepayid", payReq.prepayId);
        treeMap.put("timestamp", payReq.timeStamp);
        payReq.sign = createSign("MD5", treeMap);
        Log.d("appplay.lib", "MiniPay WeChat sign:" + payReq.sign);
        this.mWxApi.sendReq(payReq);
    }

    public void wxPayH5(String str, int i, int i2, String str2) throws Throwable {
        String strSubstring = str2;
        try {
            String str3 = (((int) (Math.random() * 1000.0d)) + 1) + "";
            String localIpAddress = ToolUtils.getLocalIpAddress();
            Log.d("wxPayH5", "ipStr: " + localIpAddress);
            Log.d("wxPayH5", "amount: " + i);
            String packageName = ToolUtils.getPackageName(sTheActivtiy);
            String appName = ToolUtils.getAppName(sTheActivtiy);
            String randomString = ToolUtils.getRandomString(32);
            Log.d("wxPayH5", "out_trade_no: " + randomString);
            if (!TextUtils.isEmpty(str2)) {
                strSubstring = strSubstring.substring(0, strSubstring.indexOf(95));
            }
            Log.d("wxPayH5", "miniId: " + strSubstring);
            TreeMap treeMap = new TreeMap();
            treeMap.put("appid", "wx08edb7e87f77f9f2");
            treeMap.put("mch_id", "1338003801");
            treeMap.put("nonce_str", str3);
            treeMap.put("out_trade_no", randomString);
            treeMap.put("total_fee", i + "");
            treeMap.put("spbill_create_ip", localIpAddress);
            treeMap.put("notify_url", "https://notice..invalid/bi_agent_gamebox233.php");
            treeMap.put("trade_type", "MWEB");
            treeMap.put("body", str);
            String str4 = strSubstring + "_" + i2;
            Log.d("wxPayH5", "attachStr: " + str4);
            treeMap.put("attach", str4);
            treeMap.put("scene_info", "{\"h5_info\": {\"type\":\"Android\",\"app_name\": \"" + appName + "\",\"package_name\": \"" + packageName + "\"}}");
            treeMap.put("sign_type", "HMAC-SHA256");
            String strCreateSign = createSign("HmacSHA256", treeMap);
            StringBuilder sb = new StringBuilder();
            sb.append("sign: ");
            sb.append(strCreateSign);
            Log.d("wxPayH5", sb.toString());
            treeMap.put("sign", strCreateSign);
            String requestXml = ToolUtils.getRequestXml(treeMap);
            Log.d("wxPayH5", "requestXML: " + requestXml);
            String strHttpPostData = ToolUtils.httpPostData("https://api.mch.weixin.qq.com/pay/unifiedorder", requestXml, null);
            Log.d("wxPayH5", "resXml: " + strHttpPostData);
            Map mapDoXMLParse = ToolUtils.doXMLParse(strHttpPostData);
            String str5 = (String) mapDoXMLParse.get("return_code");
            String str6 = (String) mapDoXMLParse.get("result_code");
            Log.d("wxPayH5", "return_code: " + str5);
            Log.d("wxPayH5", "result_code: " + str6);
            if (str5.equals("SUCCESS") && str6.equals("SUCCESS")) {
                String str7 = (String) mapDoXMLParse.get("mweb_url");
                Log.d("wxPayH5", "mweb_url: " + str7);
                Intent intent = new Intent(sTheActivtiy, (Class<?>) WeixinH5PayActivity.class);
                intent.putExtra("mweb_url", str7);
                intent.putExtra("out_trade_no", randomString);
                intent.putExtra("nonce_str", str3);
                intent.putExtra("mProductId", mProductId);
                sTheActivtiy.startActivity(intent);
                return;
            }
            Log.d("wxPayH5", "return_msg: " + ((String) mapDoXMLParse.get("return_msg")));
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
        } catch (Exception e) {
            Log.d("wxPayH5", "Exception: " + e);
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
        }
    }

    public static String createSign(String str, SortedMap<Object, Object> sortedMap) {
        StringBuffer stringBuffer = new StringBuffer();
        for (Map.Entry<Object, Object> entry : sortedMap.entrySet()) {
            String str2 = (String) entry.getKey();
            Object value = entry.getValue();
            if (value != null && !"".equals(value) && !"sign".equals(str2) && !"key".equals(str2)) {
                stringBuffer.append(str2 + "=" + value + "&");
            }
        }
        stringBuffer.append("key=miniwan20150320minishijieapikeys");
        String upperCase = "";
        if (str.equals("HmacSHA256")) {
            upperCase = HMACSHA256.sha256_HMAC(stringBuffer.toString(), "miniwan20150320minishijieapikeys");
        } else if (str.equals("MD5")) {
            upperCase = Md5.MD5Encode(stringBuffer.toString(), "UTF-8").toUpperCase();
        }
        Log.d("appplay.lib", "MiniPay WeChat signsb:" + stringBuffer.toString());
        return upperCase;
    }

    public static void WeixinPayResult(int i) {
        Log.d("wxPayH5", "WeixinPayResult: " + i);
        if (i == 0) {
            TPSDKNatives.OnPayResultCatch(1, mProductId, "0");
        } else if (i == -1) {
            TPSDKNatives.OnPayResultCatch(2, mProductId, "0");
        } else {
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
        }
    }

    public void qqWalletPay() {
        /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay). 原环境校验、下单与 execApi 调用保留在注释内.
        if (!this.openApi.isMobileQQInstalled()) {
            ToastCompat.makeText((Context) sTheActivtiy, (CharSequence) "请先安装手机QQ", 1).show();
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
            return;
        }
        if (!this.openApi.isMobileQQSupportApi("pay")) {
            ToastCompat.makeText((Context) sTheActivtiy, (CharSequence) "手机QQ版本过低，请升级手机QQ", 1).show();
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
            return;
        }
        PayApi payApi = new PayApi();
        payApi.appId = "0000000000";
        payApi.serialNumber = mProductId;
        payApi.callbackScheme = this.callbackScheme;
        payApi.tokenId = TPSDKNatives.GetPayExtendParams(0);
        payApi.pubAcc = "";
        payApi.pubAccHint = "";
        payApi.nonce = String.valueOf(System.currentTimeMillis());
        payApi.timeStamp = System.currentTimeMillis() / 1000;
        payApi.bargainorId = "1431685001";
        try {
            signApi(payApi);
            if (payApi.checkParams()) {
                this.openApi.execApi(payApi);
            } else {
                ToastCompat.makeText((Context) sTheActivtiy, (CharSequence) "支付参数错误，请检查", 1).show();
                TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
            }
        } catch (Exception e) {
            e.printStackTrace();
        }
        */
        Log.d("appplay.lib", "QQ 钱包支付已禁用, 直接回调失败");
        TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
    }

    public static void QQPayResult(int i) {
        if (i == 0) {
            TPSDKNatives.OnPayResultCatch(1, mProductId, "0");
        } else {
            TPSDKNatives.OnPayResultCatch(0, mProductId, "0");
        }
    }

    /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay). 参数签名只服务 PayApi, 一并停用.
    public void signApi(PayApi payApi) throws Exception {
        SecretKeySpec secretKeySpec = new SecretKeySpec("XDrvSXJjihTji69H&".getBytes("UTF-8"), "HmacSHA1");
        Mac mac = Mac.getInstance("HmacSHA1");
        mac.init(secretKeySpec);
        payApi.sig = android.util.Base64.encodeToString(mac.doFinal(("appId=" + payApi.appId + "&bargainorId=" + payApi.bargainorId + "&nonce=" + payApi.nonce + "&pubAcc=&tokenId=" + payApi.tokenId).getBytes("UTF-8")), 2);
        payApi.sigType = "HMAC-SHA1";
    }
    */
}
