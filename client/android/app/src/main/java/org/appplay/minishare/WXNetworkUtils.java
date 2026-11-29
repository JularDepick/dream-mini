package org.appplay.minishare;

import android.text.TextUtils;
import android.util.Log;
import java.io.BufferedReader;
import java.io.InputStream;
import java.io.InputStreamReader;
import java.net.URL;
import java.util.concurrent.ExecutorService;
import java.util.concurrent.Executors;
import javax.net.ssl.HttpsURLConnection;
import org.json.JSONObject;

public class WXNetworkUtils {
    public static final int CHECK_TOKEN = 2;
    public static final int GET_IMG = 5;
    public static final int GET_INFO = 4;
    public static final int GET_TOKEN = 1;
    public static final int REFRESH_TOKEN = 3;
    private static String TAG = "WXNetworkUtils";
    private static ExecutorService pool;

    public static void sendWxAPI(String str, int i, HttpsTask.Callback callback) {
        if (pool == null) {
            pool = Executors.newSingleThreadExecutor();
        }
        pool.execute(new HttpsTask(str, i, callback));
    }

    static class HttpsTask implements Runnable {
        private Callback callback;
        private String httpsUrl;
        private int msgTag;

        interface Callback {
            void onFailed();

            void onSucceeded(String str);
        }

        public HttpsTask(String str, int i, Callback callback) {
            this.httpsUrl = str;
            this.msgTag = i;
            this.callback = callback;
        }

        @Override // java.lang.Runnable
        public void run() {
            if (this.msgTag == 4) {
                try {
                    HttpsURLConnection httpsURLConnection = (HttpsURLConnection) new URL(this.httpsUrl).openConnection();
                    httpsURLConnection.setAllowUserInteraction(false);
                    httpsURLConnection.setInstanceFollowRedirects(true);
                    httpsURLConnection.setRequestMethod("GET");
                    httpsURLConnection.connect();
                    if (httpsURLConnection.getResponseCode() == 200) {
                        InputStream inputStream = httpsURLConnection.getInputStream();
                        BufferedReader bufferedReader = new BufferedReader(new InputStreamReader(inputStream, "iso-8859-1"), 8);
                        StringBuilder sb = new StringBuilder();
                        while (true) {
                            String line = bufferedReader.readLine();
                            if (line == null) {
                                break;
                            }
                            sb.append(line);
                            sb.append("\n");
                        }
                        inputStream.close();
                        String string = sb.toString();
                        Log.i(WXNetworkUtils.TAG, string);
                        String string2 = new JSONObject(string).getString("unionid");
                        Log.i(WXNetworkUtils.TAG, string2);
                        if (!TextUtils.isEmpty(string2)) {
                            this.callback.onSucceeded(string2);
                        } else {
                            this.callback.onFailed();
                        }
                    }
                } catch (Exception e) {
                    Log.e(WXNetworkUtils.TAG, e.getMessage());
                }
            }
        }
    }
}
