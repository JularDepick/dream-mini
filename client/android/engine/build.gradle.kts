plugins {
    alias(libs.plugins.android.library)
}

/* legacy32 参考变体开关: 与 app 侧同名属性联动, 默认关闭, 主线构建完全不受影响. */
val legacy32: Boolean = providers.gradleProperty("legacy32").orNull == "true"

/* 录像后端开关: 打开后 CMake 链接 client/android/vendor/ffmpeg/<abi> 下的预编译 FFmpeg 4.4.4.
 * 默认关闭, 由 -Pffmpeg=true 显式打开(需先跑 client/android/tools/build-ffmpeg.sh). */
val ffmpegEnabled: Boolean = providers.gradleProperty("ffmpeg").orNull == "true"

/* NDK 不在 Android SDK 目录内, 通过环境变量指定路径; 未设置时回退到 ndkVersion. */
val ndkPathFromEnv: String? =
    providers.environmentVariable("ANDROID_NDK_HOME").orNull
        ?: providers.environmentVariable("ANDROID_NDK_ROOT").orNull

android {
    namespace = "io.github.julardepick.dream.mini.engine"
    compileSdk = libs.versions.compileSdk.get().toInt()
    buildToolsVersion = libs.versions.buildTools.get()

    /* ndkVersion 必须显式声明: AGP 8.13 默认值 27.0.12077973 与 r30 不一致会直接报 CXX1100. */
    ndkVersion = libs.versions.ndk.get()
    if (ndkPathFromEnv != null) {
        ndkPath = ndkPathFromEnv
    }

    defaultConfig {
        minSdk = libs.versions.minSdk.get().toInt()

        /* 主线产出 arm64-v8a 与 armeabi-v7a 两个 ABI.
         * legacy32 参考变体里 app 只打包 armeabi-v7a, 而该 ABI 下要放的是原版预编译
         * libAppPlayJNI.so; 引擎若同时产 v7a 会同名撞车(合并原生库阶段直接报错),
         * 因此该变体下引擎只产 arm64, 由 app 的 abiFilters 在打包阶段丢弃. */
        ndk {
            val v7only: Boolean = providers.gradleProperty("v7only").orNull == "true"
    abiFilters += when {
        legacy32 -> listOf("arm64-v8a")
        v7only -> listOf("armeabi-v7a")
        else -> listOf("arm64-v8a", "armeabi-v7a")
    }
        }

        externalNativeBuild {
            cmake {
                arguments += listOf("-DANDROID_STL=c++_static")
                arguments += "-DFFMPEG_ENABLED=" + if (ffmpegEnabled) "ON" else "OFF"
                cppFlags += listOf("-std=c++17", "-fno-exceptions", "-fno-rtti")
            }
        }
    }

    externalNativeBuild {
        cmake {
            path = file("src/main/cpp/CMakeLists.txt")
        }
    }

    /* 同 app: compileSdk 29 下源级别只能是 1.8. */
    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_1_8
        targetCompatibility = JavaVersion.VERSION_1_8
    }
}
