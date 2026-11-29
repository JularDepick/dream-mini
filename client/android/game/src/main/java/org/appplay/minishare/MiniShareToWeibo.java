package org.appplay.minishare;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - bogus-throws: jadx 误加 throws, 方法体并不抛出该受检异常
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

/* 对应 native 库 libutility.so 已移除, 恢复本块不再具备运行条件. */
/*
 * 已禁用: 微博 SDK (com.sina.weibo).
 * 原类 implements WbAuthListener, WbShareCallback, 授权与分享全走微博 SDK; 现只保留 IMiniShare 契约
 * 与原有对外方法签名, 分享请求只记日志, 不再拉起微博客户端, 也不做 SSO 授权.
 * 恢复方式: 取消下列 import 注释块与各方法内注释, 并还原类声明里的两个接口.
import com.sina.weibo.sdk.WbSdk;
import com.sina.weibo.sdk.api.ImageObject;
import com.sina.weibo.sdk.api.MultiImageObject;
import com.sina.weibo.sdk.api.TextObject;
import com.sina.weibo.sdk.api.VideoSourceObject;
import com.sina.weibo.sdk.api.WebpageObject;
import com.sina.weibo.sdk.api.WeiboMultiMessage;
import com.sina.weibo.sdk.auth.AccessTokenKeeper;
import com.sina.weibo.sdk.auth.AuthInfo;
import com.sina.weibo.sdk.auth.Oauth2AccessToken;
import com.sina.weibo.sdk.auth.WbAuthListener;
import com.sina.weibo.sdk.auth.WbConnectErrorMessage;
import com.sina.weibo.sdk.auth.sso.SsoHandler;
import com.sina.weibo.sdk.share.WbShareCallback;
import com.sina.weibo.sdk.share.WbShareHandler;
import com.sina.weibo.sdk.utils.Utility;
*/

import android.app.Activity;
import android.content.Intent;
import android.util.Log;
import com.tencent.tauth.IUiListener;

public class MiniShareToWeibo implements IMiniShare {
    private static final boolean CLIENT_ONLY = true;
    private static final String TAG = "MiniShareToWeibo";
    private boolean fromGameClient;
    private IUiListener iUiListener;
    private Activity mActivity;
    /* 已禁用: 微博 SDK (com.sina.weibo)
    private SsoHandler mSsoHandler;
    private WbShareHandler mWbShareHandler;
    */

    private String getSharedText() {
        return "@大屁老师，这是一个很漂亮的小狗，朕甚是喜欢-_-!! #大屁老师#http://weibo.com/p/1005052052202067/home?from=page_100505&mod=TAB&is_all=1#place";
    }

    @Override // org.appplay.minishare.OnMiniShareCallback
    public void onShareResult(String str, boolean z) {
    }

    MiniShareToWeibo(Activity activity, IUiListener iUiListener, int i) {
        this.mActivity = activity;
        this.iUiListener = iUiListener;
        /* 已禁用: 微博 SDK (com.sina.weibo). SDK 安装、SSO 授权与分享注册全部停用.
        WbSdk.install(activity, new AuthInfo(activity, ShareConfig.getWeiboAppKey(i), "https://www..invalid/", ShareConfig.getWeiboAppSecret(i)));
        this.mSsoHandler = new SsoHandler(activity);
        this.mWbShareHandler = new WbShareHandler(activity);
        this.mWbShareHandler.registerApp();
        this.mSsoHandler.authorizeClientSso(this);
        */
        Log.d(TAG, "微博 SDK 已禁用, 构造完成但不做授权与分享注册");
    }

