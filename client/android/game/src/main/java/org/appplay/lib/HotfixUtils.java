package org.appplay.lib;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - uninit: jadx 漏声明局部变量初值, 补 = null/0
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.text.TextUtils;
import android.util.Log;
import java.io.BufferedReader;
import java.io.ByteArrayOutputStream;
import java.io.File;
import java.io.FileInputStream;
import java.io.FileOutputStream;
import java.io.FileReader;
import java.io.IOException;
import java.io.InputStream;
import java.security.MessageDigest;
import java.security.NoSuchAlgorithmException;
import org.json.JSONObject;

public class HotfixUtils {
    private static final String APP_PLAY_SO = "libAppPlayJNI.so";
    private static final String APP_PLAY_SO_TMP = "libAppPlayJNI.so.tmp";
    private static final boolean FLAG_HOTFIX_TEST = false;
    private static final String MINI_RES = "minires";
    private static final String MINI_RES_ENTITY = "minires/entity";
    private static final String MINI_RES_ENTITY_ZIP = "minires_entity.zip";
    private static final String MINI_RES_ENTITY_ZIP_TMP = "minires_entity.zip.tmp";
    private static final String MINI_RES_SOUNDS = "minires/sounds";
    private static final String MINI_RES_SOUNDS_ZIP = "minires_sounds.zip";
    private static final String MINI_RES_SOUNDS_ZIP_TMP = "minires_sounds.zip.tmp";
    private static final String MINI_RES_UI = "minires/ui";
    private static final String MINI_RES_UI_ZIP = "minires_ui.zip";
    private static final String MINI_RES_UI_ZIP_TMP = "minires_ui.zip.tmp";
    private static final String MINI_RES_VERSION_TXT = "minires_version.txt";
    private static final String MINI_RES_ZIP = "minires.zip";
    private static final String MINI_RES_ZIP_TMP = "minires.zip.tmp";
    private static final String NEW_VERSION_JSON = "new_so_version.json";
    private static final String NEW_VERSION_JSON_TMP = "new_so_version1.json";
    private static final String TAG = "HotfixUtils";
    private static boolean loadSystemRes = true;
    private static boolean loadSystemResEntity = true;
    private static boolean loadSystemResSounds = true;
    private static boolean loadSystemResUi = true;
    private static boolean loadSystemSo = true;
    private static Context mContext = null;
    private static String mInternalFilesDir = "";
    private static String mSoFilesDir = "";
    private static int mVersionCode;

    public interface HotfixListener {
        void onHotfixResult();
    }

