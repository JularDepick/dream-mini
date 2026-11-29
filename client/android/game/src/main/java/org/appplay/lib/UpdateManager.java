package org.appplay.lib;

import android.content.Context;
import android.util.Log;

public class UpdateManager extends UpdateManagerBase {
    @Override // org.appplay.lib.UpdateManagerBase
    protected int getApiId() {
        return 96;
    }

    public UpdateManager(Context context) {
        super(context);
    }

    @Override // org.appplay.lib.UpdateManagerBase
    void onShowUpdateFrame(String str, int i, int i2, int i3) {
        try {
            AppPlayNatives.showUpdateFrame(str, i, i2, i3);
        } catch (Exception e) {
            Log.e("UpdateManager", "OnShowUpdateFrame():", e);
        }
    }
}
