/* class: ParticleNode */
#include "gen/game/ParticleNode.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_FixedString.h"
#include "gen/render/Ogre_Matrix4.h"
#include "game/cm_rt.h"
#include <cstring>
#include <cstdlib>

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efeec8(int param_1 = 0, undefined4 *param_2 = 0, short param_3 = 0, short *param_4 = 0, int param_5 = 0, undefined4 param_6 = 0);
extern "C" int func_0x00e53fe4(...);
extern "C" int func_0x00e57ac0(...);
extern "C" int func_0x00e57e90(...);
extern "C" int func_0x00effa5c(...);
extern "C" int func_0x00f001c0(...);
extern "C" int func_0x00f001d4(...);
extern "C" int func_0x00f00202(...);
extern "C" int func_0x0188434c(...);
extern "C" int func_0x0188556c(...);
static uintptr_t uRam00eff124 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f00958(int param_1 = 0, undefined4 param_2 = 0, undefined4 *param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined1 param_8 = 0, undefined1 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined4 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0, undefined1 param_19 = 0, undefined1 param_20 = 0, undefined1 param_21 = 0, undefined1 param_22 = 0, undefined1 param_23 = 0, undefined1 param_24 = 0, undefined1 param_25 = 0, undefined1 param_26 = 0, undefined1 param_27 = 0, undefined1 param_28 = 0, undefined1 param_29 = 0, undefined1 param_30 = 0, undefined1 param_31 = 0, undefined1 param_32 = 0, undefined1 param_33 = 0, undefined1 param_34 = 0, undefined1 param_35 = 0, undefined1 param_36 = 0, undefined1 param_37 = 0, undefined1 param_38 = 0, undefined1 param_39 = 0, undefined1 param_40 = 0, undefined1 param_41 = 0, undefined1 param_42 = 0, undefined1 param_43 = 0, undefined1 param_44 = 0, undefined1 param_45 = 0, undefined1 param_46 = 0, undefined1 param_47 = 0, undefined1 param_48 = 0, undefined1 param_49 = 0, undefined1 param_50 = 0, undefined1 param_51 = 0, undefined1 param_52 = 0, undefined1 param_53 = 0, undefined1 param_54 = 0, undefined1 param_55 = 0, undefined1 param_56 = 0, undefined1 param_57 = 0, undefined1 param_58 = 0, undefined1 param_59 = 0, undefined1 param_60 = 0, undefined1 param_61 = 0, undefined1 param_62 = 0);
extern "C" int func_0x0064237c(...);
extern "C" int func_0x00e5644c(...);
extern "C" int func_0x00e57a70(...);
extern "C" int func_0x00e60920(...);
extern "C" int func_0x00e7d370(...);
extern "C" int func_0x00e7d3a0(...);
extern "C" int func_0x00e7d3b0(...);
extern "C" int func_0x00e7ebbc(...);
extern "C" int func_0x00e7f3ac(...);
extern "C" int func_0x00e80410(...);
extern "C" int func_0x00e82f90(...);
extern "C" int func_0x00e82fc0(...);
extern "C" int func_0x00efeec8(...);
static uintptr_t iRam00f00984 = 0;
static uintptr_t iRam00f00c08 = 0;
static uintptr_t iRam00f00c0c = 0;
static uintptr_t iRam00f00c10 = 0;
static uintptr_t iRam00f00c14 = 0;
static uintptr_t iRam00f00c18 = 0;
static uintptr_t iRam00f00c1c = 0;
static uintptr_t iRam00f00c20 = 0;
static uintptr_t iRam00f00c24 = 0;
static uintptr_t iRam00f00c28 = 0;
static intptr_t register0x00000054 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efe598(int param_1 = 0, undefined4 *param_2 = 0, undefined4 param_3 = 0);
static uintptr_t uRam00efe720 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efe7f0(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x00e58338(...);
extern "C" int func_0x00e5837c(...);
static uintptr_t uRam00efe828 = 0;
static uintptr_t uRam00efec58 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efecd8(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x018843e8(...);

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efd4f8(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x006426b8(...);
extern "C" int func_0x006426c4(...);
extern "C" int func_0x00e56404(...);
extern "C" int func_0x00e56490(...);
extern "C" int func_0x00e56dac(...);
extern "C" int func_0x018854d0(...);
static uintptr_t uRam00efd938 = 0;
static uintptr_t uRam00efe1c8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efd148(int param_1 = 0, undefined4 *param_2 = 0);
static uintptr_t uRam00efd4f0 = 0;
static uintptr_t uRam00efd4f4 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00efe1cc(int param_1 = 0, undefined4 *param_2 = 0);
extern "C" int func_0x0064252c(...);
extern "C" int func_0x006429b8(...);
extern "C" int func_0x00e57f54(...);
extern "C" int func_0x01884718(...);
extern "C" int func_0x01884e50(...);
extern "C" int func_0x01885094(...);
extern "C" int func_0x018852d8(...);
extern "C" int func_0x0188550c(...);
static uintptr_t uRam00efe590 = 0;
static uintptr_t uRam00efe594 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00f017d0(int *param_1 = 0);
extern "C" int func_0x00642544(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x01884efc(...);
extern "C" int func_0x01885140(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);

ParticleNode::ParticleNode()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint8_t *)((char *)this + 0x44) = 0;
  *(uint8_t *)((char *)this + 0x49) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint8_t *)((char *)this + 0xf9) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint8_t *)((char *)this + 0x111) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x130) = 0;
  *(uint32_t *)((char *)this + 0x134) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x13c) = 0;
  *(uint32_t *)((char *)this + 0x140) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x164) = 0;
  *(uint32_t *)((char *)this + 0x168) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint32_t *)((char *)this + 0x188) = 0;
  *(uint32_t *)((char *)this + 0x18c) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint32_t *)((char *)this + 0x198) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a4) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint32_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x1dc) = 0;
  *(uint32_t *)((char *)this + 0x1e4) = 0;
  *(uint32_t *)((char *)this + 0x1e8) = 0;
  *(uint32_t *)((char *)this + 0x1ec) = 0;
  *(uint32_t *)((char *)this + 0x1f0) = 0;
  *(uint32_t *)((char *)this + 0x1f4) = 0;
  *(uint32_t *)((char *)this + 0x1f8) = 0;
  *(uint32_t *)((char *)this + 0x1fc) = 0;
  *(uint32_t *)((char *)this + 0x200) = 0;
  *(uint32_t *)((char *)this + 0x204) = 0;
  *(uint32_t *)((char *)this + 0x2cc) = 0;
}

ParticleNode::~ParticleNode()
{
}

// ---- update @ 0x00f01ee4 ----
void ParticleNode::update(unsigned int arg1)
{
  /* 先交基类 MovableObject::update; +0xc0 脏标记置位时虚调 updateWorldCache;
     把 +0x3c 的矩阵拷到 +0x208, 取其缩放首分量存 +0x2c8; 末段按 arg1/1000.0f 得 dt 交 calculateUpdate. */
  Ogre::MovableObject::update(arg1);
  if (*thAt<0xc0, unsigned char>(this) != 0) {
    updateWorldCache();
  }
  Ogre::Matrix4& dst = *reinterpret_cast<Ogre::Matrix4*>(thAt<0x208>(this));
  Ogre::Matrix4 const& src = *reinterpret_cast<Ogre::Matrix4 const*>(thAt<0x3c>(this));
  dst = src;
  Ogre::Matrix4 scale;
  dst.getScale(scale);
  f02c8_f32 = scale.f0000_f32;
  float const dt = static_cast<float>(arg1) / 1000.0f;
  calculateUpdate(dt);
  return;
}

// ---- resetUpdate @ 00efcbd8 ----
void ParticleNode::resetUpdate(bool arg1, unsigned int)
{
  // 原库只把 +0xc4 的脏标记按实参写回, 第二个实参未使用.
  *thAt<0xc4, unsigned char>(this) = static_cast<unsigned char>(arg1 ? 1 : 0);
  return;
}

void ParticleNode::updateWorldCache()
{
  MovableObject::updateWorldCache();
}

void ParticleNode::render(Ogre::SceneRenderer* arg0, Ogre::ShaderEnvData const& arg1)
{
  auto_00f00958((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4 *)((uintptr_t)&arg1));
}

// ---- getRenderPassRequired @ 00efcbe0
void ParticleNode::getRenderPassRequired(Ogre::RenderPassDesc& arg1)
{
  return;
  return;
}

void ParticleNode::calWorldBounds()
{
  auto_00f017d0((int *)((uintptr_t)this));
}

// ---- calculateUpdate @ 00f01dc8 ----
void ParticleNode::calculateUpdate(float dt)
{
  /* 两张 0x130/0x12c 的比例系数先按 i2f -> fdiv(1.0f, x) -> fmul 展开, 再合成粒子朝向矩阵的
   * 6 个分量 (+0x1e4..+0x200); 末段按发射周期累加 dt, 到 1.0f 时 f2iz 取整发射并清零累加器. */
  float uVar1 = static_cast<float>(static_cast<int32_t>(f0130_u32));
  uVar1 = 1.0f / uVar1;
  uVar1 = uVar1 * f02d8_f32;
  float uVar2 = static_cast<float>(static_cast<int32_t>(f012c_u32));
  uVar2 = 1.0f / uVar2;
  uVar2 = uVar2 * f02dc_f32;
  uVar2 = uVar2 / uVar1;
  float uVar3 = uVar2 * 0.5f;
  float uVar4 = uVar1 * 0.0f;
  uVar2 = uVar2 * -0.5f;
  uVar2 = uVar2 + uVar3;
  uVar2 = uVar1 * uVar2;
  f01e4_u32 = __builtin_bit_cast(uint32_t, uVar4);
  f01e8_u32 = __builtin_bit_cast(uint32_t, uVar2);
  uVar3 = uVar3 + uVar3;
  uVar3 = uVar1 * uVar3;
  f01ec_u32 = __builtin_bit_cast(uint32_t, uVar4);
  f01f0_u32 = __builtin_bit_cast(uint32_t, uVar3);
  f01f4_u32 = __builtin_bit_cast(uint32_t, uVar1);
  f01f8_u32 = __builtin_bit_cast(uint32_t, uVar3);
  f01fc_u32 = __builtin_bit_cast(uint32_t, uVar1);
  f0200_u32 = __builtin_bit_cast(uint32_t, uVar2);
  uVar1 = dt * f0170_f32;
  uVar1 = uVar1 + f01e0_f32;
  f01e0_f32 = uVar1;
  if (uVar1 >= 1.0f) {
    emitParticles(static_cast<unsigned int>(static_cast<uint32_t>(static_cast<int32_t>(uVar1))));
    f01e0_f32 = 0.0f;
  }
  updateParticles(dt);
  calWorldBounds();
}

int ParticleNode::emitParticles(unsigned int)
{
  return (int)0;
}

void ParticleNode::fillParticleVert(ParticleVertex* arg0, unsigned short arg1, unsigned short* arg2, ParticleUnit& arg3, Ogre::Matrix4 const& arg4)
{
  auto_00efeec8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)arg0), (short)((uintptr_t)&arg1), (short *)((uintptr_t)arg2), (int)((uintptr_t)&arg3), (undefined4)((uintptr_t)&arg4));
}

// ---- genParticle @ 0x00efee1c ----
void ParticleNode::genParticle(ParticleUnit& a1)
{
  /* 按 +0x118 的形状枚举分派到 平面/球/圆 生成; 随后随机取 0..360 的朝向角写 +0x38,
     再做方向随机与公共变量填充. */
  uint32_t const shape = *thAt<0x118, uint32_t>(this);
  if (shape == 1) {
    genParticleSphere(a1);
  } else if (shape == 0) {
    genParticlePlane(a1);
  } else if (shape == 2) {
    genParticleCircle(a1);
  }
  float const angle =
      (static_cast<float>(std::rand()) * __asf(0x30000000u) * 360.0f) + 0.0f;
  *reinterpret_cast<float *>(reinterpret_cast<char *>(&a1) + 0x38) = angle;
  transformDirRandom(a1);
  setParticleCommonVar(a1);
}

