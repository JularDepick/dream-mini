/* namespace: ozcollide */
#include "gen/game/ozcollide.h"
#include <cmath>
#include <cstring>
#include "gen/game/ClientActor.h"
#include "gen/game/FloatingTextMgr.h"
#include "gen/physics/physx_BigConvexData.h"
#include "gen/physics/physx_Gu_SinglePersistentContactManifold.h"
#include "gen/render/Ogre_PhysXScene.h"

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_0118ec98(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0, undefined4 *param_6 = 0);
extern "C" int func_0x01191884(...);
extern "C" int func_0x01191af4(...);
extern "C" int func_0x01191b04(...);
extern "C" int func_0x01191d70(...);
extern "C" int func_0x0119213c(...);
extern "C" int func_0x011921f8(...);
extern "C" int func_0x0188550c(...);
extern "C" int FUN_01192148(...);
static uintptr_t uRam0118f0e0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01190180(int param_1 = 0, int param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x0118f87c(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_01192148(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0, undefined4 *param_5 = 0);
extern "C" int func_0x018854d0(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01191fe0(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 *param_4 = 0);
extern "C" int func_0x018852d8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_01191e9c(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0);
extern "C" int func_0x01885520(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_01192498(undefined4 *param_1 = 0, undefined4 *param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642538(...);
extern "C" int func_0x00642544(...);
extern "C" int func_0x0188441c(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
static uintptr_t uRam01192598 = 0;

float ozcollide::distancePointToBox(ozcollide::Vec3f const& a1, ozcollide::Box const& a2, ozcollide::Vec3f* a3)
{
  /* 0x01191fd4: 调 sqrDistancePointToBox (声明暂为 void, 按 float 返回调用) 后开方. */
  typedef float (*SqrBoxFn)(ozcollide::Vec3f const&, ozcollide::Box const&, ozcollide::Vec3f*);
  SqrBoxFn const fn = reinterpret_cast<SqrBoxFn>(&ozcollide::sqrDistancePointToBox);
  return std::sqrt(fn(a1, a2, a3));
}

float ozcollide::distancePointToLine(ozcollide::Vec3f const& a1, ozcollide::Vec3f const& a2, ozcollide::Vec3f const& a3, ozcollide::Vec3f* a4)
{
  /* 0x0119213c: 调 sqrDistancePointToLine (声明暂为 void, 按 float 返回调用) 后开方. */
  typedef float (*SqrLineFn)(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f*);
  SqrLineFn const fn = reinterpret_cast<SqrLineFn>(&ozcollide::sqrDistancePointToLine);
  return std::sqrt(fn(a1, a2, a3, a4));
}

float ozcollide::intersectRayBox(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Box const&, float&, float&)
{
  return 0.0f;
}

void ozcollide::intersectRaySphere(ozcollide::Vec3f const& arg0, ozcollide::Vec3f const& arg1, ozcollide::Vec3f const& arg2, float arg3)
{
  auto_01192498((undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4)((uintptr_t)(arg3)));
}

bool ozcollide::intersectionLinePlane(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Plane const&, ozcollide::Vec3f*)
{
  return (bool)0;
}

int ozcollide::isPointInsidePolygon(int, ozcollide::Vec3f const*, ozcollide::Vec3f const&)
{
  return (int)0;
}

bool ozcollide::isPointInsideTriangle(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&)
{
  return (bool)0;
}

bool ozcollide::magic_testIntersectionSphereTriangle(ozcollide::Vec3f const&, float, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, float*)
{
  return (bool)0;
}

undefined4 ozcollide::magic_testIntersectionTriBox(ozcollide::Vec3f const**, ozcollide::Box const&)
{
  return (undefined4)0;
}

void ozcollide::magic_testIntersectionTriBox(ozcollide::Vec3f const**, ozcollide::Box const&, ozcollide::Vec3f const&, float, float&, float&)
{
}

void ozcollide::sqrDistancePointToBox(ozcollide::Vec3f const& arg0, ozcollide::Box const& arg1, ozcollide::Vec3f* arg2)
{
  auto_01191e9c((undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)arg2));
}

void ozcollide::sqrDistancePointToLine(ozcollide::Vec3f const& arg0, ozcollide::Vec3f const& arg1, ozcollide::Vec3f const& arg2, ozcollide::Vec3f* arg3)
{
  auto_01191fe0((undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)arg3));
}

bool ozcollide::testIntersectionAABB_OBB(ozcollide::Box const&, ozcollide::OBB const&)
{
  return (bool)0;
}

bool ozcollide::testIntersectionEllipsoidBox(ozcollide::Ellipsoid const&, ozcollide::Box const&)
{
  return (bool)0;
}

bool ozcollide::testIntersectionFrustumSphere(ozcollide::Frustum const&, ozcollide::Sphere const&)
{
  return (bool)0;
}

void ozcollide::testIntersectionLineLine(ozcollide::Vec2f const& arg0, ozcollide::Vec2f const& arg1, ozcollide::Vec2f const& arg2, ozcollide::Vec2f const& arg3, float* arg4)
{
  auto_01192148((undefined4 *)((uintptr_t)&arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)arg4));
}

uint ozcollide::testIntersectionRayTri(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f*)
{
  return (uint)0;
}

bool ozcollide::testIntersectionSegmentBox(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Box const&)
{
  return (bool)0;
}

uint ozcollide::testIntersectionSegmentTri(ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f*)
{
  return (uint)0;
}

bool ozcollide::testIntersectionSphereBox(ozcollide::Sphere const&, ozcollide::Box const&)
{
  return (bool)0;
}

float ozcollide::testIntersectionSphereLine(ozcollide::Sphere const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, int*, float*, float*)
{
  return 0.0f;
}

bool ozcollide::testIntersectionSphereTriangle(ozcollide::Vec3f&, float, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Vec3f const&, ozcollide::Plane const&, ozcollide::Vec3f*, int*)
{
  return (bool)0;
}

void ozcollide::testIntersectionTriBox(ozcollide::Polygon const& a1, ozcollide::Vec3f const* a2, ozcollide::Box const& a3)
{
  char tri[3 * 12];
  int const* const idx = reinterpret_cast<int const*>(reinterpret_cast<char const*>(&a1));
  char const* const src = reinterpret_cast<char const*>(a2);
  ::memcpy(tri + 0, src + idx[1] * 12, 12);
  ::memcpy(tri + 12, src + idx[2] * 12, 12);
  ::memcpy(tri + 24, src + idx[3] * 12, 12);
  (void)testIntersectionTriBox(reinterpret_cast<ozcollide::Vec3f const*>(tri), a3);
}

undefined4 ozcollide::testIntersectionTriBox(ozcollide::Vec3f const*, ozcollide::Box const&)
{
  return (undefined4)0;
}

void ozcollide::testIntersectionTriBox(ozcollide::Vec3f const**, ozcollide::Vec3f const&, ozcollide::Box const&, ozcollide::Vec3f const&, float&, ozcollide::Vec3f&)
{
}

void ozcollide::testIntersectionTriOBB(ozcollide::Polygon const& arg0, ozcollide::Vec3f const* arg1, ozcollide::OBB const& arg2)
{
  auto_01190180((int)((uintptr_t)&arg0), (int)((uintptr_t)arg1), (undefined4 *)((uintptr_t)&arg2));
}

void ozcollide::testIntersectionTriSphere(ozcollide::Vec3f const** arg0, ozcollide::Vec3f const& arg1, ozcollide::Sphere const& arg2, ozcollide::Vec3f const& arg3, float& arg4, ozcollide::Vec3f& arg5)
{
  auto_0118ec98((undefined4 *)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1), (undefined4 *)((uintptr_t)&arg2), (undefined4 *)((uintptr_t)&arg3), (undefined4 *)((uintptr_t)&arg4), (undefined4 *)((uintptr_t)&arg5));
}


static undefined4 auto_01192498(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  uVar1 = func_0x01884ef8(*param_3,*param_1);
  uVar2 = func_0x01884ef8(param_3[1],param_1[1]);
  uVar3 = func_0x01884ef8(param_3[2],param_1[2]);
  uVar4 = func_0x01885140(uVar1,uVar1);
  uVar5 = func_0x01885140(uVar2,uVar2);
  uVar6 = func_0x01885140(uVar3,uVar3);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  func_0x01884efc(uVar4,uVar6);
  uVar4 = func_0x00642544();
  uVar1 = func_0x01885140(uVar1,*param_2);
  uVar2 = func_0x01885140(uVar2,param_2[1]);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,param_2[2]);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(param_4,param_4);
  uVar3 = func_0x01885140(uVar4,uVar4);
  uVar4 = func_0x01885140(uVar1,uVar1);
  uVar3 = func_0x01884ef8(uVar3,uVar4);
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  iVar7 = func_0x018854e4(uVar2,0);
  if (iVar7 == 0) {
    func_0x01884718(uVar2);
    uVar8 = func_0x00642538();
    uVar9 = func_0x01884718(uVar1);
    func_0x0188441c((intptr_t)uVar9,(intptr_t)((ulonglong)uVar9 >> 0x20),(intptr_t)uVar8,
                    (intptr_t)((ulonglong)uVar8 >> 0x20));
    uVar1 = func_0x01884e50();
  }
  else {
    uVar1 = uRam01192598;
  }
  return uVar1;
}





static void auto_01191e9c(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  uVar7 = *param_2;
  uVar5 = param_2[3];
  uVar1 = func_0x01884ef8(uVar7,uVar5);
  uVar8 = param_2[1];
  uVar9 = param_2[4];
  uVar2 = func_0x01884ef8(uVar8,uVar9);
  uVar10 = param_2[2];
  uVar6 = param_2[5];
  uVar3 = func_0x01884ef8(uVar10,uVar6);
  uVar11 = *param_1;
  iVar4 = func_0x01885520(uVar1,uVar11);
  if (iVar4 == 0) {
    uVar1 = func_0x01884efc(uVar7,uVar5);
    iVar4 = func_0x018854e4(uVar1,uVar11);
    if (iVar4 == 0) {
      uVar1 = uVar11;
    }
  }
  uVar5 = param_1[1];
  iVar4 = func_0x01885520(uVar2,uVar5);
  if (iVar4 == 0) {
    uVar2 = func_0x01884efc(uVar8,uVar9);
    iVar4 = func_0x018854e4(uVar2,uVar5);
    if (iVar4 == 0) {
      uVar2 = uVar5;
    }
  }
  uVar7 = param_1[2];
  iVar4 = func_0x01885520(uVar3,uVar7);
  if (iVar4 == 0) {
    uVar3 = func_0x01884efc(uVar10,uVar6);
    iVar4 = func_0x018854e4(uVar3,uVar7);
    if (iVar4 == 0) {
      uVar3 = uVar7;
    }
  }
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = uVar1;
    param_3[1] = uVar2;
    param_3[2] = uVar3;
    uVar5 = param_1[1];
    uVar11 = *param_1;
    uVar7 = param_1[2];
  }
  uVar1 = func_0x01884ef8(uVar11,uVar1);
  uVar2 = func_0x01884ef8(uVar5,uVar2);
  uVar3 = func_0x01884ef8(uVar7,uVar3);
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar2 = func_0x01884efc(uVar1,uVar2);
  uVar3 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar2,uVar3);
  return;
}





