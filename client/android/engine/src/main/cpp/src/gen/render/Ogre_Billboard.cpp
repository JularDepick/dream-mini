// class: Ogre::Billboard
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Billboard.c
// (0x00e90be0..0x00e91934 起), 字面量已解析: 100.0f/173.2046f(包围缓存),
// 1000.0f 帧率换算, 50.0f(update 钳制), 1e-5(BD+0x38 比较), 0x414/0x41c(UV基址).
// render() (0x00e91934, 10468 字节) 本批未及转写, 保持接口与待办注释.
#include "gen/render/Ogre_Billboard.h"

#include <cmath>
#include <cstring>

#include "gen/game/Ogre.h"
#include "gen/render/Ogre_BillboardData.h"
#include "gen/render/Ogre_ColourValue.h"
#include "gen/render/Ogre_DynamicIndexBuffer.h"
#include "gen/render/Ogre_DynamicVertexBuffer.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_Matrix4.h"
#include "gen/render/Ogre_SceneRenderer.h"
#include "gen/render/Ogre_ShaderContext.h"
#include "gen/render/Ogre_ShaderEnvData.h"
#include "gen/render/Ogre_VertexFormat.h"
#include "gen/render/render_enum_arg.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

// BillboardData +0x400 以后的字段在重建头文件尚未实装, 按原库偏移读取.
static inline unsigned int bdWord(const Ogre::BillboardData* bd, unsigned int off)
{
  unsigned int v;
  std::memcpy(&v, reinterpret_cast<const unsigned char*>(bd) + off, 4);
  return v;
}
static inline unsigned char bdByte(const Ogre::BillboardData* bd, unsigned int off)
{
  unsigned char v;
  std::memcpy(&v, reinterpret_cast<const unsigned char*>(bd) + off, 1);
  return v;
}
static inline unsigned int bitsOf(float f) { unsigned int v; std::memcpy(&v, &f, 4); return v; }
static inline float bitsToF(unsigned int v) { float f; std::memcpy(&f, &v, 4); return f; }
static const unsigned int kInfBits = 0x7f7fffffu;       // FLT_MAX
static const unsigned int kFrameRateBits = 0x447a0000u; // 1000.0f

// ---- getRTTI @ 00e90be0
undefined4 Billboard::getRTTI()
{
  return (undefined4)(uintptr_t)&Ogre::Billboard::m_RTTI;
}

// ---- getRenderPassRequired @ 00e90bec
void Billboard::getRenderPassRequired(Ogre::RenderPassDesc& desc)
{
  // 数据 +0xa4 置位时要求 0x20 渲染通道.
  if (mpBillboardData != 0 && bdByte(mpBillboardData, 0xa4) != 0) {
    *reinterpret_cast<unsigned int*>(&desc) |= 0x20u;
  }
}

// ---- resetUpdate @ 00e90c04
void Billboard::resetUpdate(bool flag, unsigned int frame)
{
  mUpdateFlag = flag ? 1 : 0;
  if ((int)frame != -1) {
    mFrame = frame;
  }
}

// ---- ~Billboard @ 00e90c14
Billboard::~Billboard()
{
  // 原库先回写主/二级虚表, 再 release 材质与数据.
  mDebugVptr = 0;
  if (mpMaterial != 0) {
    mpMaterial->release();
    mpMaterial = 0;
  }
  if (mpBillboardData != 0) {
    mpBillboardData->release();
    mpBillboardData = 0;
  }
  mDebugVptr = 0;
}

