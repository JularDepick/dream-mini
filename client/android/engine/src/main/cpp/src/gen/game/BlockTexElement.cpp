/* class: BlockTexElement */
#include "gen/game/BlockTexElement.h"
#include "gen/render/Ogre_TextureData.h"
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
static void auto_006f5f24(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00a37bd8(...);
extern "C" int func_0x00a37e30(...);
extern "C" int FUN_006424e4(...);
extern "C" int FUN_00a379c4(...);
extern "C" int FUN_00a37a0c(...);
static uintptr_t iRam006f60a8 = 0;
static uintptr_t iRam006f60ac = 0;
static uintptr_t uRam006f60b0 = 0;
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

BlockTexElement::BlockTexElement()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

BlockTexElement::~BlockTexElement()
{
}

void BlockTexElement::convertToBit16(int a1)
{
  /* 原库: 先对 +0x28 的附属纹理经虚表槽 0x48 转换, 再遍历 +0x2c..+0x30
     的纹理指针向量, 对每个非空纹理经同一虚槽转换. */
  char *const base = reinterpret_cast<char *>(this);
  void *const attached = *reinterpret_cast<void **>(base + 0x28);
  if (attached != 0) {
    void **const vt = *reinterpret_cast<void ***>(attached);
    reinterpret_cast<void (*)(void *, int)>(vt[0x48 / 4])(attached, a1);
  }
  void **const begin = *reinterpret_cast<void ***>(base + 0x2c);
  void **const end = *reinterpret_cast<void ***>(base + 0x30);
  for (void **it = begin; it != end; ++it) {
    if (*it != 0) {
      void **const vt = *reinterpret_cast<void ***>(*it);
      reinterpret_cast<void (*)(void *, int)>(vt[0x48 / 4])(*it, a1);
    }
  }
  return;
}

void BlockTexElement::convertToBit16Depend(bool a1)
{
  /* 原库: 先对 +0x28 的附属纹理转 16 位(无参), 再遍历 +0x2c..+0x30 的纹理指针向量,
     对每个非空纹理调 convertToBit16Depend(a1). */
  char *const base = reinterpret_cast<char *>(this);
  Ogre::TextureData *const attached =
      *reinterpret_cast<Ogre::TextureData **>(base + 0x28);
  if (attached != 0) {
    attached->convertToBit16Depend(false);
  }
  Ogre::TextureData **const begin =
      *reinterpret_cast<Ogre::TextureData ***>(base + 0x2c);
  Ogre::TextureData **const end =
      *reinterpret_cast<Ogre::TextureData ***>(base + 0x30);
  for (Ogre::TextureData **it = begin; it != end; ++it) {
    if (*it != 0) {
      (*it)->convertToBit16Depend(a1);
    }
  }
  return;
}

void BlockTexElement::copyFrom(BlockTexElement const* arg0)
{
  auto_006f5f24((int)((uintptr_t)this), (int)((uintptr_t)arg0));
}

void BlockTexElement::genMipmaps(int a1)
{
  Ogre::TextureData *const first = reinterpret_cast<Ogre::TextureData *>(static_cast<uintptr_t>(f0028_ptr));
  if (first != 0) {
    first->genMipmaps(0, a1, 0);
  }
  uint32_t const begin = f002c_u32;
  uint32_t const end = f0030_u32;
  for (uint32_t i = 0; i < ((end - begin) >> 2); ++i) {
    Ogre::TextureData *const tex =
        reinterpret_cast<Ogre::TextureData *>(static_cast<uintptr_t>(
            *reinterpret_cast<uint32_t *>(static_cast<uintptr_t>(begin) + i * 4)));
    if (tex != 0) {
      tex->genMipmaps(0, a1, 0);
    }
  }
  return;
}

int BlockTexElement::getTexture(int a2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = f0028_ptr;
  if (iVar2 == 0) {
    iVar1 = (int)(f0030_u32 - f002c_u32) >> 2;
    if ((iVar1 != 0) && (a2 < iVar1)) {
      iVar2 = *(int *)((uintptr_t)f002c_u32 + a2 * 4);
    }
  }
  return iVar2;
}

static_assert(sizeof(BlockTexElement_layout32) == 56, "sizeof mismatch for BlockTexElement");
static_assert(offsetof(BlockTexElement_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(BlockTexElement_layout32, f0034_u32) == 52, "offset mismatch");


/* WARNING: Control flow encountered bad instruction data */

static void auto_006f5f24(int param_1, int param_2){
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  if (param_2 != 0) {
    func_0x0064237c(param_1,param_2,0x10);
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x14);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 0x20);
    piVar1 = *(int **)(param_2 + 0x28);
    *(int **)(param_1 + 0x28) = piVar1;
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 8) == *(code **)(iRam006f60a8 + 0x6f5f60)) {
        func_0x00a37e30(piVar1 + 1,1);
      }
      else {
        (**(code **)(*piVar1 + 8))();
      }
    }
    if (param_2 == param_1) {
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
      iVar2 = *(int *)(param_1 + 0x30);
    }
    else {
      puVar6 = *(undefined4 **)(param_2 + 0x30);
      puVar5 = *(undefined4 **)(param_1 + 0x2c);
      puVar8 = *(undefined4 **)(param_2 + 0x2c);
      iVar2 = (intptr_t)puVar6 - (intptr_t)puVar8;
      uVar7 = iVar2 >> 2;
      if ((uintptr_t)(*(int *)(param_1 + 0x34) - (intptr_t)puVar5 >> 2) < uVar7) {
        if (uVar7 == 0) {
          puVar3 = (undefined4 *)0x0;
          puVar5 = puVar3;
        }
        else {
          if (uRam006f60b0 < uVar7) {
            func_0x00a37bd8();
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          puVar3 = (undefined4 *)FUN_00a37a0c(iVar2);
          puVar5 = puVar3;
        }
        for (; puVar8 != puVar6; puVar8 = puVar8 + 1) {
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *puVar8;
          }
          puVar3 = puVar3 + 1;
        }
        if (*(int *)(param_1 + 0x2c) != 0) {
          FUN_00a379c4();
        }
        iVar2 = (intptr_t)puVar5 + iVar2;
        *(undefined4 **)(param_1 + 0x2c) = puVar5;
        *(int *)(param_1 + 0x34) = iVar2;
      }
      else {
        puVar3 = *(undefined4 **)(param_1 + 0x30);
        iVar4 = (intptr_t)puVar3 - (intptr_t)puVar5;
        if ((uintptr_t)(iVar4 >> 2) < uVar7) {
          if (iVar4 >> 2 != 0) {
            FUN_006424e4(puVar5,puVar8);
            puVar5 = *(undefined4 **)(param_1 + 0x2c);
            puVar6 = *(undefined4 **)(param_2 + 0x30);
            puVar8 = *(undefined4 **)(param_2 + 0x2c);
            iVar4 = *(int *)(param_1 + 0x30) - (intptr_t)puVar5;
            puVar3 = *(undefined4 **)(param_1 + 0x30);
          }
          puVar8 = (undefined4 *)((intptr_t)puVar8 + iVar4);
          if (puVar8 == puVar6) {
            iVar2 = (intptr_t)puVar5 + iVar2;
          }
          else {
            do {
              if (puVar3 != (undefined4 *)0x0) {
                *puVar3 = *puVar8;
              }
              puVar8 = puVar8 + 1;
              puVar3 = puVar3 + 1;
            } while (puVar8 != puVar6);
            puVar5 = *(undefined4 **)(param_1 + 0x2c);
            iVar2 = (intptr_t)puVar5 + iVar2;
          }
        }
        else if (uVar7 == 0) {
          iVar2 = (intptr_t)puVar5 + iVar2;
        }
        else {
          FUN_006424e4(puVar5,puVar8,iVar2);
          puVar5 = *(undefined4 **)(param_1 + 0x2c);
          iVar2 = (intptr_t)puVar5 + iVar2;
        }
      }
      *(int *)(param_1 + 0x30) = iVar2;
    }
    if (iVar2 - (intptr_t)puVar5 >> 2 != 0) {
      uVar7 = 0;
      do {
        while (piVar1 = (int *)puVar5[uVar7], piVar1 != (int *)0x0) {
          if (*(code **)(*piVar1 + 8) == *(code **)(iRam006f60ac + 0x6f5fd8)) {
            func_0x00a37e30(piVar1 + 1,1);
            break;
          }
          (**(code **)(*piVar1 + 8))();
          puVar5 = *(undefined4 **)(param_1 + 0x2c);
          uVar7 = uVar7 + 1;
          if ((uintptr_t)(*(int *)(param_1 + 0x30) - (intptr_t)puVar5 >> 2) <= uVar7) {
            return;
          }
        }
        puVar5 = *(undefined4 **)(param_1 + 0x2c);
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uintptr_t)(*(int *)(param_1 + 0x30) - (intptr_t)puVar5 >> 2));
    }
  }
  return;
}



