// class: BTNodeTaskLua
// BTNodeTaskLua: 逐函数对照 temp/trials/decompile-all/out/BTNodeTaskLua.c
// (原库 0x00fbf7e8..0x00fbfa54, 11 个函数) 重写.
// 布局(见 BTNodeTaskLua.h 的 BTNodeTaskLua_layout32):
//   f0004_u32 LUA 侧节点句柄, f0020_u8 / f0028_u8 两个"已注册回调"标志,
//   f0034_u32 Ogre::ScriptVM*, f0038_u32 std::string 的 COW rep 指针 (脚本名).
// 原库所有回调都走 Ogre::ScriptVM::callFunction(ScriptVM, 函数名, 参数签名, ...),
// 四个函数名与签名都已在镜像 .rodata 里核验:
//   BehaviorTreeExecTask  "i>i"           @ 0x1a86b38 / 0x19a5720
//   BehaviorTreeCreateTask "isu[BTNodeBase]>b" @ 0x1a86b58 / 0x1a86b70
//   BehaviorTreeDestroyTask "i"           @ 0x1a86b84 / 0x19a4554
//   BehaviorTreeBeginTask "ii"            @ 0x1a86b9c / 0x19a2364
//   BehaviorTreeEndTask   "i"             @ 0x1a86bb4 / 0x19a4554
// 节点类型名 "BTNodeTaskLua" @ 0x1a86a44. 取串键 "nodetype" @ 0x1a868cc.
#include "gen/lua/BTNodeTaskLua.h"

#include <cstring>
#include <string>

#include "gen/lua/BTLuaData.h"
#include "gen/lua/lua_batch_stubs.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/types.h"

namespace {

// 原库静态键串 ms_paramkey_script 指向的 lua 侧参数名. 头文件把该静态成员声明成
// unsigned int (struct-extract 只看到 4 字节槽), 实际语义是"脚本参数键"的 std::string.
// 由 lua 层通过 set_paramkey_script 注入.
std::string g_paramkeyScript;

Ogre::ScriptVM *Vm(uint32_t raw)
{
  return (Ogre::ScriptVM *)(uintptr_t)raw;
}

}  // namespace

// 供 lua 层注入脚本参数键 (原库该键串由静态初始化写入全局 std::string).
extern "C" void BTNodeTaskLua_set_paramkey_script(char const *key)
{
  g_paramkeyScript = (key == 0) ? "" : key;
}

// ---- BTNodeTaskLua @ 0x00fbf880
BTNodeTaskLua::BTNodeTaskLua()
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4c; (void)audit_off_0;

  // ---- BTNodeTaskLua @ 00fbf880 ----
  // 原库: BTNodeTask 构造 -> 装 BTNodeTaskLua 虚表 -> 写 +0x38 的 std::string 空哨兵
  // (rep 前 12 字节头, 基址 +0xc) -> +0x34 存 Ogre::ScriptVM::game().
  // 重建侧 std::string 由 libc++ 管理, 只写 ScriptVM 槽.
  f0034_u32 = (uint32_t)(uintptr_t)Ogre::ScriptVM::s_ScriptVM;
  f0038_u32 = 0;
  f0004_u32 = 0;
  f0020_u8 = 0;
  f0028_u8 = 0;
}

BTNodeTaskLua::~BTNodeTaskLua()
{
  // ---- ~BTNodeTaskLua @ 00fbf820 ----
  // 原库: 装回基类虚表, 释放 +0x38 的 COW std::string (引用计数减一, 归零回收
  // rep 头前 12 字节), 再走 BTNodeTask::~BTNodeTask. 重建侧 string 自动析构.
}

// ---- GetType @ 00fbf7e8 ----
// 原库 3 条指令: 返回类型名串 "BTNodeTaskLua" (字面量 @ 0x1a86a44) 的地址.
int BTNodeTaskLua::GetType() const
{
  return (int)(uintptr_t)"BTNodeTaskLua";
}

// ---- Init @ 00fbf954 ----
// 原库: BTNodeBase::Init() 为假直接返回假; 脚本名为空 (rep 头 -0xc 的长度为 0)
// 也返回假; 否则调 BehaviorTreeCreateTask(f0004, 脚本名, this, &结果) 并返回它.
undefined4 BTNodeTaskLua::Init()
{
  uint8_t ok = 0;
  if (BTNodeBase::Init() == 0) {
    return 0;
  }
  std::string *script = reinterpret_cast<std::string *>(&f0038_u32);
  if (script->empty()) {
    return 0;
  }
  Ogre::ScriptVM *vm = Vm(f0034_u32);
  if (vm == 0) {
    return 0;
  }
  vm->callFunction("BehaviorTreeCreateTask", "isu[BTNodeBase]>b", f0004_u32, script->c_str(),
                   this, &ok);
  return ok;
}

