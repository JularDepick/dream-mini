# lodepng 内联源码: 版本判定、来源与许可

本目录存放 lodepng 的官方单文件源码. lodepng 是第三方开源库(zlib 许可), 不是本项目
自研组件. \`src/gen/render/Ogre_CJpg.cpp\` 的 \`save_jpg_to_png\` 只经 1 个入口
\`lodepng_encode24_file\`(原库 0x00e8c52c), \`src/gen/render/Ogre_CWebp.cpp\` 的
\`loadPngRawData\` 走 \`lodepng::decode\`. 原库镜像里同时存在 C API(\`lodepng_encode_memory\`
\`lodepng_zlib_compress\` 等)与 C++ 包装(\`lodepng::State\` \`lodepng::decode\`)的符号, 说明原库
内嵌了 lodepng 源码. 按既定口径内联上游源码.

## 一 结论

|:---:|:---|
| 原库 lodepng 版本 | **\`20151024\`**(精确, 见 2.1) |
| 本目录内联版本 | 上游 \`20151024\` |
| 上游仓库 | https://github.com/lvandeve/lodepng (commit \`942c151c7b92dc727fc2d0a00211e9fa83ef6e83\`, 2015-10-24 \`output palette fix\`) |
| 版本硬证据 | 原库 \`.rodata\` 里 \`LODEPNG_VERSION_STRING\` 的内容是 \`"20151024"\`, 紧跟在 lodepng 的错误文案表之后 |
| 符号面 | lodepng C API 72 条全部命中; 6 条 C++ 包装名仍由 \`src/gen\` 侧桩承担(见 2.3) |
| 许可 | zlib, 原文见本目录 \`LICENSE\`(摘自上游文件头) |
| 外部依赖 | 无. lodepng 自带 deflate/inflate 与 crc32, 不链 zlib |
| 文件规模 | 2 个文件(\`lodepng.cpp\` 218 KB, \`lodepng.h\` 78 KB) |

## 二 版本判定依据

### 2.1 从原库只读数据直接读到版本号

原库镜像 \`temp/trials/engine-p0-impl/patch/in/native_image_full.bin\` 偏移 0x1a6d5bc 附近
是 lodepng 错误文案表的尾部, 紧接着就是版本字符串:

\`\`\`
... "windowsize must be a power of two"
    "invalid decompressed idat size"
    "too many pixels, not supported"
    "zero width or height is invalid"
    "unknown error code"
    "20151024"          <- LODEPNG_VERSION_STRING 的内容
\`\`\`

上游 \`lodepng.cpp\` 是 \`const char* LODEPNG_VERSION_STRING = "20151024";\`, 所以原库用的
就是 2015-10-24 这一版. 对应仓库提交是 \`942c151c\` (\`output palette fix\`), 本目录的两份
文件即该提交的原样内容(\`LODEPNG_VERSION_STRING\` 已复核为 \`"20151024"\`).

### 2.2 C API 面复核

原库的 78 个 lodepng 相关符号反解后, 与本目录 \`lodepng.cpp\` 按 C 编译出的定义做差集:
\`lodepng_decode*\` \`lodepng_encode*\` \`lodepng_chunk_*\` \`lodepng_color_mode_*\`
\`lodepng_info_*\` \`lodepng_inflate/deflate/zlib_*\` \`lodepng_huffman_code_lengths\`
\`lodepng_read32bitInt\` 等 72 条全部命中, 缺失 0 条.

### 2.3 未命中的 6 条

\`compress\` \`decode\` \`decompress\` \`encode\` \`load_file\` \`save_file\` 是 \`namespace lodepng\`
的 C++ 包装(原库里是 \`_ZN7lodepng6decodeE...\` 一类修饰名). 它们不在本目录提供, 因为本目录
按 C 编译(见 3.1), 由已有的 \`src/gen/game/lodepng.cpp\` 桩承担. 这也是本项目当前状态:
\`Ogre_CWebp.cpp\` 的 \`lodepng::decode\` 走的是 gen 侧桩, 属于待真实化的部分, 不在本次范围内.

## 三 内联清单与来源

|:---:|:---|
| 上游 | lvandeve/lodepng, commit \`942c151c7b92dc727fc2d0a00211e9fa83ef6e83\` |
| 文件 | \`lodepng.cpp\` \`lodepng.h\` 原样, 未做任何改动 |
| 许可 | zlib(\`LICENSE\`) |

### 3.1 编译口径: 按 C 编译

\`lodepng.cpp\` 是单文件库, 上游文件头写明: \`Rename this file to lodepng.cpp to use it for
C++, or to lodepng.c to use it for C.\` 同一份源码既能当 C 也能当 C++, 编译语言决定导出:

|:---:|:---:|
| 编译语言 | \`lodepng_encode24_file\` 的符号名 |
| C++(原库的做法) | \`_Z21lodepng_encode24_filePKcPKhjj\`(修饰名) |
| C(本工程的用法) | \`lodepng_encode24_file\`(未修饰名) |

\`Ogre_CJpg.cpp\` 里是 \`extern "C" { int lodepng_encode24_file(...); }\`, 引用的是未修饰名,
所以本工程按 C 编译(CMake 侧 \`set_source_files_properties(... PROPERTIES LANGUAGE C)\`),
由此得到调用侧需要的符号.

按 C 编译还有一个必要原因: 按 C++ 编译会定义 \`lodepng::State\` 的构造/析构/赋值, 与已有的
\`src/gen/data/lodepng_State.cpp\` 里同名(\`_ZN7lodepng5StateC1Ev\` 等)的桩**重复定义**,
链接会直接报 multiple definition. 按 C 编译则完全不产出 \`namespace lodepng\` 的符号,
与 gen 侧桩互不冲突.

## 四 与调用侧对接

- \`Ogre_CJpg.cpp\` 的 \`lodepng_encode24_file\` 声明已是 \`extern "C"\`, 与按 C 编译的产出一致,
  调用侧不改.
- \`Ogre_CWebp.cpp\` 的 \`lodepng::State\` / \`lodepng::decode\` 仍走 \`src/gen\` 侧桩, 本目录
  不参与(不冲突).
- 头搜索路径加 \`third_party/lodepng\` 只在将来有翻译单元直接包含 \`lodepng.h\` 时需要;
  \`lodepng.cpp\` 自己用同目录的 \`lodepng.h\`, 不依赖搜索路径.

## 五 CMake 接入(建议由 lead 落地)

1. 从 \`third_party/*.cpp\` 的通配里排除本目录:
   \`list(FILTER ENGINE_THIRD_PARTY EXCLUDE REGEX "third_party/lodepng/")\`.
2. 显式加入并指定语言:
   \`\`\`cmake
   list(APPEND ENGINE_THIRD_PARTY "\${CMAKE_CURRENT_SOURCE_DIR}/third_party/lodepng/lodepng.cpp")
   set_source_files_properties(third_party/lodepng/lodepng.cpp PROPERTIES LANGUAGE C)
   \`\`\`
3. 全局编译选项 \`-fno-exceptions -fno-rtti\` 对 C 翻译单元不生效, 不影响本文件.

## 六 验收

\`\`\`
双 ABI -fsyntax-only(按 C 编译): 2/2 通过, 0 告警
符号面: lodepng C API 72 条命中, 缺失 0; 6 条 C++ 包装名由 src/gen 桩承担
调用侧引用 -> 定义: lodepng_encode24_file 命中; 按 C++ 编译会与 gen 桩重复定义(已验证)
\`\`\`
