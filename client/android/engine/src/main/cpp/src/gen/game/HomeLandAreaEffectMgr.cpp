/* class: HomeLandAreaEffectMgr */
#include "gen/game/HomeLandAreaEffectMgr.h"
#include "gen/game/HomeLandAreaEffect.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include <cstring>
#include <new>

// ---- HomeLandAreaEffectMgr @ 0x00e2843c ----
HomeLandAreaEffectMgr::HomeLandAreaEffectMgr()
{
  /* +0x4 与 +0x54 各就地构造一个 HomeLandAreaEffect (原库尺寸 0x50), 二者首尾相接. */
  new (thAt<0x4>(this)) HomeLandAreaEffect();
  new (thAt<0x54>(this)) HomeLandAreaEffect();
}

// ---- ~HomeLandAreaEffectMgr @ 0x00e28484 ----
HomeLandAreaEffectMgr::~HomeLandAreaEffectMgr()
{
  /* 先解绑世界, 再逆序析构两段内嵌区域效果 (vptr 区按口径跳过). */
  SetWorld(0);
  thAt<0x54, HomeLandAreaEffect>(this)->~HomeLandAreaEffect();
  thAt<0x4, HomeLandAreaEffect>(this)->~HomeLandAreaEffect();
}

/* 深拷贝三指针向量到内嵌 effect 的 +0x8 向量槽 (元素平凡可拷贝). */
static void assignChunkListVec(gnustl_abi::Vec &dst, gnustl_abi::Vec const &src)
{
  if (&dst == &src) {
    return;
  }
  uint32_t const bytes = src.end - src.begin;
  uint32_t nb = 0;
  if (bytes != 0) {
    nb = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(::operator new(bytes)));
    ::memcpy(reinterpret_cast<void *>(static_cast<uintptr_t>(nb)),
             reinterpret_cast<void const *>(static_cast<uintptr_t>(src.begin)), bytes);
  }
  if (dst.begin != 0) {
    ::operator delete(reinterpret_cast<void *>(static_cast<uintptr_t>(dst.begin)));
  }
  dst.begin = nb;
  dst.end = nb + bytes;
  dst.cap = nb + bytes;
}

void HomeLandAreaEffectMgr::SetActiveAreaEffect(_cg_tmpl_std_vector_HomeChunkListInfo_std_allocator_HomeChunkListInfo_const const& list, CURVEFACEMTLTYPE curve, int arg3, int arg4)
{
  /* 0x00e284c4: 首段内嵌效果拷贝列表, 写入曲线/两个整型参数, 再 Refresh. */
  HomeLandAreaEffect *const eff = thAt<0x4, HomeLandAreaEffect>(this);
  assignChunkListVec(*reinterpret_cast<gnustl_abi::Vec *>(thAt<0x8>(eff)),
                     *reinterpret_cast<gnustl_abi::Vec const *>(&list));
  *thAt<0x14, uint32_t>(eff) = static_cast<uint32_t>(curve);
  *thAt<0x18, uint32_t>(eff) = static_cast<uint32_t>(arg4);
  *thAt<0x1c, uint32_t>(eff) = static_cast<uint32_t>(arg3);
  eff->Refresh();
}

void HomeLandAreaEffectMgr::SetDisactiveAreaEffect(_cg_tmpl_std_vector_HomeChunkListInfo_std_allocator_HomeChunkListInfo_const const& list, CURVEFACEMTLTYPE curve, int arg3, int arg4)
{
  /* 0x00e284e4: 第二段内嵌效果拷贝列表, 写入曲线/两个整型参数, 再 Refresh. */
  HomeLandAreaEffect *const eff = thAt<0x54, HomeLandAreaEffect>(this);
  assignChunkListVec(*reinterpret_cast<gnustl_abi::Vec *>(thAt<0x8>(eff)),
                     *reinterpret_cast<gnustl_abi::Vec const *>(&list));
  *thAt<0x14, uint32_t>(eff) = static_cast<uint32_t>(curve);
  *thAt<0x18, uint32_t>(eff) = static_cast<uint32_t>(arg4);
  *thAt<0x1c, uint32_t>(eff) = static_cast<uint32_t>(arg3);
  eff->Refresh();
}

// ---- SetWorld @ 0x00e2846c ----
void HomeLandAreaEffectMgr::SetWorld(World *world)
{
  /* 两段区域效果各自持有世界句柄, 一起换绑. */
  thAt<0x4, HomeLandAreaEffect>(this)->SetWorld(world);
  thAt<0x54, HomeLandAreaEffect>(this)->SetWorld(world);
}

static_assert(sizeof(HomeLandAreaEffectMgr_layout32) == 116, "sizeof mismatch for HomeLandAreaEffectMgr");
static_assert(offsetof(HomeLandAreaEffectMgr_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffectMgr_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffectMgr_layout32, _pad_0015) == 21, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffectMgr_layout32, _pad_0054) == 84, "offset mismatch");
static_assert(offsetof(HomeLandAreaEffectMgr_layout32, f0070_u32) == 112, "offset mismatch");
