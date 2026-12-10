// class: NatPunchthroughDebugInterface_PacketLogger
// 还原: RakNet::NatPunchthroughDebugInterface_PacketLogger (0x0101248c..0x01012490).
// OnClientMessage 在 0x4 槽有转发目标时把消息交给它; 该槽在原库是 4 字节指针槽,
// arm64 上装不下真指针, 因此只保留槽位判定, 不解引用.
#include "gen/net/RakNet_NatPunchthroughDebugInterface_PacketLogger.h"
#include "gen/net/netrt.h"

RakNet::NatPunchthroughDebugInterface_PacketLogger::NatPunchthroughDebugInterface_PacketLogger()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~NatPunchthroughDebugInterface_PacketLogger @ 0101248c
// 原库体为 bx lr; 编译器生成的虚表回写与基类析构由语言语义承担.
RakNet::NatPunchthroughDebugInterface_PacketLogger::~NatPunchthroughDebugInterface_PacketLogger()
{
}

// ---- OnClientMessage @ 01012490
void RakNet::NatPunchthroughDebugInterface_PacketLogger::OnClientMessage(char const* p1)
{
  /* 原库 01012490: 从 +0x4 取 logger, 非空则经 logger 虚槽 +0x58 输出本消息. */
  uintptr_t logger = static_cast<uintptr_t>(__nf<uint32_t>(this, 0x4));
  if (logger != 0) {
    struct LoggerVTab { void (*log)(uintptr_t, char const*); };
    LoggerVTab **vt = reinterpret_cast<LoggerVTab **>(logger);
    (*vt)[0x58 / sizeof(void *)].log(logger, p1);
  }
  return;
}