void ParticleNode::genParticleCircle(ParticleUnit& arg0)
{
  auto_00efe1cc((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void ParticleNode::genParticlePlane(ParticleUnit& arg0)
{
  auto_00efd148((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void ParticleNode::genParticleSphere(ParticleUnit& arg0)
{
  auto_00efd4f8((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0));
}

void ParticleNode::setParticleCommonVar(ParticleUnit& arg0)
{
  auto_00efecd8((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

// ---- setTexture @ 0x00efee78 ----
void ParticleNode::setTexture(Ogre::Texture* a1, float const* a2)
{
  /* 对 +0x204 的材质设 g_DiffuseTex 贴图参数; 再把 4 个 float 的 UV 参数拷进 +0x2d0. */
  Ogre::Material *const mat = reinterpret_cast<Ogre::Material *>(
      static_cast<uintptr_t>(*thAt<0x204, uint32_t>(this)));
  char *const token = Ogre::FixedString::insert("g_DiffuseTex", -1);
  mat->setParamTexture(Ogre::FixedString(token), a1, 0);
  Ogre::FixedString::release(token);
  std::memcpy(thAt<0x2d0>(this), a2, 0x10);
}

void ParticleNode::transformDirRandom(ParticleUnit& arg0)
{
  auto_00efe7f0((int)((uintptr_t)this), (int)((uintptr_t)&arg0));
}

void ParticleNode::transformParticle(ParticleUnit& arg0, float arg1)
{
  auto_00efe598((int)((uintptr_t)this), (undefined4 *)((uintptr_t)&arg0), (undefined4)((uintptr_t)(arg1)));
}

// ---- updateParticles @ 00efe724 ----
void ParticleNode::updateParticles(float dt)
{
  /* 0x1d0/0x1d4 是 0x3c 字节粒子元素的区间起止; 反汇编 efe760..efe766 的元素定位是
   * (index << 4 - index) << 2, 即步长 0x3c 由实例算术判定. */
  uint32_t const stride = 0x3c;
  int32_t i = 0;
  for (;;) {
    uintptr_t const base = static_cast<uintptr_t>(f01d0_u32);
    int32_t const dwords = static_cast<int32_t>((static_cast<uintptr_t>(f01d4_ptr) - base) >> 2);
    /* 元素个数: 双字数与 0x3c 的倒数乘法 (原库 efe74e..efe75a 的展开, 末步取负). */
    int32_t const count = static_cast<int32_t>(0u - static_cast<uint32_t>(dwords) * 0x11111111u);
    if (count <= i) {
      break;
    }
    uintptr_t const elem = base + static_cast<uintptr_t>(i) * stride;
    float const life = dt + *reinterpret_cast<float*>(elem + 0x28);
    *reinterpret_cast<float*>(elem + 0x28) = life;
    if (!(life >= *reinterpret_cast<float*>(elem + 0x2c))) {
      transformParticle(*reinterpret_cast<ParticleUnit*>(elem), dt);
      ++i;
      continue;
    }
    /* 到阈值: 末尾元素 15 个字整段前移覆盖当前槽 (原库 efe77e..efe7c6 的逐字搬运),
     * 再收缩区间并把存活计数减一. */
    uintptr_t const last = static_cast<uintptr_t>(f01d4_ptr) - stride;
    *reinterpret_cast<uint32_t*>(elem + 0x00) = *reinterpret_cast<uint32_t*>(last + 0x00);
    *reinterpret_cast<uint32_t*>(elem + 0x04) = *reinterpret_cast<uint32_t*>(last + 0x04);
    *reinterpret_cast<uint32_t*>(elem + 0x08) = *reinterpret_cast<uint32_t*>(last + 0x08);
    *reinterpret_cast<uint32_t*>(elem + 0x0c) = *reinterpret_cast<uint32_t*>(last + 0x0c);
    *reinterpret_cast<uint32_t*>(elem + 0x10) = *reinterpret_cast<uint32_t*>(last + 0x10);
    *reinterpret_cast<uint32_t*>(elem + 0x14) = *reinterpret_cast<uint32_t*>(last + 0x14);
    *reinterpret_cast<uint32_t*>(elem + 0x18) = *reinterpret_cast<uint32_t*>(last + 0x18);
    *reinterpret_cast<uint32_t*>(elem + 0x1c) = *reinterpret_cast<uint32_t*>(last + 0x1c);
    *reinterpret_cast<uint32_t*>(elem + 0x20) = *reinterpret_cast<uint32_t*>(last + 0x20);
    *reinterpret_cast<uint32_t*>(elem + 0x24) = *reinterpret_cast<uint32_t*>(last + 0x24);
    *reinterpret_cast<uint32_t*>(elem + 0x28) = *reinterpret_cast<uint32_t*>(last + 0x28);
    *reinterpret_cast<uint32_t*>(elem + 0x2c) = *reinterpret_cast<uint32_t*>(last + 0x2c);
    *reinterpret_cast<uint32_t*>(elem + 0x30) = *reinterpret_cast<uint32_t*>(last + 0x30);
    *reinterpret_cast<uint32_t*>(elem + 0x34) = *reinterpret_cast<uint32_t*>(last + 0x34);
    *reinterpret_cast<uint32_t*>(elem + 0x38) = *reinterpret_cast<uint32_t*>(last + 0x38);
    f01d4_ptr = static_cast<unsigned int>(last);
    f01dc_u32 = f01dc_u32 - 1;
  }
}

void ParticleNode_subvt1::printMemStat(_cg_ph_sFILE* a1)
{
  reinterpret_cast<Ogre::RenderableObject *>(reinterpret_cast<char *>(this) + (-224))->Ogre::RenderableObject::printMemStat(a1);
}

void ParticleNode_subvt1::_vt1()
{
  return;
}

void ParticleNode_subvt1::_vt2()
{
  return;
}

void ParticleNode_subvt1::_vt3()
{
  return;
}

void ParticleNode_subvt1::_vt4()
{
  return;
}

static_assert(sizeof(ParticleNode_layout32) == 736, "sizeof mismatch for ParticleNode");
static_assert(sizeof(void*) == 8 ? sizeof(ParticleNode) == 744 : sizeof(ParticleNode) == 736,
              "sizeof mismatch for ParticleNode (a64/v7)");
static_assert(offsetof(ParticleNode_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f003c_f32) == 60, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0040_f32) == 64, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0044_u8) == 68, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0049_u8) == 73, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f004c_f32) == 76, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0054_f32) == 84, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f005c_f32) == 92, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0060_f32) == 96, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0064_f32) == 100, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f006c_f32) == 108, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0070_f32) == 112, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0074_f32) == 116, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00f9_u8) == 249, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0111_u8) == 273, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0144_f32) == 324, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0150_f32) == 336, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0154_f32) == 340, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0158_f32) == 344, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f015c_f32) == 348, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0160_f32) == 352, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0170_f32) == 368, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01d4_ptr) == 468, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01d8_ptr) == 472, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01e0_f32) == 480, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0208_f32) == 520, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f020c_f32) == 524, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0210_f32) == 528, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0218_f32) == 536, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f021c_f32) == 540, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0220_f32) == 544, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0228_f32) == 552, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f022c_f32) == 556, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0230_f32) == 560, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0238_f32) == 568, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f023c_f32) == 572, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f0240_f32) == 576, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f02c8_f32) == 712, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f02d8_f32) == 728, "offset mismatch");
static_assert(offsetof(ParticleNode_layout32, f02dc_f32) == 732, "offset mismatch");


static void auto_00f017d0(int *param_1){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  bool bVar12;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  if (param_1[0x77] != 0) {
    if ((char)param_1[0x30] != '\0') {
      (**(code **)(*param_1 + 0x48))();
    }
    iVar5 = param_1[0x49];
    iVar8 = param_1[0x74];
    if ((param_1[0x75] - iVar8 >> 2) * 0x11111111 != 0) {
      uVar10 = 0;
      bVar12 = false;
      do {
        puVar11 = (undefined4 *)(iVar8 + uVar10 * 0x3c);
        iVar8 = func_0x018854f8(puVar11[0xb],0);
        if (iVar8 == 0) {
          uVar4 = *puVar11;
          uVar7 = puVar11[1];
          uVar9 = puVar11[2];
          if ((char)iVar5 == '\0') {
            uVar1 = uVar4;
            uVar2 = uVar7;
            if (!bVar12) goto code_r0x00f01834;
code_r0x00f0193a:
            iVar8 = func_0x01885520(uVar4,uStack_34);
            if (iVar8 == 0) {
              uStack_34 = uVar4;
            }
            iVar8 = func_0x01885520(uVar7,uStack_38);
            if (iVar8 == 0) {
              uStack_38 = uVar7;
            }
            iVar8 = func_0x01885520(uVar9,uStack_3c);
            if (iVar8 == 0) {
              uStack_3c = uVar9;
            }
            iVar8 = func_0x018854e4(uVar4,uStack_48);
            uVar1 = uVar4;
            if (iVar8 != 0) {
              uVar1 = uStack_48;
            }
            iVar8 = func_0x018854e4(uVar7,uStack_4c);
            uVar2 = uVar7;
            if (iVar8 != 0) {
              uVar2 = uStack_4c;
            }
            iVar8 = func_0x018854e4(uVar9,uStack_44);
            if (iVar8 != 0) {
              uVar9 = uStack_44;
            }
          }
          else {
            uVar1 = func_0x01885140(uVar4,param_1[0xf]);
            uVar2 = func_0x01885140(uVar7,param_1[0x13]);
            uVar1 = func_0x01884efc(uVar1,uVar2);
            uVar2 = func_0x01885140(uVar9,param_1[0x17]);
            uVar1 = func_0x01884efc(uVar1,uVar2);
            uVar1 = func_0x01884efc(uVar1,param_1[0x1b]);
            uVar2 = func_0x01885140(uVar4,param_1[0x10]);
            uVar3 = func_0x01885140(uVar7,param_1[0x14]);
            uVar2 = func_0x01884efc(uVar2,uVar3);
            uVar3 = func_0x01885140(uVar9,param_1[0x18]);
            uVar2 = func_0x01884efc(uVar2,uVar3);
            uVar2 = func_0x01884efc(uVar2,param_1[0x1c]);
            uVar4 = func_0x01885140(uVar4,param_1[0x11]);
            uVar7 = func_0x01885140(uVar7,param_1[0x15]);
            uVar4 = func_0x01884efc(uVar4,uVar7);
            uVar7 = func_0x01885140(uVar9,param_1[0x19]);
            uVar4 = func_0x01884efc(uVar4,uVar7);
            uVar9 = func_0x01884efc(uVar4,param_1[0x1d]);
            uVar4 = uVar1;
            uVar7 = uVar2;
            if (bVar12) goto code_r0x00f0193a;
code_r0x00f01834:
            bVar12 = true;
            uStack_3c = uVar9;
            uStack_38 = uVar2;
            uStack_34 = uVar1;
          }
          uStack_4c = uVar2;
          uStack_48 = uVar1;
          uStack_44 = uVar9;
        }
        uVar10 = uVar10 + 1;
        iVar8 = param_1[0x74];
      } while (uVar10 < (uintptr_t)((param_1[0x75] - iVar8 >> 2) * -0x11111111));
    }
    uVar4 = func_0x01884efc(uStack_48,uStack_34);
    iVar5 = func_0x01885140(uVar4,0x3f000000);
    param_1[0x26] = iVar5;
    uVar4 = func_0x01884efc(uStack_4c,uStack_38);
    iVar5 = func_0x01885140(uVar4,0x3f000000);
    param_1[0x27] = iVar5;
    uVar4 = func_0x01884efc(uStack_44,uStack_3c);
    iVar5 = func_0x01885140(uVar4,0x3f000000);
    param_1[0x28] = iVar5;
    uVar4 = func_0x01884ef8(uStack_48,uStack_34);
    iVar5 = func_0x01885140(uVar4,0x3f000000);
    uVar4 = func_0x01884ef8(uStack_4c,uStack_38);
    iVar8 = func_0x01885140(uVar4,0x3f000000);
    uVar4 = func_0x01884ef8(uStack_44,uStack_3c);
    iVar6 = func_0x01885140(uVar4,0x3f000000);
    param_1[0x29] = iVar5;
    param_1[0x2a] = iVar8;
    param_1[0x2b] = iVar6;
    uVar4 = func_0x01885140(iVar5,iVar5);
    uVar7 = func_0x01885140(iVar8,iVar8);
    uVar4 = func_0x01884efc(uVar4,uVar7);
    uVar7 = func_0x01885140(iVar6,iVar6);
    func_0x01884efc(uVar4,uVar7);
    iVar5 = func_0x00642544();
    param_1[0x2c] = iVar5;
  }
  return;
}





