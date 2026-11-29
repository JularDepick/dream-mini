package org.appplay.lib;

import android.text.TextUtils;
import org.json.JSONException;
import org.json.JSONObject;

public class SIDUtils {
    public static boolean isJsonStr(String str) {
        return !TextUtils.isEmpty(str) && str.startsWith("{") && str.endsWith("}");
    }

    public static String createParams(String str, String str2) {
        String str3;
        try {
            JSONObject jSONObject = new JSONObject(str2);
            str3 = String.format("%02d%01d%06d%d", Integer.valueOf(jSONObject.getInt("env")), Integer.valueOf(jSONObject.getInt("type")), Integer.valueOf(jSONObject.getInt("id")), Integer.valueOf(jSONObject.getInt("uin")));
        } catch (JSONException e) {
            e.printStackTrace();
            str3 = "";
        }
        return str + str3;
    }
}
