# lua 内联源码: 版本判定、来源与许可

本目录存放引擎脚本层依赖的 Lua 解释器官方源码, 以及 tolua++ 绑定运行时的源码.
二进制不入库, 只入源码.

## 一 结论

|:---:|:---|
| 原库 lua 版本 | Lua 5.1 系列; 基线为 5.1.0(2006 世代), 叠加引擎私有 `+rvm` 补丁 |
| 本目录内联版本 | 官方 Lua 5.1.5(lua.org 最后一个 5.1 版本) |
| 数值类型 | `lua_Number` 为 double(8 字节); `LUA_TNUMBER` = 3; `TValue` 16 字节, 8 字节对齐 |
| 是否 LuaJIT | 否。全库无 `lj_*` 符号, 无 `LuaJIT` 或 trace 相关字符串 |
| 上游没有的符号 | `lua_vcall` / `lua_vpcall` / `lua_vcontext` / `lua_vyield` 四个, 属引擎补丁, 见第五节 |
| 许可证 | MIT(Lua 5.1.5), 原文见本目录 `LICENSE` |

选择 5.1.5 而不是逐字节复刻 5.1.0 的理由: 两者对外的 C API 与 ABI 完全一致
(`lua_State` 布局, `TValue` 布局, 数值类型, 字节码版本号 `LUAC_VERSION` = 0x51 都相同),
差异只在若干错误串文案与内部 bugfix; 5.1.5 是 5.1 分支最后的官方版本, 取它更稳。

## 二 版本判定依据

数据来源: 原库镜像 `temp/trials/ghidra/native_image_full.bin`(35,387,500 字节,
sha256 `f8efe8a90a8aafe35365d9a60490c67f8e70aadd4a5ff87a94895dd4ac8c2db2`)与
`temp/trials/ghidra/symbols.tsv`(72,775 条符号), 由 `temp/lua02/` 下的脚本复算。

### 2.1 导出符号面

|:---:|:---:|---|
| 类别 | 数量 | 说明 |
| `lua_*` | 81 | 含 `lua_objlen` / `lua_equal` / `lua_lessthan` / `lua_getfenv` / `lua_setfenv` / `lua_cpcall` / `lua_load` / `lua_newstate` |
| `luaL_*` | 35 | 含 `luaL_openlib` / `luaL_register` / `luaL_typerror` / `luaL_findtable` / `luaL_openlibs` |
| `luaopen_*` | 12 | `base` `package` `table` `io` `os` `string` `math` `debug` `bit` 与 `cjson` `cjson_safe` `socket_core` |

判据如下:

- `lua_objlen` / `lua_equal` / `lua_lessthan` / `lua_getfenv` / `lua_setfenv` / `lua_cpcall` /
  `luaL_openlib` / `luaL_typerror` 都是 5.1 独有, 5.2 起被 `lua_rawlen` / `lua_compare` /
  `lua_getuservalue` / `luaL_newlib` 取代并删除。全部命中, 说明是 5.1。
- 5.2 及以后才有的 `lua_rawlen` `lua_compare` `lua_absindex` `lua_getuservalue`
  `luaL_newlib` `luaL_setfuncs` `luaL_traceback` 一个都没有。
- 5.3 / 5.4 才有的 `lua_isinteger` `lua_pushglobaltable` `lua_rotate` `luaL_requiref`
  `lua_getextraspace` `lua_newuserdatauv` 一个都没有。
- `luaopen_bit` 存在, 与 5.1 时代用 LuaBitOp 补位运算的做法一致; 5.2 起位运算是语法内建,
  不再有 `luaopen_bit`。
- `luaopen_cjson` / `luaopen_socket_core` 均为 5.1 世代的常见配套库。

### 2.2 版本字符串

镜像里命中:

```text
$Lua: Lua 5.1+rvm Copyright (C) 1994-2006 Lua.org, PUC-Rio $
```

