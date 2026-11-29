package org.appplay.platformsdk;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - override: 父类型(stub)未声明该方法, 删除无效 @Override
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.app.Activity;
import android.content.Intent;
import android.os.Bundle;
import android.util.Log;
/* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay). 原 import 如下, 恢复时取消本注释块.
import com.tencent.mobileqq.openpay.api.IOpenApi;
import com.tencent.mobileqq.openpay.api.IOpenApiListener;
import com.tencent.mobileqq.openpay.api.OpenApiFactory;
import com.tencent.mobileqq.openpay.data.base.BaseResponse;
import com.tencent.mobileqq.openpay.data.pay.PayResponse;
*/

/* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay).
 * 回调页保留在清单里以免调用方找不到 Activity, 但不再实现 IOpenApiListener, 进入后直接按失败回传并结束,
 * 不残留空白页面.
 */
public class QQWalletCallbackActivity extends Activity {
    String appId = "0000000000";
    /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay)
    IOpenApi openApi;
    */

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay)
        this.openApi = OpenApiFactory.getInstance(this, this.appId);
        this.openApi.handleIntent(getIntent(), this);
        */
        Log.d("QQWalletCallbackActivity", "QQ 钱包已禁用, 回调页直接按失败返回");
        TMobileSDK.QQPayResult(-1);
        finish();
    }

    @Override // android.app.Activity
    protected void onNewIntent(Intent intent) {
        super.onNewIntent(intent);
        setIntent(intent);
        /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay)
        this.openApi.handleIntent(intent, this);
        */
        Log.d("QQWalletCallbackActivity", "QQ 钱包已禁用, onNewIntent 直接按失败返回");
        TMobileSDK.QQPayResult(-1);
        finish();
    }

    /* 已禁用: QQ 钱包 SDK (com.tencent.mobileqq.openpay). 原回调解析依赖 BaseResponse / PayResponse.
    public void onOpenResponse(BaseResponse baseResponse) {
        int i;
        if (baseResponse != null && (baseResponse instanceof PayResponse)) {
            PayResponse payResponse = (PayResponse) baseResponse;
            if (!payResponse.isSuccess() || payResponse.isPayByWeChat()) {
                i = -1;
            } else {
                i = 0;
            }
        } else {
            i = -1;
        }
        TMobileSDK.QQPayResult(i);
        finish();
    }
    */
}
