package com.firstopenglproject.obj;

import java.io.BufferedReader;
import java.io.IOException;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.util.ArrayList;

/*
 * 最小 Wavefront OBJ 解析器, 只覆盖本仓库渲染管线实际用到的子集.
 * 识别: v / vt / vn / f / g / o / usemtl; 忽略: mtllib / s / l / p / 注释 / 未知关键字.
 * 面支持 v, v/vt, v//vn, v/vt/vn 四种写法与负索引; 多边形面按原始顺序保存, 三角化在 ObjModel 里完成.
 */
public final class ObjParser {

    private static final int INITIAL_VECTOR_CAPACITY = 512;
    private static final int INITIAL_CORNER_CAPACITY = 1024;

    private ObjParser() {
    }

    public static ObjModel parse(InputStream stream) throws IOException {
        if (stream == null) {
            throw new IllegalArgumentException("stream == null");
        }
        BufferedReader reader = new BufferedReader(new InputStreamReader(stream, "UTF-8"), 1 << 13);
        try {
            return parse(reader);
        } finally {
            reader.close();
        }
    }

    public static ObjModel parse(BufferedReader reader) throws IOException {
        if (reader == null) {
            throw new IllegalArgumentException("reader == null");
        }
        FloatGrow positions = new FloatGrow(3 * INITIAL_VECTOR_CAPACITY);
        FloatGrow textureCoordinates = new FloatGrow(2 * INITIAL_VECTOR_CAPACITY);
        FloatGrow normals = new FloatGrow(3 * INITIAL_VECTOR_CAPACITY);
        IntGrow cornerVertex = new IntGrow(3 * INITIAL_CORNER_CAPACITY);
        IntGrow cornerTexture = new IntGrow(3 * INITIAL_CORNER_CAPACITY);
        IntGrow cornerNormal = new IntGrow(3 * INITIAL_CORNER_CAPACITY);
        IntGrow faceStart = new IntGrow(INITIAL_CORNER_CAPACITY);
        ArrayList<String> faceGroup = new ArrayList<String>();
        ArrayList<String> faceMaterial = new ArrayList<String>();

        String group = null;
        String material = null;
        String line;
        int lineNumber = 0;
        while ((line = reader.readLine()) != null) {
            lineNumber++;
            int length = line.length();
            int cursor = 0;
            while (cursor < length && isBlank(line.charAt(cursor))) {
                cursor++;
            }
            if (cursor >= length || line.charAt(cursor) == '#') {
                continue;
            }
            int keywordStart = cursor;
            while (cursor < length && !isBlank(line.charAt(cursor))) {
                cursor++;
            }
            String keyword = line.substring(keywordStart, cursor);
            if ("v".equals(keyword)) {
                readVector(line, cursor, positions, lineNumber, keyword);
            } else if ("vn".equals(keyword)) {
                readVector(line, cursor, normals, lineNumber, keyword);
            } else if ("vt".equals(keyword)) {
                readTextureCoordinate(line, cursor, textureCoordinates, lineNumber);
            } else if ("f".equals(keyword)) {
                faceStart.add(cornerVertex.size());
                readFace(line, cursor, lineNumber, positions.size() / 3, textureCoordinates.size() / 2,
                        normals.size() / 3, cornerVertex, cornerTexture, cornerNormal);
                faceGroup.add(group);
                faceMaterial.add(material);
            } else if ("g".equals(keyword) || "o".equals(keyword)) {
                group = readName(line, cursor);
            } else if ("usemtl".equals(keyword)) {
                material = readName(line, cursor);
            }
        }
        faceStart.add(cornerVertex.size());

        return new ObjModel(positions.toArray(), textureCoordinates.toArray(), normals.toArray(),
                cornerVertex.toArray(), cornerTexture.toArray(), cornerNormal.toArray(),
                faceStart.toArray(), faceGroup.toArray(new String[faceGroup.size()]),
                faceMaterial.toArray(new String[faceMaterial.size()]));
    }

    /* 读取 v / vn: 至少 3 个分量, 第 4 个分量 (w) 与多余分量忽略. */
    private static void readVector(String line, int cursor, FloatGrow out, int lineNumber, String keyword) {
        float[] values = new float[4];
        int count = readFloats(line, cursor, values, lineNumber, keyword);
        if (count < 3) {
            throw new IllegalArgumentException(keyword + " 分量不足 3 个, 第 " + lineNumber + " 行");
        }
        out.add(values[0]);
        out.add(values[1]);
        out.add(values[2]);
    }

    /* 读取 vt: 至少 2 个分量, 第 3 个分量 (w) 忽略. */
    private static void readTextureCoordinate(String line, int cursor, FloatGrow out, int lineNumber) {
        float[] values = new float[3];
        int count = readFloats(line, cursor, values, lineNumber, "vt");
        if (count < 2) {
            throw new IllegalArgumentException("vt 分量不足 2 个, 第 " + lineNumber + " 行");
        }
        out.add(values[0]);
        out.add(values[1]);
    }