static void auto_01191fe0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4){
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
  
  uVar10 = *param_2;
  uVar1 = func_0x01884ef8(*param_1,uVar10);
  uVar11 = param_2[1];
  uVar2 = func_0x01884ef8(param_1[1],uVar11);
  uVar12 = param_2[2];
  uVar3 = func_0x01884ef8(param_1[2],uVar12);
  uVar4 = func_0x01884ef8(*param_3,uVar10);
  uVar5 = func_0x01884ef8(param_3[1],uVar11);
  uVar6 = func_0x01884ef8(param_3[2],uVar12);
  uVar7 = func_0x01885140(uVar1,uVar4);
  uVar8 = func_0x01885140(uVar2,uVar5);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar3,uVar6);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,uVar4);
  uVar9 = func_0x01885140(uVar5,uVar5);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar9 = func_0x01885140(uVar6,uVar6);
  uVar8 = func_0x01884efc(uVar8,uVar9);
  uVar7 = func_0x018852d8(uVar7,uVar8);
  uVar4 = func_0x01885140(uVar7,uVar4);
  uVar5 = func_0x01885140(uVar7,uVar5);
  uVar6 = func_0x01885140(uVar7,uVar6);
  if (param_4 != (undefined4 *)0x0) {
    uVar7 = func_0x01884efc(uVar10,uVar4);
    *param_4 = uVar7;
    uVar7 = func_0x01884efc(uVar11,uVar5);
    param_4[1] = uVar7;
    uVar7 = func_0x01884efc(uVar12,uVar6);
    param_4[2] = uVar7;
  }
  uVar1 = func_0x01884ef8(uVar1,uVar4);
  uVar2 = func_0x01884ef8(uVar2,uVar5);
  uVar3 = func_0x01884ef8(uVar3,uVar6);
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uVar3);
  func_0x01884efc(uVar1,uVar2);
  return;
}