    public static void handleHotfix(Context context, HotfixListener hotfixListener) {
        int i;
        int i2;
        Context context2 = null;
        boolean z;
        int i3;
        int i4 = 0;
        File file = null;
        File file2;
        File file3;
        if (context == null) {
            return;
        }
        String internalFilesDir = getInternalFilesDir(context);
        getSoFilesDir(context);
        mContext = context;
        loadSystemRes = true;
        loadSystemResUi = true;
        loadSystemResEntity = true;
        loadSystemResSounds = true;
        loadSystemSo = true;
        int versionCode = getVersionCode(context);
        File file4 = new File(internalFilesDir, "libAppPlayJNI.so");
        File file5 = new File(internalFilesDir, "minires.zip");
        File file6 = new File(internalFilesDir, "minires_ui.zip");
        File file7 = new File(internalFilesDir, "minires_entity.zip");
        File file8 = new File(internalFilesDir, "minires_sounds.zip");
        File file9 = new File(internalFilesDir, "libAppPlayJNI.so.tmp");
        File file10 = new File(internalFilesDir, "minires.zip.tmp");
        File file11 = new File(internalFilesDir, "minires_ui.zip.tmp");
        File file12 = new File(internalFilesDir, "minires_entity.zip.tmp");
        File file13 = new File(internalFilesDir, "minires_sounds.zip.tmp");
        File file14 = new File(internalFilesDir, "minires");
        File file15 = new File(internalFilesDir, "minires/ui");
        File file16 = new File(internalFilesDir, "minires/entity");
        File file17 = new File(internalFilesDir, "minires/sounds");
        File file18 = new File(internalFilesDir, "new_so_version.json");
        File file19 = new File(internalFilesDir, "new_so_version1.json");
        File file20 = new File(internalFilesDir, "minires_version.txt");
        if (file19.exists()) {
            SimplePreference.putBoolean("hot_fix_complete", false, context);
            int i5 = versionCode + 1;
            String strFileReadLine = fileReadLine(file19);
            if (TextUtils.isEmpty(strFileReadLine)) {
                i3 = i5;
                i4 = versionCode;
                file2 = file19;
            } else {
                try {
                    JSONObject jSONObject = new JSONObject(strFileReadLine);
                    if (jSONObject.getInt("version") <= versionCode || !jSONObject.has("md5")) {
                        i3 = i5;
                        i4 = versionCode;
                        file = file19;
                    } else {
                        i3 = i5;
                        try {
                            JSONObject jSONObject2 = new JSONObject(jSONObject.getString("md5"));
                            String upperCase = jSONObject2.has("gameso_md5") ? jSONObject2.getString("gameso_md5").toUpperCase() : "";
                            String upperCase2 = jSONObject2.has("res_md5") ? jSONObject2.getString("res_md5").toUpperCase() : "";
                            i4 = versionCode;
                            String upperCase3 = jSONObject2.has("ui_md5") ? jSONObject2.getString("ui_md5").toUpperCase() : "";
                            try {
                                file = file19;
                                String upperCase4 = jSONObject2.has("entity_md5") ? jSONObject2.getString("entity_md5").toUpperCase() : "";
                                try {
                                    String upperCase5 = jSONObject2.has("sounds_md5") ? jSONObject2.getString("sounds_md5").toUpperCase() : "";
                                    try {
                                        StringBuilder sb = new StringBuilder();
                                        try {
                                            sb.append("new_so_version1.json md5_so: ");
                                            sb.append(upperCase);
                                            Log.d("HotfixUtils", sb.toString());
                                            Log.d("HotfixUtils", "new_so_version1.json md5_res: " + upperCase2);
                                            Log.d("HotfixUtils", "new_so_version1.json md5_ui: " + upperCase3);
                                            Log.d("HotfixUtils", "new_so_version1.json md5_entity: " + upperCase4);
                                            Log.d("HotfixUtils", "new_so_version1.json md5_sounds: " + upperCase5);
                                            if (!TextUtils.isEmpty(upperCase)) {
                                                String fileMD5 = getFileMD5(file9);
                                                String fileMD6 = getFileMD5(file10);
                                                String fileMD7 = getFileMD5(file11);
                                                String fileMD8 = getFileMD5(file12);
                                                String fileMD9 = getFileMD5(file13);
                                                StringBuilder sb2 = new StringBuilder();
                                                try {
                                                    sb2.append("calculate filesSoTmpMd5: ");
                                                    sb2.append(fileMD5);
                                                    Log.d("HotfixUtils", sb2.toString());
                                                    Log.d("HotfixUtils", "calculate filesResTmpMd5: " + fileMD6);
                                                    Log.d("HotfixUtils", "calculate filesResUiTmpMd5: " + fileMD7);
                                                    Log.d("HotfixUtils", "calculate filesResEntityTmpMd5: " + fileMD8);
                                                    Log.d("HotfixUtils", "calculate filesResSoundsTmpMd5: " + fileMD9);
                                                    if (fileMD5.equals(upperCase) && file9.renameTo(file4)) {
                                                        loadSystemSo = false;
                                                        Log.d("HotfixUtils", "handleHotfix loadSystemSo: " + loadSystemSo);
                                                    } else {
                                                        deleteFile(file9.getAbsolutePath());
                                                    }
                                                    if (fileMD6.equals(upperCase2) && file10.renameTo(file5)) {
                                                        loadSystemRes = false;
                                                        Log.d("HotfixUtils", "handleHotfix loadSystemRes: " + loadSystemRes);
                                                    } else {
                                                        deleteFile(file10.getAbsolutePath());
                                                    }
                                                    if (fileMD7.equals(upperCase3)) {
                                                        file6 = file6;
                                                        if (file11.renameTo(file6)) {
                                                            loadSystemResUi = false;
                                                            Log.d("HotfixUtils", "handleHotfix loadSystemResUi: " + loadSystemResUi);
                                                        }
                                                        if (fileMD8.equals(upperCase4)) {
                                                            file7 = file7;
                                                            file3 = file12;
                                                            if (file3.renameTo(file7)) {
                                                                loadSystemResEntity = false;
                                                                Log.d("HotfixUtils", "handleHotfix loadSystemResEntity: " + loadSystemResEntity);
                                                            }
                                                            if (fileMD9.equals(upperCase5)) {
                                                                file8 = file8;
                                                                if (file13.renameTo(file8)) {
                                                                    loadSystemResSounds = false;
                                                                    Log.d("HotfixUtils", "handleHotfix loadSystemResSounds: " + loadSystemResSounds);
                                                                }
                                                            } else {
                                                                file8 = file8;
                                                            }
                                                            deleteFile(file8.getAbsolutePath());
                                                        } else {
                                                            file7 = file7;
                                                            file3 = file12;
                                                        }
                                                        deleteFile(file3.getAbsolutePath());
                                                        if (fileMD9.equals(upperCase5)) {
                                                            file8 = file8;
                                                            if (file13.renameTo(file8)) {
                                                                loadSystemResSounds = false;
                                                                Log.d("HotfixUtils", "handleHotfix loadSystemResSounds: " + loadSystemResSounds);
                                                            }
                                                        } else {
                                                            file8 = file8;
                                                        }
                                                        deleteFile(file8.getAbsolutePath());
                                                    } else {
                                                        file6 = file6;
                                                    }
                                                    deleteFile(file11.getAbsolutePath());
                                                    if (fileMD8.equals(upperCase4)) {
                                                        file7 = file7;
                                                        file3 = file12;
                                                        if (file3.renameTo(file7)) {
                                                            loadSystemResEntity = false;
                                                            Log.d("HotfixUtils", "handleHotfix loadSystemResEntity: " + loadSystemResEntity);
                                                        }
                                                        if (fileMD9.equals(upperCase5)) {
                                                            file8 = file8;
                                                            if (file13.renameTo(file8)) {
                                                                loadSystemResSounds = false;
                                                                Log.d("HotfixUtils", "handleHotfix loadSystemResSounds: " + loadSystemResSounds);
                                                            }
                                                        } else {
                                                            file8 = file8;
                                                        }
                                                        deleteFile(file8.getAbsolutePath());
                                                    } else {
                                                        file7 = file7;
                                                        file3 = file12;
                                                    }
                                                    deleteFile(file3.getAbsolutePath());
                                                    if (fileMD9.equals(upperCase5)) {
                                                        file8 = file8;
                                                        if (file13.renameTo(file8)) {
                                                            loadSystemResSounds = false;
                                                            Log.d("HotfixUtils", "handleHotfix loadSystemResSounds: " + loadSystemResSounds);
                                                        }
                                                    } else {
                                                        file8 = file8;
                                                    }
                                                    deleteFile(file8.getAbsolutePath());
                                                } catch (Exception unused) {
                                                    file8 = file8;
                                                    file7 = file7;
                                                    file6 = file6;
                                                    Log.d("HotfixUtils", "new_so_version1.json exists, but exception occured");
                                                }
                                            } else {
                                                file8 = file8;
                                                file7 = file7;
                                                Log.d("HotfixUtils", "handleHotfix md5_so is empty");
                                            }
                                        } catch (Exception unused2) {
                                            file8 = file8;
                                            file7 = file7;
                                        }
                                    } catch (Exception unused3) {
                                        file8 = file8;
                                    }
                                } catch (Exception unused4) {
                                }
                            } catch (Exception unused5) {
                                file = file19;
                                Log.d("HotfixUtils", "new_so_version1.json exists, but exception occured");
                                file2 = file;
                                file2.renameTo(file18);
                                i2 = i3;
                                i = i4;
                                context2 = context;
                                if (loadSystemSo) {
                                    loadSystemRes = true;
                                    loadSystemResUi = true;
                                    loadSystemResEntity = true;
                                    loadSystemResSounds = true;
                                }
                                if (i > i2) {
                                    z = true;
                                } else {
                                    z = false;
                                }
                                Log.d("HotfixUtils", "finally loadSystemRes : " + loadSystemRes);
                                Log.d("HotfixUtils", "finally loadSystemResUi : " + loadSystemResUi);
                                Log.d("HotfixUtils", "finally loadSystemResEntity : " + loadSystemResEntity);
                                Log.d("HotfixUtils", "finally loadSystemResSounds : " + loadSystemResSounds);
                                Log.d("HotfixUtils", "finally loadSystemSo : " + loadSystemSo);
                                Log.d("HotfixUtils", "finally needToUnzipApkRes : " + z);
                                loadRes(context2, loadSystemRes, loadSystemResUi, loadSystemResEntity, loadSystemResSounds, z, file5, file6, file7, file8, file14, file15, file16, file17);
                                loadSo(loadSystemSo, file4.getAbsolutePath());
                                hotfixListener.onHotfixResult();
                            }
                        } catch (Exception unused6) {
                            i4 = versionCode;
                            file = file19;
                            Log.d("HotfixUtils", "new_so_version1.json exists, but exception occured");
                            file2 = file;
                            file2.renameTo(file18);
                            i2 = i3;
                            i = i4;
                            context2 = context;
                            if (loadSystemSo) {
                                loadSystemRes = true;
                                loadSystemResUi = true;
                                loadSystemResEntity = true;
                                loadSystemResSounds = true;
                            }
                            if (i > i2) {
                                z = true;
                            } else {
                                z = false;
                            }
                            Log.d("HotfixUtils", "finally loadSystemRes : " + loadSystemRes);
                            Log.d("HotfixUtils", "finally loadSystemResUi : " + loadSystemResUi);
                            Log.d("HotfixUtils", "finally loadSystemResEntity : " + loadSystemResEntity);
                            Log.d("HotfixUtils", "finally loadSystemResSounds : " + loadSystemResSounds);
                            Log.d("HotfixUtils", "finally loadSystemSo : " + loadSystemSo);
                            Log.d("HotfixUtils", "finally needToUnzipApkRes : " + z);
                            loadRes(context2, loadSystemRes, loadSystemResUi, loadSystemResEntity, loadSystemResSounds, z, file5, file6, file7, file8, file14, file15, file16, file17);
                            loadSo(loadSystemSo, file4.getAbsolutePath());
                            hotfixListener.onHotfixResult();
                        }
                    }
                } catch (Exception unused7) {
                    i3 = i5;
                }
                file2 = file;
            }
            file2.renameTo(file18);
            i2 = i3;
            i = i4;
        } else {
            i = versionCode;
            boolean zExists = file18.exists();
            i2 = -1;
            if (zExists) {
                String strFileReadLine2 = fileReadLine(file18);
                Log.d("HotfixUtils", "newVersionJson exists, content: " + strFileReadLine2);
                if (TextUtils.isEmpty(strFileReadLine2)) {
                    i = i;
                } else {
                    try {
                        JSONObject jSONObject3 = new JSONObject(strFileReadLine2);
                        if ((jSONObject3.has("version") ? jSONObject3.getInt("version") : 0) > i) {
                            try {
                                if (file4.exists()) {
                                    loadSystemSo = false;
                                    i2 = i + 1;
                                    Log.d("HotfixUtils", "handleHotfix: still use the so/res remained");
                                }
                            } catch (Exception unused8) {
                            }
                        } else {
                            context2 = context;
                            try {
                                deleteAllHotfixFiles(context);
                            } catch (Exception unused9) {
                            }
                        }
                    } catch (Exception unused10) {
                        i = i;
                    }
                }
            } else {
                i = i;
                context2 = context;
                Log.d("HotfixUtils", "newVersionJson not exists");
                boolean z2 = SimplePreference.getBoolean("hot_fix_complete", false, context2);
                if (file20.exists() && z2) {
                    Log.d("HotfixUtils", "resVersionTxt exists");
                    try {
                        i2 = Integer.parseInt(fileReadLine(file20));
                    } catch (Exception unused11) {
                    }
                }
                Log.d("HotfixUtils", "handleHotfix lastResVersion: " + i2);
                writeToFile(file20, String.valueOf(i));
            }
            if (loadSystemSo) {
                loadSystemRes = true;
                loadSystemResUi = true;
                loadSystemResEntity = true;
                loadSystemResSounds = true;
            }
            if (i > i2) {
                z = true;
            } else {
                z = false;
            }
            Log.d("HotfixUtils", "finally loadSystemRes : " + loadSystemRes);
            Log.d("HotfixUtils", "finally loadSystemResUi : " + loadSystemResUi);
            Log.d("HotfixUtils", "finally loadSystemResEntity : " + loadSystemResEntity);
            Log.d("HotfixUtils", "finally loadSystemResSounds : " + loadSystemResSounds);
            Log.d("HotfixUtils", "finally loadSystemSo : " + loadSystemSo);
            Log.d("HotfixUtils", "finally needToUnzipApkRes : " + z);
            loadRes(context2, loadSystemRes, loadSystemResUi, loadSystemResEntity, loadSystemResSounds, z, file5, file6, file7, file8, file14, file15, file16, file17);
            loadSo(loadSystemSo, file4.getAbsolutePath());
            hotfixListener.onHotfixResult();
        }
        context2 = context;
        if (loadSystemSo) {
            loadSystemRes = true;
            loadSystemResUi = true;
            loadSystemResEntity = true;
            loadSystemResSounds = true;
        }
        if (i > i2) {
            z = true;
        } else {
            z = false;
        }
        Log.d("HotfixUtils", "finally loadSystemRes : " + loadSystemRes);
        Log.d("HotfixUtils", "finally loadSystemResUi : " + loadSystemResUi);
        Log.d("HotfixUtils", "finally loadSystemResEntity : " + loadSystemResEntity);
        Log.d("HotfixUtils", "finally loadSystemResSounds : " + loadSystemResSounds);
        Log.d("HotfixUtils", "finally loadSystemSo : " + loadSystemSo);
        Log.d("HotfixUtils", "finally needToUnzipApkRes : " + z);
        loadRes(context2, loadSystemRes, loadSystemResUi, loadSystemResEntity, loadSystemResSounds, z, file5, file6, file7, file8, file14, file15, file16, file17);
        loadSo(loadSystemSo, file4.getAbsolutePath());
        hotfixListener.onHotfixResult();
    }