// ---- Billboard @ 00e90c8c
Billboard::Billboard(Ogre::BillboardData* data)
{
  mDebugVptr = 0;  // 32 位镜像为 ZTV 组 +0x84 分表, 64 位覆盖风险见头文件注释.
  mAnimType = 2;
  mUnk108 = 0;
  mUnk110 = 0;
  mUnkFC = 0;
  mBlendMode = 3;
  mUnkF8 = 0;
  mUnkF9 = 0;
  mUnk100 = 0;
  mUnk111 = 0;
  mpBillboardData = data;
  const float one = 1.0f;
  mCorners[0] = one;
  mCorners[1] = one;
  mCorners[2] = one;
  mCorners[3] = one;
  mpMaterial = 0;
  mMatrix.identity();
  if (data != 0) {
    data->addRef();
    mFrame = 0;
    // 时长 = (宽*高)*持续帧数*1000ms, 取整.
    const float area = bitsToF(bdWord(data, 0x30)) * bitsToF(bdWord(data, 0x34))
        * bitsToF(bdWord(data, 0x38)) * bitsToF(kFrameRateBits);
    mDurationMs = (unsigned int)area;
    // 原库首次会初始化全局共享 UV 顶点格式并经管理器虚表槽 9 建共享顶点数据;
    // 全局区不在重建侧, 共享顶点数据待接入, 这里保持其余语义.
    mpMaterial = reinterpret_cast<Ogre::Material*>(Ogre::CreateParticleMaterial(
        bdWord(data, 0x3c),
        reinterpret_cast<Ogre::Texture*>(bdWord(data, 0x454)),
        reinterpret_cast<Ogre::Texture*>(bdWord(data, 0x458)),
        bdWord(data, 0xa8),
        bdWord(data, 0xb4)));
    mCachedPos = Ogre::Vector3(0.0f, 0.0f, 0.0f);
    mCachedExtra[0] = bitsOf(100.0f);
    mCachedExtra[1] = bitsOf(100.0f);
    mCachedExtra[2] = bitsOf(100.0f);
    mCachedExtra[3] = bitsOf(173.2046f);
    if (bdByte(data, 0xa4) != 0) {
      mBlendMode = 0x20;
    }
  }
}

// ---- newObject @ 00e90ea8
undefined4 Billboard::newObject()
{
  return (undefined4)(uintptr_t)new Ogre::Billboard((Ogre::BillboardData*)0);
}

