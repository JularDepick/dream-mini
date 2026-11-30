# libwebp 内联源码: 版本判定、来源与许可

本目录存放 Google libwebp 的官方源码. libwebp 是第三方开源库(BSD-3-Clause + PATENTS),
不是本项目自研组件. \`src/gen/render/Ogre_CWebp.cpp\` 的 15 个外部符号来自解码
(\`WebPInitDecoderConfigInternal\` / \`WebPGetFeaturesInternal\` / \`WebPDecode\` /
\`WebPFreeDecBuffer\`)与编码(\`WebPConfigInitInternal\` / \`WebPPictureInitInternal\` /
\`WebPPictureAlloc\` / \`WebPPictureImportRGBA\` / \`WebPPictureCrop\` /
\`WebPPictureRescale\` / \`WebPEncode\` / \`WebPPictureFree\` / \`WebPMemoryWriterInit\` /
\`WebPMemoryWriterClear\` / \`WebPMemoryWrite\`)两条链路, 原库 \`.so\` 里也存在 68 条
\`WebP*\` / \`VP8*\` 全局符号, 说明原库静态链接了 libwebp. 按既定口径内联上游源码.

## 一 结论

|:---:|:---|
| 原库 libwebp 版本 | **\`v0.5.0\`**(精确锁定, 见 2.2) |
| 本目录内联版本 | 上游 \`v0.5.0\` |
| 上游仓库 | https://github.com/webmproject/libwebp |
| ABI 硬证据 | 解码 ABI \`0x0208\` + 编码 ABI \`0x0209\` |
| 版本 getter 硬证据 | 原库 \`WebPGetDecoderVersion\` 与 \`WebPGetEncoderVersion\` 都返回 \`0x500\` |
| 符号面 | 原库 68 条 \`WebP*\` / \`VP8*\` 全局符号全部命中, 缺失 0 条 |
| 许可 | BSD-3-Clause(\`COPYING\`)外加 Google 的专利授权(\`PATENTS\`) |
| 外部依赖 | 无. 不用 zlib, 不用 sharpyuv(1.x 才有); armeabi-v7a 额外需要 NDK 自带 cpufeatures(见 3.3) |
| 文件规模 | 63 个 \`.c\` + 38 个 \`.h\`, 1.4 MB |

## 二 版本判定依据

### 2.1 ABI 常量(区间)

\`Ogre_CWebp.cpp\` 的调用把 ABI 版本写死了: \`WebPInitDecoderConfigInternal(cfg, 0x208)\`,
\`WebPGetFeaturesInternal(data, size, cfg, 0x208)\`, \`WebPConfigInitInternal(cfg, 2, q, 0x209)\`,
\`WebPPictureInitInternal(pic, 0x209)\`. 逐 tag 拉 \`src/webp/decode.h\` 与 \`src/webp/encode.h\`
读宏:

|:---:|:---:|:---:|
| tag | WEBP_DECODER_ABI_VERSION | WEBP_ENCODER_ABI_VERSION |
| v0.4.3 | 0x0203 | 0x0202 |
| v0.5.0 / v0.5.1 / v0.5.2 | **0x0208** | **0x0209** |
| v0.6.0 - v1.0.3 | 0x0208 | 0x020e |
| v1.1.0 起 | 0x0209 | 0x020f |

解码 ABI 0x208 与编码 ABI 0x209 同时出现的只有 v0.5.0 到 v0.5.2.

### 2.2 版本 getter 反汇编(精确到小版本)

\`temp/trials/native-inventory/out/functions_full.csv\` 给出地址:
\`WebPGetEncoderVersion\` @ \`0x0105d2f4\`, \`WebPGetDecoderVersion\` @ \`0x01060fb4\`.
两个函数在原库镜像里的指令字节完全相同:

\`\`\`
a0 20   movs r0, #0xa0
c0 00   lsls r0, r0, #3      ; 0xa0 << 3 = 0x500
70 47   bx   lr
\`\`\`

libwebp 的实现是 \`(MAJ << 16) | (MIN << 8) | REV\`, 且 \`ENC_*\` 与 \`DEC_*\` 宏在 0.5 系
都是 0/5/x: v0.5.0 返回 0x500, v0.5.1 返回 0x501, v0.5.2 返回 0x502. 两个 getter 都观测到
0x500, 因此是 **v0.5.0**.

### 2.3 符号面

把 v0.5.0 / v0.5.1 / v0.5.2 的 \`src/{dec,enc,utils,dsp}\` 全部编到 armv7, \`llvm-nm\`
取定义符号: 原库 68 条 \`WebP*\` / \`VP8*\` 全局符号三个 tag 都能全命中(该维度不可再分),
精确到小版本靠 2.2 的 getter 常量. 原库侧只有 \`WEBP_EXTERN\` 导出的 API 可见, 内部
\`VP8*\` 函数是 hidden visibility, 与上游 \`-fvisibility=hidden\` 的构建方式一致.

### 2.4 结构布局复核

把 \`sizeof\`/\`offsetof\` 编码成全局数组长度, 再用 \`llvm-nm -S\` 读值:

|:---:|:---:|:---:|
| 量 | armv7 | arm64 |
| sizeof(WebPDecoderConfig) | 0xc8 | 0xf0 |
| sizeof(WebPPicture) | 0xac | 0x100 |
| sizeof(WebPConfig) | 0x70 | 0x70 |
| sizeof(WebPDecBuffer) | 0x54 | 0x78 |
| sizeof(WebPMemoryWriter) | 0x10 | 0x20 |
| config.input(WebPBitstreamFeatures) | 尺寸 0x28, width@0 height@4 has_alpha@8 | 同 |
| config.output | 0x28 | 0x28 |
| output.is_external_memory | 0x34 | 0x34 |
| output.u.RGBA.rgba / stride / size | 0x38 / 0x3c / 0x40 | 0x38 / 0x40 / 0x48 |
| WebPPicture.use_argb / width / height | 0x00 / 0x08 / 0x0c | 同 |
| WebPPicture.writer / custom_ptr | 0x48 / 0x4c | 0x48 / 0x68 |

注意 0.5.0 的 \`WebPDecBuffer\` 在 \`colorspace\` 之后还有 \`int width, height\` 两个字段,
所以 \`is_external_memory\` 在 0x0c、union 在 0x10, 而不是紧跟 \`colorspace\`.

### 2.5 取值

\`v0.5.0\`(精确, 无区间).

## 三 内联清单与来源

|:---:|:---|
| 上游 | https://github.com/webmproject/libwebp, tag \`v0.5.0\` |
| 目录映射 | 上游 \`src/{dec,enc,utils,dsp,webp}\` 原样; 根下 \`COPYING\` / \`PATENTS\` / \`AUTHORS\` / \`README\` 原样 |
| 许可 | BSD-3-Clause(\`COPYING\`)与专利授权(\`PATENTS\`) |

### 3.1 与上游的差异

|:---:|:---|
| 未收录 \`src/demux\` / \`src/mux\` / \`src/extras\` | 引擎只用 decode + encode; 原库符号面里也没有 \`WebPDemux*\` / \`WebPMux*\` / \`WebPAnim*\` |
| 未收录 x86 / mips / msa 的 SIMD 变体 | \`*_sse2.c\` \`*_sse41.c\` \`*_avx2.c\` \`*_mips*.c\` \`*_msa.c\` 与 \`common_sse2.h\` \`mips_macro.h\` \`msa_macro.h\` 删除; 本工程只出 arm |
| 保留 NEON 变体 | \`dec_neon.c\` \`enc_neon.c\` \`lossless_neon.c\` \`lossless_enc_neon.c\` \`rescaler_neon.c\` \`upsampling_neon.c\` \`neon.h\` 必须保留, 见 3.2 |
| 未收录构建脚手架与 examples | 只留库源 |

### 3.2 为什么 NEON 源必须编进来

\`src/dsp/dsp.h\` 在 \`__ARM_NEON__\`(NDK r30 对 armv7 与 arm64 都默认开启)或
\`WEBP_ANDROID_NEON\` 下定义 \`WEBP_USE_NEON\`, 于是 \`dsp/dec.c\` \`dsp/enc.c\` 会引用
\`VP8DspInitNEON\` / \`VP8EncDspInitNEON\` 等入口. 不编 NEON 文件时链接会因
\`-Wl,--no-undefined\` 直接失败, 所以 NEON 变体是必需项.

### 3.3 armeabi-v7a 需要 NDK 的 cpufeatures

\`src/dsp/dsp.h\` 在 \`__ANDROID__ && __ARM_ARCH_7A__\` 下定义 \`WEBP_ANDROID_NEON\`,
\`src/dsp/cpu.c\` 据此 \`#include <cpu-features.h>\` 并调用 \`android_getCpuFamily\` /
\`android_getCpuFeatures\` 做运行时 NEON 探测(\`VP8GetCPUInfo = AndroidCPUInfo\`). 这两个入口
不在 NDK 的 \`libc.so\` / \`libandroid.so\` 里导出, 必须把 NDK 自带的
\`sources/android/cpufeatures/cpu-features.c\` 一起编, 并把该目录加进头搜索路径.
arm64 不触发该分支(\`__ARM_ARCH_7A__\` 不成立), 不需要 cpufeatures.

这也解释了原库为什么有 \`VP8GetCPUInfo\` 这条符号: 原库同样是在 armeabi 上带 cpufeatures 编的.

## 四 与调用侧对接

- \`Ogre_CWebp.cpp\` 已经用 \`extern "C"\` 手写声明, **不需要**引入 webp 头, 调用侧不改.
- 15 个外部符号全部有定义(见第六节验收).

### 4.1 复核发现的调用侧问题(本目录不改, 供 lead 分派)

用真实的 0.5.0 头复算后, \`Ogre_CWebp.cpp\` 有两类与真实结构不符的地方, **符号面不受影响,
但运行时行为不对**:

|:---:|:---:|:---:|
| 位置 | 代码现状 | 真实值(armv7) |
| \`decodeWebpBuffer\` / \`ARPictureHasAlpha\` 的 cfg 缓冲 | \`unsigned char cfg[0x48]\` | sizeof(WebPDecoderConfig)=0xc8; WebPInitDecoderConfigInternal 内部 \`memset(config, 0, sizeof(*config))\`, 会写 200 字节进 72 字节栈缓冲 |
| \`cropARRGBA2Webp\` / \`png2webp\` 的 pic 缓冲 | \`unsigned char pic[0x60]\` | sizeof(WebPPicture)=0xac; WebPPictureInitInternal 同样整结构 memset |
| \`decodeWebpBuffer\` 的 output 字段 | colorspace@0x28, is_external_memory@0x2c, rgba@0x30, stride@0x34, size@0x38 | colorspace@0x28, is_external_memory@0x34, rgba@0x38, stride@0x3c, size@0x40 |
| \`cropARRGBA2Webp\` 的 pic 字段 | use_argb@0, width@8, height@0xc, writer@0x48, custom_ptr@0x4c | armv7 完全一致; arm64 上 custom_ptr 是 0x68 |
| \`config[0x80]\`(WebPConfig) | 0x80 | sizeof(WebPConfig)=0x70, 够用 |
| \`writer[0x10]\`(WebPMemoryWriter) | 0x10 | armv7 0x10 正好; arm64 是 0x20 |

交叉证据: 反编译 \`Ogre__CWebp.c\` 的 \`decodeWebpBuffer\` 里, config 基址在 frame-0xf0,
\`colorspace\` 在 frame-0xc8(=config+0x28)、\`is_external_memory\` 在 frame-0xbc(=config+0x34)、
rgba 指针在 frame-0xb8(=config+0x38)、stride 在 frame-0xb4(=config+0x3c)、size 在
frame-0xb0(=config+0x40) —— 与 0.5.0 的真实布局一致, 而重建代码整体前移了 8 字节.

结论: 需要 render 侧把缓冲改成真实结构尺寸, 并把 output 字段偏移改回 0x34/0x38/0x3c/0x40.
这属于调用侧实现, 本次任务不改.

## 五 CMake 接入(建议由 lead 落地)

1. \`file(GLOB ENGINE_WEBP_SRC CONFIGURE_DEPENDS "third_party/libwebp/src/*/*.c")\`, 再
   \`list(APPEND ENGINE_THIRD_PARTY \${ENGINE_WEBP_SRC})\`.
2. 头搜索路径加 \`third_party/libwebp/src\`.
3. \`if(ANDROID_ABI STREQUAL "armeabi-v7a")\` 时把
   \`\${ANDROID_NDK}/sources/android/cpufeatures/cpu-features.c\` 加进源文件列表, 并把该目录
   加进头搜索路径.

## 六 验收

\`\`\`
双 ABI -fsyntax-only: 63/63 通过(armv7 那一份带 cpufeatures 头路径), 0 告警
符号面: 原库 68 条 WebP*/VP8* 全局符号 -> 本目录定义 68, 缺失 0
调用侧引用 -> 定义: 15/15 命中, 链接后无残余 WebP*/VP8* 未定义符号
\`\`\`
