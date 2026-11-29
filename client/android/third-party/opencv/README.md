# OpenCV 预编译静态库的来源与许可

`liblibMiniwAr.so` 的图像算法全部来自 OpenCV. 本目录记录它从哪里来, 用了哪几个库,
许可是什么, 以及对产物体积的影响.

|:---:|:---|
| 上游 | OpenCV 4.1.0 Android 预编译件 |
| 取得路径 | SmartCropper 提交 `5dd82186b54a3b25a2acd2e0a73c777b982a4f08` 的 `smartcropperlib/opencv/` |
| 许可证 | Apache License 2.0 |
| 本地落地 | `client/android/vendor/deps/opencv-4.1.0-android/`(被 `.gitignore` 忽略) |

## 为什么不直接从 opencv.org 取

上游把 OpenCV 4.1.0 的 Android 头文件与静态库裁剪后内嵌在仓库里, 并已用它自己的 CMake
验证过 `core` 加 `imgproc` 再加三个 3rdparty 静态库这套链接组合可用. 直接从官方整包取
需要另做裁剪, 版本也未必对得上上游代码.

## 怎么取得

```bash
sh client/android/tools/sync-opencv.sh          # 首次或补全
sh client/android/tools/sync-opencv.sh --force  # 强制重取
```

脚本用 git 稀疏检出加 blob 过滤, 只拉需要的文件, 实际下载约 35 MB. 落地后写
`MANIFEST.txt`(提交号加每个静态库的体积与 sha256). 引擎的 CMake 在缺文件时直接
`FATAL_ERROR` 并提示跑这个脚本.

二进制不入库: `client/android/vendor/` 整体被忽略, 与 `vendor/game`(原版包内容)同一策略.

## 用到哪些

|:---:|:---:|:---:|:---|
| `lib/libopencv_core.a` | 5,809,642 | 5,706,544 | 基础数据结构, 矩阵运算, 并行框架 |
| `lib/libopencv_imgproc.a` | 5,487,486 | 5,065,852 | 灰度, 高斯模糊, Canny, 阈值, 轮廓, 透视变换 |
| `3rdparty/libtegra_hal.a` | 910,852 | 894,964 | OpenCV 自带的 ARM HAL(carotene) |
| `3rdparty/libtbb.a` | 4,517,832 | 3,313,962 | TBB 2018_U1, `core` 的并行后端 |
| `3rdparty/libcpufeatures.a` | 28,210 | 36,396 | Android NDK cpufeatures |

上表两列体积的单位是字节, 依次为 arm64-v8a 与 armeabi-v7a; 逐文件 sha256 见
`vendor/deps/opencv-4.1.0-android/MANIFEST.txt`.

只链 `core` 与 `imgproc` 不够: `core` 的并行实现引用 TBB 的 `task_arena`,
`core` 的 `split` 等函数引用 `tegra_hal` 的 carotene 实现. 少链任何一个都会在
`--no-undefined` 下链接失败(实测缺 tbb 报 15 个未定义符号, 缺 tegra_hal 报 20 个).

## 第三方许可

|:---:|:---|
| OpenCV 4.1.0 本体 | Apache License 2.0 |
| Intel TBB | GPLv2 加 Intel runtime exception |
| cpufeatures | Apache License 2.0(Android NDK) |
| tegra_hal | Apache License 2.0(OpenCV 自带) |

TBB 的版本来自 OpenCV 4.1.0 源码 `3rdparty/tbb/CMakeLists.txt`, 其中固定拉
`2018_U1`. 该版本的 runtime exception 明确允许与独立模块链接而不使整个程序受 GPL 约束,
但它属于 GPL 家族而不是 Apache/MIT, 使用前需要自行评估. 若要去掉它, 需要自建
OpenCV(`-DBUILD_LIST=core,imgproc -DWITH_TBB=OFF`)后替换 vendor 内容.

## 体积影响

链接后 `liblibMiniwAr.so` 经 `llvm-strip --strip-unneeded` 处理: arm64-v8a
2,451,176 字节, armeabi-v7a 1,389,056 字节, 两 ABI 合计约 3.7 MB. 该库只在
`SmartCropper` 类被用到时加载.