// ---- updateBillboard2 @ 00e90ec8
void Billboard::updateBillboard2(unsigned int frameMs)
{
  if (mpBillboardData == 0) {
    return;
  }
  const Ogre::BillboardData* bd = mpBillboardData;
  unsigned int frame;
  if (mUpdateFlag == 0) {
    frame = frameMs + mFrame;
    mFrame = frame;
  } else {
    frame = mFrame;
  }
  // 原库先调 BillboardData::PrepareData(bd, frame).
  Ogre::BillboardData& bdMut = *const_cast<Ogre::BillboardData*>(bd);
  bdMut.PrepareData(frame);
  const float angA = bitsToF(bdWord(bd, 0x424));
  const float lenA = bitsToF(bdWord(bd, 0x428));
  const float angB = bitsToF(bdWord(bd, 0x42c));
  const float lenB = bitsToF(bdWord(bd, 0x430));
  const float angC = bitsToF(bdWord(bd, 0x434));
  const float invW = 1.0f / (float)(int)bdWord(bd, 0x34);
  const float invH = 1.0f / (float)(int)bdWord(bd, 0x30);
  // 原库走 fastSin/fastCos 查表 (stub 未实现), 先用 libm 等价计算.
  const float sinA = std::sinf(angA);
  const float cosA = std::cosf(angA);
  const float ratio = invH / invW;
  const float cosHalf = cosA * -0.5f;    // 0xbf000000
  const float sinHalf = sinA * 0.5f;     // 0x3f000000
  const float a1 = cosHalf + sinHalf;
  const float b1 = sinA * -0.5f;
  const float c1 = lenB + 0.5f;
  const float d1 = ratio * 0.5f;
  const float e1 = d1 + angC;
  const float w = invW;
  // 主 UV 四角 (0x184..0x1a0).
  mUV[0] = w * (lenA * a1 + c1);
  mUV[1] = w * ((cosHalf + b1) * ratio * lenA + e1);
  mUV[2] = w * (lenA * (cosHalf - sinHalf) + c1);
  mUV[3] = w * (ratio * lenA * (b1 + sinHalf) + e1);
  mUV[4] = w * (lenA * (sinHalf - cosHalf) + c1);
  mUV[5] = w * ((sinHalf - cosHalf) * ratio * lenA + e1);
  mUV[6] = w * (lenA * (b1 + cosHalf) + c1);
  mUV[7] = w * (lenA * a1 * ratio + e1);
  // 第二层 UV (0x1a4..0x1c0), 数据 +0x458 为 0 时全部清零.
  if (bdWord(bd, 0x458) == 0) {
    for (int i = 0; i < 8; ++i) {
      mUV2[i] = 0.0f;
    }
  } else {
    const float ang2 = bitsToF(bdWord(bd, 0x43c));
    const float len2 = bitsToF(bdWord(bd, 0x440));
    const float ang3 = bitsToF(bdWord(bd, 0x444));
    const float len3 = bitsToF(bdWord(bd, 0x448));
    const float ang4 = bitsToF(bdWord(bd, 0x44c));
    const float invW2 = 1.0f / (float)(int)bdWord(bd, 0xbc);
    const float invH2 = 1.0f / (float)(int)bdWord(bd, 0xb8);
    const float sin2 = std::sinf(ang2);
    const float cos2 = std::cosf(ang2);
    const float ratio2 = invH2 / invW2;
    const float cosHalf2 = cos2 * -0.5f;
    const float sinHalf2 = sin2 * 0.5f;
    const float a2 = cosHalf2 + sinHalf2;
    const float b2 = sin2 * -0.5f;
    const float c2 = len3 + 0.5f;
    const float d2 = ratio2 * 0.5f;
    const float e2 = d2 + ang4;
    mUV2[0] = invW2 * (len2 * a2 + c2);
    mUV2[1] = invW2 * ((cosHalf2 + b2) * len2 * ratio2 + e2);
    mUV2[2] = invW2 * (len2 * (cosHalf2 - sinHalf2) + c2);
    mUV2[3] = invW2 * (ratio2 * len2 * (b2 + sinHalf2) + e2);
    mUV2[4] = invW2 * (len2 * (sinHalf2 - cosHalf2) + c2);
    mUV2[5] = invW2 * ((sinHalf2 - cosHalf2) * ratio2 * len2 + e2);
    mUV2[6] = invW2 * (len2 * (b2 + cosHalf2) + c2);
    mUV2[7] = invW2 * (len2 * a2 * ratio2 + e2);
  }
}

// ---- update @ 00e9133c
void Billboard::update(unsigned int frameMs)
{
  Ogre::MovableObject::update(frameMs);
  updateBillboard2(frameMs);
  if (mpBillboardData == 0) {
    return;
  }
  // 半径: 数据 +0x414 的值, 下限 50.0f.
  float radius = bitsToF(bdWord(mpBillboardData, 0x414));
  if (radius < 50.0f) {
    radius = 50.0f;
  }
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  mCachedPos = Ogre::Vector3(mMatrix.f0034_f32, mMatrix.f0038_f32, mMatrix.f003c_f32);
  mCachedExtra[0] = bitsOf(radius);
  mCachedExtra[1] = bitsOf(radius);
  mCachedExtra[2] = bitsOf(radius);
  const float r2 = radius * radius;
  mCachedExtra[3] = bitsOf(std::sqrt(r2 + r2 + r2));
  if (mpMaterial != 0) {
    // 原库向材质写 g_fBlendMode 参数, 值取数据 +0xd0 处的浮点.
    float blend = 0.0f;
    std::memcpy(&blend, reinterpret_cast<const unsigned char*>(mpBillboardData) + 0xd0, 4);
    mpMaterial->setParamValue(Ogre::FixedString("g_fBlendMode"), &blend);
  }
}

