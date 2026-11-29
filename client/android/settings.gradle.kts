pluginManagement {
    repositories {
        google()
        mavenCentral()
        maven("https://maven.aliyun.com/repository/public")
        gradlePluginPortal()
    }
}

dependencyResolutionManagement {
    repositoriesMode.set(RepositoriesMode.FAIL_ON_PROJECT_REPOS)
    repositories {
        google()
        mavenCentral()
        /* qqopensdk 只在阿里云公共仓库有, Maven Central 与 Google Maven 都没有. */
        maven("https://maven.aliyun.com/repository/public")
    }
}

rootProject.name = "dream-mini"

include(":app", ":engine", ":game")

/* 广告与实名 SDK 归档在 sdk-archived/ 下, 不进 include 即不参与编译.
   需要恢复时取消注释并补依赖声明. */
// include(":sdk-archived:ads")
// include(":sdk-archived:realname")
