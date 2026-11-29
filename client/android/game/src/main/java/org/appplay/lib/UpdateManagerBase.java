package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - stray-break: jadx 丢弃 goto 结构留下孤立 break, 还原为带标签块
 *   - nested-try: jadx 多包一层 try 或重复 catch, 已合并
 *   - catch-type: catch 类型与字节码不符, 按原 dex 还原
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.AlertDialog;
import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.content.Intent;
import android.net.Uri;
import android.os.Environment;
import android.os.Handler;
import android.os.Message;
import android.util.Log;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.ProgressBar;
import android.widget.TextView;
import io.github.julardepick.dream.mini.game.R;
import java.io.File;
import java.io.FileOutputStream;
import java.io.IOException;
import java.io.InputStream;
import java.net.HttpURLConnection;
import java.net.MalformedURLException;
import java.net.ProtocolException;
import java.net.URL;
import java.util.Arrays;
import java.util.HashMap;

public abstract class UpdateManagerBase {
    private static final int DOWNLOAD = 1;
    private static final int DOWNLOAD_FINISH = 2;
    private static final int UPDATE_SHOW = 3;
    public static String transferDstDir = null;
    public static String transferSrcDir = null;
    public static int transferState = 0;
    public static final String unsuccessfulMarkFileName = "_transfer_unfinish.data";
    private AlertDialog.Builder mBuilde;
    public Context mContext;
    private Dialog mDownloadDialog;
    HashMap<String, String> mHashMap;
    private ProgressBar mProgress;
    private String mSavePath;
    private TextView mTextview;
    private int progress;
    private boolean cancelUpdate = false;
    private int serviceVersion = 0;
    private int localVersion = 0;
    private boolean mIsForceUpdate = false;
    private Handler mHandler = new Handler() { // from class: org.appplay.lib.UpdateManagerBase.1
        @Override // android.os.Handler
        public void handleMessage(Message message) {
            switch (message.what) {
                case 1:
                    String str = UpdateManagerBase.this.progress + "%";
                    Log.d("appplay.ap", "mBuildesettitle:" + str);
                    UpdateManagerBase.this.mTextview.setText(str);
                    UpdateManagerBase.this.mProgress.setProgress(UpdateManagerBase.this.progress);
                    break;
                case 2:
                    UpdateManagerBase.this.installApk();
                    break;
                case 3:
                    UpdateManagerBase.this.showNoticeDialog();
                    break;
            }
        }
    };

    protected abstract int getApiId();

    abstract void onShowUpdateFrame(String str, int i, int i2, int i3);

    public static int GetDataTransferState() {
        return transferState;
    }

    static void DoDataTransfer() {
        if (transferSrcDir != null && transferDstDir != null) {
            int i = 1;
            if (transferState == 1) {
                Log.i("guan", "DoDataTransfer...");
                try {
                    File file = new File(transferDstDir);
                    if (file.exists()) {
                        throw new IOException("dstdir already exists: " + file.getAbsolutePath());
                    }
                    File file2 = new File(transferDstDir + "_tmp");
                    if (file2.exists()) {
                        FileUtils.delete(file2);
                    }
                    if (!file2.exists() && !file2.mkdirs()) {
                        throw new IOException("mkdirs failed: " + file2.getAbsolutePath());
                    }
                    File file3 = new File(transferDstDir + "_tmp/_transfer_unfinish.data");
                    if (!file3.exists() && !file3.createNewFile()) {
                        throw new IOException("create unsuccessfulMarkFile failed: " + file3.getAbsolutePath());
                    }
                    FileUtils.copy(new File(transferSrcDir + "/iworld.cfg"), new File(file2.getAbsolutePath() + "/iworld.cfg"));
                    FileUtils.copy(new File(transferSrcDir + "/data"), new File(file2.getAbsolutePath() + "/data"));
                    Log.i("guan", "renaming " + file2.getAbsolutePath() + " -> " + file.getAbsolutePath());
                    if (!file2.renameTo(file)) {
                        throw new IOException("rename failed: " + file2.getAbsolutePath() + " -> " + file.getAbsolutePath());
                    }
                    File file4 = new File(transferSrcDir + "/data");
                    if (file4.exists()) {
                        File file5 = new File(transferSrcDir + "/data_backup");
                        while (file5.exists()) {
                            file5 = new File(transferSrcDir + "/data_backup" + i);
                            i++;
                        }
                        Log.i("guan", "renaming " + file4.getAbsolutePath() + " -> " + file5.getAbsolutePath());
                        if (!file4.renameTo(file5)) {
                            throw new IOException("rename failed: " + file4.getAbsolutePath() + " -> " + file5.getAbsolutePath());
                        }
                    }
                    new File(transferDstDir + "/_transfer_unfinish.data").delete();
                    transferState = 0;
                    Log.i("guan", "transfer data succeed");
                    return;
                } catch (Throwable th) {
                    transferState = 0;
                    Log.e("guan", "transfer data failed");
                    Log.e("guan", th.toString());
                    th.printStackTrace();
                    return;
                }
            }
        }
        transferState = 0;
    }

