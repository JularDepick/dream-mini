package com.firstopenglproject.obj;

/*
 * 解析后的 OBJ 模型: 顶点池加面表, 每个角点记录 顶点/纹理/法线 下标 (-1 表示该面没有对应属性).
 *
 * 变换与展开语义对齐原 org.obj2openjl 的 normalize().center().getDataForGLDrawArrays():
 *   - 包围盒只统计被面引用的顶点;
 *   - normalize 取三个轴向最大边长, 按 1/最大边长 等比缩放;
 *   - center 减去缩放后包围盒中心;
 *   - 展开结果按 面顺序 -> 角点顺序 输出无索引 float 数组, 供 glDrawArrays 使用.
 */
public final class ObjModel {

    private static final float[] EMPTY_BOUNDING_BOX = new float[] { 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f };

    private final float[] positions;
    private final float[] textureCoordinates;
    private final float[] normals;
    private final int[] cornerVertex;
    private final int[] cornerTexture;
    private final int[] cornerNormal;
    private final int[] faceStart;
    private final String[] faceGroup;
    private final String[] faceMaterial;

    ObjModel(float[] positions, float[] textureCoordinates, float[] normals, int[] cornerVertex, int[] cornerTexture,
            int[] cornerNormal, int[] faceStart, String[] faceGroup, String[] faceMaterial) {
        this.positions = positions;
        this.textureCoordinates = textureCoordinates;
        this.normals = normals;
        this.cornerVertex = cornerVertex;
        this.cornerTexture = cornerTexture;
        this.cornerNormal = cornerNormal;
        this.faceStart = faceStart;
        this.faceGroup = faceGroup;
        this.faceMaterial = faceMaterial;
    }

    public int getVertexCount() {
        return this.positions.length / 3;
    }

    public int getTextureCoordinateCount() {
        return this.textureCoordinates.length / 2;
    }

    public int getNormalCount() {
        return this.normals.length / 3;
    }

    public int getFaceCount() {
        return this.faceStart.length - 1;
    }

    public int getCornerCount() {
        return this.cornerVertex.length;
    }

    public int getFaceCornerCount(int face) {
        return this.faceStart[face + 1] - this.faceStart[face];
    }

    public int getCornerVertexIndex(int corner) {
        return this.cornerVertex[corner];
    }

    public int getCornerTextureIndex(int corner) {
        return this.cornerTexture[corner];
    }

    public int getCornerNormalIndex(int corner) {
        return this.cornerNormal[corner];
    }

    public String getFaceGroup(int face) {
        return this.faceGroup[face];
    }

    public String getFaceMaterial(int face) {
        return this.faceMaterial[face];
    }

    /* 返回内部顶点池, 3 个 float 一个顶点, 只读使用. */
    public float[] getPositions() {
        return this.positions;
    }

    /* 返回内部纹理坐标池, 2 个 float 一个坐标, 只读使用. */
    public float[] getTextureCoordinates() {
        return this.textureCoordinates;
    }

    /* 返回内部法线池, 3 个 float 一个法线, 只读使用. */
    public float[] getNormals() {
        return this.normals;
    }

    /* 返回 {minX, maxX, minY, maxY, minZ, maxZ}, 只统计被面引用的顶点. */
    public float[] getBoundingBox() {
        float[] box = this.computeBoundingBox();
        float[] result = new float[box.length];
        System.arraycopy(box, 0, result, 0, box.length);
        return result;
    }

    public void normalizeAndCenter() {
        float[] box = this.computeBoundingBox();
        float lengthX = box[1] - box[0];
        float lengthY = box[3] - box[2];
        float lengthZ = box[5] - box[4];
        float maxLength = lengthX;
        if (lengthY > maxLength) {
            maxLength = lengthY;
        }
        if (lengthZ > maxLength) {
            maxLength = lengthZ;
        }
        float scale = maxLength == 0.0f ? 1.0f : 1.0f / maxLength;
        for (int i = 0; i < this.positions.length; i++) {
            this.positions[i] *= scale;
        }
        for (int i = 0; i < box.length; i++) {
            box[i] *= scale;
        }
        float centerX = (box[0] + box[1]) / 2.0f;
        float centerY = (box[2] + box[3]) / 2.0f;
        float centerZ = (box[4] + box[5]) / 2.0f;
        for (int i = 0; i < this.positions.length; i += 3) {
            this.positions[i] -= centerX;
            this.positions[i + 1] -= centerY;
            this.positions[i + 2] -= centerZ;
        }
    }

    public ObjMeshData toDrawArrays() {
        return this.toDrawArrays(true);
    }

