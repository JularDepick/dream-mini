#ifndef ENGINE_GAME_CLIENTSOUVENIR_H
#define ENGINE_GAME_CLIENTSOUVENIR_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientPlayer;
class World;

// 原库 RTTI 链: ClientSouvenir -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class ClientSouvenir : public ClientMonster {
public:
  ~ClientSouvenir() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void leaveWorld(bool b1) override;  // vt[9]
  uint32_t leftClickInteract(uintptr_t p1) override;  // vt[42]
  int getObjType() override;  // vt[80]
  bool canDespawn() override;  // vt[189]
  uint32_t newLocoMotion() override;  // vt[191]

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 232 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
};
#endif