// ---- fillBillboardVert2 @ 00e913fc
void Billboard::fillBillboardVert2(Ogre::BillboardVerts* verts, unsigned short* indices)
{
  if (mpBillboardData == 0) {
    return;
  }
  const Ogre::BillboardData* bd = mpBillboardData;
  // 透明度: 沿 MovableObject 透明度父链累乘 (原库展开 10 层).
  float alpha = 1.0f;
  {
    const Ogre::MovableObject* chain[11];
    int depth = 0;
    const Ogre::MovableObject* node = mpTransparentFather;
    while (node != 0 && depth < 11) {
      chain[depth++] = node;
      node = node->mpTransparentFather;
    }
    for (int i = depth - 1; i >= 0; --i) {
      alpha = alpha * chain[i]->mTransparent;
    }
    alpha = alpha * mTransparent;
  }
  // 原库 GetTransparentColor 返回 ColourValue*, 重建头文件声明返回 undefined4*,
  // 按指针位型还原.
  Ogre::ColourValue* pc = reinterpret_cast<Ogre::ColourValue*>(Ogre::GetTransparentColor(
      *reinterpret_cast<Ogre::ColourValue*>(reinterpret_cast<unsigned char*>(
          const_cast<Ogre::BillboardData*>(bd)) + 0x404),
      alpha, (int)bdWord(bd, 0x3c)));
  const unsigned int quad = (pc != 0) ? pc->getColorQuad() : 0u;

  unsigned int uvBase = bdWord(bd, 0x414);
  float u0 = 0.0f;
  float v0 = 0.0f;
  float uSpan = 1.0f;
  float vSpan = 1.0f;
  const int gridW = (int)bdWord(bd, 0x30);
  const int gridH = (int)bdWord(bd, 0x34);
  if (bdByte(bd, 0xcd) == 0) {
    uvBase = bdWord(bd, 0x414);
    uSpan = (gridW > 0) ? 1.0f / (float)gridW : 1.0f;
    vSpan = (gridH > 0) ? 1.0f / (float)gridH : 1.0f;
  } else {
    uvBase = bdWord(bd, 0x41c);
    uSpan = (gridW > 0) ? 1.0f / (float)gridW : 1.0f;
    vSpan = (gridH > 0) ? 1.0f / (float)gridH : 1.0f;
  }
  float fu = 0.0f;
  float fv = 0.0f;
  if ((int)bdWord(bd, 0xa0) == 0) {
    const float total = bitsToF(bdWord(bd, 0x38));
    if (total > 1e-5f) {
      const int frames = (int)((float)mFrame / 1000.0f / total);
      int idx = frames % (gridH * gridW);
      int row = idx / gridH;
      fu = (float)(idx % gridH) * uSpan;
      fv = (float)row * vSpan;
    } else {
      fu = 0.0f;
      fv = 0.0f;
    }
  } else {
    int idx = (int)bdWord(bd, 0x438) % (gridH * gridW);
    int row = idx / gridH;
    fu = (float)(idx % gridH) * uSpan;
    fv = (float)row * vSpan;
  }
  float fu2 = 0.0f;
  float fv2 = 0.0f;
  if (bdWord(bd, 0x458) != 0) {
    const int gridW2 = (int)bdWord(bd, 0xb8);
    const int gridH2 = (int)bdWord(bd, 0xbc);
    if ((int)bdWord(bd, 0xa0) == 0) {
      const float total = bitsToF(bdWord(bd, 0x38));
      if (total > 1e-5f) {
        const int frames = (int)((float)mFrame / 1000.0f / total);
        fu2 = (float)(frames % gridW2) / (float)gridW2;
        fv2 = (float)(frames / gridW2) / (float)gridH2;
      }
    } else {
      const int idx = (int)bdWord(bd, 0x450) % (gridW2 * gridH2);
      fu2 = (float)(idx % gridW2) / (float)gridW2;
      fv2 = (float)(idx / gridW2) / (float)gridH2;
    }
  }
  float sw;
  float sh;
  if (bdByte(bd, 0xc0) == 0) {
    sw = bitsToF(bdWord(bd, 0x414)) * bitsToF(bdWord(bd, 0xc4));
    sh = bitsToF(uvBase) * bitsToF(bdWord(bd, 0xc8));
  } else {
    sw = bitsToF(bdWord(bd, 0xc4));
    sh = bitsToF(bdWord(bd, 0xc8));
  }
  const float du = sw - bitsToF(bdWord(bd, 0x414));
  const float dv = sh + bitsToF(bdWord(bd, 0xc8));
  unsigned int* v = reinterpret_cast<unsigned int*>(verts);
  v[0] = bitsOf(du);
  v[1] = bitsOf(sh + bitsToF(uvBase));
  v[2] = 0;
  v[3] = quad;
  v[4] = bitsOf(uSpan + mUV[0]);
  v[5] = bitsOf(fv + mUV[1]);
  v[6] = bitsOf(fu2 + mUV2[0]);
  v[7] = bitsOf(fv2 + mUV2[1]);
  v[8] = bitsOf(du);
  v[9] = bitsOf(bitsToF(uvBase) - sh);
  v[10] = 0;
  v[11] = quad;
  v[12] = bitsOf(fv + mUV[2]);
  v[13] = bitsOf(fu + mUV[3]);
  v[14] = bitsOf(fu2 + mUV2[2]);
  v[15] = bitsOf(fv2 + mUV2[3]);
  v[16] = bitsOf(bitsToF(uvBase) + du);
  v[17] = bitsOf(sh);
  v[18] = 0;
  v[19] = quad;
  v[20] = bitsOf(fv + mUV[4]);
  v[21] = bitsOf(fu + mUV[5]);
  v[22] = bitsOf(fu2 + mUV2[4]);
  v[23] = bitsOf(fv2 + mUV2[5]);
  v[24] = bitsOf(fv + mUV[6]);
  v[25] = bitsOf(fu + mUV[7]);
  v[26] = bitsOf(fu2 + mUV2[6]);
  v[27] = bitsOf(fv2 + mUV2[7]);
  indices[0] = 0;
  indices[1] = 1;
  indices[2] = 2;
  indices[3] = 0;
  indices[4] = 2;
  indices[5] = 3;
}

