#ifndef ENGINE_GAME_ACTORNPC_H
#define ENGINE_GAME_ACTORNPC_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ActorBody;
class MonsterDef;

// 原库 RTTI 链: ActorNpc -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ActorNpc : public ClientMonster {
public:
  ~ActorNpc() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  uint32_t newActorBody() override;  // vt[169]
  uint32_t init(int n1) override;  // vt[181]

  // ---- 非虚函数 ----
  void initMobBody(uintptr_t p1, uintptr_t p2);
  void showDialog(bool b1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 764 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
};
#endif
