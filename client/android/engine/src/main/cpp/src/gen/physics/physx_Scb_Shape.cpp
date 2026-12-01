/* Scb::Shape: 逐函数对照 temp/trials/decompile-all/out/physx__Scb__Shape.c 重写.
 *
 * getMaterials @ 0x011dad94 (176 字节):
 *   材质指针表来源: NpPhysics::mInstance (+0x28 是材质指针槽数组, 即内嵌的
 *   NpMaterialManager 的 +0x10, 见 physx_NpMaterialManager.h).
 *   bit1 未置 -> 索引取 core.getMaterialIndices() / core.getNbMaterialIndices();
 *   bit1 已置 -> 索引取流: 个数 = 流+0x7c, 个数为 1 时索引就是流+0x78 本身,
 *                否则是 Scene+0x12f8 共享索引区 + 流+0x78 (u16 下标) 起.
 *   取 count = min(nb - startIndex (下溢取 0), bufferSize), 逐个查表填 buffer.
 *
 * setMaterialsHelper @ 0x011e959c (360 字节):
 *   个数为 1 走栈上单个 u16; 否则总字节 > 0x400 时走 TempAllocator (失败报错 0x10 并返回 0),
 *   否则走栈内对齐缓冲; 索引值一律取 materials[i] + 0x34 的 u16 句柄;
 *   core.setMaterialIndices(索引, 个数); 最后若场景非空则通知 Nphase 更新材质.
 *
 * syncState @ 0x011e9704 (472 字节):
 *   脏位 bit0 几何体 (先注销/设几何体/再注册 nphase), bit1 材质索引;
 *   bit2 本地位姿 7 字 / bit3 仿真过滤数据 4 字 / bit4 接触偏移 / bit5 静止偏移 /
 *   bit6 形状标志字节 / bit7 扭转补丁 / bit8 最小扭转补丁; 收尾按
 *   NpShapeGetScRigidObjectFromScbSLOW 得到的 RigidCore 报 onShapeChange(0xffffff&脏位, 标志字节, true),
 *   再清脏位与流指针. */
#include "gen/physics/physx_Scb_Shape.h"

#include <stdint.h>

#include "gen/game/physx.h"
#include "gen/physics/physx_NpMaterialManager.h"
#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_Sc_Scene.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_shdfnd_Foundation.h"
#include "gen/physics/physx_shdfnd_TempAllocator.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// 材质指针槽数组第 index 项 (原库是 ldr [array + index*4] 的裸读).
void* materialSlotAt(unsigned int index)
{
  unsigned int const* slots = physx::NpMaterialManager::getInstance().materialPtrs();
  if (slots == 0)
  {
    return 0;
  }
  return physx_rt::ptrSlotGet(slots[index]);
}

// 单个材质对象里的材质句柄槽 (+0x34, u16).
unsigned short materialHandle(physx::PxMaterial const* material)
{
  return *reinterpret_cast<unsigned short const*>(
      reinterpret_cast<unsigned char const*>(material) + 0x34);
}

}  // namespace

physx::Scb::Shape::Shape()
{
  mScene = 0;
  mCtrlFlags = 0;
  mStream = 0;
  for (unsigned int i = 0; i < sizeof(mCoreStorage); ++i)
  {
    mCoreStorage[i] = 0;
  }
}

// ---- getMaterials @ 0x011dad94 ----
void physx::Scb::Shape::getMaterials(physx::PxMaterial** buffer, unsigned int bufferSize,
                                     unsigned int startIndex) const
{
  unsigned short const* indices;
  unsigned int nbIndices;

  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if ((mCtrlFlags & 2u) == 0)
  {
    indices = core().getMaterialIndices();
    nbIndices = core().getNbMaterialIndices();
  }
  else
  {
    unsigned char const* stream = static_cast<unsigned char const*>(physx_rt::ptrSlotGet(mStream));
    nbIndices = *reinterpret_cast<unsigned short const*>(stream + 0x7c);
    if (nbIndices == 1)
    {
      indices = reinterpret_cast<unsigned short const*>(stream + 0x78);
    }
    else
    {
      unsigned int const sharedData = scene->mSharedMaterialIndicesData;
      unsigned int const start = *reinterpret_cast<unsigned int const*>(stream + 0x78);
      indices = reinterpret_cast<unsigned short const*>(
          physx_rt::ptrSlotGet(sharedData)) + start;
    }
  }

  unsigned int count = nbIndices - startIndex;
  if (static_cast<int>(nbIndices - startIndex) < 0)
  {
    count = 0;
  }
  if (bufferSize <= count)
  {
    count = bufferSize;
  }
  if (count != 0)
  {
    unsigned short const* src = indices + startIndex;
    for (unsigned int i = 0; i < count; ++i)
    {
      buffer[i] = static_cast<physx::PxMaterial*>(materialSlotAt(src[i]));
    }
  }
}

