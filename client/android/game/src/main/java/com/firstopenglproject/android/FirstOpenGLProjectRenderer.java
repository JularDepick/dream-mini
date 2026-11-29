package com.firstopenglproject.android;


/*
 * 反编译标注 (乙类: jadx 1.5.7 缺陷的绕法, 见 temp/trials/own-java/v2/REPORT.md 第六节):
 *   - int-div: 原 dex 为浮点除法, jadx 还原成整型除法(丙类, 必须修)
 * 修改记录: temp/trials/own-java/v2/repairs.csv
 */

import android.content.Context;
import android.graphics.Bitmap;
import android.graphics.BitmapFactory;
import android.graphics.Matrix;
import android.opengl.GLES20;
import android.opengl.GLSurfaceView;
import android.opengl.GLUtils;
import android.os.AsyncTask;
import com.firstopenglproject.android.util.ShaderHelper;
import com.firstopenglproject.android.util.TextResourceReader;
import com.firstopenglproject.obj.ObjMeshData;
import com.firstopenglproject.obj.ObjModel;
import com.firstopenglproject.obj.ObjParser;
import io.github.julardepick.dream.mini.game.R;
import java.io.File;
import java.io.FileInputStream;
import java.io.IOException;
import java.io.InputStream;
import java.nio.Buffer;
import java.nio.ByteBuffer;
import java.nio.ByteOrder;
import java.nio.FloatBuffer;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.opengles.GL10;

public class FirstOpenGLProjectRenderer implements GLSurfaceView.Renderer {
    private static final int BYTES_PER_FLOAT = 4;
    private static final int COLOR_COMPONENT_COUNT = 3;
    private static FloatBuffer NormalBuffer = null;
    private static final int POSITION_COMPONENT_COUNT = 4;
    private static final int STRIDE = 28;
    private static FloatBuffer TextureBuffer;
    private static FloatBuffer VertexBuffer;
    private static int VertexCount;
    private int aNormalHandle;
    private int aPositionHandle;
    private int aTextureCoordHandle;
    private final Context context;
    private final float[] modelMatrix;
    private int program;
    private final float[] projectionMatrix;
    private int rawId;
    private Bitmap textureBitmap;
    private int textureId;
    private String texturePath;
    private int uLightLocationHandle;
    private int uMVPMatrixHandle;
    private int uMatrixHandle;
    private int uTextureHandle;

    public static Bitmap invertUpsideDown(Bitmap bitmap) {
        if (bitmap == null) {
            return null;
        }
        Matrix matrix = new Matrix();
        matrix.preScale(1.0f, -1.0f);
        return Bitmap.createBitmap(bitmap, 0, 0, bitmap.getWidth(), bitmap.getHeight(), matrix, true);
    }

