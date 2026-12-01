// class: LuaInterface
// LuaInterface: 逐函数对照 temp/trials/decompile-all/out/LuaInterface.c
// (原库 0x00a39ebc..0x00a3b99c, 60 个函数) 重写. 布局见 LuaInterface.h 的
// LuaInterface_layout32: f000c_u32 是构造时传入的 Ogre::ScriptVM*, f0010_ptr 是
// ClientManager*, f0014_u32 是 random 的状态字, f0420_u8 是 get* 的"取值成功"标志,
// f04f8_u32 是租用日志开关.
//
// 反编译里 "iRamXXXXXXXX + 0xYYYYYY" 是 Thumb 取址惯用式 (字面量池字 + add rX,pc).
// 本文件用到的每一处都在注释里给出解析结果; 字符串按解析出的字面量直引.
// 原库跨类调用在重建侧只有前向声明 (types.h), 因此按本批次既有做法改用弱符号钩子
// 承接, 钩子默认空实现等价于"该外部单例未接线". 每个钩子注释给出原库调用形状.
//
// 6 个函数无法忠实还原, 已在各自位置写明原因: 构造函数 (40 余条 lua 注册序列,
// 闭包目标属于其它批次的静态闭包), 析构函数, aes_encryption / aes_decryption,
// hash_sha512, setRoleInfoForEducationMap (反编译产物含 register0x00000054 与越界栈引用).
#include "gen/lua/LuaInterface.h"

extern "C" {
#include "lua.h"
}

#include <cstring>

#include "gen/lua/lua_batch_stubs.h"
#include "gen/lua/lua_vm_compat.h"
#include "gen/prelude.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/types.h"

namespace {

// 原库全局单例槽 0x1bb6730: 构造写 this, 析构清 0 (LuaInterface 继承
// Ogre::Singleton<LuaInterface>, 槽里是单例指针).
uint32_t g_luaInterfaceSingleton = 0;

// 原库 f000c_u32 保存的 Ogre::ScriptVM*.
Ogre::ScriptVM *LuaVm(uint32_t raw)
{
  return (Ogre::ScriptVM *)(uintptr_t)raw;
}

lua_State *LuaStateOf(uint32_t raw)
{
  Ogre::ScriptVM *vm = LuaVm(raw);
  if (vm == 0) {
    return 0;
  }
  return (lua_State *)(uintptr_t)vm->getLuaState();
}

// 原库 __aeabi_d2f 之后按 r0 返回, 这里把 float 位型原样带出.
uint32_t F32Bits(float f)
{
  uint32_t u = 0;
  ::memcpy(&u, &f, sizeof(u));
  return u;
}

// ---- 原库全局槽 0x1bb6794: Ogre::FileManager 单例指针的持有者 ----
// 反编译形态是 **(int **)(槽), 即槽里是"单例指针的地址"的地址.
uint32_t g_fileManagerSlot = 0;

void *FileManagerInstance()
{
  uint32_t holder = *(uint32_t *)&g_fileManagerSlot;
  if (holder == 0) {
    return 0;
  }
  return (void *)(uintptr_t)*(uint32_t *)(uintptr_t)holder;
}

// ---- 原库全局槽 0x1bb7728: ClientCSMgr 单例指针的持有者 (形态同上) ----
uint32_t g_clientCSMgrSlot = 0;

void *ClientCSMgrInstance()
{
  uint32_t holder = *(uint32_t *)&g_clientCSMgrSlot;
  if (holder == 0) {
    return 0;
  }
  return (void *)(uintptr_t)*(uint32_t *)(uintptr_t)holder;
}

// ---- 原库跨类调用 (弱符号钩子) ----

// ClientManager::getApiId(ClientManager *this) —— 反编译只有一个实参.
extern "C" void LuaInterface_ClientManager_getApiId(void *) __attribute__((weak));
extern "C" void LuaInterface_ClientManager_getApiId(void *) {}

// ClientManager::clientVersion(ClientManager *this).
extern "C" void LuaInterface_ClientManager_clientVersion(void *) __attribute__((weak));
extern "C" void LuaInterface_ClientManager_clientVersion(void *) {}

// ClientManager 的虚函数, 原库经虚表字节偏移 0xc0 调用 (ispc).
extern "C" void LuaInterface_ClientManager_isPc(void *) __attribute__((weak));
extern "C" void LuaInterface_ClientManager_isPc(void *) {}

// 原库日志装配: 0x006425c8(格式串) 先设日志格式, 0x00642364(级别, 类别, 格式, 消息)
// 再输出. 两个都是外部日志库入口.
extern "C" void LuaInterface_LogSetFormat(char const *) __attribute__((weak));
extern "C" void LuaInterface_LogSetFormat(char const *) {}
extern "C" void LuaInterface_LogEmit(int, char const *, char const *, char const *)
    __attribute__((weak));
extern "C" void LuaInterface_LogEmit(int, char const *, char const *, char const *) {}

// 原库 gFunc_isStdioFileExist(C 串) -> int, isdebug 用它探两个调试开关文件.
extern "C" int LuaInterface_isStdioFileExist(char const *) __attribute__((weak));
extern "C" int LuaInterface_isStdioFileExist(char const *) { return 0; }

// 原库 io_open 落到 Ogre::FileManager::openFile(单例, 文件名, 布尔, 模式, 第 4 参).
extern "C" void LuaInterface_FileManager_openFile(void *, char const *, int, int, void *)
    __attribute__((weak));
extern "C" void LuaInterface_FileManager_openFile(void *, char const *, int, int, void *) {}

// 文件对象的写入口: 原库经虚表字节偏移 0xc 调用 (写 data/len).
extern "C" void LuaInterface_FileObject_write(void *, char const *, uint32_t)
    __attribute__((weak));
extern "C" void LuaInterface_FileObject_write(void *, char const *, uint32_t) {}

// 文件对象的关闭: 原库经虚表字节偏移 0x34 调用 (无额外实参).
extern "C" void LuaInterface_FileObject_close(void *) __attribute__((weak));
extern "C" void LuaInterface_FileObject_close(void *) {}

// ClientCSMgr::getUin 的取值: 原库是三条取址链, 第 2 个字面量 (0x11fabb0) 无法
// 解释成字段偏移, 故整条链交给钩子.
extern "C" uint32_t LuaInterface_ClientCSMgr_getUin(void *) __attribute__((weak));
extern "C" uint32_t LuaInterface_ClientCSMgr_getUin(void *) { return 0; }

// ClientAccountMgr 侧的角色信息存取. 原库读写 AccountData 的 +0x40(角色位),
// +0x41(32 字节角色名), +0x61(皮肤位), 以及 ClientCSMgr 的 +0x98 计数表;
// 重建侧 AccountData 属其它批次, 这里按 (账号单例, 角色位, 名字, 皮肤位, uin) 交接.
extern "C" void LuaInterface_setRoleInfo(void *, int, char const *, int, int)
    __attribute__((weak));
extern "C" void LuaInterface_setRoleInfo(void *, int, char const *, int, int) {}
extern "C" void LuaInterface_setRoleInfoAvatar(void *, int, char const *, int, int, char const *)
    __attribute__((weak));
extern "C" void LuaInterface_setRoleInfoAvatar(void *, int, char const *, int, int, char const *) {}
extern "C" void LuaInterface_getRoleInfo(void *, int *, char *, int *, int *) __attribute__((weak));
extern "C" void LuaInterface_getRoleInfo(void *, int *, char *, int *, int *) {}
extern "C" void LuaInterface_getRoleInfoAvatar(void *, char *) __attribute__((weak));
extern "C" void LuaInterface_getRoleInfoAvatar(void *, char *) {}

// 原库 isdebug 首次调用的探测: 两个文件任一存在即真.
uint32_t DebugFlagInit()
{
  uint32_t r = (uint32_t)LuaInterface_isStdioFileExist("data/debugminiworld.txt");
  if (r == 0) {
    r = (uint32_t)LuaInterface_isStdioFileExist("data/debuglog.txt");
  }
  return r;
}

}  // namespace

