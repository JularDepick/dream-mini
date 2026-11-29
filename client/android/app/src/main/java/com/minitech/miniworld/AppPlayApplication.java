package com.minitech.miniworld;

import android.util.Log;
/* 已禁用: Bugly (com.tencent.bugly). 原 import 如下, 恢复时取消本注释块.
import com.tencent.bugly.Bugly;
import com.tencent.bugly.crashreport.BuglyLog;
import com.tencent.bugly.crashreport.CrashReport;
*/

public class AppPlayApplication extends MainApplication {
    private static final String TAG = "Mini-Application";

    @Override // com.minitech.miniworld.MainApplication, com.minitech.miniworld.AbsApplication, android.app.Application
    public void onCreate() {
        super.onCreate();
        /* 已禁用: Bugly (com.tencent.bugly). 崩溃上报初始化停用, 版本号拼装保留以便恢复.
        try {
            Integer num = 13568;
            int iIntValue = num.intValue();
            int iFloor = (int) Math.floor(iIntValue / 256);
            StringBuilder sb = new StringBuilder();
            sb.append("0.");
            sb.append(iFloor);
            sb.append(".");
            sb.append(iIntValue - (iFloor * 256));
            Log.d("Mini-Application", "appVersion: " + sb.toString());
            CrashReport.UserStrategy userStrategy = new CrashReport.UserStrategy(getApplicationContext());
            userStrategy.setAppVersion(sb.toString());
            CrashReport.initCrashReport(getApplicationContext(), userStrategy);
            Bugly.init(getApplicationContext(), "0000000000", true);
            BuglyLog.setCache(12288);
        } catch (Exception e) {
            Log.e("AppPlayApplication", "Bugly SDK missing jar or so", e);
        }
        */
        Integer num = 13568;
        int iIntValue = num.intValue();
        int iFloor = (int) Math.floor(iIntValue / 256);
        StringBuilder sb = new StringBuilder();
        sb.append("0.");
        sb.append(iFloor);
        sb.append(".");
        sb.append(iIntValue - (iFloor * 256));
        Log.d("Mini-Application", "Bugly 已禁用, appVersion 仅记录: " + sb.toString());
    }
}
