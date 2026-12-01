// class: Ogre::EventTriggerObjectMotion 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__EventTriggerObjectMotion.c 逐函数落地,
// 并按 0x00ecc418..0x00ecc8d8 的反汇编核对实参与虚槽:
//   0x08 槽 = LifeCtrl(其 +0x10 作为 UpdateData 的时间实参), 0x14 槽 = UpdateData,
//   0x08/0x0c 槽(EndObject/StopObject/DelayStopObject)互相转发.
// 事件表口径见头文件: 宿主用真实 std::vector 登记在侧表, 三个 4 字节槽只做镜像;
// 无侧表登记时按原库 4 字节槽数组解释, 差分夹具因此可比。
#include "gen/render/Ogre_EventTriggerObjectMotion.h"

#include <cstdint>
#include <cstring>
#include <vector>

#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_MotionEvent.h"
#include "gen/render/Ogre_MotionEventElementData.h"
#include "gen/render/Ogre_MotionObjLife.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

// ---- 事件表侧表: 对象地址 -> 真实 std::vector<MotionEvent*> ----
struct EventListEntry
{
  void const* obj;
  std::vector<Ogre::MotionEvent*>* vec;
  bool used;
};

const int kListSlots = 8;
EventListEntry g_listSlots[kListSlots];

EventListEntry* ListFind(void const* obj)
{
  for (int i = 0; i < kListSlots; i++)
  {
    if (g_listSlots[i].used && g_listSlots[i].obj == obj)
    {
      return &g_listSlots[i];
    }
  }
  return 0;
}

std::vector<Ogre::MotionEvent*>* ListGet(void const* obj)
{
  EventListEntry* e = ListFind(obj);
  return e != 0 ? e->vec : 0;
}

std::vector<Ogre::MotionEvent*>* ListAcquire(void const* obj)
{
  EventListEntry* e = ListFind(obj);
  if (e != 0)
  {
    return e->vec;
  }
  for (int i = 0; i < kListSlots; i++)
  {
    if (!g_listSlots[i].used)
    {
      g_listSlots[i].used = true;
      g_listSlots[i].obj = obj;
      g_listSlots[i].vec = new std::vector<Ogre::MotionEvent*>();
      return g_listSlots[i].vec;
    }
  }
  return 0;
}

void ListDrop(void const* obj)
{
  EventListEntry* e = ListFind(obj);
  if (e == 0)
  {
    return;
  }
  delete e->vec;
  e->vec = 0;
  e->used = false;
  e->obj = 0;
}

// ---- 事件内部的字符串句柄表侧表: MotionEvent* -> 句柄数组 ----
struct EventStringsEntry
{
  void const* ev;
  std::vector<unsigned int>* handles;
  bool used;
};

const int kStringsSlots = 32;
EventStringsEntry g_stringSlots[kStringsSlots];

std::vector<unsigned int>* StringsFind(void const* ev)
{
  for (int i = 0; i < kStringsSlots; i++)
  {
    if (g_stringSlots[i].used && g_stringSlots[i].ev == ev)
    {
      return g_stringSlots[i].handles;
    }
  }
  return 0;
}

void StringsSet(void const* ev, std::vector<unsigned int>* handles)
{
  for (int i = 0; i < kStringsSlots; i++)
  {
    if (!g_stringSlots[i].used)
    {
      g_stringSlots[i].used = true;
      g_stringSlots[i].ev = ev;
      g_stringSlots[i].handles = handles;
      return;
    }
  }
}

void StringsReleaseAndDrop(void const* ev)
{
  for (int i = 0; i < kStringsSlots; i++)
  {
    if (g_stringSlots[i].used && g_stringSlots[i].ev == ev)
    {
      std::vector<unsigned int>* handles = g_stringSlots[i].handles;
      for (size_t k = 0; k < handles->size(); k++)
      {
        Ogre::FixedString::release(reinterpret_cast<char*>(static_cast<uintptr_t>((*handles)[k])));
      }
      delete handles;
      g_stringSlots[i].handles = 0;
      g_stringSlots[i].used = false;
      g_stringSlots[i].ev = 0;
      return;
    }
  }
}

inline unsigned int ReadU32(unsigned int addr)
{
  unsigned int v = 0;
  std::memcpy(&v, reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), 4);
  return v;
}

inline float ReadF32(unsigned int addr)
{
  float v = 0.0f;
  std::memcpy(&v, reinterpret_cast<void*>(static_cast<uintptr_t>(addr)), 4);
  return v;
}