    private static void writeToFile(File file, String str) {
        try {
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            fileOutputStream.write(str.getBytes());
            fileOutputStream.close();
        } catch (Exception unused) {
        }
    }

    private static void loadRes(Context context, boolean z, boolean z2, boolean z3, boolean z4, boolean z5, File file, File file2, File file3, File file4, File file5, File file6, File file7, File file8) {
        boolean z6 = z && z2 && z3 && z4;
        try {
            Log.d("HotfixUtils", "loadRes result: " + z6);
            if (z6 && z5) {
                Log.d("HotfixUtils", "loadRes: need to unzip from apk assets");
                if (file5.exists()) {
                    Log.d("HotfixUtils", "loadRes: miniresFolder exists, being deleted");
                    file5.delete();
                }
                copyFromAssets(context, "minires.zip", file);
                copyFromAssets(context, "minires_ui.zip", file2);
                copyFromAssets(context, "minires_entity.zip", file3);
                copyFromAssets(context, "minires_sounds.zip", file4);
                unzipFromAssets(context, "minires.zip", file5.getAbsolutePath());
                unzipFromAssets(context, "minires_ui.zip", file6.getAbsolutePath());
                unzipFromAssets(context, "minires_entity.zip", file7.getAbsolutePath());
                unzipFromAssets(context, "minires_sounds.zip", file8.getAbsolutePath());
                return;
            }
            if (z6) {
                return;
            }
            if (!z) {
                if (file5.exists()) {
                    chmodFile(file5.getAbsolutePath());
                    deleteFile(file5.getAbsolutePath());
                }
                unzip(file, file5.getAbsolutePath());
                unzip(file2, file6.getAbsolutePath());
                unzip(file3, file7.getAbsolutePath());
                unzip(file4, file8.getAbsolutePath());
                return;
            }
            if (!z2) {
                if (file6.exists()) {
                    chmodFile(file6.getAbsolutePath());
                    deleteFile(file6.getAbsolutePath());
                }
                unzip(file2, file6.getAbsolutePath());
            }
            if (!z3) {
                if (file7.exists()) {
                    chmodFile(file7.getAbsolutePath());
                    deleteFile(file7.getAbsolutePath());
                }
                unzip(file3, file7.getAbsolutePath());
            }
            if (z4) {
                return;
            }
            if (file8.exists()) {
                chmodFile(file8.getAbsolutePath());
                deleteFile(file8.getAbsolutePath());
            }
            unzip(file4, file8.getAbsolutePath());
        } catch (Exception unused) {
        }
    }