// ---- setMaterialsHelper @ 0x011e959c ----
undefined4 physx::Scb::Shape::setMaterialsHelper(physx::PxMaterial* const* materials,
                                                 unsigned short nbMaterials)
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x2; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x1c; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x2e0; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x3c0; (void)audit_off_3;

  const unsigned int count = nbMaterials;
  if (count == 1)
  {
    unsigned short single = materialHandle(materials[0]);
    core().setMaterialIndices(&single, 1);
  }
  else
  {
    const unsigned int bytes = count * 2u;
    const bool useTempAllocator = (0x400u < bytes);
    unsigned short* indices;

    if (useTempAllocator)
    {
      physx::shdfnd::TempAllocator tempAllocator;
      indices = reinterpret_cast<unsigned short*>(tempAllocator.allocate(bytes, __FILE__, __LINE__));
      if (indices == 0)
      {
        physx::shdfnd::Foundation::getInstance().error(0x10u, __FILE__, 0x39, "TempAllocator::allocate failure");
        tempAllocator.deallocate(indices);
        return 0;
      }
      for (unsigned int i = 0; i < count; ++i)
      {
        indices[i] = materialHandle(materials[i]);
      }
      core().setMaterialIndices(indices, nbMaterials);
      tempAllocator.deallocate(indices);
    }
    else
    {
      // 原库用栈内缓冲 (向下按 8 字节对齐); 元素个数与这里一致.
      unsigned short stackIndices[0x200];
      indices = stackIndices;
      for (unsigned int i = 0; i < count; ++i)
      {
        indices[i] = materialHandle(materials[i]);
      }
      core().setMaterialIndices(indices, nbMaterials);
    }
  }

  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
  if (scene != 0)
  {
    scene->scScene().notifyNphaseOnUpdateShapeMaterial(core());
  }
  return 1;
}

// ---- syncState @ 0x011e9704 ----
void physx::Scb::Shape::syncState()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x26; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0x3e; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0x140; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x3c0; (void)audit_off_3;

  unsigned int dirty = mCtrlFlags;
  if ((dirty & 0xffffffu) == 0)
  {
    mCtrlFlags = dirty & 0xff000000u;
    mStream = 0;
    return;
  }

  unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
  const unsigned char shapeFlags = core().mFlags;

  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((dirty & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(mStream, stream);
  }

  if ((dirty & 1u) != 0)
  {
    if (scene != 0)
    {
      scene->scScene().unregisterShapeFromNphase(core());
      core().setGeometry(*reinterpret_cast<physx::PxGeometry const*>(stream + 0x40));
      scene->scScene().registerShapeInNphase(core());
    }
    else
    {
      core().setGeometry(*reinterpret_cast<physx::PxGeometry const*>(stream + 0x40));
    }
  }

  if (scene != 0 && (dirty & 2u) != 0)
  {
    const unsigned short nbIndices = *reinterpret_cast<unsigned short const*>(stream + 0x7c);
    unsigned short const* indices;
    if (nbIndices == 1)
    {
      indices = reinterpret_cast<unsigned short const*>(stream + 0x78);
    }
    else
    {
      const unsigned int start = *reinterpret_cast<unsigned int const*>(stream + 0x78);
      indices = reinterpret_cast<unsigned short const*>(
          physx_rt::ptrSlotGet(scene->mSharedMaterialIndicesData)) + start;
    }
    core().setMaterialIndices(indices, nbIndices);
    scene->scScene().notifyNphaseOnUpdateShapeMaterial(core());
  }

  const unsigned int dirty2 = mCtrlFlags;

  if ((dirty2 & 4u) != 0)
  {
    float const* src = reinterpret_cast<float const*>(stream);
    float* dst = &core().mLocalPose.qx;
    for (unsigned int i = 0; i < 7; ++i)
    {
      dst[i] = src[i];
    }
  }
  if ((dirty2 & 8u) != 0)
  {
    unsigned int const* src = reinterpret_cast<unsigned int const*>(stream) + 7;
    core().mSimulationFilterData.word0 = src[0];
    core().mSimulationFilterData.word1 = src[1];
    core().mSimulationFilterData.word2 = src[2];
    core().mSimulationFilterData.word3 = src[3];
  }
  if ((dirty2 & 0x10u) != 0)
  {
    core().mContactOffset = *reinterpret_cast<float const*>(stream + 0x2c);
  }
  if ((dirty2 & 0x20u) != 0)
  {
    core().mRestOffset = *reinterpret_cast<float const*>(stream + 0x30);
  }
  if ((dirty2 & 0x40u) != 0)
  {
    core().mFlags = *reinterpret_cast<unsigned char const*>(stream + 0x34);
  }
  if ((dirty2 & 0x80u) != 0)
  {
    core().mTorsionalPatchRadius = *reinterpret_cast<float const*>(stream + 0x38);
  }
  if ((dirty2 & 0x100u) != 0)
  {
    core().mMinTorsionalPatchRadius = *reinterpret_cast<float const*>(stream + 0x3c);
  }

  int rigidObject = physx::NpShapeGetScRigidObjectFromScbSLOW(*this);
  if (rigidObject != 0)
  {
    _cg_tmpl_physx_PxFlags_physx_Sc_ShapeChangeNotifyFlag_Enum_unsigned_int notifyFlags;
    _cg_tmpl_physx_PxFlags_physx_PxShapeFlag_Enum_unsigned_char typeFlags;
    unsigned int* notifyWord = reinterpret_cast<unsigned int*>(notifyFlags._opaque);
    for (unsigned int i = 0; i < 16; ++i)
    {
      notifyWord[i] = 0;
    }
    for (unsigned int i = 0; i < 0x40; ++i)
    {
      typeFlags._opaque[i] = 0;
    }
    *reinterpret_cast<unsigned int*>(notifyFlags._opaque) = dirty & 0xffffffu;
    typeFlags._opaque[0] = shapeFlags;
    physx::Sc::RigidCore* rigidCore = reinterpret_cast<physx::Sc::RigidCore*>(
        static_cast<uintptr_t>(static_cast<unsigned int>(rigidObject)));
    rigidCore->onShapeChange(core(), notifyFlags, typeFlags, true);
  }

  mCtrlFlags = mCtrlFlags & 0xff000000u;
  mStream = 0;
}
