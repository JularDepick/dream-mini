package com.firstopenglproject.obj;

/*
 * 展开后的绘制数据: 每个三角形 3 个角点, 每个角点 3 个位置分量, 3 个法线分量, 2 个纹理分量.
 * 与 glDrawArrays(GL_TRIANGLES) 配套使用, 不带索引缓冲.
 */
public final class ObjMeshData {

    private final float[] vertices;
    private final float[] normals;
    private final float[] textureCoordinates;

    ObjMeshData(float[] vertices, float[] normals, float[] textureCoordinates) {
        this.vertices = vertices;
        this.normals = normals;
        this.textureCoordinates = textureCoordinates;
    }

    public float[] getVertices() {
        return this.vertices;
    }

    public float[] getNormals() {
        return this.normals;
    }

    public float[] getTextureCoordinates() {
        return this.textureCoordinates;
    }

    public int getVertexCount() {
        return this.vertices.length / 3;
    }
}