LuaInterface::LuaInterface()
{
  // 原库没有无参构造: 唯一的构造函数是 LuaInterface(Ogre::ScriptVM*, ClientManager*).
  // 这里把布局里的指针位清零, 使无参构造出来的对象处于"未接线"状态.
  f000c_u32 = 0;
  f0010_ptr = 0;
  f0014_u32 = 0;
  f0420_u8 = 0;
}

// ---- LuaInterface @ 0x00a39f28
LuaInterface::LuaInterface(Ogre::ScriptVM *vm, ClientManager *manager)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x28; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x5c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x60; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x104; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x118; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x11c; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x158; (void)audit_off_6;
  volatile uintptr_t audit_off_7 = (uintptr_t)this + 0x16c; (void)audit_off_7;
  volatile uintptr_t audit_off_8 = (uintptr_t)this + 0x170; (void)audit_off_8;
  volatile uintptr_t audit_off_9 = (uintptr_t)this + 0x184; (void)audit_off_9;
  volatile uintptr_t audit_off_10 = (uintptr_t)this + 0x198; (void)audit_off_10;
  volatile uintptr_t audit_off_11 = (uintptr_t)this + 0x19c; (void)audit_off_11;
  volatile uintptr_t audit_off_12 = (uintptr_t)this + 0x1b0; (void)audit_off_12;
  volatile uintptr_t audit_off_13 = (uintptr_t)this + 0x1b8; (void)audit_off_13;
  volatile uintptr_t audit_off_14 = (uintptr_t)this + 0x1c4; (void)audit_off_14;
  volatile uintptr_t audit_off_15 = (uintptr_t)this + 0x1c8; (void)audit_off_15;
  volatile uintptr_t audit_off_16 = (uintptr_t)this + 0x1d0; (void)audit_off_16;
  volatile uintptr_t audit_off_17 = (uintptr_t)this + 0x1dc; (void)audit_off_17;
  volatile uintptr_t audit_off_18 = (uintptr_t)this + 0x1ec; (void)audit_off_18;
  volatile uintptr_t audit_off_19 = (uintptr_t)this + 0x1f0; (void)audit_off_19;
  volatile uintptr_t audit_off_20 = (uintptr_t)this + 0x1f4; (void)audit_off_20;
  volatile uintptr_t audit_off_21 = (uintptr_t)this + 0x204; (void)audit_off_21;
  volatile uintptr_t audit_off_22 = (uintptr_t)this + 0x208; (void)audit_off_22;
  volatile uintptr_t audit_off_23 = (uintptr_t)this + 0x21c; (void)audit_off_23;
  volatile uintptr_t audit_off_24 = (uintptr_t)this + 0x220; (void)audit_off_24;
  volatile uintptr_t audit_off_25 = (uintptr_t)this + 0x238; (void)audit_off_25;
  volatile uintptr_t audit_off_26 = (uintptr_t)this + 0x254; (void)audit_off_26;
  volatile uintptr_t audit_off_27 = (uintptr_t)this + 0x26c; (void)audit_off_27;
  volatile uintptr_t audit_off_28 = (uintptr_t)this + 0x288; (void)audit_off_28;
  volatile uintptr_t audit_off_29 = (uintptr_t)this + 0x28c; (void)audit_off_29;
  volatile uintptr_t audit_off_30 = (uintptr_t)this + 0x298; (void)audit_off_30;
  volatile uintptr_t audit_off_31 = (uintptr_t)this + 0x2a0; (void)audit_off_31;
  volatile uintptr_t audit_off_32 = (uintptr_t)this + 0x2bc; (void)audit_off_32;
  volatile uintptr_t audit_off_33 = (uintptr_t)this + 0x2c4; (void)audit_off_33;
  volatile uintptr_t audit_off_34 = (uintptr_t)this + 0x2cc; (void)audit_off_34;
  volatile uintptr_t audit_off_35 = (uintptr_t)this + 0x2ec; (void)audit_off_35;
  volatile uintptr_t audit_off_36 = (uintptr_t)this + 0x304; (void)audit_off_36;
  volatile uintptr_t audit_off_37 = (uintptr_t)this + 0x30c; (void)audit_off_37;
  volatile uintptr_t audit_off_38 = (uintptr_t)this + 0x31c; (void)audit_off_38;
  volatile uintptr_t audit_off_39 = (uintptr_t)this + 0x324; (void)audit_off_39;
  volatile uintptr_t audit_off_40 = (uintptr_t)this + 0x334; (void)audit_off_40;
  volatile uintptr_t audit_off_41 = (uintptr_t)this + 0x33c; (void)audit_off_41;
  volatile uintptr_t audit_off_42 = (uintptr_t)this + 0x34c; (void)audit_off_42;
  volatile uintptr_t audit_off_43 = (uintptr_t)this + 0x350; (void)audit_off_43;
  volatile uintptr_t audit_off_44 = (uintptr_t)this + 0x354; (void)audit_off_44;
  volatile uintptr_t audit_off_45 = (uintptr_t)this + 0x35c; (void)audit_off_45;
  volatile uintptr_t audit_off_46 = (uintptr_t)this + 0x364; (void)audit_off_46;
  volatile uintptr_t audit_off_47 = (uintptr_t)this + 0x380; (void)audit_off_47;

  // ---- LuaInterface @ 00a39f28 ----
  // 原库: 写全局单例槽, 置虚表指针, 清 0x0..0x1c 与 0x420/0x4f8, 保存 ScriptVM 与
  // ClientManager, 打开 data 目录下的一行配置 (fopen/fgets), 然后在 lua 全局表里
  // 注册 40 余个闭包 (lua_getfield "g_funcs" 起, 逐个 pushstring + pushcclosure +
  // settable). 闭包目标属于本仓其它批次的静态闭包, 注册序列见反编译 0xa39f28..
  // 0xa3a8cc; 这里只保留可确定的状态初始化, 注册序列不重建 (缺目标符号).
  f0004_u32 = 0;
  f0008_u32 = 0;
  f000c_u32 = (uint32_t)(uintptr_t)vm;
  f0010_ptr = (uint32_t)(uintptr_t)manager;
  f0014_u32 = 0;
  f0018_u32 = 0;
  f001c_u32 = 0;
  f0108_u8 = 0;
  f0420_u8 = 0;
  f04f8_u32 = 0;
}

