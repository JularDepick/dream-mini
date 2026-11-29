# zxing 内联源码的来源与许可

本目录存放从 zxing 上游内联到本项目的那部分源码的许可材料与来源记录.

|:---:|:---|
| 上游仓库 | https://github.com/zxing/zxing |
| 选用 tag | `zxing-3.4.1` |
| tag 对象号 | `5590a11a2fabf4605a7a36f48e5ffd28e2d016c5` |
| 提交号 | `272d9561b547c82670918790c34b490da1aec3b0` |
| 许可证 | Apache License 2.0 |
| 涉及模块 | `android/` 与 `android-core/` |

## 为什么用 3.4.1

`com.google.zxing.client.android` 这个包名来自 zxing 仓库的 `android/` 模块,即 Barcode Scanner 独立 App,该模块没有 Maven 产物.
`zxing-3.5.0` 起 `android/` 已从仓库删除,`zxing-3.4.1` 是最后一个仍包含它的 tag,因此以内联该 tag 的源码为准.

## 内联范围

源码位置 `client/android/game/src/main/java/com/google/zxing/client/android/`,共 15 个类:

|:---:|:---|
| 界面 | `CaptureActivity` `ViewfinderView` `ViewfinderResultPointCallback` |
| 消息与解码 | `CaptureActivityHandler` `DecodeThread` `DecodeHandler` `DecodeFormatManager` |
| 相机 | `CameraManager` `CameraConfigurationManager` `CameraConfigurationUtils` `CameraFacing` `OpenCamera` `AutoFocusManager` `PreviewCallback` |
| 偏好键 | `Preferences` |

解码器本身不内联,改用 Maven 上的 `com.google.zxing:core:3.5.4` (Apache-2.0, 纯 Java).

## 与上游的差异

- 包名扁平化: 上游 `camera/` 与 `camera/open/` 两个子包合并进 `com.google.zxing.client.android`,与原 APK 的 dex 类名一致.
- `OpenCamera` 吸收 `OpenCameraInterface.open(int)`,上游的 `OpenCameraInterface` 不再保留.
- 裁剪掉原 APK 不存在的功能: 提示音, 无操作超时退出, 环境光, 历史记录, 分享, 结果页, 闪光灯, 偏好设置界面.
- 解码格式只按 `preferences_decode_QR` 与 `preferences_decode_Data_Matrix` 两个开关组装.
- 结果回传改为 `setResult(RESULT_OK)` 加附加项 `qrcode`.
- `ViewfinderView` 不再绘制红色扫描线.
- 相机朝向换算用 `android.view.Surface.ROTATION_*`,替代原 APK 里 `com.google.android.cameraview.Constants.LANDSCAPE_270`.
- 不新增任何资源文件,沿用 game 模块里已有的 `capture.xml` / ids / colors / dimens / strings / `xml/preferences.xml` / `CaptureTheme`.

## 许可合规

- 每个内联的 `.java` 保留上游原始的 Apache-2.0 版权头 (含 `Copyright (C) 20xx ZXing authors` 行),未删除也未改写.
- 本目录 `LICENSE` 为上游 LICENSE 原文,`NOTICE` 与 `AUTHORS` 为上游同名文件原文.
- 上游 NOTICE 里的 Barcode4J / JCommander 条目属于 zxing 项目其它模块的依赖,本项目只内联 `android/` 与 `android-core/` 的源码,仍按 Apache-2.0 第 4 条整体保留 NOTICE 内容.
