package org.appplay.platformad;

import org.appplay.common.ReplacableConstants;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - override: 父类型(stub)未声明该方法, 删除无效 @Override
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.util.Log;
/* 对应 native 库已移除: MobGi 聚合的广告 SDK 私有库 libnms / libgradishwrapper / libsgcore, 恢复本块不再具备运行条件. */
/* 已禁用: 乐逗广告 MobGi (com.mobgi). 原 import 如下, 恢复时取消本注释块.
import com.mobgi.MobGiAdSDK;
import com.mobgi.openapi.MGAds;
import com.mobgi.openapi.MGInterstitialAd;
import com.mobgi.openapi.MGVideoAd;
*/
import org.appplay.lib.CommonNatives;

public class LeDouAd {
    private static Activity LeDouAdActivity;
    /* 已禁用: 乐逗广告 MobGi (com.mobgi). 广告对象类型来自 SDK, 保留字段占位以便恢复.
    private MGVideoAd mMGVideoAd;
    */
    private String TAG = "LeDouAd.java";
    /* 已禁用: 乐逗广告 MobGi (com.mobgi)
    private MGInterstitialAd mMGInterstitialAd = null;
    */
    private boolean isVideoLoaded = false;
    private boolean isInterstitialLoaded = false;

    public LeDouAd(Activity activity) {
        Log.d(this.TAG, "new LeDouAd");
        LeDouAdActivity = activity;
    }