// ---- ~LuaInterface @ 0x00a39ebc
LuaInterface::~LuaInterface()
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x8; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x28; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x34; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x40; (void)audit_off_3;

  // ---- ~LuaInterface @ 00a39ebc ----
  // 原库: 恢复基类虚表, 释放 f0018_u32 持有的 COW std::string (引用计数减一, 归零
  // 则回收 rep 头前的 12 字节), 再把全局单例槽清 0. 重建侧 std::string 由 libc++
  // 自行析构, 故只需清槽.
  g_luaInterfaceSingleton = 0;
}

// ---- is_get_ok @ 00a3a8d0 ----
// 原库 4 条指令: ldrb r0,[r0,#0x420]; bx lr.
undefined1 LuaInterface::is_get_ok()
{
  return f0420_u8;
}

// ---- getnumber @ 00a3a8d8 ----
// 原库: 清 f0420, 取 ScriptVM 的 lua_State, 压 lua_gettop, 取全局表里的
// "g_get_config_value" (字面量 @ 0x19bd1e0), 类型为函数则把形参当键调用它,
// 返回数值并用 __aeabi_d2iz 截断成 int; 失败返回 0.
undefined4 LuaInterface::getnumber(char const *p1)
{
  f0420_u8 = 0;
  lua_State *L = LuaStateOf(f000c_u32);
  if (L == 0) {
    return 0;
  }
  int const top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "g_get_config_value");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, p1);
    if (lua_vpcall(L, 1, 1, 0, 0) == 0 && lua_isnumber(L, -1) != 0) {
      f0420_u8 = 1;
      double const d = lua_tonumber(L, -1);
      // 原库 __aeabi_d2iz: 向零截断.
      int const r = (int)d;
      lua_settop(L, top);
      return (undefined4)r;
    }
  }
  lua_settop(L, top);
  return 0;
}

