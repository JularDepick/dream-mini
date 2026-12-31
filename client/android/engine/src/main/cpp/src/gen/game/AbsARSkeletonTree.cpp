/* namespace: AbsARSkeletonTree */
#include "gen/game/AbsARSkeletonTree.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/game/ARBoneNode.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_SkeletonData.h"
#include "gen/render/Ogre_Quaternion.h"
#include <cstring>
#include <map>
#include <vector>
#include "stubs.h"
// AUTO_COMPAT2_DEFS
static uintptr_t DataAbort = 0;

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
static char auto_00fb3f0c(int *param_1 = 0, int *param_2 = 0, undefined4 *param_3 = 0, int *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x00775eec(...);
extern "C" int func_0x00e597c0(...);
extern "C" int func_0x00ea7150(...);
extern "C" int func_0x00f88b5c(...);
extern "C" int func_0x00fb1ea0(...);
extern "C" int func_0x00fb1f78(...);
extern "C" int func_0x00fb273c(...);
extern "C" int func_0x00fb2870(...);
extern "C" int func_0x00fb315c(...);
extern "C" int func_0x00fb3a80(...);
extern "C" int func_0x01841a40(...);
static uintptr_t iRam00fb3f74 = 0;
static uintptr_t iRam00fb3f78 = 0;
static uintptr_t iRam00fb470c = 0;
static uintptr_t iRam00fb4710 = 0;
static uintptr_t iRam00fb4714 = 0;
static uintptr_t uRam00fb433c = 0;
static uintptr_t uRam00fb4340 = 0;
static uintptr_t uRam00fb4708 = 0;
// AUTO_COMPAT_ONCE
#ifndef AUTO_COMPAT_ONCE_DEF
#define AUTO_COMPAT_ONCE_DEF
#undef CONCAT11
#undef CONCAT12
#undef CONCAT13
#undef CONCAT21
#undef CONCAT22
#undef CONCAT24
#undef CONCAT31
#undef CONCAT44
#define CONCAT11(a,b) ((uint16_t)((((uint16_t)(uintptr_t)(a))<<8)|(uint16_t)(uintptr_t)(b)))
#define CONCAT12(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT13(a,b) ((uint32_t)((((uint32_t)(uint8_t)(uintptr_t)(a))<<24)|((uint32_t)(uintptr_t)(b)&0xffffffU)))
#define CONCAT21(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT22(a,b) ((uint32_t)((((uint32_t)(uint16_t)(uintptr_t)(a))<<16)|(uint16_t)(uintptr_t)(b)))
#define CONCAT24(a,b) ((uint64_t)((((uint64_t)(uint16_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CONCAT31(a,b) ((uint32_t)((((uint32_t)(uintptr_t)(a))<<8)|(uint8_t)(uintptr_t)(b)))
#define CONCAT44(a,b) ((uint64_t)((((uint64_t)(uintptr_t)(a))<<32)|(uint32_t)(uintptr_t)(b)))
#define CARRY1(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffULL))
#define CARRY2(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffULL))
#define CARRY4(a,b) ((uint8_t)(((uint64_t)(uintptr_t)(a)+(uint64_t)(uintptr_t)(b))>0xffffffffULL))
#define LZCOUNT(x) ((uintptr_t)__builtin_clz((unsigned int)(uintptr_t)(x)))
#define VectorGetElement(...) ((uintptr_t)0)
#define VectorMultiplyAccumulate(...) ((void)0)
#define VectorAdd(...) ((uintptr_t)0)
#define SatQ(...) ((void)0)
#define HintPreloadData(...) ((void)0)
typedef uint64_t uint6;
static inline uintptr_t coprocessor_function2(...) { return 0; }
static inline void auto_set_sub_bytes(void* base, unsigned off, unsigned width, uintptr_t val) {
  for (unsigned i = 0; i < width; ++i) ((unsigned char*)base)[off + i] = (unsigned char)(val >> (8 * i));
}
static inline uintptr_t auto_get_sub_bytes(const void* base, unsigned off, unsigned width) {
  uintptr_t v = 0;
  for (unsigned i = 0; i < width; ++i) v |= ((uintptr_t)((const unsigned char*)base)[off + i]) << (8 * i);
  return v;
}
#endif

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb2d40(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00ee7b80(...);
extern "C" int FUN_00fb2c68(...);
static uintptr_t iRam00fb3114 = 0;
static uintptr_t iRam00fb3118 = 0;
static uintptr_t iRam00fb3120 = 0;
static uintptr_t iRam00fb3124 = 0;
static uintptr_t iRam00fb3128 = 0;
static uintptr_t iRam00fb312c = 0;
static uintptr_t iRam00fb3130 = 0;
static uintptr_t iRam00fb3134 = 0;
static uintptr_t iRam00fb3138 = 0;
static uintptr_t iRam00fb313c = 0;
static uintptr_t iRam00fb3140 = 0;
static uintptr_t iRam00fb3144 = 0;
static uintptr_t uRam00fb311c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb3a80(int *param_1 = 0);
static uintptr_t iRam00fb3e44 = 0;
static uintptr_t iRam00fb3efc = 0;
static uintptr_t iRam00fb3f00 = 0;
static uintptr_t iRam00fb3f04 = 0;
static uintptr_t iRam00fb3f08 = 0;
static uintptr_t uRam00fb3e48 = 0;
static uintptr_t uRam00fb3e4c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb315c(int *param_1 = 0);
extern "C" int func_0x00a66950(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e57a54(...);
extern "C" int func_0x00e5847c(...);
extern "C" int func_0x00e599bc(...);
extern "C" int func_0x00e5c250(...);
extern "C" int func_0x00ee7f70(...);
extern "C" int func_0x00f82644(...);
extern "C" int func_0x00f82650(...);
extern "C" int func_0x00f82694(...);
extern "C" int func_0x00f827c8(...);
extern "C" int func_0x00f82c68(...);
extern "C" int func_0x00f82fd8(...);
extern "C" int func_0x00fb1b90(...);
extern "C" int func_0x00fb1d2c(...);
extern "C" int func_0x00fb3a3a(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x018854d0(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam00fb34fc = 0;
static uintptr_t iRam00fb39e8 = 0;
static uintptr_t iRam00fb39ec = 0;
static uintptr_t uRam00fb3500 = 0;
static uintptr_t uRam00fb3504 = 0;
static uintptr_t uRam00fb39e0 = 0;
static uintptr_t uRam00fb39e4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb2870(int param_1 = 0);
extern "C" int func_0x00ed0994(...);
extern "C" int func_0x00ed09b4(...);
extern "C" int func_0x00ee7ff0(...);
extern "C" int func_0x00fb27ec(...);
extern "C" int FUN_00ea7038(...);
extern "C" int FUN_00ea7180(...);
extern "C" int FUN_00fb6ab8(...);
static uintptr_t iRam00fb2a0c = 0;
static uintptr_t iRam00fb2a10 = 0;
static uintptr_t iRam00fb2a14 = 0;
static uintptr_t iRam00fb2a18 = 0;
static uintptr_t iRam00fb2a1c = 0;
static uintptr_t iRam00fb2a20 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fb4c6c(int *param_1 = 0, uint param_2 = 0);
extern "C" int func_0x00ea7200(...);
extern "C" int func_0x00fb2b00(...);
extern "C" int func_0x00fb48d8(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00fb4f98 = 0;

undefined4 AbsARSkeletonTree::checkBoneNamesMatch()
{
  return (undefined4)0;
}

void AbsARSkeletonTree::clearTPose()
{
  *thAt<0xF4, uint32_t>(this) = 0u;
}

void AbsARSkeletonTree::createARBoneNodes(int arg0)
{
  auto_00fb4c6c((int *)((uintptr_t)(arg0)));
}


undefined4 AbsARSkeletonTree::getBoneCount()
{
  return (undefined4)(*thAt<0x100, uint32_t>(this));
}

void AbsARSkeletonTree::getCustomKeyFrameByArData(_cg_tmpl_std_vector_Ogre_FixedString_std_allocator_Ogre_FixedString& arg0, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3& arg1, _cg_tmpl_std_vector_Ogre_Quaternion_std_allocator_Ogre_Quaternion& arg2, _cg_tmpl_std_vector_Ogre_Vector3_std_allocator_Ogre_Vector3& arg3)
{
  auto_00fb3f0c((int *)((uintptr_t)&arg0), (int *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3));
}

void AbsARSkeletonTree::getLocalVectors()
{
  auto_00fb2870();
}

undefined4 AbsARSkeletonTree::getRealAngle(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
  return (undefined4)0;
}

// ---- getTranslate @ 0x00fb1be4 ----
undefined4 * AbsARSkeletonTree::getTranslate(int const& arg1)
{
  undefined4 *puVar1;
  int iVar2;

  puVar1 = (undefined4 *)&arg1;
  iVar2 = *(int *)((uintptr_t)puVar1 + 4);
  if (*(int *)((uintptr_t)puVar1 + 8) < ((*(int *)(iVar2 + 0x74) - *(int *)(iVar2 + 0x70)) >> 2) * -0x5f75270d) {
    reinterpret_cast<ARBoneNode *>((uintptr_t)(*(int *)(iVar2 + 0x70) + *(int *)((uintptr_t)puVar1 + 8) * 0xec))->getPos();
  }
  else {
    puVar1[0] = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
  }
  return puVar1;
}

void AbsARSkeletonTree::getVRBoneMatrix4()
{
  /* 原库按 SkeletonData 的骨骼数对齐 +0x34 的 0xd0 字节条目向量 (少则缩尾, 多则追加),
     然后逐骨把 BoneData (+0x24 的矩阵) 转成条目: +0x28 存矩阵副本, +0x0 存 +0x54 的三字,
     +0xc 存 setMatrix 的四元数, +0x1c 存 getScale 的三个对角值, +0xc4/+0xc8 存两个编号,
     +0xa8 复制前 7 字, +0x68 再拷一份矩阵, +0xcc 清标记. */
  char *const self = reinterpret_cast<char *>(this);
  const uintptr_t skel = *reinterpret_cast<uintptr_t *>(self + 0xf4);
  if (skel == 0) {
    return;
  }
  const int boneCount = static_cast<int>(
      (*reinterpret_cast<uintptr_t *>(skel + 0x18) -
       *reinterpret_cast<uintptr_t *>(skel + 0x14)) >> 2);
  const int entryCount = static_cast<int>(
      (*reinterpret_cast<uintptr_t *>(self + 0x38) -
       *reinterpret_cast<uintptr_t *>(self + 0x34)) / 0xd0);
  if (boneCount != entryCount) {
    if (boneCount < entryCount) {
      *reinterpret_cast<uintptr_t *>(self + 0x38) =
          *reinterpret_cast<uintptr_t *>(self + 0x34) +
          static_cast<uintptr_t>(boneCount) * 0xd0u;
    } else {
      /* 条目 0xd0 字节 (生成的 VRBone 布局只有 204 字节, 这里用同尺寸的占位元素). */
      struct VRBoneSlot {
        unsigned char _opaque[0xd0];
      };
      std::vector<VRBoneSlot> *const v =
          reinterpret_cast<std::vector<VRBoneSlot> *>(self + 0x34);
      v->resize(static_cast<size_t>(boneCount));
    }
  }
  Ogre::Matrix4 scale;
  for (int i = 0; i < boneCount; i++) {
    const uintptr_t bones = *reinterpret_cast<uintptr_t *>(skel + 0x14);
    const uintptr_t bone = *reinterpret_cast<uintptr_t *>(bones + static_cast<uintptr_t>(i) * 4);
    if (bone == 0) {
      continue;
    }
    char *const entry = reinterpret_cast<char *>(
        *reinterpret_cast<uintptr_t *>(self + 0x34) + static_cast<uintptr_t>(i) * 0xd0);
    const Ogre::Matrix4 *const bm = reinterpret_cast<const Ogre::Matrix4 *>(bone + 0x24);
    *reinterpret_cast<Ogre::Matrix4 *>(entry + 0x28) = *bm;
    *reinterpret_cast<uint32_t *>(entry + 0x00) =
        *reinterpret_cast<const uint32_t *>(bone + 0x54);
    *reinterpret_cast<uint32_t *>(entry + 0x04) =
        *reinterpret_cast<const uint32_t *>(bone + 0x58);
    *reinterpret_cast<uint32_t *>(entry + 0x08) =
        *reinterpret_cast<const uint32_t *>(bone + 0x5c);
    reinterpret_cast<Ogre::Quaternion *>(entry + 0x0c)->setMatrix(*bm);
    bm->getScale(scale);
    *reinterpret_cast<float *>(entry + 0x1c) = scale.f0000_f32;
    *reinterpret_cast<float *>(entry + 0x20) = scale.f0014_f32;
    *reinterpret_cast<float *>(entry + 0x24) = scale.f0028_f32;
    *reinterpret_cast<uint32_t *>(entry + 0xc4) =
        *reinterpret_cast<const uint32_t *>(bone + 0x1c);
    *reinterpret_cast<uint32_t *>(entry + 0xc8) =
        *reinterpret_cast<const uint32_t *>(bone + 0x20);
    std::memcpy(entry + 0xa8, entry, 0x1c);
    *reinterpret_cast<Ogre::Matrix4 *>(entry + 0x68) =
        *reinterpret_cast<const Ogre::Matrix4 *>(entry + 0x28);
    entry[0xcc] = 0;
  }
  return;
}

undefined4 AbsARSkeletonTree::getVRWorldTranslation(int const&)
{
  return (undefined4)0;
}

void AbsARSkeletonTree::initBoneIdReturnMap()
{
  /* 原库在 +0xf4 的 SkeletonData 非空时: 取虚表槽 8 的骨骼名数组与槽 9 的数量, 清空 +0x40 的
     map<int, bool>, 再把每个骨名经 FixedString 驻留后查 BoneData, 对其 +0x1c 与 +0x20
     (若 >= 0) 的编号在 map 里打 true. */
  char *const self = reinterpret_cast<char *>(this);
  const uintptr_t skeleton = *reinterpret_cast<uintptr_t *>(self + 0xf4);
  if (skeleton == 0) {
    return;
  }
  const uintptr_t vt = *reinterpret_cast<uintptr_t *>(self);
  const uintptr_t names = static_cast<uintptr_t>(
      reinterpret_cast<uint32_t (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(vt + 0x20))(reinterpret_cast<void *>(self)));
  const int count = static_cast<int>(
      reinterpret_cast<uint32_t (*)(void *)>(
          *reinterpret_cast<uintptr_t *>(vt + 0x24))(reinterpret_cast<void *>(self)));
  std::map<int, bool> *const m = reinterpret_cast<std::map<int, bool> *>(self + 0x40);
  m->clear();
  Ogre::SkeletonData *const data = reinterpret_cast<Ogre::SkeletonData *>(skeleton);
  for (int i = 0; i < count; i++) {
    const char *const name =
        *reinterpret_cast<const char *const *>(names + static_cast<uintptr_t>(i) * 4);
    const Ogre::FixedString fs(name);
    const uintptr_t bone = static_cast<uintptr_t>(data->findBoneData(fs));
    Ogre::FixedString::release(const_cast<char *>(fs.c_str()));
    if (bone != 0) {
      (*m)[*reinterpret_cast<const int *>(bone + 0x1c)] = true;
      if (*reinterpret_cast<const int *>(bone + 0x20) >= 0) {
        (*m)[*reinterpret_cast<const int *>(bone + 0x20)] = true;
      }
    }
  }
  return;
}

byte AbsARSkeletonTree::isParallel(Ogre::Vector3 const&, Ogre::Vector3 const&)
{
  return (byte)0;
}


undefined1 AbsARSkeletonTree::isTPoseInitialized()
{
  return (undefined1)(*thAt<0x108, uint8_t>(this));
}

void AbsARSkeletonTree::resetVRBoneMatrix4()
{
  /* 原库比较 +0x34 起的 0xd0 字节条目数与 +0xf4 对象 +0x14 起向量的项数:
     不等则调 getVRBoneMatrix4 重建; 相等时逐项把标记 +0xcc 非 0 的条目 +0xc..+0x18 复制到
     +0xb4..+0xc0, 再把 +0x28 的矩阵赋给 +0x68 并清 +0xcc. */
  char *const self = reinterpret_cast<char *>(this);
  uintptr_t begin = *reinterpret_cast<uintptr_t *>(self + 0x34);
  const uintptr_t end = *reinterpret_cast<uintptr_t *>(self + 0x38);
  const int count = static_cast<int>((end - begin) / 0xd0);
  const uintptr_t other = *reinterpret_cast<uintptr_t *>(self + 0xf4);
  const int otherCount = static_cast<int>(
      (*reinterpret_cast<uintptr_t *>(other + 0x18) -
       *reinterpret_cast<uintptr_t *>(other + 0x14)) >> 2);
  if (count != otherCount) {
    getVRBoneMatrix4();
    return;
  }
  if (count == 0) {
    return;
  }
  uintptr_t off = 0;
  for (int i = 0; i < count; i++) {
    char *entry = reinterpret_cast<char *>(begin + off);
    if (entry[0xcc] != 0) {
      *reinterpret_cast<uint32_t *>(entry + 0xb4) = *reinterpret_cast<uint32_t *>(entry + 0x0c);
      *reinterpret_cast<uint32_t *>(entry + 0xb8) = *reinterpret_cast<uint32_t *>(entry + 0x10);
      *reinterpret_cast<uint32_t *>(entry + 0xbc) = *reinterpret_cast<uint32_t *>(entry + 0x14);
      *reinterpret_cast<uint32_t *>(entry + 0xc0) = *reinterpret_cast<uint32_t *>(entry + 0x18);
      *reinterpret_cast<Ogre::Matrix4 *>(entry + 0x68) =
          *reinterpret_cast<Ogre::Matrix4 *>(entry + 0x28);
      entry[0xcc] = 0;
    }
    off += 0xd0;
    begin = *reinterpret_cast<uintptr_t *>(self + 0x34);
  }
  return;
}

void AbsARSkeletonTree::rotateBody()
{
  auto_00fb315c();
}

void AbsARSkeletonTree::rotateHead()
{
  auto_00fb3a80();
}

void AbsARSkeletonTree::setDebugFrameIndex(int arg1)
{
  *thAt<0xF8, uint32_t>(this) = (uint32_t)arg1;
}

void AbsARSkeletonTree::setModelData(Ogre::ModelData* arg0)
{
  auto_00fb2d40((int)((uintptr_t)arg0));
}


static void auto_00fb4c6c(int *param_1, uint param_2){
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  uint *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  uint uVar14;
  uint uVar15;
  uint *puVar16;
  int iStack_60;
  uint *puStack_5c;
  undefined1 auStack_3c [4];
  undefined1 auStack_38 [4];
  uint *puStack_34;
  int *piStack_30;
  int *piStack_2c;
  
  (**(code **)(*param_1 + 0x28))();
  param_1[0x40] = param_2;
  puVar11 = (undefined4 *)param_1[0x1c];
  puVar12 = (undefined4 *)param_1[0x1d];
  if (puVar11 == puVar12) {
    param_1[0x1d] = (intptr_t)puVar11;
    if (param_2 == 0) goto code_r0x00fb4d04;
    uVar15 = 0;
  }
  else {
    puVar13 = puVar11;
    do {
      puVar10 = puVar13 + 0x3b;
      (**(code **)*puVar13)(puVar13);
      puVar13 = puVar10;
    } while (puVar12 != puVar10);
    param_1[0x1d] = (intptr_t)puVar11;
    uVar15 = ((intptr_t)puVar11 - param_1[0x1c] >> 2) * -0x5f75270d;
    if (param_2 <= uVar15) {
      if (param_2 < uVar15) {
        puVar13 = (undefined4 *)(param_1[0x1c] + param_2 * 0xec);
        for (puVar12 = puVar13; puVar11 != puVar12; puVar12 = puVar12 + 0x3b) {
          (**(code **)*puVar12)(puVar12);
        }
        param_1[0x1d] = (intptr_t)puVar13;
      }
      goto code_r0x00fb4d04;
    }
  }
  func_0x00fb48d8(param_1 + 0x1c,param_2 - uVar15);
code_r0x00fb4d04:
  puVar11 = (undefined4 *)(**(code **)(*param_1 + 0x20))(param_1);
  if (0 < (intptr_t)param_2) {
    iStack_60 = 0;
    piVar7 = param_1 + 0x20;
    puVar8 = *(uint **)(iRam00fb4f98 + 0xfb4d30);
    uVar15 = 0;
    do {
      *(uint *)(param_1[0x1c] + iStack_60 + 0xd4) = uVar15;
      func_0x00ea7200(param_1[0x1c] + iStack_60 + 4,*puVar11);
      func_0x018722e4(&puStack_34,*puVar11,auStack_3c);
      puVar16 = puStack_34;
      if ((int *)param_1[0x21] == (int *)0x0) {
        piVar6 = piVar7;
code_r0x00fb4e82:
        piVar2 = (int *)func_0x01843798(0x18);
        puVar16 = puStack_34;
        piVar2[5] = 0;
        piVar2[4] = (intptr_t)puStack_34;
        puStack_34 = puVar8 + 3;
        func_0x00fb2b00(&piStack_30,param_1 + 0x1f,piVar6,piVar2 + 4);
        piVar5 = piStack_2c;
        piVar6 = piStack_30;
        if (piStack_2c == (int *)0x0) {
          if ((puVar16 + -3 != puVar8) &&
             (iVar4 = func_0x018858cc(puVar16 + -1,0xffffffff), iVar4 < 1)) {
            func_0x01871148(puVar16 + -3,auStack_38);
          }
          func_0x018414b4(piVar2);
        }
        else {
          if ((piStack_30 == (int *)0x0) && (piVar7 != piStack_2c)) {
            uVar9 = puVar16[-3];
            uVar14 = *(uint *)(piStack_2c[4] + -0xc);
            uVar3 = uVar14;
            if (uVar9 < uVar14) {
              uVar3 = uVar9;
            }
            uVar3 = func_0x006423b8(puVar16,piStack_2c[4],uVar3);
            if (uVar3 == 0) {
              uVar3 = uVar9 - uVar14;
            }
            uVar3 = uVar3 >> 0x1f;
          }
          else {
            uVar3 = 1;
          }
          func_0x0185ec2c(uVar3,piVar2,piVar5,piVar7);
          param_1[0x24] = param_1[0x24] + 1;
          piVar6 = piVar2;
        }
        puStack_5c = puStack_34 + -3;
        puVar16 = puStack_34;
      }
      else {
        puStack_5c = puStack_34 + -3;
        uVar3 = *puStack_5c;
        piVar5 = (int *)param_1[0x21];
        piVar2 = piVar7;
        do {
          while( true ) {
            piVar6 = piVar5;
            uVar14 = *(uint *)(piVar6[4] + -0xc);
            uVar9 = uVar14;
            if (uVar3 < uVar14) {
              uVar9 = uVar3;
            }
            iVar4 = func_0x006423b8(piVar6[4],puVar16,uVar9);
            if (iVar4 == 0) {
              iVar4 = uVar14 - uVar3;
            }
            if (-1 < iVar4) break;
            piVar1 = piVar6 + 3;
            piVar5 = (int *)*piVar1;
            piVar6 = piVar2;
            if ((int *)*piVar1 == (int *)0x0) goto code_r0x00fb4dbc;
          }
          piVar5 = (int *)piVar6[2];
          piVar2 = piVar6;
        } while ((int *)piVar6[2] != (int *)0x0);
code_r0x00fb4dbc:
        if (piVar7 == piVar6) goto code_r0x00fb4e82;
        uVar14 = *(uint *)(piVar6[4] + -0xc);
        uVar9 = uVar14;
        if (uVar3 < uVar14) {
          uVar9 = uVar3;
        }
        iVar4 = func_0x006423b8(puVar16,piVar6[4],uVar9);
        if (iVar4 == 0) {
          iVar4 = uVar3 - uVar14;
        }
        if (iVar4 < 0) goto code_r0x00fb4e82;
      }
      piVar6[5] = param_1[0x1c] + iStack_60;
      if ((puStack_5c != puVar8) && (iVar4 = func_0x018858cc(puVar16 + -1,0xffffffff), iVar4 < 1)) {
        func_0x01871148(puStack_5c,auStack_38);
      }
      if ((int *)param_1[0x18] != (int *)0x0) {
        piVar5 = param_1 + 0x17;
        piVar2 = (int *)param_1[0x18];
        do {
          while (piVar6 = piVar2, piVar6[4] < (intptr_t)uVar15) {
            piVar1 = piVar6 + 3;
            piVar6 = piVar5;
            piVar2 = (int *)*piVar1;
            if ((int *)*piVar1 == (int *)0x0) goto code_r0x00fb4e26;
          }
          piVar5 = piVar6;
          piVar2 = (int *)piVar6[2];
        } while ((int *)piVar6[2] != (int *)0x0);
code_r0x00fb4e26:
        if (((param_1 + 0x17 != piVar6) && (piVar6[4] <= (intptr_t)uVar15)) && (piVar6[5] != -1)) {
          *(int *)(param_1[0x1c] + iStack_60 + 0x1c) = param_1[0x1c] + piVar6[5] * 0xec;
          iVar4 = *(int *)(param_1[0x1c] + iStack_60 + 0x1c);
          *(int *)(iVar4 + 0xd8) = *(int *)(iVar4 + 0xd8) + 1;
        }
      }
      uVar15 = uVar15 + 1;
      iStack_60 = iStack_60 + 0xec;
      puVar11 = puVar11 + 1;
    } while (uVar15 != param_2);
  }
  return;
}





static void auto_00fb2870(int param_1){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar6 = *(undefined4 **)(iRam00fb2a0c + 0xfb288a);
  puVar9 = puVar6 + 0x16;
  do {
    uVar8 = *(undefined4 *)(param_1 + 0xf4);
    iStack_34 = FUN_00ea7038(*puVar6,0xffffffff);
    iVar4 = func_0x00ee7ff0(uVar8,&iStack_34);
    FUN_00ea7180(iStack_34);
    if (iVar4 == 0) {
      func_0x00ed0994(iRam00fb2a1c + 0xfb29d8,0x1d6,4);
      func_0x00ed09b4(iRam00fb2a20 + 0xfb29e2,*puVar6);
    }
    else if (*(int *)(iVar4 + 0x20) < 0) {
      func_0x00ed0994(iRam00fb2a14 + 0xfb2990,0x1da,4);
      func_0x00ed09b4(iRam00fb2a18 + 0xfb299c,*puVar6);
    }
    else {
      func_0x018722e4(&iStack_34,*puVar6,auStack_44);
      iVar1 = func_0x00fb27ec(param_1 + 0x7c,&iStack_34);
      iVar10 = iStack_34 + -0xc;
      iVar7 = *(int *)(iRam00fb2a10 + 0xfb28c4);
      if ((iVar10 != iVar7) && (iVar5 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar5 < 1)) {
        func_0x01871148(iVar10,&uStack_40);
      }
      if ((param_1 + 0x80 != iVar1) && (-1 < *(int *)(iVar4 + 0x20))) {
        func_0x018722e4(&iStack_34,
                        *(undefined4 *)
                         (*(int *)(*(int *)(iVar4 + 0x20) * 4 +
                                  *(int *)(*(int *)(param_1 + 0xf4) + 0x14)) + 0x14),auStack_44);
        iVar4 = func_0x00fb27ec(param_1 + 0x7c,&iStack_34);
        iVar10 = iStack_34 + -0xc;
        if ((iVar10 != iVar7) && (iVar7 = func_0x018858cc(iStack_34 + -4,0xffffffff), iVar7 < 1)) {
          func_0x01871148(iVar10,&uStack_40);
        }
        if (param_1 + 0x80 != iVar4) {
          iVar1 = *(int *)(iVar1 + 0x14);
          uVar8 = *(undefined4 *)(iVar4 + 0x14);
          FUN_00fb6ab8(&uStack_40,iVar1);
          FUN_00fb6ab8(&iStack_34,uVar8);
          uVar8 = func_0x01884ef8(uStack_3c,uStack_30);
          uVar2 = func_0x01884ef8(uStack_38,uStack_2c);
          uVar3 = func_0x01884ef8(uStack_40,iStack_34);
          *(undefined4 *)(iVar1 + 0x10) = uVar3;
          *(undefined4 *)(iVar1 + 0x14) = uVar8;
          *(undefined4 *)(iVar1 + 0x18) = uVar2;
        }
      }
    }
    puVar6 = puVar6 + 1;
  } while (puVar6 != puVar9);
  return;
}





static void auto_00fb315c(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int iVar19;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (*(char *)((intptr_t)param_1 + 0x109) == '\0') {
    return;
  }
  iVar18 = param_1[0x3d];
  uStack_68 = FUN_00ea7038(iRam00fb34fc + 0xfb3194,0xffffffff);
  iStack_110 = func_0x00ee7f70(iVar18,&uStack_68);
  FUN_00ea7180(uStack_68);
  iVar18 = iStack_110;
  if (iStack_110 < 1) {
    iVar18 = func_0x00fb3a3a();
  }
  iStack_10c = *(int *)(param_1[0xd] + iVar18 * 0xd0 + 200);
  if (iStack_10c < 0) {
    func_0x00ed0994(iRam00fb39e8 + 0xfb3914,0x14b,4);
    func_0x00ed09b4(iRam00fb39ec + 0xfb391c);
    return;
  }
  iVar14 = param_1[0xd] + iStack_10c * 0xd0;
  (**(code **)(*param_1 + 8))(&uStack_104,param_1);
  uVar1 = func_0x01885140(uStack_104,uRam00fb3500);
  uStack_104 = uVar1;
  uVar2 = func_0x01885140(uStack_100,uRam00fb3500);
  uStack_100 = uVar2;
  uVar3 = func_0x01885140(uStack_fc,uRam00fb3500);
  uStack_fc = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar18 = func_0x01885520(uVar1,uRam00fb3504);
  if (iVar18 == 0) {
    uStack_104 = 0;
    uStack_100 = 0;
    uStack_fc = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_104 = func_0x01885140(uVar1,uStack_104);
    uStack_100 = func_0x01885140(uVar1,uStack_100);
    uStack_fc = func_0x01885140(uVar1,uStack_fc);
  }
  (**(code **)(*param_1 + 0x10))(&uStack_f8,param_1);
  uVar1 = func_0x01885140(uStack_f8,uRam00fb3500);
  uStack_f8 = uVar1;
  uVar2 = func_0x01885140(uStack_f4,uRam00fb3500);
  uStack_f4 = uVar2;
  uVar3 = func_0x01885140(uStack_f0,uRam00fb3500);
  uStack_f0 = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar18 = func_0x01885520(uVar1,uRam00fb3504);
  if (iVar18 == 0) {
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_f8 = func_0x01885140(uVar1,uStack_f8);
    uStack_f4 = func_0x01885140(uVar1,uStack_f4);
    uStack_f0 = func_0x01885140(uVar1,uStack_f0);
  }
  func_0x00fb1b90(&uStack_68,param_1,&iStack_110);
  uVar3 = uStack_30;
  uVar2 = uStack_34;
  uVar1 = uStack_38;
  func_0x00fb1b90(&uStack_a8,param_1);
  uVar4 = func_0x00e57a54(&uStack_a8);
  func_0x00e5644c(&uStack_68,uVar4);
  uVar4 = func_0x01884efc(uVar1,param_1[0x3a]);
  uVar5 = func_0x01884efc(uVar2,param_1[0x3b]);
  uVar6 = func_0x01884efc(uVar3,param_1[0x3c]);
  uVar7 = func_0x01885140(uVar4,uStack_64);
  uVar8 = func_0x01885140(uVar5,uStack_54);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar6,uStack_44);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01884efc(uVar7,uStack_34);
  uVar8 = func_0x01885140(uVar4,uStack_60);
  uVar9 = func_0x01885140(uVar5,uStack_50);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar9 = func_0x01885140(uVar6,uStack_40);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar8 = func_0x01884efc(uVar8,uStack_30);
  uVar4 = func_0x01885140(uVar4,uStack_68);
  uVar5 = func_0x01885140(uVar5,uStack_58);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar6,uStack_48);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01884efc(uVar4,uStack_38);
  uVar4 = func_0x01885140(uVar4,uRam00fb3500);
  uStack_ec = uVar4;
  uVar5 = func_0x01885140(uVar7,uRam00fb3500);
  uStack_e8 = uVar5;
  uVar6 = func_0x01885140(uVar8,uRam00fb3500);
  uStack_e4 = uVar6;
  uVar4 = func_0x01885140(uVar4,uVar4);
  uVar5 = func_0x01885140(uVar5,uVar5);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar6,uVar6);
  func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x00642544();
  iVar18 = func_0x01885520(uVar4,uRam00fb3504);
  if (iVar18 == 0) {
    uStack_ec = 0;
    uStack_e8 = 0;
    uStack_e4 = 0;
  }
  else {
    uVar4 = func_0x018852d8(0x3f800000,uVar4);
    uStack_ec = func_0x01885140(uVar4,uStack_ec);
    uStack_e8 = func_0x01885140(uVar4,uStack_e8);
    uStack_e4 = func_0x01885140(uVar4,uStack_e4);
  }
  iVar18 = func_0x00fb1d2c(param_1 + 0x34,&uStack_104);
  uVar6 = uStack_fc;
  uVar5 = uStack_100;
  iVar15 = param_1[0x35];
  iVar16 = param_1[0x36];
  iVar19 = param_1[0x34];
  iStack_108 = iVar18;
  uVar4 = func_0x01885140(iVar15,uStack_fc);
  uVar7 = func_0x01885140(iVar16,uVar5);
  uVar4 = func_0x01884ef8(uVar4,uVar7);
  uVar7 = func_0x01885140(uVar4,param_1[0x3a]);
  uVar4 = uStack_104;
  uVar8 = func_0x01885140(iVar16,uStack_104);
  uVar6 = func_0x01885140(uVar6,iVar19);
  uVar6 = func_0x01884ef8(uVar8,uVar6);
  uVar6 = func_0x01885140(uVar6,param_1[0x3b]);
  uVar6 = func_0x01884efc(uVar7,uVar6);
  uVar5 = func_0x01885140(uVar5,iVar19);
  uVar4 = func_0x01885140(iVar15,uVar4);
  uVar4 = func_0x01884ef8(uVar5,uVar4);
  uVar4 = func_0x01885140(uVar4,param_1[0x3c]);
  uVar4 = func_0x01884efc(uVar6,uVar4);
  iVar15 = func_0x018854e4(uVar4,0);
  if (iVar15 != 0) {
    iStack_108 = iVar18 + -0x80000000;
  }
  if ((char)param_1[0x46] != '\0') {
    piVar17 = param_1 + 0x25;
    func_0x00f82c68(piVar17,&iStack_108);
    iVar18 = func_0x00f82644(piVar17);
    if (4 < iVar18) {
      func_0x00f82fd8(piVar17,2,1);
      uVar4 = func_0x00f827c8(piVar17);
      iVar18 = func_0x018854f8(uVar4,0x3f800000);
      if (iVar18 != 0) {
        iVar18 = func_0x00f82644(piVar17);
        uStack_b8 = func_0x01885094(iVar18 + -1);
        iStack_108 = func_0x00f82694(piVar17,&uStack_b8);
      }
      func_0x00f82650(piVar17);
    }
  }
  uStack_bc = 0x3f800000;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  func_0x00e599bc(&uStack_c8,&uStack_ec,iStack_108);
  uStack_e0 = uStack_ec;
  uStack_dc = uStack_e8;
  uStack_d8 = uStack_e4;
  uVar1 = func_0x01884efc(uVar1,uStack_f8);
  uVar2 = func_0x01884efc(uVar2,uStack_f4);
  uVar3 = func_0x01884efc(uVar3,uStack_f0);
  uVar4 = func_0x01885140(uVar1,uStack_a4);
  uVar5 = func_0x01885140(uVar2,uStack_94);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_84);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01884efc(uVar4,uStack_74);
  uVar5 = func_0x01885140(uVar1,uStack_a0);
  uVar6 = func_0x01885140(uVar2,uStack_90);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar3,uStack_80);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01884efc(uVar5,uStack_70);
  uVar1 = func_0x01885140(uVar1,uStack_a8);
  uVar2 = func_0x01885140(uVar2,uStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,uStack_78);
  uVar1 = func_0x01885140(uVar1,uRam00fb39e0);
  uStack_d4 = uVar1;
  uVar2 = func_0x01885140(uVar4,uRam00fb39e0);
  uStack_d0 = uVar2;
  uVar3 = func_0x01885140(uVar5,uRam00fb39e0);
  uStack_cc = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar18 = func_0x01885520(uVar1,uRam00fb39e4);
  if (iVar18 == 0) {
    uStack_d4 = 0;
    uStack_d0 = 0;
    uStack_cc = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_d4);
    uStack_d4 = uVar2;
    uStack_d0 = func_0x01885140(uVar1,uStack_d0);
    uStack_cc = func_0x01885140(uVar1,uStack_cc);
    iVar18 = func_0x018854d0(uVar2,0);
    if (iVar18 == 0) goto code_r0x00fb3688;
  }
  iVar18 = func_0x018854d0(uStack_d0,0);
  if ((iVar18 != 0) && (iVar18 = func_0x018854d0(uStack_cc,0), iVar18 != 0)) {
    return;
  }
code_r0x00fb3688:
  uStack_b8 = 0;
  uStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0x3f800000;
  func_0x00e5c250(&uStack_b8,&uStack_e0,&uStack_d4);
  uVar8 = uStack_ac;
  uVar5 = uStack_b8;
  uVar4 = uStack_bc;
  uVar3 = uStack_c0;
  uVar2 = uStack_c4;
  uVar6 = func_0x01885140(uStack_b8,uStack_bc);
  uVar1 = uStack_c8;
  uVar7 = func_0x01885140(uVar8,uStack_c8);
  uVar7 = func_0x01884efc(uVar6,uVar7);
  uVar6 = uStack_b4;
  uVar9 = func_0x01885140(uStack_b4,uVar3);
  uVar9 = func_0x01884efc(uVar7,uVar9);
  uVar7 = uStack_b0;
  uVar10 = func_0x01885140(uStack_b0,uVar2);
  uVar9 = func_0x01884ef8(uVar9,uVar10);
  uVar10 = func_0x01885140(uVar4,uVar6);
  uVar11 = func_0x01885140(uVar8,uVar2);
  uVar10 = func_0x01884efc(uVar10,uVar11);
  uVar11 = func_0x01885140(uVar1,uVar7);
  uVar10 = func_0x01884efc(uVar10,uVar11);
  uVar11 = func_0x01885140(uVar5,uVar3);
  uVar10 = func_0x01884ef8(uVar10,uVar11);
  uVar11 = func_0x01885140(uVar4,uVar7);
  uVar12 = func_0x01885140(uVar8,uVar3);
  uVar11 = func_0x01884efc(uVar11,uVar12);
  uVar12 = func_0x01885140(uVar5,uVar2);
  uVar11 = func_0x01884efc(uVar11,uVar12);
  uVar12 = func_0x01885140(uVar1,uVar6);
  uVar11 = func_0x01884ef8(uVar11,uVar12);
  uVar4 = func_0x01885140(uVar4,uVar8);
  uVar1 = func_0x01885140(uVar5,uVar1);
  uVar1 = func_0x01884ef8(uVar4,uVar1);
  uVar2 = func_0x01885140(uVar6,uVar2);
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar7);
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  uVar4 = *(undefined4 *)(iVar14 + 0xc);
  uVar5 = *(undefined4 *)(iVar14 + 0x18);
  uVar7 = *(undefined4 *)(iVar14 + 0x10);
  uVar6 = *(undefined4 *)(iVar14 + 0x14);
  uVar2 = func_0x01885140(uVar4,uVar1);
  uVar3 = func_0x01885140(uVar9,uVar5);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar11,uVar7);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar10,uVar6);
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  *(undefined4 *)(iVar14 + 0xb4) = uVar2;
  uVar2 = func_0x01885140(uVar1,uVar7);
  uVar3 = func_0x01885140(uVar10,uVar5);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar9,uVar6);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar11);
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  *(undefined4 *)(iVar14 + 0xb8) = uVar2;
  uVar2 = func_0x01885140(uVar1,uVar6);
  uVar3 = func_0x01885140(uVar11,uVar5);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar10);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar9,uVar7);
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  *(undefined4 *)(iVar14 + 0xbc) = uVar2;
  uVar1 = func_0x01885140(uVar1,uVar5);
  uVar2 = func_0x01885140(uVar4,uVar9);
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar10,uVar7);
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar11,uVar6);
  uVar1 = func_0x01884ef8(uVar1,uVar2);
  *(undefined4 *)(iVar14 + 0xc0) = uVar1;
  func_0x00e5847c(iVar14 + 0x68,iVar14 + 0x1c,iVar14 + 0xb4,iVar14);
  *(undefined1 *)(iVar14 + 0xcc) = 1;
  puVar13 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_110);
  *puVar13 = 1;
  puVar13 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_10c);
  *puVar13 = 1;
  return;
}