    static boolean IsMiniCps(int i) {
        for (int i2 : new int[]{50, 62, 63, 64, 65, 66, 67, 68, 69, 70, 71, 72, 73, 74, 76, 77, 78, 79, 80, 82, 83, 84, 88, 91, 92, 93, 94}) {
            if (i2 == i) {
                return true;
            }
        }
        return false;
    }

    String getUrl() {
        String str;
        String str2;
        int apiId = getApiId();
        if (IsMiniCps(apiId)) {
            apiId = 1;
        }
        if (apiId < 300) {
            if (apiId == 49) {
                str2 = "version_samsung";
            } else if (apiId == 54) {
                str2 = "version_oppoyz";
            } else if (apiId == 56) {
                str2 = "version_shouq";
            } else if (apiId != 99) {
                switch (apiId) {
                    case 1:
                        str2 = "version";
                        break;
                    case 2:
                        str2 = "version_4399";
                        break;
                    case 3:
                        str2 = "version_uc";
                        break;
                    case 4:
                        str2 = "version_migu";
                        break;
                    case 5:
                        str2 = "version_wo";
                        break;
                    case 6:
                        str2 = "version_egame";
                        break;
                    case 7:
                        str2 = "version_huawei";
                        break;
                    case 8:
                        str2 = "version_baidu91";
                        break;
                    case 9:
                        str2 = "version_dangle";
                        break;
                    case 10:
                        str2 = "version_lenoveyy";
                        break;
                    case 11:
                        str2 = "version_meizu";
                        break;
                    case 12:
                        str2 = "version_mi";
                        break;
                    case 13:
                        str2 = "version_oppo";
                        break;
                    case 14:
                        str2 = "version_anzhi";
                        break;
                    case 15:
                        str2 = "version_qihoo";
                        break;
                    case 16:
                        str2 = "version_kugou";
                        break;
                    case 17:
                        str2 = "version_baidudk";
                        break;
                    case 18:
                        str2 = "version_baidusjzs";
                        break;
                    case 19:
                        str2 = "version_baidutb";
                        break;
                    case 20:
                        str2 = "version_lenoveyx";
                        break;
                    case 21:
                        str2 = "version_tencentyyb";
                        break;
                    case 22:
                        str2 = "version_tencentqq";
                        break;
                    case 23:
                        str2 = "version_tencentjs";
                        break;
                    case 24:
                        str2 = "version_tencenthwyx";
                        break;
                    case 25:
                        str2 = "version_tencenthwyy";
                        break;
                    case 26:
                        str2 = "version_tencentsjjl";
                        break;
                    case 27:
                        str2 = "version_tencenthtc";
                        break;
                    case 28:
                        str2 = "version_tencentqlf";
                        break;
                    case 29:
                        str2 = "version_meitu";
                        break;
                    case 30:
                        str2 = "version_muzhiwan";
                        break;
                    case 31:
                        str2 = "version_jifeng";
                        break;
                    case 32:
                        str2 = "version_jinli";
                        break;
                    case 33:
                        str2 = "version_mumayi";
                        break;
                    case 34:
                        str2 = "version_wdj";
                        break;
                    case 35:
                        str2 = "version_coolpad";
                        break;
                    case 36:
                        str2 = "version_vivo";
                        break;
                    case 37:
                        str2 = "version_leshi";
                        break;
                    case 38:
                        str2 = "version_sougoullq";
                        break;
                    case 39:
                        str2 = "version_sougousjzs";
                        break;
                    case 40:
                        str2 = "version_sougousrf";
                        break;
                    case 41:
                        str2 = "version_sougouss";
                        break;
                    case 42:
                        str2 = "version_sougouyx";
                        break;
                    case 43:
                        str2 = "version_google";
                        break;
                    case 44:
                        str2 = "version_dianyou";
                        break;
                    case 45:
                        str2 = "version";
                        break;
                    case 46:
                        str2 = "version_tencentqqgj";
                        break;
                    case 47:
                        str2 = "version_tencentqqdt";
                        break;
                    default:
                        switch (apiId) {
                            case 60:
                                str2 = "version_douyincloud";
                                break;
                            case 61:
                                str2 = "version_tiantian";
                                break;
                            default:
                                switch (apiId) {
                                    case 80:
                                        str2 = "version";
                                        break;
                                    case 81:
                                        str2 = "version_kuaikan";
                                        break;
                                    default:
                                        switch (apiId) {
                                            case 85:
                                                str2 = "version_x7sy";
                                                break;
                                            case 86:
                                                str2 = "version_ggzs";
                                                break;
                                            case 87:
                                                str2 = "version_jrtt";
                                                break;
                                            default:
                                                switch (apiId) {
                                                    case 89:
                                                        str2 = "version_Iqiyi";
                                                        break;
                                                    case 90:
                                                        str2 = "version_mangotv";
                                                        break;
                                                    default:
                                                        str2 = "version";
                                                        break;
                                                }
                                                break;
                                        }
                                        break;
                                }
                                break;
                        }
                        break;
                }
            } else {
                str2 = "version_test";
            }
            return "https://static-www..invalid/version/" + str2 + ".xml";
        }
        if (apiId != 399) {
            switch (apiId) {
                case 301:
                    str = "version_10";
                    break;
                case 302:
                    str = "version_10";
                    break;
                case 303:
                    str = "version_10";
                    break;
                default:
                    str = "version_12";
                    break;
            }
        } else {
            str = "version_12";
        }
        return "https://cdn-mnweb..invalid.invalid./version/" + str + ".xml";
    }