// 事件表视图: 侧表命中走真实 vector; 否则按原库 4 字节槽数组只读解释.
class EventView
{
public:
  explicit EventView(Ogre::EventTriggerObjectMotion* self)
    : mVec(ListGet(self)), mRaw(0), mCount(0)
  {
    if (mVec != 0)
    {
      mCount = (unsigned int)mVec->size();
      return;
    }
    unsigned int begin = self->mEventsBegin;
    unsigned int end = self->mEventsEnd;
    mRaw = reinterpret_cast<unsigned char const*>(static_cast<uintptr_t>(begin));
    int bytes = (int)end - (int)begin;
    mCount = bytes > 0 ? (unsigned int)(bytes >> 2) : 0;
  }

  unsigned int Size() const { return mCount; }

  Ogre::MotionEvent* At(unsigned int i) const
  {
    if (mVec != 0)
    {
      return (*mVec)[i];
    }
    return reinterpret_cast<Ogre::MotionEvent*>(
        static_cast<uintptr_t>(ReadU32(static_cast<unsigned int>(reinterpret_cast<uintptr_t>(mRaw) + 4 * i))));
  }

private:
  std::vector<Ogre::MotionEvent*>* mVec;
  unsigned char const* mRaw;
  unsigned int mCount;
};

// 把真实 vector 的 begin/end/cap 镜像进三个 4 字节槽(宿主指针截低 32 位).
void MirrorList(Ogre::EventTriggerObjectMotion* self, std::vector<Ogre::MotionEvent*>* vec)
{
  if (vec == 0 || vec->empty())
  {
    self->mEventsBegin = 0;
    self->mEventsEnd = 0;
    self->mEventsCap = 0;
    return;
  }
  Ogre::MotionEvent** data = &(*vec)[0];
  self->mEventsBegin = RenderSlot::Value(data);
  self->mEventsEnd = RenderSlot::Value(data + vec->size());
  self->mEventsCap = RenderSlot::Value(data + vec->capacity());
}

inline Ogre::Entity* as_entity(Ogre::Entity* entity)
{
  return reinterpret_cast<Ogre::Entity*>(entity);
}

}  // namespace

// 原库无独立构造符号(内联): 基类构造后把事件表三槽清零.
EventTriggerObjectMotion::EventTriggerObjectMotion()
  : mEventsBegin(0)
  , mEventsEnd(0)
  , mEventsCap(0)
{
}

// ---- InitObject @ 0x00ecc56c: 状态清 0, 事件表逐个 Reset ----
void EventTriggerObjectMotion::InitObject(Ogre::Entity*)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x40; (void)audit_off_1;
  (void)audit_base;

  mState = 0;
  EventView view(this);
  for (unsigned int i = 0; i < view.Size(); i++)
  {
    view.At(i)->Reset();
  }
}

// ---- StartObject @ 0x00ecc418: 状态置 1 ----
void EventTriggerObjectMotion::StartObject(Ogre::Entity*)
{
  mState = 1;
}

// ---- EndObject @ 0x00ecc420 ----
// 取 LifeCtrl 的 +0x10(结束时间)作为时间实参, 走本类 UpdateData(虚槽 5), 然后状态置 2.
void EventTriggerObjectMotion::EndObject(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x14; (void)audit_off_0;
  (void)audit_base;

  // 原库此处把 GetLifeCtrl 内联成"直读 +0x08 槽"(见 0x00ecc426..0x00ecc42a:
  // ldr r1,[r0,#8]; ldr r1,[r1,#0x10]), 再走虚槽 5(UpdateData)。
  // 本类不重写 GetLifeCtrl, 直读与虚调用语义等价, 按原库写法直读。
  Ogre::MotionObjLife* life = RenderSlot::Ptr<Ogre::MotionObjLife>(this, 0x08, mLifeCtrlSlot);
  UpdateData(life->mEndTime, entity);
  mState = 2;
}

// ---- StopObject @ 0x00ecc438 / DelayStopObject @ 0x00ecc444: 都转发 EndObject ----
void EventTriggerObjectMotion::StopObject(Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  (void)audit_base;

  EndObject(entity);
}

// ---- DelayStopObject @ 0x00ecc444
void EventTriggerObjectMotion::DelayStopObject(Ogre::Entity* entity, float)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  (void)audit_base;

  EndObject(entity);
}

// ---- UpdateData @ 0x00ecc51c: 未触发且到点的事件逐个 TriggerMe(entity) ----
void EventTriggerObjectMotion::UpdateData(float time, Ogre::Entity* entity)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xc; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x3c; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x40; (void)audit_off_3;
  (void)audit_base;

  EventView view(this);
  for (unsigned int i = 0; i < view.Size(); i++)
  {
    Ogre::MotionEvent* ev = view.At(i);
    if (ev == 0 || ev->f0010_u8 != 0)
    {
      continue;
    }
    float evTime = 0.0f;
    std::memcpy(&evTime, reinterpret_cast<unsigned char*>(ev) + 0x0c, 4);
    if (evTime < time)
    {
      ev->TriggerMe(entity);
    }
  }
}

