# mmkv 内联源码: 版本判定、来源与许可

本目录存放 MMKV 的腾讯官方源码. MMKV 是第三方开源库(Tencent/MMKV, BSD-3-Clause),
不是本项目自研组件; 原库镜像里 MMKV 类的 80 个成员函数反编译覆盖率为 0
(`coverage.csv: MMKV,80,0,80`, 成员 vaddr 全库无命中), 因此按使用上游正统源码的既定
口径整库内联, 与 Lua 5.1.5 / tolua++ 1.0.93 / SoLoud / miniaudio / SmartCropper / zxing
同一处置方式. 二进制不入库, 只入源码.

## 一 结论

|:---:|:---|
| 原库 MMKV 版本 | 符号面锁定 `v1.2.2` 到 `v1.2.8` 区间, 区间内无更细可观测差异 |
| 本目录内联版本 | 上游 `v1.2.8`(2021-05-06) |
| 上游仓库 | https://github.com/Tencent/MMKV |
| tag commit | `fdfe4edb1891bd1d2c4fa60963fc15b84c171bcd` |
| MMKV 类符号命中 | 原库 79 个唯一签名全部命中, 缺失 0 条 |
| mmkv 命名空间与自由函数 | 原库 198 条 MMKV 相关符号(去重 180)全部可由本版源码产出 |
| 许可证 | BSD-3-Clause, 原文见本目录 `LICENSE`; 内含 OpenSSL(AES/MD5)与 zlib(crc32)子件 |
| 外部依赖 | 只需系统 `libz` 的 `crc32`(仓库已链 `libz`); MiniPB 编码器内置, 无需 protobuf |
| 文件规模 | 58 个文件, 469 KB; 24 个 `.cpp` 参与编译, 2 个 `.S` 仅 arm64 需要 |

## 二 版本判定依据

### 2.1 判定方法

原库 `.so` 没有版本字符串可读: `MMKVPredef.h` 里的 `constexpr auto MMKV_VERSION` 从未被
引用(全库无 `v1.2.x` 字面量), 所以只能做符号面指纹比对.

做法是"逐 tag 复编 + 符号差集": 用 NDK r30 的 `clang++` 把每个候选 tag 的 `Core/` 源码
编到 armv7 目标文件, 用 `llvm-nm` 取定义符号, 与 `libAppPlayJNI.so` 的符号表比对.

一个前提坑: 原库用的是 gnustl 时代的标准库(`std::string` 的 Itanium 简写 `Ss`), 本机
libc++ 编出来是 `std::__ndk1::basic_string`. 直接比 mangled 名字会得到 43 个假差异,
必须先 `c++filt` 反解再把 `std::__ndk1::` 与 `std::basic_string<...>` 归一化再比.

数据来源: `temp/legacy32/apk/lib/armeabi-v7a/libAppPlayJNI.so`, 脚本在 `temp/mmkv-up/`.

### 2.2 判据

|:---:|:---:|:---|
| 判据 | 观测 | 结论 |
| 版本字符串 | `v1.2.x` 字面量 0 条 | 不能靠版本串 |
| `MMKV::checkProcessMode` | 原库有; `v1.2.0`/`v1.2.1` 无此符号 | 下界 `v1.2.2` |
| `MMKV::getBytes(key, MMBuffer&)` | 原库无; `v1.2.9` 起新增, 且 `getBytes(key)` 改由它实现 | 上界 `v1.2.8` |
| `crcPathWithID` / `mappedKVPathWithID` | 原库有且是外部定义; `v1.2.11` 起该签名不再产出 | 排除 `>= v1.2.11` |
| `MemoryFile(const string&, uint, FileType)` / `getActualFileSize` | 原库有; `v1.2.11` 起签名变更 | 排除 `>= v1.2.11` |
| `getBool(key, bool, bool*)` 等带 `hasValue` 重载 | 原库无; `v1.2.13` 起新增 | 排除 `>= v1.2.13` |
| `enableAutoKeyExpire` / `getExpireDuration` | 原库无; `v1.3.0` 起新增 | 排除 `>= v1.3.0` |
| `v1.2.2` 到 `v1.2.8` 全量差集 | 79 个 MMKV 类符号缺失 0; 区间内每次复编的类符号集完全一致 | 区间内 API/ABI 等价 |
| 反向差集 | `v1.2.9` 起多出 `getBytes(MMBuffer&)`; `v1.3.0` 起类符号从 93 条涨到 114 条 | 上界成立 |

### 2.3 取值