    private static void deleteAllHotfixFiles(Context context) {
        if (context == null) {
            return;
        }
        String internalFilesDir = getInternalFilesDir(context);
        for (String str : new String[]{internalFilesDir + File.separator + "libAppPlayJNI.so", internalFilesDir + File.separator + "libAppPlayJNI.so.tmp", internalFilesDir + File.separator + "minires.zip", internalFilesDir + File.separator + "minires.zip.tmp", internalFilesDir + File.separator + "minires_ui.zip", internalFilesDir + File.separator + "minires_ui.zip.tmp", internalFilesDir + File.separator + "minires_entity.zip", internalFilesDir + File.separator + "minires_entity.zip.tmp", internalFilesDir + File.separator + "minires_sounds.zip", internalFilesDir + File.separator + "minires_sounds.zip.tmp", internalFilesDir + File.separator + "new_so_version.json", internalFilesDir + File.separator + "new_so_version1.json"}) {
            deleteFile(str);
        }
    }

    private static void loadSo(boolean z, String str) {
        Log.d("HotfixUtils", "loadSys: " + z);
        try {
            if (z) {
                System.loadLibrary("AppPlayJNI");
            } else {
                Log.d("HotfixUtils", "loadSo: " + str);
                System.load(str);
            }
        } catch (Exception unused) {
        }
    }

