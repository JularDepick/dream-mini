// class: Ogre::SubMeshInstance
// 逐函数对照 temp/trials/decompile-all/out/Ogre__SubMeshInstance.c
// (0x00ed23e8..0x00ed3850), 精确类型检查(vt[9] 比对)按虚调用语义转写.
#include "gen/render/Ogre_SubMeshInstance.h"

#include <cstring>

#include "gen/game/Ogre.h"
#include "gen/render/Ogre_IndexData.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_Ray.h"
#include "gen/render/Ogre_ShaderContext.h"
#include "gen/render/Ogre_SubMeshData.h"
#include "gen/render/Ogre_Vector3.h"
#include "gen/render/Ogre_VertexData.h"
#include "gen/render/Ogre_VertexFormat.h"
#include "ogre/core/OgreFixedString.h"
#include "ogre/core/OgreVector3.h"

namespace Ogre {

// ---- 顶点数据寻址辅助 ----------------------------------------------
// 原库 VertexData 内嵌 VertexFormat 在 +0x14, 步长 +0x3c, 顶点基址 +0x40.
// 重建头文件里 +0x14 段还是 pad, 这里以具名成员取地址转用, 不写裸偏移.
static inline Ogre::VertexFormat* vdFormat(Ogre::VertexData* vd)
{
  return reinterpret_cast<Ogre::VertexFormat*>(&vd->_pad_0014[0]);
}

// 原库 VertexFormat::getElementBySemantic 返回指向元素描述字(ushort)的指针:
// 低 4 位是元素类型, 位 4..11 是相对顶点起手的字节偏移. 重建头文件把返回值
// 声明成 int, 这里按原语义还原指针; 取不到时返回 false(原库此处是自陷指令).
static inline bool vdSemanticOffset(Ogre::VertexData* vd, int semantic, unsigned int& outOffset)
{
  int r = vdFormat(vd)->getElementBySemantic(static_cast<Ogre::VertexElementSemantic>(semantic), -1);
  const unsigned short* p = reinterpret_cast<const unsigned short*>((uintptr_t)r);
  if (p == 0) {
    return false;
  }
  outOffset = (unsigned int)((*p & 0xfff) >> 4);
  return true;
}

static inline unsigned char* vdVertex(Ogre::VertexData* vd, unsigned int index, unsigned int offset)
{
  return reinterpret_cast<unsigned char*>((uintptr_t)vd->f0040_u32)
      + (uintptr_t)vd->f003c_u32 * index + offset;
}

// ---- SubMeshInstance @ 00ed23e8
SubMeshInstance::SubMeshInstance(Ogre::SubMeshData* subMeshData)
{
  mpSubMeshData = subMeshData;
  mpMaterial = 0;
  mpIndexData = 0;
  mpVertexData = 0;
  mPrimitiveCount = (subMeshData != 0) ? subMeshData->mPrimitiveCount : 0u;
  mpBakedVertexData = 0;
  mUnk24 = 0;
  mUnk28 = 0;
  mStaticLightMode = 0;
  mUnk35 = 0;
}

// 原库无默认构造符号, 保留一个清零版以兼容生成侧调用.
SubMeshInstance::SubMeshInstance()
{
  mpSubMeshData = 0;
  mpMaterial = 0;
  mpIndexData = 0;
  mpVertexData = 0;
  mPrimitiveCount = 0;
  mpBakedVertexData = 0;
  mUnk24 = 0;
  mUnk28 = 0;
  mStaticLightMode = 0;
  mUnk35 = 0;
}

// ---- ~SubMeshInstance @ 00ed2410
SubMeshInstance::~SubMeshInstance()
{
  // 原库只 release 0x04/0x08/0x0c 三个自有槽, 烘焙数据(+0x20)原库就泄漏, 照抄.
  if (mpMaterial != 0) {
    mpMaterial->release();
    mpMaterial = 0;
  }
  if (mpIndexData != 0) {
    mpIndexData->release();
    mpIndexData = 0;
  }
  if (mpVertexData != 0) {
    mpVertexData->release();
    mpVertexData = 0;
  }
}

// ---- getIndexData @ 00ed2454
Ogre::IndexData* SubMeshInstance::getIndexData()
{
  if (mpIndexData != 0) {
    return mpIndexData;
  }
  return (mpSubMeshData != 0) ? mpSubMeshData->mpIndexData : 0;
}

// ---- getVertexData @ 00ed2464
Ogre::VertexData* SubMeshInstance::getVertexData()
{
  if (mpVertexData != 0) {
    return mpVertexData;
  }
  return (mpSubMeshData != 0) ? mpSubMeshData->mpVertexData : 0;
}

// ---- getMaterial @ 00ed2474
Ogre::Material* SubMeshInstance::getMaterial()
{
  if (mpMaterial != 0) {
    return mpMaterial;
  }
  return (mpSubMeshData != 0) ? mpSubMeshData->mpMaterial : 0;
}

// ---- intersectRay @ 00ed2484
bool SubMeshInstance::intersectRay(Ogre::IntersectType, Ogre::Ray const& ray, float* outDist)
{
  Ogre::VertexData* vdata = getVertexData();
  Ogre::IndexData* idata = getIndexData();
  if (vdata == 0 || idata == 0) {
    return false;
  }
  const unsigned int indexCount = idata->f0020_u32;
  if (indexCount <= 2) {
    return false;
  }
  const unsigned short* indices =
      reinterpret_cast<const unsigned short*>((uintptr_t)idata->f001c_u32);
  unsigned int posOffset = 0;
  if (!vdSemanticOffset(vdata, 1, posOffset)) {
    return false;
  }
  float best = 3.402823466e+38f;  // 原库字面量 0x7f7fffff = FLT_MAX
  const unsigned int triangleCount = indexCount / 3u;
  for (unsigned int i = 0; i < triangleCount; ++i) {
    const unsigned short i0 = indices[i * 3 + 0];
    const unsigned short i1 = indices[i * 3 + 1];
    const unsigned short i2 = indices[i * 3 + 2];
    Ogre::Vector3 v0 = *reinterpret_cast<const Ogre::Vector3*>(vdVertex(vdata, i0, posOffset));
    Ogre::Vector3 v1 = *reinterpret_cast<const Ogre::Vector3*>(vdVertex(vdata, i1, posOffset));
    Ogre::Vector3 v2 = *reinterpret_cast<const Ogre::Vector3*>(vdVertex(vdata, i2, posOffset));
    float t = 0.0f;
    Ogre::Ray& rayMut = *const_cast<Ogre::Ray*>(&ray);  // 原库 Ray 方法未标 const.
    if (rayMut.intersectTriangle(v0, v1, v2, &t) != 0 && t < best) {
      best = t;
    }
  }
  if (best == 3.402823466e+38f) {
    return false;
  }
  if (outDist != 0) {
    *outDist = best;
  }
  return true;
}

// ---- setSkinMaxInfl @ 00ed31fc
void SubMeshInstance::setSkinMaxInfl(int infl, Ogre::Material* mat)
{
  if (infl == 5) {
    mat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>(0x29));
    return;
  }
  const unsigned int skinMax = (mpSubMeshData != 0) ? mpSubMeshData->mUnk1c : 0u;
  if (skinMax == 0) {
    mat->DisableFeature(static_cast<Ogre::ShaderMacroEnum>(5));
  } else {
    mat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>((unsigned int)(skinMax + 0x24)));
  }
}

