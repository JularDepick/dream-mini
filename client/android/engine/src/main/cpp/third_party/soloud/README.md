# soloud 内联源码的来源与许可

本目录存放 SoLoud 音频引擎中随本项目源码一起编译的那部分.

|:---:|:---|
| 上游仓库 | https://github.com/jarikomppa/soloud |
| 选用提交 | `e82fd32c1f62183922f08c14c814a02b58db1873`(master, 2024-08-13, "Flush to zero (FTZ) for ARM") |
| 许可证 | zlib/libpng |
| 许可原文 | 本目录 `LICENSE` 与 `AUTHORS` |

## 为什么选这个提交

SoLoud 没打正式 tag, 最后一个 tag 是 `RELEASE_20200207`, 该版本还没有 miniaudio 后端
(`src/backend/miniaudio/`)。miniaudio 后端是 Android 上拿到 AAudio 的唯一途径, 因此取
master 上的固定提交, 不跟 HEAD 漂移。

## 内联范围

只保留本项目实际编译到的部分, 其余(alsa/oss/sdl/wasapi/openal 等后端, 以及 ay/monotone/
sfxr/speech 等音频源和全部内置滤波器)没有内联.

|:---:|:---|
| 公共头 | `include/`: `soloud.h` `soloud_audiosource.h` `soloud_bus.h` `soloud_error.h` `soloud_fader.h` `soloud_fft.h` `soloud_file.h` `soloud_file_hack_on.h` `soloud_file_hack_off.h` `soloud_filter.h` `soloud_internal.h` `soloud_misc.h` `soloud_queue.h` `soloud_thread.h` `soloud_wav.h` `soloud_wavstream.h` |
| 混音核心 | `src/core/*.cpp`(19 个) |
| 音频源 | `src/audiosource/wav/`: `soloud_wav.cpp` `soloud_wavstream.cpp` `dr_impl.cpp` `stb_vorbis.c` `stb_vorbis.h` `dr_flac.h` `dr_mp3.h` `dr_wav.h` |
| 设备后端 | `src/backend/miniaudio/soloud_miniaudio.cpp` |

## 与上游的差异

- 新增 `src/audiosource/wav/stb_vorbis_impl.cpp`: 上游把 stb_vorbis 作为 `.c` 单独编译,
  本项目 CMake 只收集 `.cpp`, 因此加一个只含 `#include "stb_vorbis.c"` 的编译单元;
  `stb_vorbis.c` 本体一字未改.
- 未内联 `src/backend/miniaudio/miniaudio.h`: 改用上游 miniaudio 0.11.26(见
  `../miniaudio/README.md`), 由编译期 include 路径提供, 避免同一份代码两份副本;
  `soloud_miniaudio.cpp` 里的 `#include "miniaudio.h"` 因此解析到 `third_party/miniaudio/`.
- 未改动任何 SoLoud `.cpp/.h` 的代码内容; 需要关掉的 miniaudio 功能用编译定义
  (`MA_NO_ENGINE` 等)在 `CMakeLists.txt` 里指定.

## 许可合规

- `LICENSE` 与 `AUTHORS` 为上游原文.
- 每个内联的 `.cpp/.h` 保留上游原始版权头(SoLoud 的 zlib 声明段)未删除.
- stb_vorbis 为 public domain / MIT 双许可, 采用上游 SoLoud 内的同一份副本.
- dr_flac / dr_mp3 / dr_wav 为 public domain / MIT-0 双许可, 同样沿用 SoLoud 内的副本.