static void auto_00efe1cc(int param_1, undefined4 *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar10 = *(undefined4 *)(param_1 + 0x174);
  func_0x0064252c();
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,0x30000000);
  uVar2 = func_0x01884efc(uVar10,uVar10);
  uVar1 = func_0x01885140(uVar1,uVar2);
  uVar1 = func_0x01884ef8(uVar1,uVar10);
  uVar10 = *(undefined4 *)(param_1 + 0x174);
  uVar2 = func_0x01885140(uVar1,uVar1);
  uVar10 = func_0x01885140(uVar10,uVar10);
  func_0x01884ef8(uVar10,uVar2);
  uVar10 = func_0x00642544();
  func_0x0064252c();
  uVar3 = func_0x01885094();
  uVar3 = func_0x01885140(uVar3,0x30000000);
  uVar4 = func_0x01884efc(uVar10,uVar10);
  uVar3 = func_0x01885140(uVar3,uVar4);
  uVar10 = func_0x01884ef8(uVar3,uVar10);
  uVar3 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x20c));
  uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x21c),0);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar4 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 0x22c));
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar3 = func_0x01884efc(uVar3,*(undefined4 *)(param_1 + 0x23c));
  uVar4 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x210));
  uVar5 = func_0x01885140(*(undefined4 *)(param_1 + 0x220),0);
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar5 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 0x230));
  uVar4 = func_0x01884efc(uVar4,uVar5);
  uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_1 + 0x240));
  uVar5 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x208));
  uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x218),0);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar10,*(undefined4 *)(param_1 + 0x228));
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01884efc(uVar5,*(undefined4 *)(param_1 + 0x238));
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  *param_2 = uVar5;
  uVar4 = *(undefined4 *)(param_1 + 0x174);
  uVar3 = *(undefined4 *)(param_1 + 0x178);
  iVar7 = func_0x018852d8(uVar4,uVar3);
  iVar8 = func_0x018854e4(iVar7,0);
  if (iVar8 != 0) {
    iVar7 = iVar7 + -0x80000000;
  }
  iVar8 = func_0x018852d8(uVar10,uVar1);
  iVar9 = func_0x018854e4(iVar8,0);
  if (iVar9 != 0) {
    iVar8 = iVar8 + -0x80000000;
  }
  iVar7 = func_0x01885520(iVar7,iVar8);
  if (iVar7 == 0) {
    iVar7 = func_0x018852d8(uVar10,uVar3);
    iVar8 = func_0x018854e4(iVar7,0);
  }
  else {
    iVar7 = func_0x018852d8(uVar1,uVar4);
    iVar8 = func_0x018854e4(iVar7,0);
  }
  if (iVar8 != 0) {
    iVar7 = iVar7 + -0x80000000;
  }
  uVar3 = func_0x01885140(iVar7,*(undefined4 *)(param_1 + 0x144));
  func_0x01885140(uVar3,uRam00efe590);
  func_0x01884718();
  func_0x006429b8();
  uVar3 = func_0x01884e50();
  uVar4 = func_0x01885140(uVar10,uVar10);
  uVar2 = func_0x01884efc(uVar2,0);
  func_0x01884efc(uVar2,uVar4);
  uVar2 = func_0x00642544();
  iVar7 = func_0x01885520(uVar2,uRam00efe594);
  if (iVar7 == 0) {
    uVar1 = 0;
    uVar2 = 0;
    uVar4 = 0;
    iVar7 = func_0x0188550c(uVar3,0);
  }
  else {
    uVar5 = func_0x018852d8(0x3f800000,uVar2);
    uVar4 = func_0x01885140(uVar1,uVar5);
    uVar2 = func_0x01885140(uVar5,0);
    uVar1 = func_0x01885140(uVar10,uVar5);
    iVar7 = func_0x0188550c(uVar3,0);
  }
  if (iVar7 == 0) {
    uVar10 = func_0x01885140(uVar3,uVar4);
    uVar10 = func_0x01884efc(uVar10,0);
    uVar2 = func_0x01885140(uVar3,uVar2);
    uVar2 = func_0x01884ef8(uVar2,0x3f800000);
  }
  else {
    uVar10 = func_0x01885140(uVar3,uVar4);
    uVar10 = func_0x01884efc(uVar10,0);
    uVar2 = func_0x01885140(uVar3,uVar2);
    uVar2 = func_0x01884efc(uVar2,0x3f800000);
  }
  uVar1 = func_0x01885140(uVar3,uVar1);
  uVar1 = func_0x01884efc(uVar1,0);
  uStack_40 = uVar10;
  uStack_3c = uVar2;
  uStack_38 = uVar1;
  uVar10 = func_0x01885140(uVar10,uVar10);
  uVar2 = func_0x01885140(uVar2,uVar2);
  uVar2 = func_0x01884efc(uVar10,uVar2);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar7 = func_0x01885520(uVar1,uRam00efe594);
  if (iVar7 == 0) {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_40 = func_0x01885140(uVar1,uStack_40);
    uStack_3c = func_0x01885140(uVar1,uStack_3c);
    uStack_38 = func_0x01885140(uVar1,uStack_38);
  }
  func_0x00e57f54(param_1 + 0x208,&uStack_34,&uStack_40);
  uVar2 = uStack_2c;
  uVar1 = uStack_30;
  uVar10 = func_0x01885140(uStack_34,uStack_34);
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar1 = func_0x01884efc(uVar10,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar7 = func_0x01885520(uVar1,uRam00efe594);
  if (iVar7 == 0) {
    uVar1 = 0;
    uVar10 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_34);
    uVar10 = func_0x01885140(uVar1,uStack_30);
    uVar1 = func_0x01885140(uVar1,uStack_2c);
  }
  param_2[6] = uVar2;
  param_2[7] = uVar10;
  param_2[8] = uVar1;
  return;
}





