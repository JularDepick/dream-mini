// class: ScriptRPC
// ScriptRPC: 逐函数对照 temp/trials/decompile-all/out/ScriptRPC.c
// (原库 0x00f8ce4c..0x00f8d060, 4 个函数) 重写.
// 原库状态是三个模块级全局: 处理器槽表 (16 槽, 0x1bb6a50 起)、已用槽数 (0x1bb6a4c)、
// 以及 rpcInit 里 new 出来的 Ogre::LockSection* (0x1bb6a44). 这里用同形的模块级
// 静态变量承接, 名字与语义一一对应.
//
// 两个对处理器的调用都是虚调用, 按具名方法写:
//   槽字节偏移 +0x4 = 删除析构 -> "delete handler"
//   槽字节偏移 +0x8 = message(通道号, 串)
#include "gen/lua/ScriptRPC.h"

#include "gen/lua/ScriptRPC_ScriptRPCHandler.h"
#include "ogre/utils/OgreLockSection.h"

namespace {

// 原库处理器槽表: 16 个槽位, addScriptRPCHandler 满 16 返回 -1.
constexpr int kMaxHandlerSlots = 16;

ScriptRPC::ScriptRPCHandler *g_handlers[kMaxHandlerSlots] = {0};  // 原库 0x1bb6a50
int g_handlerCount = 0;                                          // 原库 0x1bb6a4c
Ogre::LockSection *g_lock = 0;                                   // 原库 0x1bb6a44

}  // namespace

// ---- rpcInit @ 00f8ce4c ----
// 原库: 已用槽数清 0, 再 new 一个 Ogre::LockSection (4 字节) 存进锁槽.
void ScriptRPC::rpcInit()
{
  g_handlerCount = 0;
  g_lock = new Ogre::LockSection();
}

// ---- rpcUninit @ 00f8ce7c ----
// 原库: 逐个走处理器槽, 非空则调其删除析构 (虚表 +0x4), 然后析构并释放锁对象.
void ScriptRPC::rpcUninit()
{
  for (int i = 0; i < g_handlerCount; ++i) {
    if (g_handlers[i] != 0) {
      delete g_handlers[i];
      g_handlers[i] = 0;
    }
  }
  if (g_lock != 0) {
    delete g_lock;
    g_lock = 0;
  }
}

// ---- addScriptRPCHandler @ 00f8cec8 ----
// 原库: 空指针或已满 (16) 返回 -1; 已存在则返回原下标; 否则写进当前空位,
// 已用槽数加一, 返回写入的下标. 反编译把 16 次线性比较完全展开了.
int ScriptRPC::addScriptRPCHandler(ScriptRPC::ScriptRPCHandler *p1)
{
  if (p1 == 0 || g_handlerCount == kMaxHandlerSlots) {
    return -1;
  }
  for (int i = 0; i < g_handlerCount; ++i) {
    if (g_handlers[i] == p1) {
      return i;
    }
  }
  g_handlers[g_handlerCount] = p1;
  return g_handlerCount++;
}

// ---- handleMessage @ 00f8d004 ----
// 原库: 先加锁, 再对每个非空处理器调 message(通道号, 串), 最后解锁.
void ScriptRPC::handleMessage(
    unsigned int p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p2)
{
  Ogre::lockIf(g_lock);
  for (int i = 0; i < g_handlerCount; ++i) {
    ScriptRPC::ScriptRPCHandler *handler = g_handlers[i];
    if (handler != 0) {
      handler->message(p1, p2);
    }
  }
  Ogre::unlockIf(g_lock);
}
