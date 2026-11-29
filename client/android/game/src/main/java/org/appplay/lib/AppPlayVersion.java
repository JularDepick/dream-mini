package org.appplay.lib;

import android.util.Log;
import java.io.File;
import java.io.IOException;
import javax.xml.parsers.DocumentBuilder;
import javax.xml.parsers.DocumentBuilderFactory;
import javax.xml.parsers.ParserConfigurationException;
import org.w3c.dom.Element;
import org.xml.sax.SAXException;

public class AppPlayVersion {
    private String mLibSO_UpdateURL;
    private String mLibSO_VersionCode;
    private String mVersionStr;
    private int mMain = 0;
    private int mLib = 0;
    private int mRes = 0;
    private boolean mIsAPKNeedUpdate = false;
    private boolean mIsLibSONeedUpdate = false;
    private boolean mIsResNeedUpdate = false;

    public boolean LoadUpdateVersionXML() {
        int i;
        int i2;
        int i3;
        int i4;
        int i5;
        int i6;
        String str_LoadVersion = _LoadVersion(1);
        Log.d("appplay.lib", "localVersionStr:" + str_LoadVersion);
        String str_LoadVersion2 = _LoadVersion(2);
        Log.d("appplay.lib", "updateVersionStr:" + str_LoadVersion2);
        if (str_LoadVersion2 != null && str_LoadVersion2 != "") {
            str_LoadVersion = str_LoadVersion2;
        }
        Log.d("appplay.lib", "last versionStr:" + str_LoadVersion);
        String[] strArrSplit = str_LoadVersion.split("\\.");
        Log.w("phoenix3d.px2", "versionArray arrayLength:" + strArrSplit.length);
        if (3 == strArrSplit.length) {
            i2 = Integer.parseInt(strArrSplit[0]);
            i3 = Integer.parseInt(strArrSplit[1]);
            i = Integer.parseInt(strArrSplit[2]);
        } else {
            i = 0;
            i2 = 0;
            i3 = 0;
        }
        String str = AppPlayMetaData.sURL_Version;
        AppPlayBaseActivity appPlayBaseActivity = AppPlayBaseActivity.sTheActivity;
        String str2 = AppPlayBaseActivity.sVersion_Dir;
        AppPlayBaseActivity appPlayBaseActivity2 = AppPlayBaseActivity.sTheActivity;
        if (!AppPlayNetwork.DownloadFile(str, str2, AppPlayBaseActivity.sVersion_Filename_Temp, null)) {
            return false;
        }
        String str_LoadVersion3 = _LoadVersion(3);
        Log.d("appplay.ap", "updateVersion_TempJStr:" + str_LoadVersion3);
        String[] strArrSplit2 = str_LoadVersion3.split("\\.");
        Log.d("appplay.ap", "updateVersionArray arrayLength:" + strArrSplit2.length);
        if (3 == strArrSplit2.length) {
            i5 = Integer.parseInt(strArrSplit2[0]);
            i6 = Integer.parseInt(strArrSplit2[1]);
            i4 = Integer.parseInt(strArrSplit2[2]);
        } else {
            i4 = 0;
            i5 = 0;
            i6 = 0;
        }
        if (i5 > i2) {
            this.mIsAPKNeedUpdate = true;
        } else {
            this.mIsAPKNeedUpdate = false;
        }
        Log.d("appplay.ap", "IsAPKNeedUpdate:" + this.mIsAPKNeedUpdate);
        if (i6 > i3) {
            this.mIsLibSONeedUpdate = true;
        } else {
            this.mIsLibSONeedUpdate = false;
        }
        Log.d("appplay.ap", "ISLibSONeedUpdate:" + this.mIsLibSONeedUpdate);
        if (i4 > i) {
            this.mIsResNeedUpdate = true;
        } else {
            this.mIsResNeedUpdate = false;
        }
        Log.d("appplay.ap", "IsResNeedUpdate:" + this.mIsResNeedUpdate);
        return true;
    }

    public boolean IsAPKNeedUpdate() {
        return this.mIsAPKNeedUpdate;
    }

    public boolean IsLibSONeedUpdate() {
        return this.mIsLibSONeedUpdate;
    }

    public boolean IsResNeedUpdate() {
        return this.mIsResNeedUpdate;
    }

    public String _LoadVersion(int i) {
        String attribute;
        try {
            DocumentBuilder documentBuilderNewDocumentBuilder = DocumentBuilderFactory.newInstance().newDocumentBuilder();
            if (1 == i) {
                Element documentElement = documentBuilderNewDocumentBuilder.parse(AppPlayBaseActivity.sTheActivity.getResources().getAssets().open("Data/version.xml")).getDocumentElement();
                attribute = documentElement.getNodeName().equals("Version") ? documentElement.getAttribute("value") : "";
            } else {
                String str = "";
                if (2 == i) {
                    AppPlayBaseActivity appPlayBaseActivity = AppPlayBaseActivity.sTheActivity;
                    str = AppPlayBaseActivity.sVersion_Filename;
                } else if (3 == i) {
                    AppPlayBaseActivity appPlayBaseActivity2 = AppPlayBaseActivity.sTheActivity;
                    str = AppPlayBaseActivity.sVersion_Filename_Temp;
                }
                File file = new File(str);
                if (!file.exists()) {
                    return "";
                }
                Element documentElement2 = documentBuilderNewDocumentBuilder.parse(file).getDocumentElement();
                if (!documentElement2.getNodeName().equals("Version")) {
                    return "";
                }
                attribute = documentElement2.getAttribute("value");
            }
            return attribute;
        } catch (IOException e) {
            e.printStackTrace();
            return "";
        } catch (ParserConfigurationException e2) {
            e2.printStackTrace();
            return "";
        } catch (SAXException e3) {
            e3.printStackTrace();
            return "";
        }
    }
}