static void auto_00fb3a80(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iStack_d4;
  int iStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [64];
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar12 = param_1[0x3d];
  uStack_68 = FUN_00ea7038(iRam00fb3e44 + 0xfb3a9e,0xffffffff);
  iStack_d4 = func_0x00ee7f70(iVar12,&uStack_68);
  FUN_00ea7180(uStack_68);
  if (iStack_d4 < 0) {
    func_0x00ed0994(iRam00fb3f04 + 0xfb3ee4,0x1a5,4);
    func_0x00ed09b4(iRam00fb3f08 + 0xfb3eec);
    return;
  }
  iStack_d0 = *(int *)(param_1[0xd] + iStack_d4 * 0xd0 + 200);
  if (iStack_d0 < 0) {
    func_0x00ed0994(iRam00fb3efc + 0xfb3ebe,0x1aa,4);
    func_0x00ed09b4(iRam00fb3f00 + 0xfb3ec6);
    return;
  }
  iVar11 = param_1[0xd] + iStack_d0 * 0xd0;
  func_0x00fb1b90(&uStack_68,param_1,&iStack_d4);
  uVar9 = uStack_30;
  uVar8 = uStack_34;
  uVar7 = uStack_38;
  func_0x00fb1b90(auStack_a8,param_1,&iStack_d0);
  uVar1 = func_0x00e57a54(auStack_a8);
  func_0x00e5644c(&uStack_68,uVar1);
  (**(code **)(*param_1 + 0xc))(&uStack_cc,param_1);
  uVar1 = func_0x01885140(uStack_cc,uRam00fb3e48);
  uStack_cc = uVar1;
  uVar2 = func_0x01885140(uStack_c8,uRam00fb3e48);
  uStack_c8 = uVar2;
  uVar3 = func_0x01885140(uStack_c4,uRam00fb3e48);
  uStack_c4 = uVar3;
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar12 = func_0x01885520(uVar1,uRam00fb3e4c);
  if (iVar12 == 0) {
    uStack_cc = 0;
    uStack_c8 = 0;
    uStack_c4 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_cc = func_0x01885140(uVar1,uStack_cc);
    uStack_c8 = func_0x01885140(uVar1,uStack_c8);
    uStack_c4 = func_0x01885140(uVar1,uStack_c4);
  }
  uVar1 = func_0x01884efc(uVar7,param_1[0x37]);
  uVar2 = func_0x01884efc(uVar8,param_1[0x38]);
  uVar3 = func_0x01884efc(uVar9,param_1[0x39]);
  uVar4 = func_0x01885140(uVar1,uStack_68);
  uVar5 = func_0x01885140(uVar2,uStack_58);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_48);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01884efc(uVar4,uStack_38);
  uVar4 = func_0x01885140(uVar4,uRam00fb3e48);
  uVar5 = func_0x01885140(uVar1,uStack_64);
  uVar6 = func_0x01885140(uVar2,uStack_54);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar3,uStack_44);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01884efc(uVar5,uStack_34);
  uVar5 = func_0x01885140(uVar5,uRam00fb3e48);
  uVar1 = func_0x01885140(uVar1,uStack_60);
  uVar2 = func_0x01885140(uVar2,uStack_50);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_40);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,uStack_30);
  uVar1 = func_0x01885140(uVar1,uRam00fb3e48);
  uStack_c0 = uVar4;
  uStack_bc = uVar5;
  uStack_b8 = uVar1;
  uVar2 = func_0x01885140(uVar4,uVar4);
  uVar3 = func_0x01885140(uVar5,uVar5);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar12 = func_0x01885520(uVar1,uRam00fb3e4c);
  if (iVar12 == 0) {
    uStack_c0 = 0;
    uStack_bc = 0;
    uStack_b8 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_c0 = func_0x01885140(uVar1,uStack_c0);
    uStack_bc = func_0x01885140(uVar1,uStack_bc);
    uStack_b8 = func_0x01885140(uVar1,uStack_b8);
  }
  uVar7 = func_0x01884efc(uVar7,uStack_cc);
  uVar8 = func_0x01884efc(uVar8,uStack_c8);
  uVar9 = func_0x01884efc(uVar9,uStack_c4);
  uVar1 = func_0x01885140(uVar7,uStack_68);
  uVar2 = func_0x01885140(uVar8,uStack_58);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar9,uStack_48);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,uStack_38);
  uVar1 = func_0x01885140(uVar1,uRam00fb3e48);
  uVar2 = func_0x01885140(uVar7,uStack_64);
  uVar3 = func_0x01885140(uVar8,uStack_54);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar9,uStack_44);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,uStack_34);
  uVar2 = func_0x01885140(uVar2,uRam00fb3e48);
  uVar7 = func_0x01885140(uVar7,uStack_60);
  uVar8 = func_0x01885140(uVar8,uStack_50);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar9,uStack_40);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01884efc(uVar7,uStack_30);
  uVar7 = func_0x01885140(uVar7,uRam00fb3e48);
  uStack_b4 = uVar1;
  uStack_b0 = uVar2;
  uStack_ac = uVar7;
  uVar8 = func_0x01885140(uVar1,uVar1);
  uVar9 = func_0x01885140(uVar2,uVar2);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar7 = func_0x01885140(uVar7,uVar7);
  func_0x01884efc(uVar8,uVar7);
  uVar7 = func_0x00642544();
  iVar12 = func_0x01885520(uVar7,uRam00fb3e4c);
  if (iVar12 == 0) {
    uStack_b4 = 0;
    uStack_b0 = 0;
    uStack_ac = 0;
  }
  else {
    uVar7 = func_0x018852d8(0x3f800000,uVar7);
    uVar8 = func_0x01885140(uVar7,uStack_b4);
    uStack_b4 = uVar8;
    uStack_b0 = func_0x01885140(uVar7,uStack_b0);
    uStack_ac = func_0x01885140(uVar7,uStack_ac);
    iVar12 = func_0x018854d0(uVar8,0);
    if (iVar12 == 0) goto code_r0x00fb3dd0;
  }
  iVar12 = func_0x018854d0(uStack_b0,0);
  if ((iVar12 != 0) && (iVar12 = func_0x018854d0(uStack_ac,0), iVar12 != 0)) {
    return;
  }
