package org.appplay.lib;

import android.content.Context;
import android.util.Log;
/* 已禁用: 腾讯统计 (com.tencent.stat). 原 import 如下, 恢复时取消本注释块.
import com.tencent.stat.MtaSDkException;
import com.tencent.stat.StatService;
*/
import java.util.Properties;

public class MTAUtils {
    private static final String MTA_APPKEY = "000000000000";
    private static final String TAG = "MTAUtils";
    private static Context mContext;

    public static void init(Context context) {
        mContext = context;
        /* 已禁用: 腾讯统计 (com.tencent.stat). 初始化与埋点全部停用, 方法保留空实现.
        try {
            mContext = context;
            StatService.startStatService(context, "000000000000", "3.4.7");
            Log.d("MTAUtils", "MTA初始化成功");
        } catch (MtaSDkException e) {
            Log.d("MTAUtils", "MTA初始化失败: " + e);
        }
        */
        Log.d("MTAUtils", "MTA 已禁用, init 跳过");
    }

    public static void trackEvent(String str, String str2, String str3) {
        /* 已禁用: 腾讯统计 (com.tencent.stat)
        Properties properties = new Properties();
        properties.setProperty(str2, str3);
        StatService.trackCustomKVEvent(mContext, str, properties);
        */
        Log.d("MTAUtils", "MTA 已禁用, trackEvent 跳过: " + str);
    }
}
