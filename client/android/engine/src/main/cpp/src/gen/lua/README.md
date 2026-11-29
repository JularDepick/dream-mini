# gen/lua: tolua 注册表与 lua 运行时的接入说明

本目录是 lua 绑定层。7 个 `lua_tolua_*.cpp` 以"序列表 + 回放器"承载原库 7 个
`tolua_*_open` 的注册动作; 运行时来自 `third_party/lua`(官方 Lua 5.1.5)与
`third_party/lua/tolua`(tolua++ 1.0.93)。

## 一 本批变更

|:---:|:---|
| `lua_registry.cpp` | 弱符号接入改为真实链接 tolua++ 1.0.93; `Ready()` 恒为 true; 新增 `LastStats()` 与包装函数未命中记账 |
| `lua_registry.h` | `Stats` 增加 `registered` / `skipped_scope` / `stack_repaired`; 增加未命中记账接口 |
| `lua_vm_compat.h` / `.cpp` | 新增: 用弱符号补齐原库 lua 的 4 个私有 API(`lua_vcall` / `lua_vpcall` / `lua_vcontext` / `lua_vyield`) |
| 7 个 `lua_tolua_*.cpp` | 未改一行, 仍只调 `LuaReg::Apply` |

## 二 回放语义修正

序列表里 `K_MODULE` 只有一个(每个入口文件一个, 名字为空, 表示全局表), `K_ENDMODULE`
比 `K_BEGINMODULE` 多。按文件统计:

|:---:|---:|---:|---:|---:|
| 文件 | K_MODULE | K_BEGINMODULE | K_ENDMODULE | 尾部栈修复 |
| ClientToLua | 1 | 473 | 473 | 1 |
| UITolua | 1 | 35 | 35 | 1 |
| ReportToLua | 1 | 11 | 12 | 0 |
| SFActivityToLua | 1 | 3 | 4 | 0 |
| BodyARToLua | 1 | 2 | 3 | 0 |
| btaiToLua | 1 | 12 | 13 | 0 |
| MiniCodeToLua | 1 | 2 | 3 | 0 |

结论: `K_MODULE` 之后必须有一个作用域处于打开状态, 否则紧随其后的 `tolua_constant`
在 `lua_rawset(L,-3)` 时找不到模块表, 直接崩栈。而 tolua++ 1.0.93 的 `tolua_module`
自己会把模块表弹掉(`tolua_map.c` 第 428 行起的 `#if 1` 分支, 结尾 `lua_pop(L,1)`),
所以回放器在 `K_MODULE` 里补一次 `tolua_beginmodule`:

```cpp
case K_MODULE:
  tolua_module(L, e.a, (int)e.aux);
  tolua_beginmodule(L, e.a);   /* 撑起模块作用域, 与尾部 K_ENDMODULE 配对 */
```

另外两道保险:

- `K_ENDMODULE` 在栈深已退回入口深度时不再 pop(`skipped_scope`), 避免压穿调用方栈;
- 回放结束时若栈深与入口不一致, 一律 `lua_settop` 收回(`stack_repaired`), 保证
  `tolua_*_open` 对调用方的栈是透明的。

修正前的表现(实测): 主机冒烟在第一处 `tolua_constant` 处 SIGSEGV,
回溯 `luaH_getstr <- luaH_get <- luaH_set <- lua_rawset <- tolua_constant <- LuaReg::Apply`。

## 三 验证结果

双 ABI 单文件编译(NDK r30 clang, `aarch64-linux-android21` 与 `armv7a-linux-androideabi21`,
`-std=c99` / `-std=c++17 -fno-exceptions -fno-rtti -O2 -fPIC -fno-strict-aliasing -fvisibility=hidden`):

|:---:|---:|---:|
| 目标 | 文件数 | 结果 |
| Lua 5.1.5 核心 | 29 | 全过, 零告警 |
| tolua++ 1.0.93 运行时 | 5 | 全过, 零告警 |
| 本目录 C++(registry / vm_compat / 7 入口 / batch_stubs) | 10 | 全过, 零告警 |

