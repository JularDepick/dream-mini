package org.appplay.minishare;

import org.appplay.common.ReplacableConstants;

import android.content.Context;
import android.graphics.Bitmap;
import android.util.Log;
import com.tencent.mm.opensdk.modelmsg.SendMessageToWX;
import com.tencent.mm.opensdk.modelmsg.WXImageObject;
import com.tencent.mm.opensdk.modelmsg.WXMediaMessage;
import com.tencent.mm.opensdk.modelmsg.WXMiniProgramObject;
import com.tencent.mm.opensdk.modelmsg.WXTextObject;
import com.tencent.mm.opensdk.modelmsg.WXWebpageObject;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
import java.io.ByteArrayOutputStream;

public class WeChatShareUtils {
    private static final String TAG = "WeChatShareUtils";
    private static final int TIMELINE_SUPPORTED_VERSION = 553779201;
    private static IWXAPI api = null;
    private static final String miniProgramId = ReplacableConstants.WX_MINI_PROGRAM_ID;
    private static final String miniProgramOriginalId = ReplacableConstants.WX_MINI_PROGRAM_ORIGINAL_ID;
    private static final String miniProgramPath = "pages/joinroom/joinRoom";

    public static int getWXSceneSession() {
        return 0;
    }

    public static int getWXSceneTimeline() {
        return 1;
    }

    public static void regToWx(Context context, String str, int i) {
        if (api != null) {
            api.unregisterApp();
        }
        api = WXAPIFactory.createWXAPI(context, str, true);
        api.registerApp(str);
    }

    public boolean shareText(String str, int i) {
        Log.d("WeChatShareUtils", "shareText");
        WXTextObject wXTextObject = new WXTextObject();
        wXTextObject.text = str;
        return share(wXTextObject, str, i);
    }

    public static boolean sharePic(Bitmap bitmap, int i) {
        WXImageObject wXImageObject = new WXImageObject(bitmap);
        int i2 = 2;
        while (bitmap.getWidth() * bitmap.getHeight() > i2 * i2 * 32768) {
            i2++;
        }
        Bitmap bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmap, bitmap.getWidth() / i2, bitmap.getHeight() / i2, true);
        bitmap.recycle();
        return share(wXImageObject, bitmapCreateScaledBitmap, i);
    }

    public static boolean shareUrl(String str, String str2, Bitmap bitmap, String str3, int i) {
        Bitmap bitmapCreateScaledBitmap;
        WXWebpageObject wXWebpageObject = new WXWebpageObject();
        wXWebpageObject.webpageUrl = str;
        if (bitmap != null) {
            bitmapCreateScaledBitmap = Bitmap.createScaledBitmap(bitmap, 60, 60, true);
            bitmap.recycle();
        } else {
            bitmapCreateScaledBitmap = null;
        }
        return share(wXWebpageObject, str2, bitmapCreateScaledBitmap, str3, i);
    }

    public static boolean shareMiniProgram(String str, String str2, String str3, Bitmap bitmap) {
        Log.d("WeChatShareUtils", "shareMiniProgram=url: " + str);
        WXMiniProgramObject wXMiniProgramObject = new WXMiniProgramObject();
        wXMiniProgramObject.webpageUrl = "www..invalid";
        wXMiniProgramObject.miniprogramType = 0;
        wXMiniProgramObject.userName = ReplacableConstants.WX_MINI_PROGRAM_ORIGINAL_ID;
        wXMiniProgramObject.path = str + "&appPackagename=com.minitech.miniworld.nearme.gamecenter";
        WXMediaMessage wXMediaMessage = new WXMediaMessage(wXMiniProgramObject);
        wXMediaMessage.title = str2;
        wXMediaMessage.description = str3;
        wXMediaMessage.thumbData = bmpToByteArray(bitmap, true);
        SendMessageToWX.Req req = new SendMessageToWX.Req();
        req.transaction = String.valueOf(System.currentTimeMillis());
        req.message = wXMediaMessage;
        req.scene = 0;
        return api.sendReq(req);
    }

    public static boolean share(WXMediaMessage.IMediaObject iMediaObject, Bitmap bitmap, int i) {
        return share(iMediaObject, null, bitmap, null, i);
    }

    public static boolean share(WXMediaMessage.IMediaObject iMediaObject, String str, int i) {
        return share(iMediaObject, null, null, str, i);
    }

    public static boolean share(WXMediaMessage.IMediaObject iMediaObject, String str, Bitmap bitmap, String str2, int i) {
        Log.d("WeChatShareUtils", "share");
        WXMediaMessage wXMediaMessage = new WXMediaMessage(iMediaObject);
        if (str != null) {
            wXMediaMessage.title = str;
        }
        if (str2 != null) {
            wXMediaMessage.description = str2;
        }
        if (bitmap != null) {
            wXMediaMessage.thumbData = bmpToByteArray(bitmap, true);
        }
        SendMessageToWX.Req req = new SendMessageToWX.Req();
        req.transaction = String.valueOf(System.currentTimeMillis());
        req.message = wXMediaMessage;
        req.scene = i;
        return api.sendReq(req);
    }

    public static boolean isSupportWX() {
        return api.getWXAppSupportAPI() >= 553779201;
    }

    public static byte[] bmpToByteArray(Bitmap bitmap, boolean z) {
        Log.d("WeChatShareUtils", "bmpToByteArray");
        ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
        bitmap.compress(Bitmap.CompressFormat.PNG, 100, byteArrayOutputStream);
        if (z) {
            bitmap.recycle();
        }
        byte[] byteArray = byteArrayOutputStream.toByteArray();
        try {
            byteArrayOutputStream.close();
        } catch (Exception e) {
            e.printStackTrace();
        }
        return byteArray;
    }
}
