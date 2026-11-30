// class: Ogre::AnimOjbectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__AnimOjbectMotion.c (0x00eca4c0..0x00ecb098).
// 虚表核对: 原库 _ZTVN4Ogre16AnimOjbectMotionE 原始 88 字节 = 8 + 20 槽,
//   槽 0/1/2/3 = InitObject/StartObject/EndObject/StopObject(本类自有),
//   槽 4 DelayStopObject 0x00ecae1c, 槽 5 UpdateData 0x00eca4c0(空实现),
//   槽 9 OnRestartObject 0x00ecad2c, 16..17 析构, 18/19 继承基类 —— 与声明逐槽吻合.
// 自有字段: 无. 反编译里出现的 +0x04/+0x08/+0x10 全是基类 ObjectMotion 的字段,
//   因此本类 sizeof 与基类相同(原库 0x3c), 不声明任何自有成员
//   (原生成版头把基类字段误当自有字段重声明, 会整体推翻布局, 已纠正).
// 多态类: 宿主 vptr 8 字节, 字段物理偏移 = 逻辑偏移 + 4.
#ifndef CODEGEN_OGRE_ANIMOJBECTMOTION_H
#define CODEGEN_OGRE_ANIMOJBECTMOTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ObjectMotion.h"

namespace Ogre {

class Entity;

class AnimOjbectMotion : public Ogre::ObjectMotion
{
public:
  AnimOjbectMotion();
  // ---- virtual functions, in vtable slot order ----
  virtual void InitObject(Ogre::Entity*);  // vt[0] 状态清 0
  virtual void StartObject(Ogre::Entity*);  // vt[1] 播动作名, 状态置 1
  virtual void EndObject(Ogre::Entity*);  // vt[2] 停动作, 状态置 2
  virtual void StopObject(Ogre::Entity*);  // vt[3] 同 EndObject
  virtual void DelayStopObject(Ogre::Entity*, float);  // vt[4] 转发 StopObject
  virtual void UpdateData(float, Ogre::Entity*);  // vt[5] 空实现
  virtual void OnRestartObject(Ogre::Entity*, float);  // vt[9] 生命值低于 1/60 时重播
  virtual ~AnimOjbectMotion();  // vt[16..17] 0x00ecb060
};

// 32 位目标布局: 只有基类子对象(60 字节), 本类不加字段. 见 .cpp 断言.
#pragma pack(push, 1)
struct Ogre_AnimOjbectMotion_layout32
{
  unsigned char _pad_0000[60];  // vptr + ObjectMotion 全部字段
};
#pragma pack(pop)
}

#endif