主机冒烟(TDM-GCC 10.3.0, x86-64, 非 Android 构建): 用官方 lua 5.1.5 + tolua++ 1.0.93
编译本目录全部源文件后直接回放 7 个模块:

```text
Ready()=1  lua=Lua 5.1.5
ClientToLua      rc=1 stack_delta=0 entries=10853 registered=3924 skip_wrapper=6929 skip_scope=0 repaired=1
UITolua          rc=1 stack_delta=0 entries=718   registered=159  skip_wrapper=559  skip_scope=0 repaired=1
ReportToLua      rc=1 stack_delta=0 entries=167   registered=46   skip_wrapper=121  skip_scope=0 repaired=0
SFActivityToLua  rc=1 stack_delta=0 entries=31    registered=17   skip_wrapper=14   skip_scope=0 repaired=0
BodyARToLua      rc=1 stack_delta=0 entries=77    registered=13   skip_wrapper=64   skip_scope=0 repaired=0
btaiToLua        rc=1 stack_delta=0 entries=109   registered=63   skip_wrapper=46   skip_scope=0 repaired=0
MiniCodeToLua    rc=1 stack_delta=0 entries=47    registered=14   skip_wrapper=33   skip_scope=0 repaired=0
wrapper miss: total=10652 unique=10652 dropped=0
metatable Button: table
globals=1195 tables=179
constant in ModelView: EDIT_EVENT_KEY=1 type=number
tolua.* fields=7
```

即 12,002 条注册动作里 **4,236 条真正落到 tolua++**(open / usertype / module / cclass /
beginmodule / endmodule / constant), 7,766 条因包装函数缺失而跳过, 总栈深零漂移,
类元表与常量值都能在 lua 侧读到。

口径提醒: 7 个入口的返回值沿用原库语义, `1` 表示"回放执行完毕"而不是"全部注册成功"。
要看完整度用 `LuaReg::LastStats()`: `registered` 是真正落地的动作数,
`skipped_wrapper` 是等包装函数补齐后才会变成 0 的那部分。

## 四 剩余缺件

|:---:|---:|---|
| 项 | 数量 | 说明 |
| 包装函数地址 | 0 | 已在"六"补齐: 10,652 个地址全部收录进 `lua_wrap_tbl.cpp`, 其中 3,777 个是真身转发, 其余落在统一空包装档位 |
| tolua++ 补丁符号 | 4 | `tolua_add_value_to_root` / `tolua_remove_value_from_root` / `tolua_pushusertype_and_addtoroot` / `_Z27tolua_pushusertype_internalP9lua_StatePvPKci` |
| `cm_stubs.cpp` 的 lua 桩 | 10 | `lua_getfield` `lua_gettop` `lua_isnumber` `lua_pushlightuserdata` `lua_pushstring` `lua_settop` `lua_tolstring` `lua_tonumber` `lua_type` `lua_vpcall`(:19-28)与 `cm_stubs.h`:24-33。与真实 lua 的 C 符号同名, 不删就重复定义 |
| `cm_stubs.cpp` 的 tolua 桩 | 1 | `:543` `extern "C" int tolua_ClientToLua_open(...)` 与 `cm_stubs.h`:548, 见第五节 |
| CMake 接入 | 2 处 | `enable_language(C)` + lua/tolua 源文件与头文件路径, 见 `third_party/lua/README.md` 第六节 |

## 五 `cm_stubs` 的 `tolua_ClientToLua_open` 与 `ClientManager` 调用点结论

只出建议, 未改任何 `src/game` 文件。

### 5.1 符号事实

|:---:|---|---|
| 原库符号 | `_Z22tolua_ClientToLua_openP9lua_State` @0xC79BA0, 264,564 字节 | C++ 修饰名, **带 `lua_State*` 形参** |
| 原库函数体 | 首条指令 `adds r7, r0, #0` 保存 r0, 紧接着 `bl tolua_open`(=0x01681DF8)时 r0 原样传入 | r0 就是 `lua_State*` |
| 桩 | `cm_stubs.cpp`:543 `extern "C" int tolua_ClientToLua_open(...)` | 产出 C 符号 `tolua_ClientToLua_open`, 与原库修饰名**不是同一符号**, 永远接不上 |
| 本目录真实入口 | `lua_tolua_ClientToLua.cpp` 的 `int tolua_ClientToLua_open(lua_State *L)` | C++ 链接, 符号与原库一致 |

