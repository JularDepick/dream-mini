// class: ScriptRPCHandler
// ScriptRPC::ScriptRPCHandler: 逐函数对照
// temp/trials/decompile-all/out/ScriptRPC__ScriptRPCHandler.c (原库 0x00f8cc0c 附近).
// 原库该基类只有编译器生成的构造与析构 (装/恢复虚表指针, 无成员), message 是纯虚.
#include "gen/lua/ScriptRPC_ScriptRPCHandler.h"

ScriptRPC::ScriptRPCHandler::ScriptRPCHandler()
{
  // ---- ScriptRPCHandler @ 00f8cc30 ----
  // 原库: 写 vptr, 无成员初始化. 重建侧由编译器完成同一动作.
}

ScriptRPC::ScriptRPCHandler::~ScriptRPCHandler()
{
  // ---- ~ScriptRPCHandler @ 00f8cc34 ----
  // 原库: 恢复虚表并返回 (无成员可释放).
}
