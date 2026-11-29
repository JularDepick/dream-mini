package org.appplay.lib;

import android.content.Context;
import android.util.Log;
/* 已禁用: Beacon (com.tencent.beacon) 与 MSDK HttpDns (com.tencent.msdk.dns). 原 import 如下.
import com.tencent.beacon.event.UserAction;
import com.tencent.msdk.dns.MSDKDnsResolver;
*/
import java.util.Random;
import java.util.Vector;

public class AppPlayDns {
    public Context mContext;
    private Vector<String> vector = null;

    public AppPlayDns(Context context) {
        this.mContext = context;
    }

    public void InitHttpDns() {
        /* 已禁用: Beacon (com.tencent.beacon) 与 MSDK HttpDns (com.tencent.msdk.dns)
        UserAction.initUserAction(this.mContext.getApplicationContext());
        MSDKDnsResolver.getInstance().init(this.mContext);
        */
        Log.d("appplay.lib", "HttpDns 已禁用, 使用系统 DNS");
    }

    public void GetIps(final String str) {
        Log.d("appplay.lib", "Dns GetIps:" + str);
        new Thread(new Runnable() { // from class: org.appplay.lib.AppPlayDns.1
            @Override // java.lang.Runnable
            public void run() {
                String strReplace;
                String str2 = str;
                Log.d("appplay.lib", "Dns Thread");
                if (str != null) {
                    AppPlayDns.this.vector = AppPlayDns.WGGetHostByName(str);
                    if (AppPlayDns.this.vector != null) {
                        strReplace = AppPlayDns.this.vector.toString().replace("[", "").replace("]", "");
                        Log.d("appplay.lib", "Dns sIps is111111111: " + strReplace);
                    } else {
                        strReplace = null;
                    }
                } else {
                    strReplace = null;
                }
                Log.d("appplay.lib", "Dns sIps sDoMain: " + str2 + "  sIps: " + strReplace);
                AppPlayNatives.nativeGetIps(str2, strReplace);
            }
        }).start();
    }

    public static Vector<String> WGGetHostByName(String str) {
        /* 已禁用: MSDK HttpDns (com.tencent.msdk.dns). 原实现走 MSDKDnsResolver 取 IP.
        String addrByName = MSDKDnsResolver.getInstance().getAddrByName(str);
        Log.d("appplay.lib", "Dns sIps is2222222: " + addrByName);
        Vector<String> vector = new Vector<>();
        if (addrByName != null) {
            if (addrByName.contains(";")) {
                String[] strArrSplit = addrByName.split(";");
                int iNextInt = new Random().nextInt(strArrSplit.length);
                Log.d("appplay.lib", "Dns " + iNextInt + ", " + strArrSplit[iNextInt]);
                vector.add(strArrSplit[iNextInt]);
            } else {
                vector.add(addrByName);
            }
        }
        return vector;
        */
        /* 返回空结果, 让 native 侧回落到系统 DNS 解析, 与 HttpDns 未命中时的行为一致. */
        Log.d("appplay.lib", "Dns 已禁用, 回落系统 DNS: " + str);
        return new Vector<>();
    }
}