### 5.2 调用点事实(`ClientManager::setUserTypePointer` @0x66FB98)

```text
0x0066fb9a: movs r5, #0x84
0x0066fb9c: adds r4, r0, #0            ; r4 = this
0x0066fb9e: ldr  r0, [r0, r5]          ; r0 = this->[0x84]  -> Ogre::ScriptVM*
0x0066fba0: bl   _ZN4Ogre8ScriptVM11getLuaStateEv   ; r0 = lua_State*
0x0066fba4: bl   _Z22tolua_ClientToLua_openP9lua_State   ; r0 直接透传, 返回值丢弃
0x0066fba8: bl   _ZN15MiniCodeManager9toluaOpenEv
```

因此:

- 原库该函数**确实带 `lua_State*` 参数**;
- `lua_State` 的来源是 `ClientManager` 偏移 0x84 的字段(一个 `Ogre::ScriptVM*`),
  经 `Ogre::ScriptVM::getLuaState()`(@0xEE6B54)取得, 就是现状代码里
  `ClientManager.cpp`:3090 那句被丢弃返回值的 `stub_ScriptVM_getLuaState(fld_0x84_u32())`;
- 反编译文本里的 `tolua_ClientToLua_open()` 是 Ghidra 不知道签名后丢参, 不是原库真的无参。

### 5.3 建议改法: 删桩 + 传参(不要保留转发桩)

```cpp
/* ClientManager.cpp:3090-3091, 把两行合成一次调用 */
tolua_ClientToLua_open(reinterpret_cast<lua_State *>(stub_ScriptVM_getLuaState(fld_0x84_u32())));
```

配套三步:

1. 删 `cm_stubs.cpp`:543 与 `cm_stubs.h`:548 的 `tolua_ClientToLua_open` 桩;
2. `ClientManager.cpp` 顶部 `#include "gen/lua/lua_registry.h"`(或前置声明
   `struct lua_State;` + `int tolua_ClientToLua_open(lua_State *);`);
3. `stub_ScriptVM_getLuaState` 目前声明为 `extern "C" int(...)`, 32 位下够用,
   改成 `intptr_t` 更稳(64 位 ABI 下 int 会截断指针), 该改动同样在 `src/game`。

不建议"保留桩 + 转发": 桩是 `extern "C"` 的 C 符号, 真实入口是 C++ 修饰符号, 两者同名
但不同符号, 转发需要再写一层 C++ 包裹与 `lua_State` 前置声明, 反而多一层间接且容易
在后续批次被误当成"已接通"。直接删掉更干净, 缺东西时链接期就会暴露。

## 六 包装函数地址表(补齐 FindWrapper)

本节是"包装函数缺失"这一层的落地结论, 口径只认三件事: 地址是否收录、目标函数体是否真实可调、调用期是否记账。

### 6.1 产出

|:---:|---|---|
| `lua_wrap_rt.h` | 包装层运行时(手写): `Self` 按 tolua 类型名取 self 且不抛 lua 错误, `Num`/`Str`/`StdStr`/`UserData` 取实参, `PushNum`/`PushStr`/`PushUser`/`PushStdStr`/`PushLight` 压返回值, `Noop` 统一空包装, `New<T>` 构造器; 调用期计数 `g_calls`/`g_bad_self`/`g_bad_arg`/`g_bad_ret`/`g_ctors`/`g_noop` |
| `lua_wrap_tbl.h` / `.cpp` | 地址表本体: 10,652 条 `{addr, fn, tier, owner, name}`, 按地址升序 + 二分查找; `Tiers()` 给档位计数, `TierName()` 给中文档位名 |
| `lua_wrap_decl.h` | 3,777 个包装函数的前置声明 |
| `wrap/LW_<类>.cpp` | 176 个翻译单元, 每类一个; 只 include 该类自身与按值/引用参数需要的头, 故障面留在单个类内 |
| `lua_registry.cpp` | `FindWrapper` 改为查表; 新增 cclass 补齐与作用域护栏(见 6.4) |