    public UpdateManagerBase(Context context) {
        this.mContext = context;
    }

    public void checkUpdate() {
        Log.d("appplay.ap", "kecheckUpdate");
        new Thread(new Runnable() { // from class: org.appplay.lib.UpdateManagerBase.2
            @Override // java.lang.Runnable
            public void run() {
                int iIntValue;
                int iIntValue2;
                boolean z;
                try {
                        Log.i("appplay.ap", "keUrl = " + UpdateManagerBase.this.getUrl());
                        URL url = new URL(UpdateManagerBase.this.getUrl());
                        if (url == null) {
                            Log.d("appplay.ap", "ke11111url is null");
                        }
                        HttpURLConnection httpURLConnection = (HttpURLConnection) url.openConnection();
                        if (httpURLConnection == null) {
                            Log.d("appplay.ap", "ke11111conn is null");
                        }
                        httpURLConnection.setConnectTimeout(5000);
                        InputStream inputStream = httpURLConnection.getInputStream();
                        if (inputStream == null) {
                            Log.d("appplay.ap", "ke11111inStream is null");
                        }
                        try {
                            UpdateManagerBase.this.mHashMap = new ParseXmlService().parseXml(inputStream);
                            Log.d("appplay.ap", "kekeke get mHashMap_________");
                            if (UpdateManagerBase.this.mHashMap != null) {
                            mh: {
                                if (UpdateManagerBase.this.mHashMap.containsKey("versioncode")) {
                                    UpdateManagerBase.this.serviceVersion = Integer.valueOf(UpdateManagerBase.this.mHashMap.get("versioncode")).intValue();
                                } else {
                                    UpdateManagerBase.this.serviceVersion = 0;
                                }
                                UpdateManagerBase.this.localVersion = UpdateManagerBase.this.getVersionCode(UpdateManagerBase.this.mContext);
                                Log.d("appplay.ap", "kemHashMap is serviceVersion:" + UpdateManagerBase.this.serviceVersion + "__localVersion:" + UpdateManagerBase.this.localVersion);
                                if (UpdateManagerBase.this.localVersion > 0 && UpdateManagerBase.this.serviceVersion > UpdateManagerBase.this.localVersion) {
                                    Log.i("appplay.ap", "kekekeUpdateUpdate");
                                    String str = UpdateManagerBase.this.mHashMap.get("updateContent");
                                    if (UpdateManagerBase.this.mHashMap.containsKey("forceupdate")) {
                                        Log.i("appplay.ap", "{" + UpdateManagerBase.this.mHashMap.get("forceupdate") + "}");
                                        iIntValue2 = Integer.valueOf(UpdateManagerBase.this.mHashMap.get("forceupdate")).intValue();
                                        if (iIntValue2 > 0) {
                                            UpdateManagerBase.this.mIsForceUpdate = true;
                                        } else {
                                            UpdateManagerBase.this.mIsForceUpdate = false;
                                        }
                                    } else {
                                        iIntValue2 = 0;
                                    }
                                    if (!UpdateManagerBase.this.mHashMap.containsKey("updatelist")) {
                                        z = true;
                                        break mh;
                                    }
                                    String[] strArrSplit = UpdateManagerBase.this.mHashMap.get("updatelist").split(",");
                                    int apiId = UpdateManagerBase.this.getApiId();
                                    Log.d("appplay.ap", "kekeke updatelist:" + Arrays.toString(strArrSplit) + "  apiId:" + apiId);
                                    int i = 0;
                                    while (true) {
                                        if (i >= strArrSplit.length) {
                                            z = false;
                                            break;
                                        }
                                        int i2 = Integer.parseInt(strArrSplit[i]);
                                        Log.d("appplay.ap", "kekeke updatelist id:" + i2);
                                        if (apiId == i2) {
                                            z = true;
                                            break;
                                        }
                                        i++;
                                    }
                                    Log.d("appplay.ap", "kekekekeshowUpdateDialog:" + str);
                                    if (z) {
                                        UpdateManagerBase.this.onShowUpdateFrame(str, 1, UpdateManagerBase.this.serviceVersion, iIntValue2);
                                    }
                                } else {
                                    if (UpdateManagerBase.this.mHashMap.containsKey("noticeCode") && (iIntValue = Integer.valueOf(UpdateManagerBase.this.mHashMap.get("noticeCode")).intValue()) >= 1) {
                                        Log.d("appplay.ap", "kekekeke____showNoticeDialog");
                                        UpdateManagerBase.this.onShowUpdateFrame(UpdateManagerBase.this.mHashMap.get("noticeContent"), 2, iIntValue, 0);
                                    }
                                    if (UpdateManagerBase.this.mHashMap.containsKey("briefSwitch") && UpdateManagerBase.this.mHashMap.containsKey("noticeBrief")) {
                                        int iIntValue3 = Integer.valueOf(UpdateManagerBase.this.mHashMap.get("briefSwitch")).intValue();
                                        Log.d("appplay.ap", "kekekeke____briefSwitch:" + iIntValue3);
                                        if (iIntValue3 == 1) {
                                            String str2 = UpdateManagerBase.this.mHashMap.get("noticeBrief");
                                            Log.d("appplay.ap", "kekekeke____showNoticeBrief:" + str2.trim());
                                            UpdateManagerBase.this.onShowUpdateFrame(str2, 4, 0, 0);
                                        }
                                    }
                                }
                                if (UpdateManagerBase.this.mHashMap.containsKey("Params")) {
                                    Log.d("appplay.ap", "kekeke mHashMap Params" + UpdateManagerBase.this.mHashMap.get("Params"));
                                    UpdateManagerBase.this.onShowUpdateFrame(UpdateManagerBase.this.mHashMap.get("Params"), 3, 0, 0);
                                }
                                    }
                            } else {
                                Log.d("appplay.ap", "kemHashMap is null_________");
                            }
                        } catch (Exception e) {
                            Log.d("appplay.ap", "kekeke configxml Exception");
                            e.printStackTrace();
                        }
                } catch (MalformedURLException e3) {
                    e3.printStackTrace();
                } catch (ProtocolException e4) {
                    e4.printStackTrace();
                } catch (IOException e5) {
                    e5.printStackTrace();
                }
                UpdateManagerBase.DoDataTransfer();
            }
        }).start();
    }

