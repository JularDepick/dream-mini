#ifndef ENGINE_GAME_MINICODEROLE_H
#define ENGINE_GAME_MINICODEROLE_H
#include "prelude.h"
#include "cm_rt.h"
#include "ClientMonster.h"

class ClientPlayer;
class MonsterDef;
class WCoord;
class World;

// 原库 RTTI 链: MiniCodeRole -> ClientMob; 主虚表 193 槽 (原库 780 字节 = 8 + 193 x 4), 槽位逐槽对齐.
class MiniCodeRole : public ClientMonster {
public:
  MiniCodeRole(uintptr_t p1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6, uintptr_t p7, uintptr_t p8);
  ~MiniCodeRole() override;

  // ---- 覆写基类虚槽 (槽号 = 原库 vtable 下标) ----
  void save(uintptr_t p1) override;  // vt[0]
  void load(uintptr_t p1, int p2) override;  // vt[2]
  uint32_t needSaveInChunk() override;  // vt[5]
  void enterWorld(uintptr_t p1) override;  // vt[8]
  void tick() override;  // vt[10]
  void update(float f1) override;  // vt[11]
  void onCollideWithPlayer(uintptr_t p1, uintptr_t v2 = 0, uintptr_t v3 = 0) override;  // vt[12]
  uint32_t canBePushed() override;  // vt[35]
  void onMotionCtrlOver(uintptr_t p1) override;  // vt[100]
  void setMotionChange(uintptr_t p1, bool b2, bool b3) override;  // vt[137]

  using ClientActor::walkUp;  // 基类同名虚函数的另一组形参
  using ClientActor::walkRight;  // 基类同名虚函数的另一组形参
  // ---- 非虚函数 ----
  void setBlockPos(uintptr_t p1);
  uint32_t getRoleBlockPos();
  uint32_t getNameTextHeight();
  uint8_t isMoving();
  void setCorrectPosition(uintptr_t p1);
  void getRoleWorldPos(uintptr_t p1);
  void correctPosition();
  void onStartMove(uintptr_t p1, uintptr_t o2);
  void tickWithoutAI();
  void stopAllAI();
  void onArrived();
  uint32_t checkAndSetFlyingState();
  void onStopMove();
  void addEduAI(uintptr_t p1);
  void initMiniCodeRole();
  void addMiniworldAI();
  void updateChunkView();
  void walkUp(int n1, int n2, int n3, uintptr_t o4);
  void walkRight(int n1, int n2, int n3, uintptr_t o4);
  void walkAlongY(int n1, int n2, int n3, uintptr_t o4);
  void miniworldAITick();

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 844 字节)
  uint8_t _opaque[0x50];
  // 按偏移生成的访问器 (基类已有的不重复声明)
  inline uint8_t &fld_0xa5_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0xa5); }
  inline uint8_t &fld_0xa6_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0xa6); }
  inline uint8_t &fld_0xa7_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0xa7); }
  inline int32_t &fld_0xac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0xac); }
  inline uint8_t &fld_0xcc_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0xcc); }
  inline int32_t &fld_0x2cc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2cc); }
  inline int32_t &fld_0x2d0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2d0); }
  inline int32_t &fld_0x2d4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2d8); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2ec); }
  inline int32_t &fld_0x2f0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2f4); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2f8); }
  inline uint32_t &fld_0x2fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x2fc); }
  inline int8_t &fld_0x300_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x300); }
  inline uint8_t &fld_0x300_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x300); }
  inline uint32_t &fld_0x304_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x304); }
  inline uint32_t &fld_0x308_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x308); }
  inline int8_t &fld_0x338_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x338); }
  inline uint8_t &fld_0x338_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x338); }
  inline int32_t &fld_0x33c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x33c); }
  inline uint32_t &fld_0x33c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x33c); }
  inline int32_t &fld_0x340_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x340); }
  inline uint32_t &fld_0x340_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x340); }
  inline int32_t &fld_0x344_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x344); }
  inline uint32_t &fld_0x344_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x344); }
  inline int32_t &fld_0x348_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x348); }
  inline uint32_t &fld_0x348_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeRole *>(this) + 0x348); }
};
#endif
