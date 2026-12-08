// class: Ogre::ShaderContext 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__ShaderContext.c 逐函数落地,
// 并用 0x00e7ee94..0x00e80514 的 32 位 ARM 反汇编逐条核对(快照见 temp/shader-fix/sc.asm).
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// ContextMacro 子对象口径: +0x80 留 4 字节槽 + 20 字节保留区, 真实对象在文件内侧表(见头文件).
#include "gen/render/Ogre_ShaderContext.h"

#include <cstring>

#include "gen/game/Ogre.h"
#include "gen/render/Ogre_ContextMacro.h"
#include "gen/render/Ogre_IndexBuffer.h"
#include "gen/render/Ogre_Material.h"
#include "gen/render/Ogre_MaterialTemplate.h"
#include "gen/render/Ogre_RenderSystem.h"
#include "gen/render/Ogre_RenderableObject.h"
#include "gen/render/Ogre_SceneRenderer.h"
#include "gen/render/Ogre_ShaderContextPool.h"
#include "gen/render/Ogre_ShaderEnvData.h"
#include "gen/render/Ogre_ShaderMacroKey.h"
#include "gen/render/Ogre_ShaderTechImpl.h"
#include "gen/render/Ogre_VertexBuffer.h"
#include "gen/render/render_ptr_slot.h"