// ===== render 用到的算子 (原库在 0x00e91934 内全内联展开) =====
// 环境矩阵段: 重建头文件里 +0x358 / +0x3d8 还是未知宽度占位 (_pad_0358 / _pad_03d8),
// 按原库偏移整块当作 Matrix4 (行主序 16 float, 平移在第 4 行, 见 Matrix4::makeTranslateMatrix).
static const unsigned int kEnvMatrixView = 0x358;
static const unsigned int kEnvMatrixProj = 0x3d8;

// 渲染提交用的顶点格式全局 (原库 0x20b9eea): 待定位后替换为真实对象.
static unsigned int g_billboardVertDecl = 0;

static inline float f32At(void const* base, unsigned int off)
{
  float v;
  std::memcpy(&v, reinterpret_cast<unsigned char const*>(base) + off, 4);
  return v;
}
static inline void setF32(void* base, unsigned int off, float v)
{
  std::memcpy(reinterpret_cast<unsigned char*>(base) + off, &v, 4);
}
static inline Ogre::Matrix4 const& envMatrixAt(Ogre::ShaderEnvData const& env, unsigned int off)
{
  return *reinterpret_cast<Ogre::Matrix4 const*>(
      reinterpret_cast<unsigned char const*>(&env) + off);
}

// Vector3 目前只有三轴存取 (扩展点归 ogre/core 批次), 叉乘/归一化在本文件内落地.
static inline Ogre::Vector3 bbCross(Ogre::Vector3 const& a, Ogre::Vector3 const& b)
{
  return Ogre::Vector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z,
                       a.x * b.y - a.y * b.x);
}
static inline Ogre::Vector3 bbNormalize(Ogre::Vector3 const& v)
{
  const float len = std::sqrt(v.x * v.x + v.y * v.y + v.z * v.z);
  if (len > 1e-5f) {
    const float inv = 1.0f / len;
    return Ogre::Vector3(v.x * inv, v.y * inv, v.z * inv);
  }
  return Ogre::Vector3(0.0f, 0.0f, 0.0f);
}

