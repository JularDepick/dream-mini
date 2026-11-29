package com.minitech.miniworld.util;

import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.os.Bundle;
import android.support.annotation.NonNull;
import android.support.annotation.Nullable;
import android.text.SpannableStringBuilder;
import android.text.method.LinkMovementMethod;
import android.text.style.ClickableSpan;
import android.text.style.ForegroundColorSpan;
import android.text.style.UnderlineSpan;
import android.view.View;
import android.widget.Button;
import android.widget.TextView;
import com.minitech.miniworld.PrivacyContractActivity;

public class PrivacyDialog extends Dialog {
    private static final String info = "尊敬的用户，你好\n为了加强对您个人信息的保护，根据最新法律法规要求，我们更新了隐私政策，请您仔细阅读并确认《隐私政策》（特别是加粗或下划线标注的内容），我们将严格按照政策内容使用和保护您的个人信息，为您提供更好的服务，感谢您的使用。";
    private Button mBtnNegative;
    private Button mBtnPositive;
    private Event mEventAgree;
    private Event mEventDisagree;
    private TextView mTvMessage;
    private TextView mTvTitile;

    public interface Event {
        void onClick();
    }

    public PrivacyDialog(@NonNull Context context) {
        super(context, 2131624127);
    }

    public PrivacyDialog(@NonNull Context context, int i) {
        super(context, 2131624127);
    }

    protected PrivacyDialog(@NonNull Context context, boolean z, @Nullable DialogInterface.OnCancelListener onCancelListener) {
        super(context, z, onCancelListener);
    }

    @Override // android.app.Dialog
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(2131296359);
        initWidge();
        refreshView();
        initEvent();
    }

    private void initWidge() {
        this.mTvTitile = (TextView) findViewById(2131165811);
        this.mTvMessage = (TextView) findViewById(2131165604);
        this.mBtnPositive = (Button) findViewById(2131165733);
        this.mBtnNegative = (Button) findViewById(2131165721);
    }

    private void refreshView() {
        SpannableStringBuilder spannableStringBuilder = new SpannableStringBuilder("尊敬的用户，你好\n为了加强对您个人信息的保护，根据最新法律法规要求，我们更新了隐私政策，请您仔细阅读并确认《隐私政策》（特别是加粗或下划线标注的内容），我们将严格按照政策内容使用和保护您的个人信息，为您提供更好的服务，感谢您的使用。");
        ClickableSpan clickableSpan = new ClickableSpan() { // from class: com.minitech.miniworld.util.PrivacyDialog.1
            @Override // android.text.style.ClickableSpan
            public void onClick(@NonNull View view) {
                PrivacyContractActivity.show(PrivacyDialog.this.getContext());
            }
        };
        int iIndexOf = "尊敬的用户，你好\n为了加强对您个人信息的保护，根据最新法律法规要求，我们更新了隐私政策，请您仔细阅读并确认《隐私政策》（特别是加粗或下划线标注的内容），我们将严格按照政策内容使用和保护您的个人信息，为您提供更好的服务，感谢您的使用。".indexOf("《");
        int iIndexOf2 = "尊敬的用户，你好\n为了加强对您个人信息的保护，根据最新法律法规要求，我们更新了隐私政策，请您仔细阅读并确认《隐私政策》（特别是加粗或下划线标注的内容），我们将严格按照政策内容使用和保护您的个人信息，为您提供更好的服务，感谢您的使用。".indexOf("》") + 1;
        spannableStringBuilder.setSpan(clickableSpan, iIndexOf, iIndexOf2, 18);
        spannableStringBuilder.setSpan(new ForegroundColorSpan(-65536), iIndexOf, iIndexOf2, 18);
        spannableStringBuilder.setSpan(new UnderlineSpan(), iIndexOf, iIndexOf2, 18);
        this.mTvTitile.setText("个人信息保护引导");
        this.mTvMessage.setMovementMethod(LinkMovementMethod.getInstance());
        this.mTvMessage.setText(spannableStringBuilder);
        this.mBtnPositive.setText("同意，继续使用");
        this.mBtnNegative.setText("不同意，退出游戏");
    }

    private void initEvent() {
        this.mBtnPositive.setOnClickListener(new View.OnClickListener() { // from class: com.minitech.miniworld.util.PrivacyDialog.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (PrivacyDialog.this.mEventAgree != null) {
                    PrivacyDialog.this.mEventAgree.onClick();
                }
                PrivacyDialog.this.hide();
            }
        });
        this.mBtnNegative.setOnClickListener(new View.OnClickListener() { // from class: com.minitech.miniworld.util.PrivacyDialog.3
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (PrivacyDialog.this.mEventDisagree != null) {
                    PrivacyDialog.this.mEventDisagree.onClick();
                }
            }
        });
    }

    public void setEventAgree(Event event) {
        this.mEventAgree = event;
    }

    public void setEventDisagree(Event event) {
        this.mEventDisagree = event;
    }
}
