// class: Ogre::EventTriggerObjectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__EventTriggerObjectMotion.c (0x00ecc418..0x00ecc8d8).
// 虚表核对: 原库 _ZTVN4Ogre24EventTriggerObjectMotionE 原始 88 字节 = 8 + 20 槽:
//   0 InitObject 0x00ecc56c, 1 StartObject 0x00ecc418, 2 EndObject 0x00ecc420,
//   3 StopObject 0x00ecc438, 4 DelayStopObject 0x00ecc444, 5 UpdateData 0x00ecc51c,
//   9 OnRestartObject 0x00ecc450, 16..17 析构, 18/19 继承基类 —— 与声明逐槽吻合.
// 原库 32 位布局 sizeof = 0x48: 基类 ObjectMotion(0x3c) + 事件表三槽 0x3c/0x40/0x44.
// 事件表口径: 原库是裸 4 字节数组(begin/end/cap), 宿主用一个真实 std::vector 登记在
//   本文件的侧表里, 三个 4 字节槽只做镜像; 差分夹具没有侧表登记时按原库 4 字节槽数组
//   解释(元素零扩展成指针), 因此遍历类函数可与原库逐字节比较.
#ifndef CODEGEN_OGRE_EVENTTRIGGEROBJECTMOTION_H
#define CODEGEN_OGRE_EVENTTRIGGEROBJECTMOTION_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ObjectMotion.h"

namespace Ogre {

class Entity;

class MotionEventElementData;

class EventTriggerObjectMotion : public Ogre::ObjectMotion
{
public:
  EventTriggerObjectMotion();
  // ---- virtual functions, in vtable slot order ----
  virtual void InitObject(Ogre::Entity*);  // vt[0] 状态清 0 并把事件全部复位
  virtual void StartObject(Ogre::Entity*);  // vt[1] 状态置 1
  virtual void EndObject(Ogre::Entity*);  // vt[2] 用 LifeCtrl 的 +0x10 推进一次再置 2
  virtual void StopObject(Ogre::Entity*);  // vt[3] 转发 EndObject
  virtual void DelayStopObject(Ogre::Entity*, float);  // vt[4] 转发 EndObject
  virtual void UpdateData(float, Ogre::Entity*);  // vt[5] 到点的事件逐个触发
  virtual void OnRestartObject(Ogre::Entity*, float);  // vt[9] InitObject 后置 1
  virtual ~EventTriggerObjectMotion();  // vt[16..17] 0x00ecc5e8
  // ---- non-virtual member functions ----
  void Clear();  // 0x00ecc58c 释放全部事件并清空表(槽 end = begin)
  void LoadFromEventList(Ogre::MotionEventElementData*);  // 0x00ecc7b4 克隆事件表
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mEventsBegin;  // +0x3c 事件表起(4 字节槽, 镜像)
  unsigned int mEventsEnd;    // +0x40 事件表止(4 字节槽, 镜像)
  unsigned int mEventsCap;    // +0x44 事件表容量(4 字节槽, 镜像)
};

// 32 位目标布局: 基类子对象 60 字节 + 三槽.
#pragma pack(push, 1)
struct Ogre_EventTriggerObjectMotion_layout32
{
  unsigned char _pad_0000[60];  // vptr + ObjectMotion 全部字段
  unsigned int mEventsBegin;
  unsigned int mEventsEnd;
  unsigned int mEventsCap;
};
#pragma pack(pop)
}

#endif
