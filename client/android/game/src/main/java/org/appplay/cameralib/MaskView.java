package org.appplay.cameralib;

import android.content.Context;
import android.content.res.TypedArray;
import android.graphics.Canvas;
import android.graphics.Paint;
import android.graphics.Rect;
import android.util.AttributeSet;
import android.widget.ImageView;
import io.github.julardepick.dream.mini.game.R;

public class MaskView extends ImageView {
    private static final int DEFAULT_AREA_BG_ALPHA = 120;
    private static final int DEFAULT_AREA_BG_COLOR = -16777216;
    private static final int DEFAULT_LINE_ALPHA = 30;
    private static final int DEFAULT_LINE_COLOR = -1;
    private static final int DEFAULT_LINE_STROKE = 1;
    private int areaBgAlpha;
    private int areaBgColor;
    private int height;
    private int lineAlpha;
    private int lineColor;
    private int lineStroke;
    private Paint mAreaPaint;
    private Rect mCenterRect;
    private Paint mLinePaint;
    private int width;

    public MaskView(Context context) {
        super(context);
        this.mCenterRect = null;
        init(context, null, 0);
    }

    public MaskView(Context context, AttributeSet attributeSet) {
        super(context, attributeSet);
        this.mCenterRect = null;
        init(context, attributeSet, 0);
    }

    public MaskView(Context context, AttributeSet attributeSet, int i) {
        super(context, attributeSet, i);
        this.mCenterRect = null;
        init(context, attributeSet, i);
    }

    private void init(Context context, AttributeSet attributeSet, int i) {
        TypedArray typedArrayObtainStyledAttributes = context.obtainStyledAttributes(attributeSet, R.styleable.cameView_MaskView, i, 0);
        this.lineColor = typedArrayObtainStyledAttributes.getColor(3, -1);
        this.lineStroke = typedArrayObtainStyledAttributes.getDimensionPixelOffset(4, 1);
        this.lineAlpha = typedArrayObtainStyledAttributes.getInt(2, 30);
        this.areaBgColor = typedArrayObtainStyledAttributes.getColor(1, -16777216);
        this.areaBgAlpha = typedArrayObtainStyledAttributes.getInt(0, 120);
        initPaint();
    }

    private void initPaint() {
        this.mLinePaint = new Paint(1);
        this.mLinePaint.setColor(this.lineColor);
        this.mLinePaint.setStyle(Paint.Style.STROKE);
        this.mLinePaint.setStrokeWidth(this.lineStroke);
        this.mLinePaint.setAlpha(this.lineAlpha);
        this.mAreaPaint = new Paint(1);
        this.mAreaPaint.setColor(this.areaBgColor);
        this.mAreaPaint.setStyle(Paint.Style.FILL);
        this.mAreaPaint.setAlpha(this.areaBgAlpha);
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onMeasure(int i, int i2) {
        super.onMeasure(i, i2);
        this.width = getMeasuredWidth();
        this.height = getMeasuredHeight();
    }

    @Override // android.widget.ImageView, android.view.View
    protected void onDraw(Canvas canvas) {
        if (this.mCenterRect == null) {
            return;
        }
        canvas.drawRect(0.0f, 0.0f, this.width, this.mCenterRect.top, this.mAreaPaint);
        canvas.drawRect(0.0f, this.mCenterRect.top, this.mCenterRect.left - 1, this.mCenterRect.bottom + 1, this.mAreaPaint);
        canvas.drawRect(0.0f, this.mCenterRect.bottom + 1, this.width, this.height, this.mAreaPaint);
        canvas.drawRect(this.mCenterRect.right + 1, this.mCenterRect.top, this.width, this.mCenterRect.bottom + 1, this.mAreaPaint);
        canvas.drawRect(this.mCenterRect, this.mLinePaint);
        super.onDraw(canvas);
    }

    public void setCenterRect(Rect rect) {
        this.mCenterRect = rect;
        postInvalidate();
    }
}