// ---- prepareContext @ 00ed3228
void SubMeshInstance::prepareContext(Ogre::ShaderContext* ctx, Ogre::Material* overrideMat,
                                     Ogre::ShaderEnvData const& env, _cg_ns_Ogre_Model*,
                                     bool flag, int skinCase)
{
  // 原库 0x00ed3238 处直接 ldr r7,[r4,#4] 取 +0x04 自有材质, 未走 getMaterial() 调用;
  // 这里内联同一取值链, 让 +0x04 的读出现在本函数体内.
  Ogre::Material* mat = mpMaterial != 0
                            ? mpMaterial
                            : ((mpSubMeshData != 0) ? mpSubMeshData->mpMaterial : 0);
  if (ctx == 0) {
    return;
  }
  if (overrideMat == 0) {
    if (mat != 0) {
      if (flag) {
        const int blend = (int)mat->getBlendModeType();
        if (blend < 2) {
          mat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>(0x20));
        } else {
          mat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>(0x21));
        }
      }
      setSkinMaxInfl(skinCase, mat);
      mat->setEnvFlag(env);
      ctx->setMaterial(mat);
    }
  } else {
    if (mat != 0 && overrideMat->mUnk141 != 0) {
      // 覆盖材质带 skin 标志: 从自身材质取贴图参数搬过去.
      // 原库名字来自 GetMaterialProperName(1) (返回驻留池 char*).
      const char* propName =
          reinterpret_cast<const char*>(Ogre::GetMaterialProperName(static_cast<Ogre::ENV_ParamEnum>(1)));
      if (propName != 0) {
        Ogre::FixedString name(propName);
        Ogre::Texture* tex = mat->GetParamTexture(name);
        overrideMat->setParamTexture(name, tex, 0);
      }
    }
    if (flag) {
      const int blend = (int)overrideMat->getBlendModeType();
      if (blend < 2) {
        overrideMat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>(0x20));
      } else {
        overrideMat->EnableFeature(static_cast<Ogre::ShaderMacroEnum>(0x21));
      }
    }
    setSkinMaxInfl(skinCase, overrideMat);
    overrideMat->setEnvFlag(env);
    ctx->setMaterial(overrideMat);
  }
  Ogre::IndexData* ib = (mpIndexData != 0) ? mpIndexData
      : ((mpSubMeshData != 0) ? mpSubMeshData->mpIndexData : 0);
  Ogre::VertexData* vb;
  if (mStaticLightMode == 0) {
    vb = (mpVertexData != 0) ? mpVertexData
        : ((mpSubMeshData != 0) ? mpSubMeshData->mpVertexData : 0);
  } else {
    vb = mpBakedVertexData;
  }
  ctx->setIB(ib);
  ctx->setVB(vb);
  if (vb != 0) {
    ctx->mVertexDecl = (unsigned int)vb->getVertexDecl();
  }
  ctx->mPrimCount = mPrimitiveCount;
  if (mpSubMeshData != 0) {
    ctx->mPrimType = mpSubMeshData->mPrimitiveType;
  }
}