区间 `v1.2.2` 到 `v1.2.8` 内的版本, 公开 API、类布局与复编产出符号完全一致, 没有可观测
差异(该区间的差别都在 Java 侧 API 与 bugfix). 取区间内最新的 `v1.2.8`: 它是最后一个支持
`armeabi` 的版本, 与本项目仍保留 32 位产物的现状一致.

补充证据: 原库 `MMKV` 类符号里没有 `reKey` / `checkReSetCryptKey` / `isKeyEmpty`,
这不是版本差异, 而是链接期 `--gc-sections` 把未被引用的加密接口裁掉了. 游戏侧
`Mini::getMmkvObj` 的调用是 `MMKV::mmkvWithID(&id, size, mode, crcDigest, 0)`,
最后一个参数(cryptKey)恒为 0; `Mini::initMMKV` 只调 `MMKV::initializeMMKV(&path, 1)`.
即原库虽然编进了加密代码, 但从未启用.

## 三 内联清单与来源

|:---:|:---|
| 上游 | https://github.com/Tencent/MMKV |
| 版本 | `v1.2.8` |
| commit | `fdfe4edb1891bd1d2c4fa60963fc15b84c171bcd` |
| 取源方式 | `git archive v1.2.8 Core` 加 tag 根目录的 `LICENSE.TXT` / `CHANGELOG.md` |
| 许可 | BSD-3-Clause; AES/MD5 来自 OpenSSL(Apache-2.0), crc32 来自 zlib(zlib 许可), 均在 `LICENSE` 内列明 |
| 目录映射 | `Core/` 对应上游 `Core/`; 根下 `LICENSE` = 上游 `LICENSE.TXT`, `CHANGELOG.md` 原样 |

## 四 与 `src/gen/fs/MMKV.h` 骨架的对接

### 4.1 骨架原状

原 `src/gen/fs/MMKV.h` 是按符号表生成的 105 行骨架: 80 个成员函数声明(带 vaddr 注释),
3 个构造函数加 1 个析构, 外加 `namespace mmkv` 的 2 个助手. `MMKV.cpp` 里 80 个成员是空
函数体, 只有 `mmkv::pbRawVarint32Size` / `mmkv::pbUInt64Size` 两个助手有真实实现
(`0183e198` / `0183e1c4`).

### 4.2 名字级与签名级对照

|:---:|:---:|:---|
| 维度 | 结果 | 说明 |
| 函数名与重载数 | 80/80 一致 | 骨架本就是按符号表生成的, 名字与 vaddr 都对得上 |
| C++ 签名 | 0/80 可直接对齐 | 生成器把返回类型全抹成 `void`; `std::string const&` 抹成 0x40 字节占位类 `_cg_tmpl_std_basic_string_...` 并按值传参; `MMKVMode` / `SyncFlag` 是 `int32_t` 占位枚举; `mmkv::MMBuffer` / `KeyValueHolder` / `AESCrypt` 只有前置声明 |
| 返回语义 | 全部丢失 | `set` 实际返回 `bool`, `getInt32` 返回 `int32_t`, `allKeys` 返回 `vector<string>`, 骨架里都是 `void` |

### 4.3 选择: 删除骨架, 直接转发上游

不做适配层, 理由:

- 适配层的作用是把占位类型还原成真实类型. 但 `void` 返回类型不携带任何信息, 还原不了;
  逐个成员重新推导返回值和参数语义, 等于把上游 API 再手写一遍, 与"用上游源码, 不自己搓"
  的口径矛盾.
- 骨架里 80 个成员全部无人调用(全库只有 `gen/fs/MMKV.cpp` 自己包含该头), 删除没有兼容负担.
- `mmkv::pbRawVarint32Size` / `pbUInt64Size` 在上游是 `PBUtility.h` 里的同名内联函数,
  骨架里那两个实现随骨架一起删除, 不会丢能力.

落地形态:

|:---:|:---|
| `src/gen/fs/MMKV.h` | 改为转发头: 只 `#include "third_party/mmkv/Core/MMKV.h"` 与 `"third_party/mmkv/Core/PBUtility.h"`, 暴露上游 `::MMKV` |
| `src/gen/fs/MMKV.cpp` | 改为空翻译单元, 只包含转发头做包含面自检, 不再定义任何符号 |
| 成员与函数实现 | 由 `third_party/mmkv/Core/*.cpp` 提供, 经 `third_party/*.cpp` 的 glob 自动进构建 |

### 4.4 必须知道的冲突: `gen/types.h` 占位声明与上游同名

转发头刻意不包含 `gen/prelude.h` 与 `gen/types.h`. 二者与上游在同一翻译单元内必然冲突,
实测 `-fsyntax-only` 报 9 条错误:

|:---:|:---|
| 冲突符号 | 现象 |
| `MMKVLogLevel` | `redefinition` (types.h 是 `int32_t` 占位枚举) |
| `MMKVMode` | 枚举重定义, 底层类型 `int32_t` 对 `uint32_t` |
| `SyncFlag` | 枚举重定义, 底层类型 `int32_t` 对 `bool` |
| `mmkv::MMBufferCopyFlag` | `class` 占位对 `enum class`, 标签类型不符 |
| 连带 | `MMKV_SINGLE_PROCESS` / `MMKV_SYNC` / `MMKVLogInfo` / `MMBufferCopy` 未声明 |

结论: 用到 MMKV 的翻译单元不能同时包含 `gen/types.h`. 现有 `src/gen/` 下没有任何文件同时
引用两者(`Mini::MmkvMgr` 目前只有前置声明), 所以当前构建不受影响. 后续实现 `MmkvMgr` 时
二选一, 由 lead 决定:

- 清理 `gen/types.h` 的这 4 处占位声明(推荐; 需要生成器侧同步白名单);
- 或让 `MmkvMgr` 的实现落到单独的桥接翻译单元里, 该单元只包含上游 `MMKV.h`, 对外只暴露
  `char const*` 形式的接口, 把上游头挡在这个单元内部.

## 五 编译清单

参与编译的 24 个 `.cpp`:

```text
CodedInputData.cpp        CodedInputDataCrypt.cpp   CodedOutputData.cpp
InterProcessLock.cpp      InterProcessLock_Android.cpp
KeyValueHolder.cpp        MMBuffer.cpp              MMKV.cpp
MMKVLog.cpp               MMKVLog_Android.cpp       MMKV_Android.cpp
MMKV_IO.cpp               MemoryFile.cpp            MemoryFile_Android.cpp
MiniPBCoder.cpp           PBUtility.cpp             ThreadLock.cpp
aes/AESCrypt.cpp          aes/openssl/openssl_aes_core.cpp
aes/openssl/openssl_cfb128.cpp
aes/openssl/openssl_md5_dgst.cpp
aes/openssl/openssl_md5_one.cpp
crc32/crc32_armv8.cpp     crc32/zlib/crc32.cpp
```

汇编(仅 arm64 需要, 供 `MMKV::initialize` 在 `HWCAP_AES` 时切换到的加速实现):

```text
aes/openssl/openssl_aesv8-armx.S     aarch64 汇编, 导出 openssl_aes_armv8_{set_encrypt_key,set_decrypt_key,encrypt,decrypt}
aes/openssl/openssl_aes-armv4.S      armv7 汇编, 本工程不编: armv7 路径不引用其符号
```

## 六 与上游的差异

源码零改动. 只做了裁剪, 原因是本工程用 `file(GLOB_RECURSE "third_party/*.cpp")` 收源码,
留下 Apple/Windows 实现会被一起编进 Android 目标:

|:---:|:---|
| 裁掉 | 理由 |
| `MMKV_OSX.cpp` / `MMKV_OSX.h` | Apple 专用实现 |
| `MemoryFile_OSX.cpp` / `MemoryFile_Win32.cpp` | 对应平台的内存映射实现 |
| `CodedInputData_OSX.cpp` / `CodedInputDataCrypt_OSX.cpp` / `MiniPBCoder_OSX.cpp` | Apple 专用的编码路径 |
| `InterProcessLock_Win32.cpp` / `ThreadLock_Win32.cpp` | Windows 锁实现 |
| `Core.xcodeproj/` / `core.vcxproj` / `core.vcxproj.filters` | IDE 工程文件 |

保留 `Core/CMakeLists.txt` 作为上游构建方式的参照, 但本工程不接入它(本工程自己的
`CMakeLists.txt` 直接 glob 源码).

## 七 构建接入建议

本目录不改 `client/android/engine/src/main/cpp/CMakeLists.txt`, 以下是 lead 落地时的
具体改动(行号以当前文件为准):

1. 头文件路径: 无需改动. 引擎根目录已在 `target_include_directories` 里, 转发头用
   `"third_party/mmkv/Core/MMKV.h"` 这种相对引擎根的写法即可.

2. 源文件: 无需改动. `CMakeLists.txt:33` 的 `file(GLOB_RECURSE ENGINE_THIRD_PARTY
   CONFIGURE_DEPENDS "third_party/*.cpp")` 会递归收到本目录 24 个 `.cpp`.

