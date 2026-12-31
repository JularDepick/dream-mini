/* class: MeshRayCollider */
#include "gen/game/MeshRayCollider.h"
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
static void auto_0154fa84(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0, undefined1 param_4 = 0, int param_5 = 0, undefined4 *param_6 = 0, undefined4 param_7 = 0);
extern "C" int func_0x0155c120(...);
extern "C" int func_0x018854d0(...);
static uintptr_t iRam0154fdf4 = 0;
static uintptr_t iRam0154fdf8 = 0;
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
static void auto_0154d0b8(uint *param_1 = 0, undefined1 param_2 = 0, int param_3 = 0, undefined4 *param_4 = 0, char param_5 = 0);
extern "C" int func_0x01412ba0(...);
extern "C" int func_0x0155bc88(...);
extern "C" int func_0x0155db0c(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x01885520(...);
static uintptr_t iRam0154d42c = 0;
static uintptr_t uRam0154d430 = 0;

MeshRayCollider::MeshRayCollider()
{
}

void MeshRayCollider::collide(physx::PxVec3 const& arg0, physx::PxVec3 const& arg1, float arg2, bool arg3, physx::Gu::RTreeTriangleMesh const* arg4, _cg_tmpl_physx_Gu_MeshHitCallback_physx_PxRaycastHit arg5, physx::PxVec3 const* arg6)
{
  auto_0154fa84((undefined4 *)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined1)((uintptr_t)(arg2)), (int)((uintptr_t)(arg3)), (undefined4 *)((uintptr_t)arg4), (undefined4)((uintptr_t)&arg5));
}

void MeshRayCollider::collideOBB(physx::Gu::Box const& arg0, bool arg1, physx::Gu::RTreeTriangleMesh const* arg2, _cg_tmpl_physx_Gu_MeshHitCallback_physx_PxRaycastHit& arg3, bool arg4)
{
  auto_0154d0b8((uint *)((uintptr_t)this), (undefined1)((uintptr_t)&arg0), (int)((uintptr_t)(arg1)), (undefined4 *)((uintptr_t)arg2), (char)((uintptr_t)&arg3));
}


static void auto_0154d0b8(uint *param_1, undefined1 param_2, int param_3, undefined4 *param_4, char param_5){
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iStack_15c;
  undefined4 *puStack_158;
  uint uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined1 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined1 auStack_e0 [12];
  undefined1 auStack_d4 [12];
  undefined1 auStack_c8 [12];
  undefined1 auStack_bc [12];
  char cStack_b0;
  undefined1 uStack_af;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint uStack_5c;
  uint uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [12];
  uint uStack_2c;
  
  uStack_14c = *(undefined4 *)(param_3 + 0x18);
  iVar5 = *(int *)(iRam0154d42c + 0x154d0fc);
  uStack_150 = *(undefined4 *)(param_3 + 0x1c);
  uStack_128 = *(undefined4 *)(param_3 + 0x3c);
  uStack_154 = *(byte *)(param_3 + 0x40) >> 1 & 1;
  iStack_15c = iVar5 + 0x20;
  uStack_f8 = 0x7f7fffff;
  uStack_118 = 0xffffffff;
  uStack_148 = 0;
  uStack_120 = 0;
  uStack_11c = 0;
  uStack_114 = 0;
  uStack_144 = 0;
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  uStack_130 = 0;
  uStack_124 = 0;
  uStack_110 = 0;
  uStack_10c = 0;
  uStack_108 = 0;
  uStack_104 = 0;
  uStack_100 = 0;
  uStack_fc = 0;
  uStack_f4 = 0;
  uStack_af = param_4[1] == 1;
  uStack_f0 = 0;
  cStack_b0 = '\0';
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  puStack_158 = param_4;
  uStack_12c = param_2;
  if (param_5 != '\0') {
    func_0x01412ba0(auStack_38,param_1);
    iVar1 = func_0x01885520(uStack_2c & 0x7fffffff,uRam0154d430);
    if (iVar1 != 0) {
      uStack_58 = param_1[0xc];
      uVar6 = param_1[0xd];
      uVar2 = func_0x01885140(*param_1 & 0x7fffffff,uStack_58);
      uVar3 = func_0x01885140(param_1[3] & 0x7fffffff,uVar6);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uStack_5c = param_1[0xe];
      uVar3 = func_0x01885140(param_1[6] & 0x7fffffff,uStack_5c);
      uStack_54 = func_0x01884efc(uVar2,uVar3);
      uVar2 = func_0x01885140(param_1[1] & 0x7fffffff,uStack_58);
      uVar3 = func_0x01885140(param_1[4] & 0x7fffffff,uVar6);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uVar3 = func_0x01885140(param_1[7] & 0x7fffffff,uStack_5c);
      uVar2 = func_0x01884efc(uVar2,uVar3);
      uStack_58 = func_0x01885140(param_1[2] & 0x7fffffff,uStack_58);
      uVar3 = func_0x01885140(param_1[5] & 0x7fffffff,uVar6);
      uVar3 = func_0x01884efc(uStack_58,uVar3);
      uVar4 = func_0x01885140(param_1[8] & 0x7fffffff,uStack_5c);
      uVar3 = func_0x01884efc(uVar3,uVar4);
      uStack_5c = param_1[9];
      uStack_50 = func_0x01884ef8(uStack_5c,uStack_54);
      uStack_58 = param_1[10];
      uStack_4c = func_0x01884ef8(uStack_58,uVar2);
      uVar6 = param_1[0xb];
      uStack_48 = func_0x01884ef8(uVar6,uVar3);
      uStack_44 = func_0x01884efc(uStack_5c,uStack_54);
      uStack_40 = func_0x01884efc(uStack_58,uVar2);
      uStack_3c = func_0x01884efc(uVar6,uVar3);
      func_0x0155bc88(param_3 + 0x70,&uStack_50,&uStack_44,4,auStack_38,&iStack_15c);
      goto code_r0x0154d1ec;
    }
  }
  func_0x0155db0c(param_3 + 0x70,param_1,4,auStack_38,&iStack_15c);
code_r0x0154d1ec:
  iStack_15c = iVar5 + 0x20;
  if (cStack_b0 != '\0') {
    (**(code **)*puStack_158)
              (puStack_158,&uStack_120,auStack_e0,auStack_d4,auStack_c8,&uStack_124,auStack_bc);
  }
  return;
}