    private static String fileReadLine(File file) {
        try {
            BufferedReader bufferedReader = new BufferedReader(new FileReader(file));
            StringBuilder sb = new StringBuilder();
            while (true) {
                String line = bufferedReader.readLine();
                if (line != null) {
                    sb.append(line);
                } else {
                    bufferedReader.close();
                    return sb.toString();
                }
            }
        } catch (Exception unused) {
            return "";
        }
    }

    private static int getVersionCode(Context context) {
        if (mVersionCode > 0) {
            return mVersionCode;
        }
        try {
            String str = context.getPackageManager().getPackageInfo(context.getPackageName(), 0).versionName;
            Log.d("HotfixUtils", "getVersionCode versionName: " + str);
            int iIndexOf = str.indexOf(".");
            int i = iIndexOf + 1;
            int iIndexOf2 = str.indexOf(".", i);
            int iIntValue = Integer.valueOf(str.substring(i, iIndexOf2)).intValue();
            int iIntValue2 = Integer.valueOf(str.substring(iIndexOf2 + 1)).intValue();
            int i2 = (iIntValue * 256) + iIntValue2;
            mVersionCode = i2;
            Log.d("HotfixUtils", "getVersionCode indexFirstDot: " + iIndexOf);
            Log.d("HotfixUtils", "getVersionCode indexSecondDot: " + iIndexOf2);
            Log.d("HotfixUtils", "getVersionCode mainVersionCode: " + iIntValue);
            Log.d("HotfixUtils", "getVersionCode subVersionCode: " + iIntValue2);
            Log.d("HotfixUtils", "getVersionCode versionCode: " + i2);
            return i2;
        } catch (Exception unused) {
            return 0;
        }
    }