3. 必须补一条编译选项覆盖: 全局 `cppFlags` 带 `-fno-exceptions`(见
   `client/android/engine/build.gradle.kts:43`), 而 MMKV 用 `try/catch` 处理分配失败,
   直接编会有 14 条 `error:`. 在 `CMakeLists.txt` 第 36 行(`list(FILTER ENGINE_THIRD_PARTY
   EXCLUDE REGEX "third_party/smartcropper/")`)之后插入:

   ```cmake
   # MMKV 用 try/catch 处理 std::bad_alloc, 必须覆盖全局 -fno-exceptions
   # (build.gradle.kts 的 cppFlags 里有它). 只作用于本库的 24 个翻译单元.
   file(GLOB_RECURSE ENGINE_MMKV_SRC CONFIGURE_DEPENDS "third_party/mmkv/Core/*.cpp")
   set_source_files_properties(${ENGINE_MMKV_SRC} PROPERTIES COMPILE_OPTIONS "-fexceptions")
   ```

4. arm64 需要补一个汇编文件: `MMKV::initialize` 在 aarch64 上会引用
   `openssl_aes_armv8_*` 四个 `extern "C"` 符号, 只有 `openssl_aesv8-armx.S` 提供.
   缺它时 `-Wl,--no-undefined` 会直接失败. 同一位置(第 36 行之后)插入:

   ```cmake
   # aarch64 的 AES 硬件加速实现是汇编, 只有它有 openssl_aes_armv8_* 四个符号.
   if (ANDROID_ABI STREQUAL "arm64-v8a")
       enable_language(ASM)
       list(APPEND ENGINE_THIRD_PARTY
           ${CMAKE_CURRENT_SOURCE_DIR}/third_party/mmkv/Core/aes/openssl/openssl_aesv8-armx.S)
       set_source_files_properties(
           ${CMAKE_CURRENT_SOURCE_DIR}/third_party/mmkv/Core/aes/openssl/openssl_aesv8-armx.S
           PROPERTIES COMPILE_OPTIONS "-march=armv8-a+crypto")
   endif()
   ```

   该文件已实测: `clang --target=aarch64-linux-android29 -march=armv8-a+crypto` 汇编通过,
   导出正好 4 个 `T openssl_aes_armv8_*` 符号.

5. 备选方案(不想引入 ASM 语言时): 给同一批源文件加 `-DMMKV_DISABLE_CRYPT`, 即上面第 3 条
   改成 `COMPILE_OPTIONS "-fexceptions;-DMMKV_DISABLE_CRYPT"`. 这样加密接口整段不编译,
   aarch64 不再引用汇编符号. 依据: 游戏侧从不传 cryptKey(见 2.3), 行为等价; 代价是
   `reKey` / `cryptKey` 等接口在重建库里不存在, 与原库源码面的能力不同.

## 八 双 ABI 验证

验证口径与工程一致: `-std=c++17 -O2 -fPIC -fno-strict-aliasing -fvisibility=hidden
-fno-exceptions -fno-rtti`, MMKV 的翻译单元额外加 `-fexceptions`; 目标
`aarch64-linux-android29` 与 `armv7-none-linux-androideabi29`; 每单元 `-fsyntax-only`.

|:---:|:---:|:---:|
| 对象 | aarch64 | armv7 |
| `third_party/mmkv/Core/*.cpp` 24 个 | 24 PASS / 0 FAIL | 24 PASS / 0 FAIL |
| `src/gen/fs/MMKV.cpp`(转发头) | PASS | PASS |
| 调用面样张(`initializeMMKV` / `mmkvWithID` / `set` / `getInt32` / `getString` / `sync` / `pbRawVarint32Size`) | PASS | PASS |
| `openssl_aesv8-armx.S` 汇编 | PASS(4 符号) | 不参与 |

未定义符号审计: 除 4 条 `openssl_aes_armv8_*`(由第 7 节第 4 条补齐)外, 其余未定义符号都在
系统库内(`libz` 的 `crc32` / `liblog` 的 `__android_log_print` / libc++ / libc),
没有额外第三方依赖.

## 九 剩余问题

|:---:|:---|
| 版本无法再精确 | 原库无版本串, `v1.2.2` 到 `v1.2.8` 区间的符号面完全一致, 只能取区间最新版 |
| `gen/types.h` 占位声明 | 4 处占位(3 个枚举加 `MMBufferCopyFlag`)与上游同名冲突, 需 lead 决定清理生成器输出还是走桥接翻译单元 |
| 汇编接入 | 需要 lead 在 `CMakeLists.txt` 里加 `enable_language(ASM)` 与 arm64 条件, 或改用 `-DMMKV_DISABLE_CRYPT` |
| 首次构建未做 | 按要求没有跑 gradle; 链接期是否还有别的缺口, 要等 lead 落地第 7 节后在真实构建里确认 |
