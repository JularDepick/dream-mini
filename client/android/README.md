# client/android

Android 客户端工程. 模块划分按构建系统组织, 不再按打包视角平铺.

## 结构

```text
client/android/
├── .gitignore
├── settings.gradle.kts
├── build.gradle.kts
├── gradle.properties
├── gradlew / gradlew.bat
├── README.md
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
│   ├── build.sh
│   ├── exports.map
│   ├── miniwAr.map
│   └── src/main/cpp/
│       ├── CMakeLists.txt
│       ├── common/
│       ├── include/
│       ├── jni/
│       ├── src/
│       └── third_party/
├── third-party/
│   ├── opencv/
│   ├── smartcropper/
│   └── zxing/
├── tools/
│   ├── build-ffmpeg.sh
│   ├── ffmpeg-probe/
│   ├── run-legacy32-device.sh
│   ├── sync-opencv.sh
│   ├── sync-original-libs.sh
│   └── verify-ffmpeg.sh
├── sdk-archived/
│   ├── ads/
│   ├── realname/
│   └── README.md
└── libs/
    └── README.md
```

## 模块

| 模块 | 说明 |
|:---:|:---:|
| app | 壳层: 清单、明文 assets 与启动入口, 产物为 APK |
| game | 客户端主体: 全部资源与业务 Java、协议定义, 产物为 aar |
| engine | 引擎 native 源码与 CMake 驱动, 产物为 libAppPlayJNI.so 与 liblibMiniwAr.so |
| third-party | 内联第三方源码的来源记录与许可材料 |
| sdk-archived | 广告与实名 SDK 归档, 不参与构建 |
| libs | 第三方预编译依赖的落地目录, 只保留说明文件 |

## engine 模块

### 目录分工

```text
engine/src/main/cpp/
├── CMakeLists.txt
├── common/          # 公共桩、类型垫片与可替换常量
├── include/         # 对外头文件
│   └── engine/
├── jni/             # JNI 导出实现与注册层
├── src/             # 还原后的引擎源码, 按子系统分目录
│   ├── data/
│   ├── fs/
│   ├── game/
│   ├── gen/         # 由原库符号与结构反推的类骨架
│   │   ├── audio/
│   │   ├── data/
│   │   ├── fs/
│   │   ├── game/
│   │   ├── input/
│   │   ├── lua/
│   │   ├── net/
│   │   ├── physics/
│   │   ├── platform/
│   │   └── render/
│   ├── ogre/
│   ├── pb/
│   └── platform/
└── third_party/     # 随源码编译的第三方库
```

- `common/`: 还原代码共用的桩与垫片, 含 `prelude.h`、`stubs.cpp`、`shim.cpp`、`p0_external_stubs.cpp` 与 `replacable_constants.h`。
- `include/`: 对外头文件; 源码统一用 `jni/xxx.h` 与 `platform/xxx.h` 形式引用, 因此模块根也在包含路径里。
- `src/`: 按子系统分目录的还原源码, `gen/` 是按类骨架生成并落地的部分, 规模最大。
- `third_party/`: 一律只入源码与许可原文, 不入预编译产物。

`src/` 下 `.cpp` 与 `.h` 合计约 6100 个, 其中 `gen/` 约 5490 个; 新增源文件放到对应子系统目录即可, CMake 按目录 glob 自动纳入, 不需要改 `CMakeLists.txt`。

### JNI 导出与注册

- `jni/` 下按 Java 类分文件实现导出: `jni_exports_appplay.cpp`(AppPlayNatives 的 34 条)、`jni_exports_ads.cpp`、`jni_exports_common.cpp`、`jni_exports_platformsdk.cpp`, 共用 `jni_exports.h` 与 `jni_support`。
- `jni_register.cpp` 与原库一样在 `JNI_OnLoad` 里一次性 `RegisterNatives`, 注册总数 79 条, 全部指向真实实现, 不再有未实现桩。
- 79 条的来历: Java 侧 native 声明 81 条, 扣除由 libfmod.so 与 libMinicvAr.so 提供的 4 条得 77 条, 再加原库有导出而本仓库无声明的 2 条; 其中 `nativeOnARCameraAvatar` 的 (String) 与 (String,int) 两个重载各占一条。
- 因此主线 arm64-v8a 构建可以走到 `AppPlayNatives.NativeInit`, 不会再因缺实现报 No implementation found。

### 第三方库