    private static String getInternalFilesDir(Context context) {
        if (context == null) {
            Log.d("HotfixUtils", "getInternalFilesDir: context null");
            return "";
        }
        if (TextUtils.isEmpty(mInternalFilesDir)) {
            Log.d("HotfixUtils", "getInternalFilesDir: mInternalFilesDir null");
            mInternalFilesDir = context.getFilesDir().getAbsolutePath();
            Log.d("HotfixUtils", "getInternalFilesDir mInternalFilesDir: " + mInternalFilesDir);
        }
        return mInternalFilesDir;
    }

    private static String getSoFilesDir(Context context) {
        if (context == null) {
            Log.d("HotfixUtils", "getInternalFilesDir: context null");
            return "";
        }
        if (TextUtils.isEmpty(mSoFilesDir)) {
            Log.d("HotfixUtils", "getInternalFilesDir: mSoFilesDir null");
            mSoFilesDir = context.getApplicationInfo().nativeLibraryDir;
            Log.d("HotfixUtils", "getInternalFilesDir mSoFilesDir: " + mSoFilesDir);
        }
        return mSoFilesDir;
    }

    private static String getFileMD5(File file) {
        int i;
        if (!chmodFile(file.getAbsolutePath())) {
            return "chmod failed";
        }
        if (!file.isFile()) {
            return "not file";
        }
        try {
            byte[] bArr = new byte[8192];
            MessageDigest messageDigest = MessageDigest.getInstance("MD5");
            FileInputStream fileInputStream = new FileInputStream(file);
            while (true) {
                int i2 = fileInputStream.read(bArr);
                if (i2 == -1) {
                    break;
                }
                messageDigest.update(bArr, 0, i2);
            }
            byte[] bArrDigest = messageDigest.digest();
            StringBuilder sb = new StringBuilder(bArrDigest.length * 2);
            for (byte b : bArrDigest) {
                int i3 = b & 255;
                if (i3 < 16) {
                    sb.append("0");
                }
                sb.append(Integer.toHexString(i3));
            }
            return sb.toString().toUpperCase();
        } catch (IOException unused) {
            return "getFileMD5 exception";
        } catch (NoSuchAlgorithmException unused2) {
            return "getFileMD5 exception";
        }
    }

