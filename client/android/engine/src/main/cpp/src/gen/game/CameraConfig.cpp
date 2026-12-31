/* class: CameraConfig */
#include "gen/game/CameraConfig.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/game/_rebuild32.h"
#include <cstring>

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
static void auto_0079e000(int param_1 = 0, int *param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00a37db0(...);

CameraConfig::CameraConfig()
{
  *(uint32_t *)((char *)this + 0x0) = 0;
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0xd) = 0;
  *(uint8_t *)((char *)this + 0xe) = 0;
  *(uint8_t *)((char *)this + 0xf) = 0;
  *(uint8_t *)((char *)this + 0x10) = 0;
  *(uint8_t *)((char *)this + 0x11) = 0;
  *(uint32_t *)((char *)this + 0x1c) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x24) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint32_t *)((char *)this + 0x34) = 0;
}

CameraConfig::CameraConfig(CameraConfig const&)
{
}

// ---- ~CameraConfig @ 0x0079dfcc ----
CameraConfig::~CameraConfig()
{
  return;
}

void CameraConfig::GetDefaultValue(unsigned char, CameraConfig&)
{
  return;
}


void // ---- copyFrom @ 0x0079e268 ----
CameraConfig::copyFrom(CameraConfig const* arg1)
{
  *this = *arg1;
}

Ogre::Vector3 CameraConfig::getCameraLookDir()
{
  /* 原库把 this+0x28/0x2c/0x30 的三个浮点拷到隐藏的返回槽. */
  char const *const base = reinterpret_cast<char const *>(this);
  Ogre::Vector3 out;
  out.x = *reinterpret_cast<float const *>(base + 0x28);
  out.y = *reinterpret_cast<float const *>(base + 0x2c);
  out.z = *reinterpret_cast<float const *>(base + 0x30);
  return out;
}

Ogre::Vector3 CameraConfig::getCameraPosition()
{
  // 原库: 12 字节 sret 自拷贝, 把 this+0x1c/0x20/0x24 三个整字原样写进返回缓冲.
  uint32_t w[3];
  w[0] = f001c_u32;
  w[1] = f0020_u32;
  w[2] = f0024_u32;
  Ogre::Vector3 out;
  std::memcpy(&out, w, sizeof(w));
  return out;
}

// ---- getFov @ 0079e150
undefined4 CameraConfig::getFov()
{
  return (*(unsigned int *)((char *)(const void *)this + 0x34));
}

// ---- getOption @ 0x0079e140 ----
undefined1 CameraConfig::getOption(unsigned char a1)
{
  return *(uint8_t *)((uintptr_t)this + (uintptr_t)a1 + 10);
}

void CameraConfig::init()
{
  /* 清空 +0xa 起的 16 字节选项区, 再取默认配置. */
  std::memset(reinterpret_cast<char *>(this) + 0x0a, 0, 0x10);
  GetDefaultValue(0, *this);
}

bool CameraConfig::isEqual(CameraConfig const*)
{
  return (bool)0;
}

void CameraConfig::load(FBSave::CustomCameraData const* arg0)
{
  auto_0079e000((int)((uintptr_t)this), (int *)((uintptr_t)arg0));
}

undefined4 CameraConfig::save(flatbuffers::FlatBufferBuilder&)
{
  return (undefined4)0;
}