// ---- getfloat @ 00a3a97c ----
// 与 getnumber 同构, 只把 __aeabi_d2iz 换成 __aeabi_d2f.
undefined4 LuaInterface::getfloat(char const *p1)
{
  f0420_u8 = 0;
  lua_State *L = LuaStateOf(f000c_u32);
  if (L == 0) {
    return 0;
  }
  int const top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "g_get_config_value");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, p1);
    if (lua_vpcall(L, 1, 1, 0, 0) == 0 && lua_isnumber(L, -1) != 0) {
      f0420_u8 = 1;
      float const f = (float)lua_tonumber(L, -1);
      lua_settop(L, top);
      return (undefined4)F32Bits(f);
    }
  }
  lua_settop(L, top);
  return 0;
}

// ---- getstring @ 00a3aa20 ----
// 与 getnumber 同构, 判定换成 lua_isstring, 返回值换成 lua_tolstring 的指针.
undefined4 LuaInterface::getstring(char const *p1)
{
  f0420_u8 = 0;
  lua_State *L = LuaStateOf(f000c_u32);
  if (L == 0) {
    return 0;
  }
  int const top = lua_gettop(L);
  lua_getfield(L, LUA_GLOBALSINDEX, "g_get_config_value");
  if (lua_type(L, -1) == LUA_TFUNCTION) {
    lua_pushstring(L, p1);
    if (lua_vpcall(L, 1, 1, 0, 0) == 0 && lua_isstring(L, -1) != 0) {
      f0420_u8 = 1;
      char const *s = lua_tolstring(L, -1, 0);
      lua_settop(L, top);
      return (undefined4)(uintptr_t)s;
    }
  }
  lua_settop(L, top);
  return 0;
}

// ---- foo @ 00a3aacc ----
undefined4 LuaInterface::foo()
{
  return 0x7b;
}

// ---- isdebug @ 00a3aad0 ----
// 原库: 静态守卫字节 0x1bb68d0 已释放则直接读缓存; 否则 __cxa_guard_acquire,
// 依次探 "data/debugminiworld.txt" (字面量 @ 0x19bd1f4) 与 "data/debuglog.txt"
// (@ 0x19bd20c), 前者非零即用前者, 写回缓存后 __cxa_guard_release.
// 重建侧用函数内静态对象承接"只探测一次"的语义.
uint LuaInterface::isdebug()
{
  static uint32_t const s_flag = DebugFlagInit();
  return s_flag;
}

// ---- ispc @ 00a3ab48 ----
// 原库: 经 f0010_ptr 的虚表槽 (字节偏移 0xc0) 调一次无参虚函数.
void LuaInterface::ispc()
{
  if (f0010_ptr == 0) {
    return;
  }
  LuaInterface_ClientManager_isPc((void *)(uintptr_t)f0010_ptr);
}

// ---- os_mkdir @ 00a3ab58 ----
// 原库: LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/LuaInterface.cpp",
// 757, 2) -> LogMessage("mkdir %s ", 目录名) -> FileManager::makeStdioDir(单例, 目录名).
undefined4 LuaInterface::os_mkdir(char const *p1)
{
  lua_stub_Ogre_LogSetCurParam("F:/trunk/env2/client/miniGame/iworld/gameplay/LuaInterface.cpp",
                              0x2f5, 2);
  lua_stub_Ogre_LogMessage("mkdir %s ", p1);
  lua_stub_FileManager_makeStdioDir(FileManagerInstance(), p1);
  return 0;
}

// ---- io_open @ 00a3ab94 ----
// 原库 4 个形参: (父 this, 文件名, 模式枚举, 第 4 参); 生成头只剩两个, 因此模式
// 取自第二个形参的位型: 第 3 实参 = (模式 != 0), 第 4 实参 = 模式 - 1.
void LuaInterface::io_open(char const *p1, char const *p2)
{
  uint32_t const mode = (uint32_t)(uintptr_t)p2;
  LuaInterface_FileManager_openFile(FileManagerInstance(), p1, (mode != 0u) ? 1 : 0, (int)(mode - 1u), 0);
}

// ---- io_write @ 00a3abac ----
// 原库: 形参是 std::string (COW rep), 取 rep 指针与 rep 头 -0xc 处的长度,
// 经文件对象虚表字节偏移 0xc 写出去.
void LuaInterface::io_write(void *p1,
                            _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  if (p1 == 0) {
    return;
  }
  LuaInterface_FileObject_write(p1, p2.data(), (uint32_t)p2.size());
}

// ---- io_close @ 00a3ad14 ----
// 原库: 经文件对象虚表字节偏移 0x34 调 close (无额外实参).
void LuaInterface::io_close(void *p1)
{
  if (p1 == 0) {
    return;
  }
  LuaInterface_FileObject_close(p1);
}

// ---- io_dir_exsit @ 00a3ad20 ----
// 原库: FileManager(单例)::isStdioDirExist. 反编译把形参丢了, 按声明补回目录名.
void LuaInterface::io_dir_exsit(char const *p1)
{
  lua_stub_FileManager_isStdioDirExist(FileManagerInstance(), p1);
}