namespace Ogre {

namespace {

// ContextMacro 子对象侧表: 一条记录对应一个 ShaderContext.
struct MacroSlot
{
  void const* obj;
  Ogre::ContextMacro* macro;
  bool used;
};

const int kMacroSlotCount = 256;
MacroSlot g_macros[kMacroSlotCount];

MacroSlot* MacroFind(void const* obj)
{
  if (obj == 0) {
    return 0;
  }
  for (int i = 0; i < kMacroSlotCount; i++) {
    if (g_macros[i].used && g_macros[i].obj == obj) {
      return &g_macros[i];
    }
  }
  return 0;
}

MacroSlot* MacroAcquire(void const* obj)
{
  MacroSlot* e = MacroFind(obj);
  if (e != 0) {
    return e;
  }
  for (int i = 0; i < kMacroSlotCount; i++) {
    if (!g_macros[i].used) {
      g_macros[i].used = true;
      g_macros[i].obj = obj;
      g_macros[i].macro = new Ogre::ContextMacro();
      return &g_macros[i];
    }
  }
  return 0;
}

void MacroDiscard(void const* obj, unsigned int* slot)
{
  MacroSlot* e = MacroFind(obj);
  if (e != 0) {
    delete e->macro;
    e->macro = 0;
    e->used = false;
  }
  *slot = 0;
}

// 原库 setMaterial 用 GOT 取的一个全局字节(0x00e7f04a 处), 符号名尚未定位;
// 取 0 时走 "写 1.0f" 分支. 这里用文件内静态槽承接并暴露接线点.
unsigned char g_materialParamFlag = 0;

// 原库 draw 从 GOT 取全局渲染系统单例指针(0x00e802d6), 符号名尚未定位.
Ogre::RenderSystem* g_renderSystem = 0;

// setInstanceEnvData 在 renderableObject 与 matrix 都为空时用到的全局矩阵.
Ogre::Matrix4 g_defaultWorldMatrix;

}  // namespace

// ---- 非原库接线点 ----
void ShaderContextSetRenderSystem(Ogre::RenderSystem* rs)
{
  g_renderSystem = rs;
}

Ogre::RenderSystem* ShaderContextRenderSystem()
{
  return g_renderSystem;
}

// ---- 非原库方法: +0x80 ContextMacro 子对象侧表 ----
Ogre::ContextMacro* ShaderContext::macroView(bool create)
{
  MacroSlot* e = create ? MacroAcquire(this) : MacroFind(this);
  if (e == 0) {
    return 0;
  }
  mMacroSlot = Ogre::RenderSlot::Value(e->macro);
  return e->macro;
}

// ---- ~ShaderContext @ 00e7ee94
// 原库只做 Ogre::ContextMacro::~ContextMacro(this+0x80)(bl 0x00e7ebc8, 直调不虚派发).
ShaderContext::~ShaderContext()
{
  MacroDiscard(this, &mMacroSlot);
}

// ---- ShaderContext @ 00e7eee4
// 原库先写 0x38 四个 1.0f、清 0x00/0x04、构造 +0x80 的 ContextMacro、写 0x98..0xc2 默认状态,
// 最后调 reset(this, pool); reset 会对整块 0xc8 字节 memset, 因此上面这批默认值构造完即被清零,
// 保留同样的书写次序以便与反汇编逐句对齐.
ShaderContext::ShaderContext(Ogre::ShaderContextPool* pool)
{
  mEnvColor[0] = 1.0f;
  mEnvColor[1] = 1.0f;
  mEnvColor[2] = 1.0f;
  mEnvColor[3] = 1.0f;
  mVertexBufferSlot = 0;
  mIndexBufferSlot = 0;
  this->macroView(true);
  // 0x98 混合状态
  mBlendMode.mColorMask = 0x0f;
  mBlendMode.mSrcFactor = 1;
  mBlendMode.mDstFactor = 0;
  mBlendMode.mAlphaBlend = 0;
  mBlendMode.mAlphaSrc = 1;
  mBlendMode.mAlphaDst = 0;
  std::memset(mBlendMode._pad_0006, 0, sizeof(mBlendMode._pad_0006));
  mBlendMode.mModeType = 0;
  mBlendMode.mBlendOp = 7;
  // 0xa8 光栅状态 / 0xac / 0xb0
  mRasterState[0] = 2;
  mRasterState[1] = 0;
  mRasterState[2] = 0;
  // 0xb4 深度状态(第 4 字节原库不写)
  mDepthState[0] = 1;
  mDepthState[1] = 2;
  mDepthState[2] = 1;
  // 0xb8 模板状态
  mStencilState[0] = 0;
  mStencilState[1] = 0xff;
  mStencilState[2] = 0xff;
  mStencilState[3] = 8;
  mStencilState[4] = 0;
  mStencilState[5] = 0;
  mStencilState[6] = 0;
  mStencilState[7] = 8;
  mStencilState[8] = 0;
  mStencilState[9] = 0;
  mStencilState[10] = 0;
  this->reset(pool);
}

// ---- reset @ 00e7eea4
// 原库: 0x00 槽非空则对其虚表 vt[1](release) 并清槽; 0x04 槽非空则同样 release(不清槽);
// 然后 memset(this, 0, 0xc8), 再清 0x68..0x6b 四字节(与 memset 重复), 最后写 +0x10 = pool.
// ---- reset_2 @ 0x00e7eea4
void ShaderContext::reset(Ogre::ShaderContextPool* pool)
{
  Ogre::VertexBuffer* vb =
      Ogre::RenderSlot::Ptr<Ogre::VertexBuffer>(this, 0x00, mVertexBufferSlot);
  if (vb != 0) {
    vb->release();
    mVertexBufferSlot = 0;
    Ogre::RenderSlot::Clear(this, 0x00);
  }
  Ogre::IndexBuffer* ib =
      Ogre::RenderSlot::Ptr<Ogre::IndexBuffer>(this, 0x04, mIndexBufferSlot);
  if (ib != 0) {
    ib->release();
  }
  // 原库整块 memset 会把 +0x80 的 ContextMacro 子对象一起归零, 侧表项随之失效重建
  // (原库 FixedString::release 是空函数, 这里销毁宿主对象等价).
  MacroDiscard(this, &mMacroSlot);
  // BlendMode 带构造, 这里按原库口径整块清零, 故显式转 void* 以关掉 -Wnontrivial-memcall.
  std::memset(static_cast<void*>(this), 0, sizeof(Ogre::ShaderContext));
  mUnk68[0] = 0;
  mUnk68[1] = 0;
  mUnk68[2] = 0;
  mUnk68[3] = 0;
  mPoolSlot = Ogre::RenderSlot::Put(this, 0x10, pool);
}

// ---- setLayer @ 00e7ef78
void ShaderContext::setLayer(Ogre::RenderLayer layer)
{
  mSortKey = (static_cast<unsigned int>(layer) << 0x18) | (mSortKey & 0x00ffffffu);
}

// ---- setAfterSortId @ 00e7ef88
void ShaderContext::setAfterSortId(unsigned char id)
{
  mSortKey = (static_cast<unsigned int>(id) << 8) | (mSortKey & 0xffff00ffu);
}

// ---- setTransparentFlags @ 00e7ef9c
void ShaderContext::setTransparentFlags(unsigned char flags)
{
  mSortKey = (static_cast<unsigned int>(flags) << 0x10) | (mSortKey & 0xff00ffffu);
}

// ---- setTransparent @ 00e7efb0
// 原库 movs r1,#1 后直接转发 setTransparentFlags.
// ---- setTransparent_2 @ 0x00e7efb0
void ShaderContext::setTransparent(bool)
{
  this->setTransparentFlags(1);
}

// ---- setIB @ 00e7efbc
// 原库先写 0x04 槽; 空则只清 0x2c; 非空则调 IB 虚表 vt[2](addRef),
// 再把 IB+0x18 写 0x30、IB+0x14 写 0x2c.
// ---- setIB_2 @ 0x00e7efbc
void ShaderContext::setIB(Ogre::IndexBuffer* ib)
{
  mIndexBufferSlot = Ogre::RenderSlot::Put(this, 0x04, ib);
  if (ib == 0) {
    mVertexBase = 0;
    return;
  }
  ib->addRef();
  const unsigned char* raw = reinterpret_cast<const unsigned char*>(ib);
  mVertexCount = *reinterpret_cast<unsigned int const*>(raw + 0x18);
  mVertexBase = *reinterpret_cast<unsigned int const*>(raw + 0x14);
}

// ---- setVB @ 00e7eff8
// 原库先写 0x00 槽, 非空则调 VB 虚表 vt[2](addRef).
// ---- setVB_2 @ 0x00e7eff8
void ShaderContext::setVB(Ogre::VertexBuffer* vb)
{
  mVertexBufferSlot = Ogre::RenderSlot::Put(this, 0x00, vb);
  if (vb == 0) {
    return;
  }
  vb->addRef();
}

// ---- setMaterial @ 00e7f024
// 原库: 取 12 号材质参数名(GetMaterialProperName), findOrNewParam 命中时写一个浮点参数
// (材质 +0x142 为 0 或那个全局字节非 0 时写 1.0f, 否则写 0), 再把 material+0x13c 写 +0x08,
// 最后 commitToShaderContext(material, +0x64 的渲染用途, this).
// ---- setMaterial_2 @ 0x00e7f024
void ShaderContext::setMaterial(Ogre::Material* material)
{
  if (material == 0) {
    return;
  }
  // GetMaterialProperName 返回驻留池字符指针, 生成侧(gen/game/Ogre.h, 范围外)声明成 int,
  // 64 位宿主会截断; 这里按 32 位口径零扩展后构造成 FixedString.
  const int properName = Ogre::GetMaterialProperName(static_cast<Ogre::ENV_ParamEnum>(0xc));
  Ogre::FixedString name(reinterpret_cast<char const*>(static_cast<uintptr_t>(
      static_cast<unsigned int>(properName))));
  Ogre::MaterialParam* param = material->findOrNewParam(name);
  if (param != 0) {
    float value;
    if (material->mUnk142 == 0 || g_materialParamFlag == 0) {
      value = 1.0f;
    } else {
      value = 0.0f;
    }
    material->setParamValue(name, &value);
  }
  mTemplateSlot = Ogre::RenderSlot::Put(this, 0x08, material->mTemplate);
  material->commitToShaderContext(static_cast<Ogre::RenderUsage>(mRenderUsage), this);
}

// ---- isTransparent @ 00e7f084
// 原库 ldrh r3,[r0,#0x1a]; and r0,r3,#1 —— 即 +0x18 排序键的 bit16.
// ---- isTransparent_2 @ 0x00e7f084
ushort ShaderContext::isTransparent()
{
  return static_cast<ushort>((mSortKey >> 0x10) & 1u);
}

// ---- addValueParam @ 00e7f3ac
// 原库: 值为空直接返回; 否则转发 pool->addValueParam(usage, value, type, size),
// 首个参数登记首索引(+0x70), 计数 +0x6c 自增.
// ---- addValueParam_2 @ 0x00e7f3ac
int ShaderContext::addValueParam(Ogre::ShaderParamUsage usage, void const* value,
                                 Ogre::ShaderParamType type, unsigned int size)
{
  if (value == 0) {
    return 0;
  }
  Ogre::ShaderContextPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x10, mPoolSlot);
  if (pool == 0) {
    return 0;
  }
  const int index = pool->addValueParam(usage, value, type, size);
  if (mValueParamCount == 0) {
    mValueParamFirst = static_cast<unsigned int>(index);
  }
  mValueParamCount++;
  return index;
}