    public void Init() {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi). 初始化与渠道校验全部停用.
        Log.d(this.TAG, "Init");
        MobGiAdSDK.init(LeDouAdActivity, ReplacableConstants.LEDOU_APP_KEY, new MobGiAdSDK.InitCallback() { // from class: org.appplay.platformad.LeDouAd.1
            public void onSuccess() {
                Log.d(LeDouAd.this.TAG, "LeDouAd init Success");
            }

            public void onError(Throwable th) {
                Log.e(LeDouAd.this.TAG, "LeDouAd init failed", th);
            }
        });
        MobGiAdSDK.check(LeDouAdActivity);
        */
        Log.d(this.TAG, "LeDouAd 已禁用, Init 跳过");
    }

    private void initMGVideoAd(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi). 原插屏/激励视频创建逻辑保留在注释内.
        this.mMGVideoAd = MGAds.creator().videoObtain(LeDouAdActivity, getAdPOSID(i), new MGVideoAd.VideoCallback() { // from class: org.appplay.platformad.LeDouAd.2
            public void onClick() {
            }

            public void onPlay() {
                LeDouAd.this.isVideoLoaded = false;
                Log.d(LeDouAd.this.TAG, "onAdDisplayed ");
            }

            public void onClose() {
                LeDouAd.this.isVideoLoaded = false;
            }

            public void onReward(boolean z) {
                Log.d(LeDouAd.this.TAG, "onAdClicked  ,reward = " + z);
                if (z) {
                    CommonNatives.OnWatchAD(1001);
                }
            }

            public void onLoaded() {
                LeDouAd.this.isVideoLoaded = true;
                Log.d(LeDouAd.this.TAG, "onAdLoaded");
                CommonNatives.OnStatisticsAdEventCatch("ready", 2);
            }

            public void onLoadedFailed(int i2, String str) {
                LeDouAd.this.isVideoLoaded = false;
                Log.d(LeDouAd.this.TAG, "onAdLoadFailed errorCode = " + i2 + " msg = " + str);
            }

            public void onPlayFailed(int i2, String str) {
                LeDouAd.this.isVideoLoaded = false;
                Log.d(LeDouAd.this.TAG, "onAdError , code = " + i2 + ", message = " + str);
            }
        });
        */
        Log.d(this.TAG, "LeDouAd 已禁用, initMGVideoAd 跳过");
    }

    private void initInsertItialAd(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi)
        this.mMGInterstitialAd = MGAds.creator().interstitialObtain(LeDouAdActivity, getAdPOSID(i), new MGInterstitialAd.InterstitialCallback() { // from class: org.appplay.platformad.LeDouAd.3
            public void onClick() {
            }

            public void onLoaded() {
                LeDouAd.this.isInterstitialLoaded = true;
            }

            public void onLoadFailed(int i2, String str) {
                LeDouAd.this.isInterstitialLoaded = false;
                Log.e(LeDouAd.this.TAG, "插屏广告onFailed()");
            }

            public void onShow() {
                LeDouAd.this.isInterstitialLoaded = false;
                Log.d(LeDouAd.this.TAG, "插屏广告显示");
            }

            public void onShowFailed(int i2, String str) {
                LeDouAd.this.isInterstitialLoaded = false;
            }

            public void onClose() {
                LeDouAd.this.isInterstitialLoaded = false;
            }
        });
        */
        Log.d(this.TAG, "LeDouAd 已禁用, initInsertItialAd 跳过");
    }

    public boolean IsReady(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi). 无广告可播, 固定返回 false.
        checkMGVideoAD(i);
        if (this.mMGVideoAd != null && !this.isVideoLoaded) {
            this.isVideoLoaded = true;
            this.mMGVideoAd.load();
        }
        Log.d(this.TAG, "IsReady positionId = " + i);
        boolean z = this.mMGVideoAd != null && this.mMGVideoAd.isValid();
        Log.d(this.TAG, "isReady return " + z);
        return z;
        */
        Log.d(this.TAG, "LeDouAd 已禁用, IsReady 返回 false, positionId = " + i);
        return false;
    }

    private String getAdPOSID(int i) {
        if (i == 0) {
            return "2020051410401397222322";
        }
        switch (i) {
            case 2:
                return "2019022116440427567277";
            case 3:
                return "2019022116443141249571";
            default:
                switch (i) {
                    case 5:
                        return "2019022116491650581238";
                    case 6:
                        return "2019022116495073639078";
                    case 7:
                        return "2019022116501515090724";
                    case 8:
                        return "2019022116502973450303";
                    case 9:
                        return "2019022116504706599492";
                    default:
                        switch (i) {
                            case 20:
                                return "2019022116510344578521";
                            case 21:
                                return "2019112014373423144998";
                            case 22:
                                return "2019112014381550842574";
                            case 23:
                                return "2019121918470718633699";
                            case 24:
                                return "2019121918473296231776";
                            default:
                                switch (i) {
                                    case 26:
                                        return "2020051410401397222322";
                                    case 27:
                                        return "2020081014300521364740";
                                    default:
                                        switch (i) {
                                            case 101:
                                                return "2019112014282996195813";
                                            case 102:
                                                return "2019112617160368981982";
                                            case 103:
                                                return "2019122315325875273154";
                                            case 104:
                                                return "2020081014302740632557";
                                            case 105:
                                                return "2020101016264799382664";
                                            case 106:
                                                return "2020111220215516110561";
                                            default:
                                                Log.e(this.TAG, "未配置的广告位id");
                                                return "2019022116440427567277";
                                        }
                                }
                        }
                }
        }
    }

    public void LoadAd(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi). 加载与埋点全部停用.
        checkMGVideoAD(i);
        Log.d(this.TAG, "LoadAd positionId = " + i);
        if (this.mMGVideoAd != null && !this.isVideoLoaded) {
            this.isVideoLoaded = true;
            this.mMGVideoAd.load();
        }
        if (this.mMGInterstitialAd != null && !this.isInterstitialLoaded) {
            this.isInterstitialLoaded = true;
            this.mMGInterstitialAd.load();
        }
        CommonNatives.OnStatisticsAdEventCatch("load", i);
        */
        Log.d(this.TAG, "LeDouAd 已禁用, LoadAd 跳过, positionId = " + i);
    }

    private void checkMGVideoAD(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi)
        if (this.mMGVideoAd == null && !this.isVideoLoaded) {
            initMGVideoAd(i);
        }
        if (this.mMGInterstitialAd == null && i == 106 && !this.isInterstitialLoaded) {
            initInsertItialAd(i);
        }
        if (this.mMGVideoAd == null || getAdPOSID(i).equals(this.mMGVideoAd.getBlockId()) || this.isVideoLoaded) {
            return;
        }
        this.mMGVideoAd.release();
        this.mMGVideoAd = null;
        Log.d(this.TAG, "create new MGVideoAd  positionId= " + i);
        initMGVideoAd(i);
        */
        Log.d(this.TAG, "LeDouAd 已禁用, checkMGVideoAD 跳过, positionId = " + i);
    }

    public int ShowAd(int i) {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi). 无广告可播, 固定返回 0 表示失败.
        Log.d(this.TAG, "showAd positionId = " + i);
        if (this.mMGVideoAd != null && this.mMGVideoAd.isValid()) {
            this.mMGVideoAd.show();
        }
        if (this.mMGInterstitialAd == null || !this.mMGInterstitialAd.isValid()) {
            return 1;
        }
        this.mMGInterstitialAd.show();
        return 1;
        */
        Log.d(this.TAG, "LeDouAd 已禁用, ShowAd 返回失败, positionId = " + i);
        return 0;
    }

    public void OnDestroy() {
        /* 已禁用: 乐逗广告 MobGi (com.mobgi)
        this.mMGVideoAd.release();
        this.mMGInterstitialAd.release();
        */
        Log.d(this.TAG, "LeDouAd 已禁用, OnDestroy 跳过");
    }
}