static undefined4 auto_01192148(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar6 = *param_1;
  uVar9 = *param_3;
  uVar7 = param_1[1];
  uVar1 = func_0x01884ef8(uVar9,*param_4);
  uVar8 = param_3[1];
  uVar2 = func_0x01884ef8(uVar8,param_4[1]);
  uVar3 = func_0x01884ef8(*param_2,uVar6);
  uVar3 = func_0x01885140(uVar3,uVar2);
  uVar4 = func_0x01884ef8(param_2[1],uVar7);
  uVar4 = func_0x01885140(uVar4,uVar1);
  uVar3 = func_0x01884ef8(uVar3,uVar4);
  iVar5 = func_0x018854d0(uVar3,0);
  uVar4 = 0;
  if (iVar5 == 0) {
    if (param_5 == (undefined4 *)0x0) {
      uVar4 = 1;
    }
    else {
      uVar4 = func_0x01884ef8(uVar7,uVar8);
      uVar1 = func_0x01885140(uVar4,uVar1);
      uVar4 = func_0x01884ef8(uVar6,uVar9);
      uVar2 = func_0x01885140(uVar4,uVar2);
      uVar1 = func_0x01884ef8(uVar1,uVar2);
      uVar1 = func_0x018852d8(uVar1,uVar3);
      *param_5 = uVar1;
      uVar4 = 1;
    }
  }
  return uVar4;
}