// 由一根轴向构造正交基. 原库在 mode 0/1/2 里各内联展开一份等价的展开式:
//   v0 = normalize(axis)
//   v1 = normalize(cross(v0, v0 + UNIT_Y))   (展开式里第二向量 y 分量带 +1.0f)
//   v2 = normalize(cross(v0, v1))
static void buildBillboardBasis(Ogre::Vector3 const& axis, Ogre::Vector3& v0,
                                Ogre::Vector3& v1, Ogre::Vector3& v2)
{
  v0 = bbNormalize(axis);
  Ogre::Vector3 withUp(v0.x, v0.y + 1.0f, v0.z);
  v1 = bbNormalize(bbCross(v0, withUp));
  v2 = bbNormalize(bbCross(v0, v1));
}

// ---- render @ 00e91934
// 原库 10468 字节, 四段结构:
//   A 世界矩阵 (MovableObject+0x3c) × 环境相机矩阵 (env+0x358) → Billboard::mMatrix (+0x144);
//   B 三张临时矩阵: 缩放 (世界矩阵缩放首分量做统一缩放)、平移 (世界矩阵平移行)、朝向;
//   C 按 BillboardData+0x14 的模式分支构造朝向:
//     0 三维面向摄像机, 1 圆柱面向 (压平到 XZ 平面), 2 与 1 只差 makeRotateMatrix 的第 2/3
//     轴向次序 (反面朝向), 3 直接沿用世界矩阵朝向;
//   D 朝向 × 环境投影矩阵 (env+0x3d8), 取动态 IB/VB 填四角顶点, 建 ShaderContext 后提交矩阵.
void Billboard::render(Ogre::SceneRenderer* renderer, Ogre::ShaderEnvData const& env)
{
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }

  // A. 世界矩阵 × 相机矩阵. 原库 0xe9196c..0xe91dec 内联展开 16 个点积(每元素 4 乘 3 加),
  //    与 Matrix4::operator*= (0x00e56744) 同式; 结果经 operator= 写入 +0x144.
  {
    Ogre::Matrix4 worldView(Ogre::MovableObject::mMatrix);
    worldView *= envMatrixAt(env, kEnvMatrixView);
    mMatrix = worldView;
  }

  // B. 三张临时矩阵 (原库栈槽 sp+0x80 / sp+0xc0 / sp+0x100).
  Ogre::Matrix4 mOut;
  Ogre::Matrix4 mScale;
  Ogre::Matrix4 mTrans;

  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  {
    // 统一缩放: 原库 getScale(0x00e57ae8) 的结果只取首分量, 三轴同值.
    Ogre::Matrix4 worldScale;
    Ogre::MovableObject::mMatrix.getScale(worldScale);
    const float uniform = f32At(&worldScale, 0);
    mScale.makeScaleMatrix(Ogre::Vector3(uniform, uniform, uniform));
  }
  if (mWorldDirty != 0) {
    this->updateWorldCache();
  }
  // 平移: 原库读 this+0x6c/+0x70/+0x74, 即世界矩阵 +0x30/+0x34/+0x38 (第 4 行).
  mTrans.makeTranslateMatrix(Ogre::Vector3(Ogre::MovableObject::mMatrix.f0030_f32,
                                           Ogre::MovableObject::mMatrix.f0034_f32,
                                           Ogre::MovableObject::mMatrix.f0038_f32));

  // C. 模式分支: 原库 ldr [mpBillboardData+0x14] 后依次比 0/1/2/3, 每个模式体结束都跳公共尾段.
  const int mode = (mpBillboardData != 0) ? static_cast<int>(bdWord(mpBillboardData, 0x14)) : 0;
  // 环境矩阵第 0 列 (env+0x8/+0x18/+0x28) 当相机 X 轴; 模式 1/2 只取 x/z 压平到水平面.
  const Ogre::Vector3 camAxis3D(f32At(&env, 0x8), f32At(&env, 0x18), f32At(&env, 0x28));
  const Ogre::Vector3 camAxisFlat(f32At(&env, 0x8), 0.0f, f32At(&env, 0x28));
  Ogre::Vector3 v0;
  Ogre::Vector3 v1;
  Ogre::Vector3 v2;
  switch (mode) {
  case 0:
    buildBillboardBasis(camAxis3D, v0, v1, v2);
    mOut.makeRotateMatrix(v1, v2, v0);
    mOut *= mScale;
    mOut *= mTrans;
    break;
  case 1:
    buildBillboardBasis(camAxisFlat, v0, v1, v2);
    mOut.makeRotateMatrix(v1, v2, v0);
    mOut *= mScale;
    mOut *= mTrans;
    break;
  case 2:
    buildBillboardBasis(camAxisFlat, v0, v1, v2);
    // 与模式 1 只差第 2/3 轴向次序, 对应原库反面朝向.
    mOut.makeRotateMatrix(v1, v0, v2);
    mOut *= mScale;
    mOut *= mTrans;
    break;
  case 3:
    // 直接沿用世界矩阵朝向 (原库对 +0x144 之前的脏标更新后整块拷贝).
    mOut = Ogre::MovableObject::mMatrix;
    break;
  default:
    break;
  }

  // D. 提交. 朝向再乘一次环境投影矩阵 (env+0x3d8), 随后取动态 IB/VB.
  mOut *= envMatrixAt(env, kEnvMatrixProj);

  Ogre::DynamicIndexBuffer* ib = renderer->newDynamicIB(6, false);
  if (ib == 0) {
    return;
  }
    // 顶点声明: 原库把全局顶点格式对象的地址传给 newDynamicVB (镜像 0x20b9eea, 数据段无符号名,
  // 与符号表里 Billboard::m_VertDecl 的 0x20c6ff8 不是同一槽), 同一对象首字再作为 newContext
  // 的 unsigned long 实参. 该全局尚未定位, 以本文件静态槽位承接并集中标注为待接线点.
  Ogre::VertexFormat const& vertDecl =
      *reinterpret_cast<Ogre::VertexFormat const*>(&g_billboardVertDecl);
  const unsigned long vertDeclId = static_cast<unsigned long>(g_billboardVertDecl);
  Ogre::DynamicVertexBuffer* vb = renderer->newDynamicVB(vertDecl, 4, false);
  if (vb == 0) {
    return;
  }
  Ogre::BillboardVerts* verts = reinterpret_cast<Ogre::BillboardVerts*>(
      static_cast<uintptr_t>(static_cast<unsigned int>(vb->lock())));
  unsigned short* indices = reinterpret_cast<unsigned short*>(
      static_cast<uintptr_t>(static_cast<unsigned int>(ib->lock())));
  this->fillBillboardVert2(verts, indices);
  // 索引缓冲首索引 / 引用顶点数: 原库直写 +0x14 / +0x18, 重建头文件尚未命名该段.
  setF32(ib, 0x14, 0.0f);
  setF32(ib, 0x18, 4.0f);
  // 原库第 5 实参是上面那个全局对象首字; 生成头只声明到第 8 个形参.
  Ogre::ShaderContext* ctx = renderer->newContext(
      gen_enum::enum_arg_make<Ogre::RenderLayer>(static_cast<int>(mLayer)), env, mpMaterial,
      vertDeclId, vb, ib, gen_enum::enum_arg_make<Ogre::PrimitiveType>(4), 2u);
  if (ctx == 0) {
    return;
  }
  // 排序用深度: 原库取 +0x144 矩阵的 +0x38 分量 (矩阵第 4 行第 3 列).
  setF32(ctx, 0x14, mMatrix.f0038_f32);
  ctx->addValueParam(gen_enum::enum_arg_make<Ogre::ShaderParamUsage>(2), &mOut,
                     gen_enum::enum_arg_make<Ogre::ShaderParamType>(7), 1u);
}

