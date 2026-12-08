// class: Ogre::ShaderContext
// RTTI chain: Ogre::ShaderContext
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__ShaderContext.c 与
//       0x00e7ee94..0x00e80514 的 32 位 ARM 反汇编逐函数核对
//       (本批的逐条反汇编快照见 temp/shader-fix/sc.asm).
// 原库 32 位布局 sizeof=0xc8(200):
//   +0x00 VB 槽  +0x04 IB 槽  +0x08 材质模板槽  +0x0c 着色技术槽  +0x10 池槽
//   +0x14 排序距离(浮点)  +0x18 排序键(layer<<24 | afterSort<<8 | transparent<<16)
//   +0x1c 顶点声明  +0x20 图元类型  +0x24 图元数  +0x28 起始索引
//   +0x2c 引用的顶点基址  +0x30 引用的顶点数  +0x34 材质参数号
//   +0x38 环境色四分量(构造置 1.0f)  +0x64 渲染用途
//   +0x68 四字节清零  +0x6c 数值参数个数  +0x70 数值参数首索引
//   +0x74 纹理参数首索引  +0x78 纹理参数个数  +0x7c 未识别
//   +0x80 ContextMacro 子对象(24 字节)  +0x98 BlendMode(16)  +0xa8 光栅状态(12)
//   +0xb4 深度状态(3+1 未写)  +0xb8 模板状态(12)  +0xc4 尾部(仅 memset 覆盖)
// sizeof 三条证据: 构造 0x00e7eee4 结束前调 reset, reset 0x00e7eea4 做
//   memset(this,0,0xc8); pool 的 newContext 0x00e80974 用 operator new(0xc8).
//   早期 struct-extract 给出的 196 是"最后一个被写入的字节 +1", 少算尾部 4 字节.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
// +0x80 的 ContextMacro 子对象: 原库 24 字节内嵌(首字是它自己的 vptr), 宿主
//   ContextMacro 的 vptr 是 8 字节, 内嵌会把 +0x98 之后的偏移整体推后, 故对象体保留
//   4 字节指针槽 + 20 字节保留区, 真实 ContextMacro 登记在文件内单条侧表
//   (与 Ogre_PostEffectMgr 的效果向量同口径). reset 会把整块清零, 侧表项随之失效重建.
#ifndef CODEGEN_OGRE_SHADERCONTEXT_H
#define CODEGEN_OGRE_SHADERCONTEXT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_BlendMode.h"