// ---- addTextureParam @ 00e7f580
// 原库: 池为空直接返回; 否则转发 pool->addTextureParam(usage, texture, int),
// 首个参数登记首索引(+0x74), 计数 +0x78 自增.
// ---- addTextureParam_2 @ 0x00e7f580
int ShaderContext::addTextureParam(Ogre::ShaderParamUsage usage, Ogre::Texture* texture,
                                  int param)
{
  Ogre::ShaderContextPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x10, mPoolSlot);
  if (pool == 0) {
    return 0;
  }
  const int index = pool->addTextureParam(usage, texture, param);
  if (mTextureParamCount == 0) {
    mTextureParamFirst = static_cast<unsigned int>(index);
  }
  mTextureParamCount++;
  return index;
}

// ---- applyShaderParam @ 00e801d0
// 原库: 先按 +0x6c 个数逐个 pool->applyShaderValueParam(+0x70 + i, +0x0c 的着色技术);
// 再取 +0x78 纹理参数个数(超 8 截到 8), 逐个 pool->getHardwareTexture(+0x74 + i, &entry[i]),
// entry 是 12 字节 {用途, 像素缓冲, 索引}; 最后对每个 entry 调着色技术虚表 vt[16]
// (setTexture(ShaderParamUsage, HardwarePixelBuffer*, int)), 第三实参为 0 时前两个也传 0.
// ---- applyShaderParam_2 @ 0x00e801d0
void ShaderContext::applyShaderParam(int)
{
  Ogre::ShaderContextPool* pool =
      Ogre::RenderSlot::Ptr<Ogre::ShaderContextPool>(this, 0x10, mPoolSlot);
  Ogre::ShaderTechImpl* tech =
      Ogre::RenderSlot::Ptr<Ogre::ShaderTechImpl>(this, 0x0c, mTechSlot);
  if (pool != 0) {
    for (unsigned int i = 0; i < mValueParamCount; i++) {
      pool->applyShaderValueParam(mValueParamFirst + i, tech);
    }
  }
  unsigned int count = mTextureParamCount;
  if (count == 0) {
    return;
  }
  if (count > 8) {
    count = 8;
  }
  // 原库栈上是 count 个连续的 12 字节条目(sp+0 .. sp+0x5c).
  unsigned int entries[8 * 3];
  std::memset(entries, 0, sizeof(entries));
  for (unsigned int i = 0; i < count; i++) {
    pool->getHardwareTexture(static_cast<int>(mTextureParamFirst + i),
                             *reinterpret_cast<_cg_ns_Ogre_ShaderContextPool_HardwareTexObj*>(
                                 &entries[i * 3]));
  }
  if (tech == 0) {
    return;
  }
  for (unsigned int i = 0; i < count; i++) {
    const unsigned int usage = entries[i * 3 + 0];
    const unsigned int buffer = entries[i * 3 + 1];
    const unsigned int index = entries[i * 3 + 2];
    if (buffer == 0) {
      tech->setTexture(static_cast<Ogre::ShaderParamUsage>(usage), 0, 0);
    } else {
      tech->setTexture(static_cast<Ogre::ShaderParamUsage>(usage),
                       reinterpret_cast<Ogre::HardwarePixelBuffer*>(
                           static_cast<uintptr_t>(buffer)),
                       static_cast<int>(index));
    }
  }
}

