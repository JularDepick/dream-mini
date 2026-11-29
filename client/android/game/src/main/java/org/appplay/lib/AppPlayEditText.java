package org.appplay.lib;

import android.content.Context;
import android.util.AttributeSet;
import android.view.KeyEvent;
import android.widget.EditText;

public class AppPlayEditText extends EditText {
    private AppPlayGLView mView;

    public AppPlayEditText(Context context) {
        super(context);
    }

    public AppPlayEditText(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
    }

    public AppPlayEditText(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
    }

    public void SetGLView(AppPlayGLView appPlayGLView) {
        this.mView = appPlayGLView;
    }

    @Override // android.widget.TextView, android.view.View, android.view.KeyEvent.Callback
    public boolean onKeyDown(int i, KeyEvent keyEvent) {
        super.onKeyDown(i, keyEvent);
        if (i != 4) {
            return true;
        }
        setVisibility(8);
        this.mView.requestFocus();
        return true;
    }
}
