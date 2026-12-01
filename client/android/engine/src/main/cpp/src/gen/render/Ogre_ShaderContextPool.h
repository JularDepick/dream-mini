// class: Ogre::ShaderContextPool
// RTTI chain: Ogre::ShaderContextPool
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/Ogre__ShaderContextPool.c 与
//       0x00e80974(newContext) / 0x00e80a08(newContext_2) / 0x00e808d0(向量扩容) /
//       0x00e80a48(构造) 的 32 位 ARM 反汇编.
// 原库 32 位布局 sizeof=0x8f4:
//   +0x804/+0x808/+0x80c 上下文向量 begin/end/cap(三字)  +0x810 上下文计数
//   +0x814/+0x818/+0x81c 队列向量 begin/end/cap(三字, startQueue 用)
//   +0x820 渲染目标类指针槽(present 读 isKindOf + vt[0x38])  +0x824 未识别
//   +0x834..+0x85c 本帧统计/常量块  +0x8c0/+0x8d0/+0x8e0/+0x8f0 参数表三段
// 上下文向量口径: 原库 0x804 三字是 std::vector<ShaderContext*> 的 4 字节镜像,
//   宿主用文件内单条侧表持有真实向量, 三槽按 render_ptr_slot 口径镜像地址
//   (与 Ogre_PostEffectMgr 的效果向量同口径).
// newContext 的向量扩容辅助 func_0x00e808d0 是 libstdc++ 的 _M_realloc_insert
//   (取新容量=size?2:1, 搬旧元素, 追加, 释放旧块), 重建侧直接复用 std::vector::push_back.
#ifndef CODEGEN_OGRE_SHADERCONTEXTPOOL_H
#define CODEGEN_OGRE_SHADERCONTEXTPOOL_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre {

class ShaderContext;
class ShaderEnvData;
class Material;
class VertexBuffer;
class IndexBuffer;

