// class: Ogre::ObjectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ObjectMotion.c (0x00ec799c..0x00ecb138) 逐函数落地.
// 虚表核对: 原库 _ZTVN4Ogre12ObjectMotionE 原始 88 字节 = 8(offset_to_top+typeinfo) + 20 槽,
//   槽 0 InitObject / 1 StartObject / 2 EndObject / 3 StopObject / 4 DelayStopObject /
//   5 UpdateData / 6 OnPause / 7 GetParent / 8 SetParent / 9 OnRestartObject /
//   10 SetLodLevel(LOD_LEVEL) / 11 SetLodLevel(int) / 12..15 OnChildStart..OnChildUpdate /
//   16..17 析构 / 18 GetLifeCtrl / 19 GetState —— 与下表的声明逐槽吻合.
// 原库 32 位布局 sizeof = 0x3c:
//   +0x04 状态(构造 -1)  +0x08 LifeCtrl 指针槽  +0x0c ElementData 指针槽
//   +0x10 AnimData 指针槽  +0x14/+0x24 两个字节标志(构造清零)  +0x34 float 1.0f  +0x38 LOD
// 多态类: 宿主 vptr 8 字节, 字段物理偏移 = 逻辑偏移 + 4.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#ifndef CODEGEN_OGRE_OBJECTMOTION_H
#define CODEGEN_OGRE_OBJECTMOTION_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class Entity;

class MotionObjLife;

class ObjectMotion
{
public:
  ObjectMotion();
  // ---- virtual functions, in vtable slot order ----
  virtual void InitObject(Ogre::Entity*);  // vt[0] 0x00eca478 状态清 0
  virtual void StartObject(Ogre::Entity*) = 0;  // vt[1] 纯虚
  virtual void EndObject(Ogre::Entity*) = 0;  // vt[2] 纯虚
  virtual void StopObject(Ogre::Entity*) = 0;  // vt[3] 纯虚
  virtual void DelayStopObject(Ogre::Entity*, float);  // vt[4] 0x00eca480 空实现
  virtual void UpdateData(float, Ogre::Entity*) = 0;  // vt[5] 纯虚
  virtual void OnPause(bool, float, Ogre::Entity*);  // vt[6] 0x00eca484 空实现
  virtual Ogre::ObjectMotion* GetParent();  // vt[7] 0x00eca488 恒 0(基类无父指针)
  virtual void SetParent(Ogre::ObjectMotion*);  // vt[8] 0x00eca48c 空实现
  virtual void OnRestartObject(Ogre::Entity*, float);  // vt[9] 0x00eca490 空实现
  virtual void SetLodLevel(Ogre::LOD_LEVEL);  // vt[10] 0x00eca494 LOD 写 +0x38
  virtual void SetLodLevel(int);  // vt[11] 0x00eca498 LOD 写 +0x38
  virtual void OnChildStart(Ogre::ObjectMotion*, Ogre::Entity*);  // vt[12] 空实现
  virtual void OnChildEnd(Ogre::ObjectMotion*, Ogre::Entity*);  // vt[13] 空实现
  virtual void OnChildStop(Ogre::ObjectMotion*, Ogre::Entity*);  // vt[14] 空实现
  virtual void OnChildUpdate(Ogre::ObjectMotion*, float, Ogre::Entity*);  // vt[15] 空实现
  virtual ~ObjectMotion();  // vt[16..17] 0x00ecaf40
  virtual Ogre::MotionObjLife* GetLifeCtrl();  // vt[18] 0x00ec799c 读 +0x08 槽
  virtual undefined4 GetState();  // vt[19] 0x00eca4ac 读 +0x04 状态
  // ---- fields (原库 32 位偏移, 具名) ----
  int mState;                         // +0x04 构造 -1, Init 0, Start 1, End 2
  unsigned int mLifeCtrlSlot;         // +0x08 MotionObjLife* 指针槽
  unsigned int mElementDataSlot;      // +0x0c MotionElementData* 指针槽
  unsigned int mAnimDataSlot;         // +0x10 MotionAnimElementData* 指针槽(其 +0x30 是动作名)
  unsigned char mFlag14;              // +0x14 构造清零, 用途未定位
  unsigned char _pad0015[15];         // +0x15..0x23
  unsigned char mFlag24;              // +0x24 构造清零, 用途未定位
  unsigned char _pad0025[15];         // +0x25..0x33
  float mRate34;                      // +0x34 构造置 1.0f
  int mLodLevel;                      // +0x38 SetLodLevel 写入
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_ObjectMotion_layout32
{
  unsigned char _pad_0000[4];  // vptr
  int mState;
  unsigned int mLifeCtrlSlot;
  unsigned int mElementDataSlot;
  unsigned int mAnimDataSlot;
  unsigned char mFlag14;
  unsigned char _pad0015[15];
  unsigned char mFlag24;
  unsigned char _pad0025[15];
  float mRate34;
  int mLodLevel;
};
#pragma pack(pop)
}

#endif