// ---- setCameraLookDir @ 0079e188
void CameraConfig::setCameraLookDir(Ogre::Vector3 const& arg1)
{
  f0028_u32 = (*(uint32_t *)&arg1);
  f002c_u32 = (((uint32_t *)&arg1)[1]);
  f0030_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

// ---- setCameraPosition @ 0079e168
void CameraConfig::setCameraPosition(WCoord const& arg1)
{
  f001c_u32 = (*(uint32_t *)&arg1);
  f0020_u32 = (((uint32_t *)&arg1)[1]);
  f0024_u32 = (((uint32_t *)&arg1)[2]);
  return;
}

// ---- setFov @ 0079e154
void CameraConfig::setFov(float arg1)
{
  f0034_u32 = rb_fb(arg1);
  return;
}

// ---- setOption @ 0079e148
void CameraConfig::setOption(unsigned char arg1, unsigned char arg2)
{
  (*(uint8_t *)(((char *)this + arg1) + 10)) = arg2;
  return;
}

static_assert(sizeof(CameraConfig_layout32) == 56, "sizeof mismatch for CameraConfig");
static_assert(offsetof(CameraConfig_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f000f_u8) == 15, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0010_u8) == 16, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0011_u8) == 17, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, _pad_0012) == 18, "offset mismatch");
static_assert(offsetof(CameraConfig_layout32, _pad_001a) == 26, "offset mismatch");


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

static void auto_0079e000(int param_1, int *param_2, undefined4 param_3, undefined4 param_4){
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  ushort *puVar9;
  int iVar10;
  int *piVar11;
  ushort uVar12;
  
  iVar10 = *param_2;
  puVar9 = (ushort *)((intptr_t)param_2 - iVar10);
  uVar12 = *puVar9;
  if (4 < uVar12) {
    piVar11 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[2]);
    if ((puVar9[2] != 0) && (uVar2 = 0, (intptr_t)piVar11 + *piVar11 != 0)) {
      while( true ) {
        piVar11 = (int *)((intptr_t)param_2 + (uintptr_t)puVar9[2]);
        if (puVar9[2] == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79e052);
          (*pcVar1)();
        }
        puVar4 = (uint *)((intptr_t)piVar11 + *piVar11);
        if (*puVar4 <= uVar2) break;
        iVar10 = uVar2 + 4;
        iVar5 = param_1 + uVar2;
        uVar2 = uVar2 + 1;
        *(undefined1 *)(iVar5 + 10) = *(undefined1 *)((intptr_t)puVar4 + iVar10);
        iVar10 = *param_2;
        puVar9 = (ushort *)((intptr_t)param_2 - iVar10);
        uVar12 = *puVar9;
        if (uVar12 < 5) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0x79e04e);
          (*pcVar1)();
        }
      }
    }
    if (6 < uVar12) {
      if (puVar9[3] != 0) {
        puVar6 = (undefined4 *)((intptr_t)param_2 + (uintptr_t)puVar9[3]);
        uVar3 = puVar6[1];
        uVar7 = puVar6[2];
        *(undefined4 *)(param_1 + 0x1c) = *puVar6;
        *(undefined4 *)(param_1 + 0x20) = uVar3;
        *(undefined4 *)(param_1 + 0x24) = uVar7;
        iVar10 = *param_2;
      }
      uVar2 = (uintptr_t)*(ushort *)((intptr_t)param_2 - iVar10);
      if (8 < uVar2) {
        uVar8 = (uintptr_t)((ushort *)((intptr_t)param_2 - iVar10))[4];
        if (uVar8 == 0) {
          puVar9 = (ushort *)((intptr_t)param_2 - iVar10);
          uVar12 = *puVar9;
        }
        else {
          puVar6 = (undefined4 *)((intptr_t)param_2 + uVar8);
          uVar2 = puVar6[1];
          uVar3 = puVar6[2];
          *(undefined4 *)(param_1 + 0x28) = *puVar6;
          *(uint *)(param_1 + 0x2c) = uVar2;
          *(undefined4 *)(param_1 + 0x30) = uVar3;
          puVar9 = (ushort *)((intptr_t)param_2 - *param_2);
          uVar12 = *puVar9;
        }
        if ((10 < uVar12) && (uVar8 = (uintptr_t)puVar9[5], uVar8 != 0)) {
          uVar3 = *(undefined4 *)((intptr_t)param_2 + uVar8);
          iVar10 = func_0x00a37db0(uVar3,0,uVar2,uVar8,param_4);
          if (iVar10 == 0) {
            *(undefined4 *)(param_1 + 0x34) = uVar3;
          }
        }
      }
    }
  }
  return;
}