    public static void loadObj2Buffer(Context context) {
        new AsyncTask<Context, Void, Void>() { // from class: com.firstopenglproject.android.FirstOpenGLProjectRenderer.1
            @Override // android.os.AsyncTask
            public Void doInBackground(Context... contextArr) {
                ObjMeshData meshData;
                if (contextArr == null || contextArr.length <= 0) {
                    return null;
                }
                try {
                    ObjModel objModel = ObjParser.parse(contextArr[0].getResources().openRawResource(R.raw.luomo02));
                    objModel.normalizeAndCenter();
                    meshData = objModel.toDrawArrays();
                } catch (Throwable unused) {
                    meshData = null;
                }
                if (meshData == null) {
                    return null;
                }
                float[] vertices = meshData.getVertices();
                FirstOpenGLProjectRenderer.VertexCount = vertices.length / 3;
                FirstOpenGLProjectRenderer.VertexBuffer = ByteBuffer.allocateDirect(vertices.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();
                FirstOpenGLProjectRenderer.VertexBuffer.put(vertices);
                float[] normals = meshData.getNormals();
                FirstOpenGLProjectRenderer.NormalBuffer = ByteBuffer.allocateDirect(normals.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();
                FirstOpenGLProjectRenderer.NormalBuffer.put(normals);
                float[] textureCoordinates = meshData.getTextureCoordinates();
                FirstOpenGLProjectRenderer.TextureBuffer = ByteBuffer.allocateDirect(textureCoordinates.length * 4).order(ByteOrder.nativeOrder()).asFloatBuffer();
                FirstOpenGLProjectRenderer.TextureBuffer.put(textureCoordinates);
                return null;
            }
        }.execute(context);
    }

    public FirstOpenGLProjectRenderer(Context context, int i) {
        this(context);
        this.rawId = i;
    }

    public FirstOpenGLProjectRenderer(Context context, String str) {
        this(context);
        this.texturePath = str;
    }

    public FirstOpenGLProjectRenderer(Context context, Bitmap bitmap) {
        this(context);
        this.textureBitmap = bitmap;
    }

    private FirstOpenGLProjectRenderer(Context context) {
        this.projectionMatrix = new float[16];
        this.modelMatrix = new float[16];
        this.context = context;
        try {
            if (VertexBuffer != null) {
                VertexBuffer.position(0);
            }
            if (NormalBuffer != null) {
                NormalBuffer.position(0);
            }
            if (TextureBuffer != null) {
                TextureBuffer.position(0);
            }
        } catch (Exception unused) {
        }
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onSurfaceCreated(GL10 gl10, EGLConfig eGLConfig) {
        GLES20.glClearColor(0.0f, 0.0f, 0.0f, 0.0f);
        UseProgram();
        this.aPositionHandle = GLES20.glGetAttribLocation(this.program, "a_Position");
        this.aNormalHandle = GLES20.glGetAttribLocation(this.program, "a_Normal");
        this.aTextureCoordHandle = GLES20.glGetAttribLocation(this.program, "a_TextureCoord");
        this.uTextureHandle = GLES20.glGetAttribLocation(this.program, "u_Texture");
        this.uLightLocationHandle = GLES20.glGetAttribLocation(this.program, "u_LightLocation");
        this.uMatrixHandle = GLES20.glGetUniformLocation(this.program, "u_Matrix");
        this.uMVPMatrixHandle = GLES20.glGetUniformLocation(this.program, "u_MVPMatrix");
        GLES20.glVertexAttribPointer(this.aPositionHandle, 3, 5126, false, 0, (Buffer) VertexBuffer);
        GLES20.glVertexAttribPointer(this.aNormalHandle, 3, 5126, false, 0, (Buffer) NormalBuffer);
        GLES20.glVertexAttribPointer(this.aTextureCoordHandle, 2, 5126, false, 0, (Buffer) TextureBuffer);
        GLES20.glEnableVertexAttribArray(this.aPositionHandle);
        GLES20.glEnableVertexAttribArray(this.aNormalHandle);
        GLES20.glEnableVertexAttribArray(this.aTextureCoordHandle);
        initTexture();
        GLES20.glUniform1i(this.uTextureHandle, 0);
        GLES20.glActiveTexture(33984);
        GLES20.glBindTexture(3553, this.textureId);
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onSurfaceChanged(GL10 gl10, int i, int i2) {
        GLES20.glViewport(0, 0, i, i2);
        MatrixHelper.perspectiveM(this.projectionMatrix, 25.0f, (float) i / (float) i2, 1.0f, 10.0f);
        android.opengl.Matrix.setIdentityM(this.modelMatrix, 0);
        android.opengl.Matrix.translateM(this.modelMatrix, 0, 0.0f, 0.0f, -3.0f);
        android.opengl.Matrix.rotateM(this.modelMatrix, 0, 0.0f, 0.0f, 1.0f, 0.0f);
        float[] fArr = new float[16];
        android.opengl.Matrix.multiplyMM(fArr, 0, this.projectionMatrix, 0, this.modelMatrix, 0);
        System.arraycopy(fArr, 0, this.projectionMatrix, 0, fArr.length);
    }

    @Override // android.opengl.GLSurfaceView.Renderer
    public void onDrawFrame(GL10 gl10) {
        GLES20.glClear(16384);
        GLES20.glUniform3f(this.uLightLocationHandle, 0.0f, 0.0f, 10.0f);
        GLES20.glUniformMatrix4fv(this.uMatrixHandle, 1, false, this.projectionMatrix, 0);
        GLES20.glUniformMatrix4fv(this.uMVPMatrixHandle, 1, false, this.projectionMatrix, 0);
        GLES20.glDrawArrays(4, 0, VertexCount);
    }

    public void UseProgram() {
        this.program = ShaderHelper.linkProgram(ShaderHelper.compileVertexShader(TextResourceReader.readTextFileFromResource(this.context, R.raw.simple_vertex_shader)), ShaderHelper.compileFragmentShader(TextResourceReader.readTextFileFromResource(this.context, R.raw.simple_fragment_shader)));
        ShaderHelper.validateProgram(this.program);
        GLES20.glUseProgram(this.program);
    }

    public void initTexture() {
        InputStream inputStreamOpenRawResource;
        int[] iArr = new int[1];
        GLES20.glGenTextures(1, iArr, 0);
        this.textureId = iArr[0];
        GLES20.glBindTexture(3553, this.textureId);
        GLES20.glTexParameterf(3553, 10241, 9728.0f);
        GLES20.glTexParameterf(3553, 10240, 9729.0f);
        GLES20.glTexParameterf(3553, 10242, 33071.0f);
        GLES20.glTexParameterf(3553, 10243, 33071.0f);
        Bitmap bitmap = this.textureBitmap;
        if (bitmap == null) {
            try {
                if (this.rawId != 0) {
                    inputStreamOpenRawResource = this.context.getResources().openRawResource(this.rawId);
                } else {
                    inputStreamOpenRawResource = new FileInputStream(new File(this.texturePath));
                }
            } catch (Throwable unused) {
                inputStreamOpenRawResource = this.context.getResources().openRawResource(R.raw.arcamera_texture_default_ar_skin);
            }
            try {
                Bitmap bitmapDecodeStream = BitmapFactory.decodeStream(inputStreamOpenRawResource);
                try {
                    inputStreamOpenRawResource.close();
                } catch (IOException e) {
                    e.printStackTrace();
                }
                bitmap = bitmapDecodeStream;
            } catch (Throwable th) {
                try {
                    inputStreamOpenRawResource.close();
                } catch (IOException e2) {
                    e2.printStackTrace();
                }
                throw th;
            }
        }
        Bitmap bitmapInvertUpsideDown = invertUpsideDown(bitmap);
        if (bitmapInvertUpsideDown == null) {
            return;
        }
        GLUtils.texImage2D(3553, 0, bitmapInvertUpsideDown, 0);
        bitmap.recycle();
        bitmapInvertUpsideDown.recycle();
    }
}