static void auto_0154fa84(undefined4 *param_1, undefined4 *param_2, undefined4 param_3, undefined1 param_4, int param_5, undefined4 *param_6, undefined4 param_7){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iStack_150;
  int iStack_14c;
  undefined4 *puStack_148;
  uint uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined1 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  int iStack_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined2 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_d0 [12];
  undefined1 auStack_c4 [12];
  undefined1 auStack_b8 [12];
  undefined1 auStack_ac [12];
  char cStack_a0;
  undefined1 uStack_9f;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  int iStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [20];
  
  iStack_110 = func_0x018854d0(param_3,0);
  uStack_11c = param_4;
  uStack_114 = param_3;
  if (iStack_110 == 0) {
    uStack_134 = *param_1;
    uStack_108 = 0xffffffff;
    uStack_140 = *(undefined4 *)(param_5 + 0x1c);
    uStack_130 = param_1[1];
    uStack_12c = param_1[2];
    uStack_13c = *(undefined4 *)(param_5 + 0x18);
    uStack_118 = *(undefined4 *)(param_5 + 0x3c);
    puStack_148 = param_6;
    uStack_144 = *(byte *)(param_5 + 0x40) >> 1 & 1;
    uStack_138 = param_7;
    iStack_150 = *(int *)(iRam0154fdf4 + 0x154fb08) + 8;
    iVar2 = *(int *)(iRam0154fdf4 + 0x154fb08) + 0x20;
    uStack_104 = 0;
    uStack_120 = param_2[2];
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_128 = *param_2;
    uStack_124 = param_2[1];
    cStack_a0 = '\0';
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e4 = 0;
    uStack_9f = param_6[1] == 1;
    uStack_70 = *param_2;
    uStack_e0 = 0;
    uStack_74 = 0;
    uStack_6c = param_2[1];
    uStack_64 = 0;
    uStack_e8 = 0x7f7fffff;
    iStack_14c = iVar2;
    iStack_10c = iStack_110;
    uStack_80 = uStack_134;
    uStack_7c = uStack_130;
    uStack_78 = uStack_12c;
    uStack_68 = uStack_120;
    iStack_54 = iStack_150;
    func_0x0155c120(param_5 + 0x70,param_1,param_2,4,auStack_38,&iStack_150,param_7,param_3);
    iStack_14c = iVar2;
    iStack_150 = iStack_54;
  }
  else {
    puStack_148 = param_6;
    iStack_150 = *(int *)(iRam0154fdf8 + 0x154fc4c) + 8;
    iVar2 = *(int *)(iRam0154fdf8 + 0x154fc4c) + 0x20;
    uStack_128 = *param_2;
    uStack_118 = *(undefined4 *)(param_5 + 0x3c);
    uVar3 = param_1[1];
    uStack_138 = param_7;
    uStack_140 = *(undefined4 *)(param_5 + 0x1c);
    uStack_134 = *param_1;
    uVar1 = param_1[2];
    uStack_13c = *(undefined4 *)(param_5 + 0x18);
    uStack_144 = *(byte *)(param_5 + 0x40) >> 1 & 1;
    uStack_124 = param_2[1];
    uStack_120 = param_2[2];
    iStack_110 = 0;
    iStack_10c = 0;
    uStack_104 = 0;
    uStack_108 = 0xffffffff;
    uStack_100 = 0;
    uStack_fc = 0;
    uStack_9f = param_6[1] == 1;
    cStack_a0 = '\0';
    uStack_f8 = 0;
    uStack_f4 = 0;
    uStack_f0 = 0;
    uStack_ec = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    uStack_74 = 0;
    uStack_64 = 0;
    uStack_e8 = 0x7f7fffff;
    iStack_14c = iVar2;
    uStack_130 = uVar3;
    uStack_12c = uVar1;
    uStack_80 = uStack_134;
    uStack_7c = uVar3;
    uStack_78 = uVar1;
    uStack_70 = uStack_128;
    uStack_6c = uStack_124;
    uStack_68 = uStack_120;
    iStack_54 = iStack_150;
    uStack_50 = uStack_134;
    uStack_4c = uVar3;
    uStack_48 = uVar1;
    uStack_44 = func_0x01884efc(uStack_134,0);
    uStack_40 = func_0x01884efc(uVar3,0);
    uStack_3c = func_0x01884efc(uVar1,0);
    func_0x0155bc88(param_5 + 0x70,&uStack_50,&uStack_44,4,auStack_38,&iStack_14c);
    iStack_14c = iVar2;
    iStack_150 = iStack_54;
  }
  if (cStack_a0 == '\0') {
    return;
  }
  iStack_54 = iStack_150;
  (**(code **)*puStack_148)
            (puStack_148,&iStack_110,auStack_d0,auStack_c4,auStack_b8,&uStack_114,auStack_ac);
  return;
}



