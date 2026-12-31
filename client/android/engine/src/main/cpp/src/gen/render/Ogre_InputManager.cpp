/* class: Ogre::InputManager */
#include "gen/render/Ogre_InputManager.h"
extern "C" int stub_func_0x0187157c(...);
#include "gen/render/render_ptr_slot.h"
#include "gen/gnustl_abi.h"
#include <cstring>
#include <strings.h>
#include <cstdio>
#include <cstdlib>
#include <cmath>
#include <new>
// 原库 0x00642430 为 PLT strlen; 解析自 temp/r34plt/PLT.tsv.
template <typename A> static inline size_t r53_strlen(A s) { return ::strlen((char const *)(uintptr_t)s); }

// 无法解析到具体类的跨类调用: 文件内空实现, 避免链接期未定义符号.

Ogre::InputManager::InputManager()
{
}

Ogre::InputManager::~InputManager()
{
}

// ---- Dispatch @ 0x00ecfd98
void Ogre::InputManager::Dispatch()
{
  return;
}

uint Ogre::InputManager::IsPointIn(int, int)
{
  return (uint)0;
}

void Ogre::InputManager::RegisterInputHandler(Ogre::InputHandler*)
{
}

void Ogre::InputManager::UnregisterInputHandler(Ogre::InputHandler*)
{
}

void Ogre::InputManager::enableIME(bool, int, int)
{
}

undefined4 Ogre::InputManager::findTouchObjById(int p1)
{
  // 0x00ecfc84 (Thumb 直读): 非多态类, this+0x6c 是红黑树头, 根 = 头 + 4.
  // 标准 lower_bound 下降: 节点键槽 +0x10 与形参比较, 键 < 形参走右(+0xc), 否则记 y 走左(+8).
  // 落定后 y 若仍是树头返回 0; 再比较一次键, 键 > 形参返回 0, 否则返回节点 +0x14 的值.
  uint32_t header = (uint32_t)(uintptr_t)this + 0x6cu;
  uint32_t x = *(uint32_t *)(uintptr_t)(header + 4u);
  uint32_t y = header;
  while (x != 0) {
    if (*(int32_t *)(uintptr_t)(x + 0x10u) < p1) {
      x = *(uint32_t *)(uintptr_t)(x + 0xcu);
    }
    else {
      y = x;
      x = *(uint32_t *)(uintptr_t)(x + 8u);
    }
  }
  if (y == header) {
    return (undefined4)0;
  }
  if (*(int32_t *)(uintptr_t)(y + 0x10u) > p1) {
    return (undefined4)0;
  }
  return (undefined4)(*(uint32_t *)(uintptr_t)(y + 0x14u));
}

// ---- getCursorPos @ 0x00ecfa68
void Ogre::InputManager::getCursorPos(int& x, int& y)
{
  // movs r3,#0x64 / rsbs r3,r3,#0 => -100, 分别写进两个引用.
  x = -100;
  y = -100;
}

// ---- getInitialInput @ 0x00ecff1c
undefined4 Ogre::InputManager::getInitialInput()
{
  return this->f0080_u32;
}

// ---- getTouchObjCount @ 0x00ecfb44
undefined4 Ogre::InputManager::getTouchObjCount()
{
  return this->f007c_u32;
}

void Ogre::InputManager::getTouchObjPos(_cg_tmpl_std_vector_Ogre_TouchObjectPos_std_allocator_Ogre_TouchObjectPos)
{
}

void Ogre::InputManager::handleEvent(Ogre::InputEvent const&)
{
}

// ---- isFocus @ 0x00ecfdd0
undefined1 Ogre::InputManager::isFocus()
{
  return this->f004d_u8;
}

// ---- lockFPSMouse @ 0x00ecfb64
void Ogre::InputManager::lockFPSMouse(bool enable)
{
  this->f0051_u8 = enable ? 1 : 0;
}

void Ogre::InputManager::onChar(char const*, int)
{
}

void Ogre::InputManager::onGainFocus()
{
}

void Ogre::InputManager::onLostFocus()
{
}

// ---- onTouchCancelled @ 0x00ed0708
void Ogre::InputManager::onTouchCancelled(int id, int* xs, float* xp, float* yp)
{
  this->touchEventDeal(0x16, id, xs, xp, yp);
}

// ---- onTouchMoved @ 0x00ed06ec
void Ogre::InputManager::onTouchMoved(int id, int* xs, float* xp, float* yp)
{
  this->touchEventDeal(0x15, id, xs, xp, yp);
}

// ---- onTouchPressed @ 0x00ed06b4
void Ogre::InputManager::onTouchPressed(int id, int* xs, float* xp, float* yp)
{
  this->touchEventDeal(0x13, id, xs, xp, yp);
}

// ---- onTouchReleased @ 0x00ed06d0
void Ogre::InputManager::onTouchReleased(int id, int* xs, float* xp, float* yp)
{
  this->touchEventDeal(0x14, id, xs, xp, yp);
}

// ---- setCursorPos @ 0x00ecfa64
void Ogre::InputManager::setCursorPos(int, int)
{
  return;
}

// ---- setFilterMouseLeft @ 0x00ecfb48
void Ogre::InputManager::setFilterMouseLeft(bool enable)
{
  this->f0052_u8 = enable ? 1 : 0;
}

// ---- setFilterMouseLeftUp @ 0x00ecfb58
void Ogre::InputManager::setFilterMouseLeftUp(bool enable)
{
  this->f0053_u8 = enable ? 1 : 0;
}

// ---- setFilterMouseMove @ 0x00ecfb50
void Ogre::InputManager::setFilterMouseMove(bool enable)
{
  this->f0054_u8 = enable ? 1 : 0;
}

// ---- setHWnd @ 0x00ecfb60
void Ogre::InputManager::setHWnd(void* wnd)
{
  // 原库 str r1,[r0,#0x64]: 4 字节指针槽, 64 位宿主走侧表.
  this->f0064_u32 = Ogre::RenderSlot::Put(this, 0x64, wnd);
}

// ---- setInitialInput @ 0x00ecff00 ----
void Ogre::InputManager::setInitialInput(char const* input)
{
  // 原库: uVar1 = func_0x00642430(input); func_0x0187157c(this+0x80,input,uVar1).
  uintptr_t in = (uintptr_t)input;
  uintptr_t uVar1 = r53_strlen(in);
  // 原库 0x187157c = std::string::assign(char const*, size_type); InputManager 非多态, 裸偏移即宿主偏移.
  gnustl_abi::assign_range(*(uint32_t *)((char *)this + 0x80), (char const *)(uintptr_t)in, uVar1);
}

void Ogre::InputManager::touchEventDeal(int, int, int*, float*, float*)
{
}

static_assert(sizeof(Ogre::Ogre_InputManager_layout32) == 132, "sizeof mismatch for Ogre::InputManager");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0030_ptr) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f004c_u8) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f004d_u8) == 77, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0051_u8) == 81, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0052_u8) == 82, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0053_u8) == 83, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0054_u8) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0060_ptr) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_InputManager_layout32, f0080_u32) == 128, "offset mismatch");