PUC 官方的 `lua_ident` 格式是 `$LuaVersion: <LUA_RELEASE> $` + `$LuaAuthors: ... $`。
这里的串被改写成 `$Lua: Lua 5.1+rvm ... $`, 即上游 5.1 加本地 `rvm` 标记;
年份 1994-2006 对应 5.1.0 / 5.1.1 世代(5.1.5 是 1994-2012)。

### 2.3 逐版本文案比对

把 lua.org 上 5.1 到 5.1.5 六个官方版本的 `src/*.c` 字面量全量抽出, 与镜像做子串命中,
得到两个方向的判据:

|:---:|:---:|:---|
| 判据 | 观测 | 结论 |
| 仅 5.1.0 有的串 | `invalid option to `(lstrlib.c) / `%s: string expected`(loslib.c) | 两条都命中, 说明基线是 5.1.0 |
| 5.1.1 新增串 | `no calling environment`(lapi.c) | 未命中 |
| 5.1.3 新增串 | `cannot close standard file` / `cannot resume %s coroutine` / `variables in assignment` | 三条全未命中 |
| 5.1.4 新增串 | `code too deep` / `too many results to unpack` / `invalid value (%s) at index %d in table for ` / ` not called from a Lua function` | 四条全未命中 |
| 5.1.0 被 5.1.5 删掉的旧串 | `cannot resume dead coroutine` / `table too big to unpack` / `table contains non-strings` | 三条都命中(说明是旧文案) |

结论: 基线为 5.1.0, 与 2.2 的年份一致。

### 2.4 数值类型与对象布局(反汇编实测)

|:---:|:---|:---|
| 目标 | 观测 | 结论 |
| `lua_gettop` @0x0166fd48 | `ldr r3,[r0,#0xc]` / `ldr r0,[r0,#0x10]` / `subs` / `asrs r0,r0,#4` | `L->top` 在 0xC, `L->base` 在 0x10, 步长 16 字节, 即 `sizeof(TValue)` = 16 |
| `lua_pushnumber` @0x016702a8 | `str r6,[r3]` / `str r7,[r3,#4]` / `movs r2,#3` / `str r2,[r3,#8]` | 数值占 8 字节(double 走 r2:r3 双字), 标签 3 = `LUA_TNUMBER`, 标签在偏移 8 |
| `lua_pushinteger` @0x016702d8 | 先 `blx __floatsidf`(0x018846F0) 再按 double 存 8 字节 | 5.1 行为: 整数先转 double 再压栈 |
| `lua_tointeger` @0x016700e0 | 判定标签 3 后 `blx __fixdfsi`(0x01884DA0) | 同上, 无独立整数子类型 |

若 `lua_Number` 是 float, `TValue` 会是 12 字节以内且 `lua_gettop` 应当右移 3 位而不是 4 位;
实测右移 4 位且数值按 8 字节存取, 因此 `lua_Number` = double。

### 2.5 排除 LuaJIT

|:---:|:---|
| 判据 | 观测 |
| `lj_*` 符号 | `symbols.tsv` 里 0 条 |
| 版本串 | 无 `LuaJIT` 字样 |
| 独有实现痕迹 | 无 `lj_vm` / `lj_trace` / `jit` 相关文案; 且 `lua_ident` 是 PUC 的 `$Lua...$` 格式, LuaJIT 不设该符号 |

## 三 内联清单与来源

|:---:|:---|
| 上游 | https://www.lua.org/ftp/lua-5.1.5.tar.gz |
| 版本 | Lua 5.1.5(2012-02-13, `LUA_RELEASE` = "Lua 5.1.5") |
| 校验和 | `sha256 2640fc56a795f29d28ef15e13c34a47e223960b0240e8cb0a82d9b0738695333` |
| 许可证 | MIT, 原文见 `LICENSE` |
| 目录 | `src/`: 官方 `src/` 的 32 个 `.c` 与 23 个头文件全量入库, 原样未改一行 |

保留但**不参与编译**的三个独立程序入口(均含 `main`):

|:---:|:---|
| `src/lua.c` | 官方解释器命令行程序 |
| `src/luac.c` | 官方字节码编译器 |
| `src/print.c` | `luac` 的反汇编打印, 被 `luac.c` 引用 |

