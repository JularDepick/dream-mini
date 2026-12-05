// class: NatPunchthroughDebugInterface_Printf
// 还原: RakNet::NatPunchthroughDebugInterface_Printf (0x010124ac..0x010124b0).
// OnClientMessage 直接把消息打到标准输出; 析构是空体 (编译器补虚表与基类析构).
// 用 "%s" 收口避免网络来的格式串被当成格式化指令.
#include <stdio.h>
#include "gen/net/RakNet_NatPunchthroughDebugInterface_Printf.h"
#include "gen/net/netrt.h"

RakNet::NatPunchthroughDebugInterface_Printf::NatPunchthroughDebugInterface_Printf()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~NatPunchthroughDebugInterface_Printf @ 010124ac
// 原库体为 bx lr; 编译器生成的虚表回写与基类析构由语言语义承担.
RakNet::NatPunchthroughDebugInterface_Printf::~NatPunchthroughDebugInterface_Printf()
{
}

// ---- OnClientMessage @ 010124b0
void RakNet::NatPunchthroughDebugInterface_Printf::OnClientMessage(char const* p1)
{
  printf("%s", p1);
}
