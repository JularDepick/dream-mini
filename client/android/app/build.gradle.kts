import java.util.Properties

plugins {
    alias(libs.plugins.android.application)
}

/* 默认 debug keystore 在 ~/.android, 本机该目录只读; 从 local.properties 读取可写位置. */
val localProps = Properties().apply {
    val localFile = rootProject.file("local.properties")
    if (localFile.exists()) {
        localFile.inputStream().use { load(it) }
    }
}
val debugKeystore: String? = localProps.getProperty("skeleton.debugKeystore")

/* legacy32 参考变体开关: 默认关闭, 主线构建(arm64-v8a 为主)完全不受影响.
 * 打开后只出 armeabi-v7a, 并额外挂一份原版预编译 libAppPlayJNI.so(见 tools/sync-original-libs.sh).
 * 这个变体只用于验证运行期行为, 不进主线发布: 原版库只有 ELF32 ARM 一份, 与 64 位主线不可兼得. */
val legacy32: Boolean = providers.gradleProperty("legacy32").orNull == "true"

/* NDK 不在 Android SDK 目录内, 通过环境变量指定路径; 未设置时回退到 ndkVersion.
 * app 模块声明 ndkVersion/ndkPath 是为了让 AGP 找到 llvm-strip: 否则 :app:stripDebugDebugSymbols
 * 会报 "Unable to strip the following libraries", 把未裁剪的 .so 原样打进 APK
 * (实测 arm64 的 libAppPlayJNI.so 9.13 MB 与 liblibMiniwAr.so 18.2 MB 都会免裁). */
val ndkPathFromEnv: String? =
    providers.environmentVariable("ANDROID_NDK_HOME").orNull
        ?: providers.environmentVariable("ANDROID_NDK_ROOT").orNull

