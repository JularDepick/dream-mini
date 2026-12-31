/* class: Ogre::ScriptVM */
#include "gen/render/Ogre_ScriptVM.h"

extern "C" {
#include "../../../third_party/lua/src/lua.h"
#include <cstdlib>
}

#include <android/log.h>

// tolua++.h 内部以裸 "lua.h" 引用解释器头, 在当前 -I 口径下不可达;
// 本翻译单元只用 tolua_pushusertype, 直接给出其原型 (TOLUA_API 即 extern).
extern "C" void tolua_pushusertype(lua_State* L, void* value, const char* type);
/* 同上: tolua 运行时的状态初始化入口, 建立 usertype 元表所依赖的注册项. */
extern "C" void tolua_open(lua_State* L);

#include "gen/render/render_ptr_slot.h"
#include "ogre/utils/OgreLockSection.h"
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

namespace {

// 原库 luagc 的阈值: 字面量池 0x00ee5c90 处的 double 9000.0 (已用内存 KB).
const double kLuaGcThresholdKb = 9000.0;

}  // namespace

Ogre::ScriptVM::ScriptVM()

{
}

// ---- ~ScriptVM @ 00ee5c24 ----
// 原库: +0x00 的 lua_State 槽非空则 lua_close, 随后析构 +0x08 的 LockSection 子对象.
Ogre::ScriptVM::~ScriptVM()

{
  lua_State* state = Ogre::RenderSlot::Ptr<lua_State>(this, 0x00, this->f0000_u32);
  if (state != 0) {
    lua_close(state);
    Ogre::RenderSlot::Clear(this, 0x00);
  }
  reinterpret_cast<Ogre::LockSection*>(
      reinterpret_cast<unsigned char*>(this) + 0x08)->~LockSection();
}

void Ogre::ScriptVM::LuaStateAlloc(void*, void*, unsigned int, unsigned int)

{
}

undefined4 Ogre::ScriptVM::callFile(char const*)

{
  return (undefined4)0;
}

void Ogre::ScriptVM::callFunction(char const*, char const*, ...)

{
}

undefined4 Ogre::ScriptVM::callString(char const*, int)

{
  return (undefined4)0;
}

void Ogre::ScriptVM::callStringForMiniCode_Task(char const*, int&, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)

{
}

bool Ogre::ScriptVM::callStringNoBack(char const*, int)

{
  return (bool)0;
}

int Ogre::ScriptVM::callStringWithLuaThreadPool(char const*, int)

{
  return 0;
}

// ---- checkCallValid @ 00ee5c20
undefined4 Ogre::ScriptVM::checkCallValid(char const* expr)

{
  return 1;
}

void Ogre::ScriptVM::clearUserTypePointer(char const*)

{
}

void Ogre::ScriptVM::destroy()

{
}

// ---- developer @ 00ee6bf8
// 原库: 池字 0x00cd31be + add pc -> 0x01bb9dbc 指针槽 -> 0x020dfee4, 再取该槽内容.
// 槽由 preInitLuaState 0x00ee6b58 的第二次写入建立 (ScriptVM(0) 那一支).
// ---- developer_2 @ 0x00ee6bf8
Ogre::ScriptVM* Ogre::ScriptVM::developer()
{
  return Ogre::ScriptVM::s_DeveloperScriptVM;
}

// ---- game @ 00ee6be8
// 原库: 池字 0x00cd31ca + add pc -> 0x01bb9db8 指针槽 -> 0x020dfedc, 再取该槽内容.
// 槽由 preInitLuaState 0x00ee6b58 的第一次写入建立 (ScriptVM(getPthreadSelf()) 那一支).
// ---- game_2 @ 0x00ee6be8
Ogre::ScriptVM* Ogre::ScriptVM::game()
{
  return Ogre::ScriptVM::s_ScriptVM;
}

void Ogre::ScriptVM::getLuaMemCount()

{
}

// ---- getLuaState @ 00ee6b54
undefined4 Ogre::ScriptVM::getLuaState()

{
  return f0000_u32;
}

undefined4 Ogre::ScriptVM::loadPackage(char const*)

{
  return (undefined4)0;
}

undefined4 Ogre::ScriptVM::loadString(char const*)

{
  return (undefined4)0;
}

// ---- luagc @ 00ee5c70 ----
// 原库取 getLuaMemCount()(已用内存 KB, 返回 double) 与 9000.0 比较, >= 则整回收
// (lua_gc 的第 2 参 2 即 LUA_GCCOLLECT). getLuaMemCount 本体尚未落地, 这里按它在原库
// 里的算法就地算: 字节 = GCCOUNTB(不足 1KB 的余字节) + GCCOUNT(整 KB) * 1024, >>10 得 KB.
// ---- luagc_2 @ 0x00ee5c70
void Ogre::ScriptVM::luagc()