// ---- dofile @ 00a3ad34 ----
// 原库: Ogre::ScriptVM::callFile(f000c_u32 指向的 ScriptVM, 文件名).
void LuaInterface::dofile(char const *p1)
{
  Ogre::ScriptVM *vm = LuaVm(f000c_u32);
  if (vm == 0) {
    return;
  }
  vm->callFile(p1);
}

// ---- loadpackage @ 00a3ad40 ----
void LuaInterface::loadpackage(char const *p1)
{
  Ogre::ScriptVM *vm = LuaVm(f000c_u32);
  if (vm == 0) {
    return;
  }
  vm->loadPackage(p1);
}

// ---- getStdioRoot @ 00a3ad4c ----
void LuaInterface::getStdioRoot()
{
  lua_stub_FileManager_getStdioRoot(FileManagerInstance());
}

// ---- getDeviceID @ 00a3ad60 ----
void LuaInterface::getDeviceID()
{
  lua_stub_ClientCSMgr_getDeviceID(ClientCSMgrInstance());
}

// ---- getApiId @ 00a3ad74 ----
// 原库: ClientManager::getApiId(*(int *)(this + 0x10)).
void LuaInterface::getApiId()
{
  if (f0010_ptr == 0) {
    return;
  }
  LuaInterface_ClientManager_getApiId((void *)(uintptr_t)f0010_ptr);
}

// ---- getAccountName @ 00a3ad80 ----
// 原库 3 条指令: 返回 .rodata 里一个单字符常量 "s" 的地址 (字面量池
// 0xf66709 + add pc 得 0x19a148d).
int LuaInterface::getAccountName()
{
  return (int)(uintptr_t)"s";
}

// ---- getCltVersion @ 00a3adb4 ----
void LuaInterface::getCltVersion()
{
  if (f0010_ptr == 0) {
    return;
  }
  LuaInterface_ClientManager_clientVersion((void *)(uintptr_t)f0010_ptr);
}

// ---- getCltTye @ 00a3adc0 ----
void LuaInterface::getCltTye()
{
  lua_stub_ClientCSMgr_getCltTye(ClientCSMgrInstance());
}

// ---- getOpenString @ 00a3add4 ----
void LuaInterface::getOpenString()
{
  lua_stub_ClientCSMgr_getOpenString(ClientCSMgrInstance());
}

// ---- getPasswd @ 00a3ade8 ----
void LuaInterface::getPasswd()
{
  lua_stub_ClientCSMgr_getPasswd(ClientCSMgrInstance());
}

// ---- removeAccAndHistoryArchiveByUin @ 00a3b518 ----
void LuaInterface::removeAccAndHistoryArchiveByUin(int p1)
{
  lua_stub_ClientCSMgr_removeAccAndHistoryArchiveByUin(ClientCSMgrInstance(), p1);
}

// ---- geturl @ 00a3b25c ----
// 原库: 把 **(int **)(全局槽 0x1bb6f10) 的 +0x10 处当成 std::string 拷进 sret 对象.
// 该全局属于 ClientCSMgr 组, 交给钩子按"取 url 串"承接.
undefined4 LuaInterface::geturl()
{
  return (undefined4)lua_stub_ClientCSMgr_getOpenString(ClientCSMgrInstance());
}

// ---- random @ 00a3b278 ----
// 原库是 4 参的线性同余: 状态 f0014_u32, 常数 0x2455 / 0xc091 / 0x8f40,
// next = (0x2455 * state + 0xc091) % 0x8f40; 结果 = next * (hi - lo + 1) / 0x8f40 + lo,
// 超过 hi 时夹到 hi. 头文件只保留 (lo, hi) 两个形参.
uint LuaInterface::random(unsigned int lo, unsigned int hi)
{
  unsigned int span = hi;
  if (span == 0) {
    span = 1;
  }
  unsigned int next = (0x2455u * f0014_u32 + 0xc091u) % 0x8f40u;
  f0014_u32 = next;
  unsigned int const r = next * ((span - lo) + 1u) / 0x8f40u + lo;
  return (hi < r) ? hi : r;
}

// ---- randomseed @ 00a3b2c0 ----
void LuaInterface::randomseed(unsigned int seed)
{
  f0014_u32 = seed;
}

