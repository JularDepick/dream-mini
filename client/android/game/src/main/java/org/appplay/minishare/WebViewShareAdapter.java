package org.appplay.minishare;

import android.content.Context;
import android.os.Bundle;
import android.view.LayoutInflater;
import android.view.View;
import android.view.ViewGroup;
import android.widget.BaseAdapter;
import android.widget.ImageView;
import android.widget.TextView;
import io.github.julardepick.dream.mini.game.R;
import java.util.ArrayList;
import java.util.List;

public class WebViewShareAdapter extends BaseAdapter {
    private Context context;
    private Bundle mShareParams;
    private OnWebViewShareListener onWebViewShareListener;
    private List<Integer> resIdList = new ArrayList();
    private List<String> platformList = new ArrayList();

    @Override // android.widget.Adapter
    public long getItemId(int i) {
        return i;
    }

    public WebViewShareAdapter(Context context) {
        this.context = context;
    }

    public WebViewShareAdapter setOnWebViewShareListener(OnWebViewShareListener onWebViewShareListener) {
        this.onWebViewShareListener = onWebViewShareListener;
        return this;
    }

    public WebViewShareAdapter setShareParams(Bundle bundle) {
        this.mShareParams = bundle;
        return this;
    }

    public WebViewShareAdapter setPlatforms(String[] strArr) {
        if (this.resIdList == null) {
            this.resIdList = new ArrayList();
        }
        if (this.platformList == null) {
            this.platformList = new ArrayList();
        }
        this.resIdList.clear();
        this.platformList.clear();
        for (int i = 0; i < strArr.length; i++) {
            if (strArr[i].equals("fx_qq")) {
                this.resIdList.add(Integer.valueOf(R.drawable.ic_share_qq));
                this.platformList.add(strArr[i]);
            } else if (strArr[i].equals("fx_wx")) {
                this.resIdList.add(Integer.valueOf(R.drawable.ic_share_wechat));
                this.platformList.add(strArr[i]);
            } else if (strArr[i].equals("fx_wb")) {
                this.resIdList.add(Integer.valueOf(R.drawable.ic_share_weibo));
                this.platformList.add(strArr[i]);
            } else if (strArr[i].equals("fx_pyq")) {
                this.resIdList.add(Integer.valueOf(R.drawable.ic_share_moments));
                this.platformList.add(strArr[i]);
            } else if (strArr[i].equals("fx_qqkj")) {
                this.resIdList.add(Integer.valueOf(R.drawable.ic_share_qzone));
                this.platformList.add(strArr[i]);
            }
        }
        return this;
    }

    @Override // android.widget.Adapter
    public int getCount() {
        if (this.resIdList != null) {
            return this.resIdList.size();
        }
        return 0;
    }

    @Override // android.widget.Adapter
    public Object getItem(int i) {
        return this.resIdList.get(i);
    }

    @Override // android.widget.Adapter
    public View getView(int i, View view, ViewGroup viewGroup) {
        ViewHolder viewHolder;
        if (view == null) {
            view = LayoutInflater.from(this.context).inflate(R.layout.webview_share_recycler_item, viewGroup, false);
            viewHolder = new ViewHolder(view);
            view.setTag(viewHolder);
        } else {
            viewHolder = (ViewHolder) view.getTag();
        }
        viewHolder.img.setImageResource(this.resIdList.get(i).intValue());
        final String str = this.platformList.get(i);
        if (viewHolder.layout != null) {
            viewHolder.layout.setOnClickListener(new View.OnClickListener() { // from class: org.appplay.minishare.WebViewShareAdapter.1
                @Override // android.view.View.OnClickListener
                public void onClick(View view2) {
                    if (WebViewShareAdapter.this.onWebViewShareListener != null) {
                        WebViewShareAdapter.this.onWebViewShareListener.onWebViewShareClick(str, WebViewShareAdapter.this.mShareParams);
                    }
                }
            });
        }
        return view;
    }

    static class ViewHolder {
        ImageView img;
        View layout;
        TextView tv;

        ViewHolder(View view) {
            this.layout = view.findViewById(R.id.webview_share_layout_recycler_item);
            this.img = (ImageView) view.findViewById(R.id.webview_share_img);
            this.tv = (TextView) view.findViewById(R.id.webview_share_tv);
        }
    }
}