    public void StartUpdateaa() {
        Log.d("appplay.lib", "keke Updatemanager_StartUpdate11111");
        showDownloadDialog();
    }

    public int getVersionCode(Context context) {
        try {
            return context.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionCode;
        } catch (Exception e) {
            e.printStackTrace();
            return 0;
        }
    }

    public void showNoticeDialog() {
        AlertDialog.Builder builder = new AlertDialog.Builder(this.mContext);
        builder.setTitle("软件更新");
        builder.setMessage("检测到新版本，立即更新吗");
        builder.setCancelable(false);
        builder.setPositiveButton("更新", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.UpdateManagerBase.3
            @Override // android.content.DialogInterface.OnClickListener
            public void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
                UpdateManagerBase.this.showDownloadDialog();
            }
        });
        builder.setNegativeButton("稍后更新", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.UpdateManagerBase.4
            @Override // android.content.DialogInterface.OnClickListener
            public void onClick(DialogInterface dialogInterface, int i) {
                dialogInterface.dismiss();
            }
        });
        builder.create().show();
    }

    public void showDownloadDialog() {
        AlertDialog.Builder builder = new AlertDialog.Builder(this.mContext);
        builder.setTitle("更新");
        View viewInflate = LayoutInflater.from(this.mContext).inflate(R.layout.softupdate_progress, (ViewGroup) null);
        this.mProgress = (ProgressBar) viewInflate.findViewById(R.id.update_progress);
        this.mTextview = (TextView) viewInflate.findViewById(R.id.textView);
        builder.setCancelable(false);
        builder.setView(viewInflate);
        if (!this.mIsForceUpdate) {
            builder.setNegativeButton("取消", new DialogInterface.OnClickListener() { // from class: org.appplay.lib.UpdateManagerBase.5
                @Override // android.content.DialogInterface.OnClickListener
                public void onClick(DialogInterface dialogInterface, int i) {
                    dialogInterface.dismiss();
                    UpdateManagerBase.this.cancelUpdate = true;
                }
            });
        }
        this.mDownloadDialog = builder.create();
        this.mDownloadDialog.show();
        downloadApk();
    }

    private void downloadApk() {
        new downloadApkThread().start();
    }

    private class downloadApkThread extends Thread {
        private downloadApkThread() {
        }

        @Override // java.lang.Thread, java.lang.Runnable
        public void run() {
            try {
                if (Environment.getExternalStorageState().equals("mounted")) {
                    Log.d("appplay.ap", "downloadApk");
                    String str = ExtStorageUtils.getExternalStorageDirectory(UpdateManagerBase.this.mContext) + "/";
                    UpdateManagerBase.this.mSavePath = str + "download";
                    if (UpdateManagerBase.this.mHashMap == null) {
                        Log.d("appplay.ap", "mHashMap is null:");
                    }
                    Log.d("appplay.ap", "getdownloadApkUrl:" + UpdateManagerBase.this.mHashMap.get("url"));
                    URL url = new URL(UpdateManagerBase.this.mHashMap.get("url"));
                    Log.d("appplay.ap", "getdownloadApkConn");
                    HttpURLConnection httpURLConnection = (HttpURLConnection) url.openConnection();
                    httpURLConnection.connect();
                    int contentLength = httpURLConnection.getContentLength();
                    InputStream inputStream = httpURLConnection.getInputStream();
                    Log.d("appplay.ap", "getdownloadApkmSavePath");
                    File file = new File(UpdateManagerBase.this.mSavePath);
                    if (!file.exists()) {
                        file.mkdir();
                    }
                    Log.d("appplay.ap", "getdownloadApkmapkFile:" + UpdateManagerBase.this.mHashMap.get("name"));
                    FileOutputStream fileOutputStream = new FileOutputStream(new File(UpdateManagerBase.this.mSavePath, UpdateManagerBase.this.mHashMap.get("name")));
                    byte[] bArr = new byte[1024];
                    int i = 0;
                    do {
                        int i2 = inputStream.read(bArr);
                        i += i2;
                        UpdateManagerBase.this.progress = (int) ((i / contentLength) * 100.0f);
                        UpdateManagerBase.this.mHandler.sendEmptyMessage(1);
                        if (i2 <= 0) {
                            UpdateManagerBase.this.mHandler.sendEmptyMessage(2);
                            break;
                        }
                        fileOutputStream.write(bArr, 0, i2);
                    } while (!UpdateManagerBase.this.cancelUpdate);
                    fileOutputStream.close();
                    inputStream.close();
                }
            } catch (MalformedURLException e) {
                e.printStackTrace();
            } catch (IOException e2) {
                e2.printStackTrace();
            }
            UpdateManagerBase.this.mDownloadDialog.dismiss();
        }
    }

    public void installApk() {
        File file = new File(this.mSavePath, this.mHashMap.get("name"));
        if (file.exists()) {
            Intent intent = new Intent("android.intent.action.VIEW");
            intent.setDataAndType(Uri.parse("file://" + file.toString()), "application/vnd.android.package-archive");
            this.mContext.startActivity(intent);
        }
    }
}