// ---- makeInstance @ 00ed3350
void SubMeshInstance::makeInstance(unsigned int flags)
{
  if ((flags & 1u) != 0 && mpMaterial == 0 && mpSubMeshData != 0 && mpSubMeshData->mpMaterial != 0) {
    mpMaterial = new Ogre::Material(*mpSubMeshData->mpMaterial);
  }
  if ((flags & 2u) != 0 && mpVertexData == 0 && mpSubMeshData != 0 && mpSubMeshData->mpVertexData != 0) {
    mpVertexData = new Ogre::VertexData(*mpSubMeshData->mpVertexData);
  }
  if ((flags & 4u) != 0 && mpIndexData == 0 && mpSubMeshData != 0 && mpSubMeshData->mpIndexData != 0) {
    mpIndexData = new Ogre::IndexData(*mpSubMeshData->mpIndexData);
  }
}

// ---- makeBakeInstance @ 00ed33cc
void SubMeshInstance::makeBakeInstance()
{
  Ogre::VertexData* src = getVertexData();
  if (src == 0) {
    return;
  }
  const unsigned int numVertex = (unsigned int)src->getNumVertex();
  Ogre::VertexFormat fmt;
  fmt.addElement(static_cast<Ogre::VertexElementType>(2), static_cast<Ogre::VertexElementSemantic>(1), 0, 0, 0xffffffffu);
  fmt.addElement(static_cast<Ogre::VertexElementType>(2), static_cast<Ogre::VertexElementSemantic>(4), 0, 0, 0xffffffffu);
  fmt.addElement(static_cast<Ogre::VertexElementType>(4), static_cast<Ogre::VertexElementSemantic>(5), 0, 0, 0xffffffffu);
  unsigned int off = 0;
  if (vdSemanticOffset(src, 2, off) && (src->f0040_u32 + off) != 0) {
    fmt.addElement(static_cast<Ogre::VertexElementType>(4), static_cast<Ogre::VertexElementSemantic>(2), 0, 0, 0xffffffffu);
  }
  if (vdSemanticOffset(src, 3, off) && (src->f0040_u32 + off) != 0) {
    fmt.addElement(static_cast<Ogre::VertexElementType>(4), static_cast<Ogre::VertexElementSemantic>(3), 0, 0, 0xffffffffu);
  }
  fmt.addElement(static_cast<Ogre::VertexElementType>(1), static_cast<Ogre::VertexElementSemantic>(7), 0, 0, 0xffffffffu);
  mpBakedVertexData = new Ogre::VertexData(fmt, numVertex);
  if (numVertex == 0) {
    return;
  }
  for (unsigned int i = 0; i < numVertex; ++i) {
    unsigned int so = 0;
    unsigned int dstride = mpBakedVertexData->f003c_u32;
    if (vdSemanticOffset(src, 1, so)) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 1, doff)) {
        const unsigned int* s = reinterpret_cast<const unsigned int*>(vdVertex(src, i, so));
        unsigned int* d = reinterpret_cast<unsigned int*>(vdVertex(mpBakedVertexData, i, doff));
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
      }
    }
    if (vdSemanticOffset(src, 4, so)) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 4, doff)) {
        const unsigned int* s = reinterpret_cast<const unsigned int*>(vdVertex(src, i, so));
        unsigned int* d = reinterpret_cast<unsigned int*>(vdVertex(mpBakedVertexData, i, doff));
        d[0] = s[0]; d[1] = s[1]; d[2] = s[2];
      }
    }
    if (!mStaticLightIndices.empty()) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 5, doff)) {
        unsigned int* d = reinterpret_cast<unsigned int*>(vdVertex(mpBakedVertexData, i, doff));
        *d = mStaticLightIndices[i < mStaticLightIndices.size() ? i : mStaticLightIndices.size() - 1];
      }
    }
    if (vdSemanticOffset(src, 2, so)) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 2, doff)) {
        std::memcpy(vdVertex(mpBakedVertexData, i, doff), vdVertex(src, i, so), 4);
      }
    }
    if (vdSemanticOffset(src, 3, so)) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 3, doff)) {
        std::memcpy(vdVertex(mpBakedVertexData, i, doff), vdVertex(src, i, so), 4);
      }
    }
    if (vdSemanticOffset(src, 7, so)) {
      unsigned int doff = 0;
      if (vdSemanticOffset(mpBakedVertexData, 7, doff)) {
        const unsigned int* s = reinterpret_cast<const unsigned int*>(vdVertex(src, i, so));
        unsigned int* d = reinterpret_cast<unsigned int*>(vdVertex(mpBakedVertexData, i, doff));
        d[0] = s[0]; d[1] = s[1];
      }
    }
  }
}

