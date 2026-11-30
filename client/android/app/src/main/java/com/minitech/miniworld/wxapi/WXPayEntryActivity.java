package com.minitech.miniworld.wxapi;

import org.appplay.common.ReplacableConstants;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - override: 父类型(stub)未声明该方法, 删除无效 @Override
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
import com.tencent.mm.opensdk.modelbase.BaseReq;
import com.tencent.mm.opensdk.modelbase.BaseResp;
import com.tencent.mm.opensdk.openapi.IWXAPI;
import com.tencent.mm.opensdk.openapi.IWXAPIEventHandler;
import com.tencent.mm.opensdk.openapi.WXAPIFactory;
import org.appplay.platformsdk.TMobileSDK;

public class WXPayEntryActivity extends Activity implements IWXAPIEventHandler {
    private static final String APP_ID = ReplacableConstants.WX_APPID_DEFAULT;
    private static final String TAG = "MicroMsg.SDKSample.WXPayEntryActivity";
    private IWXAPI api;

    public void onReq(BaseReq baseReq) {
    }

    @Override // android.app.Activity
    public void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        this.api = WXAPIFactory.createWXAPI(this, ReplacableConstants.WX_APPID_DEFAULT);
        this.api.handleIntent(getIntent(), this);
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        setIntent(intent);
        this.api.handleIntent(intent, this);
    }

    public void onResp(BaseResp baseResp) {
        Log.d("appplay.lib", "MiniPay WeChat onPayFinisherrCode:" + baseResp.errCode + "   errStr:" + baseResp.errStr);
        TMobileSDK.WeixinPayResult(baseResp.errCode);
        finish();
    }
}