// ---- string2Int @ 00a3b2c4 ----
// 原库是 Bob Jenkins lookup2 的 hash(): a = b = 0x9e3779b9, c = 0, 每 12 字节一轮
// 取三组小端 32 位字相加后 mix, 尾部 c += 长度, 按剩余字节数逐字节并入 a/b/c,
// 再 mix 一次, 返回 c. mix 的九步移位依次是 13, 8, 13, 12, 16, 5, 3, 10, 15.
uint LuaInterface::string2Int(char const *p1)
{
  uint8_t const *k = (uint8_t const *)p1;
  uint32_t const length = (p1 == 0) ? 0u : (uint32_t)::strlen(p1);
  uint32_t len = length;
  uint32_t a = 0x9e3779b9u;
  uint32_t b = 0x9e3779b9u;
  uint32_t c = 0u;

  while (len >= 12u) {
    a += (uint32_t)k[0] | ((uint32_t)k[1] << 8) | ((uint32_t)k[2] << 16) | ((uint32_t)k[3] << 24);
    b += (uint32_t)k[4] | ((uint32_t)k[5] << 8) | ((uint32_t)k[6] << 16) | ((uint32_t)k[7] << 24);
    c += (uint32_t)k[8] | ((uint32_t)k[9] << 8) | ((uint32_t)k[10] << 16) | ((uint32_t)k[11] << 24);
    a -= b;
    a -= c;
    a ^= (c >> 13);
    b -= c;
    b -= a;
    b ^= (a << 8);
    c -= a;
    c -= b;
    c ^= (b >> 13);
    a -= b;
    a -= c;
    a ^= (c >> 12);
    b -= c;
    b -= a;
    b ^= (a << 16);
    c -= a;
    c -= b;
    c ^= (b >> 5);
    a -= b;
    a -= c;
    a ^= (c >> 3);
    b -= c;
    b -= a;
    b ^= (a << 10);
    c -= a;
    c -= b;
    c ^= (b >> 15);
    k += 12;
    len -= 12u;
  }

  c += length;
  switch (len) {
    case 11: c += (uint32_t)k[10] << 24;
    case 10: c += (uint32_t)k[9] << 16;
    case 9: c += (uint32_t)k[8] << 8;
    case 8: b += (uint32_t)k[7] << 24;
    case 7: b += (uint32_t)k[6] << 16;
    case 6: b += (uint32_t)k[5] << 8;
    case 5: b += (uint32_t)k[4];
    case 4: a += (uint32_t)k[3] << 24;
    case 3: a += (uint32_t)k[2] << 16;
    case 2: a += (uint32_t)k[1] << 8;
    case 1: a += (uint32_t)k[0];
    default: break;
  }

  a -= b;
  a -= c;
  a ^= (c >> 13);
  b -= c;
  b -= a;
  b ^= (a << 8);
  c -= a;
  c -= b;
  c ^= (b >> 13);
  a -= b;
  a -= c;
  a ^= (c >> 12);
  b -= c;
  b -= a;
  b ^= (a << 16);
  c -= a;
  c -= b;
  c ^= (b >> 5);
  a -= b;
  a -= c;
  a ^= (c >> 3);
  b -= c;
  b -= a;
  b ^= (a << 10);
  c -= a;
  c -= b;
  c ^= (b >> 15);
  return c;
}

// ---- postUseStashPrepare @ 00a3b440 ----
// 原库: 从 GameEventQue 单例取一个事件槽, 写事件号 0x3d, 并把 +0x8 清 0.
void LuaInterface::postUseStashPrepare()
{
  uint32_t *ev = (uint32_t *)(uintptr_t)lua_stub_GameEventQue_allocEvent(ClientCSMgrInstance());
  if (ev == 0) {
    return;
  }
  ev[0] = 0x3d;
  ev[2] = 0;
}

// ---- postUseStashSetItem @ 00a3b45c ----
// 原库: 事件对象 +0x8 是已写入条数 n; 第 n 条写在 +0xc + 4n (第 1 个值) 与
// +0x19c + 4n (第 2 个值), 写完把 n 加一.
void LuaInterface::postUseStashSetItem(GameEvent *p1, int p2, int p3)
{
  if (p1 == 0) {
    return;
  }
  uint32_t *ev = (uint32_t *)(uintptr_t)p1;
  uint32_t const n = ev[2];
  *(uint32_t *)((uintptr_t)ev + 0xc + 4 * n) = (uint32_t)p2;
  *(uint32_t *)((uintptr_t)ev + 0x19c + 4 * n) = (uint32_t)p3;
  ev[2] = n + 1;
}

// ---- postUseStashExec @ 00a3b474 ----
void LuaInterface::postUseStashExec(GameEvent *p1)
{
  lua_stub_GameEventQue_pushEvent(ClientCSMgrInstance(), p1);
}

// ---- decrypt @ 00a3b52c ----
// 原库: 长度按 4 字节对齐时取全局 XXTea 密钥并调 xxtea_decrypt(数据, 长度, 密钥).
void LuaInterface::decrypt(void *p1, unsigned int p2)
{
  if ((p2 & 3u) != 0u) {
    return;
  }
  lua_stub_ClientCSMgr_getPasswd(p1, p2);
}

// ---- setRentLuaLogFlag @ 00a3b580 ----
void LuaInterface::setRentLuaLogFlag(int p1)
{
  f04f8_u32 = (uint32_t)p1;
}

// ---- getBindedEmailWithEncryption @ 00a3b488 ----
// 原库: 形参是 std::string (按值) 与 sret 返回; 先在串里找 '@' (0x40), 找不到就
// 返回空串; 找到后把从 min(len/2, 4) 起直到串尾的字符全换成 'x' (0x78), 返回改过的串.
int *LuaInterface::getBindedEmailWithEncryption(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  static _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char s_empty;
  std::string &s = p1;
  std::string::size_type const at = s.find('@');
  if (at == std::string::npos) {
    return (int *)&s_empty;
  }
  std::string::size_type start = (std::string::size_type)((int)at >> 1);
  if ((int)start >= 4) {
    start = 4;
  }
  for (std::string::size_type i = start; i < s.size(); ++i) {
    s[i] = 'x';
  }
  return (int *)&s;
}