保留它们的目的是保证 `src/` 与上游逐字节一致, 便于将来 `diff` 复核。

## 四 编译清单

`src/` 共 55 个文件: 32 个 `.c` 加 23 个头文件(4 个对外 `lua.h` `luaconf.h` `lualib.h` `lauxlib.h`,
19 个内部头 `llimits.h` `lobject.h` `lstate.h` `ldo.h` `lmem.h` `lgc.h` `lstring.h` `ltable.h` `ltm.h`
`lvm.h` `lcode.h` `lopcodes.h` `lparser.h` `llex.h` `ldebug.h` `lfunc.h` `lzio.h` `lundump.h` `lapi.h`)。
参与编译的是其中 29 个核心 `.c`:

```text
lapi.c     lauxlib.c   lbaselib.c  lcode.c   ldblib.c   ldebug.c   ldo.c     ldump.c
lfunc.c    lgc.c       linit.c     liolib.c  llex.c     lmathlib.c lmem.c    loadlib.c
lobject.c  lopcodes.c  loslib.c    lparser.c lstate.c   lstring.c  lstrlib.c ltable.c
ltablib.c  ltm.c       lundump.c   lvm.c     lzio.c
```

口径: `src/*.c` 去掉 `lua.c` / `luac.c` / `print.c` 三个含 `main` 的独立程序入口,
余 29 个。

## 五 与上游的差异

官方源码零改动。所有适配都在本项目自己的代码里做:

|:---:|:---|
| `lua_vcall` / `lua_vpcall` / `lua_vcontext` / `lua_vyield` | 原库补丁符号, 上游没有。由 `src/gen/lua/lua_vm_compat.cpp` 以弱符号映射到 `lua_call` / `lua_pcall` / `lua_yield` 并忽略上下文参数 |
| 上下文参数 | 原库补丁给 lua 加了"每次调用携带上下文"的能力, 四个符号都多一个 `void* context` 形参; 引擎现有调用点(`ClientManager.cpp:4698`)传入的是 0, 因此忽略上下文不改变行为 |

## 六 构建接入建议

当前 `CMakeLists.txt` 只声明了 `LANGUAGES CXX`, 且 `third_party/*.cpp` 的 glob 不会收
`.c` 文件。需要按下面三处改动(本目录不自行修改 `CMakeLists.txt`):

```cmake
# 1) 打开 C 语言
enable_language(C)

# 2) lua 5.1.5 核心 + tolua++ 1.0.93 运行时; 显式列文件, 避免把 lua.c / luac.c / print.c
#    (含 main) 和 tolua 的 bin/ 工具链一起收进来
file(GLOB LUA_CORE CONFIGURE_DEPENDS "third_party/lua/src/*.c")
list(FILTER LUA_CORE EXCLUDE REGEX ".*/(lua|luac|print)\\.c$")
file(GLOB TOLUA_LIB CONFIGURE_DEPENDS "third_party/lua/tolua/src/*.c")
target_sources(AppPlayJNI PRIVATE ${LUA_CORE} ${TOLUA_LIB})

# 3) 头文件路径
target_include_directories(AppPlayJNI PRIVATE
    third_party/lua/src
    third_party/lua/tolua/include)
```

另外两点提示:

- `exports.map` 目前只导出 `game_*` / `pb_*` / `JNI_*` / `Java_*`, `lua_*` 与 `tolua_*`
  全部被 `local: *` 收掉。运行不需要导出它们; 只有想用 `readelf` 跟原库逐符号对账时,
  才需要临时加 `lua_*; tolua_*;` 两行。
- `src/game/cm_stubs.cpp` 里还有 10 个 `lua_*` 桩(`lua_getfield` / `lua_gettop` /
  `lua_isnumber` / `lua_pushlightuserdata` / `lua_pushstring` / `lua_settop` /
  `lua_tolstring` / `lua_tonumber` / `lua_type` / `lua_vpcall`)。它们与真实 lua 的
  C 符号同名, 不删除会与真实实现重复定义而链接失败。删除清单见 `src/gen/lua/README`。
