/* class: BTNodeFactory */
#include "gen/game/BTNodeFactory.h"
#include "game/BTNodeBase.h"

BTNodeFactory::BTNodeFactory()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

// ---- ~BTNodeFactory @ 00fbcd4c ----
BTNodeFactory::~BTNodeFactory()
{
  // 原库此处只写回虚表地址(+0x0)并调 BTFactory<BTNodeBase>::~BTFactory(); vptr 区按口径跳过,
  // 生成头未声明该基类, 析构链没有其他可写点.
  return;
}

int * BTNodeFactory::CreateNode(int, char const*)
{
  return 0;
}

// ---- DestroyNode @ 00fbcc08
void BTNodeFactory::DestroyNode(BTNodeBase* param_2)
{
  if (param_2 != nullptr) {
    param_2->Release();
    delete param_2;
  }
}

static_assert(sizeof(BTNodeFactory_layout32) == 28, "sizeof mismatch for BTNodeFactory");
static_assert(offsetof(BTNodeFactory_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BTNodeFactory_layout32, _pad_0004) == 4, "offset mismatch");
