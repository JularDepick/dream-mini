# libjpeg 内联源码: 版本判定、来源与许可

本目录存放 IJG(Independent JPEG Group)libjpeg 的官方源码. libjpeg 是第三方开源库
(IJG 许可), 不是本项目自研组件. \`src/gen/render/Ogre_CJpg.cpp\` 的 8 个外部符号
(\`jpeg_std_error\` / \`jpeg_CreateDecompress\` / \`jpeg_mem_src\` / \`jpeg_read_header\` /
\`jpeg_start_decompress\` / \`jpeg_finish_decompress\` / \`jpeg_destroy_decompress\` /
\`jpeg_read_scanlines\`)反汇编证明原库走的是 \`jpeg_mem_src\` 内存解码路径, 原库
\`.so\` 里也存在 \`jpeg_std_error\` 等 96 条 jpeg 全局符号, 说明原库静态链接了 libjpeg.
因此按本项目既定口径内联上游源码, 与 Lua / tolua++ / SoLoud / miniaudio / MMKV /
SmartCropper / zxing 同一处置方式. 二进制不入库, 只入源码与许可原文.

## 一 结论

|:---:|:---|
| 原库 libjpeg 版本 | IJG 9 系, 无法再细分到 9a 到 9f 之间的某一个小版本(理由见 2.4) |
| 本目录内联版本 | IJG \`9f\`(2024-01-14) |
| 上游站点 | https://www.ijg.org/files/jpegsrc.v9f.tar.gz |
| 版本硬证据 | \`jpeg_CreateDecompress(cinfo, 0x5a, 0x1e8)\`: JPEG_LIB_VERSION=90, structsize=488 |
| 布局吻合 | armv7 上 sizeof(jpeg_decompress_struct)=0x1e8, mem@0x04, output_width@0x70, output_height@0x74, output_components@0x7c, error_mgr.format_message@0x0c, 与原库硬编码逐条相同 |
| 符号面 | 原库 96 条 jpeg 全局符号全部命中, 缺失 0 条 |
| 许可 | IJG 许可, 原文见本目录 \`LICENSE\` 与 \`README.ijg\`(上游 README 原样, 许可条件要求随源码分发) |
| 外部依赖 | 无. 不用 zlib, 不启用线程 |
| 文件规模 | 46 个 \`.c\` + 9 个 \`.h\`(其中 \`jconfig.h\` 为本项目补充), 1.25 MB |

## 二 版本判定依据

### 2.1 调用侧常量

\`Ogre_CJpg.cpp\` 的 \`jpeg_CreateDecompress(cinfo, 0x5a, 0x1e8)\` 是 libjpeg 的
(version, structsize) 双校验入口:

- \`0x5a\` 即 \`JPEG_LIB_VERSION\` 90, 只有 IJG 9.x 如此; 6b 是 62, 8 是 80,
  libjpeg-turbo 默认 62(不构建 libjpeg v9 API 时不会出现 90).
- \`0x1e8\` 即 488, 等于 armv7 上 \`sizeof(struct jpeg_decompress_struct)\`.

### 2.2 布局复算(用 \`clang -c\` + \`llvm-nm -S\` 量符号尺寸)

\`temp/codec_ver/probe_jpeg2.c\` 把 \`sizeof\`/\`offsetof\` 编码成全局数组长度, 再用
\`llvm-nm -S\` 读出实际数值. 9a 到 9f 六个 tag 在 armv7 上完全一致:

|:---:|:---:|:---:|
| 量 | 原库硬编码 | 9a-9f(armv7) |
| sizeof(jpeg_decompress_struct) | 0x1e8 | 0x1e8 |
| \`mem\` 偏移 | 0x04 | 0x04 |
| \`output_width\` | 0x70 | 0x70 |
| \`output_height\` | 0x74 | 0x74 |
| \`output_components\` | 0x7c | 0x7c |
| \`jpeg_error_mgr.format_message\` | 0x0c | 0x0c |
| JPEG_LIB_VERSION | 0x5a | 0x5a |

### 2.3 逐 tag 符号差集

每个 tag 的 46 个库源文件用 NDK r30 的 \`clang\` 编到 \`armv7a-linux-androideabi29\`,
\`llvm-nm --defined-only\` 取定义符号: 9a/9b/9c 各 374 条, 9d/9e/9f 各 373 条
(差异只在 \`jdmarker.c\`/\`jdcolor.c\` 的 static 名: \`add_huff_table\` / \`std_huff_tables\`
在 9d 起改名为 \`jpeg_std_huff_table\`).

原库 \`.so\` 的符号表里 96 条 jpeg 符号与上述六个 tag 的差集都是 0; 也就是说 9a 到 9f
在"原库用到的符号"这一维度上不可区分. 另外 96 条里没有一条是 C++ 修饰名, 也没有
\`jsimd_*\` / \`libjpeg-turbo\` 字样, 可排除 turbo.

### 2.4 为什么只能给区间

- libjpeg 9a 到 9f 的库级符号面完全相同(2.3), \`jerror.c\` 的错误文案也完全相同;
- \`jversion.h\` 的 \`JVERSION\` 串(\`"9f  14-Jan-2024"\`)只被 cjpeg/djpeg 使用,
  原库没有这条字符串, 无法直接读到版本号;
- 区分 9a-9c 与 9d-9f 的那两个名字是 static 符号(不进 dynsym), 原库两者都没有.

结论: 区间 \`9a\` 到 \`9f\`; 取区间内最新的 \`9f\`, 它与 9a 到 9e 的 ABI 与符号面一致,
且包含 9b 到 9e 的安全修复.

## 三 内联清单与来源

|:---:|:---|
| 上游 | IJG libjpeg, https://www.ijg.org/files/jpegsrc.v9f.tar.gz |
| 版本 | \`9f\` |
| 取源 | 上游 tarball 解包, 只取库源文件与库头 |
| 许可 | IJG, 原文见 \`LICENSE\`; 条件(1)要求随源码分发时附带未改动的上游 README, 故 \`README.ijg\` 原样保留 |

参与编译的 46 个 \`.c\` 就是上游 \`Makefile.am\` 的 \`LIBSOURCES\`(内存管理器取
\`jmemnobs.c\`): \`jaricom\` \`jc*\` \`jd*\` \`jerror\` \`jfdct*\` \`jidct*\` \`jquant1/2\` \`jutils\`
\`jmemmgr\` \`jmemnobs\`.

### 3.1 与上游的差异

|:---:|:---|
| \`jconfig.h\` | 本项目补充. 上游该文件由 \`configure\` 生成, Android 侧不跑 configure, 故按 \`jconfig.txt\` 手写一份(去掉 \`_WIN32\` 分支); 内容与 jconfig.txt 的推荐值一致 |
| 未收录 | 命令行工具与样例: \`cjpeg.c\` \`djpeg.c\` \`jpegtran.c\` \`rdjpgcom.c\` \`wrjpgcom.c\` \`ckconfig.c\` \`cdjpeg.c\` \`rd*.c\` \`wr*.c\` \`transupp.c\` \`example.c\` |
| 未收录 | 其它内存管理器 \`jmemdos.c\` \`jmemmac.c\` \`jmemname.c\` \`jmemansi.c\`: 只用不落盘的 \`jmemnobs.c\` |
| 未收录 | 构建脚手架与测试图(configure / Makefile.* / makefile.* / testimg.*) |

### 3.2 编译选项

无特殊要求, 直接用工程全局选项(\`-O2 -fPIC -fno-strict-aliasing -fvisibility=hidden\`).
上游 9.x 在 clang 下零告警编译(\`-Wall\` 下同样零告警). 不需要 zlib, 不需要 pthread.

## 四 与调用侧对接

- \`Ogre_CJpg.cpp\` 已经用 \`extern "C"\` 手写声明, **不需要**引入 \`jpeglib.h\`,
  调用侧保持不变.
- 8 个外部符号全部有定义(见第六节验收).
- \`jpeglib.h\` 在 9x 里不自带 \`<stddef.h>\`, 新的翻译单元若要包含它, 必须先包含
  \`<stddef.h>\` 与 \`<stdio.h>\`(\`jpeg_stdio_src/dest\` 用到 \`FILE\`).
- **arm64 上 CJpg 的硬编码不成立**: aarch64 的 \`sizeof(jpeg_decompress_struct)\` 是
  0x298, \`mem\`@0x08, \`output_width\`@0x88, \`output_height\`@0x8c, \`output_components\`@0x94.
  \`jpeg_CreateDecompress\` 会以 \`JERR_BAD_STRUCT_SIZE\` 直接 error_exit, 而
  \`jpeg_mem_error_exit\` 只记日志不终止进程, 结果是解码路径在 arm64 上必然失败.
  这是调用侧的既有问题(原库是 armeabi/32 位), 本目录不改调用侧代码, 只在此登记.

## 五 CMake 接入(建议由 lead 落地)

见仓库根 \`client/android/engine/src/main/cpp/CMakeLists.txt\`; 具体插入片段与行号写在
本次任务的汇报里(与本目录 README 同批交付), 要点:

1. \`third_party/*.cpp\` 的通配只收 \`.cpp\`, 本目录的 \`.c\` 需要显式
   \`file(GLOB ... "third_party/libjpeg/*.c")\` 并 \`list(APPEND ENGINE_THIRD_PARTY ...)\`.
2. 头文件搜索路径加 \`third_party/libjpeg\`.

## 六 验收

\`\`\`
双 ABI -fsyntax-only(armv7a-linux-androideabi29 / aarch64-linux-android29): 46/46 通过, 0 告警
符号面: 原库 96 条 jpeg 全局符号 -> 本目录定义 96, 缺失 0
调用侧引用 -> 定义: jpeg_* 8/8 命中, 链接后无残余 jpeg_* 未定义符号
\`\`\`
