package com.minitech.miniworld.util;

import android.app.Dialog;
import android.content.Context;
import android.content.DialogInterface;
import android.os.Bundle;
import android.support.annotation.NonNull;
import android.support.annotation.Nullable;
import android.view.View;
import android.widget.TextView;

public class PermissionDialog extends Dialog {
    private String content;
    private String left_btn;
    private Event mEventAgree;
    private Event mEventDisagree;
    private String right_btn;
    private String title;
    private TextView tv_cancel;
    private TextView tv_content;
    private TextView tv_sure;
    private TextView tv_title;

    public interface Event {
        void onClick();
    }

    public PermissionDialog(@NonNull Context context) {
        super(context, 2131624127);
        this.title = "";
        this.left_btn = "取消";
        this.right_btn = "立即开启";
        this.content = "";
    }

    public PermissionDialog(@NonNull Context context, String str, String str2, String str3, String str4) {
        super(context, 2131624127);
        this.title = "";
        this.left_btn = "取消";
        this.right_btn = "立即开启";
        this.content = "";
        this.title = str;
        this.right_btn = str3;
        this.left_btn = str2;
        this.content = str4;
    }

    protected PermissionDialog(@NonNull Context context, boolean z, @Nullable DialogInterface.OnCancelListener onCancelListener) {
        super(context, z, onCancelListener);
        this.title = "";
        this.left_btn = "取消";
        this.right_btn = "立即开启";
        this.content = "";
    }

    @Override // android.app.Dialog
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        setContentView(2131296358);
        initWidge();
        refreshView();
        initEvent();
    }

    private void initWidge() {
        this.tv_title = (TextView) findViewById(2131166013);
        this.tv_sure = (TextView) findViewById(2131166012);
        this.tv_cancel = (TextView) findViewById(2131166010);
        this.tv_content = (TextView) findViewById(2131166011);
    }

    private void refreshView() {
        this.tv_title.setText(this.title);
        this.tv_title.setGravity(17);
        if ("".equals(this.left_btn)) {
            this.tv_cancel.setVisibility(8);
        } else {
            this.tv_cancel.setText(this.left_btn);
        }
        this.tv_sure.setText(this.right_btn);
        this.tv_content.setText(this.content);
    }

    private void initEvent() {
        this.tv_sure.setOnClickListener(new View.OnClickListener() { // from class: com.minitech.miniworld.util.PermissionDialog.1
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (PermissionDialog.this.mEventAgree != null) {
                    PermissionDialog.this.mEventAgree.onClick();
                }
                PermissionDialog.this.hide();
            }
        });
        this.tv_cancel.setOnClickListener(new View.OnClickListener() { // from class: com.minitech.miniworld.util.PermissionDialog.2
            @Override // android.view.View.OnClickListener
            public void onClick(View view) {
                if (PermissionDialog.this.mEventDisagree != null) {
                    PermissionDialog.this.mEventDisagree.onClick();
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
