package com.firstopenglproject.android;

import android.content.res.Resources;
import android.graphics.Color;
import android.text.TextUtils;
import android.util.Log;
import java.io.BufferedReader;
import java.io.InputStreamReader;
import java.util.HashMap;
import java.util.StringTokenizer;

public class MtlLoaderUtil {
    private static final String D = "d";
    private static final String KA = "Ka";
    private static final String KD = "Kd";
    private static final String KS = "Ks";
    private static final String MAP_BUMP = "map_Bump";
    private static final String MAP_D = "map_d";
    private static final String MAP_KA = "map_Ka";
    private static final String MAP_KD = "map_Kd";
    private static final String MAP_KS = "map_Ks";
    private static final String MAP_NS = "map_Ns";
    private static final String MAP_TR = "map_Tr";
    private static final String NEWMTL = "newmtl";
    private static final String NS = "Ns";
    private static final String TAG = "MtlLoaderUtil";
    private static final String TR = "Tr";

    public static class MtlData {
        public int Ka_Color;
        public String Ka_Texture;
        public int Kd_Color;
        public String Kd_Texture;
        public int Ks_Color;
        public String Ks_ColorTexture;
        public String Ns_Texture;
        public float alpha = 1.0f;
        public String alphaTexture;
        public String bumpTexture;
        public String name;
        public float ns;
    }

    private static int getColorFromParts(StringTokenizer stringTokenizer) {
        return Color.rgb((int) (Float.parseFloat(stringTokenizer.nextToken()) * 255.0f), (int) (Float.parseFloat(stringTokenizer.nextToken()) * 255.0f), (int) (Float.parseFloat(stringTokenizer.nextToken()) * 255.0f));
    }

    public static HashMap<String, MtlData> load(String str, Resources resources) throws Exception {
        HashMap<String, MtlData> map = new HashMap<>();
        if (resources == null || TextUtils.isEmpty(str)) {
            return map;
        }
        MtlData mtlData = null;
        try {
            BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(resources.getAssets().open(str)));
            while (true) {
                String line = bufferedReader.readLine();
                if (line == null) {
                    break;
                }
                if (line.length() != 0 && line.charAt(0) != '#') {
                    StringTokenizer stringTokenizer = new StringTokenizer(line, " ");
                    if (stringTokenizer.countTokens() != 0) {
                        String strReplaceAll = stringTokenizer.nextToken().replaceAll("\\t", "").replaceAll(" ", "");
                        if (strReplaceAll.equals("newmtl")) {
                            String strNextToken = stringTokenizer.hasMoreTokens() ? stringTokenizer.nextToken() : "def";
                            if (mtlData != null) {
                                map.put(mtlData.name, mtlData);
                            }
                            mtlData = new MtlData();
                            mtlData.name = strNextToken;
                        } else if (strReplaceAll.equals("Ka")) {
                            mtlData.Ka_Color = getColorFromParts(stringTokenizer);
                        } else if (strReplaceAll.equals("Kd")) {
                            mtlData.Kd_Color = getColorFromParts(stringTokenizer);
                        } else if (strReplaceAll.equals("Ks")) {
                            mtlData.Ks_Color = getColorFromParts(stringTokenizer);
                        } else if (strReplaceAll.equals("Ns")) {
                            mtlData.ns = Float.parseFloat(stringTokenizer.nextToken());
                        } else if (strReplaceAll.equals("d")) {
                            mtlData.alpha = Float.parseFloat(stringTokenizer.nextToken());
                        } else if (strReplaceAll.equals("map_Ka")) {
                            mtlData.Ka_Texture = stringTokenizer.nextToken();
                        } else if (strReplaceAll.equals("map_Kd")) {
                            mtlData.Kd_Texture = stringTokenizer.nextToken();
                        } else if (strReplaceAll.equals("map_Ks")) {
                            mtlData.Ks_ColorTexture = stringTokenizer.nextToken();
                        } else if (strReplaceAll.equals("map_Ns")) {
                            mtlData.Ns_Texture = stringTokenizer.nextToken();
                        } else if (strReplaceAll.equals("map_d") || strReplaceAll.equals("map_Tr")) {
                            mtlData.alphaTexture = stringTokenizer.nextToken();
                        } else if (strReplaceAll.equals("map_Bump")) {
                            mtlData.bumpTexture = stringTokenizer.nextToken();
                        }
                    }
                }
            }
            if (mtlData != null) {
                map.put(mtlData.name, mtlData);
            }
            bufferedReader.close();
            return map;
        } catch (Exception e) {
            Log.e("MtlLoaderUtil", e.getMessage());
            throw new Exception(e.getMessage(), e.getCause());
        }
    }
}