android {
    namespace = "io.github.julardepick.dream.mini"
    compileSdk = libs.versions.compileSdk.get().toInt()
    buildToolsVersion = libs.versions.buildTools.get()

    ndkVersion = libs.versions.ndk.get()
    if (ndkPathFromEnv != null) {
        ndkPath = ndkPathFromEnv
    }

    defaultConfig {
        applicationId = "io.github.julardepick.dream.mini"
        minSdk = libs.versions.minSdk.get().toInt()
        targetSdk = libs.versions.targetSdk.get().toInt()
        /* 版本号: dm-1.0.0; versionCode 按 major*10000+minor*100+patch 折算为 10000 */
        versionCode = 10000
        versionName = "dm-1.0.0"

        /* 主线: 64 位为主, 32 位兼容, 两个 ABI 都出.
         * legacy32 参考变体: 只出 armeabi-v7a, 因为原版预编译 libAppPlayJNI.so 只有 ELF32 ARM 一份
         * (soft-float, armeabi 谱系), 没有 64 位版本. 详见 client/android/README.md. */
        ndk {
            /* v7only: 只出 32 位. 反解还原的布局按 ELF32 编写(虚表槽 4 字节等),
             * 64 位下指针宽度不同会使这些偏移错位, 故提供只出 armeabi-v7a 的构建开关. */
            val v7only: Boolean = providers.gradleProperty("v7only").orNull == "true"
            abiFilters += when {
                legacy32 -> listOf("armeabi-v7a")
                v7only -> listOf("armeabi-v7a")
                else -> listOf("arm64-v8a", "armeabi-v7a")
            }
        }

        /* 第三方 SDK 凭据占位: 仓库内一律留空, 真实取值在部署打包时注入;
         * AndroidManifest.xml 以 ${名字} 引用, AGP 合并清单时替换, 留空时对应 SDK 初始化会失败, 属预期. */
        manifestPlaceholders["REPL_APPKEY_DENGTA"] = ""
        /* QQ SDK 回调 scheme 为 tencent + QQ 互联 AppID, 与 manifest 内 scheme 同源. */
        manifestPlaceholders["REPL_QQ_APPID"] = ""
        manifestPlaceholders["REPL_BUGLY_APPID"] = ""
        manifestPlaceholders["REPL_TA_APPKEY"] = ""
        manifestPlaceholders["REPL_MOB_APP_KEY"] = ""
        manifestPlaceholders["REPL_MOB_APP_SECRET"] = ""
    }

    buildTypes {
        getByName("debug") {
            isMinifyEnabled = false
        }
        getByName("release") {
            isMinifyEnabled = false
            /* release 签名材料不入库: 口令放在 local.properties(已 gitignore), 缺失时保持未签名,
             * 只有真正要出包的人才会配置. 见 sign/README 与仓库根 sign/ 目录. */
            val releaseStore = localProps.getProperty("release.storeFile")
            val releaseStorePassword = localProps.getProperty("release.storePassword")
            val releaseKeyAlias = localProps.getProperty("release.keyAlias")
            val releaseKeyPassword = localProps.getProperty("release.keyPassword")
            if (releaseStore != null && releaseStorePassword != null &&
                releaseKeyAlias != null && releaseKeyPassword != null
            ) {
                signingConfig = signingConfigs.getByName("release")
            }
        }
    }

    signingConfigs {
        getByName("debug") {
            if (debugKeystore != null) {
                storeFile = file(debugKeystore)
            }
        }
        create("release") {
            /* PKCS12 容器, 扩展名 .p12 但类型是 keystore; 缺省指向仓库根的 sign/dream-mini.p12. */
            val releaseStore = localProps.getProperty("release.storeFile")
            if (releaseStore != null) {
                storeFile = file(releaseStore)
                storeType = "pkcs12"
                storePassword = localProps.getProperty("release.storePassword")
                keyAlias = localProps.getProperty("release.keyAlias")
                keyPassword = localProps.getProperty("release.keyPassword")
            }
        }
    }

    /* legacy32 参考变体额外挂一份 jniLibs(原版预编译库). 该目录被 .gitignore 忽略,
     * 主线构建不读取它, 也就不会出现与引擎产物同名的 libAppPlayJNI.so. */
    if (legacy32) {
        sourceSets.getByName("main").jniLibs.srcDir("src/legacy32/jniLibs")
    }

    /*
    构建硬约束: compileSdk 29 下 AGP 拒绝 Java 9+ 源码级别, 报
    "In order to compile Java 9+ source, please set compileSdkVersion to 30 or above".
    因此源级别固定 1.8, 禁止 var / switch 表达式 / record / text block / 私有接口方法等 9+ 语法.
    要放开这条, 必须先把 compileSdk 提到 30 以上.
    */
    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_1_8
        targetCompatibility = JavaVersion.VERSION_1_8
    }

    /*
    qqopensdk-1.0.0.jar 把 assets/ 下的条目当普通 jar 资源携带, 与 app/src/main/assets 中的同名
    文件在 packageDebug 阶段撞车(报 "already contains entry"). 保留 app 侧资源, 排除 jar 侧的重复项,
    两份内容逐字节一致(com.tencent.open.config.json 与 h5_qr_back.png 均已核对).
    */
    packaging {
        /*
        兜底: 下列 9 个 .so 均无保留路径(调用链已逐个复核), 主线构建本就不含它们;
        这条排除用于防止有人把旧 jniLibs 留在源集目录里被重新打进 APK.
        前 7 个属第三方 SDK 私有库, 已随 SDK 移除.
        libweibosdkcore.so 的加载点只在 com.sina 包内(微博 SDK), 工程已停用微博 SDK 且无该依赖.
        libpl_droidsonroids_gif.so 是 gif-drawable 的 JNI 库, 包外零引用(含反射与字符串式加载).
        */
        jniLibs {
            excludes += listOf(
                "**/libgradishwrapper.so",
                "**/libnms.so",
                "**/libsgcore.so",
                "**/libutility.so",
                "**/libtobEmbedEncrypt.so",
                "**/libbuffer_pg.so",
                "**/libfile_lock_pg.so",
                "**/libweibosdkcore.so",
                "**/libpl_droidsonroids_gif.so"
            )
        }
        resources {
            excludes += listOf(
                "assets/com.tencent.open.config.json",
                "assets/h5_qr_back.png"
            )
        }
    }
}

dependencies {
    /* app 通过 AAR 依赖拿到 engine 的 .so, 打包进 APK 的 lib/<abi>/ 下. */
    implementation(project(":engine"))

    /* game 承载官方构件清单的 15 条 implementation; app 依赖它才能把 support/arch/腾讯/JDOM2
     * 的类真正打进 APK, 用于 dex 方法数统计与 R 类合并验证. */
    implementation(project(":game"))

    /* implementation(project(":game")) 不传递 game 的 implementation 依赖, 而 app 自身的
     * com.minitech.miniworld.wxapi 与 MainApplication 直接使用微信 OpenSDK 与 support multidex,
     * 因此这两条在 app 侧显式声明. */
    implementation(libs.tencent.wechat.sdk)
    implementation(libs.android.support.multidex)
}
