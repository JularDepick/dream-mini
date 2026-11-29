/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - package: jadx 自造 defpackage, 还原默认包
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */
import android.annotation.SuppressLint;
import android.app.Activity;
import android.app.ActivityManager;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.opengl.GLSurfaceView;
import android.os.AsyncTask;
import android.text.TextUtils;
import com.firstopenglproject.android.FirstOpenGLProjectRenderer;
import io.github.julardepick.dream.mini.game.R;
import java.io.File;
import java.io.InputStream;

@SuppressLint({"StaticFieldLeak"})
@Deprecated
final class GenerateModelTask extends AsyncTask<Void, Void, GLSurfaceView.Renderer> {
    private static final String TAG = "GenerateModelTask";
    private Activity activity;
    private InputStream inputStream;
    private int previewStringId;
    private Bitmap textureBitmap;
    private String textureFilePath;

    @Override // android.os.AsyncTask
    protected void onCancelled() {
    }

    @Override // android.os.AsyncTask
    protected void onPreExecute() {
    }

    @Deprecated
    GenerateModelTask(Activity activity, InputStream inputStream) {
        this.activity = activity;
        this.inputStream = inputStream;
    }

    private GenerateModelTask(Activity activity, String str, int i, boolean z) {
        this.activity = activity;
        this.previewStringId = i;
        if (!z) {
            this.textureFilePath = str;
            return;
        }
        try {
            this.textureBitmap = BitmapFactory.decodeStream(activity.getResources().getAssets().open(str));
        } catch (Throwable unused) {
            this.textureBitmap = BitmapFactory.decodeResource(activity.getResources(), R.raw.arcamera_texture_default_ar_skin);
        }
    }

    private GenerateModelTask(Activity activity, String str, int i) {
        this.activity = activity;
        this.previewStringId = i;
        if (TextUtils.isEmpty(str)) {
            this.textureBitmap = BitmapFactory.decodeResource(activity.getResources(), R.raw.arcamera_texture_default_ar_skin);
        } else {
            this.textureFilePath = str;
        }
    }

    @Deprecated
    GenerateModelTask(Activity activity, Bitmap bitmap) {
        this.activity = activity;
        this.textureBitmap = bitmap;
    }

    private GenerateModelTask(Activity activity, Bitmap bitmap, int i) {
        this.activity = activity;
        this.textureBitmap = bitmap;
        this.previewStringId = i;
    }

    @Override // android.os.AsyncTask
    public GLSurfaceView.Renderer doInBackground(Void... voidArr) {
        if (this.inputStream != null) {
            return new FirstOpenGLProjectRenderer(this.activity, BitmapFactory.decodeStream(this.inputStream));
        }
        if (this.textureBitmap != null) {
            return new FirstOpenGLProjectRenderer(this.activity, this.textureBitmap);
        }
        if (!TextUtils.isEmpty(this.textureFilePath) && new File(this.textureFilePath).exists()) {
            return new FirstOpenGLProjectRenderer(this.activity, this.textureFilePath);
        }
        return new FirstOpenGLProjectRenderer(this.activity, R.raw.arcamera_texture_default_ar_skin);
    }

    @Override // android.os.AsyncTask
    public void onPostExecute(GLSurfaceView.Renderer renderer) {
        int i = ((ActivityManager) this.activity.getSystemService("activity")).getDeviceConfigurationInfo().reqGlEsVersion;
    }
}
