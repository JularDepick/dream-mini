package org.appplay.platformad;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - override: 父类型(stub)未声明该方法, 删除无效 @Override
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.util.Log;
/* 对应 native 库 libgradishwrapper.so 已移除, 恢复本块不再具备运行条件. */
/* 已禁用: 腾讯 Klevin 广告 (com.tencent.klevin). 原 import 如下, 恢复时取消本注释块.
import com.tencent.klevin.KleinManager;
import com.tencent.klevin.ad.callback.KleinResponseCallback;
*/
import org.appplay.lib.CommonNatives;

public class KlevinAd {
    private static Activity mActivity;
    private final String TAG = "KlevinAd";
    private boolean isLoad = false;

    public KlevinAd(Activity activity) {
        mActivity = activity;
    }

    public void initSdk() {
        /* 已禁用: 腾讯 Klevin 广告 (com.tencent.klevin). SDK 初始化停用.
        KleinManager.getInstance().initKleinAdSDK(mActivity, "{\"app_id\":\"1003\",\"app_bunlde\":\"abc.tencent.com\",\"app_version\":\"6.3.1\",\"placements\":[{\"pos_id\":10103,\"ad_count\":1}]}", new KleinResponseCallback() { // from class: org.appplay.platformad.KlevinAd.1
            public void onSuccess(int i) {
                Log.d("KlevinAd", "广告sdk初始化成功");
            }

            public void onFail(int i) {
                Log.d("KlevinAd", "广告sdk初始化失败" + i);
            }

            public void onEvent(int i) {
                Log.d("KlevinAd", "广告sdk onEvent" + i);
            }
        });
        */
        Log.d("KlevinAd", "KlevinAd 已禁用, initSdk 跳过");
    }

    public boolean isReady() {
        /* 已禁用: 腾讯 Klevin 广告 (com.tencent.klevin). 无广告可播, 固定返回 false.
        if (this.isLoad) {
            return true;
        }
        loadAd();
        return false;
        */
        Log.d("KlevinAd", "KlevinAd 已禁用, isReady 返回 false");
        return false;
    }

    public void loadAd() {
        /* 已禁用: 腾讯 Klevin 广告 (com.tencent.klevin)
        KleinManager.getInstance().loadEncourageAD(mActivity, "{\"app_id\":1003,\"app_pkg\":\"abc.tencent.com\",\"app_ver\":\"6.3.1\",\"placements\":[{\"pos_id\":10103,\"ad_count\":1}],\"ad_reward_trigger\":\"1\"}", new KleinResponseCallback() { // from class: org.appplay.platformad.KlevinAd.2
            public void onSuccess(int i) {
                Log.d("KlevinAd", "激励广告加载成功");
                KlevinAd.this.isLoad = true;
            }

            public void onFail(int i) {
                Log.d("KlevinAd", "激励广告加载失败：" + i);
            }

            public void onEvent(int i) {
                Log.d("KlevinAd", "激励广告加载onEvent：" + i);
            }
        });
        */
        Log.d("KlevinAd", "KlevinAd 已禁用, loadAd 跳过");
    }

    public int showAd() {
        /* 已禁用: 腾讯 Klevin 广告 (com.tencent.klevin). 无广告可播, 固定返回 0 表示失败.
        KleinManager.getInstance().showAD(mActivity, 1, new KleinResponseCallback() { // from class: org.appplay.platformad.KlevinAd.3
            public void onSuccess(int i) {
            }

            public void onFail(int i) {
                Log.d("KlevinAd", "激励广告播放失败" + i);
            }

            public void onEvent(int i) {
                Log.d("KlevinAd", "激励广告播放成功");
                CommonNatives.OnWatchAD(1001);
                KlevinAd.this.isLoad = false;
            }
        });
        return 1;
        */
        Log.d("KlevinAd", "KlevinAd 已禁用, showAd 返回失败");
        return 0;
    }
}