// ---- draw @ 00e802ac
// 原库: 技术/图元数/VB 三者任一为空即返回; 取 VB 虚表 vt[8](getHBuf) 作为硬件缓冲;
// applyShaderParam(0); 拿全局渲染系统, vt[22] setVertexBuffer(+0x1c, hbuf),
// VB vt[9](getNumVertex) 累进统计, 无 IB 走 vt[23] draw(图元类型, 起始索引, 图元数),
// 有 IB 时按 hbuf+0x10 的索引数换算图元数并取 min(+0x24), 走 vt[24] 的六参 draw.
// ---- draw_2 @ 0x00e802ac
void ShaderContext::draw(Ogre::ShaderTechImpl* tech)
{
  if (tech == 0) {
    return;
  }
  if (mPrimCount == 0) {
    return;
  }
  Ogre::VertexBuffer* vb =
      Ogre::RenderSlot::Ptr<Ogre::VertexBuffer>(this, 0x00, mVertexBufferSlot);
  if (vb == 0) {
    return;
  }
  int* hbuf = vb->getHBuf();
  if (hbuf == 0) {
    return;
  }
  this->applyShaderParam(0);
  Ogre::RenderSystem* rs = g_renderSystem;
  if (rs == 0) {
    return;
  }
  rs->setVertexBuffer(mVertexDecl, reinterpret_cast<Ogre::HardwareBuffer*>(hbuf));
  const unsigned int numVertex = vb->getNumVertex();
  rs->mFrameStat[4] = rs->mFrameStat[4] + numVertex;
  rs->mFrameStat[1] = rs->mFrameStat[1] + 1;
  rs->mFrameStat[0] = rs->mFrameStat[0] + mPrimCount;
  Ogre::IndexBuffer* ib =
      Ogre::RenderSlot::Ptr<Ogre::IndexBuffer>(this, 0x04, mIndexBufferSlot);
  if (ib == 0) {
    rs->draw(static_cast<Ogre::PrimitiveType>(mPrimType), mIndexStart, mPrimCount);
    return;
  }
  int* ihbuf = ib->getHBuf();
  if (ihbuf == 0) {
    return;
  }
  const unsigned int indexCount =
      *reinterpret_cast<unsigned int*>(reinterpret_cast<unsigned char*>(ihbuf) + 0x10);
  unsigned int count = static_cast<unsigned int>(Ogre::nVertex2nPrimitive(
      static_cast<Ogre::PrimitiveType>(mPrimType), (indexCount >> 1) - mIndexStart));
  if (count > mPrimCount) {
    count = mPrimCount;
  }
  rs->draw(static_cast<Ogre::PrimitiveType>(mPrimType), mIndexStart, count,
           reinterpret_cast<Ogre::HardwareBuffer*>(ihbuf), mVertexBase, mVertexCount);
}