{
  lua_State* state = Ogre::RenderSlot::Ptr<lua_State>(this, 0x00, this->f0000_u32);
  const int extraBytes = lua_gc(state, LUA_GCCOUNTB, 0);
  const int kiloBytes = lua_gc(state, LUA_GCCOUNT, 0);
  const int totalBytes = extraBytes + kiloBytes * 1024;
  const double memKb = static_cast<double>(totalBytes / 1024);
  if (memKb >= kLuaGcThresholdKb) {
    lua_gc(state, LUA_GCCOLLECT, 0);
  }
}

namespace {

/* Lua 触发不可恢复错误时进入这里; 把原始消息打出来, 便于定位是哪一步出错. */
int ScriptStatePanic(lua_State* L)
{
  const char* msg = lua_tostring(L, -1);
  __android_log_print(ANDROID_LOG_ERROR, "appplay.lib", "lua panic: %s", msg != 0 ? msg : "(null)");
  return 0;
}

/* 脚本状态的堆分配器: 转调标准堆函数.
 * 尺寸参数用 size_t: lua_Alloc 在 64 位 ABI 上按 8 字节传, 写成 unsigned int 只有
 * armeabi-v7a 能匹配, arm64 会因函数指针类型不符而编译失败. */
void* ScriptStateAlloc(void* ud, void* ptr, size_t osize, size_t nsize)
{
  (void)ud;
  (void)osize;
  if (nsize == 0) {
    std::free(ptr);
    return 0;
  }
  return std::realloc(ptr, nsize);
}

}  // namespace

/* ---- preInitLuaState @ 00ee6b58 ----
   原库在此建立 game 与 developer 两个脚本虚拟机实例, 并各自持有 lua_State.
   注册序列(tolua)由调用方取得状态后执行, 这里只负责实例与状态本身. */
void Ogre::ScriptVM::preInitLuaState()

{
  /* 幂等: 实例与状态各自独立补齐, 避免实例已存在时状态被整段跳过. */
  if (Ogre::ScriptVM::s_ScriptVM == 0) {
    Ogre::ScriptVM::s_ScriptVM = new Ogre::ScriptVM();
    Ogre::ScriptVM::s_ScriptVM->f0000_u32 = 0;
  }
  if (Ogre::ScriptVM::s_ScriptVM->f0000_u32 == 0) {
    /* 本工程只编译 Lua 核心, 标准库辅助头不在源码树内, 故直接用核心入口建立状态. */
    lua_State *state = lua_newstate(&ScriptStateAlloc, 0);
    if (state != 0) {
      /* 裸状态初始栈很小, 而注册序列会连续压栈; 这里预留足够槽位. */
      lua_checkstack(state, 256);
      lua_atpanic(state, &ScriptStatePanic);
      tolua_open(state);
    }
    Ogre::ScriptVM::s_ScriptVM->f0000_u32 = (unsigned int)(uintptr_t)state;
  }
  if (Ogre::ScriptVM::s_DeveloperScriptVM == 0) {
    Ogre::ScriptVM::s_DeveloperScriptVM = new Ogre::ScriptVM();
  }
}

// ---- setUserTypePointer @ 00ee6ac0 ----
// 反汇编 0x00ee6ac0: top = lua_gettop(L); tolua_pushusertype(L, ptr, type);
// lua_setfield(L, 池字 -10002 = LUA_GLOBALSINDEX, name); lua_settop(L, top).
// ---- setUserTypePointer_2 @ 0x00ee6ac0
void Ogre::ScriptVM::setUserTypePointer(char const* name, char const* type, void* ptr)

{
  lua_State* state = Ogre::RenderSlot::Ptr<lua_State>(this, 0x00, this->f0000_u32);
  const int top = lua_gettop(state);
  tolua_pushusertype(state, ptr, type);
  lua_setfield(state, LUA_GLOBALSINDEX, name);
  lua_settop(state, top);
}

// ---- setValue @ 00ee6b50
void Ogre::ScriptVM::setValue(char const* name, int value)

{
  return;
}

Ogre::ScriptVM* Ogre::ScriptVM::s_DeveloperScriptVM = 0;

Ogre::ScriptVM* Ogre::ScriptVM::s_ScriptVM = 0;

static_assert(sizeof(Ogre::Ogre_ScriptVM_layout32) == 12, "sizeof mismatch for Ogre::ScriptVM");
static_assert(offsetof(Ogre::Ogre_ScriptVM_layout32, f0004_u32) == 4, "offset mismatch");