    private static int readFloats(String line, int cursor, float[] out, int lineNumber, String keyword) {
        int length = line.length();
        int count = 0;
        while (count < out.length) {
            while (cursor < length && isBlank(line.charAt(cursor))) {
                cursor++;
            }
            if (cursor >= length) {
                break;
            }
            int tokenStart = cursor;
            while (cursor < length && !isBlank(line.charAt(cursor))) {
                cursor++;
            }
            out[count] = parseFloat(line.substring(tokenStart, cursor), lineNumber, keyword);
            count++;
        }
        return count;
    }

    private static void readFace(String line, int cursor, int lineNumber, int vertexCount, int textureCount,
            int normalCount, IntGrow cornerVertex, IntGrow cornerTexture, IntGrow cornerNormal) {
        int length = line.length();
        int cornerCountBefore = cornerVertex.size();
        while (true) {
            while (cursor < length && isBlank(line.charAt(cursor))) {
                cursor++;
            }
            if (cursor >= length) {
                break;
            }
            int tokenStart = cursor;
            while (cursor < length && !isBlank(line.charAt(cursor))) {
                cursor++;
            }
            readFaceCorner(line.substring(tokenStart, cursor), lineNumber, vertexCount, textureCount, normalCount,
                    cornerVertex, cornerTexture, cornerNormal);
        }
        if (cornerVertex.size() == cornerCountBefore) {
            throw new IllegalArgumentException("f 没有顶点索引, 第 " + lineNumber + " 行");
        }
    }

    /* 单个角点写法: v | v/vt | v//vn | v/vt/vn. */
    private static void readFaceCorner(String token, int lineNumber, int vertexCount, int textureCount,
            int normalCount, IntGrow cornerVertex, IntGrow cornerTexture, IntGrow cornerNormal) {
        int firstSlash = token.indexOf('/');
        if (firstSlash < 0) {
            cornerVertex.add(resolveIndex(token, vertexCount, lineNumber, "v"));
            cornerTexture.add(-1);
            cornerNormal.add(-1);
            return;
        }
        cornerVertex.add(resolveIndex(token.substring(0, firstSlash), vertexCount, lineNumber, "v"));
        int secondSlash = token.indexOf('/', firstSlash + 1);
        String texturePart = secondSlash < 0 ? token.substring(firstSlash + 1)
                : token.substring(firstSlash + 1, secondSlash);
        String normalPart = secondSlash < 0 ? "" : token.substring(secondSlash + 1);
        cornerTexture.add(texturePart.length() == 0 ? -1 : resolveIndex(texturePart, textureCount, lineNumber, "vt"));
        cornerNormal.add(normalPart.length() == 0 ? -1 : resolveIndex(normalPart, normalCount, lineNumber, "vn"));
    }

    /* OBJ 索引从 1 开始, 负数表示相对当前已读入数量的偏移; 结果统一转成 0 起始下标. */
    private static int resolveIndex(String token, int count, int lineNumber, String keyword) {
        int value;
        try {
            value = Integer.parseInt(token);
        } catch (NumberFormatException e) {
            throw new IllegalArgumentException(keyword + " 索引不是整数: \"" + token + "\", 第 " + lineNumber + " 行");
        }
        int index = value < 0 ? count + value : value - 1;
        if (index < 0 || index >= count) {
            throw new IllegalArgumentException(keyword + " 索引越界: " + value + ", 第 " + lineNumber + " 行");
        }
        return index;
    }

    private static float parseFloat(String token, int lineNumber, String keyword) {
        try {
            return Float.parseFloat(token);
        } catch (NumberFormatException e) {
            throw new IllegalArgumentException(keyword + " 分量不是浮点数: \"" + token + "\", 第 " + lineNumber + " 行");
        }
    }

    private static String readName(String line, int cursor) {
        int length = line.length();
        while (cursor < length && isBlank(line.charAt(cursor))) {
            cursor++;
        }
        return cursor >= length ? null : line.substring(cursor).trim();
    }

    private static boolean isBlank(char value) {
        return value == ' ' || value == '\t' || value == '\r' || value == '\n';
    }

    private static final class FloatGrow {
        private float[] values;
        private int size;

        FloatGrow(int capacity) {
            this.values = new float[capacity];
        }

        void add(float value) {
            if (this.size == this.values.length) {
                float[] grown = new float[this.values.length * 2];
                System.arraycopy(this.values, 0, grown, 0, this.size);
                this.values = grown;
            }
            this.values[this.size++] = value;
        }

        int size() {
            return this.size;
        }

        float[] toArray() {
            float[] result = new float[this.size];
            System.arraycopy(this.values, 0, result, 0, this.size);
            return result;
        }
    }

    private static final class IntGrow {
        private int[] values;
        private int size;

        IntGrow(int capacity) {
            this.values = new int[capacity];
        }

        void add(int value) {
            if (this.size == this.values.length) {
                int[] grown = new int[this.values.length * 2];
                System.arraycopy(this.values, 0, grown, 0, this.size);
                this.values = grown;
            }
            this.values[this.size++] = value;
        }

        int size() {
            return this.size;
        }

        int[] toArray() {
            int[] result = new int[this.size];
            System.arraycopy(this.values, 0, result, 0, this.size);
            return result;
        }
    }
}