static void auto_00efd148(int param_1, undefined4 *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar9 = *(undefined4 *)(param_1 + 0x174);
  uVar10 = *(undefined4 *)(param_1 + 0x178);
  func_0x0064252c();
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,0x30000000);
  uVar2 = func_0x01884efc(uVar9,uVar9);
  uVar1 = func_0x01885140(uVar1,uVar2);
  iVar3 = func_0x01884ef8(uVar1,uVar9);
  func_0x0064252c();
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,0x30000000);
  uVar2 = func_0x01884efc(uVar10,uVar10);
  uVar1 = func_0x01885140(uVar1,uVar2);
  iVar4 = func_0x01884ef8(uVar1,uVar10);
  uVar1 = func_0x01885140(iVar3,*(undefined4 *)(param_1 + 0x20c));
  uVar2 = func_0x01885140(*(undefined4 *)(param_1 + 0x21c),0);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar2 = func_0x01885140(iVar4,*(undefined4 *)(param_1 + 0x22c));
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,*(undefined4 *)(param_1 + 0x23c));
  uVar2 = func_0x01885140(iVar3,*(undefined4 *)(param_1 + 0x210));
  uVar5 = func_0x01885140(*(undefined4 *)(param_1 + 0x220),0);
  uVar2 = func_0x01884efc(uVar2,uVar5);
  uVar5 = func_0x01885140(iVar4,*(undefined4 *)(param_1 + 0x230));
  uVar2 = func_0x01884efc(uVar2,uVar5);
  uVar2 = func_0x01884efc(uVar2,*(undefined4 *)(param_1 + 0x240));
  uVar5 = func_0x01885140(iVar3,*(undefined4 *)(param_1 + 0x208));
  uVar6 = func_0x01885140(*(undefined4 *)(param_1 + 0x218),0);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(iVar4,*(undefined4 *)(param_1 + 0x228));
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01884efc(uVar5,*(undefined4 *)(param_1 + 0x238));
  *param_2 = uVar5;
  param_2[1] = uVar1;
  param_2[2] = uVar2;
  iVar7 = func_0x018854e4(iVar3,0);
  if (iVar7 == 0) {
    iVar7 = iVar3;
  }
  else {
    iVar7 = iVar3 + -0x80000000;
  }
  uVar1 = func_0x018852d8(iVar7,uVar10);
  iVar7 = func_0x018854e4(iVar4,0);
  if (iVar7 == 0) {
    iVar7 = iVar4;
  }
  else {
    iVar7 = iVar4 + -0x80000000;
  }
  uVar2 = func_0x018852d8(iVar7,uVar9);
  iVar7 = func_0x01885520(uVar1,uVar2);
  if (iVar7 == 0) {
    iVar7 = func_0x018852d8(iVar4,uVar10);
    iVar8 = func_0x018854e4(iVar7,0);
  }
  else {
    iVar7 = func_0x018852d8(iVar3,uVar9);
    iVar8 = func_0x018854e4(iVar7,0);
  }
  if (iVar8 != 0) {
    iVar7 = iVar7 + -0x80000000;
  }
  uVar1 = func_0x01885140(iVar7,*(undefined4 *)(param_1 + 0x144));
  func_0x01885140(uVar1,uRam00efd4f0);
  func_0x01884718();
  func_0x006429b8();
  uVar1 = func_0x01884e50();
  uVar2 = func_0x01885140(iVar3,iVar3);
  uVar5 = func_0x01885140(iVar4,iVar4);
  uVar2 = func_0x01884efc(uVar2,0);
  func_0x01884efc(uVar2,uVar5);
  uVar2 = func_0x00642544();
  iVar7 = func_0x01885520(uVar2,uRam00efd4f4);
  if (iVar7 == 0) {
    uVar2 = 0;
    uVar5 = 0;
    uVar6 = 0;
    iVar3 = func_0x0188550c(uVar1,0);
  }
  else {
    uVar2 = func_0x018852d8(0x3f800000,uVar2);
    uVar6 = func_0x01885140(iVar3,uVar2);
    uVar5 = func_0x01885140(uVar2,0);
    uVar2 = func_0x01885140(iVar4,uVar2);
    iVar3 = func_0x0188550c(uVar1,0);
  }
  if (iVar3 == 0) {
    uVar6 = func_0x01885140(uVar1,uVar6);
    uVar6 = func_0x01884efc(uVar6,0);
    uVar5 = func_0x01885140(uVar1,uVar5);
    uVar5 = func_0x01884ef8(uVar5,0x3f800000);
  }
  else {
    uVar6 = func_0x01885140(uVar1,uVar6);
    uVar6 = func_0x01884efc(uVar6,0);
    uVar5 = func_0x01885140(uVar1,uVar5);
    uVar5 = func_0x01884efc(uVar5,0x3f800000);
  }
  uVar1 = func_0x01885140(uVar1,uVar2);
  uVar1 = func_0x01884efc(uVar1,0);
  uStack_40 = uVar6;
  uStack_3c = uVar5;
  uStack_38 = uVar1;
  uVar2 = func_0x01885140(uVar6,uVar6);
  uVar5 = func_0x01885140(uVar5,uVar5);
  uVar2 = func_0x01884efc(uVar2,uVar5);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar2,uVar1);
  uVar1 = func_0x00642544();
  iVar3 = func_0x01885520(uVar1,uRam00efd4f4);
  if (iVar3 == 0) {
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_38 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uStack_40 = func_0x01885140(uVar1,uStack_40);
    uStack_3c = func_0x01885140(uVar1,uStack_3c);
    uStack_38 = func_0x01885140(uVar1,uStack_38);
  }
  func_0x00e57f54(param_1 + 0x208,&uStack_34,&uStack_40);
  uVar2 = uStack_2c;
  uVar1 = uStack_30;
  uVar5 = func_0x01885140(uStack_34,uStack_34);
  uVar1 = func_0x01885140(uVar1,uVar1);
  uVar1 = func_0x01884efc(uVar5,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar2);
  func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x00642544();
  iVar3 = func_0x01885520(uVar1,uRam00efd4f4);
  if (iVar3 == 0) {
    uVar1 = 0;
    uVar5 = 0;
    uVar2 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar2 = func_0x01885140(uVar1,uStack_34);
    uVar5 = func_0x01885140(uVar1,uStack_30);
    uVar1 = func_0x01885140(uVar1,uStack_2c);
  }
  param_2[6] = uVar2;
  param_2[7] = uVar5;
  param_2[8] = uVar1;
  return;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static void auto_00efd4f8(int param_1, undefined4 *param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  int iStack_170;
  int iStack_16c;
  int iStack_134;
  int iStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined1 auStack_e8 [64];
  undefined4 uStack_a8;
  int iStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  int iStack_84;
  int iStack_80;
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  func_0x0064252c();
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,0x30000000);
  uVar2 = func_0x01884efc(uVar1,0);
  func_0x0064252c();
  func_0x00e56404(&uStack_128);
  func_0x00e56404(auStack_e8);
  uVar1 = func_0x01885140(*(undefined4 *)(param_1 + 0x144),uRam00efd938);
  uVar1 = func_0x01884efc(uVar1,uVar1);
  uVar3 = func_0x01885140(*(undefined4 *)(param_1 + 0x148),uRam00efd938);
  uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x14c),uRam00efd938);
  uVar4 = func_0x01884efc(uVar4,uVar4);
  uVar11 = *(undefined4 *)(param_1 + 0x178);
  uVar12 = *(undefined4 *)(param_1 + 0x174);
  func_0x00e56404(&uStack_a8);
  func_0x00e56dac(&uStack_128);
  uVar5 = func_0x01884ef8(uVar3,uVar1);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  func_0x0064252c();
  uVar3 = func_0x01885094();
  uVar3 = func_0x01885140(uVar3,0x30000000);
  uVar1 = func_0x01884ef8(uVar1,uVar5);
  uVar1 = func_0x01885140(uVar3,uVar1);
  uVar1 = func_0x01884efc(uVar5,uVar1);
  uVar1 = func_0x01885140(uVar1,0x3f000000);
  func_0x0064252c();
  uVar3 = func_0x01885094();
  uVar3 = func_0x01885140(uVar3,0x30000000);
  uVar5 = func_0x01884efc(uVar4,uVar4);
  uVar3 = func_0x01885140(uVar3,uVar5);
  uVar3 = func_0x01884ef8(uVar3,uVar4);
  uVar3 = func_0x01885140(uVar3,0x3f000000);
  iStack_170 = func_0x006426b8(uVar1);
  iStack_134 = func_0x006426c4(uVar1);
  uVar6 = func_0x006426b8(uVar3);
  iStack_130 = func_0x006426c4(uVar3);
  func_0x00e56dac(&uStack_a8);
  iVar10 = iStack_134;
  iVar13 = iStack_134 + -0x80000000;
  iStack_16c = iStack_134;
  iStack_84 = iStack_134;
  iStack_94 = iStack_170;
  iStack_90 = iVar13;
  iStack_80 = iStack_170;
  func_0x00e56404(&uStack_68);
  uVar4 = uStack_120;
  uVar3 = uStack_124;
  uVar1 = uStack_128;
  uVar5 = func_0x01885140(uStack_128,uStack_a8);
  uVar7 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_88);
  uVar7 = func_0x01884efc(uVar5,uVar7);
  uVar5 = uStack_11c;
  uVar8 = func_0x01885140(uStack_11c,uStack_78);
  uStack_68 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,iStack_a4);
  uVar8 = func_0x01885140(uVar3,iStack_94);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_84);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_74);
  uStack_64 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,uStack_a0);
  uVar8 = func_0x01885140(uVar3,iStack_90);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_80);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_70);
  uStack_60 = func_0x01884efc(uVar7,uVar8);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar5,uStack_6c);
  uStack_5c = func_0x01884efc(uVar1,uVar3);
  uVar4 = uStack_110;
  uVar3 = uStack_114;
  uVar1 = uStack_118;
  uVar5 = func_0x01885140(uStack_118,uStack_a8);
  uVar7 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_88);
  uVar7 = func_0x01884efc(uVar5,uVar7);
  uVar5 = uStack_10c;
  uVar8 = func_0x01885140(uStack_10c,uStack_78);
  uStack_58 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,iStack_a4);
  uVar8 = func_0x01885140(uVar3,iStack_94);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_84);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_74);
  uStack_54 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,uStack_a0);
  uVar8 = func_0x01885140(uVar3,iStack_90);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_80);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_70);
  uStack_50 = func_0x01884efc(uVar7,uVar8);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar5,uStack_6c);
  uStack_4c = func_0x01884efc(uVar1,uVar3);
  uVar4 = uStack_100;
  uVar3 = uStack_104;
  uVar1 = uStack_108;
  uVar5 = func_0x01885140(uStack_108,uStack_a8);
  uVar7 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar7);
  uVar7 = func_0x01885140(uVar4,uStack_88);
  uVar7 = func_0x01884efc(uVar5,uVar7);
  uVar5 = uStack_fc;
  uVar8 = func_0x01885140(uStack_fc,uStack_78);
  uStack_48 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,iStack_a4);
  uVar8 = func_0x01885140(uVar3,iStack_94);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_84);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_74);
  uStack_44 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,uStack_a0);
  uVar8 = func_0x01885140(uVar3,iStack_90);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_80);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_70);
  uStack_40 = func_0x01884efc(uVar7,uVar8);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar5,uStack_6c);
  uStack_3c = func_0x01884efc(uVar1,uVar3);
  uVar4 = uStack_f0;
  uVar3 = uStack_f4;
  uVar1 = uStack_f8;
  uVar7 = func_0x01885140(uStack_f8,uStack_a8);
  uVar8 = func_0x01885140(uVar3,iStack_98);
  uVar5 = uStack_ec;
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,uStack_88);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_78);
  uStack_38 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,iStack_a4);
  uVar8 = func_0x01885140(uVar3,iStack_94);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_84);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_74);
  uStack_34 = func_0x01884efc(uVar7,uVar8);
  uVar7 = func_0x01885140(uVar1,uStack_a0);
  uVar8 = func_0x01885140(uVar3,iStack_90);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar4,iStack_80);
  uVar7 = func_0x01884efc(uVar7,uVar8);
  uVar8 = func_0x01885140(uVar5,uStack_70);
  uStack_30 = func_0x01884efc(uVar7,uVar8);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar5,uStack_6c);
  uStack_2c = func_0x01884efc(uVar1,uVar3);
  func_0x00e56490(&uStack_128,&uStack_68);
  func_0x00e56dac(&uStack_a8);
  iStack_98 = iStack_130;
  iStack_a4 = iStack_130 + -0x80000000;
  uStack_a8 = uVar6;
  iStack_94 = uVar6;
  func_0x00e56404(&uStack_68);
  uVar4 = uStack_120;
  uVar3 = uStack_124;
  uVar1 = uStack_128;
  uVar5 = func_0x01885140(uStack_128,uStack_a8);
  uVar6 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,uStack_88);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_11c,uStack_78);
  uStack_68 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,iStack_a4);
  uVar6 = func_0x01885140(uVar3,iStack_94);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_84);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_11c,uStack_74);
  uStack_64 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,uStack_a0);
  uVar6 = func_0x01885140(uVar3,iStack_90);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_80);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_11c,uStack_70);
  uStack_60 = func_0x01884efc(uVar5,uVar6);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_11c,uStack_6c);
  uStack_5c = func_0x01884efc(uVar1,uVar3);
  uVar4 = uStack_110;
  uVar3 = uStack_114;
  uVar1 = uStack_118;
  uVar5 = func_0x01885140(uStack_118,uStack_a8);
  uVar6 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,uStack_88);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_10c,uStack_78);
  uStack_58 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,iStack_a4);
  uVar6 = func_0x01885140(uVar3,iStack_94);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_84);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_10c,uStack_74);
  uStack_54 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,uStack_a0);
  uVar6 = func_0x01885140(uVar3,iStack_90);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_80);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_10c,uStack_70);
  uStack_50 = func_0x01884efc(uVar5,uVar6);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_10c,uStack_6c);
  uStack_4c = func_0x01884efc(uVar1,uVar3);
  uVar4 = uStack_100;
  uVar3 = uStack_104;
  uVar1 = uStack_108;
  uVar5 = func_0x01885140(uStack_108,uStack_a8);
  uVar6 = func_0x01885140(uVar3,iStack_98);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,uStack_88);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_fc,uStack_78);
  uStack_48 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,iStack_a4);
  uVar6 = func_0x01885140(uVar3,iStack_94);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_84);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_fc,uStack_74);
  uStack_44 = func_0x01884efc(uVar5,uVar6);
  uVar5 = func_0x01885140(uVar1,uStack_a0);
  uVar6 = func_0x01885140(uVar3,iStack_90);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uVar4,iStack_80);
  uVar5 = func_0x01884efc(uVar5,uVar6);
  uVar6 = func_0x01885140(uStack_fc,uStack_70);
  uStack_40 = func_0x01884efc(uVar5,uVar6);
  uVar1 = func_0x01885140(uVar1,uStack_9c);
  uVar3 = func_0x01885140(uVar3,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uVar4,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_fc,uStack_6c);
  uStack_3c = func_0x01884efc(uVar1,uVar3);
  uVar1 = func_0x01885140(uStack_f8,uStack_a8);
  uVar3 = func_0x01885140(uStack_f4,iStack_98);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_f0,uStack_88);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_ec,uStack_78);
  uStack_38 = func_0x01884efc(uVar1,uVar3);
  uVar1 = func_0x01885140(uStack_f8,iStack_a4);
  uVar3 = func_0x01885140(uStack_f4,iStack_94);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_f0,iStack_84);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_ec,uStack_74);
  uStack_34 = func_0x01884efc(uVar1,uVar3);
  uVar1 = func_0x01885140(uStack_f8,uStack_a0);
  uVar3 = func_0x01885140(uStack_f4,iStack_90);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_f0,iStack_80);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_ec,uStack_70);
  uStack_30 = func_0x01884efc(uVar1,uVar3);
  uVar1 = func_0x01885140(uStack_f8,uStack_9c);
  uVar3 = func_0x01885140(uStack_f4,uStack_8c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_f0,uStack_7c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uVar3 = func_0x01885140(uStack_ec,uStack_6c);
  uStack_2c = func_0x01884efc(uVar1,uVar3);
  func_0x00e56490(&uStack_128,&uStack_68);
  iVar9 = func_0x018854e4(iStack_170,0);
  if (iVar9 != 0) {
    iStack_170 = iStack_170 + -0x80000000;
  }
  uVar1 = func_0x01885140(uVar12,iStack_170);
  iVar10 = func_0x018854e4(iVar10,0);
  if (iVar10 != 0) {
    iStack_16c = iVar13;
  }
  uVar3 = func_0x01885140(uVar11,iStack_16c);
  uVar1 = func_0x01884efc(uVar1,uVar3);
  uStack_128 = func_0x01885140(uVar1,uStack_128);
  uStack_124 = func_0x01885140(uVar1,uStack_124);
  uStack_120 = func_0x01885140(uVar1,uStack_120);
  uStack_118 = func_0x01885140(uVar1,uStack_118);
  uStack_114 = func_0x01885140(uVar1,uStack_114);
  uStack_110 = func_0x01885140(uVar1,uStack_110);
  uStack_108 = func_0x01885140(uVar1,uStack_108);
  uStack_104 = func_0x01885140(uVar1,uStack_104);
  uStack_100 = func_0x01885140(uVar1,uStack_100);
  uStack_60 = 0x3f800000;
  uStack_64 = 0;
  uStack_68 = 0;
  func_0x00e57f54(&uStack_128,&iStack_134,&uStack_68);
  iStack_134 = func_0x01885140(iStack_134,uVar2);
  uVar1 = func_0x01885140(uVar2,iStack_130);
  iStack_130 = func_0x01885140(uVar2,uStack_12c);
  uStack_12c = uVar1;
  func_0x00e57f54(param_1 + 0x208,&iStack_134,&iStack_134);
  iVar9 = iStack_130;
  iVar10 = iStack_134;
  uVar3 = func_0x01884efc(iStack_130,*(undefined4 *)(param_1 + 0x23c));
  uVar1 = uStack_12c;
  uVar4 = func_0x01884efc(uStack_12c,*(undefined4 *)(param_1 + 0x240));
  uVar5 = func_0x01884efc(*(undefined4 *)(param_1 + 0x238),iVar10);
  *param_2 = uVar5;
  param_2[1] = uVar3;
  param_2[2] = uVar4;
  uVar3 = func_0x01885140(iVar10,iVar10);
  uVar4 = func_0x01885140(iVar9,iVar9);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar1 = func_0x01885140(uVar1);
  uVar1 = func_0x01884efc(uVar3,uVar1);
  iVar10 = func_0x018854d0(uVar1,0);
  if (iVar10 == 0) {
    uVar1 = func_0x00642544(uVar1);
    iVar10 = func_0x01885520(uVar1,uRam00efe1c8);
    if (iVar10 == 0) {
      uVar3 = 0;
      uStack_a0 = 0;
      iVar10 = 0;
    }
    else {
      uVar1 = func_0x018852d8(0x3f800000,uVar1);
      uVar3 = func_0x01885140(uVar1,iStack_134);
      iVar10 = func_0x01885140(uVar1,iStack_130);
      uStack_a0 = func_0x01885140(uVar1,uStack_12c);
    }
    uVar4 = *(undefined4 *)(param_1 + 0x13c);
    uVar5 = *(undefined4 *)(param_1 + 0x138);
    uStack_a8 = uVar3;
    iStack_a4 = iVar10;
    func_0x0064252c();
    uVar1 = func_0x01885094();
    uVar1 = func_0x01885140(uVar1,0x30000000);
    uVar3 = func_0x01884efc(uVar4,uVar4);
    uVar1 = func_0x01885140(uVar1,uVar3);
    uVar1 = func_0x01884ef8(uVar1,uVar4);
    uVar1 = func_0x01884efc(uVar1,0x3f800000);
    uVar1 = func_0x01885140(uVar5,uVar1);
    uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x2c8));
    param_2[9] = uVar1;
  }
  else {
    param_2[9] = 0;
    uStack_64 = 0x3f800000;
    uStack_68 = 0;
    uStack_60 = 0;
    func_0x00e57f54(param_1 + 0x208,&uStack_a8,&uStack_68);
  }
  uVar1 = uStack_a0;
  iVar10 = iStack_a4;
  uVar3 = func_0x01885140(uStack_a8,uStack_a8);
  uVar4 = func_0x01885140(iVar10,iVar10);
  uVar3 = func_0x01884efc(uVar3,uVar4);
  uVar1 = func_0x01885140(uVar1,uVar1);
  func_0x01884efc(uVar3,uVar1);
  uVar1 = func_0x00642544();
  iVar10 = func_0x01885520(uVar1,uRam00efe1c8);
  if (iVar10 == 0) {
    uVar1 = 0;
    uVar4 = 0;
    uVar3 = 0;
  }
  else {
    uVar1 = func_0x018852d8(0x3f800000,uVar1);
    uVar3 = func_0x01885140(uVar1,uStack_a8);
    uVar4 = func_0x01885140(uVar1,iStack_a4);
    uVar1 = func_0x01885140(uVar1,uStack_a0);
  }
  param_2[6] = uVar3;
  param_2[7] = uVar4;
  param_2[8] = uVar1;
  return;
}





static void auto_00efecd8(int param_1, int param_2){
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 uVar5;
  
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_1 + 0x158);
  uVar4 = *(undefined4 *)(param_1 + 0x138);
  uVar5 = *(undefined4 *)(param_1 + 0x13c);
  func_0x0064252c();
  uVar1 = func_0x01885094();
  uVar1 = func_0x01885140(uVar1,0x30000000);
  uVar2 = func_0x01884efc(uVar5,uVar5);
  uVar1 = func_0x01885140(uVar1,uVar2);
  uVar1 = func_0x01884ef8(uVar1,uVar5);
  uVar1 = func_0x01884efc(uVar1,0x3f800000);
  uVar1 = func_0x01885140(uVar4,uVar1);
  uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x2c8));
  *(undefined4 *)(param_2 + 0x24) = uVar1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  uVar5 = *(undefined4 *)(param_1 + 0x164);
  uVar4 = *(undefined4 *)(param_1 + 0x168);
  uVar1 = func_0x01884efc(uVar4,0x3f800000);
  func_0x0064252c();
  uVar2 = func_0x01885094();
  uVar2 = func_0x01885140(uVar2,0x30000000);
  uVar4 = func_0x01884ef8(0x3f800000,uVar4);
  uVar4 = func_0x01884ef8(uVar4,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar4);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  uVar1 = func_0x01885140(uVar5,uVar1);
  iVar3 = func_0x018854f8(uVar1,0);
  if (iVar3 == 0) {
    *(undefined4 *)(param_2 + 0x2c) = uVar1;
  }
  else {
    *(undefined4 *)(param_2 + 0x2c) = 0;
  }
  uVar4 = *(undefined4 *)(param_1 + 0x180);
  uVar1 = func_0x01884efc(uVar4,0x3f800000);
  func_0x0064252c();
  uVar2 = func_0x01885094();
  uVar2 = func_0x01885140(uVar2,0x30000000);
  uVar4 = func_0x01884ef8(0x3f800000,uVar4);
  uVar4 = func_0x01884ef8(uVar4,uVar1);
  uVar2 = func_0x01885140(uVar2,uVar4);
  uVar1 = func_0x01884efc(uVar1,uVar2);
  *(undefined4 *)(param_2 + 0x34) = uVar1;
  if (*(int *)(param_1 + 0x128) == 0) {
    *(undefined4 *)(param_2 + 0x30) = 0;
  }
  else {
    uVar1 = func_0x0064252c();
    func_0x018843e8(uVar1,*(int *)(param_1 + 300) * *(int *)(param_1 + 0x130));
    *(undefined4 *)(param_2 + 0x30) = extraout_r1;
  }
  return;
}





