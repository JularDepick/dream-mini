# tolua++ 内联源码: 版本判定、来源与许可

本目录存放引擎 tolua 注册表所需的绑定运行时。上游生成器与命令行工具(tolua 可执行程序、
`src/bin/` 下的 genbind 与 lua 脚本)没有内联, 只入运行时。

## 一 结论

|:---:|:---|
| 上游 | tolua++ 1.0.93(基于 Waldemar Celes 的 tolua 1.0.x, 由 Ariel Manzur 维护的 C++ 分支) |
| 许可证 | MIT, 原文见 `LICENSE` |
| 运行状态 | 上游已停止维护(`tolua++ 1.0.93` 之后主仓不再更新, 社区分支如 LuaDist/tolua 已被改写为 `tolua 5.2.0` 的另一支), 故内联 1.0.93 这个最后可用的官方版本 |
| 与引擎侧符号的对应 | 原库导出 64 个 `tolua_*` C 符号, 其中 61 个与本版本一一对应, 另 3 个属引擎本地补丁 |

`TOLUA_VERSION` 宏在 1.0.93 的发行包里仍写作 `"tolua++-1.0.92"`, 这是上游遗漏,
不是我们取错版本; 版本号以发行包名 `tolua++-1.0.93` 与 Debian/Ubuntu 打包号为准。

## 二 判定依据

### 2.1 调用形态

注册表回放要走 10 个函数, 原库对它们的使用形态与 tolua++ 1.0.93 的签名逐一对上:

|:---:|:---|:---|
| 函数 | 原库调用形态 | 1.0.93 声明 |
| `tolua_open` | 1 个参数 | `void tolua_open(lua_State*)` |
| `tolua_module` | 3 个参数, 名字可为空 | `void tolua_module(lua_State*, const char*, int hasvar)` |
| `tolua_beginmodule` / `tolua_endmodule` | 2 / 1 个参数 | `(lua_State*, const char*)` / `(lua_State*)` |
| `tolua_usertype` | 2 个参数 | `(lua_State*, const char*)` |
| `tolua_cclass` | **5 个参数**(本地名, 真名, 基类, collector), 反汇编 `tolua_cclass` @0x01681ca8 共 192 字节, r0=L / r1=本地名 / r2=真名 / r3=基类, 第 5 个参数(collector)走栈 | `(lua_State*, const char* lname, const char* name, const char* base, lua_CFunction col)` |
| `tolua_function` | 3 个参数 | `(lua_State*, const char*, lua_CFunction)` |
| `tolua_constant` | 名字 + double(第二参数占 r2:r3 双字) | `(lua_State*, const char*, lua_Number)` |
| `tolua_variable` / `tolua_array` | 4 个参数(get/set) | `(lua_State*, const char*, lua_CFunction, lua_CFunction)` |

5 参数的 `tolua_cclass` 是区分 tolua 1.0.x 早期版本与 tolua++ 的关键: 早期 tolua 只有
名字与基类 4 个参数, 没有"Lua 侧名与 C++ 侧名分开"的 `lname`。

### 2.2 符号集合比对

把 1.0.93 的 `include/tolua++.h` 里 64 条 `TOLUA_API` 声明与原库 64 个 `tolua_*` C 符号
做双向差集:

|:---:|:---|:---|
| 方向 | 数量 | 明细 |
| 两边都有 | 61 | 含 `tolua_fast_isa` `tolua_dobuffer` `tolua_copy` `tolua_default_collect` `tolua_isvaluenil` `tolua_isvalue` `tolua_isusertype` 等 1.0.93 特征函数 |
| 原库有, 1.0.93 头文件没有 | 3 | `tolua_add_value_to_root` `tolua_remove_value_from_root` `tolua_pushusertype_and_addtoroot` |
| 1.0.93 头文件有, 原库没有 | 3 | `tolua_class` `tolua_pushcppstring` `tolua_set_call_event`(未被生成的绑定代码使用) |

被排除的候选:

|:---:|:---|
| LuaDist/tolua(master, `TOLUA_VERSION` = "tolua 5.2.0") | 缺 `tolua_fast_isa` `tolua_copy` `tolua_dobuffer` `tolua_isvaluenil`, 且按 Lua 5.2 API 编译, 与本库(5.1)不匹配 |
| tolua 1.0.93 经典版(Waldemar Celes 原版) | `tolua_cclass` 无 `lname` 参数, 与实测 5 参数调用不符 |

### 2.3 三个补丁符号的处置

`tolua_add_value_to_root` / `tolua_remove_value_from_root` / `tolua_pushusertype_and_addtoroot`
外加一个 C++ 修饰符号 `_Z27tolua_pushusertype_internalP9lua_StatePvPKci`, 共 4 个, 是引擎
在 1.0.93 基础上打的"userdata 根表"补丁(把 userdata 额外挂到根表上, 防被 GC 提前回收)。

本轮不改上游源码, 这 4 个符号先不提供。依据:

- 7 个模块入口只用到第一节列的 10 个标准注册函数, 不碰这 4 个;
- 4,830 个包装函数落地时才可能用到 `tolua_pushusertype_internal`, 届时按原库语义补一个
  同名 C++ 函数即可, 不需要改 tolua++ 源码。

## 三 内联清单与来源

|:---:|:---|
| 上游发行包 | `tolua++_1.0.93+repack.orig.tar.gz`(Ubuntu 归档的 1.0.93 原始码, 与上游发行包一致) |
| 下载地址 | http://archive.ubuntu.com/ubuntu/pool/universe/t/tolua++/tolua++_1.0.93+repack.orig.tar.gz |
| 校验和 | `sha256 084b6cda15203ebb085b923b3fa30cdb29a91eb506469b8f4477f6f6eff11f35` |
| 许可证 | MIT, 原文见 `LICENSE` |

内联范围:

|:---:|:---|
| `include/tolua++.h` | 唯一对外头, 声明 `tolua_*` 运行时与 `tolua_Error` |
| `src/tolua_event.c` | 元表事件(`__index` / `__newindex` / `__gc` 等)与 class events |
| `src/tolua_event.h` | 上述事件的内部声明 |
| `src/tolua_is.c` | 类型检查族 `tolua_is*` |
| `src/tolua_map.c` | 注册族 `tolua_open` / `module` / `beginmodule` / `cclass` / `function` / `constant` / `variable` / `array` |
| `src/tolua_push.c` | 压栈族 `tolua_push*` |
| `src/tolua_to.c` | 取值族 `tolua_to*` |

未内联: `src/bin/`(tolua 编译器与 genbind 的 lua 脚本)、`src/tests/`、`win32/`、
`custom-5.1.py` 等构建脚手架。这些只用于从 `.pkg` 生成绑定代码; 本项目的绑定代码
已经由 `src/gen/lua/lua_tolua_*.cpp` 以注册表形式还原, 不需要生成器。

## 四 与上游的差异

零改动, 原样入库。原库的编译差异只有一处, 且由本项目构建方式决定而不是改源码:

- tolua++ 内部函数 `tolua_classevents` / `tolua_moduleevents` / `tolua_ismodulemetatable`
  在 `tolua_event.h` 里声明在 `extern "C"` 之外。原库把 tolua++ 当 C++ 编, 于是它们的导出符号
  带 C++ 修饰(`_Z17tolua_classeventsP9lua_State` 等); 本项目按 C 编译, 导出的是不带修饰的
  同名符号。这 3 个函数只在 tolua++ 内部使用, 外部没有调用点(全库 BL 扫描 0 处),
  因此不影响链接与行为。