    /*
     * triangulate 为 true 时按扇形三角化多边形面 (n 边形拆成 n - 2 个三角形);
     * 为 false 时保留原样, 一个面直接展开成它的全部角点 (与原 obj2openjl 的 DrawArrays 输出一致).
     */
    public ObjMeshData toDrawArrays(boolean triangulate) {
        int faceCount = this.getFaceCount();
        int emittedCorners = 0;
        for (int face = 0; face < faceCount; face++) {
            int corners = this.getFaceCornerCount(face);
            if (corners < 3) {
                continue;
            }
            emittedCorners += triangulate && corners > 3 ? 3 * (corners - 2) : corners;
        }
        float[] outPositions = new float[emittedCorners * 3];
        float[] outNormals = new float[emittedCorners * 3];
        float[] outTextureCoordinates = new float[emittedCorners * 2];
        int positionCursor = 0;
        int textureCursor = 0;
        for (int face = 0; face < faceCount; face++) {
            int start = this.faceStart[face];
            int corners = this.getFaceCornerCount(face);
            if (corners < 3) {
                continue;
            }
            if (!triangulate || corners == 3) {
                for (int i = 0; i < corners; i++) {
                    positionCursor = this.writeCorner(start + i, outPositions, outNormals, positionCursor);
                    textureCursor = this.writeTexture(start + i, outTextureCoordinates, textureCursor);
                }
                continue;
            }
            for (int i = 1; i < corners - 1; i++) {
                positionCursor = this.writeCorner(start, outPositions, outNormals, positionCursor);
                textureCursor = this.writeTexture(start, outTextureCoordinates, textureCursor);
                positionCursor = this.writeCorner(start + i, outPositions, outNormals, positionCursor);
                textureCursor = this.writeTexture(start + i, outTextureCoordinates, textureCursor);
                positionCursor = this.writeCorner(start + i + 1, outPositions, outNormals, positionCursor);
                textureCursor = this.writeTexture(start + i + 1, outTextureCoordinates, textureCursor);
            }
        }
        return new ObjMeshData(outPositions, outNormals, outTextureCoordinates);
    }

    /* 写入一个角点的 3 个位置分量与 3 个法线分量; 缺法线时补 0, 保证与顶点数组对齐. */
    private int writeCorner(int corner, float[] outPositions, float[] outNormals, int cursor) {
        int vertex = this.cornerVertex[corner] * 3;
        outPositions[cursor] = this.positions[vertex];
        outPositions[cursor + 1] = this.positions[vertex + 1];
        outPositions[cursor + 2] = this.positions[vertex + 2];
        int normalIndex = this.cornerNormal[corner];
        if (normalIndex >= 0) {
            int normal = normalIndex * 3;
            outNormals[cursor] = this.normals[normal];
            outNormals[cursor + 1] = this.normals[normal + 1];
            outNormals[cursor + 2] = this.normals[normal + 2];
        }
        return cursor + 3;
    }

    /* 写入一个角点的 2 个纹理分量; 缺纹理坐标时补 0. */
    private int writeTexture(int corner, float[] outTextureCoordinates, int cursor) {
        int textureIndex = this.cornerTexture[corner];
        if (textureIndex >= 0) {
            int texture = textureIndex * 2;
            outTextureCoordinates[cursor] = this.textureCoordinates[texture];
            outTextureCoordinates[cursor + 1] = this.textureCoordinates[texture + 1];
        }
        return cursor + 2;
    }

    private float[] computeBoundingBox() {
        float minX = Float.MAX_VALUE;
        float minY = Float.MAX_VALUE;
        float minZ = Float.MAX_VALUE;
        float maxX = -Float.MAX_VALUE;
        float maxY = -Float.MAX_VALUE;
        float maxZ = -Float.MAX_VALUE;
        boolean found = false;
        for (int corner = 0; corner < this.cornerVertex.length; corner++) {
            int vertex = this.cornerVertex[corner] * 3;
            float x = this.positions[vertex];
            float y = this.positions[vertex + 1];
            float z = this.positions[vertex + 2];
            if (x < minX) {
                minX = x;
            }
            if (x > maxX) {
                maxX = x;
            }
            if (y < minY) {
                minY = y;
            }
            if (y > maxY) {
                maxY = y;
            }
            if (z < minZ) {
                minZ = z;
            }
            if (z > maxZ) {
                maxZ = z;
            }
            found = true;
        }
        if (!found) {
            for (int vertex = 0; vertex < this.positions.length; vertex += 3) {
                float x = this.positions[vertex];
                float y = this.positions[vertex + 1];
                float z = this.positions[vertex + 2];
                if (x < minX) {
                    minX = x;
                }
                if (x > maxX) {
                    maxX = x;
                }
                if (y < minY) {
                    minY = y;
                }
                if (y > maxY) {
                    maxY = y;
                }
                if (z < minZ) {
                    minZ = z;
                }
                if (z > maxZ) {
                    maxZ = z;
                }
                found = true;
            }
        }
        if (!found) {
            return EMPTY_BOUNDING_BOX.clone();
        }
        return new float[] { minX, maxX, minY, maxY, minZ, maxZ };
    }
}
