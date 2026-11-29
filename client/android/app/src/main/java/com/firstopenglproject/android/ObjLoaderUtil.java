package com.firstopenglproject.android;

import android.content.res.Resources;
import android.text.TextUtils;
import android.util.Log;
import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.ArrayList;
import java.util.HashMap;
import java.util.StringTokenizer;

public class ObjLoaderUtil {
    private static final String F = "f";
    private static final String G = "g";
    private static final String MTLLIB = "mtllib";
    private static final String O = "o";
    private static final String TAG = "ObjLoaderUtil";
    private static final String USEMTL = "usemtl";
    private static final String V = "v";
    private static final String VN = "vn";
    private static final String VT = "vt";

    public static class ObjData {
        public static float[] aNormals;
        public static float[] aTexCoords;
        public static float[] aVertices;
        public MtlLoaderUtil.MtlData mtlData;
        public String name;
        public ArrayList<Integer> vertexIndices = new ArrayList<>();
        public ArrayList<Integer> texCoordIndices = new ArrayList<>();
        public ArrayList<Integer> normalIndices = new ArrayList<>();
    }

    public static ArrayList<ObjData> load(String str, Resources resources) throws Exception {
        ArrayList<ObjData> arrayList;
        StringTokenizer stringTokenizer;
        int iCountTokens;
        int i;
        boolean z;
        Resources resources2 = resources;
        Log.d("ObjLoaderUtil", "---loadObj---");
        ArrayList<ObjData> arrayList2 = new ArrayList<>();
        if (resources2 == null || TextUtils.isEmpty(str)) {
            return arrayList2;
        }
        ArrayList arrayList3 = new ArrayList();
        ArrayList arrayList4 = new ArrayList();
        ArrayList arrayList5 = new ArrayList();
        ObjData objData = new ObjData();
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(resources.getAssets().open(str)));
            int i2 = 0;
            String str2 = null;
            HashMap<String, MtlLoaderUtil.MtlData> mapLoad = null;
            ObjData objData2 = objData;
            boolean z2 = false;
            while (true) {
                String line = bufferedReader.readLine();
                if (line == null) {
                    break;
                }
                if (line.length() == 0 || line.charAt(i2) == '#' || (iCountTokens = (stringTokenizer = new StringTokenizer(line, " +")).countTokens()) == 0) {
                    str2 = str2;
                    mapLoad = mapLoad;
                } else {
                    String strNextToken = stringTokenizer.nextToken();
                    if (strNextToken.equals("mtllib")) {
                        if (stringTokenizer.hasMoreTokens()) {
                            String strNextToken2 = stringTokenizer.nextToken();
                            if (!TextUtils.isEmpty(strNextToken2)) {
                                mapLoad = MtlLoaderUtil.load(strNextToken2, resources2);
                            }
                        } else {
                            str2 = str2;
                            mapLoad = mapLoad;
                        }
                    } else if (strNextToken.equals("o")) {
                        String strNextToken3 = stringTokenizer.hasMoreTokens() ? stringTokenizer.nextToken() : "def";
                        if (z2) {
                            arrayList2.add(objData2);
                            objData2 = new ObjData();
                            z2 = false;
                        }
                        objData2.name = strNextToken3;
                        if (!TextUtils.isEmpty(str2) && mapLoad != null) {
                            objData2.mtlData = mapLoad.get(str2);
                        }
                    } else {
                        if (strNextToken.equals("v")) {
                            arrayList3.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                            arrayList3.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                            arrayList3.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                        } else if (strNextToken.equals("vt")) {
                            arrayList4.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                            arrayList4.add(Float.valueOf(1.0f - Float.parseFloat(stringTokenizer.nextToken())));
                        } else if (strNextToken.equals("vn")) {
                            arrayList5.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                            arrayList5.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                            arrayList5.add(Float.valueOf(Float.parseFloat(stringTokenizer.nextToken())));
                        } else if (strNextToken.equals("usemtl")) {
                            String strNextToken4 = stringTokenizer.nextToken();
                            if (z2) {
                                arrayList2.add(objData2);
                                objData2 = new ObjData();
                                z2 = false;
                            }
                            if (!TextUtils.isEmpty(strNextToken4) && mapLoad != null) {
                                objData2.mtlData = mapLoad.get(strNextToken4);
                            }
                            arrayList2 = arrayList2;
                            str2 = strNextToken4;
                        } else if (strNextToken.equals("f")) {
                            boolean z3 = iCountTokens == 5;
                            int[] iArr = new int[4];
                            int[] iArr2 = new int[4];
                            int[] iArr3 = new int[4];
                            String str3 = str2;
                            boolean z4 = line.indexOf("//") > -1;
                            if (z4) {
                                line = line.replace("//", "/");
                            }
                            StringTokenizer stringTokenizer2 = new StringTokenizer(line);
                            stringTokenizer2.nextToken();
                            arrayList2 = arrayList2;
                            StringTokenizer stringTokenizer3 = new StringTokenizer(stringTokenizer2.nextToken(), "/");
                            int iCountTokens2 = stringTokenizer3.countTokens();
                            if (iCountTokens2 < 2 || z4) {
                                i = 3;
                                z = false;
                            } else {
                                i = 3;
                                z = true;
                            }
                            boolean z5 = iCountTokens2 == i || (iCountTokens2 == 2 && z4);
                            int i3 = 1;
                            while (i3 < iCountTokens) {
                                StringTokenizer stringTokenizer4 = i3 > 1 ? new StringTokenizer(stringTokenizer2.nextToken(), "/") : stringTokenizer3;
                                int i4 = Integer.parseInt(stringTokenizer4.nextToken());
                                int size = i4 < 0 ? (arrayList3.size() / 3) + i4 : i4 - 1;
                                if (!z3) {
                                    objData2.vertexIndices.add(Integer.valueOf(size));
                                } else {
                                    iArr[i3 - 1] = size;
                                }
                                if (z) {
                                    int i5 = Integer.parseInt(stringTokenizer4.nextToken());
                                    int size2 = i5 < 0 ? (arrayList4.size() / 2) + i5 : i5 - 1;
                                    if (!z3) {
                                        objData2.texCoordIndices.add(Integer.valueOf(size2));
                                    } else {
                                        iArr2[i3 - 1] = size2;
                                    }
                                }
                                if (z5) {
                                    int i6 = Integer.parseInt(stringTokenizer4.nextToken());
                                    int size3 = i6 < 0 ? (arrayList5.size() / 3) + i6 : i6 - 1;
                                    if (!z3) {
                                        objData2.normalIndices.add(Integer.valueOf(size3));
                                    } else {
                                        iArr3[i3 - 1] = size3;
                                    }
                                }
                                i3++;
                                stringTokenizer3 = stringTokenizer4;
                                stringTokenizer2 = stringTokenizer2;
                            }
                            if (z3) {
                                int[] iArr4 = {0, 1, 2, 0, 2, 3};
                                for (int i7 = 0; i7 < 6; i7++) {
                                    int i8 = iArr4[i7];
                                    objData2.vertexIndices.add(Integer.valueOf(iArr[i8]));
                                    objData2.texCoordIndices.add(Integer.valueOf(iArr2[i8]));
                                    objData2.normalIndices.add(Integer.valueOf(iArr3[i8]));
                                }
                            }
                            str2 = str3;
                            mapLoad = mapLoad;
                            z2 = true;
                        }
                        str2 = str2;
                        mapLoad = mapLoad;
                    }
                    arrayList2 = arrayList2;
                }
                arrayList2 = arrayList2;
                resources2 = resources;
                i2 = 0;
            }
            ArrayList<ObjData> arrayList6 = arrayList2;
            bufferedReader.close();
            if (z2) {
                arrayList = arrayList6;
                arrayList.add(objData2);
            } else {
                arrayList = arrayList6;
            }
            int size4 = arrayList.size();
            for (int i9 = 0; i9 < size4; i9++) {
                ObjData objData3 = arrayList.get(i9);
                float[] fArr = new float[objData3.vertexIndices.size() * 3];
                float[] fArr2 = new float[objData3.texCoordIndices.size() * 2];
                float[] fArr3 = new float[objData3.normalIndices.size() * 3];
                for (int i10 = 0; i10 < objData3.vertexIndices.size(); i10++) {
                    int iIntValue = objData3.vertexIndices.get(i10).intValue() * 3;
                    int i11 = i10 * 3;
                    try {
                        fArr[i11] = ((Float) arrayList3.get(iIntValue)).floatValue();
                        fArr[i11 + 1] = ((Float) arrayList3.get(iIntValue + 1)).floatValue();
                        fArr[i11 + 2] = ((Float) arrayList3.get(iIntValue + 2)).floatValue();
                    } catch (Exception e) {
                        e.printStackTrace();
                    }
                }
                if (arrayList4 != null && arrayList4.size() > 0) {
                    for (int i12 = 0; i12 < objData3.texCoordIndices.size(); i12++) {
                        int iIntValue2 = objData3.texCoordIndices.get(i12).intValue() * 2;
                        int i13 = i12 * 2;
                        fArr2[i13] = ((Float) arrayList4.get(iIntValue2)).floatValue();
                        fArr2[i13 + 1] = ((Float) arrayList4.get(iIntValue2 + 1)).floatValue();
                    }
                }
                for (int i14 = 0; i14 < objData3.normalIndices.size(); i14++) {
                    int iIntValue3 = objData3.normalIndices.get(i14).intValue() * 3;
                    int i15 = i14 * 3;
                    if (arrayList5.size() == 0) {
                        throw new Exception("There are no normals specified for this model. Please re-export with normals.");
                    }
                    fArr3[i15] = ((Float) arrayList5.get(iIntValue3)).floatValue();
                    fArr3[i15 + 1] = ((Float) arrayList5.get(iIntValue3 + 1)).floatValue();
                    fArr3[i15 + 2] = ((Float) arrayList5.get(iIntValue3 + 2)).floatValue();
                }
                ObjData.aVertices = fArr;
                ObjData.aTexCoords = fArr2;
                ObjData.aNormals = fArr3;
                if (objData3.vertexIndices != null) {
                    objData3.vertexIndices.clear();
                }
                if (objData3.texCoordIndices != null) {
                    objData3.texCoordIndices.clear();
                }
                if (objData3.normalIndices != null) {
                    objData3.normalIndices.clear();
                }
            }
            return arrayList;
        } catch (Exception e2) {
            e2.printStackTrace();
            throw new Exception(e2.getMessage(), e2.getCause());
        }
    }
}