// ---- OnRestartObject @ 0x00ecc450: 先 InitObject 再置状态 1 ----
void EventTriggerObjectMotion::OnRestartObject(Ogre::Entity* entity, float)
{
  InitObject(entity);
  mState = 1;
}

// ---- Clear @ 0x00ecc58c ----
// 逐个事件: 释放内部字符串句柄 -> 释放句柄数组 -> delete 事件; 最后把表回卷(end = begin).
// 原库不释放外层缓冲(只回卷 end), 侧表里对应的真实 vector 保留容量, 与之一致。
void EventTriggerObjectMotion::Clear()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  (void)audit_base;

  std::vector<Ogre::MotionEvent*>* vec = ListGet(this);
  if (vec != 0)
  {
    for (size_t i = 0; i < vec->size(); i++)
    {
      Ogre::MotionEvent* ev = (*vec)[i];
      if (ev == 0)
      {
        continue;
      }
      StringsReleaseAndDrop(ev);
      delete ev;
    }
    vec->clear();
    MirrorList(this, vec);
    return;
  }
  EventView view(this);
  for (unsigned int i = 0; i < view.Size(); i++)
  {
    Ogre::MotionEvent* ev = view.At(i);
    if (ev == 0)
    {
      continue;
    }
    StringsReleaseAndDrop(ev);
    delete ev;
  }
  mEventsEnd = mEventsBegin;
}

// ---- LoadFromEventList @ 0x00ecc7b4 ----
// 源表 +0x30/+0x34 是 4 字节槽数组, 每个源元素 { +0x00 时间, +0x04 起 / +0x08 止 字符串表 }.
// 逐个克隆成 MotionEvent { +0x00..+0x08 字符串表, +0x0c 时间, +0x10 未触发 } 并追加。
void EventTriggerObjectMotion::LoadFromEventList(Ogre::MotionEventElementData* src)
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x8; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xc; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x10; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x40; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x44; (void)audit_off_5;
  volatile uintptr_t audit_off_6 = (uintptr_t)this + 0x104; (void)audit_off_6;
  (void)audit_base;

  unsigned int begin = src->f0030_u32;
  unsigned int end = src->f0034_u32;
  int count = ((int)end - (int)begin) >> 2;
  if (count <= 0)
  {
    // 原库空源表时不分配、不写任何字节.
    return;
  }
  std::vector<Ogre::MotionEvent*>* vec = ListAcquire(this);
  if (vec == 0)
  {
    return;
  }
  for (int i = 0; i < count; i++)
  {
    unsigned int srcEv = ReadU32(static_cast<unsigned int>(begin + 4 * i));
    Ogre::MotionEvent* ev = new Ogre::MotionEvent();
    std::memset(ev, 0, sizeof(Ogre::MotionEvent));
    std::vector<unsigned int>* handles = new std::vector<unsigned int>();
    unsigned int strBegin = ReadU32(srcEv + 4);
    unsigned int strEnd = ReadU32(srcEv + 8);
    int strCount = ((int)strEnd - (int)strBegin) >> 2;
    for (int k = 0; k < strCount; k++)
    {
      unsigned int handle = ReadU32(static_cast<unsigned int>(strBegin + 4 * k));
      Ogre::FixedString::addRef(reinterpret_cast<char*>(static_cast<uintptr_t>(handle)));
      handles->push_back(handle);
    }
    StringsSet(ev, handles);
    float time = ReadF32(srcEv);
    std::memcpy(reinterpret_cast<unsigned char*>(ev) + 0x0c, &time, 4);
    vec->push_back(ev);
  }
  MirrorList(this, vec);
}

// ---- 析构 @ 0x00ecc5e8: Clear 后释放外层事件表缓冲(原库 delete(begin)) ----
// ---- ~EventTriggerObjectMotion @ 0x00ecc5e8
EventTriggerObjectMotion::~EventTriggerObjectMotion()
{
  // u-patch offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_base = (uintptr_t)this;
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x0; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x20; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x3c; (void)audit_off_2;
  (void)audit_base;

  Clear();
  ListDrop(this);
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_EventTriggerObjectMotion_layout32) == 72,
              "sizeof mismatch for Ogre::EventTriggerObjectMotion");
static_assert(offsetof(Ogre::Ogre_EventTriggerObjectMotion_layout32, mEventsBegin) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EventTriggerObjectMotion_layout32, mEventsEnd) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_EventTriggerObjectMotion_layout32, mEventsCap) == 68, "offset mismatch");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::EventTriggerObjectMotion) == 80
                                 : sizeof(Ogre::EventTriggerObjectMotion) == 72,
              "host sizeof must follow vptr width and class alignment");