    /* 已禁用: 微博 SDK (com.sina.weibo). 以下分享实现整体保留在注释内以便恢复.
    private void shareImageAndUrl(String str, String str2, String str3, String str4) {
        WeiboMultiMessage weiboMultiMessage = new WeiboMultiMessage();
        TextObject textObject = new TextObject();
        textObject.title = str3;
        textObject.text = str4;
        ImageObject imageObject = new ImageObject();
        imageObject.imagePath = str;
        WebpageObject webpageObject = new WebpageObject();
        webpageObject.identify = Utility.generateGUID();
        webpageObject.title = str3;
        webpageObject.description = str4;
        webpageObject.setThumbImage(BitmapFactory.decodeResource(this.mActivity.getResources(), this.mActivity.getResources().getIdentifier("ic_launcher", "drawable", this.mActivity.getPackageName())));
        webpageObject.actionUrl = str2;
        webpageObject.defaultText = "defaultText";
        weiboMultiMessage.textObject = textObject;
        weiboMultiMessage.imageObject = imageObject;
        weiboMultiMessage.mediaObject = webpageObject;
        this.mWbShareHandler.shareMessage(weiboMultiMessage, true);
    }

    private void shareImage(String str) {
        WeiboMultiMessage weiboMultiMessage = new WeiboMultiMessage();
        ImageObject imageObject = new ImageObject();
        imageObject.setImageObject(BitmapFactory.decodeFile(str));
        weiboMultiMessage.imageObject = imageObject;
        this.mWbShareHandler.shareMessage(weiboMultiMessage, true);
    }

    private void shareUrl(String str, String str2, String str3, String str4) {
        WeiboMultiMessage weiboMultiMessage = new WeiboMultiMessage();
        TextObject textObject = new TextObject();
        textObject.title = str2;
        textObject.description = str3;
        WebpageObject webpageObject = new WebpageObject();
        webpageObject.identify = Utility.generateGUID();
        webpageObject.title = str2;
        webpageObject.description = str3;
        webpageObject.setThumbImage(AbsMiniShare.downloadBitmap(str4));
        webpageObject.actionUrl = str;
        webpageObject.defaultText = "defaultText";
        weiboMultiMessage.textObject = textObject;
        weiboMultiMessage.mediaObject = webpageObject;
        this.mWbShareHandler.shareMessage(weiboMultiMessage, true);
    }
    */

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5){
        /* 已禁用: 微博 SDK (com.sina.weibo). 原分支按参数选择图文 / 纯图 / 纯链接分享.
        if (!TextUtils.isEmpty(str2) && !TextUtils.isEmpty(str3)) {
            shareImageAndUrl(str2, str3, str4, str5);
        } else if (!TextUtils.isEmpty(str2)) {
            shareImage(str2);
        } else if (!TextUtils.isEmpty(str3)) {
            shareUrl(str3, str4, str5, "https://mnweb..invalid/icon/share/logo.png");
        }
        */
        Log.d(TAG, "微博 SDK 已禁用, StartOnlineShare 跳过");
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i){
        /* 已禁用: 微博 SDK (com.sina.weibo). 原分支按分享类型 i 选择分享方式.
        switch (i) {
            case 0:
                StartOnlineShare(str, str2, str3, str4, str5);
                return this;
            case 1:
                shareImageAndUrl(str2, str3, str4, str5);
                return this;
            case 2:
                shareImage(str2);
                return this;
            case 3:
                shareUrl(str3, str4, str5, "https://mnweb..invalid/icon/share/logo.png");
                return this;
            default:
                return this;
        }
        */
        Log.d(TAG, "微博 SDK 已禁用, StartOnlineShare(type) 跳过, type = " + i);
        return this;
    }

    /* 已禁用: 微博 SDK (com.sina.weibo). 下列工具方法与 SDK 对象绑定, 整体保留在注释内.
    private TextObject getTextObj(String str) {
        TextObject textObject = new TextObject();
        textObject.text = str;
        textObject.title = "xxxx";
        textObject.actionUrl = "http://www.baidu.com";
        return textObject;
    }

    private ImageObject getImageObj(String str) {
        ImageObject imageObject = new ImageObject();
        imageObject.imagePath = str;
        return imageObject;
    }

    private WebpageObject getWebpageObj() {
        WebpageObject webpageObject = new WebpageObject();
        webpageObject.identify = Utility.generateGUID();
        webpageObject.title = "测试title";
        webpageObject.description = "测试描述";
        webpageObject.setThumbImage(BitmapFactory.decodeResource(this.mActivity.getResources(), this.mActivity.getResources().getIdentifier("ic_launcher", "drawable", this.mActivity.getPackageName())));
        webpageObject.actionUrl = "http://news.sina.com.cn/c/2013-10-22/021928494669.shtml";
        webpageObject.defaultText = "Webpage 默认文案";
        return webpageObject;
    }

    private MultiImageObject getMultiImageObject() {
        MultiImageObject multiImageObject = new MultiImageObject();
        ArrayList<Uri> arrayList = new ArrayList<>();
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/aaa.png")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/bbbb.jpg")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/ccc.JPG")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/ddd.jpg")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/fff.jpg")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/ggg.JPG")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/eee.jpg")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/hhhh.jpg")));
        arrayList.add(Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/kkk.JPG")));
        multiImageObject.setImageList(arrayList);
        return multiImageObject;
    }

    private VideoSourceObject getVideoObject() {
        VideoSourceObject videoSourceObject = new VideoSourceObject();
        videoSourceObject.videoPath = Uri.fromFile(new File(this.mActivity.getExternalFilesDir(null) + "/eeee.mp4"));
        return videoSourceObject;
    }
    */

    /* 已禁用: 微博 SDK (com.sina.weibo). 授权回调与分享回调均由 SDK 触发, 一并停用.
    public void onSuccess(Oauth2AccessToken oauth2AccessToken) {
        if (oauth2AccessToken.isSessionValid()) {
            AccessTokenKeeper.writeAccessToken(this.mActivity, oauth2AccessToken);
        }
    }

    public void cancel() {
        Log.w("MiniShareToWeibo", "authorization cancel(): ");
    }

    public void onFailure(WbConnectErrorMessage wbConnectErrorMessage) {
        Log.d("MiniShareToWeibo", "onFailure(): wbConnectErrorMessage.getErrorMessage() = " + wbConnectErrorMessage.getErrorMessage());
    }
    */

    @Override // org.appplay.minishare.IMiniShare
    public void onActivityResult(int i, int i2, Intent intent) {
        /* 已禁用: 微博 SDK (com.sina.weibo). SSO 授权与分享结果回传停用.
        if (intent == null) {
            return;
        }
        if (this.mSsoHandler != null) {
            this.mSsoHandler.authorizeCallBack(i, i2, intent);
        }
        if (this.mWbShareHandler != null) {
            this.mWbShareHandler.doResultIntent(intent, this);
        }
        */
        Log.d(TAG, "微博 SDK 已禁用, onActivityResult 跳过");
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare setFromGameClient(boolean z) {
        this.fromGameClient = z;
        return this;
    }

    public void onWbShareSuccess() {
        if (this.iUiListener != null) {
            this.iUiListener.onComplete(null);
        }
    }

    public void onWbShareCancel() {
        if (this.iUiListener != null) {
            this.iUiListener.onCancel();
        }
    }

    public void onWbShareFail() {
        if (this.iUiListener != null) {
            this.iUiListener.onError(null);
        }
    }
}
