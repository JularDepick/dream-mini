/* class: IEventSandboxCallbackExcute */
#include "gen/game/IEventSandboxCallbackExcute.h"
#include "gen/th_abi.h"

IEventSandboxCallbackExcute::IEventSandboxCallbackExcute()
{
}

// ---- OnExecute @ 0x009f2e48
void IEventSandboxCallbackExcute::OnExecute(unsigned short p1, unsigned char, unsigned long, char *p4, int)
{
  /* 原库 0x009f2e48: ldr r3,[r0,4]; cmp; blx r3, 实参 r0 = p1, r1 = p4(第 5 个参数).
     回调槽在派生实现对象 +0x4, 本接口头文件只有 vfptr, 故按逻辑偏移取. */
  uintptr_t cb = (uintptr_t)*thAt<0x4, uint32_t>(this);
  if (cb != 0) {
    ((void (*)(uintptr_t, uintptr_t))cb)((uintptr_t)p1, (uintptr_t)p4);
  }
  return;
}

static_assert(sizeof(IEventSandboxCallbackExcute_layout32) == 4, "sizeof mismatch for IEventSandboxCallbackExcute");
static_assert(offsetof(IEventSandboxCallbackExcute_layout32, f0000_vfptr) == 0, "offset mismatch");
