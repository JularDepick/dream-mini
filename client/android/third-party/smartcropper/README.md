# SmartCropper 内联源码的来源与许可

本目录存放从 SmartCropper 上游内联到引擎 native 的那部分源码的许可材料与来源记录.

|:---:|:---|
| 上游仓库 | https://github.com/pqpo/SmartCropper |
| 选用提交 | `5dd82186b54a3b25a2acd2e0a73c777b982a4f08` |
| 提交说明 | `Introduce Pragma project in README_EN.md` |
| 相对 tag | `V2.1.4` 之后 10 个提交 |
| 许可证 | Apache License 2.0 |
| 涉及模块 | `smartcropperlib` 的 native 部分 |

## 为什么用这个项目

原版客户端 `org.appplay.ARCamera.SmartCropper` 通过 `System.loadLibrary("libMiniwAr")` 加载
`liblibMiniwAr.so`, 而原包 23 个 `.so` 里没有这个库. 该库的上游就是这个项目: 除类名外,
两个 native 方法的 name 与 signature 与原版 dex 完全一致.

|:---:|:---|
| `nativeScan` | `(Landroid/graphics/Bitmap;[Landroid/graphics/Point;)V` |
| `nativeCrop` | `(Landroid/graphics/Bitmap;[Landroid/graphics/Point;Landroid/graphics/Bitmap;)V` |

上游从 2.0.0 起把 `nativeScan` 改成三参(多一个 `boolean canny`, 用于在 OpenCV 路径与
TFLite 边缘检测之间切换). 本项目的 Java 侧是 1.x 的两参 API, 因此 native 侧固定走 canny
分支, 行为与 1.2.5 一致.

## 内联范围

源码位置 `client/android/engine/src/main/cpp/third_party/smartcropper/`, 共 5 个文件;
上游原文合计 19,926 字节, 内联后 22,005 字节(差额为文件顶部的来源头注释).

|:---:|:---:|:---|
| `Scanner.cpp` | 323 行 | 边框检测: 缩放, 灰度, 高斯模糊, Canny, Otsu 阈值, 轮廓提取, 多边形逼近, 四点排序 |
| `include/Scanner.h` | 48 行 | 上述类的声明 |
| `android_utils.cpp` | 85 行 | `AndroidBitmap` 像素与 `cv::Mat` 互转 |
| `include/android_utils.h` | 23 行 | 上述函数声明 |
| `smart_cropper.cpp` | 138 行 | JNI 入口与 `JNI_OnLoad`, 四点透视变换裁剪 |

不内联的部分:

|:---:|:---|
| `smartcropperlib/src/main/java/**` | 本项目已有等价的反编译 Java 实现, 不重复引入 |
| `ImageDetector.java` 与 `assets/models/hed_lite_model_quantize.tflite` | 2.x 新增的 TFLite 边缘检测, 需要额外引入 TensorFlow Lite 依赖, 且 1.x API 用不到 |
| `opencv/**` | 4.1.0 预编译件, 二进制不入库, 来源与许可见 `../opencv/README.md` |

## 与上游的差异

- 注册的 Java 类名由 `me/pqpo/smartcropperlib/SmartCropper` 改为 `org/appplay/ARCamera/SmartCropper`.
- `native_scan` 去掉 `jboolean canny` 形参, 内部固定传 `true`; 注册表里的 signature 同步改为两参版本.
- 每个文件顶部加一段来源头注释(仓库, 提交号, 上游原路径), 上游原文未删改.
- 编译目标由上游的 `smart_cropper` 改为 `libMiniwAr`, 产物 `liblibMiniwAr.so`,
  驱动见 `client/android/engine/src/main/cpp/CMakeLists.txt`.

## 构建与依赖

- 由 `client/android/engine` 模块的 CMake 目标 `libMiniwAr` 编译, 双 ABI(arm64-v8a, armeabi-v7a).
- 图像算法全部来自 OpenCV 4.1.0 的 `core` 与 `imgproc`, 本项目只写 JNI 胶水与 Bitmap 互转.
- 导出面只有 `JNI_OnLoad`, 版本脚本见 `client/android/engine/miniwAr.map`.
- 该库由 `SmartCropper` 类的静态块按需加载, 不进 `libAppPlayJNI.so`, 未用到 AR 裁剪时
  不占常驻内存.

## 许可合规

- 上游仓库树内没有 `LICENSE` 与 `NOTICE`, 许可声明只出现在 `README.md` 的 License 一节
  (`Copyright 2017 pqpo` 加 Apache-2.0 正文). 本目录 `LICENSE` 为 Apache-2.0 全文,
  `NOTICE` 记录该版权行与来源.
- 上游源文件本身只有 `Created by qiulinmin` 注释, 没有 Apache 版权头; 内联时在文件顶部补了
  来源与许可声明, 未删改上游任何原文.