    private static boolean chmodFile(String str) {
        if (TextUtils.isEmpty(str)) {
            return false;
        }
        try {
            Runtime.getRuntime().exec(" chmod 777 " + str);
            return true;
        } catch (IOException unused) {
            return false;
        }
    }

    public static boolean copyFile(String str, String str2) {
        File file = new File(str);
        if (!file.exists()) {
            return false;
        }
        SimplePreference.putBoolean("hot_fix_complete", false, mContext);
        String absolutePath = file.getAbsolutePath();
        Log.d("HotfixUtils", "copyFile fromPath: " + str);
        Log.d("HotfixUtils", "copyFile toPath: " + str2);
        try {
            FileInputStream fileInputStream = new FileInputStream(absolutePath);
            FileOutputStream fileOutputStream = new FileOutputStream(str2);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            byte[] bArr = new byte[1024];
            while (true) {
                int i = fileInputStream.read(bArr);
                if (i != -1) {
                    byteArrayOutputStream.write(bArr, 0, i);
                } else {
                    fileOutputStream.write(byteArrayOutputStream.toByteArray());
                    byteArrayOutputStream.close();
                    fileOutputStream.close();
                    fileInputStream.close();
                    return true;
                }
            }
        } catch (Exception unused) {
            return false;
        }
    }

    public static boolean copyFromAssets(Context context, String str, File file) {
        if (context == null || TextUtils.isEmpty(str) || TextUtils.isEmpty(file.getAbsolutePath())) {
            return false;
        }
        try {
            Log.d("HotfixUtils", "copyFromAssets: " + str + " " + file.getAbsolutePath());
            InputStream inputStreamOpen = context.getAssets().open(str);
            FileOutputStream fileOutputStream = new FileOutputStream(file);
            ByteArrayOutputStream byteArrayOutputStream = new ByteArrayOutputStream();
            byte[] bArr = new byte[1024];
            while (true) {
                int i = inputStreamOpen.read(bArr);
                if (i != -1) {
                    byteArrayOutputStream.write(bArr, 0, i);
                } else {
                    fileOutputStream.write(byteArrayOutputStream.toByteArray());
                    byteArrayOutputStream.close();
                    fileOutputStream.close();
                    inputStreamOpen.close();
                    return true;
                }
            }
        } catch (Exception unused) {
            return false;
        }
    }

    public static void deleteFile(String str) {
        File file = new File(str);
        if (file.isFile()) {
            file.delete();
            return;
        }
        File[] fileArrListFiles = file.listFiles();
        if (fileArrListFiles != null && fileArrListFiles.length > 0) {
            for (File file2 : fileArrListFiles) {
                if (file2.isFile()) {
                    file2.delete();
                } else {
                    deleteFile(file2.getAbsolutePath());
                }
            }
        }
        file.delete();
    }

    private static void unzipFromAssets(Context context, String str, String str2) {
        if (context == null || TextUtils.isEmpty(str) || TextUtils.isEmpty(str2)) {
            return;
        }
        Log.d("HotfixUtils", "unzipFromAssets destination: " + str2);
        File file = new File(str2);
        if (!file.exists()) {
            file.mkdir();
        }
        chmodFile(file.getAbsolutePath());
        Decompressor.unzipFromAssets(context, str, str2);
    }

    private static void unzip(File file, String str) {
        Log.d("HotfixUtils", "unzip: " + file.getAbsolutePath() + " -> " + str);
        File file2 = new File(str);
        if (!file2.exists()) {
            file2.mkdir();
        }
        chmodFile(file2.getAbsolutePath());
        Decompressor.unzip(file.getAbsolutePath(), str);
    }

    public static boolean loadSystemSoLib() {
        return loadSystemSo;
    }
}
