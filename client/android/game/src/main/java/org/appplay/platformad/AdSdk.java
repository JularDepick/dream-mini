package org.appplay.platformad;

import android.app.Activity;

public class AdSdk {
    private static KlevinAd mKlevinAd;
    private static LeDouAd mLeDouAd;

    public AdSdk(Activity activity) {
        mLeDouAd = new LeDouAd(activity);
        mKlevinAd = new KlevinAd(activity);
    }

    public void Init(int i) {
        if (i == 1018 && mLeDouAd != null) {
            mLeDouAd.Init();
        } else {
            if (i != 1043 || mKlevinAd == null) {
                return;
            }
            mKlevinAd.initSdk();
        }
    }

    public boolean IsReady(int i, int i2) {
        if (i == 1018) {
            return i == 1018 && mLeDouAd != null && mLeDouAd.IsReady(i2);
        }
        return i == 1043 && i == 1043 && mKlevinAd != null && mKlevinAd.isReady();
    }

    public void LoadAd(int i, int i2) {
        if (i == 1018 && mLeDouAd != null) {
            mLeDouAd.LoadAd(i2);
        } else {
            if (i != 1043 || mKlevinAd == null) {
                return;
            }
            mKlevinAd.loadAd();
        }
    }

    public int ShowAd(String str, int i, int i2, int i3) {
        if (i == 1018) {
            if (i != 1018 || mLeDouAd == null) {
                return 0;
            }
            return mLeDouAd.ShowAd(i2);
        }
        if (i == 1043 && i == 1043 && mKlevinAd != null) {
            return mKlevinAd.showAd();
        }
        return 0;
    }

    public void OnDestroy() {
        if (mLeDouAd != null) {
            mLeDouAd.OnDestroy();
        }
    }
}
