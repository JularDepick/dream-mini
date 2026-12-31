/* class: SeqMustAnimDesc */
#include "gen/game/SeqMustAnimDesc.h"
#include "gen/gnustl_abi.h"

SeqMustAnimDesc::SeqMustAnimDesc()
{
}

void SeqMustAnimDesc::addAnimId(int id, float f)
{
  /* +0x04/+0x08/+0x0c 为 int id 向量, +0x10/+0x14/+0x18 为 float 向量, 各自尾插. */
  gnustl_abi::Vec &ids = *reinterpret_cast<gnustl_abi::Vec *>(reinterpret_cast<uintptr_t>(this) + 0x04);
  gnustl_abi::Vec &vals = *reinterpret_cast<gnustl_abi::Vec *>(reinterpret_cast<uintptr_t>(this) + 0x10);
  uint32_t const ia = gnustl_abi::vec_push_slot(ids, 4);
  *reinterpret_cast<int *>(ia) = id;
  uint32_t const ib = gnustl_abi::vec_push_slot(vals, 4);
  *reinterpret_cast<float *>(ib) = f;
}

static_assert(sizeof(SeqMustAnimDesc_layout32) == 28, "sizeof mismatch for SeqMustAnimDesc");
static_assert(offsetof(SeqMustAnimDesc_layout32, f0008_ptr) == 8, "offset mismatch");
static_assert(offsetof(SeqMustAnimDesc_layout32, f000c_ptr) == 12, "offset mismatch");
static_assert(offsetof(SeqMustAnimDesc_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(SeqMustAnimDesc_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(SeqMustAnimDesc_layout32, f0018_ptr) == 24, "offset mismatch");