code_r0x00fb3dd0:
  func_0x00e5c250(iVar11 + 0xb4,&uStack_c0,&uStack_b4);
  func_0x00e5847c(iVar11 + 0x68,iVar11 + 0x1c,iVar11 + 0xb4);
  *(undefined1 *)(iVar11 + 0xcc) = 1;
  puVar10 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_d4);
  *puVar10 = 1;
  puVar10 = (undefined1 *)func_0x00a66950(param_1 + 0x10,&iStack_d0);
  *puVar10 = 1;
  return;
}





static void auto_00fb2d40(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  *(undefined1 *)(param_1 + 0x108) = 0;
  if (param_2 == 0) {
    func_0x00ed0994(iRam00fb3140 + 0xfb3098,0xd7,4);
    func_0x00ed09b4(iRam00fb3144 + 0xfb30a2);
  }
  else {
    iVar6 = *(int *)(param_2 + 0x20);
    if (iVar6 == 0) {
      func_0x00ed0994(iRam00fb3138 + 0xfb3082,0xdc,4);
      func_0x00ed09b4(iRam00fb313c + 0xfb308c);
    }
    else {
      *(int *)(param_1 + 0xf4) = iVar6;
      FUN_00fb2c68();
      uStack_34 = FUN_00ea7038(iRam00fb3114 + 0xfb2d7a,0xffffffff);
      iStack_68 = func_0x00ee7f70(iVar6,&uStack_34);
      FUN_00ea7180(uStack_34);
      uStack_34 = FUN_00ea7038(iRam00fb3118 + 0xfb2d98,0xffffffff);
      iStack_64 = func_0x00ee7f70(iVar6,&uStack_34);
      FUN_00ea7180(uStack_34);
      if ((iStack_64 == -1) || (iStack_68 == -1)) {
        func_0x00ed0994(iRam00fb3128 + 0xfb301c,0xea,4);
        func_0x00ed09b4(iRam00fb312c + 0xfb3026);
      }
      else {
        func_0x00ee7b80(&uStack_58,iVar6,&iStack_68);
        func_0x00ee7b80(&uStack_4c,iVar6,&iStack_64);
        uVar1 = func_0x01884ef8(uStack_4c,uStack_58);
        uVar2 = func_0x01884ef8(uStack_48,uStack_54);
        uVar3 = func_0x01884ef8(uStack_44,uStack_50);
        *(undefined4 *)(param_1 + 0xd0) = uVar1;
        *(undefined4 *)(param_1 + 0xd4) = uVar2;
        *(undefined4 *)(param_1 + 0xd8) = uVar3;
        uVar1 = func_0x01885140(uVar1);
        uVar2 = func_0x01885140(uVar2,uVar2);
        uVar1 = func_0x01884efc(uVar1,uVar2);
        uVar2 = func_0x01885140(uVar3);
        func_0x01884efc(uVar1,uVar2);
        uVar1 = func_0x00642544();
        iVar4 = func_0x01885520(uVar1,uRam00fb311c);
        if (iVar4 == 0) {
          *(undefined4 *)(param_1 + 0xd0) = 0;
          *(undefined4 *)(param_1 + 0xd4) = 0;
          *(undefined4 *)(param_1 + 0xd8) = 0;
        }
        else {
          uVar1 = func_0x018852d8(0x3f800000,uVar1);
          uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xd0));
          *(undefined4 *)(param_1 + 0xd0) = uVar2;
          uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xd4));
          *(undefined4 *)(param_1 + 0xd4) = uVar2;
          uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xd8));
          *(undefined4 *)(param_1 + 0xd8) = uVar1;
        }
        uStack_34 = FUN_00ea7038(iRam00fb3120 + 0xfb2e5e,0xffffffff);
        iStack_60 = func_0x00ee7f70(iVar6,&uStack_34);
        FUN_00ea7180(uStack_34);
        uStack_34 = FUN_00ea7038(iRam00fb3124 + 0xfb2e7c,0xffffffff);
        iStack_5c = func_0x00ee7f70(iVar6,&uStack_34);
        FUN_00ea7180(uStack_34);
        if ((iStack_5c == -1) || (iStack_60 == -1)) {
          func_0x00ed0994(iRam00fb3130 + 0xfb303e,0xf8,4);
          func_0x00ed09b4(iRam00fb3134 + 0xfb3048);
        }
        else {
          func_0x00ee7b80(&uStack_40,iVar6,&iStack_60);
          func_0x00ee7b80(&uStack_34,iVar6,&iStack_5c);
          uVar1 = func_0x01884ef8(uStack_34,uStack_40);
          uVar2 = func_0x01884ef8(uStack_30,uStack_3c);
          uVar3 = func_0x01884ef8(uStack_2c,uStack_38);
          *(undefined4 *)(param_1 + 0xdc) = uVar1;
          *(undefined4 *)(param_1 + 0xe0) = uVar2;
          *(undefined4 *)(param_1 + 0xe4) = uVar3;
          uVar1 = func_0x01885140(uVar1);
          uVar2 = func_0x01885140(uVar2,uVar2);
          uVar1 = func_0x01884efc(uVar1,uVar2);
          uVar2 = func_0x01885140(uVar3);
          func_0x01884efc(uVar1,uVar2);
          uVar1 = func_0x00642544();
          iVar6 = func_0x01885520(uVar1,uRam00fb311c);
          if (iVar6 == 0) {
            *(undefined4 *)(param_1 + 0xdc) = 0;
            *(undefined4 *)(param_1 + 0xe0) = 0;
            *(undefined4 *)(param_1 + 0xe4) = 0;
          }
          else {
            uVar1 = func_0x018852d8(0x3f800000,uVar1);
            uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xdc));
            *(undefined4 *)(param_1 + 0xdc) = uVar2;
            uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xe0));
            *(undefined4 *)(param_1 + 0xe0) = uVar2;
            uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xe4));
            *(undefined4 *)(param_1 + 0xe4) = uVar1;
          }
          uVar1 = func_0x01884efc(uStack_40,uStack_34);
          uVar1 = func_0x01885140(uVar1,0x3f000000);
          uVar2 = func_0x01884efc(uStack_58,uStack_4c);
          uVar2 = func_0x01885140(uVar2,0x3f000000);
          uVar1 = func_0x01884ef8(uVar1,uVar2);
          uVar2 = func_0x01884efc(uStack_3c,uStack_30);
          uVar2 = func_0x01885140(uVar2,0x3f000000);
          uVar3 = func_0x01884efc(uStack_54,uStack_48);
          uVar3 = func_0x01885140(uVar3,0x3f000000);
          uVar2 = func_0x01884ef8(uVar2,uVar3);
          uVar3 = func_0x01884efc(uStack_38,uStack_2c);
          uVar3 = func_0x01885140(uVar3,0x3f000000);
          uVar5 = func_0x01884efc(uStack_50,uStack_44);
          uVar5 = func_0x01885140(uVar5,0x3f000000);
          uVar3 = func_0x01884ef8(uVar3,uVar5);
          *(undefined4 *)(param_1 + 0xe8) = uVar1;
          *(undefined4 *)(param_1 + 0xec) = uVar2;
          *(undefined4 *)(param_1 + 0xf0) = uVar3;
          uVar1 = func_0x01885140(uVar1,uVar1);
          uVar2 = func_0x01885140(uVar2,uVar2);
          uVar1 = func_0x01884efc(uVar1,uVar2);
          uVar2 = func_0x01885140(uVar3,uVar3);
          func_0x01884efc(uVar1,uVar2);
          uVar1 = func_0x00642544();
          iVar6 = func_0x01885520(uVar1,uRam00fb311c);
          if (iVar6 == 0) {
            *(undefined4 *)(param_1 + 0xe8) = 0;
            *(undefined4 *)(param_1 + 0xec) = 0;
            *(undefined4 *)(param_1 + 0xf0) = 0;
          }
          else {
            uVar1 = func_0x018852d8(0x3f800000,uVar1);
            uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xe8));
            *(undefined4 *)(param_1 + 0xe8) = uVar2;
            uVar2 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xec));
            *(undefined4 *)(param_1 + 0xec) = uVar2;
            uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0xf0));
            *(undefined4 *)(param_1 + 0xf0) = uVar1;
          }
          *(undefined1 *)(param_1 + 0x108) = 1;
        }
      }
    }
  }
  return;
}