| 库 | 版本 | 许可 | 用途 |
|:---:|:---:|:---:|:---:|
| lua | 5.1.5 | MIT | 脚本虚拟机 |
| lua/tolua++ | 1.0.93 | MIT | C++ 到 Lua 的绑定层 |
| soloud | e82fd32c | zlib | 音频播放后端, 替代原 fmod |
| miniaudio | 0.11.26 | MIT-0 | SoLoud 的底层设备后端 |
| signalsmith-stretch | 1.1.0 | MIT | 变速变调 |
| smartcropper | 5dd8218 | Apache-2.0 | AR 相机裁剪, 编进独立目标 liblibMiniwAr |
| mmkv | 1.2.8 | BSD-3-Clause | 键值存储, 关闭加密实现以对齐原库符号面 |
| libjpeg | IJG 9f | IJG | JPEG 内存解码, 供 Ogre_CJpg |
| libwebp | 0.5.0 | BSD-3-Clause | WebP 解码与编码, 供 Ogre_CWebp |
| giflib | 5.1.4 | MIT | GIF 解码, 供 Ogre_CGif |
| lodepng | 20151024 | zlib | PNG 编解码, 供 Ogre_CJpg / Ogre_CWebp |

各库的版本依据、裁剪内容与对接说明见各自目录下的 README.md。OpenCV 4.1.0 与 FFmpeg 4.4.4 只以预编译形式提供, 不入库, 由 `tools/` 下的同步脚本从外部取得。

### 构建脚本与导出面

| 文件 | 作用 |
|:---:|:---:|
| CMakeLists.txt | 两个目标: `AppPlayJNI` 产 libAppPlayJNI.so, `libMiniwAr` 产 liblibMiniwAr.so; 源按子系统目录 glob, 另收 lua、tolua++、soloud、miniaudio、signalsmith-stretch、mmkv 与图像编解码四库 |
| exports.map | libAppPlayJNI 的导出面: 只放 `game_*`、`pb_*`、`JNI_OnLoad`、`JNI_OnUnload` 与 `Java_*`, 其余本地化 |
| miniwAr.map | liblibMiniwAr 的导出面: 只放 `JNI_OnLoad`, 该库的 native 由它自己注册 |
| build.sh | 不依赖 Gradle 的 arm64 构建骨架, 直接用 NDK clang 编译并按严格链接产出验证报告; 正式构建走 `build.gradle.kts` 的 CMake 链路 |

`libMiniwAr` 的图像算法取自 OpenCV 4.1.0 的 core 与 imgproc, 本项目只提供 JNI 胶水与 Bitmap 互转; 该目标单独钉到 C++14 并放开异常与 RTTI, 与主引擎的 `-fno-exceptions -fno-rtti` 不同。

## 构建

需要 JDK 17 以上、Android SDK(platforms;android-29)、NDK r30 与 CMake 3.31。NDK 不在 Android SDK 目录内时, 用环境变量 `ANDROID_NDK_HOME` 或 `ANDROID_NDK_ROOT` 指定路径。
本机路径写在本地配置文件中(不入库), 不要写进 `build.gradle.kts`。

以下命令在 `client/android/` 下执行:

```bash
sh tools/sync-opencv.sh                       # 首次构建前执行一次, 取 OpenCV 预编译静态库
./gradlew :app:assembleDebug
./gradlew :engine:externalNativeBuildDebug
```

OpenCV 预编译静态库由 `tools/sync-opencv.sh` 从外部取得, 不入库; 缺件时 `libMiniwAr` 的 CMake 在配置阶段直接报错。
录像后端另有 FFmpeg 4.4.4 预编译库, 由 `tools/build-ffmpeg.sh` 取得, 默认关闭, 用 `-Pffmpeg=true` 打开; 关闭时编码封装与采集线程换成空实现 `src/ogre/render/OgreMCIWrapOff.cpp`, 录像包管理照常编译, 录像调用表现为无输出。

## legacy32 参考变体(原版预编译库)

主线是 64 位: app 与 engine 的 abiFilters 都是 arm64-v8a + armeabi-v7a。
为观察真实运行期行为, 另有一个只出 32 位的参考变体, 用原版预编译 libAppPlayJNI.so 替代引擎产物:

```bash
sh tools/sync-original-libs.sh --clean        # 取原版库与第三方库到本地库目录
./gradlew :app:assembleDebug -Plegacy32=true  # 参考变体, 只出 armeabi-v7a
./gradlew :app:assembleDebug                  # 主线, 不带开关, 两个 ABI
```

