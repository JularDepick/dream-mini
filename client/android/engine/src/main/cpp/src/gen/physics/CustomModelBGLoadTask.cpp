/* class: CustomModelBGLoadTask */
#include "gen/physics/CustomModelBGLoadTask.h"
#include "gen/th_abi.h"
#include "gen/game/CustomModelMgr.h"
#include "ogre/core/OgreSingleton.h"

CustomModelBGLoadTask::CustomModelBGLoadTask()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint8_t *)((char *)this + 0x28) = 0;
  *(uint8_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x3c) = 0;
}

CustomModelBGLoadTask::~CustomModelBGLoadTask()
{
}

void CustomModelBGLoadTask::run()
{
  Task::run();
}

// ---- onComplete @ 0x00733364 ----
void CustomModelBGLoadTask::onComplete()
{
  /* 原库先看 +0x28 的字节与 +0x2c 的对象: 字节为 0 且对象非空时经该对象虚表 vt[1]
     (+0x04) 释放它并把 +0x2c 清零, 同时把局部指针置 0; 随后取 CustomModelMgr 单例,
     把 +0x08/+0x0c 拼成的 64 位值、+0x18 的整数、+0x1c 的串槽、+0x20/+0x24 两个整数、
     +0x14 的串槽、上述对象指针、+0x30 的布尔位和 +0x34 的 function 槽交给
     onLoadCustomModel. 原库另在首个整型寄存器里带了一份 +0x30 的字节, 该槽不在被调方
     形参序列上, 属于编译器留下的死槽. */
  uint32_t* const modelSlot = thAt<0x2c, uint32_t>(this);
  uint32_t model = *modelSlot;
  if (*thAt<0x28, uint8_t>(this) == 0 && model != 0) {
    void (*const release)(void*) = reinterpret_cast<void (*)(void*)>(
        *(uintptr_t*)(*(uintptr_t*)(uintptr_t)model + thVSlot<0x04>()));
    release(reinterpret_cast<void*>(static_cast<uintptr_t>(model)));
    *modelSlot = 0;
    model = 0;
  }
  uint64_t const id = static_cast<uint64_t>(*thAt<0x8, uint32_t>(this)) |
                      (static_cast<uint64_t>(*thAt<0xc, uint32_t>(this)) << 32);
  Ogre::Singleton<CustomModelMgr>::ms_Singleton->onLoadCustomModel(
      static_cast<long long>(id),
      static_cast<int>(*thAt<0x18, uint32_t>(this)),
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*>(
          thAt<0x1c, uint32_t>(this)),
      static_cast<int>(*thAt<0x20, uint32_t>(this)),
      static_cast<int>(*thAt<0x24, uint32_t>(this)),
      *reinterpret_cast<_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char*>(
          thAt<0x14, uint32_t>(this)),
      reinterpret_cast<CustomModel*>(static_cast<uintptr_t>(model)),
      *thAt<0x30, uint8_t>(this) != 0,
      *reinterpret_cast<
          _cg_tmpl_std_tr1_function_void_std_basic_string_char_std_char_traits_char_std_allocator_char*>(
          thAt<0x34, uint32_t>(this)));
}

static_assert(sizeof(CustomModelBGLoadTask_layout32) == 64, "sizeof mismatch for CustomModelBGLoadTask");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f002c_ptr) == 44, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f0030_u8) == 48, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0007) == 7, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0029) == 41, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0031) == 49, "offset mismatch");
static_assert(offsetof(CustomModelBGLoadTask_layout32, _pad_0034) == 52, "offset mismatch");
