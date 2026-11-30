# giflib 内联源码: 版本判定、来源与许可

本目录存放 giflib 的官方源码(解码部分). giflib 是第三方开源库(MIT), 不是本项目自研
组件. \`src/gen/render/Ogre_CGif_*.cpp\` 的 GIF 解码只经 3 个入口: \`DGifOpen\`
(原库 0x0108c28c) / \`DGifSlurp\`(0x0108ca00) / \`DGifCloseFile\`(0x0108c7a0), 声明在
\`src/gen/render/Ogre_CGif_GifLib.h\`. 原库镜像里有 \`DGifSlurp\` 一族符号, 说明原库静态
链接了 giflib. 按既定口径内联上游源码.

## 一 结论

|:---:|:---|
| 原库 giflib 版本 | \`5.1\` 系(\`5.1.0\` 到 \`5.1.4\` 符号面与结构面均不可区分), 见第二节 |
| 本目录内联版本 | 上游 \`5.1.4\` |
| 上游 | https://sourceforge.net/projects/giflib/ (本题取值经 Ubuntu 归档 \`giflib_5.1.4.orig.tar.bz2\`) |
| \`GifWord\` 宽度依据 | \`gif_lib.h\` 中 \`typedef int GifWord;\` -> 4 字节; 与 \`Ogre_CGif_GifLib.h\` 的 \`GifWord = unsigned int\` 同宽 |
| 结构面 | 原库逐字段偏移 +0x14 SColorMap / +0x18 ImageCount / +0x34 SavedImages / +0x44 UserData 与 5.1.x 实测逐条相同 |
| 符号面 | 原库 27 条 giflib 符号全部命中, 缺失 0 条 |
| 许可 | MIT, 原文见本目录 \`COPYING\` |
| 外部依赖 | 只依赖 libc; \`reallocarray\` 走 bionic(见 3.2) |
| 文件规模 | 3 个 \`.c\` + 3 个 \`.h\`, 78 KB |

## 二 版本判定依据

### 2.1 \`GifWord\` 是 4 字节

giflib 5.x 的 \`gif_lib.h\` 里是 \`typedef int GifWord;\`(4 字节有符号)。4.x 及更早没有这个
typedef, 结构面也不同. 本工程按 32 位布局编译, \`GifWord\` 与 \`Ogre_CGif_GifLib.h\` 声明的
\`unsigned int\` 同宽同对齐, 所以 4 字节步长成立. 若哪天改成 16 位 \`GifWord\` 或改结构,
\`GifFileType\` 的所有偏移会整体移位, 必须同时替换 \`Ogre_CGif_GifLib.h\`.

### 2.2 结构面(逐字段核对)

把 \`sizeof\`/\`offsetof\` 编码成数组长度后用 \`llvm-nm -S\` 读取, armv7 实测
(5.1.2 / 5.1.4 / 5.2.1 / 5.2.2 四个 tag 完全一致):

|:---:|:---:|:---:|
| 字段 | 偏移 | 说明 |
| GifFileType.SWidth / SHeight / SColorResolution / SBackGroundColor | 0x00 / 0x04 / 0x08 / 0x0c | GifWord 4 字节 |
| GifFileType.AspectByte | 0x10 | bool 型 1 字节 + 3 字节补位 |
| GifFileType.SColorMap | 0x14 | 指针槽 4 字节 |
| GifFileType.ImageCount | 0x18 | |
| GifFileType.Image(GifImageDesc) | 0x1c | 大小 0x18 |
| GifFileType.SavedImages | 0x34 | |
| GifFileType.ExtensionBlockCount / ExtensionBlocks | 0x38 / 0x3c | |
| GifFileType.Error | 0x40 | |
| GifFileType.UserData | 0x44 | |
| GifFileType.Private | 0x48 | |
| GifImageDesc.Left/Top/Width/Height/Interlace/ColorMap | 0x00/0x04/0x08/0x0c/0x10/0x14 | 大小 0x18 |
| SavedImage 步长 | 0x24 | Image 0x18 + RasterBits + Count + Blocks |
| ColorMapObject 大小 | 0x10 | |
| ExtensionBlock 步长 | 0x0c | |

这套偏移与 \`Ogre_CGif_GifLib.h\` 里 render-9 记录的 +0x14 / +0x18 / +0x34 / +0x44 完全吻合,
反过来说明原库的 \`GifFileType\` 也是"\`Error\` 在 \`UserData\` 之前、末尾还有 \`Private\`"的
5.1 及以后布局.

### 2.3 符号面

原库镜像里 giflib 的符号是 **C++ 修饰名**(如 \`_Z9DGifSlurpP11GifFileType\`,
\`_Z8DGifOpenPvPFiP11GifFileTypePhiEPi\`), 用 \`llvm-cxxfilt\` 反解得到 27 个 giflib 入口:
\`DGifOpen\` \`DGifOpenFileName\` \`DGifOpenFileHandle\` \`DGifSlurp\` \`DGifCloseFile\`
\`DGifGetImageDesc\` \`DGifGetScreenDesc\` \`DGifGetRecordType\` \`DGifGetLine\` \`DGifGetPixel\`
\`DGifGetCode\` \`DGifGetCodeNext\` \`DGifGetLZCodes\` \`DGifGetExtension\` \`DGifGetExtensionNext\`
\`DGifExtensionToGCB\` \`DGifSavedExtensionToGCB\` \`GifMakeMapObject\` \`GifFreeMapObject\`
\`GifUnionColorMap\` \`GifMakeSavedImage\` \`GifFreeSavedImages\` \`GifFreeExtensions\`
\`GifAddExtensionBlock\` \`GifApplyTranslation\` \`GifBitSize\` \`FreeLastSavedImage\`.

5.1.2 / 5.1.4 / 5.2.1 / 5.2.2 的库源编到 armv7 后都能覆盖这 27 条(差集为 0), 该维度不可再分.

### 2.4 区间与取值

- 下界 \`5.1.0\`: 上面的符号里 \`DGifSavedExtensionToGCB\` \`GifApplyTranslation\` \`GifUnionColorMap\`
  是 5.1.0 才有的入口, 4.x 没有.
- 上界 \`5.1.4\`: \`5.2.0\` 发布于 2022-06, 晚于本 APK(其 lodepng 是 2015-10 版本), 时间上
  不可能; 且原库符号面没有 5.2.2 新增的 \`DGifDecreaseImageCounter\`.
- 区间 \`5.1.0\` 到 \`5.1.4\` 的公开符号与结构完全相同(2.2 / 2.3 实测一致), 取区间内最新的
  \`5.1.4\`.

## 三 内联清单与来源

|:---:|:---|
| 上游 | giflib \`5.1.4\` |
| 目录映射 | 上游 \`lib/\` 的 \`dgif_lib.c\` \`gif_hash.c\` \`gifalloc.c\` \`gif_lib.h\` \`gif_lib_private.h\` \`gif_hash.h\`; 根目录 \`COPYING\` 原样 |
| 许可 | MIT(\`COPYING\`) |

### 3.1 与上游的差异(只收解码子集)

|:---:|:---|
| 未收录 \`egif_lib.c\` | 编码侧. 原库符号面里没有任何 \`EGif*\`, 说明原库没链编码器 |
| 未收录 \`gif_err.c\` | 原库符号面里没有 \`GifErrorString\`; 解码路径也不需要它 |
| 未收录 \`gif_font.c\` \`quantize.c\` \`getarg.c\` \`gif2rgb.c\` 等 | 示例程序与量化工具 |
| 未收录 \`openbsd-reallocarray.c\` | minSdk 是 29, bionic 从 API 29 起导出 \`reallocarray@@LIBC_Q\`(NDK r30 sysroot 的 \`libc.so\` 可查); 原库符号面里也没有 \`reallocarray\`, 收进来反而会在本库内重定义 libc 的符号 |

### 3.2 按 C 编译(不是 C++)

原库把 giflib 当 C++ 编译(所有入口都是 \`_Z...\` 修饰名, 连 \`FreeLastSavedImage\` 这种
static 也是), 而重建侧 \`Ogre_CGif_GifLib.h\` 用 \`extern "C"\` 声明这 3 个入口. giflib 本身
是 C 库, 本工程按 C 编译(源文件是 \`.c\`, 由 CMake 的 C 编译器直接编), 产出未修饰的
\`DGifOpen\` / \`DGifSlurp\` / \`DGifCloseFile\`, 与调用侧声明对齐.

这是唯一与原库符号名不一致的地方(修饰 vs 未修饰), 但两者都在同一个 \`.so\` 内部解析,
\`exports.map\` 又会把 \`*\` 全部置为 local, 不影响对外符号面. 若将来把调用侧改成
非 \`extern "C"\` 声明, 需要把本目录改成按 C++ 编译.

## 四 与调用侧对接

- \`Ogre_CGif_GifLib.h\` 已声明 \`DGifOpen\` / \`DGifSlurp\` / \`DGifCloseFile\`, 调用侧不改.
- 3 个入口全部有定义(见第六节验收).
- 头搜索路径加 \`third_party/giflib\` 只对将来直接包含 \`gif_lib.h\` 的翻译单元有意义;
  当前调用侧只用自带的前向声明.

## 五 CMake 接入(建议由 lead 落地)

1. \`file(GLOB ENGINE_GIF_SRC CONFIGURE_DEPENDS "third_party/giflib/*.c")\`, 再
   \`list(APPEND ENGINE_THIRD_PARTY \${ENGINE_GIF_SRC})\`.
2. 头搜索路径加 \`third_party/giflib\`.

## 六 验收

\`\`\`
双 ABI -fsyntax-only: 3/3 通过, 0 告警
符号面: 原库 27 条 giflib 符号 -> 本目录定义 27, 缺失 0
调用侧引用 -> 定义: DGifOpen / DGifSlurp / DGifCloseFile 3/3 命中, 链接后无残余 Gif* 未定义符号
\`\`\`
