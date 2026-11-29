# signalsmith-stretch 内联源码的来源与许可

|:---:|:---|
| 上游仓库 | https://github.com/Signalsmith-Audio/signalsmith-stretch |
| 选用 tag | `1.1.0` |
| 提交号 | `44c8f865af9da8c29cc4a70a2d5a3ec83639c711` |
| 许可证 | MIT |
| 许可原文 | 本目录 `LICENSE.txt` |
| 内联范围 | `signalsmith-stretch.h` 与 `dsp/*.h`(11 个头, 纯头文件, 无 `.cpp`) |

## 用途

平替原版 FMOD 的 `FMOD_DSP_TYPE_PITCHSHIFT`(类型 13): 输入输出帧数相同, 只改音高,
时长不变. 由 `src/ogre/audio/OgreSoLoudBridge.cpp` 包成 SoLoud 的 `Filter`, 每个
需要变调的声部各持一个实例.

## 为什么选 1.1.0 而不是更高版本

1.2.0 起 `signalsmith-stretch.h` 依赖同作者的 `signalsmith-linear` 子模块
(`#include "signalsmith-linear/stft.h"`), 需要再内联第二个仓库; 1.1.0 是最后一个自包含
版本, 实现放在同目录 `dsp/` 下. 功能上 1.1.0 已提供实时 `process(输入, 帧数, 输出, 帧数)`
与 `setTransposeFactor` / `configure(声道, 块长, 步进)`, 满足 0.5~2.0 倍变调.

## 与上游的差异

无. 只内联 `signalsmith-stretch.h` 与 `dsp/` 目录, `cmd/`(命令行示例)、`web/` 未内联.