static void auto_01190180(int param_1, int param_2, undefined4 *param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar8 = *param_3;
  uVar7 = param_3[1];
  uVar6 = param_3[2];
  puVar9 = (undefined4 *)(param_2 + *(int *)(param_1 + 4) * 0xc);
  uVar1 = func_0x01884ef8(*puVar9,uVar8);
  uVar2 = func_0x01884ef8(puVar9[1],uVar7);
  uVar3 = func_0x01884ef8(puVar9[2],uVar6);
  uVar4 = func_0x01885140(uVar1,uStack_68);
  uVar5 = func_0x01885140(uVar2,uStack_64);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_60);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_8c = func_0x01884efc(uVar4,uStack_5c);
  uVar4 = func_0x01885140(uVar1,uStack_58);
  uVar5 = func_0x01885140(uVar2,uStack_54);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_50);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_88 = func_0x01884efc(uVar4,uStack_4c);
  uVar1 = func_0x01885140(uVar1,uStack_48);
  uVar2 = func_0x01885140(uVar2,uStack_44);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_40);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uStack_84 = func_0x01884efc(uVar1,uStack_3c);
  puVar9 = (undefined4 *)(param_2 + *(int *)(param_1 + 8) * 0xc);
  uVar1 = func_0x01884ef8(*puVar9,uVar8);
  uVar2 = func_0x01884ef8(puVar9[1],uVar7);
  uVar3 = func_0x01884ef8(puVar9[2],uVar6);
  uVar4 = func_0x01885140(uVar1,uStack_68);
  uVar5 = func_0x01885140(uVar2,uStack_64);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_60);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_80 = func_0x01884efc(uVar4,uStack_5c);
  uVar4 = func_0x01885140(uVar1,uStack_58);
  uVar5 = func_0x01885140(uVar2,uStack_54);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_50);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_7c = func_0x01884efc(uVar4,uStack_4c);
  uVar1 = func_0x01885140(uVar1,uStack_48);
  uVar2 = func_0x01885140(uVar2,uStack_44);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_40);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uStack_78 = func_0x01884efc(uVar1,uStack_3c);
  puVar9 = (undefined4 *)(param_2 + *(int *)(param_1 + 0xc) * 0xc);
  uVar1 = func_0x01884ef8(*puVar9,uVar8);
  uVar2 = func_0x01884ef8(puVar9[1],uVar7);
  uVar3 = func_0x01884ef8(puVar9[2],uVar6);
  uVar4 = func_0x01885140(uVar1,uStack_68);
  uVar5 = func_0x01885140(uVar2,uStack_64);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_60);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_74 = func_0x01884efc(uVar4,uStack_5c);
  uVar4 = func_0x01885140(uVar1,uStack_58);
  uVar5 = func_0x01885140(uVar2,uStack_54);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar3,uStack_50);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uStack_70 = func_0x01884efc(uVar4,uStack_4c);
  uVar1 = func_0x01885140(uVar1,uStack_48);
  uVar2 = func_0x01885140(uVar2,uStack_44);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(uVar3,uStack_40);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uStack_6c = func_0x01884efc(uVar1,uStack_3c);
  func_0x0118f87c(&uStack_8c);
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_0118ec98(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 *param_5, undefined4 *param_6){
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 *puVar18;
  uint uVar19;
  int iVar20;
  undefined4 *puVar21;
  undefined4 uStack_d8;
  undefined4 uStack_d0;
  int iStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 auStack_90 [7];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 auStack_60 [7];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  uVar11 = *param_4;
  uVar12 = param_4[1];
  uVar15 = param_4[2];
  uVar2 = func_0x01885140(uVar11,uVar11);
  uVar3 = func_0x01885140(uVar12,uVar12);
  uVar4 = func_0x01885140(uVar15,uVar15);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  func_0x01884efc(uVar2,uVar4);
  uVar2 = func_0x00642544();
  iVar5 = func_0x018854d0(uVar2,0);
  if (iVar5 == 0) {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uVar11 = func_0x01885140(uVar11,uVar2);
    uVar12 = func_0x01885140(uVar12,uVar2);
    uVar15 = func_0x01885140(uVar15,uVar2);
  }
  uVar2 = func_0x01885140(uVar11,*param_2);
  uVar3 = func_0x01885140(uVar12,param_2[1]);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar15,param_2[2]);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  iVar5 = func_0x0188550c(uVar2,0);
  if (iVar5 != 0) {
    return 0;
  }
  *param_5 = uRam0118f0e0;
  func_0x01191af4(auStack_60 + 6);
  func_0x01191d70(auStack_60 + 6,*param_1,param_2);
  uVar4 = param_3[1];
  uVar16 = *param_3;
  uVar13 = param_3[2];
  uVar2 = func_0x01885140(uVar16,auStack_60[6]);
  uVar3 = func_0x01885140(uVar4,uStack_44);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar13,uStack_40);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x01884efc(uVar2,uStack_3c);
  iVar20 = param_3[3];
  iVar5 = func_0x01885520(iVar20 + -0x80000000,uVar2);
  if (iVar5 != 0) {
    return 0;
  }
  iVar5 = func_0x018854e4(iVar20,uVar2);
  if (iVar5 != 0) {
    uVar17 = *param_2;
    uVar10 = param_2[2];
    uVar14 = param_2[1];
    uVar3 = func_0x01885140(uVar11,uVar17);
    uVar6 = func_0x01885140(uVar14,uVar12);
    uVar3 = func_0x01884efc(uVar3,uVar6);
    uVar6 = func_0x01885140(uVar10,uVar15);
    uVar3 = func_0x01884efc(uVar3,uVar6);
    iVar5 = func_0x018854d0(uVar3,0);
    if (iVar5 == 0) {
      iVar5 = func_0x01884ef8(uVar2,iVar20);
      uVar2 = func_0x018852d8(iVar5 + -0x80000000,uVar3);
      iVar5 = func_0x0188550c(uVar2,0);
      if (iVar5 != 0) {
        uVar3 = func_0x01885140(uVar2,uVar11);
        uVar3 = func_0x01884efc(uVar16,uVar3);
        uVar16 = func_0x01885140(iVar20,uVar17);
        uStack_38 = func_0x01884ef8(uVar3,uVar16);
        uVar3 = func_0x01885140(uVar2,uVar12);
        uVar3 = func_0x01884efc(uVar4,uVar3);
        uVar4 = func_0x01885140(iVar20,uVar14);
        uStack_34 = func_0x01884ef8(uVar3,uVar4);
        uVar3 = func_0x01885140(uVar2,uVar15);
        uVar3 = func_0x01884efc(uVar13,uVar3);
        uVar4 = func_0x01885140(iVar20,uVar10);
        uStack_30 = func_0x01884ef8(uVar3,uVar4);
        iVar5 = func_0x01191884(*param_1,param_1[1],param_1[2],&uStack_38);
        if ((iVar5 == 0) || (iVar5 = func_0x018854e4(uVar2,*param_5), iVar5 == 0)) {
          iStack_c8 = -1;
        }
        else {
          *param_5 = uVar2;
          *param_6 = *param_2;
          param_6[1] = param_2[1];
          param_6[2] = param_2[2];
          iStack_c8 = 0;
        }
        goto code_r0x0118ee3a;
      }
    }
  }
  iStack_c8 = -1;