namespace Ogre {

class ShaderContextPool;
class ContextMacro;
class VertexBuffer;
class IndexBuffer;
class Material;
class MaterialTemplateObj;
class ShaderTechImpl;
class SceneRenderer;
class RenderableObject;
class ShaderEnvData;
class ShaderMacroKey;
class GfxRasterState;
class GfxDepthState;
class GfxStencilState;
class RenderSystem;

class ShaderContext
{
public:
  // 原库只有 ShaderContext(ShaderContextPool*) 一个构造(_ZN4Ogre13ShaderContextC1EPNS_17ShaderContextPoolE).
  ShaderContext(Ogre::ShaderContextPool* pool);
  ~ShaderContext();
  // ---- non-virtual member functions ----
  // 四个状态取用口在原库都是 4 字节的 "adds r0,r0,#imm; bx lr", 返回 this+imm 的地址,
  // 声明成 int 会在 64 位宿主把地址截断, 故按真实目标类型声明(指向不完整类型即可).
  Ogre::BlendMode* GetBlendMode();  // 0x00e80504 (this+0x98)
  Ogre::GfxRasterState* GetGfxRasterState();  // 0x00e80508 (this+0xa8)
  Ogre::GfxDepthState* GetGfxDepthState();  // 0x00e8050c (this+0xb4)
  Ogre::GfxStencilState* GetGfxStencilState();  // 0x00e80510 (this+0xb8)
  // 两个登记口在原库都把 pool 调用返回的"池内参数索引"留在 r0(0x00e7f58c / 0x00e7f3bc),
  // 调用方 ShaderContext::handleEnvParam 的返回值就是它, 故返回类型是 int 而不是 void.
  int addTextureParam(Ogre::ShaderParamUsage, Ogre::Texture*, int);  // 0x00e7f580
  int addValueParam(Ogre::ShaderParamUsage, void const*, Ogre::ShaderParamType, unsigned int);  // 0x00e7f3ac
  void applyShaderParam(int);  // 0x00e801d0
  void draw(Ogre::ShaderTechImpl*);  // 0x00e802ac
  Ogre::ContextMacro* getContextMacro();  // 0x00e803ec (this+0x80)
  int handleEnvParam(Ogre::ShaderParamUsage, Ogre::ShaderEnvData const&, Ogre::Matrix4 const*);  // 0x00e7f5a0
  bool isStateEqual(Ogre::ShaderContext&);  // 0x00e804b0
  ushort isTransparent();  // 0x00e7f084
  void prepareDraw(Ogre::RenderUsage);  // 0x00e803f0
  void reset(Ogre::ShaderContextPool*);  // 0x00e7eea4
  void setAfterSortId(unsigned char);  // 0x00e7ef88
  void setIB(Ogre::IndexBuffer*);  // 0x00e7efbc
  void setInstanceEnvData(Ogre::SceneRenderer*, Ogre::RenderableObject*, Ogre::ShaderEnvData const&, Ogre::Matrix4 const*);  // 0x00e80410
  void setLayer(Ogre::RenderLayer);  // 0x00e7ef78
  void setMaterial(Ogre::Material*);  // 0x00e7f024
  void setShaderMacroKey(Ogre::RenderUsage, Ogre::ShaderMacroKey&);  // 0x00e804a0
  void setTransparent(bool);  // 0x00e7efb0
  void setTransparentFlags(unsigned char);  // 0x00e7ef9c
  void setVB(Ogre::VertexBuffer*);  // 0x00e7eff8
  // ---- 非原库方法: +0x80 ContextMacro 子对象侧表(create 为假时只查不建) ----
  Ogre::ContextMacro* macroView(bool create);
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned int mVertexBufferSlot;   // +0x00 VertexBuffer* 指针槽
  unsigned int mIndexBufferSlot;    // +0x04 IndexBuffer* 指针槽
  unsigned int mTemplateSlot;       // +0x08 MaterialTemplateObj* 指针槽
  unsigned int mTechSlot;           // +0x0c ShaderTechImpl* 指针槽
  unsigned int mPoolSlot;           // +0x10 ShaderContextPool* 指针槽
  float mSortDistance;              // +0x14 排序距离
  unsigned int mSortKey;            // +0x18 layer<<24 | afterSort<<8 | transparent<<16
  unsigned int mVertexDecl;         // +0x1c 顶点声明
  unsigned int mPrimType;           // +0x20 图元类型
  unsigned int mPrimCount;          // +0x24 图元数
  unsigned int mIndexStart;         // +0x28 起始索引
  unsigned int mVertexBase;         // +0x2c 引用的顶点基址(来自 IB+0x14)
  unsigned int mVertexCount;        // +0x30 引用的顶点数(来自 IB+0x18)
  unsigned int mParamId;            // +0x34 材质参数号
  float mEnvColor[4];               // +0x38..0x47 环境色四分量
  unsigned char mUnk48[28];         // +0x48..0x63
  unsigned int mRenderUsage;        // +0x64 渲染用途
  unsigned char mUnk68[4];          // +0x68..0x6b reset 单独清零
  unsigned int mValueParamCount;    // +0x6c 数值参数个数
  unsigned int mValueParamFirst;    // +0x70 数值参数首索引
  unsigned int mTextureParamFirst;  // +0x74 纹理参数首索引
  unsigned int mTextureParamCount;  // +0x78 纹理参数个数
  unsigned int mUnk7c;              // +0x7c
  unsigned int mMacroSlot;          // +0x80 ContextMacro 子对象指针槽(见文件头口径)
  unsigned char mMacroReserved[20]; // +0x84..0x97 原库 ContextMacro 其余 20 字节
  Ogre::BlendMode mBlendMode;       // +0x98 混合状态(16 字节)
  unsigned int mRasterState[3];     // +0xa8..0xb3 光栅状态
  unsigned char mDepthState[4];     // +0xb4..0xb7 深度状态(第 4 字节原库从不写)
  unsigned char mStencilState[12];  // +0xb8..0xc3 模板状态
  unsigned int mUnkC4;              // +0xc4..0xc7 仅被 memset 覆盖
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct Ogre_ShaderContext_layout32
{
  unsigned int mVertexBufferSlot;
  unsigned int mIndexBufferSlot;
  unsigned int mTemplateSlot;
  unsigned int mTechSlot;
  unsigned int mPoolSlot;
  float mSortDistance;
  unsigned int mSortKey;
  unsigned int mVertexDecl;
  unsigned int mPrimType;
  unsigned int mPrimCount;
  unsigned int mIndexStart;
  unsigned int mVertexBase;
  unsigned int mVertexCount;
  unsigned int mParamId;
  float mEnvColor[4];
  unsigned char mUnk48[28];
  unsigned int mRenderUsage;
  unsigned char mUnk68[4];
  unsigned int mValueParamCount;
  unsigned int mValueParamFirst;
  unsigned int mTextureParamFirst;
  unsigned int mTextureParamCount;
  unsigned int mUnk7c;
  unsigned int mMacroSlot;
  unsigned char mMacroReserved[20];
  Ogre::BlendMode mBlendMode;
  unsigned int mRasterState[3];
  unsigned char mDepthState[4];
  unsigned char mStencilState[12];
  unsigned int mUnkC4;
};
#pragma pack(pop)
}

// 宿主布局: 全部成员是 4 字节整型/字节/只含定宽成员的 BlendMode, 与 32 位完全同形.
static_assert(sizeof(Ogre::ShaderContext) == 200, "host layout must stay 32-bit faithful");
static_assert(sizeof(Ogre::Ogre_ShaderContext_layout32) == 200, "sizeof mismatch after layout fix");

// ---- 非原库接线点: draw 用的全局渲染系统单例 ----
// 原库 draw 0x00e802d6 经 GOT 取一个全局指针再解引用得到 RenderSystem, 该全局符号尚未定位,
// 这里用文件内静态槽承接, 由渲染系统初始化方调用本组函数接线.
namespace Ogre {
void ShaderContextSetRenderSystem(Ogre::RenderSystem* rs);
Ogre::RenderSystem* ShaderContextRenderSystem();
}

#endif
