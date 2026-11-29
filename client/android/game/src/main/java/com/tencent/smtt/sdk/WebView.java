package com.tencent.smtt.sdk;

import android.content.Context;
import android.util.AttributeSet;

/* 已禁用: X5 内核 (com.tencent.smtt).
 * 本文件不是 X5 SDK 的一部分, 而是本地兼容壳. 三个布局 (base_browser_activity.xml / browser.xml /
 * activity_privacy_contract.xml) 仍以 com.tencent.smtt.sdk.WebView 声明控件类型, 布局按约束不改动,
 * 因此保留同名类, 让布局可以正常解析; 实现完全继承 android.webkit.WebView, 不含任何 X5 代码.
 * 业务代码不再引用本类, 一律使用 android.webkit.WebView.
 * 将来恢复 X5 时删除本文件, 由 X5 SDK 提供同名类.
 */
public class WebView extends android.webkit.WebView {
    public WebView(Context context) {
        super(context);
    }

    public WebView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public WebView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    public WebView(Context context, AttributeSet attributeSet, int i, int i2) {
        super(context, attributeSet, i, i2);
    }
}