// ---- getContextMacro @ 00e803ec
// 原库 adds r0,r0,#0x80; bx lr —— 返回 +0x80 的 ContextMacro 地址.
// ---- getContextMacro_2 @ 0x00e803ec
Ogre::ContextMacro* ShaderContext::getContextMacro()
{
  return this->macroView(true);
}

// ---- prepareDraw @ 00e803f0
// 原库: +0x08 为空即返回; 否则调 MaterialTemplate::getShaderTechnique(+0x08, macro, +0x34, usage)
// 并把返回的着色技术写 +0x0c.
// 待接线: 重建侧 MaterialTemplate::getShaderTechnique 声明为 void(原始返回值被调用点写入
// +0x0c), 拿不到返回指针; 该函数体本身也还是占位, 故这里只转发调用, 槽位保持原值.
// ---- prepareDraw_2 @ 0x00e803f0
void ShaderContext::prepareDraw(Ogre::RenderUsage usage)
{
  Ogre::MaterialTemplateObj* tmpl =
      Ogre::RenderSlot::Ptr<Ogre::MaterialTemplateObj>(this, 0x08, mTemplateSlot);
  if (tmpl == 0) {
    return;
  }
  Ogre::ContextMacro* macro = this->getContextMacro();
  tmpl->getShaderTechnique(*macro, mParamId, usage);
}

// ---- setInstanceEnvData @ 00e80410
// 原库: +0x08 为空即返回; renderableObject 非空时若其 +0xc0 脏则先 updateWorldCache(vt[18]),
// 矩阵取 renderableObject+0x3c; renderableObject 为空时矩阵取第三实参, 仍为空则取全局矩阵.
// 然后 getRequiredParams(&params, macro, 0, sceneRenderer+0xc), 按返回的个数逐个
// handleEnvParam(this, params[i], env, 矩阵).
// 待接线: 重建侧 MaterialTemplate::getRequiredParams 同样声明为 void, 返回的个数取不到,
// 故循环暂不展开(见 REPORT.md).
// ---- setInstanceEnvData_2 @ 0x00e80410
void ShaderContext::setInstanceEnvData(Ogre::SceneRenderer* renderer,
                                       Ogre::RenderableObject* object,
                                       Ogre::ShaderEnvData const& env,
                                       Ogre::Matrix4 const* matrix)
{
  Ogre::MaterialTemplateObj* tmpl =
      Ogre::RenderSlot::Ptr<Ogre::MaterialTemplateObj>(this, 0x08, mTemplateSlot);
  if (tmpl == 0) {
    return;
  }
  Ogre::Matrix4 const* world;
  if (object != 0) {
    if (object->mWorldDirty != 0) {
      object->updateWorldCache();
      tmpl = Ogre::RenderSlot::Ptr<Ogre::MaterialTemplateObj>(this, 0x08, mTemplateSlot);
    }
    world = &object->mMatrix;
  } else {
    world = matrix != 0 ? matrix : &g_defaultWorldMatrix;
  }
  Ogre::ShaderParamUsage* params = 0;
  Ogre::ContextMacro* macro = this->getContextMacro();
  const unsigned int usage =
      renderer == 0 ? 0u : *reinterpret_cast<unsigned int const*>(
                                 reinterpret_cast<unsigned char const*>(renderer) + 0x0c);
  tmpl->getRequiredParams(&params, *macro, 0, static_cast<Ogre::RenderUsage>(usage));
  (void)env;
  (void)world;
}

