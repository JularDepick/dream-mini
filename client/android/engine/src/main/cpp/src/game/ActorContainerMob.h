#ifndef ENGINE_GAME_ACTORCONTAINERMOB_H
#define ENGINE_GAME_ACTORCONTAINERMOB_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"
#include "BaseContainer.h"

class ClientPlayer;

// 原库 RTTI 链: ActorContainerMob -> ClientMob; 主虚表 211 槽 (原库 852 字节 = 8 + 211 x 4), 槽位逐槽对齐.
// 多继承: 原库 BaseContainer 次基类在对象 +0x2cc (主虚表组 211 槽 = ClientMob 193 + 次表组拼接).
// 本工程按偏移访问器取字段, 次基类由 C++ 布局自动落位; BaseContainer 纯虚槽 (index2Grid/canPutItem)
// 在原库与本类同样保持纯虚, 由 ActorHorse/ActorTrader 实现.
class ActorContainerMob : public ClientMonster, public BaseContainer {
public:
  ActorContainerMob(int n1);
  ~ActorContainerMob() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void leaveWorld(bool b1) override;  // vt[9]
  uint32_t interact(uintptr_t p1, bool b2, bool b3) override;  // vt[63]
  bool canDespawn() override;  // vt[189]

  // ---- 覆写 BaseContainer 虚槽 (次基类, 原库次虚表 00ce6ad0/00ce6968/00ce6988 为调整 thunk) ----
  void afterChangeGrid(int n1) override;
  void onAttachUI() override;
  void onDetachUI() override;

  // ---- 非虚函数 ----
  void removeOpenUIN(int n1);
  void addOpenUIN(int n1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 740 字节)
  uint8_t _opaque[0x10];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2d0); }
  inline uint8_t &fld_0x2d4_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2d8); }
  inline int32_t &fld_0x2dc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2dc); }
  inline int32_t &fld_0x2e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ActorContainerMob *>(this) + 0x2e0); }
};
#endif
