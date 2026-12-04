// class: Ogre::MotionObjLife 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__MotionObjLife.c (0x00eca474..0x00ecae18).
// 虚表核对: 原库 _ZTVN4Ogre13MotionObjLifeE 原始 40 字节 = 8 + 8 槽:
//   0..1 析构 0x00eca474/0x00eca528, 2 OnPlay 0x00eca8c4, 3 OnEnd 0x00ecab00,
//   4 OnStop 0x00ecab58, 5 OnDelayStop 0x00ecabb0, 6 OnRestart 0x00ecad84,
//   7 Update 0x00ecabf0 —— 与声明逐槽吻合. 本类不继承 BaseObject(RTTI 链只有自己).
// 原库 32 位布局 sizeof = 0x18:
//   +0x04 所属 ObjectMotion 指针槽  +0x08 起始时间  +0x0c 手动/延迟标志
//   +0x10 结束时间  +0x14 超时自动结束标志
// 多态类: 宿主 vptr 8 字节, 字段物理偏移 = 逻辑偏移 + 4.
#ifndef CODEGEN_OGRE_MOTIONOBJLIFE_H
#define CODEGEN_OGRE_MOTIONOBJLIFE_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class Entity;

class ObjectMotion;

class MotionObjLife
{
public:
  MotionObjLife();
  // ---- virtual functions, in vtable slot order ----
  virtual ~MotionObjLife();  // vt[0..1] 0x00eca474 / 0x00eca528(删除析构)
  virtual void OnPlay(Ogre::Entity*);  // vt[2] 0x00eca8c4
  virtual void OnEnd(Ogre::Entity*);  // vt[3] 0x00ecab00
  virtual void OnStop(Ogre::Entity*);  // vt[4] 0x00ecab58
  virtual void OnDelayStop(Ogre::Entity*, float);  // vt[5] 0x00ecabb0
  virtual void OnRestart(Ogre::Entity*, float);  // vt[6] 0x00ecad84
  virtual void Update(Ogre::Entity*, float);  // vt[7] 0x00ecabf0
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mOwnerSlot;   // +0x04 ObjectMotion* 指针槽
  float mBeginTime;          // +0x08 起始时间(OnRestart 与 1/60 比较, Update 作时间偏移)
  unsigned char mManual;     // +0x0c 非零时 OnPlay 直接返回, Update 用起始时间否则折 0
  unsigned char _pad000d[3];  // +0x0d..0x0f
  float mEndTime;            // +0x10 结束时间(Update 与 elapsed 比较)
  unsigned char mAutoEnd;    // +0x14 超时自动结束标志
  unsigned char _pad0015[3];  // +0x15..0x17
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_MotionObjLife_layout32
{
  unsigned char _pad_0000[4];  // vptr
  unsigned int mOwnerSlot;
  float mBeginTime;
  unsigned char mManual;
  unsigned char _pad000d[3];
  float mEndTime;
  unsigned char mAutoEnd;
  unsigned char _pad0015[3];
};
#pragma pack(pop)
}


// R51 L2 persistent per-slot _ZTV target assertions (orig = VTABLE_SLOTS.tsv).
// Each logical vt[N] maps to physical slot N+2; pure slots still compare by original address.


#endif