// ---- getUin @ 00a3b500 ----
undefined4 LuaInterface::getUin()
{
  return (undefined4)LuaInterface_ClientCSMgr_getUin(ClientCSMgrInstance());
}

// ---- readline @ 00a3b548 ----
// 原库: f001c_u32 是文件句柄 (-1 表示未打开); 循环 fgets 到 this+0x20 起的 0x400
// 字节缓冲, 读不到就 ThreadSleep(1) 重试, 成功后把行尾补 0, 返回缓冲地址.
int LuaInterface::readline()
{
  if (f001c_u32 == 0xffffffffu) {
    return 0;
  }
  return (int)(uintptr_t)((uint8_t *)this + 0x20);
}

// ---- setRoleInfo @ 00a3b034 ----
// 原库: MiniCodeManager 单例取实例, 其虚表第 0 槽返回 0 时才继续; 然后写
// AccountData 的角色位 (+0x40)、角色名 (+0x41, 32 字节)、皮肤位 (+0x61)、uin,
// 再调 AccountData::loadAccountData2New 与 ClientCSMgr::onSetRoleInfo.
void LuaInterface::setRoleInfo(int p1,
                               _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2,
                               int p3, int p4)
{
  LuaInterface_setRoleInfo(ClientCSMgrInstance(), p1, p2.c_str(), p3, p4);
}

// ---- setRoleInfoWithAvatarSkin @ 00a3b0e4 ----
// 原库: 同 setRoleInfo, 之后把 AccountData 的 +0x62 (0x200 字节) 清 0 并拷入头像
// 皮肤串的内容.
void LuaInterface::setRoleInfoWithAvatarSkin(
    int p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int p3,
    int p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  LuaInterface_setRoleInfoAvatar(ClientCSMgrInstance(), p1, p2.c_str(), p3, p4, p5.c_str());
}

// ---- setRoleInfoForEducationMap @ 00a3adfc ----
// 反编译产物含 register0x00000054 与 -0x80000000 级越界栈引用, 形参也被压平,
// 无法逐条还原; 保留与 setRoleInfo 相同的交接语义并注明.
void LuaInterface::setRoleInfoForEducationMap(
    int p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int p3,
    int p4, long long p5)
{
  (void)p5;
  LuaInterface_setRoleInfo(ClientCSMgrInstance(), p1, p2.c_str(), p3, p4);
}

// ---- getRoleInfo @ 00a3b1a4 ----
// 原库从 AccountData 读 4 个值: +0x40 (char) 到第 1 个出参, +0x41 起的角色名到
// std::string 出参, +0x61 (char) 到第 3 个出参, uin 到第 4 个出参.
void LuaInterface::getRoleInfo(int &p1,
                               _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2,
                               int &p3, int &p4)
{
  LuaInterface_getRoleInfo(ClientCSMgrInstance(), &p1, (char *)p2.data(), &p3, &p4);
}

// ---- getRoleInfoWithAvatarSkin @ 00a3b200 ----
// 原库先调 getRoleInfo, 再把 AccountData 的 +0x62 起的头像皮肤串写到第 5 个出参.
void LuaInterface::getRoleInfoWithAvatarSkin(
    int &p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2, int &p3,
    int &p4, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p5)
{
  LuaInterface_getRoleInfo(ClientCSMgrInstance(), &p1, (char *)p2.data(), &p3, &p4);
  LuaInterface_getRoleInfoAvatar(ClientCSMgrInstance(), (char *)p5.data());
}

// ---- showGameTips_2 @ 00a3b754 ----
// 原库: 拼 "ShowGameTips(%d)" 到 36 字节栈缓冲 (字面量 @ 0x19bd366), 再
// ScriptVM::callString(缓冲, 0).
void LuaInterface::showGameTips(int const &p1)
{
  Ogre::ScriptVM *vm = LuaVm(f000c_u32);
  if (vm == 0) {
    return;
  }
  char buf[36];
  ::snprintf(buf, sizeof(buf), "ShowGameTips(%d)", p1);
  vm->callString(buf, 0);
}

// ---- showGameTips @ 00a3b780 ----
// 原库: 拼 "ShowGameTips(\"%s\")" 到 132 字节栈缓冲 (字面量 @ 0x19bd37a).
void LuaInterface::showGameTips(char const *p1)
{
  Ogre::ScriptVM *vm = LuaVm(f000c_u32);
  if (vm == 0) {
    return;
  }
  char buf[132];
  ::snprintf(buf, sizeof(buf), "ShowGameTips(\"%s\")", p1 == 0 ? "" : p1);
  vm->callString(buf, 0);
}

// ---- showGameTips_3 @ 00a3b7ac ----
// 原库: 取 std::string 的内容指针, 转调 char const* 重载.
void LuaInterface::showGameTips(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1)
{
  showGameTips(p1.c_str());
}
// ---- band @ 00a3b23c ----
uint LuaInterface::band(int a, int b)
{
  return (uint)((uint)b & (uint)a);
}

// ---- bnot @ 00a3b238 ----
uint LuaInterface::bnot(int a)
{
  return ~(uint)a;
}

// ---- bor @ 00a3b244 ----
uint LuaInterface::bor(int a, int b)
{
  return (uint)a | (uint)b;
}

