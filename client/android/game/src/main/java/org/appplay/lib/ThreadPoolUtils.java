package org.appplay.lib;

import java.util.concurrent.LinkedBlockingQueue;
import java.util.concurrent.ThreadPoolExecutor;
import java.util.concurrent.TimeUnit;

public class ThreadPoolUtils {
    private static ThreadPoolUtils instance;
    private ThreadPoolExecutor executor = null;

    private ThreadPoolUtils() {
    }

    public static ThreadPoolUtils getInstance() {
        if (instance == null) {
            instance = new ThreadPoolUtils();
        }
        return instance;
    }

    public void execute(Runnable runnable) {
        try {
            if (this.executor == null || this.executor.isShutdown()) {
                this.executor = new ThreadPoolExecutor(1, 2, 60L, TimeUnit.SECONDS, new LinkedBlockingQueue(20));
            }
            this.executor.execute(runnable);
        } catch (Throwable unused) {
        }
    }
}