- 开关默认关闭, 主线构建的输入、ABI 与产物与不带开关前完全一致; `legacy32` 源集只在打开时挂载。
- 开关必须写成 `-Plegacy32=true`: Gradle 的 `-Plegacy32`(不带值)会得到空字符串, 开关不生效且构建全是 UP-TO-DATE。`-Pv7only` 与 `-Pffmpeg` 同此判定。
- 原版库与第三方预编译库由同步脚本从外部取得, 落在被忽略的本地库目录里, 不入库, 随时可重新生成。
- 装机必须**先 `adb uninstall` 再安装**: 用 `install -r` 覆盖时, 旧的 ARM 翻译缓存与残留进程会让新包在 `System.loadLibrary("AppPlayJNI")` 之后静默 `exit(0)`(无 FATAL、无 tombstone), 或让 AMS 报 `... refused to die while trying to launch ...` 卡住启动。`tools/run-legacy32-device.sh` 已按此顺序封装。
- 变体下 engine 只产 arm64 一份: 该 ABI 要放原版库, 引擎若同产 armeabi-v7a 会在合并原生库阶段同名撞车。
- 原版库只有 ELF32 ARM 一份(soft-float, armeabi 谱系), 所以"64 位主线 + 原版引擎库"不能同时成立; 64 位要能跑游戏, 必须等引擎源码重建到能独立产出 arm64 库。这条变体只用于验证, 不进发布。
- 该变体只带 libAppPlayJNI.so 及其 DT_NEEDED 闭包(fmod / ffmpeg 7 件 / youme_voice_engine), 其余第三方 SDK 私有库已随 SDK 移除, 不再复制进本地库目录。

## 32 位自编译变体(v7only)

重建引擎按 ELF32 布局还原(虚表槽 4 字节), 产出的是 armeabi-v7a 库, 因此需要一个只出 32 位、主库由 engine 编译的构建方式。第三方预编译库仍走同一个同步脚本, 但目标换成主线用的本地库目录:

```bash
sh tools/sync-original-libs.sh --dst=main --clean
./gradlew :app:assembleDebug -Pv7only=true    # 只出 armeabi-v7a, 主库来自 engine
```

- `--dst=main` 时脚本只复制第三方库, 不含 libAppPlayJNI.so: 主库必须由 engine 编译产出, 否则会与自编译库同名撞车。
- `--dst` 缺省为 `legacy32`, 即上面参考变体的行为, 两者互不影响。
- 两个目标库目录都被 .gitignore 忽略, 由脚本随时重新生成。

## 构建辅助脚本

| 脚本 | 作用 |
|:---:|:---:|
| tools/sync-opencv.sh | 取 OpenCV 4.1.0 的 Android 预编译静态库, 供 liblibMiniwAr 链接; `--force` 强制重新拉取 |
| tools/sync-original-libs.sh | 取原版预编译 .so 与第三方库并复制进本地库目录; `--dst` 取 legacy32 或 main, `--clean` 先清空 |
| tools/run-legacy32-device.sh | 把 legacy32 变体装到设备并拉起, 固定按先卸载再安装的顺序 |
| tools/build-ffmpeg.sh | 交叉编译 FFmpeg 4.4.4 到 Android, 供录像后端使用; 产物不入库, 脚本入库 |
| tools/verify-ffmpeg.sh | 校验 FFmpeg 产物: 22 个 API 符号已定义、静态与动态链接探针可过、DT_NEEDED 闭包只落在本地产物上 |
| tools/ffmpeg-probe/probe_mpeg4.cpp | 录像链路的链接与运行期探针源 |

## 构建硬约束

| 约束 | 内容 |
|:---:|:---:|
| compileSdk | 29, 且资源链接要带 --compile-sdk-version-code 29 --compile-sdk-version-name 10 |
| minSdk / targetSdk | 只写在 gradle/libs.versions.toml; 清单不再声明 uses-sdk, 避免与版本目录冲突 |
| 源码级别 | Java 1.8. compileSdk 29 下 AGP 拒绝 9 以上源级别 |
| NDK | 由 ANDROID_NDK_HOME 或 ANDROID_NDK_ROOT 指定路径, 未设置时回退到版本目录里的 ndk 版本; ndkVersion 必须显式声明, 否则 AGP 默认值与 r30 不一致会报 CXX1100 |
| 资源 id | 由 build-config/stable-ids.txt 锁定, 否则 xml 类型会从 0x10 落到 0x0f |
| attr 归属 | res/values/attrs.xml 不得重复声明依赖已提供的 attr(support-compat/support-core-ui 的 font 族、coordinatorLayout 族等); 重复声明会在资源合并时生成跨模块覆盖条目, 触发 AGP 在 Windows 上的 blame 路径 bug |
| ABI | arm64-v8a 主, armeabi-v7a 次; `-Plegacy32` 与 `-Pv7only` 两个变体都收缩成只出 armeabi-v7a |
| 优化 | -O2 -fno-strict-aliasing, 还原代码用整型承载指针 |
| 浮点 | -ffp-contract=off, 避免乘加融合与原库差若干 ULP, 进而改变依赖浮点结果的玩法表现 |
| 链接 | --no-undefined, 缺桩立即失败; 另加 --error-limit=0 才能看到全部缺口 |
