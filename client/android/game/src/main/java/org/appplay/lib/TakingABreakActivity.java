package org.appplay.lib;

import android.app.Activity;
import android.os.Bundle;
import android.os.Handler;
import android.util.Log;
import io.github.julardepick.dream.mini.game.R;

public class TakingABreakActivity extends Activity {
    private static final String TAG = "TakingABreakActivity";
    private final Handler mHandler = new Handler();

    @Override // android.app.Activity
    protected void onCreate(Bundle bundle) {
        super.onCreate(bundle);
        requestWindowFeature(1);
        setContentView(R.layout.activity_taking_a_break);
    }

    @Override // android.app.Activity
    protected void onPostResume() {
        Log.i("TakingABreakActivity", "onPostResume(): ");
        super.onPostResume();
        this.mHandler.postDelayed(new Runnable() { // from class: org.appplay.lib.TakingABreakActivity.1
            @Override // java.lang.Runnable
            public void run() {
                Log.i("TakingABreakActivity", "onPostResume#run(): ");
                TakingABreakActivity takingABreakActivity = TakingABreakActivity.this;
                takingABreakActivity.setResult(-1);
                takingABreakActivity.finish();
            }
        }, 250L);
    }
}
