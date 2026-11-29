package org.appplay.lib;

public interface IActivityLifecycle {
    void onDestroy();

    void onPause();

    void onResume();

    void onStop();
}