生成器: `temp/lua03/emit.py`(输入 `entries.json` + 头文件签名索引, 输出上面全部文件)。重跑一次即全量重建, 会先清空 `wrap/` 里的旧文件。

### 6.2 三档归类

|:---:|---:|---:|---|
| 档 | 条数 | 占比 | 含义 |
| A 已实现 | 985 | 9.2% | 目标成员函数的函数体在当前源码里是真实实现, 包装函数逐参转换后调用 `self->method(...)`, 并把返回值压栈; 含 78 个构造器 |
| B 骨架空体 | 2,792 | 26.2% | 目标成员函数已声明、函数体仍是空骨架, 包装函数同样真实转发(表里标注"骨架空体"); 等骨架被填实, 这层自动变成真实调用 |
| C 目标未知 | 818 | 7.7% | 591 条成员名在该类头文件里查不到(多为原库内联访问器), 163 条类本身没有重建定义, 62 条是 `new`/`new_local`/`delete` 且类不可构造, 2 条 `delete`; 统一空包装 |
| X 类型不可机械化 | 235 | 2.2% | 目标查得到, 但参数/返回类型是占位类或无法从 lua 栈构造(230 条 `std::string` 被收敛成 64 字节占位类, 2 条类型不完整, 3 条解析失败) |
| V 字段存取器 | 5,822 | 54.7% | 2,888 个变量 getter + 2,886 个 setter + 48 个数组 getter; 字段类型在重建头文件里多为未知宽度的 `_pad_*`, 无法具名访问, 统一空包装 |

合计 10,652, 与地址总数相等, 无重复、无遗漏。

### 6.3 实测

主机冒烟(`temp/lua03/smoke`, TDM-GCC 10.3.0 + 官方 lua 5.1.5 + tolua++ 1.0.93, 地址表以 `LW_HOST_SMOKE` 编成每条指向空包装, 只量注册覆盖率):

```text
包装地址表: total=10652 A=985 B=2792 C=818 X=235 V=5822
地址表单调: ok  Find(首)=1 Find(末)=1 Find(不存在)=0
ClientToLua      rc=1 applied=10853 registered=10853 skip_name=0 skip_wrapper=0 skip_scope=0 repaired=1 filled_cclass=3 stack_delta=0 miss_unique=6524
UITolua          rc=1 applied=718   registered=718   skip_name=0 skip_wrapper=0 skip_scope=0 repaired=1 filled_cclass=0 stack_delta=0 miss_unique=139
ReportToLua      rc=1 applied=167   registered=167   skip_wrapper=0 skip_scope=0 stack_delta=0 miss_unique=174
SFActivityToLua  rc=1 applied=31    registered=31    skip_wrapper=0 skip_scope=0 stack_delta=0 miss_unique=12
BodyARToLua      rc=1 applied=77    registered=77    skip_wrapper=0 skip_scope=0 stack_delta=0 miss_unique=6
btaiToLua        rc=1 applied=109   registered=109   skip_wrapper=0 skip_scope=0 stack_delta=0 miss_unique=11
MiniCodeToLua    rc=1 applied=47    registered=47    skip_wrapper=0 skip_scope=0 stack_delta=0 miss_unique=9
合计 registered=12002 skipped_wrapper=0
六级子项全部 ok: ClientManager 元表, 全局表(>500 项/>150 表), setFlowLevel/getGameData, 全局函数 DebugString,
ClientManager 方法数(>100)
```

即 `registered` 从 4,236 升到 12,002(全部 12,002 条注册动作都落到了 tolua++),
`skipped_wrapper` 从 7,766 降到 0, 七个模块的栈深漂移全为 0。
未命中记账保留原语义, 现在只记"收录了但目标没接通"的地址: 6,875 = C 818 + X 235 + V 5,822。