/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

static char auto_00fb3f0c(int *param_1, int *param_2, undefined4 *param_3, int *param_4, undefined4 *param_5){
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 *puVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined4 *puVar20;
  uint uVar21;
  int iVar22;
  undefined4 *puStack_110;
  undefined4 *puStack_10c;
  undefined4 *puStack_108;
  int iStack_104;
  undefined4 *puStack_100;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_d8;
  undefined1 auStack_cc [4];
  int iStack_c8;
  int iStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [48];
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  iVar15 = param_1[0x3d];
  if (iVar15 == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (char)param_1[0x42];
    if (cVar1 == '\0') {
      func_0x00ed0994(iRam00fb470c + 0xfb45cc,0x1fb,4);
      func_0x00ed09b4(iRam00fb4710 + 0xfb45d4);
    }
    else {
      func_0x00fb273c();
      func_0x00fb315c(param_1);
      func_0x00fb3a80(param_1);
      func_0x00fb2870(param_1);
      puStack_110 = *(undefined4 **)(iRam00fb3f74 + 0xfb3f5a);
      puStack_10c = (undefined4 *)0x0;
      iVar12 = *(int *)(iRam00fb3f78 + 0xfb3f6a);
      do {
        while( true ) {
          uVar16 = *puStack_110;
          func_0x018722e4(&iStack_c8,uVar16,&uStack_68);
          iVar18 = param_1[0x3d];
          uStack_68 = FUN_00ea7038(uVar16,0xffffffff);
          iVar18 = func_0x00ee7ff0(iVar18,&uStack_68);
          FUN_00ea7180(uStack_68);
          if (iVar18 == 0) break;
          piVar2 = (int *)func_0x00fb27ec(param_1 + 0x1f,&iStack_c8);
          if ((((uintptr_t)puStack_10c < 2) || (param_1 + 0x20 == piVar2)) || (*(int *)(iVar18 + 0x20) < 0))
          break;
          func_0x018722e4(&iStack_c4,
                          *(undefined4 *)
                           (*(int *)(*(int *)(iVar18 + 0x20) * 4 + *(int *)(iVar15 + 0x14)) + 0x14),
                          auStack_a8);
          piVar3 = (int *)func_0x00fb27ec(param_1 + 0x1f,&iStack_c4);
          iVar22 = iStack_c4 + -0xc;
          if ((iVar22 != iVar12) &&
             (iVar10 = func_0x018858cc(iStack_c4 + -4,0xffffffff), iVar10 < 1)) {
            func_0x01871148(iVar22,&uStack_68);
          }
          if (param_1 + 0x20 == piVar3) break;
          iVar22 = piVar2[5];
          if (((*(int *)(iVar22 + 0x1c) != 0) && (1 < *(int *)(*(int *)(iVar22 + 0x1c) + 0xd8))) &&
             (iVar13 = *(int *)(iVar22 + 0xd4), iVar10 = (**(code **)(*param_1 + 0x14))(param_1),
             iVar13 != iVar10)) break;
          iVar13 = param_1[0xd];
          puVar14 = (undefined4 *)(*(int *)(iVar18 + 0x1c) * 0xd0 + iVar13);
          uStack_c0 = *puVar14;
          iVar10 = *(int *)(iVar18 + 0x20);
          uStack_bc = puVar14[1];
          uStack_b8 = puVar14[2];
          uVar16 = func_0x01885140(*(undefined4 *)(iVar22 + 0x10),uRam00fb433c);
          uVar4 = func_0x01885140(*(undefined4 *)(iVar22 + 0x14),uRam00fb433c);
          uVar5 = func_0x01885140(*(undefined4 *)(iVar22 + 0x18),uRam00fb433c);
          uVar6 = func_0x01885140(uVar16,uVar16);
          uVar7 = func_0x01885140(uVar4);
          uVar8 = func_0x01885140(uVar5,uVar5);
          uVar6 = func_0x01884efc(uVar6,uVar7);
          func_0x01884efc(uVar6,uVar8);
          uVar6 = func_0x00642544();
          iVar22 = func_0x01885520(uVar6,uRam00fb4340);
          if (iVar22 == 0) {
            uStack_d8 = 0;
            uStack_e4 = 0;
            uStack_e8 = 0;
          }
          else {
            uVar6 = func_0x018852d8(0x3f800000,uVar6);
            uStack_e8 = func_0x01885140(uVar16,uVar6);
            uStack_e4 = func_0x01885140(uVar4,uVar6);
            uStack_d8 = func_0x01885140(uVar5,uVar6);
          }
          uVar4 = uStack_b8;
          uVar16 = uStack_bc;
          uVar5 = func_0x01885140(uStack_c0,uStack_c0);
          uVar16 = func_0x01885140(uVar16,uVar16);
          uVar16 = func_0x01884efc(uVar5,uVar16);
          uVar4 = func_0x01885140(uVar4,uVar4);
          func_0x01884efc(uVar16,uVar4);
          uVar16 = func_0x00642544();
          uVar6 = func_0x01885140(uVar16,uStack_e8);
          uVar7 = func_0x01885140(uVar16,uStack_e4);
          uVar8 = func_0x01885140(uVar16,uStack_d8);
          func_0x00fb1b90(auStack_a8,param_1,iVar18 + 0x20);
          uVar5 = uStack_70;
          uVar4 = uStack_74;
          uVar16 = uStack_78;
          uVar9 = func_0x00e57a54(auStack_a8);
          func_0x00e5644c(&uStack_68,uVar9);
          uVar16 = func_0x01884efc(uVar16,uVar6);
          uVar4 = func_0x01884efc(uVar7,uVar4);
          uVar5 = func_0x01884efc(uVar8,uVar5);
          uVar6 = func_0x01885140(uVar16,uStack_64);
          uVar7 = func_0x01885140(uVar4,uStack_54);
          uVar6 = func_0x01884efc(uVar6,uVar7);
          uVar7 = func_0x01885140(uVar5,uStack_44);
          uVar6 = func_0x01884efc(uVar6,uVar7);
          uVar6 = func_0x01884efc(uVar6,uStack_34);
          uVar7 = func_0x01885140(uVar16,uStack_60);
          uVar8 = func_0x01885140(uVar4,uStack_50);
          uVar7 = func_0x01884efc(uVar7,uVar8);
          uVar8 = func_0x01885140(uVar5,uStack_40);
          uVar7 = func_0x01884efc(uVar7,uVar8);
          uVar7 = func_0x01884efc(uVar7,uStack_30);
          uVar16 = func_0x01885140(uVar16,uStack_68);
          uVar4 = func_0x01885140(uVar4,uStack_58);
          uVar16 = func_0x01884efc(uVar16,uVar4);
          uVar4 = func_0x01885140(uVar5,uStack_48);
          uVar16 = func_0x01884efc(uVar16,uVar4);
          uVar16 = func_0x01884efc(uVar16,uStack_38);
          uVar16 = func_0x01885140(uVar16,uRam00fb433c);
          uStack_b4 = uVar16;
          uVar4 = func_0x01885140(uVar6,uRam00fb433c);
          uStack_b0 = uVar4;
          uVar5 = func_0x01885140(uVar7,uRam00fb433c);
          uStack_ac = uVar5;
          uVar16 = func_0x01885140(uVar16);
          uVar4 = func_0x01885140(uVar4,uVar4);
          uVar16 = func_0x01884efc(uVar16,uVar4);
          uVar4 = func_0x01885140(uVar5,uVar5);
          func_0x01884efc(uVar16,uVar4);
          uVar16 = func_0x00642544();
          iVar18 = func_0x01885520(uVar16,uRam00fb4340);
          if (iVar18 == 0) {
            uStack_b4 = 0;
            uStack_b0 = 0;
            uStack_ac = 0;
          }
          else {
            uVar16 = func_0x018852d8(0x3f800000,uVar16);
            uStack_b4 = func_0x01885140(uVar16,uStack_b4);
            uStack_b0 = func_0x01885140(uVar16,uStack_b0);
            uStack_ac = func_0x01885140(uVar16,uStack_ac);
          }
          uVar4 = uStack_b8;
          uVar16 = uStack_bc;
          uVar5 = func_0x01885140(uStack_c0,uStack_c0);
          uVar16 = func_0x01885140(uVar16,uVar16);
          uVar16 = func_0x01884efc(uVar5,uVar16);
          uVar4 = func_0x01885140(uVar4,uVar4);
          func_0x01884efc(uVar16,uVar4);
          uVar16 = func_0x00642544();
          iVar18 = func_0x01885520(uVar16,uRam00fb4340);
          if (iVar18 == 0) {
            uStack_c0 = 0;
            uStack_bc = 0;
            uStack_b8 = 0;
          }
          else {
            uVar16 = func_0x018852d8(0x3f800000,uVar16);
            uStack_c0 = func_0x01885140(uVar16,uStack_c0);
            uStack_bc = func_0x01885140(uVar16,uStack_bc);
            uStack_b8 = func_0x01885140(uVar16,uStack_b8);
          }
          iVar13 = iVar10 * 0xd0 + iVar13;
          iVar18 = iVar13 + 0xb4;
          func_0x00e5c250(iVar18,&uStack_c0,&uStack_b4);
          func_0x00e597c0(iVar18,iVar13 + 0xc);
          func_0x00e5847c(iVar13 + 0x68,iVar13 + 0x1c,iVar18,iVar13);
          *(undefined1 *)(iVar13 + 0xcc) = 1;
          iVar18 = iStack_c8 + -0xc;
          if ((iVar18 != iVar12) &&
             (iVar22 = func_0x018858cc(iStack_c8 + -4,0xffffffff), iVar22 < 1)) {
            func_0x01871148(iVar18,&iStack_c4);
          }
code_r0x00fb3f9e:
          puStack_10c = (undefined4 *)((intptr_t)puStack_10c + 1);
          puStack_110 = puStack_110 + 1;
          if (puStack_10c == (undefined4 *)0x16) goto code_r0x00fb436e;
        }
        iVar18 = iStack_c8 + -0xc;
        if ((iVar18 == iVar12) || (iVar22 = func_0x018858cc(iStack_c8 + -4,0xffffffff), 0 < iVar22))
        goto code_r0x00fb3f9e;
        func_0x01871148(iVar18,&uStack_68);
        puStack_10c = (undefined4 *)((intptr_t)puStack_10c + 1);
        puStack_110 = puStack_110 + 1;
      } while (puStack_10c != (undefined4 *)0x16);
code_r0x00fb436e:
      puVar17 = (undefined4 *)param_2[1];
      puVar19 = (undefined4 *)*param_2;
      for (puVar14 = puVar19; puVar14 != puVar17; puVar14 = puVar14 + 1) {
        FUN_00ea7180(*puVar14);
      }
      param_2[1] = (intptr_t)puVar19;
      param_3[1] = *param_3;
      param_4[1] = *param_4;
      param_5[1] = *param_5;
      func_0x00fb1ea0(param_2,param_1[0x15]);
      func_0x00fb1f78(param_3,param_1[0x15]);
      uVar11 = param_1[0x15];
      if (uRam00fb4708 < uVar11) {
        func_0x0187020c(iRam00fb4714 + 0xfb46ee);
        FUN_00ea7180(uStack_68);
        if ((iStack_c8 + -0xc != iVar12) &&
           (iVar15 = func_0x018858cc(iStack_c8 + -4,0xffffffff), iVar15 < 1)) {
          func_0x01871148(iStack_c8 + -0xc,auStack_cc);
        }
        func_0x01841a40();
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      puVar14 = (undefined4 *)*param_4;
      if ((uintptr_t)(param_4[2] - (intptr_t)puVar14 >> 4) < uVar11) {
        puVar17 = (undefined4 *)param_4[1];
        iVar12 = (intptr_t)puVar17 - (intptr_t)puVar14;
        if (uVar11 == 0) {
          iVar18 = 0;
          puVar19 = (undefined4 *)0x0;
          puVar20 = puVar19;
        }
        else {
          iVar18 = uVar11 * 0x10;
          puVar19 = (undefined4 *)func_0x01843798(iVar18);
          puVar20 = puVar19;
        }
        for (; puVar14 != puVar17; puVar14 = puVar14 + 4) {
          if (puVar19 != (undefined4 *)0x0) {
            uVar16 = puVar14[1];
            uVar4 = puVar14[2];
            *puVar19 = *puVar14;
            puVar19[1] = uVar16;
            puVar19[2] = uVar4;
            puVar19[3] = puVar14[3];
          }
          puVar19 = puVar19 + 4;
        }
        if (*param_4 != 0) {
          func_0x018414b4();
        }
        *param_4 = (intptr_t)puVar20;
        param_4[2] = (intptr_t)puVar20 + iVar18;
        param_4[1] = (intptr_t)puVar20 + iVar12;
        uVar11 = param_1[0x15];
      }
      func_0x00fb1f78(param_5,uVar11);
      piVar2 = (int *)param_1[0x13];
      if (piVar2 != param_1 + 0x11) {
        do {
          iVar12 = *(int *)(piVar2[4] * 4 + *(int *)(iVar15 + 0x14));
          if (iVar12 != 0) {
            puVar14 = (undefined4 *)param_2[1];
            iVar18 = *(int *)(iVar12 + 0x1c) * 0xd0 + param_1[0xd];
            if (puVar14 == (undefined4 *)param_2[2]) {
              func_0x00f88b5c(param_2,iVar12 + 0x14);
              puVar14 = (undefined4 *)param_3[1];
              if (puVar14 == (undefined4 *)param_3[2]) goto code_r0x00fb45fc;
code_r0x00fb443c:
              iVar12 = 0;
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = *(undefined4 *)(iVar18 + 0xa8);
                puVar14[1] = *(undefined4 *)(iVar18 + 0xac);
                puVar14[2] = *(undefined4 *)(iVar18 + 0xb0);
                iVar12 = param_3[1];
              }
              param_3[1] = iVar12 + 0xc;
              puVar14 = (undefined4 *)param_4[1];
              if (puVar14 != (undefined4 *)param_4[2]) goto code_r0x00fb4466;
code_r0x00fb4610:
              puStack_108 = (undefined4 *)*param_4;
              iVar12 = (intptr_t)puVar14 - (intptr_t)puStack_108;
              uVar11 = iVar12 >> 4;
              if (uVar11 == 0) {
                iStack_104 = 0x10;
code_r0x00fb461c:
                puStack_10c = (undefined4 *)func_0x01843798(iStack_104);
                puStack_108 = (undefined4 *)*param_4;
                puVar14 = (undefined4 *)param_4[1];
                puStack_100 = puStack_10c + 4;
                iVar12 = (intptr_t)puVar14 - (intptr_t)puStack_108;
              }
              else {
                uVar21 = uVar11 * 2;
                if ((uVar21 < uVar11) || (uRam00fb4708 < uVar21)) {
                  iStack_104 = -0x10;
                  goto code_r0x00fb461c;
                }
                iStack_104 = uVar11 << 5;
                if (uVar21 != 0) goto code_r0x00fb461c;
                puStack_100 = (undefined4 *)&DataAbort;
                puStack_10c = (undefined4 *)0x0;
              }
              puVar17 = (undefined4 *)(iVar12 + (intptr_t)puStack_10c);
              if (puVar17 != (undefined4 *)0x0) {
                uVar16 = *(undefined4 *)(iVar18 + 0xb8);
                uVar4 = *(undefined4 *)(iVar18 + 0xbc);
                *puVar17 = *(undefined4 *)(iVar18 + 0xb4);
                puVar17[1] = uVar16;
                puVar17[2] = uVar4;
                puVar17[3] = *(undefined4 *)(iVar18 + 0xc0);
                puStack_108 = (undefined4 *)*param_4;
                puVar14 = (undefined4 *)param_4[1];
              }
              if (puStack_108 != puVar14) {
                puVar17 = puStack_108;
                puVar19 = puStack_10c;
                do {
                  if (puVar19 != (undefined4 *)0x0) {
                    uVar16 = puVar17[1];
                    uVar4 = puVar17[2];
                    *puVar19 = *puVar17;
                    puVar19[1] = uVar16;
                    puVar19[2] = uVar4;
                    puVar19[3] = puVar17[3];
                  }
                  puVar17 = puVar17 + 4;
                  puVar19 = puVar19 + 4;
                } while (puVar14 != puVar17);
                uVar11 = (intptr_t)puVar14 - (intptr_t)(puStack_108 + 4);
                puVar14 = (undefined4 *)*param_4;
                puStack_100 = (undefined4 *)((uVar11 & 0xfffffff0) + 0x20 + (intptr_t)puStack_10c);
              }
              if (puVar14 != (undefined4 *)0x0) {
                func_0x018414b4();
              }
              param_4[1] = (intptr_t)puStack_100;
              *param_4 = (intptr_t)puStack_10c;
              param_4[2] = iStack_104 + (intptr_t)puStack_10c;
            }
            else {
              iVar22 = 0;
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = *(undefined4 *)(iVar12 + 0x14);
                func_0x00ea7150();
                iVar22 = param_2[1];
              }
              param_2[1] = iVar22 + 4;
              puVar14 = (undefined4 *)param_3[1];
              if (puVar14 != (undefined4 *)param_3[2]) goto code_r0x00fb443c;
code_r0x00fb45fc:
              func_0x00775eec(param_3,iVar18 + 0xa8);
              puVar14 = (undefined4 *)param_4[1];
              if (puVar14 == (undefined4 *)param_4[2]) goto code_r0x00fb4610;
code_r0x00fb4466:
              iVar12 = 0;
              if (puVar14 != (undefined4 *)0x0) {
                uVar16 = *(undefined4 *)(iVar18 + 0xb8);
                uVar4 = *(undefined4 *)(iVar18 + 0xbc);
                *puVar14 = *(undefined4 *)(iVar18 + 0xb4);
                puVar14[1] = uVar16;
                puVar14[2] = uVar4;
                puVar14[3] = *(undefined4 *)(iVar18 + 0xc0);
                iVar12 = param_4[1];
              }
              param_4[1] = iVar12 + 0x10;
            }
            puVar14 = (undefined4 *)param_5[1];
            if (puVar14 == (undefined4 *)param_5[2]) {
              func_0x00775eec(param_5,iVar18 + 0x1c);
            }
            else {
              iVar12 = 0;
              if (puVar14 != (undefined4 *)0x0) {
                *puVar14 = *(undefined4 *)(iVar18 + 0x1c);
                puVar14[1] = *(undefined4 *)(iVar18 + 0x20);
                puVar14[2] = *(undefined4 *)(iVar18 + 0x24);
                iVar12 = param_5[1];
              }
              param_5[1] = iVar12 + 0xc;
            }
          }
          piVar2 = (int *)func_0x0185ead8(piVar2);
        } while (piVar2 != param_1 + 0x11);
      }
    }
  }
  return cVar1;
}