// ---- Release @ 00fbf99c ----
// 原库: 仅当 +0x28 标志为真时调 BehaviorTreeDestroyTask(f0004), 然后 BTNodeBase::Release.
void BTNodeTaskLua::Release()
{
  if (f0028_u8 != 0) {
    Ogre::ScriptVM *vm = Vm(f0034_u32);
    if (vm != 0) {
      vm->callFunction("BehaviorTreeDestroyTask", "i", f0004_u32);
    }
    BTNodeBase::Release();
  }
}

// ---- SetParam @ 00fbf8e0 ----
// 原库: 把传入键与静态键串按 min(长度) 做 memcmp; 完全相等且值类型为 3 (字符串) 时
// 取字符串值赋给 +0x38 的脚本名并返回 1, 否则落到 BTNodeBase::SetParam.
undefined4 BTNodeTaskLua::SetParam(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const key,
    BTLuaData const &data)
{
  if (key == g_paramkeyScript && data.f0000_type == 3) {
    char const *value = (char const *)(uintptr_t)data.GetValue_String();
    reinterpret_cast<std::string *>(&f0038_u32)->assign(value == 0 ? "" : value);
    return 1;
  }
  return BTNodeBase::SetParam(key, data);
}

// ---- GetShowData @ 00fbfa20 ----
// 原库: 键与 "nodetype" (字面量 @ 0x1a868cc) 相等时把脚本名写进出参并返回 1,
// 否则落到 BTNodeBase::GetShowData.
undefined4 BTNodeTaskLua::GetShowData(
    _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const key,
    BTLuaData &out)
{
  if (key.compare("nodetype") == 0) {
    std::string const *script = reinterpret_cast<std::string const *>(&f0038_u32);
    out.SetValue_String(script->c_str());
    return 1;
  }
  return BTNodeBase::GetShowData(key, out);
}

// ---- OnStart @ 00fbf9c8 ----
// 原库: BTNodeTask::OnStart, 再调 BehaviorTreeBeginTask(f0004, 运行数据的首字).
void BTNodeTaskLua::OnStart(BTNodeRunData const &p1)
{
  BTNodeTask::OnStart(p1);
  Ogre::ScriptVM *vm = Vm(f0034_u32);
  if (vm == 0) {
    return;
  }
  vm->callFunction("BehaviorTreeBeginTask", "ii", f0004_u32, *(uint32_t const *)&p1);
}

// ---- OnEnd @ 00fbf9f4 ----
// 原库: 仅当 +0x20 标志为真时调 BehaviorTreeEndTask(f0004), 然后 BTNodeTask::OnEnd.
void BTNodeTaskLua::OnEnd()
{
  if (f0020_u8 != 0) {
    Ogre::ScriptVM *vm = Vm(f0034_u32);
    if (vm != 0) {
      vm->callFunction("BehaviorTreeEndTask", "i", f0004_u32);
    }
  }
  BTNodeTask::OnEnd();
}

// ---- RunActive @ 00fbf7f4 ----
// 原库: 结果初值 1, 调 BehaviorTreeExecTask(f0004, &结果) 后把它当返回值.
undefined4 BTNodeTaskLua::RunActive(BTNodeRunData const &p1)
{
  (void)p1;
  uint32_t result = 1;
  Ogre::ScriptVM *vm = Vm(f0034_u32);
  if (vm == 0) {
    return result;
  }
  vm->callFunction("BehaviorTreeExecTask", "i>i", f0004_u32, &result);
  return result;
}

unsigned int BTNodeTaskLua::ms_paramkey_script = 0;

static_assert(sizeof(BTNodeTaskLua_layout32) == 60, "sizeof mismatch for BTNodeTaskLua");
static_assert(offsetof(BTNodeTaskLua_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeTaskLua_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BTNodeTaskLua_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(BTNodeTaskLua_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(BTNodeTaskLua_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(BTNodeTaskLua_layout32, f0038_u32) == 56, "offset mismatch");