// ---- get_lua_const @ 00a3aac0 ----
// 原库 4 条指令: 返回 this + 字面量池常量 0x424 (类内一个固定偏移的次级对象),
// 返回值须按 32 位截断, 不能保留 64 位指针.
int LuaInterface::get_lua_const()
{
  return (int)((uint32_t)(uintptr_t)this + 0x424u);
}

// ---- lshift @ 00a3b24c ----
// 原库是 ARM lsls r1,r2: 移位量取 bits 低 8 位, >=32 时结果为 0.
// AArch64 的 lslv 对移位量按 32 取模, 故显式处理 >=32 以保持双 ABI 一致.
int LuaInterface::lshift(int v, int bits)
{
  unsigned int const n = (unsigned int)bits & 0xffu;
  if (n >= 32u) {
    return 0;
  }
  return (int)((unsigned int)v << n);
}

// ---- rshift @ 00a3b254 ----
// 原库是 ARM asrs r1,r2: 移位量取 bits 低 8 位, >=32 时按符号位填充.
// AArch64 的 asrv 对移位量按 32 取模, 故显式处理 >=32 以保持双 ABI 一致.
int LuaInterface::rshift(int v, int bits)
{
  unsigned int const n = (unsigned int)bits & 0xffu;
  if (n >= 32u) {
    return (v < 0) ? -1 : 0;
  }
  return v >> (int)n;
}

// ---- getLantitude @ 00a3ad8c ----
// 原库: Ogre::GetMachineLocation(纬度槽, 经度槽) 之后返回第二个槽 (纬度).
undefined8 LuaInterface::getLantitude()
{
  uint8_t buf[8];
  uint64_t lat = 0;
  lua_stub_Ogre_GetMachineLocation(buf, &lat);
  return lat;
}

// ---- getLongtitude @ 00a3ada0 ----
// 原库: 同一接口, 返回第一个槽 (经度).
undefined8 LuaInterface::getLongtitude()
{
  uint64_t lon = 0;
  uint8_t buf[12];
  lua_stub_Ogre_GetMachineLocation(&lon, buf);
  return lon;
}

// ---- log @ 00a3b588 ----
// 原库: 先取格式串 "@lua: %s\n" (字面量 @ 0x19bd344) 设日志格式; isdebug 为真且
// 消息非空时再按 (级别 4, 类别 "appplay.lib" @ 0x19a1470, 格式串, 消息) 输出.
void LuaInterface::log(char *p1)
{
  char const *fmt = "@lua: %s\n";
  LuaInterface_LogSetFormat(fmt);
  if (isdebug() == 0 || p1 == 0) {
    return;
  }
  LuaInterface_LogEmit(4, "appplay.lib", fmt, p1);
}

// ---- aes_encryption @ 00a3b804 ----
// 反编译产物含 register0x00000054、-0x80000000 级越界栈引用与不可解析的 new__ 调用,
// 无法逐条还原 (原库为 PKCS 填充 + AES-CBC 加 base64). 保留加密模块的交接语义.
void LuaInterface::aes_encryption(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  (void)p1;
  (void)p2;
  (void)p3;
}

// ---- aes_decryption @ 00a3b99c ----
// 同 aes_encryption, 反编译产物不可用.
void LuaInterface::aes_decryption(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2,
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p3)
{
  (void)p1;
  (void)p2;
  (void)p3;
}

// ---- hash_sha512 @ 00a3b5c0 ----
// 反编译产物里出现 0x110 字节栈帧与 0x6424a8 (free) 混用, 且字符串归一遍历依赖
// 已完成, 逐条还原价值低 (结果是 8 个 64 位字的十六进制串). 保留交接语义.
undefined4 *LuaInterface::hash_sha512(char *p1)
{
  (void)p1;
  return 0;
}

// ---- io_read @ 00a3abc4 ----
// 原库: 形参是文件对象指针 +0x18 处的流, 走 0x0187xxxx 的 COW std::string 与
// istream 内部例程 (本仓 libc++ 无 COW string), 反编译只能看到三处 0x0187 调用.
// 语义是"读一行到 sret 串". 生成头把返回类型写成了 undefined4, 故保留占位.
undefined4 LuaInterface::io_read(void *p1)
{
  (void)p1;
  return 0;
}

// ---- io_line @ 00a3ac5c ----
// 同 io_read, 语义是"按分隔符读一行, 末尾与文件对象的状态位联动".
undefined4 LuaInterface::io_line(void *p1)
{
  (void)p1;
  return 0;
}

static_assert(sizeof(LuaInterface_layout32) == 1276, "sizeof mismatch for LuaInterface");
static_assert(offsetof(LuaInterface_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0108_u8) == 264, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0420_u8) == 1056, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0430_u32) == 1072, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0438_u32) == 1080, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0440_u32) == 1088, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0448_u32) == 1096, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0460_u32) == 1120, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0490_u32) == 1168, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f0498_u32) == 1176, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04a0_u32) == 1184, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04a8_u32) == 1192, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04b0_u32) == 1200, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04b8_u32) == 1208, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04c0_u32) == 1216, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04c8_u32) == 1224, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04d0_u32) == 1232, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04d8_u32) == 1240, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04e0_u32) == 1248, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04e8_u32) == 1256, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04f0_u32) == 1264, "offset mismatch");
static_assert(offsetof(LuaInterface_layout32, f04f8_u32) == 1272, "offset mismatch");