包装层运行时另有独立单测(`temp/lua03/smoke/rt_test.cpp`, 20 项全过): 类型不符的 self 返回 0 而不是抛 lua 错误、
实参越界取默认值、空指针返回值压 nil、`Noop` 不压栈、`New<T>` 构造出的对象可再被 `tolua_tousertype` 取回、
包装函数能被 lua 经元表正常调用(40+2 得 42)。

编译口径: `temp/lua03/check.sh` 用 NDK r30 clang 对 `aarch64-none-linux-android29` 与
`armv7-none-linux-androideabi29` 各跑一次 `-fsyntax-only`: **两个 ABI 各 186 个文件全过, 0 fail**,
覆盖 176 个 `wrap/LW_*.cpp` + `lua_wrap_tbl.cpp` + `lua_registry.cpp` + `lua_vm_compat.cpp` + 7 个入口。

链接面另做了一次静态核查(`temp/lua03/linkcheck.py`): 3,777 个转发目标里 34 个在 `.cpp` 里找不到
`类::方法(` 定义, 逐个看过——8 个是纯虚函数(走虚表调用, 不需要直接符号), 26 个是 `new`/`new_local`
且类本身是 `types.h` 里的占位类或没有声明构造函数(隐式构造, 同样不产生链接引用), 都不构成 undefined。

### 6.4 回放器两处修正(顺带修掉的既有缺陷)

- **cclass 补齐**: 序列表里 `K_CCLASS` 518 条、`K_BEGINMODULE` 538 条, 有 20 处 beginmodule
  没有自己的 cclass(重建时丢了这个动作)。落在这种位置上的类, metatable 虽由 `K_USERTYPE` 建过,
  却没挂到当时那张模块表下, `tolua_beginmodule` 于是取到 nil, 紧随其后的 `tolua_variable`
  会把 nil 当表 rawsert——包装函数一接通就暴露成 SIGSEGV(实测崩在 ClientToLua 第 1,287 条 `GERidingChange.ridetype`)。
  现在开作用域前先探"当前模块表里有没有同名表", 没有就按其余 518 处 cclass 的同位形补一次
  (`tolua_cclass(L, name, name, "", 0)`), 记入 `Stats::filled_cclass`; 实测 ClientToLua 补了 3 次,
  另外 17 处所在层级里本来就有同名表, 不需要补。
- **作用域护栏**: `K_FUNCTION`/`K_VARIABLE`/`K_ARRAY` 注册前先确认栈顶是表, 不是表就记
  `skipped_scope` 跳过; 另外名字为空时 `tolua_function` 会把 nil 当键, 也一并挡掉(`skipped_name`)。

### 6.5 仍未接通的部分(按类归组)

|:---:|---:|---|---|
| 档 | 条数 | 主要类 | 缺口性质 |
| C | 818 | 全局表 131, ModelView 54, ClientMob 50, ClientAccountMgr 47, ClientCSMgr 41, ClientActor 40, ClientPlayer 36, JavaMethodInvokerBuilder 23, ActorHorse 19, ActorBody 18, WorldManager 16, RecordPkgManager 11 | 成员名在重建头文件里查不到(原库内联访问器, 如 `ActorAttrib::getHP/setHP`)或类没有重建定义(`GE*` 事件类等 131 个全局名) |
| X | 235 | FullyCustomModelMgr 29, ModEditorManager 26, ResourceCenter 22, HomeLandMgr 20, CustomModelMgr 17, HttpDownloadMgr 16 | 参数是 `std::string`: 重建侧把它收敛成 64 字节占位类 `_cg_tmpl_std_basic_string_...`, 无法用 lua 字符串真实构造。修法在 `gen/types.h`/`prelude.h`: 把该占位类改成 `std::string` 别名, 不属本目录 |
| V | 5,822 | 全模块 | 字段类型多为未知宽度的 `_pad_*`, 无法具名读写; 需要按原库存取器反汇编回填字段宽度后才能做真实 get/set |

另: A/B 档的包装函数目前把"原库 tolua++ 对类型不符抛 lua 错误"改成"放弃调用返回 0",
`new`/`new_local` 没有接 tolua++ 的 collector(对象所有权仍在 C++ 侧, lua GC 不释放), 这两点与原库不等价,
见 `temp/lua03/README.md` 的口径说明。