code_r0x0118ee3a:
  puVar1 = auStack_60 + 3;
  puVar21 = param_1;
  do {
    puVar18 = (undefined4 *)*puVar21;
    uVar16 = *puVar18;
    auStack_60[4] = puVar18[1];
    auStack_60[5] = puVar18[2];
    auStack_60[3] = uVar16;
    uVar7 = func_0x01884ef8(uVar16,uVar11);
    uVar4 = auStack_60[4];
    uVar8 = func_0x01884ef8(auStack_60[4],uVar12);
    uVar13 = auStack_60[5];
    uVar9 = func_0x01884ef8(auStack_60[5],uVar15);
    auStack_90[6] = uRam0118f0e0;
    uStack_6c = uRam0118f0e0;
    uStack_38 = uVar7;
    uStack_34 = uVar8;
    uStack_30 = uVar9;
    iVar5 = func_0x011921f8(param_3,puVar1,&uStack_38,auStack_60,auStack_90 + 6,&uStack_6c);
    uVar3 = uStack_6c;
    uVar2 = auStack_90[6];
    if (iVar5 != 0) {
      iVar5 = func_0x01885520(auStack_90[6],uStack_6c);
      if (iVar5 != 0) {
        uVar2 = uVar3;
      }
      iVar5 = func_0x018854e4(uVar2,0);
      if ((iVar5 == 0) && (iVar5 = func_0x018854e4(uVar2,*param_5), iVar5 != 0)) {
        *param_5 = uVar2;
        uVar3 = func_0x01884ef8(uVar8,uVar4);
        uVar3 = func_0x01885140(uVar2,uVar3);
        uVar3 = func_0x01884efc(uVar3,auStack_60[4]);
        uVar3 = func_0x01884ef8(param_3[1],uVar3);
        uVar4 = func_0x01884ef8(uVar9,uVar13);
        uVar4 = func_0x01885140(uVar2,uVar4);
        uVar4 = func_0x01884efc(uVar4,auStack_60[5]);
        uVar4 = func_0x01884ef8(param_3[2],uVar4);
        uVar13 = func_0x01884ef8(uVar7,uVar16);
        uVar2 = func_0x01885140(uVar2,uVar13);
        uVar2 = func_0x01884efc(uVar2,auStack_60[3]);
        uVar2 = func_0x01884ef8(*param_3,uVar2);
        *param_6 = uVar2;
        param_6[1] = uVar3;
        param_6[2] = uVar4;
        iStack_c8 = 1;
      }
    }
    puVar21 = puVar21 + 1;
  } while (puVar21 != param_1 + 3);
  puVar21 = auStack_90 + 3;
  uVar7 = 0;
  do {
    puVar18 = (undefined4 *)param_1[uVar7];
    auStack_90[0] = *puVar18;
    auStack_90[1] = puVar18[1];
    auStack_90[2] = puVar18[2];
    uVar8 = uVar7 + 1;
    puVar18 = (undefined4 *)param_1[-(uintptr_t)(uVar7 != 2) & uVar8];
    auStack_90[3] = *puVar18;
    auStack_90[4] = puVar18[1];
    auStack_90[5] = puVar18[2];
    func_0x01191af4(&uStack_38);
    uVar2 = func_0x01884ef8(auStack_90[4],uVar12);
    uVar3 = func_0x01884ef8(auStack_90[5],uVar15);
    auStack_60[3] = func_0x01884ef8(auStack_90[3],uVar11);
    auStack_60[4] = uVar2;
    auStack_60[5] = uVar3;
    func_0x01191b04(&uStack_38,auStack_90,puVar21,puVar1);
    uVar2 = func_0x01885140(uStack_38,*param_3);
    uVar3 = func_0x01885140(uStack_34,param_3[1]);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar3 = func_0x01885140(uStack_30,param_3[2]);
    uVar2 = func_0x01884efc(uVar2,uVar3);
    uVar2 = func_0x01884efc(uVar2,uStack_2c);
    iVar20 = param_3[3];
    iVar5 = func_0x018854e4(iVar20,uVar2);
    if ((iVar5 == 0) && (iVar5 = func_0x01885520(iVar20 + -0x80000000,uVar2), iVar5 == 0)) {
      uVar3 = func_0x01885140(iVar20,iVar20);
      uVar2 = func_0x01885140(uVar2,uVar2);
      func_0x01884ef8(uVar3,uVar2);
      uVar2 = func_0x00642544();
      uVar19 = uStack_30;
      uVar9 = uStack_34;
      uVar7 = uStack_38;
      uVar6 = *param_3;
      uVar13 = param_3[1];
      uVar16 = param_3[2];
      uVar3 = func_0x01885140(uStack_38,uVar6);
      uVar4 = func_0x01885140(uVar9,uVar13);
      uVar3 = func_0x01884efc(uVar3,uVar4);
      uVar4 = func_0x01885140(uVar19,uVar16);
      uVar3 = func_0x01884efc(uVar3,uVar4);
      uVar3 = func_0x01884efc(uVar3,uStack_2c);
      uVar4 = func_0x01885140(uVar7,uVar3);
      auStack_90[6] = func_0x01884ef8(uVar6,uVar4);
      uVar4 = func_0x01885140(uVar9,uVar3);
      uStack_74 = func_0x01884ef8(uVar13,uVar4);
      uVar3 = func_0x01885140(uVar19,uVar3);
      uStack_70 = func_0x01884ef8(uVar16,uVar3);
      func_0x0119213c(auStack_90 + 6,auStack_90,puVar21);
      uVar3 = func_0x01884ef8(uStack_6c,auStack_90[6]);
      uStack_d8 = func_0x01884ef8(uStack_68,uStack_74);
      uStack_d0 = func_0x01884ef8(uStack_64,uStack_70);
      uVar4 = func_0x01885140(uVar3,uVar3);
      uVar13 = func_0x01885140(uStack_d8,uStack_d8);
      uVar16 = func_0x01885140(uStack_d0,uStack_d0);
      uVar4 = func_0x01884efc(uVar4,uVar13);
      func_0x01884efc(uVar4,uVar16);
      uVar4 = func_0x00642544();
      iVar5 = func_0x018854d0(uVar4,0);
      if (iVar5 == 0) {
        uVar4 = func_0x018852d8(0x3f800000,uVar4);
        uVar3 = func_0x01885140(uVar3,uVar4);
        uStack_d8 = func_0x01885140(uStack_d8,uVar4);
        uStack_d0 = func_0x01885140(uStack_d0,uVar4);
      }
      uVar3 = func_0x01885140(uVar2,uVar3);
      uVar3 = func_0x01884efc(uVar3,auStack_90[6]);
      uVar4 = func_0x01885140(uVar2,uStack_d8);
      uVar4 = func_0x01884efc(uVar4,uStack_74);
      uVar2 = func_0x01885140(uVar2,uStack_d0);
      uVar2 = func_0x01884efc(uVar2,uStack_70);
      uVar7 = uStack_38 & 0x7fffffff;
      uVar9 = uStack_34 & 0x7fffffff;
      uVar19 = uStack_30 & 0x7fffffff;
      auStack_60[1] = uVar4;
      auStack_60[0] = uVar3;
      auStack_60[2] = uVar2;
      iVar5 = func_0x01885520(uVar7,uVar9);
      if ((iVar5 == 0) || (iVar5 = func_0x01885520(uVar7,uVar19), iVar5 == 0)) {
        iVar5 = func_0x01885520(uVar9,uVar19);
        puVar18 = puVar21;
        uStack_d8 = uVar3;
        puStack_c4 = puVar1;
        puStack_c0 = auStack_90;
        if (iVar5 == 0) {
          iVar5 = 4;
        }
        else {
          iVar5 = 8;
        }
      }
      else {
        uStack_d8 = auStack_60[1];
        puVar18 = auStack_90 + 4;
        puStack_c0 = auStack_90 + 1;
        puStack_c4 = auStack_60 + 4;
        iVar5 = 8;
      }
      auStack_60[3] = func_0x01884efc(uVar11,uVar3);
      auStack_60[4] = func_0x01884efc(uVar4,uVar12);
      auStack_60[5] = func_0x01884efc(uVar2,uVar15);
      uStack_ac = *(undefined4 *)((intptr_t)auStack_60 + iVar5);
      uStack_b0 = uStack_d8;
      uStack_a8 = *puStack_c4;
      uStack_a4 = *(undefined4 *)((intptr_t)puVar1 + iVar5);
      uStack_a0 = *puStack_c0;
      uStack_9c = *(undefined4 *)((intptr_t)auStack_90 + iVar5);
      uStack_94 = *(undefined4 *)((intptr_t)puVar21 + iVar5);
      uStack_98 = *puVar18;
      iVar5 = FUN_01192148(&uStack_b0,&uStack_a8,&uStack_a0,&uStack_98,&uStack_b4);
      uVar13 = uStack_b4;
      if ((iVar5 != 0) && (iVar5 = func_0x018854e4(uStack_b4,0), iVar5 == 0)) {
        uVar16 = func_0x01885140(uVar13,uVar11);
        uVar16 = func_0x01884efc(uVar3,uVar16);
        uVar6 = func_0x01885140(uVar13,uVar12);
        uVar6 = func_0x01884efc(uVar4,uVar6);
        uVar10 = func_0x01885140(uVar13,uVar15);
        uVar10 = func_0x01884efc(uVar2,uVar10);
        uVar14 = func_0x01884ef8(auStack_90[0],uVar16);
        uVar16 = func_0x01884ef8(auStack_90[3],uVar16);
        uVar16 = func_0x01885140(uVar14,uVar16);
        uVar14 = func_0x01884ef8(auStack_90[1],uVar6);
        uVar6 = func_0x01884ef8(auStack_90[4],uVar6);
        uVar6 = func_0x01885140(uVar14,uVar6);
        uVar16 = func_0x01884efc(uVar16,uVar6);
        uVar6 = func_0x01884ef8(auStack_90[2],uVar10);
        uVar10 = func_0x01884ef8(auStack_90[5],uVar10);
        uVar6 = func_0x01885140(uVar6,uVar10);
        uVar16 = func_0x01884efc(uVar16,uVar6);
        iVar5 = func_0x01885520(uVar16,0);
        if ((iVar5 == 0) && (iVar5 = func_0x01885520(uVar13,*param_5), iVar5 == 0)) {
          *param_5 = uVar13;
          uVar4 = func_0x01884ef8(param_3[1],uVar4);
          uVar2 = func_0x01884ef8(param_3[2],uVar2);
          uVar3 = func_0x01884ef8(*param_3,uVar3);
          param_6[1] = uVar4;
          *param_6 = uVar3;
          param_6[2] = uVar2;
          iStack_c8 = 2;
        }
      }
    }
    uVar7 = uVar8;
  } while (uVar8 != 3);
  if (iStack_c8 == -1) {
    return 0;
  }
  uVar3 = param_6[1];
  uVar4 = param_6[2];
  uVar2 = func_0x01885140(*param_6,*param_6);
  uVar3 = func_0x01885140(uVar3,uVar3);
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar4,uVar4);
  func_0x01884efc(uVar2,uVar3);
  uVar2 = func_0x00642544();
  iVar5 = func_0x018854d0(uVar2,0);
  if (iVar5 == 0) {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uVar3 = func_0x01885140(*param_6,uVar2);
    *param_6 = uVar3;
    uVar3 = func_0x01885140(param_6[1],uVar2);
    param_6[1] = uVar3;
    uVar2 = func_0x01885140(param_6[2],uVar2);
    param_6[2] = uVar2;
    return 1;
  }
  return 1;
}