// ---- SwitchToStaticLight @ 00ed37b0
void SubMeshInstance::SwitchToStaticLight(bool mode)
{
  if (mStaticLightMode == (unsigned char)(mode ? 1 : 0)) {
    if (mpBakedVertexData != 0 && mStaticLightMode != 0) {
      // 原库先对烘焙数据做精确类型检查(非精确类型调虚表槽 9), 结果不参与后续.
      (void)mpBakedVertexData->getNumVertex();
      const size_t count = mStaticLightIndices.size();
      for (size_t i = 0; i < count; ++i) {
        unsigned int doff = 0;
        if (vdSemanticOffset(mpBakedVertexData, 5, doff)) {
          unsigned int* d = reinterpret_cast<unsigned int*>(vdVertex(mpBakedVertexData, (unsigned int)i, doff));
          *d = mStaticLightIndices[i];
        }
      }
    }
  } else {
    mStaticLightMode = (unsigned char)(mode ? 1 : 0);
    if (mpBakedVertexData == 0) {
      makeBakeInstance();
    }
  }
}

// 32 位布局断言
static_assert(sizeof(Ogre::Ogre_SubMeshInstance_layout32) == 0x38, "sizeof mismatch for Ogre::SubMeshInstance");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpMaterial) == 0x04, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpIndexData) == 0x08, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpVertexData) == 0x0c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mPrimitiveCount) == 0x10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpBakedVertexData) == 0x20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mStaticLightMode) == 0x34, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mUnk35) == 0x35, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpSubMeshData) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpMaterial) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpIndexData) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpVertexData) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mPrimitiveCount) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mStaticLightIndices) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mpBakedVertexData) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mUnk24) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mUnk28) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, _pad0029) == 41, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mStaticLightMode) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, mUnk35) == 53, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_SubMeshInstance_layout32, _pad0036) == 54, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_SubMeshInstance_layout32) == 56, "sizeof mismatch");