// ---- setShaderMacroKey @ 00e804a0
// 原库 (r0,r1,r2) -> ShaderMacroKey::copyTo(r2, r1, r0+0x80), 即 key.copyTo(usage, macro).
// ---- setShaderMacroKey_2 @ 0x00e804a0
void ShaderContext::setShaderMacroKey(Ogre::RenderUsage usage, Ogre::ShaderMacroKey& key)
{
  Ogre::ContextMacro* macro = this->getContextMacro();
  key.copyTo(usage, *macro);
}

// ---- isStateEqual @ 00e804b0
// 原库依次比较 +0x98(16 字节) / +0xa8(12) / +0xb4(3) / +0xb8(12), 全等即相等.
// ---- isStateEqual_2 @ 0x00e804b0
bool ShaderContext::isStateEqual(Ogre::ShaderContext& other)
{
  const unsigned char* a = reinterpret_cast<const unsigned char*>(this);
  const unsigned char* b = reinterpret_cast<const unsigned char*>(&other);
  if (std::memcmp(a + 0x98, b + 0x98, 0x10) != 0) {
    return false;
  }
  if (std::memcmp(a + 0xa8, b + 0xa8, 0x0c) != 0) {
    return false;
  }
  if (std::memcmp(a + 0xb4, b + 0xb4, 3) != 0) {
    return false;
  }
  return std::memcmp(a + 0xb8, b + 0xb8, 0x0c) == 0;
}

namespace {

// 原库 Matrix4::operator* 是头文件内联展开(无独立符号), 行主序 16 元素逐元素
// ((a0*b0 + a1*b1) + a2*b2) + a3*b3; 构建带 -ffp-contract=off, 每次乘/加各自单精度舍入,
// 这里用同序表达式即可逐位一致.
Ogre::Matrix4 MulMatrix4(Ogre::Matrix4 const& a, Ogre::Matrix4 const& b)
{
  const float* p = reinterpret_cast<float const*>(&a);
  const float* q = reinterpret_cast<float const*>(&b);
  Ogre::Matrix4 out;
  float* o = reinterpret_cast<float*>(&out);
  for (int i = 0; i < 4; i++) {
    for (int j = 0; j < 4; j++) {
      o[i * 4 + j] = ((p[i * 4 + 0] * q[0 * 4 + j] + p[i * 4 + 1] * q[1 * 4 + j]) +
                      p[i * 4 + 2] * q[2 * 4 + j]) +
                     p[i * 4 + 3] * q[3 * 4 + j];
    }
  }
  return out;
}

inline unsigned char const* EnvBytes(Ogre::ShaderEnvData const& env)
{
  return reinterpret_cast<unsigned char const*>(&env);
}

inline Ogre::Matrix4 const& EnvMatrix(Ogre::ShaderEnvData const& env, unsigned int off)
{
  return *reinterpret_cast<Ogre::Matrix4 const*>(EnvBytes(env) + off);
}

// ShaderParamType 原库取值按"拷贝的 4 字节个数"区分: 0 = 1 个, 2 = 3 个, 3 = 4 个, 7 = 16 个.
const Ogre::ShaderParamType kParam1 = static_cast<Ogre::ShaderParamType>(0);
const Ogre::ShaderParamType kParam3 = static_cast<Ogre::ShaderParamType>(2);
const Ogre::ShaderParamType kParam4 = static_cast<Ogre::ShaderParamType>(3);
const Ogre::ShaderParamType kParamM4 = static_cast<Ogre::ShaderParamType>(7);

}  // namespace

