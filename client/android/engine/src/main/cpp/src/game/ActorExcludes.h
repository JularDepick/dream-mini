#ifndef ENGINE_GAME_ACTOREXCLUDES_H
#define ENGINE_GAME_ACTOREXCLUDES_H
#include <stdint.h>

#include "prelude.h"

class ClientActor;

/* 原库 RTTI: 无 (非多态, 无虚表). 这个"类"在调用方是栈上的排除表:
 *   int nCount = 0; int aSlots[N]; ActorExcludes::addActorWithRiding(&nCount, pActor);
 * 见 PlayerControl/PCControl/TouchControl 的反编译调用点: 0x0 是计数, 0x4 起是
 * ClientActor 指针槽, 容量由调用方栈帧决定 (原库没有上界常量, 也不构造本对象).
 * 指针按原库 4 字节槽存令牌 (与 ClientActor::getRidingActor 的返回值同口径). */
class ActorExcludes
{
public:
  ActorExcludes();                          /* 原库无此符号 */

  // ---- 非虚成员函数 ----
  void addActorWithRiding(ClientActor *p1);  // 0x009de1ec  _ZN13ActorExcludes18addActorWithRidingEP11ClientActor

  int32_t m_nCount;        // 0x0 已填槽数
  uint32_t m_aSlots[1];    // 0x4 起始的指针槽, 实际容量由调用方决定
};

/* 32 位目标布局: 计数 + 指针槽数组, 两种 ABI 下槽宽都是 4 字节. */
#pragma pack(push, 1)
struct ActorExcludes_layout32
{
  int32_t f0000_count;
  uint32_t f0004_slots;
};
#pragma pack(pop)
static_assert(sizeof(ActorExcludes_layout32) == 8, "ActorExcludes 头部 8 字节 (计数 + 首槽)");

#endif
