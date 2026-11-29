package org.appplay.lib;

import android.opengl.GLSurfaceView;
import javax.microedition.khronos.egl.EGL10;
import javax.microedition.khronos.egl.EGLConfig;
import javax.microedition.khronos.egl.EGLDisplay;

public class AppPlayEGLConfigChooser implements GLSurfaceView.EGLConfigChooser {
    protected int[] configAttribs;

    public AppPlayEGLConfigChooser(int i, int i2, int i3, int i4, int i5, int i6) {
        this.configAttribs = new int[]{i, i2, i3, i4, i5, i6};
    }

    public AppPlayEGLConfigChooser(int[] iArr) {
        this.configAttribs = iArr;
    }

    public int findConfigAttrib(EGL10 egl10, EGLDisplay eGLDisplay, EGLConfig eGLConfig, int i, int i2) {
        int[] iArr = new int[1];
        return egl10.eglGetConfigAttrib(eGLDisplay, eGLConfig, i, iArr) ? iArr[0] : i2;
    }

    class ConfigValue implements Comparable<ConfigValue> {
        public EGLConfig config;
        public int[] configAttribs;
        public int value;

        private void calcValue() {
            if (this.configAttribs[4] > 0) {
                this.value = this.value + 536870912 + ((this.configAttribs[4] % 64) << 6);
            }
            if (this.configAttribs[5] > 0) {
                this.value = this.value + 268435456 + (this.configAttribs[5] % 64);
            }
            if (this.configAttribs[3] > 0) {
                this.value = this.value + 1073741824 + ((this.configAttribs[3] % 16) << 24);
            }
            if (this.configAttribs[1] > 0) {
                this.value += (this.configAttribs[1] % 16) << 20;
            }
            if (this.configAttribs[2] > 0) {
                this.value += (this.configAttribs[2] % 16) << 16;
            }
            if (this.configAttribs[0] > 0) {
                this.value += (this.configAttribs[0] % 16) << 12;
            }
        }

        public ConfigValue(int[] iArr) {
            this.config = null;
            this.configAttribs = null;
            this.value = 0;
            this.configAttribs = iArr;
            calcValue();
        }

        public ConfigValue(EGL10 egl10, EGLDisplay eGLDisplay, EGLConfig eGLConfig) {
            this.config = null;
            this.configAttribs = null;
            this.value = 0;
            this.config = eGLConfig;
            this.configAttribs = new int[6];
            this.configAttribs[0] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12324, 0);
            this.configAttribs[1] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12323, 0);
            this.configAttribs[2] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12322, 0);
            this.configAttribs[3] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12321, 0);
            this.configAttribs[4] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12325, 0);
            this.configAttribs[5] = AppPlayEGLConfigChooser.this.findConfigAttrib(egl10, eGLDisplay, eGLConfig, 12326, 0);
            calcValue();
        }

        @Override // java.lang.Comparable
        public int compareTo(ConfigValue configValue) {
            if (this.value < configValue.value) {
                return -1;
            }
            return this.value > configValue.value ? 1 : 0;
        }

        public String toString() {
            return "{ color: " + this.configAttribs[3] + this.configAttribs[2] + this.configAttribs[1] + this.configAttribs[0] + "; depth: " + this.configAttribs[4] + "; stencil: " + this.configAttribs[5] + ";}";
        }
    }

    @Override // android.opengl.GLSurfaceView.EGLConfigChooser
    public EGLConfig chooseConfig(EGL10 egl10, EGLDisplay eGLDisplay) {
        int i = 0;
        EGLConfig[] eGLConfigArr = new EGLConfig[1];
        int[] iArr = new int[1];
        if (egl10.eglChooseConfig(eGLDisplay, new int[]{12324, this.configAttribs[0], 12323, this.configAttribs[1], 12322, this.configAttribs[2], 12321, this.configAttribs[3], 12325, this.configAttribs[4], 12326, this.configAttribs[5], 12352, 4, 12344}, eGLConfigArr, 1, iArr) && iArr[0] > 0) {
            return eGLConfigArr[0];
        }
        int[] iArr2 = {12352, 4, 12344};
        if (!egl10.eglChooseConfig(eGLDisplay, iArr2, null, 0, iArr) || iArr[0] <= 0) {
            return null;
        }
        int i2 = iArr[0];
        ConfigValue[] configValueArr = new ConfigValue[i2];
        EGLConfig[] eGLConfigArr2 = new EGLConfig[i2];
        egl10.eglChooseConfig(eGLDisplay, iArr2, eGLConfigArr2, i2, iArr);
        for (int i3 = 0; i3 < i2; i3++) {
            configValueArr[i3] = new ConfigValue(egl10, eGLDisplay, eGLConfigArr2[i3]);
        }
        ConfigValue configValue = new ConfigValue(this.configAttribs);
        int i4 = i2;
        while (i < i4 - 1) {
            int i5 = (i + i4) / 2;
            if (configValue.compareTo(configValueArr[i5]) < 0) {
                i4 = i5;
            } else {
                i = i5;
            }
        }
        if (i != i2 - 1) {
            i++;
        }
        return configValueArr[i].config;
    }
}