// ---- handleEnvParam @ 00e7f5a0 (3002 字节)
// 原库先构造两张栈上 Matrix4(sp+0x18 记作 value, sp+0x58 记作 tmp), 再按 usage 0..0x21 走
// __gnu_thumb1_case_uhi 的 34 路跳转表. 表基址 0xe7f5d4(= 0xe7f5d0 处 bl 的返回地址),
// 每项 2 字节半字, target = 基址 + 2 * 表项(与 FBSave::VerifyContainerUnion 的 54 路同口径).
// 逐支 target: 0:00e80146 1:00e7fcb2 2:00e7f820 3:00e7f7d8 4:00e7f7c2 5:00e7f7a4 6:00e7f786
//   7:00e7f632 8:00e7f772 9:00e7f75e 10:00e7f74a 11:00e7f734 12:00e7f70a 13:00e7f6f6
//   14:00e7f6dc 15:00e7f6ca 16:00e7f6b4 17:00e7f6a2 18:00e7f690 19..28:00e7f632
//   29:00e7f618 30:00e7f67c 31:00e7f668 32:00e7f654 33:00e7f640.
// 每个分支把 ShaderEnvData 内偏移、对象内偏移或本函数算出的临时矩阵/向量交给
// addValueParam(usage, 值指针, 参数类型, 1) / addTextureParam(usage, 纹理, 0).
// 参数类型(原库按拷贝字节数): 0 = 1 个 4 字节, 2 = 3 个, 3 = 4 个, 7 = 16 个(4x4).
// 返回值口径: 有调用时 r0 就是被调的返回值(池内参数索引); 无调用时原库 r0 仍停在 usage;
// usage > 0x21 时原库 r0 是栈地址残值, 不可复现, 这里取 0.
// ---- handleEnvParam_2 @ 0x00e7f5a0
int ShaderContext::handleEnvParam(Ogre::ShaderParamUsage usage, Ogre::ShaderEnvData const& env,
                                  Ogre::Matrix4 const* matrix)
{
  Ogre::Matrix4 value;
  Ogre::Matrix4 tmp;
  const unsigned int u = static_cast<unsigned int>(usage);
  if (u > 0x21u) {
    return 0;
  }
  switch (u) {
    case 0:  // 0x00e80146: 第三实参矩阵原样送出
      return addValueParam(usage, matrix, kParamM4, 1);
    case 1:  // 0x00e7fcb2: (*matrix) * (env + 0x358)
      value = MulMatrix4(*matrix, EnvMatrix(env, 0x358));
      return addValueParam(usage, &value, kParamM4, 1);
    case 2:  // 0x00e7f820: (*matrix) * (env + 0x3d8)
      value = MulMatrix4(*matrix, EnvMatrix(env, 0x3d8));
      return addValueParam(usage, &value, kParamM4, 1);
    case 3: {  // 0x00e7f7d8: 对象环境色 + (env + 0x38), 四分量
      float color[4];
      const float* envColor = reinterpret_cast<float const*>(EnvBytes(env) + 0x38);
      for (int i = 0; i < 4; i++) {
        color[i] = mEnvColor[i] + envColor[i];
      }
      return addValueParam(usage, color, kParam4, 1);
    }
    case 4:  // 0x00e7f7c2: env + 0x398
      return addValueParam(usage, &EnvMatrix(env, 0x398), kParamM4, 1);
    case 5:  // 0x00e7f7a4: env 首字节 bit0
      if ((EnvBytes(env)[0] & 1u) != 0u) {
        return addValueParam(usage, EnvBytes(env) + 0x08, kParam4, 1);
      }
      break;
    case 6:  // 0x00e7f786: env 首字节 bit2
      if (((EnvBytes(env)[0] >> 2) & 1u) != 0u) {
        return addValueParam(usage, EnvBytes(env) + 0x28, kParam4, 1);
      }
      break;
    case 8:  // 0x00e7f772: env + 0x48
      return addValueParam(usage, EnvBytes(env) + 0x48, kParam4, 1);
    case 9:  // 0x00e7f75e: env + 0x58
      return addValueParam(usage, EnvBytes(env) + 0x58, kParam4, 1);
    case 10:  // 0x00e7f74a: env + 0x68
      return addValueParam(usage, EnvBytes(env) + 0x68, kParam4, 1);
    case 11:  // 0x00e7f734: env + 0x418, 三分量
      return addValueParam(usage, EnvBytes(env) + 0x418, kParam3, 1);
    case 12: {  // 0x00e7f70a: (*matrix).inverse(tmp) 后按齐次坐标变换 env + 0x418 的三分量
      matrix->inverse(tmp);
      Ogre::Vector3 out;
      tmp.apply4x4(out, *reinterpret_cast<Ogre::Vector3 const*>(EnvBytes(env) + 0x418));
      return addValueParam(usage, &out, kParam3, 1);
    }
    case 13:  // 0x00e7f6f6: env + 0x424
      return addValueParam(usage, EnvBytes(env) + 0x424, kParam4, 1);
    case 14:  // 0x00e7f6dc: env + 0x78 非空时送 env + 0x94
      if (*reinterpret_cast<unsigned int const*>(EnvBytes(env) + 0x78) != 0u) {
        return addValueParam(usage, &EnvMatrix(env, 0x94), kParamM4, 1);
      }
      break;
    case 15: {  // 0x00e7f6ca: env + 0x78 是 4 字节纹理指针槽
      Ogre::Texture* texture = reinterpret_cast<Ogre::Texture*>(
          static_cast<uintptr_t>(*reinterpret_cast<unsigned int const*>(EnvBytes(env) + 0x78)));
      if (texture != 0) {
        return addTextureParam(usage, texture, 0);
      }
      break;
    }
    case 16:  // 0x00e7f6b4: env + 0x154, 单个 4 字节
      return addValueParam(usage, EnvBytes(env) + 0x154, kParam1, 1);
    case 17:  // 0x00e7f6a2: 池指针槽(+0x10)指向的对象, 单个 4 字节
      return addValueParam(usage, Ogre::RenderSlot::Get(this, 0x10, mPoolSlot), kParam1, 1);
    case 18: {  // 0x00e7f690: env + 0x7c 是 4 字节纹理指针槽
      Ogre::Texture* texture = reinterpret_cast<Ogre::Texture*>(
          static_cast<uintptr_t>(*reinterpret_cast<unsigned int const*>(EnvBytes(env) + 0x7c)));
      if (texture != 0) {
        return addTextureParam(usage, texture, 0);
      }
      break;
    }
    case 29:  // 0x00e7f618: env 首字节 bit0 时送 env + 0x18
      if ((EnvBytes(env)[0] & 1u) != 0u) {
        return addValueParam(usage, EnvBytes(env) + 0x18, kParam4, 1);
      }
      break;
    case 30:  // 0x00e7f67c: env + 0x48c, 四分量
      return addValueParam(usage, EnvBytes(env) + 0x48c, kParam4, 1);
    case 31:  // 0x00e7f668: env + 0x49c, 四分量
      return addValueParam(usage, EnvBytes(env) + 0x49c, kParam4, 1);
    case 32:  // 0x00e7f654: this + 0x48
      return addValueParam(usage, &mUnk48[0], kParam4, 1);
    case 33:  // 0x00e7f640: this + 0x58, 三分量
      return addValueParam(usage, &mUnk48[0x10], kParam3, 1);
    case 7:   // 0x00e7f632: 空分支
    case 19:
    case 20:
    case 21:
    case 22:
    case 23:
    case 24:
    case 25:
    case 26:
    case 27:
    case 28:
    default:
      break;
  }
  return static_cast<int>(u);
}