static void auto_00efe7f0(int param_1, int param_2){
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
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
  undefined1 auStack_a8 [64];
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
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  uVar1 = func_0x0064252c();
  iVar2 = func_0x018854f8(uVar3,uRam00efe828);
  if (iVar2 == 0) {
    func_0x00e56404(&uStack_128);
    func_0x00e56404(&uStack_e8);
    func_0x00e56404(auStack_a8);
    func_0x00e5837c(&uStack_128,uVar3);
    uVar1 = func_0x01885094(uVar1);
    uVar1 = func_0x01885140(uVar1,0x30000000);
    uVar1 = func_0x01885140(uVar1,uRam00efec58);
    uVar1 = func_0x01884efc(uVar1,0);
    func_0x00e58338(&uStack_e8,uVar1);
    func_0x00e56404(&uStack_68);
    uVar1 = func_0x01885140(uStack_128,uStack_e8);
    uVar3 = func_0x01885140(uStack_124,uStack_d8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_120,uStack_c8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_11c,uStack_b8);
    uStack_68 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_128,uStack_e4);
    uVar3 = func_0x01885140(uStack_124,uStack_d4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_120,uStack_c4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_11c,uStack_b4);
    uStack_64 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_128,uStack_e0);
    uVar3 = func_0x01885140(uStack_124,uStack_d0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_120,uStack_c0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_11c,uStack_b0);
    uStack_60 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_128,uStack_dc);
    uVar3 = func_0x01885140(uStack_124,uStack_cc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_120,uStack_bc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_11c,uStack_ac);
    uStack_5c = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_118,uStack_e8);
    uVar3 = func_0x01885140(uStack_114,uStack_d8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_110,uStack_c8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_10c,uStack_b8);
    uStack_58 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_118,uStack_e4);
    uVar3 = func_0x01885140(uStack_114,uStack_d4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_110,uStack_c4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_10c,uStack_b4);
    uStack_54 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_118,uStack_e0);
    uVar3 = func_0x01885140(uStack_114,uStack_d0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_110,uStack_c0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_10c,uStack_b0);
    uStack_50 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_118,uStack_dc);
    uVar3 = func_0x01885140(uStack_114,uStack_cc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_110,uStack_bc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_10c,uStack_ac);
    uStack_4c = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_108,uStack_e8);
    uVar3 = func_0x01885140(uStack_104,uStack_d8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_100,uStack_c8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_fc,uStack_b8);
    uStack_48 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_108,uStack_e4);
    uVar3 = func_0x01885140(uStack_104,uStack_d4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_100,uStack_c4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_fc,uStack_b4);
    uStack_44 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_108,uStack_e0);
    uVar3 = func_0x01885140(uStack_104,uStack_d0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_100,uStack_c0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_fc,uStack_b0);
    uStack_40 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_108,uStack_dc);
    uVar3 = func_0x01885140(uStack_104,uStack_cc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_100,uStack_bc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_fc,uStack_ac);
    uStack_3c = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_f8,uStack_e8);
    uVar3 = func_0x01885140(uStack_f4,uStack_d8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_f0,uStack_c8);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_ec,uStack_b8);
    uStack_38 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_f8,uStack_e4);
    uVar3 = func_0x01885140(uStack_f4,uStack_d4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_f0,uStack_c4);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_ec,uStack_b4);
    uStack_34 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_f8,uStack_e0);
    uVar3 = func_0x01885140(uStack_f4,uStack_d0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_f0,uStack_c0);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_ec,uStack_b0);
    uStack_30 = func_0x01884efc(uVar1,uVar3);
    uVar1 = func_0x01885140(uStack_f8,uStack_dc);
    uVar3 = func_0x01885140(uStack_f4,uStack_cc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_f0,uStack_bc);
    uVar1 = func_0x01884efc(uVar1,uVar3);
    uVar3 = func_0x01885140(uStack_ec,uStack_ac);
    uStack_2c = func_0x01884efc(uVar1,uVar3);
    func_0x00e56490(auStack_a8,&uStack_68);
    func_0x00e57f54(auStack_a8,param_2 + 0x18);
  }
  return;
}





static void auto_00efe598(int param_1, undefined4 *param_2, undefined4 param_3){
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  
  uVar8 = *(undefined4 *)(param_1 + 0x2c8);
  uVar1 = func_0x01885140(uVar8,*(undefined4 *)(param_1 + 0x15c));
  uVar1 = func_0x01885140(uVar1,param_3);
  uVar8 = func_0x01885140(uVar8,*(undefined4 *)(param_1 + 0x160));
  uVar8 = func_0x01885140(uVar8,param_3);
  uVar5 = param_2[9];
  uVar9 = param_2[6];
  uVar6 = param_2[7];
  uVar7 = param_2[8];
  uVar2 = func_0x01885140(uVar5,uVar9);
  uVar3 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x150));
  uVar2 = func_0x01884efc(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar8,uVar9);
  uVar2 = func_0x01884ef8(uVar2,uVar3);
  uVar3 = func_0x01885140(uVar5,uVar6);
  uVar9 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x154));
  uVar3 = func_0x01884efc(uVar3,uVar9);
  uVar9 = func_0x01885140(uVar8,uVar6);
  uVar3 = func_0x01884ef8(uVar3,uVar9);
  uVar9 = func_0x01885140(uVar5,uVar7);
  uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_1 + 0x158));
  uVar1 = func_0x01884efc(uVar9,uVar1);
  uVar8 = func_0x01885140(uVar8,uVar7);
  uVar8 = func_0x01884ef8(uVar1,uVar8);
  uVar1 = func_0x01885140(uVar2,uVar2);
  uVar9 = func_0x01885140(uVar3,uVar3);
  uVar5 = func_0x01885140(uVar8,uVar8);
  uVar1 = func_0x01884efc(uVar1,uVar9);
  func_0x01884efc(uVar1,uVar5);
  uVar9 = func_0x00642544();
  uVar1 = uRam00efe720;
  param_2[9] = uVar9;
  iVar4 = func_0x018854e4(uVar9,uVar1);
  if (iVar4 == 0) {
    uVar1 = func_0x018852d8(uVar2,uVar9);
    param_2[6] = uVar1;
    uVar1 = func_0x018852d8(uVar3,uVar9);
    param_2[7] = uVar1;
    uVar1 = func_0x018852d8(uVar8,uVar9);
    param_2[8] = uVar1;
  }
  else {
    param_2[9] = 0;
  }
  uVar1 = func_0x01885140(param_3,uVar2);
  uVar1 = func_0x01884efc(*param_2,uVar1);
  *param_2 = uVar1;
  uVar1 = func_0x01885140(param_3,uVar3);
  uVar1 = func_0x01884efc(param_2[1],uVar1);
  param_2[1] = uVar1;
  uVar1 = func_0x01885140(param_3,uVar8);
  uVar1 = func_0x01884efc(param_2[2],uVar1);
  param_2[2] = uVar1;
  return;
}





/* WARNING: Possible PIC construction at 0x00f016a4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00f01708: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00f01714: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00f01728: Changing call to branch */
/* WARNING: Possible PIC construction at 0x00f00c00: Changing call to branch */