// ---- getMemStat @ 原库继承 RenderableObject 未改写
void Billboard::getMemStat(MemStat& stat) { Ogre::RenderableObject::getMemStat(stat); }
void Billboard::printMemStat(_cg_ph_sFILE* f) { Ogre::RenderableObject::printMemStat(f); }
void Billboard::printMemStat_vt31(_cg_ph_sFILE* f) { Ogre::RenderableObject::printMemStat_vt31(f); }
void Billboard::setCanSel(bool b) { Ogre::RenderableObject::setCanSel(b); }
void Billboard::setLayer(Ogre::RenderLayer l) { Ogre::RenderableObject::setLayer(l); }
void Billboard::BuildDecalMesh(Ogre::BoxBound const& b, Ogre::Vector3* v, unsigned short* i,
                               int a, int bb, int& o1, int& o2) { Ogre::RenderableObject::BuildDecalMesh(b, v, i, a, bb, o1, o2); }
void Billboard::addRenderUsageBits(Ogre::RenderUsage u) { Ogre::RenderableObject::addRenderUsageBits(u); }
void Billboard::clearRenderUsageBits(Ogre::RenderUsage u) { Ogre::RenderableObject::clearRenderUsageBits(u); }
void Billboard::visitSceneRenderer(Ogre::SceneRenderer* s) { Ogre::RenderableObject::visitSceneRenderer(s); }

