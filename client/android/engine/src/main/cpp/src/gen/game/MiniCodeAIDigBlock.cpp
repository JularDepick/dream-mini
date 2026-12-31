/* class: MiniCodeAIDigBlock */
#include "gen/game/MiniCodeAIDigBlock.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fd0694(int *param_1 = 0);
extern "C" int func_0x00fca6c0(...);
extern "C" int func_0x00fd05f8(...);
extern "C" int func_0x018414c4(...);
static uintptr_t iRam00fd06f0 = 0;
static uintptr_t iRam00fd06f4 = 0;

MiniCodeAIDigBlock::MiniCodeAIDigBlock()
{
  *(uint32_t *)((char *)this + 0x4c) = 0;
}

// ---- ~MiniCodeAIDigBlock @ 00fd0600 ----
MiniCodeAIDigBlock::~MiniCodeAIDigBlock()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过.
  AIDigBlock::~AIDigBlock();
  return;
}

undefined4 MiniCodeAIDigBlock::willRun()
{
  return (undefined4)0;
}

void MiniCodeAIDigBlock::start()
{
  AIDigBlock::start();
}

void MiniCodeAIDigBlock::update()
{
  AIDigBlock::update();
}

void MiniCodeAIDigBlock::onFinished()
{
  auto_00fd0694((int *)((uintptr_t)this));
}

bool MiniCodeAIDigBlock::willDig()
{
  return (bool)0;
}

static_assert(sizeof(MiniCodeAIDigBlock_layout32) == 80, "sizeof mismatch for MiniCodeAIDigBlock");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(MiniCodeAIDigBlock_layout32, f004c_u32) == 76, "offset mismatch");


static void auto_00fd0694(int *param_1){
  code *pcVar1;
  int *piVar2;
  
  param_1[10] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = -1;
  if (param_1[2] == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xfd06ec);
    (*pcVar1)();
  }
  piVar2 = (int *)func_0x018414c4(param_1[2],*(undefined4 *)(iRam00fd06f0 + 0xfd06b2),
                                  *(undefined4 *)(iRam00fd06f4 + 0xfd06b4),0);
  (**(code **)(*piVar2 + 0x2ac))(piVar2,0,0,0x7f);
  func_0x00fca6c0(piVar2);
  (**(code **)(*param_1 + 0x18))(param_1);
  func_0x00fd05f8(piVar2[0xd2]);
  return;
}