static void auto_00f00958(int param_1, undefined4 param_2, undefined4 *param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined1 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined4 param_16, undefined1 param_17, undefined1 param_18, undefined1 param_19, undefined1 param_20, undefined1 param_21, undefined1 param_22, undefined1 param_23, undefined1 param_24, undefined1 param_25, undefined1 param_26, undefined1 param_27, undefined1 param_28, undefined1 param_29, undefined1 param_30, undefined1 param_31, undefined1 param_32, undefined1 param_33, undefined1 param_34, undefined1 param_35, undefined1 param_36, undefined1 param_37, undefined1 param_38, undefined1 param_39, undefined1 param_40, undefined1 param_41, undefined1 param_42, undefined1 param_43, undefined1 param_44, undefined1 param_45, undefined1 param_46, undefined1 param_47, undefined1 param_48, undefined1 param_49, undefined1 param_50, undefined1 param_51, undefined1 param_52, undefined1 param_53, undefined1 param_54, undefined1 param_55, undefined1 param_56, undefined1 param_57, undefined1 param_58, undefined1 param_59, undefined1 param_60, undefined1 param_61, undefined1 param_62){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined1 *puVar15;
  undefined1 *puVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  undefined1 *puVar20;
  undefined4 *puVar21;
  undefined4 *puVar22;
  undefined4 uVar23;
  uint uVar24;
  undefined1 uStack00000000;
  undefined1 uStack00000104;
  undefined1 uStack00000144;
  undefined1 uStack00000184;
  undefined1 uStack000001c8;
  undefined1 auStack_7ffffffe [2];
  undefined4 auStack_7ffffffc [536870902];
  
  iVar3 = iRam00f00984;
  iVar9 = iRam00f00984 + 0x7fffffd8;
  iVar1 = iRam00f00984 + 0x7fffffd8;
  iVar6 = iRam00f00984 + 0x7fffffd8;
  iVar2 = iRam00f00984 + 0x7fffffd8;
  iVar11 = *(int *)(param_1 + 0x1dc);
  if (iVar11 == 0) {
    return;
  }
  piVar7 = *(int **)(iRam00f00c08 + 0xf00998);
  *(undefined4 *)(&param_5 + iRam00f00984) = param_2;
  *(int *)((intptr_t)auStack_7ffffffc + iRam00f00984 + 0x7ffffff4) = param_1;
  iVar11 = func_0x00e7d3b0(param_2,*(undefined4 *)(*piVar7 + 4),iVar11 << 2,0);
  *(int *)(&param_7 + iVar3) = iVar11;
  if (iVar11 == 0) {
    return;
  }
  iVar4 = func_0x00e7d3a0(param_2,*(int *)(param_1 + 0x1dc) * 6,0);
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) = iVar4;
  if (iVar4 == 0) {
    return;
  }
  iVar11 = func_0x00e82f90(iVar11);
  *(int *)(&param_8 + iVar3) = iVar11;
  iVar4 = func_0x00e82fc0(iVar4);
  *(int *)(&param_9 + iVar3) = iVar4;
  puVar8 = param_3 + 0xd6;
  puVar20 = &param_17 + iVar3;
  if ((iVar4 == 0) || (iVar11 == 0)) {
    puVar15 = &param_33 + iVar3;
    goto code_r0x00f009f4;
  }
  func_0x00e5644c(puVar20,puVar8);
  piVar10 = *(int **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  if ((char)piVar10[0x49] == '\0') {
    if (*(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 0x11c) == 5) {
code_r0x00f01780:
      puVar15 = &param_33 + iVar3;
      func_0x00e56dac(&param_17 + iVar3);
    }
    else {
      puVar15 = &param_33 + iVar3;
    }
  }
  else {
    if ((char)piVar10[0x30] != '\0') {
      (**(code **)(*piVar10 + 0x48))(piVar10);
    }
    puVar15 = &param_33 + iVar3;
    func_0x00e56404(puVar15);
    iVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    uVar13 = *(undefined4 *)(iVar11 + 0x3c);
    uVar14 = *(undefined4 *)(iVar11 + 0x40);
    uVar5 = *(undefined4 *)(iVar11 + 0x48);
    *(undefined4 *)(&param_6 + iVar3) = *(undefined4 *)(iVar11 + 0x44);
    *(undefined4 *)(&param_11 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_17 + iVar3));
    *(undefined4 *)(&param_10 + iVar3) = uVar14;
    uVar14 = func_0x01885140(uVar14,*(undefined4 *)(&param_21 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_25 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar17 = *(undefined4 *)(&param_11 + iVar3);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_29 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_33 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_18 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_22 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_26 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_30 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_34 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_19 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_23 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_27 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_31 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_35 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_20 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_24 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_28 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_32 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    iVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    *(undefined4 *)(&param_36 + iVar3) = uVar5;
    uVar13 = *(undefined4 *)(iVar11 + 0x4c);
    uVar14 = *(undefined4 *)(iVar11 + 0x50);
    uVar5 = *(undefined4 *)(iVar11 + 0x58);
    *(undefined4 *)(&param_6 + iVar3) = *(undefined4 *)(iVar11 + 0x54);
    *(undefined4 *)(&param_11 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_17 + iVar3));
    *(undefined4 *)(&param_10 + iVar3) = uVar14;
    uVar14 = func_0x01885140(uVar14,*(undefined4 *)(&param_21 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_25 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar17 = *(undefined4 *)(&param_11 + iVar3);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_29 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_37 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_18 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_22 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_26 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_30 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_38 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_19 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_23 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_27 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_31 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_39 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_20 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_24 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_28 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_32 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    iVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    *(undefined4 *)(&param_40 + iVar3) = uVar5;
    uVar13 = *(undefined4 *)(iVar11 + 0x5c);
    uVar14 = *(undefined4 *)(iVar11 + 0x60);
    uVar5 = *(undefined4 *)(iVar11 + 0x68);
    *(undefined4 *)(&param_6 + iVar3) = *(undefined4 *)(iVar11 + 100);
    *(undefined4 *)(&param_11 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_17 + iVar3));
    *(undefined4 *)(&param_10 + iVar3) = uVar14;
    uVar14 = func_0x01885140(uVar14,*(undefined4 *)(&param_21 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_25 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar17 = *(undefined4 *)(&param_11 + iVar3);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_29 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_41 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_18 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_22 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_26 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_30 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_42 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_19 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_23 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_27 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_31 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_43 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_20 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_24 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_28 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_32 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    iVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    *(undefined4 *)(&param_44 + iVar3) = uVar5;
    uVar13 = *(undefined4 *)(iVar11 + 0x6c);
    uVar14 = *(undefined4 *)(iVar11 + 0x70);
    uVar5 = *(undefined4 *)(iVar11 + 0x78);
    *(undefined4 *)(&param_6 + iVar3) = *(undefined4 *)(iVar11 + 0x74);
    *(undefined4 *)(&param_11 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_17 + iVar3));
    *(undefined4 *)(&param_10 + iVar3) = uVar14;
    uVar14 = func_0x01885140(uVar14,*(undefined4 *)(&param_21 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_25 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar17 = *(undefined4 *)(&param_11 + iVar3);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_29 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_45 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_18 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_22 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_26 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_30 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_46 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_19 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_23 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_27 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_31 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_47 + iVar3) = uVar5;
    uVar5 = func_0x01885140(uVar13,*(undefined4 *)(&param_20 + iVar3));
    uVar14 = func_0x01885140(*(undefined4 *)(&param_10 + iVar3),*(undefined4 *)(&param_24 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(*(undefined4 *)(&param_6 + iVar3),*(undefined4 *)(&param_28 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    uVar14 = func_0x01885140(uVar17,*(undefined4 *)(&param_32 + iVar3));
    uVar5 = func_0x01884efc(uVar5,uVar14);
    *(undefined4 *)(&param_48 + iVar3) = uVar5;
    func_0x00e56490(&param_17 + iVar3,puVar15);
    piVar10 = *(int **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    if (piVar10[0x47] == 5) {
      if ((char)piVar10[0x49] == '\0') goto code_r0x00f01780;
      if ((char)piVar10[0x30] != '\0') {
        (**(code **)(*piVar10 + 0x48))(piVar10);
      }
      func_0x00e56490(&param_17 + iVar3,*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 0x3c)
      ;
    }
  }
  puVar20 = &param_17 + iVar3;
  iVar11 = *(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 0xbc);
  if (iVar11 == 0) {
    uVar5 = *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 200);
  }
  else {
    iVar4 = *(int *)(iVar11 + 0xbc);
    if (iVar4 == 0) {
      uVar5 = *(undefined4 *)(iVar11 + 200);
    }
    else {
      iVar18 = *(int *)(iVar4 + 0xbc);
      *(int *)(&param_6 + iVar3) = iVar18;
      if (iVar18 == 0) {
        uVar5 = *(undefined4 *)(iVar4 + 200);
      }
      else {
        iVar18 = *(int *)(iVar18 + 0xbc);
        *(int *)(&param_10 + iVar3) = iVar18;
        if (iVar18 == 0) {
          uVar5 = *(undefined4 *)(*(int *)(&param_6 + iVar3) + 200);
        }
        else {
          iVar18 = *(int *)(iVar18 + 0xbc);
          *(int *)(&param_11 + iVar3) = iVar18;
          if (iVar18 == 0) {
            uVar5 = *(undefined4 *)(*(int *)(&param_10 + iVar3) + 200);
          }
          else {
            iVar18 = *(int *)(iVar18 + 0xbc);
            *(int *)(&param_12 + iVar3) = iVar18;
            if (iVar18 == 0) {
              uVar5 = *(undefined4 *)(*(int *)(&param_11 + iVar3) + 200);
            }
            else {
              iVar18 = *(int *)(iVar18 + 0xbc);
              *(int *)(&param_13 + iVar3) = iVar18;
              if (iVar18 == 0) {
                uVar5 = *(undefined4 *)(*(int *)(&param_12 + iVar3) + 200);
              }
              else {
                iVar18 = *(int *)(iVar18 + 0xbc);
                *(int *)(&param_14 + iVar3) = iVar18;
                if (iVar18 == 0) {
                  uVar5 = *(undefined4 *)(*(int *)(&param_13 + iVar3) + 200);
                }
                else {
                  iVar18 = *(int *)(iVar18 + 0xbc);
                  *(int *)(&param_15 + iVar3) = iVar18;
                  if (iVar18 == 0) {
                    uVar5 = *(undefined4 *)(*(int *)(&param_14 + iVar3) + 200);
                  }
                  else {
                    iVar18 = *(int *)(iVar18 + 0xbc);
                    if (iVar18 == 0) {
                      uVar5 = *(undefined4 *)(*(int *)(&param_15 + iVar3) + 200);
                    }
                    else {
                      if (*(int *)(iVar18 + 0xbc) == 0) {
                        uVar5 = *(undefined4 *)(iVar18 + 200);
                      }
                      else {
                        uVar5 = func_0x00e60920();
                        uVar5 = func_0x01885140(uVar5,*(undefined4 *)(iVar18 + 200));
                      }
                      uVar5 = func_0x01885140(uVar5,*(undefined4 *)
                                                     (*(int *)(&param_15 + iVar3) + 200));
                    }
                    uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_14 + iVar3) + 200)
                                           );
                  }
                  uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_13 + iVar3) + 200));
                }
                uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_12 + iVar3) + 200));
              }
              uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_11 + iVar3) + 200));
            }
            uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_10 + iVar3) + 200));
          }
          uVar5 = func_0x01885140(uVar5,*(undefined4 *)(*(int *)(&param_6 + iVar3) + 200));
        }
        uVar5 = func_0x01885140(uVar5,*(undefined4 *)(iVar4 + 200));
      }
      uVar5 = func_0x01885140(uVar5,*(undefined4 *)(iVar11 + 200));
    }
    uVar5 = func_0x01885140(uVar5,*(undefined4 *)
                                   (*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 200));
  }
  iVar18 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  *(undefined4 *)(iVar18 + 0x2cc) = uVar5;
  func_0x00e56490(iVar18 + 0x248,puVar8);
  func_0x00e56490(iVar18 + 0x288,iVar18 + 0x248);
  func_0x00e57a70(iVar18 + 0x288);
  iVar11 = *(int *)(iVar18 + 0x1d0);
  iVar4 = *(int *)(iVar18 + 0x1d4);
  *(undefined4 *)(&param_6 + iVar3) = 0x1d0;
  uVar24 = 0;
  if ((iVar4 - iVar11 >> 2) * 0x11111111 != 0) {
    *(int **)(&param_10 + iVar3) = piVar7;
    iVar4 = *(int *)(&param_8 + iVar3);
    iVar19 = *(int *)(&param_9 + iVar3);
    *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = puVar15;
    do {
      *(uint *)((intptr_t)auStack_7ffffffc + iVar6) = iVar11 + uVar24 * 0x3c;
      *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = puVar20;
      func_0x00efeec8(iVar18,iVar4,(uVar24 & 0x3fff) << 2,iVar19);
      uVar24 = uVar24 + 1;
      iVar4 = iVar4 + 0x60;
      iVar11 = *(int *)(iVar18 + *(int *)(&param_6 + iVar3));
      iVar19 = iVar19 + 0xc;
    } while (uVar24 < (uintptr_t)((*(int *)(iVar18 + 0x1d4) - iVar11 >> 2) * -0x11111111));
    puVar15 = *(undefined1 **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
    piVar7 = *(int **)(&param_10 + iVar3);
    *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = iVar18;
  }
code_r0x00f009f4:
  iVar11 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
  *(int *)(iVar6 + 0x18) = *(int *)(iVar11 + 0x1dc) << 2;
  *(undefined4 *)(iVar6 + 0x14) = 0;
  *(undefined4 *)(&param_33 + iVar3) = *param_3;
  *(undefined4 *)(puVar15 + 4) = param_3[1];
  uVar5 = param_3[3];
  uVar14 = param_3[4];
  *(undefined4 *)(&param_35 + iVar3) = param_3[2];
  *(undefined4 *)(&param_36 + iVar3) = uVar5;
  *(undefined4 *)(&param_37 + iVar3) = uVar14;
  *(undefined4 *)(&param_38 + iVar3) = param_3[5];
  uVar5 = param_3[7];
  uVar14 = param_3[8];
  *(undefined4 *)(&param_39 + iVar3) = param_3[6];
  *(undefined4 *)(&param_40 + iVar3) = uVar5;
  *(undefined4 *)(&param_41 + iVar3) = uVar14;
  *(undefined4 *)(&param_42 + iVar3) = param_3[9];
  uVar5 = param_3[0xb];
  uVar14 = param_3[0xc];
  *(undefined4 *)(&param_43 + iVar3) = param_3[10];
  *(undefined4 *)(&param_44 + iVar3) = uVar5;
  *(undefined4 *)(&param_45 + iVar3) = uVar14;
  *(undefined4 *)(&param_46 + iVar3) = param_3[0xd];
  uVar5 = param_3[0xf];
  uVar14 = param_3[0x10];
  *(undefined4 *)(&param_47 + iVar3) = param_3[0xe];
  *(undefined4 *)(&param_48 + iVar3) = uVar5;
  *(undefined4 *)(&param_49 + iVar3) = uVar14;
  *(undefined4 *)(&param_50 + iVar3) = param_3[0x11];
  uVar5 = param_3[0x13];
  uVar14 = param_3[0x14];
  *(undefined4 *)(&param_51 + iVar3) = param_3[0x12];
  *(undefined4 *)(&param_52 + iVar3) = uVar5;
  *(undefined4 *)(&param_53 + iVar3) = uVar14;
  *(undefined4 *)(&param_54 + iVar3) = param_3[0x15];
  uVar5 = param_3[0x17];
  uVar14 = param_3[0x18];
  *(undefined4 *)(&param_55 + iVar3) = param_3[0x16];
  *(undefined4 *)(&param_56 + iVar3) = uVar5;
  *(undefined4 *)(&param_57 + iVar3) = uVar14;
  *(undefined4 *)(&param_58 + iVar3) = param_3[0x19];
  uVar5 = param_3[0x1b];
  uVar14 = param_3[0x1c];
  *(undefined4 *)(&param_59 + iVar3) = param_3[0x1a];
  *(undefined4 *)(&param_60 + iVar3) = uVar5;
  *(undefined4 *)(&param_61 + iVar3) = uVar14;
  *(undefined4 *)(&param_62 + iVar3) = param_3[0x1d];
  *(undefined4 *)(puVar15 + 0x78) = param_3[0x1e];
  *(undefined4 *)(puVar15 + 0x7c) = param_3[0x1f];
  *(undefined4 *)(puVar15 + 0x80) = param_3[0x20];
  *(undefined4 *)(puVar15 + 0x84) = param_3[0x21];
  *(undefined4 *)(puVar15 + 0x88) = param_3[0x22];
  *(undefined4 *)(puVar15 + 0x8c) = param_3[0x23];
  *(undefined4 *)(puVar15 + 0x90) = param_3[0x24];
  func_0x00e5644c(&uStack00000104 + iVar3,param_3 + 0x25);
  func_0x00e5644c(&uStack00000144 + iVar3,param_3 + 0x35);
  func_0x00e5644c(&uStack00000184 + iVar3,param_3 + 0x45);
  *(undefined4 *)(puVar15 + 0x154) = param_3[0x55];
  puVar16 = &uStack000001c8 + iVar3;
  puVar21 = param_3 + 0x56;
  do {
    puVar22 = puVar21 + 0x10;
    func_0x00e5644c(puVar16,puVar21);
    puVar16 = puVar16 + 0x40;
    puVar21 = puVar22;
  } while (puVar8 != puVar22);
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) = iVar11;
  func_0x00e5644c((intptr_t)register0x00000054 + iVar3 + 0x3c8,puVar8);
  *(undefined4 **)(&param_6 + iVar3) = param_3 + 0xe6;
  func_0x00e5644c((intptr_t)register0x00000054 + iVar3 + 0x408,param_3 + 0xe6);
  func_0x00e5644c((intptr_t)register0x00000054 + iVar3 + 0x448,param_3 + 0xf6);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x488) = param_3[0x106];
  *(undefined4 *)(&param_33 + iRam00f00c0c + iVar3) = param_3[0x107];
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x490) = param_3[0x108];
  puVar8 = (undefined4 *)(iRam00f00c10 + (intptr_t)param_3);
  uVar5 = puVar8[1];
  uVar14 = puVar8[2];
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x494) = *puVar8;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x498) = uVar5;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x49c) = uVar14;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x4a0) = puVar8[3];
  func_0x0064237c((intptr_t)register0x00000054 + iVar3 + 0x4a4,iRam00f00c14 + (intptr_t)param_3,0x40);
  *(undefined4 *)(&param_33 + iRam00f00c18 + iVar3) = *(undefined4 *)((intptr_t)param_3 + iRam00f00c18);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x4e8) =
       *(undefined4 *)((intptr_t)param_3 + iRam00f00c18 + 4);
  *(undefined4 *)(&param_33 + iRam00f00c1c + iVar3) =
       *(undefined4 *)((intptr_t)param_3 + iRam00f00c18 + 8);
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x4f0) = param_3[0x120];
  *(undefined4 *)(&param_33 + iRam00f00c20 + iVar3) = param_3[0x121];
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x4f8) = param_3[0x122];
  puVar8 = (undefined4 *)(iRam00f00c24 + (intptr_t)param_3);
  uVar5 = puVar8[1];
  uVar14 = puVar8[2];
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x4fc) = *puVar8;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x500) = uVar5;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x504) = uVar14;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x508) = puVar8[3];
  puVar8 = (undefined4 *)(iRam00f00c28 + (intptr_t)param_3);
  uVar5 = puVar8[1];
  uVar14 = puVar8[2];
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x50c) = *puVar8;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x510) = uVar5;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x514) = uVar14;
  *(undefined4 *)((intptr_t)register0x00000054 + iVar3 + 0x518) = puVar8[3];
  func_0x00e7ebbc(puVar15);
  iVar6 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  uVar14 = *(undefined4 *)(iVar6 + 0x104);
  uVar13 = *(undefined4 *)(iVar6 + 0x204);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar9) = *(undefined4 *)*piVar7;
  uVar5 = *(undefined4 *)(&param_5 + iVar3);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffdc) = *(undefined4 *)(&param_7 + iVar3);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe0) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe4) = 4;
  *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7fffffe8) = *(int *)(iVar6 + 0x1dc) << 1;
  uVar5 = func_0x00e7d370(uVar5,uVar14,puVar15,uVar13);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) = uVar5;
  if (*(char *)(iVar6 + 0xc0) != '\0') {
    (**(code **)(**(int **)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 0x48))();
  }
  func_0x00e56404(puVar20);
  iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  uVar12 = *(undefined4 *)(iVar9 + 0x3c);
  uVar13 = *(undefined4 *)(iVar9 + 0x40);
  uVar23 = *(undefined4 *)(iVar9 + 0x48);
  uVar17 = *(undefined4 *)(iVar9 + 0x44);
  uVar5 = func_0x01885140(uVar12,param_3[0xd6]);
  uVar14 = func_0x01885140(uVar13,param_3[0xda]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xde]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe2]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd7];
  *(undefined4 *)(&param_17 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdb]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xdf]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe3]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd8];
  *(undefined4 *)(&param_18 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdc]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe0]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe4]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd9];
  *(undefined4 *)(&param_19 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdd]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe1]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe5]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  uVar12 = *(undefined4 *)(iVar9 + 0x4c);
  *(undefined4 *)(&param_20 + iVar3) = uVar5;
  uVar13 = *(undefined4 *)(iVar9 + 0x50);
  uVar23 = *(undefined4 *)(iVar9 + 0x58);
  uVar17 = *(undefined4 *)(iVar9 + 0x54);
  uVar5 = func_0x01885140(uVar12,param_3[0xd6]);
  uVar14 = func_0x01885140(uVar13,param_3[0xda]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xde]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe2]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  *(undefined4 *)(&param_21 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,param_3[0xd7]);
  uVar14 = func_0x01885140(uVar13,param_3[0xdb]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xdf]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe3]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd8];
  *(undefined4 *)(&param_22 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdc]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe0]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe4]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd9];
  *(undefined4 *)(&param_23 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdd]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe1]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe5]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  *(undefined4 *)(&param_24 + iVar3) = uVar5;
  iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  uVar12 = *(undefined4 *)(iVar9 + 0x5c);
  uVar13 = *(undefined4 *)(iVar9 + 0x60);
  uVar23 = *(undefined4 *)(iVar9 + 0x68);
  uVar17 = *(undefined4 *)(iVar9 + 100);
  uVar5 = func_0x01885140(uVar12,param_3[0xd6]);
  uVar14 = func_0x01885140(uVar13,param_3[0xda]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xde]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe2]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd7];
  *(undefined4 *)(&param_25 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdb]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xdf]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe3]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd8];
  *(undefined4 *)(&param_26 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdc]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe0]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe4]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd9];
  *(undefined4 *)(&param_27 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdd]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe1]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe5]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  iVar9 = *(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4);
  uVar12 = *(undefined4 *)(iVar9 + 0x6c);
  *(undefined4 *)(&param_28 + iVar3) = uVar5;
  uVar13 = *(undefined4 *)(iVar9 + 0x70);
  uVar23 = *(undefined4 *)(iVar9 + 0x78);
  uVar17 = *(undefined4 *)(iVar9 + 0x74);
  uVar5 = func_0x01885140(uVar12,param_3[0xd6]);
  uVar14 = func_0x01885140(uVar13,param_3[0xda]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xde]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe2]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  *(undefined4 *)(&param_29 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,param_3[0xd7]);
  uVar14 = func_0x01885140(uVar13,param_3[0xdb]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xdf]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe3]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd8];
  *(undefined4 *)(&param_30 + iVar3) = uVar5;
  uVar5 = func_0x01885140(uVar12,uVar14);
  uVar14 = func_0x01885140(uVar13,param_3[0xdc]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar17,param_3[0xe0]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = func_0x01885140(uVar23,param_3[0xe4]);
  uVar5 = func_0x01884efc(uVar5,uVar14);
  uVar14 = param_3[0xd9];
  *(undefined4 *)(&param_31 + iVar3) = uVar5;
  uVar14 = func_0x01885140(uVar12,uVar14);
  uVar13 = func_0x01885140(uVar13,param_3[0xdd]);
  uVar14 = func_0x01884efc(uVar14,uVar13);
  uVar13 = func_0x01885140(uVar17,param_3[0xe1]);
  uVar14 = func_0x01884efc(uVar14,uVar13);
  uVar13 = func_0x01885140(uVar23,param_3[0xe5]);
  uVar14 = func_0x01884efc(uVar14,uVar13);
  *(undefined4 *)(&param_32 + iVar3) = uVar14;
  *(undefined4 *)(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8) + 0x14) = uVar5;
  if (*(int *)(*(int *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff4) + 0x11c) == 5) {
    uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar2) = 0;
    func_0x00e80410(uVar5,*(undefined4 *)(&param_5 + iVar3),0,param_3);
  }
  else {
    uVar5 = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar3 + 0x7ffffff8);
    *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar1) = 1;
    func_0x00e7f3ac(uVar5,2,*(undefined4 *)(&param_6 + iVar3),7);
  }
  return;
}