// 原库继承未覆盖, 转发 RenderableObject/MovableObject.
void Billboard::release() { Ogre::RenderableObject::release(); }
void Billboard::addRef() { Ogre::RenderableObject::addRef(); }
undefined4 Billboard::getRefCount() { return Ogre::RenderableObject::getRefCount(); }
void Billboard::_serialize(Ogre::Archive& a, int v) { Ogre::RenderableObject::_serialize(a, v); }
void Billboard::deleteThis() { Ogre::RenderableObject::deleteThis(); }
void Billboard::enableUVMask(bool a, bool b) { Ogre::RenderableObject::enableUVMask(a, b); }
void Billboard::setLiuGuangTexture(Ogre::TextureData* t) { Ogre::RenderableObject::setLiuGuangTexture(t); }
void Billboard::setLiuGuangTexture(char const* t) { Ogre::RenderableObject::setLiuGuangTexture(t); }
void Billboard::attachToScene(Ogre::GameScene* s, bool b) { Ogre::RenderableObject::attachToScene(s, b); }
void Billboard::detachFromScene() { Ogre::RenderableObject::detachFromScene(); }
void Billboard::intersectRay(Ogre::IntersectType t, Ogre::Ray const& r, float* o) { Ogre::RenderableObject::intersectRay(t, r, o); }
undefined4 Billboard::getAnchorWorldMatrix(int o) { return Ogre::RenderableObject::getAnchorWorldMatrix(o); }
void Billboard::invalidWorldCache() { Ogre::RenderableObject::invalidWorldCache(); }
void Billboard::updateWorldCache() { Ogre::RenderableObject::updateWorldCache(); }
void Billboard::setOverlay(int) { return; }
void Billboard::playMotion(char const*, bool, int, float) { return; }

unsigned int Billboard::m_RTTI = 0;

static_assert(sizeof(Ogre::Ogre_Billboard_layout32) == 0x1c4, "sizeof mismatch for Ogre::Billboard");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mDebugVptr) == 0xe0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mUnkF8) == 0xf8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mUnkFC) == 0xfc, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mAnimType) == 0x104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mBlendMode) == 0x10c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mpBillboardData) == 0x114, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mFrame) == 0x118, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mDurationMs) == 0x11c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mCorners) == 0x128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mpMaterial) == 0x140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mMatrix) == 0x144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mUV) == 0x184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Billboard_layout32, mUV2) == 0x1a4, "offset mismatch");

}  // namespace Ogre
