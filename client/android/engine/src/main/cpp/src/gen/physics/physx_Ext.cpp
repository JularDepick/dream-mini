/* namespace: physx::Ext */
#include "gen/physics/physx_Ext.h"

#include <string.h>

namespace
{
/* 原库 armeabi 软浮点口径: 浮点常量与返回值都按位模式传递, 这里逐位构造, 不做数值转换. */
const float kPxPi = 3.14159274f;             /* 0x40490fdb */
const float kFourThirdsPi = 4.18879032f;     /* 0x40860a92 = 4*pi/3 */
const float kThree = 3.0f;                   /* 0x40400000 */

inline float f32Abs(float v)
{
  unsigned int b;
  memcpy(&b, &v, sizeof(b));
  b &= 0x7fffffffu;
  float r;
  memcpy(&r, &b, sizeof(r));
  return r;
}
}

// 原库: d = ((radius*kPxPi)*radius)*fabsf(height)/3.0f, 返回 mass/d. 逐条对应 fdiv 之前的 5 步.
// ---- computeConeDensity @ 0x0142e22c
float physx::Ext::computeConeDensity(float radius, float height, float mass)
{
  float d = radius * kPxPi;
  d = radius * d;
  d = d * f32Abs(height);
  d = d / kThree;
  return mass / d;
}

// 与 computeConeDensity 同一条分母, 末步换成 mass*d.
// ---- computeConeMass @ 0x0142e1e0
float physx::Ext::computeConeMass(float radius, float height, float mass)
{
  float d = radius * kPxPi;
  d = radius * d;
  d = d * f32Abs(height);
  d = d / kThree;
  return mass * d;
}
void physx::Ext::computeBoxDensity(physx::PxVec3 const&, float)
{
}

void physx::Ext::computeBoxInertiaTensor(physx::PxVec3&, float, float, float, float)
{
}

void physx::Ext::computeBoxMass(physx::PxVec3 const&, float)
{
}

void physx::Ext::computeCapsuleDensity(float, float, float)
{
}

void physx::Ext::computeCapsuleMass(float, float, float)
{
}



// 原库: d = ((radius*kPxPi)*radius)*(height+height), 返回 mass/d. 不做 fabs.
// ---- computeCylinderDensity @ 0x0142e074
float physx::Ext::computeCylinderDensity(float radius, float height, float mass)
{
  float d = radius * kPxPi;
  d = radius * d;
  const float twiceHeight = height + height;
  d = d * twiceHeight;
  return mass / d;
}

// 与 computeCylinderDensity 同一条分母, 末步换成 mass*d.
// ---- computeCylinderMass @ 0x0142e020
float physx::Ext::computeCylinderMass(float radius, float height, float mass)
{
  float d = radius * kPxPi;
  d = radius * d;
  const float twiceHeight = height + height;
  d = d * twiceHeight;
  return mass * d;
}

void physx::Ext::computeEllipsoidDensity(physx::PxVec3 const&, float)
{
}

void physx::Ext::computeEllipsoidMass(physx::PxVec3 const&, float)
{
}

// 原库: d = ((radius*4pi/3)*radius)*radius, 返回 mass/d (三处都用 radius, 不取绝对值).
// ---- computeSphereDensity @ 0x0142ddb0
float physx::Ext::computeSphereDensity(float radius, float mass)
{
  float d = radius * kFourThirdsPi;
  d = radius * d;
  d = radius * d;
  return mass / d;
}

void physx::Ext::computeSphereInertiaTensor(physx::PxVec3&, float, float, bool)
{
}

// 与 computeSphereDensity 同一条分母, 末步换成 mass*d.
// ---- computeSphereMass @ 0x0142dd70
float physx::Ext::computeSphereMass(float radius, float mass)
{
  float d = radius * kFourThirdsPi;
  d = radius * d;
  d = radius * d;
  return mass * d;
}