class ShaderContextPool
{
public:
  ShaderContextPool();
  ShaderContextPool(unsigned int);
  ~ShaderContextPool();
  // ---- non-virtual member functions ----
  bool LessThan(Ogre::ShaderContext const*, Ogre::ShaderContext const*);  // 0x00e7f08c
  // 返回参数索引: 原库 0x00e7f3d4 末尾 `return iVar12`, 调用点(ShaderContext::addTextureParam)
  // 把返回值写进 +0x74 首索引; 声明成 void 会丢掉这个索引.
  int addTextureParam(Ogre::ShaderParamUsage, Ogre::Texture*, int);  // 0x00e7f3d4
  int addValueParam(Ogre::ShaderParamUsage, void const*, Ogre::ShaderParamType, unsigned int);  // 0x00e7f0d8
  void applyShaderValueParam(unsigned int, Ogre::ShaderTechImpl*);  // 0x00e8015c
  void applyTextureParam(unsigned int, Ogre::ShaderTechImpl*);  // 0x00e80268
  void draw(Ogre::RenderTarget*, unsigned int);  // 0x00e81884
  void drawQueue(Ogre::ContextQueDesc const&, Ogre::RenderTarget*);  // 0x00e81610
  void drawQueue(int);  // 0x00e8186c
  void drawRange(Ogre::ShaderTechImpl*, unsigned int, unsigned int, int);  // 0x00e80364
  void drawWireframe(Ogre::ColourValue const&);  // 0x00e80544
  void endQueue();  // 0x00e8088c
  void getHardwareTexture(int, _cg_ns_Ogre_ShaderContextPool_HardwareTexObj&);  // 0x00e80198
  int getQueueSize();  // 0x00e808a4
  // ---- newContext: 返回 ShaderContext*, 不是 int ----
  // 反编译 0x00e80974 末尾 `return iVar1`, iVar1 = 池向量里取出的上下文指针,
  // 下一句就用它调 ShaderContext::setLayer; 0x00e80a08 同(先取 iVar1, 判空后
  // 写 +0x64/setIB/setVB/setMaterial 并 `return iVar1`).
  // 声明成 int 会在 64 位宿主上把 8 字节返回指针截断成 4 字节, 调用方拿到的地址
  // 高位丢失, 解引用即野指针. 故两个重载都按真实类型声明.
  Ogre::ShaderContext* newContext(Ogre::RenderLayer);  // 0x00e80974
  Ogre::ShaderContext* newContext(Ogre::RenderLayer, Ogre::RenderUsage, Ogre::ShaderEnvData const&, Ogre::Material*, unsigned long, Ogre::VertexBuffer*, Ogre::IndexBuffer*, Ogre::PrimitiveType, unsigned int);  // 0x00e80a08
  undefined4 present();  // 0x00e80514
  void reset();  // 0x00e805d8
  void startQueue(Ogre::ContextQueDesc const&);  // 0x00e80730
  // ---- 非原库方法: 上下文向量侧表 (见文件头口径) ----
  void* contextList(bool create);
  void syncContextMirror();
  unsigned int contextSize();
  Ogre::ShaderContext* contextAt(unsigned int index);
  void pushContext(Ogre::ShaderContext* ctx);  // 对应原库 func_0x00e808d0
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned char mUnk0000[2052];      // +0x000..0x803 上下文状态块, 本批不动
  unsigned int mContextBegin;        // +0x804 上下文向量 begin 镜像
  unsigned int mContextEnd;          // +0x808 上下文向量 end 镜像
  unsigned int mContextCap;          // +0x80c 上下文向量 capacity 镜像
  unsigned int mContextCount;        // +0x810 上下文计数
  unsigned char mUnk0814[12];        // +0x814..0x81f 队列向量三字
  unsigned int mUnk0820Slot;         // +0x820 指针槽(present 读取)
  unsigned int mUnk0824;             // +0x824
  unsigned char mUnk0828[12];        // +0x828..0x833
  unsigned int f0834_u32;  // certain
  unsigned int f0838_u32;  // certain
  unsigned int f083c_u32;  // certain
  unsigned int f0840_u32;  // certain
  unsigned int f0844_u32;  // certain
  unsigned int f0848_u32;  // certain
  unsigned int f084c_u32;  // certain
  unsigned int f0850_u32;  // certain
  unsigned int f0854_u32;  // certain
  unsigned int f0858_u32;  // certain
  unsigned int f085c_u32;  // certain
  unsigned char mUnk0860[96];
  unsigned int f08c0_u32;  // certain
  unsigned char mUnk08c4[12];
  unsigned int f08d0_ptr;  // certain
  unsigned char mUnk08d4[12];
  unsigned int f08e0_u32;  // certain
  unsigned char mUnk08e4[12];
  unsigned int f08f0_u32;  // certain
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct Ogre_ShaderContextPool_layout32
{
  unsigned char mUnk0000[2052];
  unsigned int mContextBegin;
  unsigned int mContextEnd;
  unsigned int mContextCap;
  unsigned int mContextCount;
  unsigned char mUnk0814[12];
  unsigned int mUnk0820Slot;
  unsigned int mUnk0824;
  unsigned char mUnk0828[12];
  unsigned int f0834_u32;
  unsigned int f0838_u32;
  unsigned int f083c_u32;
  unsigned int f0840_u32;
  unsigned int f0844_u32;
  unsigned int f0848_u32;
  unsigned int f084c_u32;
  unsigned int f0850_u32;
  unsigned int f0854_u32;
  unsigned int f0858_u32;
  unsigned int f085c_u32;
  unsigned char mUnk0860[96];
  unsigned int f08c0_u32;
  unsigned char mUnk08c4[12];
  unsigned int f08d0_ptr;
  unsigned char mUnk08d4[12];
  unsigned int f08e0_u32;
  unsigned char mUnk08e4[12];
  unsigned int f08f0_u32;
};
#pragma pack(pop)
}

// 宿主布局: 全部成员是 4 字节整型/字节数组, 与 32 位完全同形.
static_assert(sizeof(Ogre::ShaderContextPool) == 2292, "host layout must stay 32-bit faithful");

#endif
