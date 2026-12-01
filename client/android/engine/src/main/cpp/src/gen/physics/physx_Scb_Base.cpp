/* Scb::Base::destroy @ 0x012ec7c0 (60 字节) + NpDestroy @ 0x012d5bd8 (624 字节).
 * 汇编: 读控制状态 (mCtrlFlags >> 30);
 *   状态 3 (已排队删除) 或 状态 2 且场景的 "同步中" 字节 (Scene+0x12b1) 非 0
 *     -> 只置 bit29, 交给同步尾部统一删;
 *   其余状态 -> 尾调 NpDestroy(this).
 * NpDestroy 本体按控制类型 (bit24..27) 分 9 支, 选对应对象池释放并通知删除监听器:
 *   1,2 形状  3 刚体  4 关节化 link  5 静态  6 约束  7 关节化  8 关节  9 聚合.
 * 这里只落 Base 这一层; NpDestroy 是 gen/game/physx.cpp 的桩, 属 Np 批次. */
#include "gen/physics/physx_Scb_Base.h"

#include "gen/game/physx.h"
#include "gen/physics/physx_ptr_slot.h"

physx::Scb::Base::Base()
  : mScene(0), mCtrlFlags(0), mStream(0)
{
}

// ---- destroy @ 0x012ec7c0
void physx::Scb::Base::destroy()
{
  const unsigned int state = mCtrlFlags >> 30;
  if (state == 3u)
  {
    mCtrlFlags |= 0x20000000u;
    return;
  }
  if (state == 2u)
  {
    physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
    if (scene != 0)
    {
      const unsigned char* syncActive = reinterpret_cast<unsigned char const*>(scene) + 0x12b1;
      if (*syncActive != 0)
      {
        mCtrlFlags |= 0x20000000u;
        return;
      }
    }
  }
  physx::NpDestroy(*this);
}
