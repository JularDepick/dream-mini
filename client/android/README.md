# client/android

Android 客户端工程. 模块划分按构建系统组织, 不再按打包视角平铺.

## 结构

```text
client/android/
├── settings.gradle.kts
├── build.gradle.kts
├── gradle.properties
├── gradlew / gradlew.bat
├── gradle/
│   ├── libs.versions.toml
│   └── wrapper/
├── build-config/
│   └── stable-ids.txt
├── app/
│   ├── build.gradle.kts
│   └── src/main/
│       ├── AndroidManifest.xml
│       ├── java/
│       └── assets/
├── game/
│   ├── build.gradle.kts
│   └── src/main/
│       ├── java/
│       ├── res/
│       └── proto/
├── engine/
│   ├── build.gradle.kts
│   ├── exports.map
│   ├── miniwAr.map
│   └── src/main/cpp/
│       ├── CMakeLists.txt
│       ├── include/
│       ├── src/
│       ├── common/
│       └── third_party/
├── third-party/
│   ├── zxing/
│   ├── smartcropper/
│   └── opencv/
├── tools/
├── sdk-archived/
│   ├── ads/
│   ├── realname/
│   └── README.md
└── libs/
```

## 模块

|:---:|:---|:---|
| app | 壳层: 清单、明文 assets 与启动入口, 产物为 APK |
| game | 客户端主体: 全部资源与业务 Java、协议定义, 产物为 aar |
| engine | 引擎 native 源码与 CMake 驱动, 产物为 libAppPlayJNI.so 与 liblibMiniwAr.so |
| third-party | 内联第三方源码的来源记录与许可材料 |
| sdk-archived | 广告与实名 SDK 归档, 不参与构建 |
| libs | 第三方预编译依赖落地目录, 不提交 |

## 构建

需要 JDK 17 以上、Android SDK(platforms;android-29)、NDK r30 与 CMake 3.31.
本机路径写在 local.properties(不入库), 不要写进 build.gradle.kts.

```bash
sh tools/sync-opencv.sh                       # 首次构建前执行一次, 落 OpenCV 预编译静态库
./gradlew :app:assembleDebug
./gradlew :engine:externalNativeBuildDebug
```

`tools/sync-opencv.sh` 从 vendor 之外取件(见 `third-party/opencv/README.md`), 产物落在
`vendor/deps/opencv-4.1.0-android/`(不入库). 缺这个目录时引擎的 CMake 在配置阶段直接报错.

## legacy32 参考变体(原版预编译库)

主线是 64 位: app 与 engine 的 abiFilters 都是 arm64-v8a + armeabi-v7a.
重建的引擎还没补齐 JNI 导出, 走到 AppPlayNatives.nativeInit 会报 No implementation found;
为观察真实运行期行为, 另有一个只出 32 位的参考变体, 用原版预编译 libAppPlayJNI.so 替代引擎产物:

```bash
sh tools/sync-original-libs.sh --clean        # vendor -> app/src/legacy32/jniLibs/armeabi-v7a
./gradlew :app:assembleDebug -Plegacy32=true  # 参考变体, 只出 armeabi-v7a
./gradlew :app:assembleDebug                  # 主线, 不带开关, 两个 ABI
```

- 开关默认关闭, 主线构建的输入、ABI 与产物与不带开关前完全一致; `legacy32` 源集只在打开时挂载.
- 开关必须写成 `-Plegacy32=true`: Gradle 的 `-Plegacy32`(不带值)会得到空字符串, 开关不生效且构建全是 UP-TO-DATE.
- 装机必须**先 `adb uninstall` 再安装**: 用 `install -r` 覆盖时, 旧的 ARM 翻译缓存与残留进程会让新包在
  `System.loadLibrary("AppPlayJNI")` 之后静默 `exit(0)`(无 FATAL、无 tombstone), 或让 AMS 报
  `... refused to die while trying to launch ...` 卡住启动. `tools/run-legacy32-device.sh` 已按此顺序封装.
- 变体下 engine 只产 arm64 一份: 该 ABI 要放原版库, 引擎若同产 armeabi-v7a 会在合并原生库阶段同名撞车.
- 原版库只有 ELF32 ARM 一份(soft-float, armeabi 谱系), 所以"64 位主线 + 原版引擎库"不能同时成立;
  64 位要能跑游戏, 必须等引擎源码重建到能独立产出 arm64 库. 这条变体只用于验证, 不进发布.
- jniLibs 与变体产物都不入库, 由 `tools/sync-original-libs.sh` 随时重新生成.
- 该变体只带 libAppPlayJNI.so 及其 DT_NEEDED 闭包(fmod / ffmpeg 7 件 / youme_voice_engine),
  其余第三方 SDK 私有库已随 SDK 移除, 不再复制进 jniLibs.

## 构建硬约束

|:---:|:---|
| compileSdk | 29, 且资源链接要带 --compile-sdk-version-code 29 --compile-sdk-version-name 10 |
| minSdk / targetSdk | 只写在 gradle/libs.versions.toml; 清单不再声明 uses-sdk, 避免与版本目录冲突 |
| 源码级别 | Java 1.8. compileSdk 29 下 AGP 拒绝 9 以上源级别 |
| 资源 id | 由 build-config/stable-ids.txt 锁定, 否则 xml 类型会从 0x10 落到 0x0f |
| attr 归属 | res/values/attrs.xml 不得重复声明依赖已提供的 attr(support-compat/support-core-ui 的 font 族、coordinatorLayout 族等); 重复声明会在资源合并时生成跨模块覆盖条目, 触发 AGP 在 Windows 上的 blame 路径 bug |
| ABI | arm64-v8a 主, armeabi-v7a 次; 只有 -Plegacy32 参考变体才收缩成只出 armeabi-v7a |
| 优化 | -O2 -fno-strict-aliasing, 还原代码用整型承载指针 |
| 链接 | --no-undefined, 缺桩立即失败 |