// ---- GetBlendMode @ 00e80504
Ogre::BlendMode* ShaderContext::GetBlendMode()
{
  return &mBlendMode;
}

// ---- GetGfxRasterState @ 00e80508
Ogre::GfxRasterState* ShaderContext::GetGfxRasterState()
{
  return reinterpret_cast<Ogre::GfxRasterState*>(mRasterState);
}

// ---- GetGfxDepthState @ 00e8050c
Ogre::GfxDepthState* ShaderContext::GetGfxDepthState()
{
  return reinterpret_cast<Ogre::GfxDepthState*>(mDepthState);
}

// ---- GetGfxStencilState @ 00e80510
Ogre::GfxStencilState* ShaderContext::GetGfxStencilState()
{
  return reinterpret_cast<Ogre::GfxStencilState*>(mStencilState);
}

}  // namespace Ogre

static_assert(sizeof(Ogre::ShaderContext) == 200, "host layout must stay 32-bit faithful");
static_assert(sizeof(Ogre::Ogre_ShaderContext_layout32) == 200, "sizeof mismatch after layout fix");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mVertexBufferSlot) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mIndexBufferSlot) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mTemplateSlot) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mTechSlot) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mPoolSlot) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mSortDistance) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mSortKey) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mVertexDecl) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mPrimType) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mPrimCount) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mIndexStart) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mVertexBase) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mVertexCount) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mParamId) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mEnvColor) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mUnk48) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mRenderUsage) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mUnk68) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mValueParamCount) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mValueParamFirst) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mTextureParamFirst) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mTextureParamCount) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mUnk7c) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mMacroSlot) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mMacroReserved) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mBlendMode) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mRasterState) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mDepthState) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mStencilState) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ShaderContext_layout32, mUnkC4) == 196, "offset mismatch");
