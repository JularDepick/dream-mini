# miniaudio 内联源码的来源与许可

|:---:|:---|
| 上游仓库 | https://github.com/mackron/miniaudio |
| 选用 tag | `0.11.26` |
| 提交号 | `877ea4a7c2601c7b0f2a44e83dfac42e6470fea6` |
| 许可证 | Public Domain (unlicense) 与 MIT-0 双选, 本项目按 Public Domain 使用 |
| 许可原文 | 本目录 `LICENSE` |
| 内联范围 | 仅 `miniaudio.h`(单头库), 无 `.c/.cpp` |

## 用途

只作为 SoLoud 的设备后端(`third_party/soloud/src/backend/miniaudio/soloud_miniaudio.cpp`
里 `#define MINIAUDIO_IMPLEMENTATION` 后 include 本头文件). 负责:

- 打开系统音频输出设备, 回调式把帧交给 SoLoud 混音器;
- Android 上按 AAudio -> OpenSL ES 的顺序自动选择后端(miniaudio 内置优先级);
- 采样率与声道数按设备实际能力协商.

不承担解码(解码在 SoLoud + stb_vorbis), 不承担声部管理(在 SoLoud).

## 为什么替换 SoLoud 自带的那份

SoLoud 2024 年 master 里 `src/backend/miniaudio/miniaudio.h` 是较旧的 miniaudio 快照,
其 Android 后端不含 AAudio 通道。0.11.26 同时含 `aaudio` 与 `opensl` 两个后端, 与本项目
"AAudio 优先, OpenSL 兜底"的要求一致. 两份 API 在 `ma_device_*` 这一层兼容, 因此只换头
文件即可, `soloud_miniaudio.cpp` 不需要改动.
