plugins {
    alias(libs.plugins.android.library)
}

/* 承载官方构件清单 15 条 implementation 的验证模块. */
android {
    namespace = "io.github.julardepick.dream.mini.game"
    compileSdk = libs.versions.compileSdk.get().toInt()
    buildToolsVersion = libs.versions.buildTools.get()

    defaultConfig {
        minSdk = libs.versions.minSdk.get().toInt()
    }

    /* compileSdk 29 的 android.jar 只保留 org.apache.http 的 params / conn / scheme 少量存根;
     * qqopensdk 1.0.0 的 HttpUtils 用到 client / impl / entity 等实现类, 必须挂 legacy 库. */
    useLibrary("org.apache.http.legacy")

    /* compileSdk 29 下 AGP 拒绝 Java 9+ 源码级别, 必须用 1.8. */
    compileOptions {
        sourceCompatibility = JavaVersion.VERSION_1_8
        targetCompatibility = JavaVersion.VERSION_1_8
    }
}

dependencies {
    /* Android Support 27.1.1 */
    implementation(libs.android.support.fragment)
    implementation(libs.android.support.compat)
    implementation(libs.android.support.core.ui)
    implementation(libs.android.support.core.utils)
    implementation(libs.android.support.media.compat)
    implementation(libs.android.support.annotations)

    /* Android Architecture Components 1.1.0 */
    implementation(libs.arch.lifecycle.runtime)
    implementation(libs.arch.lifecycle.common)
    implementation(libs.arch.lifecycle.viewmodel)
    implementation(libs.arch.lifecycle.livedata.core)
    implementation(libs.arch.core.common)
    implementation(libs.arch.core.runtime)

    /* 腾讯 QQ 开放 SDK / 微信 OpenSDK / JDOM2 */
    implementation(libs.tencent.qqopensdk)
    implementation(libs.tencent.wechat.sdk)
    implementation(libs.jdom2)

    /* zxing core 3.5.4: 内联的 com.google.zxing.client.android 扫码界面依赖它的解码器与
     * com.google.zxing.client.result 解析器; Maven 上没有 android 模块的产物, 界面源码已内联. */
    implementation(libs.zxing.core)

    /* relinker 1.4.5: GameBaseActivity 手动解压并装载 libengine.so.
     * commons-net 3.13.0: org.appplay.lib.FTPUtils 的 FTP 客户端.
     * exifinterface 27.1.1 (support 体系): org.appplay.cameralib.FileUtil 读取图片方向. */
    implementation(libs.relinker)
    implementation(libs.commons.net)
    implementation(libs.android.support.exifinterface)
}

/* 打印 debugRuntimeClasspath 的解析结果与解析出的文件清单, 供类数统计. */
tasks.register("dumpResolvedClasspath") {
    doLast {
        val cfg = configurations.getByName("debugRuntimeClasspath")
        cfg.resolvedConfiguration.resolvedArtifacts.forEach { artifact ->
            println("ARTIFACT\t${artifact.moduleVersion.id}\t${artifact.file.absolutePath}")
        }
        println("FILE_COUNT\t${cfg.files.size}")
    }
}