static void auto_00efeec8(int param_1, undefined4 *param_2, short param_3, short *param_4, int param_5, undefined4 param_6){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int extraout_r3;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 uStack_180;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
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
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_a8 [64];
  undefined1 auStack_68 [68];
  
  uVar1 = func_0x018852d8(*(undefined4 *)(param_5 + 0x28),*(undefined4 *)(param_5 + 0x2c));
  uVar23 = *(undefined4 *)(param_1 + 0x16c);
  iVar2 = func_0x018854f8(uVar1,uVar23);
  if (iVar2 == 0) {
    uVar1 = func_0x01884ef8(uVar1,uVar23);
    uVar23 = func_0x01884ef8(0x3f800000,uVar23);
    uVar4 = func_0x018852d8(uVar1,uVar23);
    uVar21 = *(undefined4 *)(param_1 + 0x194);
    uVar23 = *(undefined4 *)(param_1 + 0x198);
    uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1a8),uVar23);
    uVar1 = func_0x01885140(uVar4,uVar1);
    uVar1 = func_0x01884efc(uVar23,uVar1);
    uVar22 = *(undefined4 *)(param_1 + 0x19c);
    uVar23 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1ac),uVar22);
    uVar23 = func_0x01885140(uVar4,uVar23);
    uVar23 = func_0x01884efc(uVar22,uVar23);
    uVar24 = *(undefined4 *)(param_1 + 0x1a0);
    uVar22 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1b0),uVar24);
    uVar22 = func_0x01885140(uVar4,uVar22);
    uVar22 = func_0x01884efc(uVar24,uVar22);
    uVar24 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1a4),uVar21);
    uVar24 = func_0x01885140(uVar4,uVar24);
    uStack_164 = func_0x01884efc(uVar21,uVar24);
    uVar24 = *(undefined4 *)(param_1 + 0x1b8);
    uStack_160 = uVar1;
    uStack_15c = uVar23;
    uStack_158 = uVar22;
    uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1bc),uVar24);
    uVar1 = func_0x01885140(uVar4,uVar1);
    uVar1 = func_0x01884efc(uVar24,uVar1);
    uVar23 = *(undefined4 *)(param_1 + 0x1c4);
    iVar2 = 0xe4;
  }
  else {
    uVar4 = func_0x018852d8(uVar1,uVar23);
    uVar21 = *(undefined4 *)(param_1 + 0x184);
    uVar23 = *(undefined4 *)(param_1 + 0x188);
    uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x198),uVar23);
    uVar1 = func_0x01885140(uVar4,uVar1);
    uVar1 = func_0x01884efc(uVar23,uVar1);
    uVar22 = *(undefined4 *)(param_1 + 0x18c);
    uVar23 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x19c),uVar22);
    uVar23 = func_0x01885140(uVar4,uVar23);
    uVar23 = func_0x01884efc(uVar22,uVar23);
    uVar24 = *(undefined4 *)(param_1 + 400);
    uVar22 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1a0),uVar24);
    uVar22 = func_0x01885140(uVar4,uVar22);
    uVar22 = func_0x01884efc(uVar24,uVar22);
    uVar24 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x194),uVar21);
    uVar24 = func_0x01885140(uVar4,uVar24);
    uStack_164 = func_0x01884efc(uVar21,uVar24);
    uVar24 = *(undefined4 *)(param_1 + 0x1b4);
    uStack_160 = uVar1;
    uStack_15c = uVar23;
    uStack_158 = uVar22;
    uVar1 = func_0x01884ef8(*(undefined4 *)(param_1 + 0x1b8),uVar24);
    uVar1 = func_0x01885140(uVar4,uVar1);
    uVar1 = func_0x01884efc(uVar24,uVar1);
    uVar23 = *(undefined4 *)(param_1 + 0x1c0);
    iVar2 = 0xe2;
  }
  uVar22 = func_0x01884ef8(*(undefined4 *)(param_1 + iVar2 * 2),uVar23);
  uVar22 = func_0x01885140(uVar4,uVar22);
  uVar23 = func_0x01884efc(uVar23,uVar22);
  uVar1 = func_0x01885140(uVar1,*(undefined4 *)(param_5 + 0x34));
  iVar2 = *(int *)(param_1 + 0x114);
  if (iVar2 - 2U < 2) {
    func_0x00f001c0();
    iVar2 = extraout_r3;
  }
  if (iVar2 == 4) {
    func_0x00f001d4();
  }
  uVar24 = *(undefined4 *)(param_1 + 0x2c8);
  uVar22 = func_0x01885140(uVar24,uVar1);
  uVar1 = func_0x01885140(uVar1,uVar23);
  uVar1 = func_0x01885140(uVar24,uVar1);
  iVar2 = *(int *)(param_5 + 0x30);
  if (*(int *)(param_1 + 0x128) != 2) {
    uVar23 = *(undefined4 *)(param_1 + 0x134);
    iVar3 = func_0x01885520(uVar23,uRam00eff124);
    if (iVar3 != 0) {
      func_0x018852d8(*(undefined4 *)(param_5 + 0x28),uVar23);
      iVar3 = func_0x0188556c();
      iVar2 = iVar2 + iVar3;
    }
  }
  uVar21 = *(undefined4 *)(param_1 + 300);
  uVar4 = *(undefined4 *)(param_1 + 0x130);
  func_0x018843e8(iVar2,uVar4);
  uVar23 = func_0x01885094(extraout_r1);
  uVar24 = func_0x01885094(uVar4);
  uVar24 = func_0x018852d8(0x3f800000,uVar24);
  uVar24 = func_0x01885140(uVar24,*(undefined4 *)(param_1 + 0x2d8));
  uVar23 = func_0x01885140(uVar23,uVar24);
  uVar23 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x2d0));
  uVar24 = func_0x0188434c(iVar2,uVar4);
  func_0x018843e8(uVar24,uVar21);
  uVar24 = func_0x01885094(extraout_r1_00);
  uVar4 = func_0x01885094(uVar21);
  uVar4 = func_0x018852d8(0x3f800000,uVar4);
  uVar4 = func_0x01885140(uVar4,*(undefined4 *)(param_1 + 0x2dc));
  uVar24 = func_0x01885140(uVar24,uVar4);
  uVar24 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x2d4));
  func_0x00e57e90(param_6,&uStack_188,param_5);
  func_0x00e56404(&uStack_e8);
  uVar4 = func_0x01885140(*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_5 + 0x28));
  uVar4 = func_0x01884efc(uVar4,*(undefined4 *)(param_5 + 0x38));
  func_0x00e5837c(&uStack_e8,uVar4);
  if (*(int *)(param_1 + 0x11c) != 0) {
    func_0x00effa5c();
  }
  uVar4 = func_0x00e53fe4(&uStack_164);
  if (*(int *)(param_1 + 0x11c) == 5) {
    if (*(char *)(param_1 + 0xc0) != '\0') {
      func_0x00f00202();
    }
    func_0x00e5644c(auStack_a8,param_1 + 0x3c);
    func_0x00e57ac0(auStack_a8,&uStack_154);
    func_0x00e56404(auStack_68);
    func_0x00e56dac(auStack_68);
    uVar21 = func_0x01885140(*(undefined4 *)(param_1 + 0x140),*(undefined4 *)(param_5 + 0x28));
    uVar21 = func_0x01884efc(uVar21,*(undefined4 *)(param_5 + 0x38));
    func_0x00e58338(auStack_68,uVar21);
    func_0x00e57ac0(auStack_68,&uStack_130);
    uVar21 = func_0x01885140(uStack_154,uStack_130);
    uVar5 = func_0x01885140(uStack_150,uStack_124);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_14c,uStack_118);
    uStack_10c = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_154,uStack_12c);
    uVar5 = func_0x01885140(uStack_150,uStack_120);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_14c,uStack_114);
    uStack_108 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_154,uStack_128);
    uVar5 = func_0x01885140(uStack_150,uStack_11c);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_14c,uStack_110);
    uStack_104 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_148,uStack_130);
    uVar5 = func_0x01885140(uStack_144,uStack_124);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_140,uStack_118);
    uStack_100 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_148,uStack_12c);
    uVar5 = func_0x01885140(uStack_144,uStack_120);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_140,uStack_114);
    uStack_fc = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_148,uStack_128);
    uVar5 = func_0x01885140(uStack_144,uStack_11c);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_140,uStack_110);
    uStack_f8 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_13c,uStack_130);
    uVar5 = func_0x01885140(uStack_138,uStack_124);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_134,uStack_118);
    uStack_f4 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_13c,uStack_12c);
    uVar5 = func_0x01885140(uStack_138,uStack_120);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_134,uStack_114);
    uStack_f0 = func_0x01884efc(uVar21,uVar5);
    uVar21 = func_0x01885140(uStack_13c,uStack_128);
    uVar5 = func_0x01885140(uStack_138,uStack_11c);
    uVar21 = func_0x01884efc(uVar21,uVar5);
    uVar5 = func_0x01885140(uStack_134,uStack_110);
    uStack_134 = func_0x01884efc(uVar21,uVar5);
    uStack_154 = uStack_10c;
    uStack_150 = uStack_108;
    uStack_14c = uStack_104;
    uStack_148 = uStack_100;
    uStack_144 = uStack_fc;
    uStack_140 = uStack_f8;
    uStack_13c = uStack_f4;
    uStack_138 = uStack_f0;
    uStack_ec = uStack_134;
    uVar6 = func_0x01884ef8(0,uVar22,uStack_134,&uStack_130);
    uVar7 = func_0x01884efc(uVar1,0);
    uVar21 = uStack_154;
    uVar8 = func_0x01885140(uStack_148,0);
    uVar5 = func_0x01885140(uVar6,uVar21);
    uVar9 = func_0x01884efc(uVar5,uVar8);
    uVar19 = uStack_13c;
    uVar10 = func_0x01885140(uVar7,uStack_13c);
    uVar5 = uStack_150;
    uVar11 = func_0x01885140(uStack_144,0);
    uVar12 = func_0x01885140(uVar6,uVar5);
    uVar13 = func_0x01884efc(uVar12,uVar11);
    uVar20 = uStack_138;
    uVar14 = func_0x01885140(uVar7,uStack_138);
    uVar12 = uStack_14c;
    uVar15 = func_0x01885140(uStack_140,0);
    uVar6 = func_0x01885140(uVar6,uVar12);
    uVar16 = func_0x01884efc(uVar6,uVar15);
    uVar6 = uStack_134;
    uVar7 = func_0x01885140(uVar7,uStack_134);
    uVar17 = func_0x01884efc(uVar9,uVar10);
    uVar17 = func_0x01884efc(uStack_188,uVar17);
    *param_2 = uVar17;
    uVar17 = func_0x01884efc(uVar13,uVar14);
    uVar17 = func_0x01884efc(uStack_184,uVar17);
    param_2[1] = uVar17;
    uVar17 = func_0x01884efc(uVar16,uVar7);
    uVar17 = func_0x01884efc(uStack_180,uVar17);
    param_2[2] = uVar17;
    param_2[3] = uVar4;
    uVar17 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1e8));
    uVar18 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x1e4));
    param_2[4] = uVar18;
    param_2[5] = uVar17;
    uVar1 = func_0x01884ef8(0,uVar1);
    uVar19 = func_0x01885140(uVar1,uVar19);
    uVar20 = func_0x01885140(uVar1,uVar20);
    uVar1 = func_0x01885140(uVar1,uVar6);
    uVar6 = func_0x01884efc(uVar9,uVar19);
    uVar6 = func_0x01884efc(uStack_188,uVar6);
    param_2[6] = uVar6;
    uVar6 = func_0x01884efc(uVar13,uVar20);
    uVar6 = func_0x01884efc(uStack_184,uVar6);
    param_2[7] = uVar6;
    uVar6 = func_0x01884efc(uVar16,uVar1);
    uVar6 = func_0x01884efc(uStack_180,uVar6);
    param_2[8] = uVar6;
    param_2[9] = uVar4;
    uVar6 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1f0));
    uVar9 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x1ec));
    param_2[10] = uVar9;
    param_2[0xb] = uVar6;
    uVar22 = func_0x01884efc(uVar22,0);
    uVar21 = func_0x01885140(uVar22,uVar21);
    uVar21 = func_0x01884efc(uVar8,uVar21);
    uVar5 = func_0x01885140(uVar22,uVar5);
    uVar5 = func_0x01884efc(uVar11,uVar5);
    uVar22 = func_0x01885140(uVar22,uVar12);
    uVar22 = func_0x01884efc(uVar15,uVar22);
    uVar12 = func_0x01884efc(uVar19,uVar21);
    uVar12 = func_0x01884efc(uStack_188,uVar12);
    param_2[0xc] = uVar12;
    uVar12 = func_0x01884efc(uVar20,uVar5);
    uVar12 = func_0x01884efc(uStack_184,uVar12);
    param_2[0xd] = uVar12;
    uVar1 = func_0x01884efc(uVar1,uVar22);
    uVar1 = func_0x01884efc(uStack_180,uVar1);
    param_2[0xe] = uVar1;
    param_2[0xf] = uVar4;
    uVar1 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1f8));
    uVar12 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 500));
    param_2[0x10] = uVar12;
    param_2[0x11] = uVar1;
    uVar1 = func_0x01884efc(uVar10,uVar21);
    uVar1 = func_0x01884efc(uStack_188,uVar1);
    param_2[0x12] = uVar1;
    uVar1 = func_0x01884efc(uVar14,uVar5);
    uVar1 = func_0x01884efc(uStack_184,uVar1);
    param_2[0x13] = uVar1;
    uVar1 = func_0x01884efc(uVar7,uVar22);
    uVar1 = func_0x01884efc(uStack_180,uVar1);
    param_2[0x14] = uVar1;
    param_2[0x15] = uVar4;
    uVar1 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x200));
  }
  else {
    uVar21 = func_0x01884ef8(0,uVar22);
    uVar5 = func_0x01884efc(uVar1,0);
    uVar12 = func_0x01885140(uVar21,uStack_e8);
    uVar19 = func_0x01885140(uVar5,uStack_d8);
    uVar20 = func_0x01885140(uStack_c8,0);
    uVar6 = func_0x01885140(uVar21,uStack_e4);
    uVar7 = func_0x01885140(uVar5,uStack_d4);
    uVar8 = func_0x01885140(uStack_c4,0);
    uVar21 = func_0x01885140(uVar21,uStack_e0);
    uVar5 = func_0x01885140(uVar5,uStack_d0);
    uVar9 = func_0x01885140(uStack_c0,0);
    uVar10 = func_0x01884efc(uVar12,uVar19);
    uVar10 = func_0x01884efc(uVar10,uVar20);
    uVar10 = func_0x01884efc(uVar10,uStack_b8);
    uVar10 = func_0x01884efc(uStack_188,uVar10);
    *param_2 = uVar10;
    uVar10 = func_0x01884efc(uVar6,uVar7);
    uVar10 = func_0x01884efc(uVar10,uVar8);
    uVar10 = func_0x01884efc(uVar10,uStack_b4);
    uVar10 = func_0x01884efc(uStack_184,uVar10);
    param_2[1] = uVar10;
    uVar10 = func_0x01884efc(uVar21,uVar5);
    uVar10 = func_0x01884efc(uVar10,uVar9);
    uVar10 = func_0x01884efc(uVar10,uStack_b0);
    uVar10 = func_0x01884efc(uStack_180,uVar10);
    param_2[2] = uVar10;
    param_2[3] = uVar4;
    uVar10 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1e8));
    uVar11 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x1e4));
    param_2[4] = uVar11;
    param_2[5] = uVar10;
    uVar1 = func_0x01884ef8(0,uVar1);
    uVar10 = func_0x01885140(uVar1,uStack_d8);
    uVar11 = func_0x01885140(uVar1,uStack_d4);
    uVar1 = func_0x01885140(uVar1,uStack_d0);
    uVar12 = func_0x01884efc(uVar12,uVar10);
    uVar12 = func_0x01884efc(uVar20,uVar12);
    uVar12 = func_0x01884efc(uStack_b8,uVar12);
    uVar12 = func_0x01884efc(uStack_188,uVar12);
    param_2[6] = uVar12;
    uVar12 = func_0x01884efc(uVar6,uVar11);
    uVar12 = func_0x01884efc(uVar8,uVar12);
    uVar12 = func_0x01884efc(uStack_b4,uVar12);
    uVar12 = func_0x01884efc(uStack_184,uVar12);
    param_2[7] = uVar12;
    uVar21 = func_0x01884efc(uVar21,uVar1);
    uVar21 = func_0x01884efc(uVar9,uVar21);
    uVar21 = func_0x01884efc(uStack_b0,uVar21);
    uVar21 = func_0x01884efc(uStack_180,uVar21);
    param_2[8] = uVar21;
    param_2[9] = uVar4;
    uVar21 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1f0));
    uVar12 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x1ec));
    param_2[10] = uVar12;
    param_2[0xb] = uVar21;
    uVar22 = func_0x01884efc(uVar22,0);
    uVar21 = func_0x01885140(uVar22,uStack_e8);
    uVar12 = func_0x01885140(uVar22,uStack_e4);
    uVar22 = func_0x01885140(uVar22,uStack_e0);
    uVar6 = func_0x01884efc(uVar10,uVar21);
    uVar6 = func_0x01884efc(uVar20,uVar6);
    uVar6 = func_0x01884efc(uStack_b8,uVar6);
    uVar6 = func_0x01884efc(uStack_188,uVar6);
    param_2[0xc] = uVar6;
    uVar6 = func_0x01884efc(uVar11,uVar12);
    uVar6 = func_0x01884efc(uVar8,uVar6);
    uVar6 = func_0x01884efc(uStack_b4,uVar6);
    uVar6 = func_0x01884efc(uStack_184,uVar6);
    param_2[0xd] = uVar6;
    uVar1 = func_0x01884efc(uVar1,uVar22);
    uVar1 = func_0x01884efc(uVar9,uVar1);
    uVar1 = func_0x01884efc(uStack_b0,uVar1);
    uVar1 = func_0x01884efc(uStack_180,uVar1);
    param_2[0xe] = uVar1;
    param_2[0xf] = uVar4;
    uVar1 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x1f8));
    uVar6 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 500));
    param_2[0x10] = uVar6;
    param_2[0x11] = uVar1;
    uVar1 = func_0x01884efc(uVar19,uVar21);
    uVar1 = func_0x01884efc(uVar20,uVar1);
    uVar1 = func_0x01884efc(uStack_b8,uVar1);
    uVar1 = func_0x01884efc(uStack_188,uVar1);
    param_2[0x12] = uVar1;
    uVar1 = func_0x01884efc(uVar7,uVar12);
    uVar1 = func_0x01884efc(uVar8,uVar1);
    uVar1 = func_0x01884efc(uStack_b4,uVar1);
    uVar1 = func_0x01884efc(uStack_184,uVar1);
    param_2[0x13] = uVar1;
    uVar1 = func_0x01884efc(uVar5,uVar22);
    uVar1 = func_0x01884efc(uVar9,uVar1);
    uVar1 = func_0x01884efc(uStack_b0,uVar1);
    uVar1 = func_0x01884efc(uStack_180,uVar1);
    param_2[0x14] = uVar1;
    param_2[0x15] = uVar4;
    uVar1 = func_0x01884efc(uVar24,*(undefined4 *)(param_1 + 0x200));
  }
  uVar23 = func_0x01884efc(uVar23,*(undefined4 *)(param_1 + 0x1fc));
  param_2[0x16] = uVar23;
  param_2[0x17] = uVar1;
  *param_4 = param_3;
  param_4[1] = param_3 + 1;
  param_4[2] = param_3 + 2;
  param_4[4] = param_3 + 2;
  param_4[3] = param_3;
  param_4[5] = param_3 + 3;
  return;
}



