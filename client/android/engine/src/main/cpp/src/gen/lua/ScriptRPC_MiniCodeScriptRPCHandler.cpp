// class: MiniCodeScriptRPCHandler
// ScriptRPC::MiniCodeScriptRPCHandler: 逐函数对照
// temp/trials/decompile-all/out/ScriptRPC__MiniCodeScriptRPCHandler.c
// (原库 0x00f8cc58..0x00f8cc80, 4 个函数).
// 原库 4 个函数体都是立即返回: 构造只装虚表, 析构为空, message 为空实现,
// 唯一的"删除析构"等价于 delete this. 因此这里保留空体并逐条注明.
#include "gen/lua/ScriptRPC_MiniCodeScriptRPCHandler.h"

ScriptRPC::MiniCodeScriptRPCHandler::MiniCodeScriptRPCHandler()
{
  // ---- MiniCodeScriptRPCHandler @ 00f8cc74 ----
  // 原库 3 条指令: 装 MiniCodeScriptRPCHandler 虚表 (vptr = 基址 + 8), 无成员.
}

ScriptRPC::MiniCodeScriptRPCHandler::~MiniCodeScriptRPCHandler()
{
  // ---- ~MiniCodeScriptRPCHandler @ 00f8cc58 ----
  // 原库就是一条 bx lr: 没有成员需要释放.
}

void ScriptRPC::MiniCodeScriptRPCHandler::message(
    unsigned int, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char)
{
  // ---- message @ 00f8cc5c ----
  // 原库是空实现 (bx lr): 小代码侧 RPC 回调在本版本没有接线.
}
