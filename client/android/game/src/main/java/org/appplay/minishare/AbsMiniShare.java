package org.appplay.minishare;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 *   - missing-return: jadx 让 try/catch 吞掉全部 return, 补默认返回值
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.app.Dialog;
import android.content.Context;
import android.content.Intent;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.os.AsyncTask;
import android.os.Bundle;
import android.os.Handler;
import android.os.Looper;
import android.os.Message;
import android.text.TextUtils;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.GridView;
import android.widget.LinearLayout;
import android.widget.ListAdapter;
import io.github.julardepick.dream.mini.game.R;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.URL;
import java.util.Arrays;
import org.appplay.lib.CommonNatives;
import org.appplay.lib.ExtStorageUtils;
import org.appplay.lib.ToastCompat;

public abstract class AbsMiniShare implements IMiniShare, OnWebViewShareListener {
    protected static final int SHARE_QQURLTEXT = 4;
    protected static final int SHARE_QQURLTITLE = 3;
    protected static final int SHARE_SCENE_MOMENTS = 203;
    protected static final int SHARE_SCENE_QQ = 200;
    protected static final int SHARE_SCENE_QZONE = 201;
    protected static final int SHARE_SCENE_WECHAT = 202;
    protected static final int SHARE_SHAREURLICON = 0;
    protected static final int SHARE_WECHATURLTEXT = 2;
    protected static final int SHARE_WECHATURLTITLE = 1;
    protected static final String TAG = "Browser AbsMiniShare";
    private static String[] sharePlatforms;
    protected int mApiId;
    protected String mCurrentPlatform;
    protected int mShareType;
    protected OnMiniShareCallback onMiniShareCallback;
    protected Activity mActivity = null;
    private Dialog mShareDialog = null;
    protected boolean mFromGameClient = true;
    private final Handler mHandler = new Handler(Looper.getMainLooper(), new Handler.Callback() { // from class: org.appplay.minishare.AbsMiniShare.5
        @Override // android.os.Handler.Callback
        public boolean handleMessage(Message message) {
            int i;
            Bundle data = message.getData();
            String[] stringArray = data.getStringArray("share_platforms");
            String string = data.getString("share_platform");
            String[] stringArray2 = data.getStringArray("share_params");
            if (message.what == 0) {
                AbsMiniShare.this.showShareDialog(stringArray, data);
                return true;
            }
            if (message.what == 1) {
                CommonNatives.CallLuaString(((String[]) message.obj)[0]);
                return true;
            }
            AbsMiniShare.this.mCurrentPlatform = string;
            Log.d("miniQQShare", "mCurrentPlatform--url: " + AbsMiniShare.this.mCurrentPlatform);
            if (!AbsMiniShare.this.checkPlatformApkInstalled(string)) {
                if ("fx_wx".equals(string) || "fx_pyq".equals(string)) {
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "未安装微信", 0).show();
                } else if ("fx_qq".equals(string) || "fx_qqkj".equals(string)) {
                    if (stringArray2[1] == null || !stringArray2[1].contains("invite_offline_friend")) {
                        i = (stringArray2[0] == null || stringArray2[0].length() <= 0) ? 1910 : 0;
                    } else {
                        i = 1810;
                    }
                    if (i != 0) {
                        StringBuffer stringBuffer = new StringBuffer();
                        stringBuffer.append("statisticsGameEventNew(");
                        stringBuffer.append(i);
                        stringBuffer.append(",");
                        stringBuffer.append(2);
                        stringBuffer.append(");");
                        Log.d("shouQ", "shouQ-params: " + stringBuffer.toString());
                        CommonNatives.CallLuaString(stringBuffer.toString());
                    }
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "未安装QQ", 0).show();
                } else if ("fx_wb".equals(string)) {
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "未安装微博", 0).show();
                } else if ("fx_fb".equals(string)) {
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "Facebook has not been installed", 0).show();
                } else if ("fx_tw".equals(string)) {
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "Twitter has not been installed", 0).show();
                } else {
                    ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "未安装需要分享的App", 0).show();
                }
                return true;
            }
            if (stringArray2 == null || stringArray2.length <= 0) {
                ToastCompat.makeText((Context) AbsMiniShare.this.mActivity, (CharSequence) "信息不完整", 0).show();
                return true;
            }
            String strGetShareParams = AbsMiniShare.this.mFromGameClient ? CommonNatives.GetShareParams(1) : "";
            String strGetShareParams2 = AbsMiniShare.this.mFromGameClient ? CommonNatives.GetShareParams(2) : "";
            String strGetShareParams3 = AbsMiniShare.this.mFromGameClient ? CommonNatives.GetShareParams(3) : "";
            String strGetShareParams4 = AbsMiniShare.this.mFromGameClient ? CommonNatives.GetShareParams(4) : "";
            if ((stringArray2.length >= 3 && stringArray2[2] == null) || stringArray2[2].length() <= 0) {
                if (message.what == 2 || message.what == 3) {
                    stringArray2[2] = strGetShareParams;
                } else if (message.what == 4 || message.what == 5) {
                    stringArray2[2] = strGetShareParams3;
                } else {
                    stringArray2[2] = AbsMiniShare.this.mActivity.getString(R.string.miniworld);
                }
            }
            if ((stringArray2.length >= 4 && stringArray2[3] == null) || stringArray2[3].length() <= 0) {
                if (message.what == 2 || message.what == 3) {
                    stringArray2[3] = strGetShareParams2;
                } else if (message.what == 4 || message.what == 5) {
                    stringArray2[3] = strGetShareParams4;
                } else {
                    stringArray2[3] = AbsMiniShare.this.mActivity.getString(R.string.miniworld);
                }
            }
            if (stringArray2.length >= 3 && TextUtils.isEmpty(stringArray2[2])) {
                stringArray2[2] = AbsMiniShare.this.mActivity.getString(R.string.app_name);
            }
            if (stringArray2.length >= 4 && TextUtils.isEmpty(stringArray2[3])) {
                stringArray2[3] = AbsMiniShare.this.mActivity.getString(R.string.app_name);
            }
            switch (message.what) {
                case 2:
                case 3:
                case 4:
                case 5:
                case 6:
                    if (AbsMiniShare.this.onMiniShareCallback != null) {
                        AbsMiniShare.this.onMiniShareCallback.onShareResult(string, true);
                    }
                    AbsMiniShare.this.doShareToPlatform(string, stringArray2[0], stringArray2[1], stringArray2[2], stringArray2[3], message.arg1);
                    return true;
                default:
                    return false;
            }
        }
    });

    protected abstract void doShareToPlatform(String str, String str2, String str3, String str4, String str5, int i);

    boolean isWeiboShareEnable() {
        return false;
    }

    @Override // org.appplay.minishare.IMiniShare
    public void onActivityResult(int i, int i2, Intent intent) {
    }

    public static Bitmap downloadBitmap(String str) {
        try {
            return (Bitmap) new AsyncTask<String, Void, Bitmap>() { // from class: org.appplay.minishare.AbsMiniShare.1
                @Override // android.os.AsyncTask
                public Bitmap doInBackground(String... strArr) {
                    try {
                        Log.d("Browser AbsMiniShare", "doInBackground(): params[0] = " + strArr[0]);
                        return BitmapFactory.decodeStream((InputStream) new URL(strArr[0]).getContent());
                    } catch (IOException e) {
                        Log.e("Browser AbsMiniShare", "doInBackground(): ", e);
                        return null;
                    }
                }
            }.execute(str).get();
        } catch (Exception e) {
            Log.e("Browser AbsMiniShare", "downloadBitmap(): ", e);
            return null;
        }
    }

    public static String getFilenameFromUrl(String str) {
        try {
            URL url = new URL(str);
            Log.d("Browser AbsMiniShare", "getFilenameFromUrl():" + url);
            Log.d("Browser AbsMiniShare", "getFilenameFromUrl():" + url.getPath());
            return str.substring(str.lastIndexOf(47) + 1);
        } catch (Exception unused) {
            return "unknown";
        }
    }

    public static File downloadWebViewShareImage(Context context, String str) {
        return downloadFileForResult(str, ExtStorageUtils.getExternalStoragePackageDirectoryWithType(context, context.getPackageName(), "webviewshare.png").getAbsolutePath());
    }

    public static File downloadFile(String str) {
        return downloadFileForResult(str, getFilenameFromUrl(str));
    }

    public static AsyncTask<String, Void, File> downloadFile(String str, String str2) {
        try {
            return new AsyncTask<String, Void, File>() { // from class: org.appplay.minishare.AbsMiniShare.2
                @Override // android.os.AsyncTask
                public File doInBackground(String... strArr){
                    FileOutputStream fileOutputStream = null;
                    FileOutputStream fileOutputStream2 = null;
                    FileOutputStream fileOutputStream3 = null;
                    try {
                        try {
                            if (strArr.length <= 0) {
                                return null;
                            }
                            Log.d("Browser AbsMiniShare", "doInBackground(): url = " + strArr[0]);
                            Log.d("Browser AbsMiniShare", "doInBackground(): targetPath = " + strArr[1]);
                            File file = new File(strArr[1]);
                            File parentFile = file.getParentFile();
                            if (!parentFile.exists()) {
                                parentFile.mkdirs();
                            }
                            if (!file.exists()) {
                                file.createNewFile();
                            }
                            InputStream inputStream = (InputStream) new URL(strArr[0]).getContent();
                            fileOutputStream = new FileOutputStream(file);
                            try {
                                byte[] bArr = new byte[1024];
                                while (true) {
                                    int i = inputStream.read(bArr, 0, bArr.length);
                                    if (i == -1) {
                                        break;
                                    }
                                    fileOutputStream.write(bArr, 0, i);
                                }
                                fileOutputStream.flush();
                                if (fileOutputStream != null) {
                                    try {
                                        fileOutputStream.close();
                                    } catch (Throwable unused) {
                                    }
                                }
                                return file;
                            } catch (Throwable th) {
                                th = th;
                                Log.e("Browser AbsMiniShare", "doInBackground(): ", th);
                                if (fileOutputStream != null) {
                                    try {
                                        fileOutputStream.close();
                                    } catch (Throwable unused2) {
                                    }
                                }
                                return null;
                            }
                        } catch (Throwable th2) {
                            Throwable th = th2;
                            fileOutputStream3 = fileOutputStream2;
                            if (fileOutputStream3 != null) {
                                try {
                                    fileOutputStream3.close();
                                } catch (Throwable unused3) {
                                }
                            }
                            throw th;
                        }
                    } catch (Throwable th3) {
                        Throwable th = th3;
                        fileOutputStream = null;
                    }
                    return null;
                }
            }.execute(str, str2);
        } catch (Exception e) {
            Log.e("Browser AbsMiniShare", "downloadBitmapForFile(): ", e);
            return null;
        }
    }

    public static File downloadFileForResult(String str, String str2) {
        try {
            AsyncTask<String, Void, File> asyncTaskDownloadFile = downloadFile(str, str2);
            if (asyncTaskDownloadFile != null) {
                return asyncTaskDownloadFile.get();
            }
            return null;
        } catch (Throwable unused) {
            return null;
        }
    }

    public static void setSharePlatforms(String str) {
        sharePlatforms = str.split(",");
    }

    public void StartMiniWorldShare(final String str, final String str2, final String str3, final String str4, final String str5) {
        this.mActivity.runOnUiThread(new Runnable() { // from class: org.appplay.minishare.AbsMiniShare.3
            @Override // java.lang.Runnable
            public void run() {
                AbsMiniShare.this.doShareToPlatform(str, str2, str3, str4, str5, 0);
            }
        });
    }

    public AbsMiniShare setOnMiniShareCallback(OnMiniShareCallback onMiniShareCallback) {
        this.onMiniShareCallback = onMiniShareCallback;
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public AbsMiniShare setFromGameClient(boolean z) {
        this.mFromGameClient = z;
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5, int i) {
        Log.d("Browser AbsMiniShare", "StartOnlineShare():platformName = " + str);
        Log.d("Browser AbsMiniShare", "StartOnlineShare():imgPath = " + str2);
        Log.d("Browser AbsMiniShare", "StartOnlineShare():url = " + str3);
        Log.d("Browser AbsMiniShare", "StartOnlineShare():title = " + str4);
        Log.d("Browser AbsMiniShare", "StartOnlineShare():content = " + str5);
        this.mShareType = i;
        if (!isWeiboShareEnable() && str.contains("fx_wb")) {
            str = str.replaceFirst("fx_wb", "");
        }
        String[] strArrSplit = TextUtils.isEmpty(str) ? sharePlatforms : str.split(",");
        Log.d("Browser AbsMiniShare", "StartOnlineShare(): platforms = " + Arrays.toString(strArrSplit));
        if (strArrSplit != null) {
            Bundle bundle = new Bundle();
            bundle.putStringArray("share_platforms", strArrSplit);
            bundle.putStringArray("share_params", new String[]{str2, str3, str4, str5});
            if (strArrSplit.length > 1) {
                Message messageObtain = Message.obtain();
                messageObtain.what = 0;
                messageObtain.setData(bundle);
                messageObtain.arg1 = i;
                this.mHandler.sendMessage(messageObtain);
            } else if (strArrSplit.length == 1) {
                onWebViewShareClick(strArrSplit[0], bundle);
            } else {
                ToastCompat.makeText((Context) this.mActivity, (CharSequence) "未支持的分享平台", 0).show();
            }
        } else {
            ToastCompat.makeText((Context) this.mActivity, (CharSequence) "未支持的分享平台", 0).show();
        }
        return this;
    }

    @Override // org.appplay.minishare.IMiniShare
    public IMiniShare StartOnlineShare(String str, String str2, String str3, String str4, String str5) {
        return StartOnlineShare(str, str2, str3, str4, str5, 0);
    }

    private void changeGridView(GridView gridView, int i) {
        Log.d("Browser AbsMiniShare", "changeGridView(): mContentGv = " + gridView);
        int iDip2px = dip2px(this.mActivity, 48.0f);
        int iDip2px2 = dip2px(this.mActivity, 12.0f);
        gridView.setLayoutParams(new LinearLayout.LayoutParams((iDip2px + iDip2px2) * i, -1));
        gridView.setColumnWidth(iDip2px);
        gridView.setHorizontalSpacing(iDip2px2);
        gridView.setStretchMode(0);
        gridView.setNumColumns(i);
    }

    private static int dip2px(Context context, float f) {
        return (int) ((f * context.getResources().getDisplayMetrics().density) + 0.5f);
    }

    public void showShareDialog(String[] strArr, Bundle bundle) {
        Log.d("Browser AbsMiniShare", "showShareDialog(): platforms = " + Arrays.toString(strArr));
        if (this.mShareDialog == null) {
            View viewInflate = LayoutInflater.from(this.mActivity).inflate(R.layout.dialog_webview_share, (ViewGroup) null);
            this.mShareDialog = new Dialog(this.mActivity, 16973841);
            this.mShareDialog.setContentView(viewInflate);
            this.mShareDialog.setCanceledOnTouchOutside(true);
            GridView gridView = (GridView) viewInflate.findViewById(R.id.webview_share_gv);
            WebViewShareAdapter onWebViewShareListener = new WebViewShareAdapter(this.mActivity).setPlatforms(strArr).setShareParams(bundle).setOnWebViewShareListener(this);
            changeGridView(gridView, onWebViewShareListener.getCount());
            gridView.setAdapter((ListAdapter) onWebViewShareListener);
            viewInflate.findViewById(R.id.webview_share_layout).setOnClickListener(new View.OnClickListener() { // from class: org.appplay.minishare.AbsMiniShare.4
                @Override // android.view.View.OnClickListener
                public void onClick(View view) {
                    if (AbsMiniShare.this.mShareDialog != null) {
                        AbsMiniShare.this.mShareDialog.dismiss();
                    }
                }
            });
        }
        if (this.mShareDialog.isShowing()) {
            return;
        }
        this.mShareDialog.show();
    }

    private boolean checkApkInstalled(String str) {
        try {
            this.mActivity.getApplicationContext().getPackageManager().getPackageInfo(str, 0);
            return true;
        } catch (Exception unused) {
            return false;
        }
    }

    public boolean checkPlatformApkInstalled(String str) {
        String str2;
        if ("fx_wx".equals(str) || "fx_pyq".equals(str)) {
            str2 = "com.tencent.mm";
        } else {
            if ("fx_qq".equals(str) || "fx_qqkj".equals(str)) {
                return checkApkInstalled("com.tencent.mobileqq") || checkApkInstalled("com.tencent.tim");
            }
            if ("fx_wb".equals(str)) {
                /* 保留: 这里是已安装包名检测, 不链接微博 SDK; 注释掉会让分享面板误判"未安装微博". */
                return checkApkInstalled("com.sina.weibo") || checkApkInstalled("com.sina.weibolite");
            }
            if ("fx_fb".equals(str)) {
                str2 = "com.facebook.katana";
            } else {
                if (!"fx_tw".equals(str)) {
                    return false;
                }
                str2 = "com.twitter.android";
            }
        }
        return checkApkInstalled(str2);
    }

    @Override // org.appplay.minishare.OnWebViewShareListener
    public void onWebViewShareClick(String str, Bundle bundle) {
        this.mCurrentPlatform = str;
        Message messageObtain = Message.obtain();
        if (str.equals("fx_wx")) {
            messageObtain.what = 2;
        } else if (str.equals("fx_pyq")) {
            messageObtain.what = 3;
        } else if (str.equals("fx_qq")) {
            messageObtain.what = 4;
        } else if (str.equals("fx_qqkj")) {
            messageObtain.what = 5;
        } else if (str.equals("fx_wb") && isWeiboShareEnable()) {
            messageObtain.what = 6;
        } else {
            messageObtain.what = -1;
        }
        if (this.mShareDialog != null) {
            this.mShareDialog.dismiss();
        }
        if (bundle == null) {
            bundle = new Bundle();
        }
        bundle.putString("share_platform", str);
        messageObtain.arg1 = this.mShareType;
        messageObtain.setData(bundle);
        this.mHandler.sendMessage(messageObtain);
    }

    @Override // org.appplay.minishare.OnMiniShareCallback
    public void onShareResult(String str, boolean z) {
        if (this.onMiniShareCallback != null) {
            this.onMiniShareCallback.onShareResult(str, z);
        }
    }
}
