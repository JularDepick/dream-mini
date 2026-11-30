// class: Ogre::RenderableObject
// RTTI chain: Ogre::RenderableObject -> Ogre::MovableObject -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__RenderableObject.c (0x0074cc80..0x00e986bc).
// 原库 32 位布局: MovableObject(0xe0) + DebugObject 二级基类子对象(+0xe0, 虚指针)
//   +0x104 层级(RenderLayer)  +0x10c 渲染用途位集  +0x110 可选中字节
// 二级基类证见 _ZTVN4Ogre16RenderableObjectE +0x7c 起的 offset_to_top=-224 与
// _ZThn224 thunk; 重建不引入真实二级基类(game/DebugObject.h 在范围外且其虚表
// 与原库不一致), 用 void* 锚点占位并注释 64 位覆盖风险.
#ifndef CODEGEN_OGRE_RENDERABLEOBJECT_H
#define CODEGEN_OGRE_RENDERABLEOBJECT_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_MovableObject.h"

namespace Ogre {

class RenderableObject : public Ogre::MovableObject
{
public:
  RenderableObject();
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x007843b0
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 原库未覆盖
  virtual ~RenderableObject();  // vt[5..6] 原库未覆盖
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void enableUVMask(bool, bool);  // vt[8] orig 0x007843bc
  virtual void setLiuGuangTexture(Ogre::TextureData*);  // vt[9] orig 0x007843c0
  virtual void setLiuGuangTexture(char const*);  // vt[10] orig 0x007843c4
  virtual void update(unsigned int);  // vt[11] 原库未覆盖
  virtual void resetUpdate(bool, unsigned int);  // vt[12] 原库未覆盖
  virtual void attachToScene(Ogre::GameScene*, bool);  // vt[13] 原库未覆盖
  virtual void detachFromScene();  // vt[14] 原库未覆盖
  virtual void intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*);  // vt[15] 原库未覆盖
  virtual undefined4 getAnchorWorldMatrix(int);  // vt[16] 原库未覆盖
  virtual void invalidWorldCache();  // vt[17] 原库未覆盖
  virtual void updateWorldCache();  // vt[18] 原库未覆盖
  virtual void render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&) = 0;  // vt[19] __cxa_pure_virtual
  virtual void getMemStat(MemStat&);  // vt[20] orig 0x00e98690
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[21] orig 0x00e98660
  virtual void setCanSel(bool);  // vt[22] orig 0x00e98688
  virtual void setLayer(Ogre::RenderLayer);  // vt[23] orig 0x0074cc80
  virtual void BuildDecalMesh(Ogre::BoxBound const&, Ogre::Vector3*, unsigned short*, int, int, int&, int&);  // vt[24] orig 0x007843c8
  virtual void addRenderUsageBits(Ogre::RenderUsage);  // vt[25] orig 0x007843d4
  virtual void clearRenderUsageBits(Ogre::RenderUsage);  // vt[26] orig 0x007843e8
  virtual void getRenderPassRequired(Ogre::RenderPassDesc&);  // vt[27] orig 0x007843fc
  virtual void visitSceneRenderer(Ogre::SceneRenderer*);  // vt[28] orig 0x00784400
  virtual void setOverlay(int);  // vt[29] descendant 覆盖
  virtual void playMotion(char const*, bool, int, float);  // vt[30] descendant 覆盖
  virtual void printMemStat_vt31(_cg_ph_sFILE*);  // vt[31] orig 0x00e98674, DebugObject 分表 thunk
  // ---- non-virtual member functions ----
  unsigned char getCanSel();  // 0x00e986ac
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  void* mDebugVptr;              // 原库 +0xe0: DebugObject 二级基类虚指针锚点.
      // 32 位镜像存 ZTV 组 +0x84 处的 _ZThn224 分表; 64 位覆盖风险见类注释.
  unsigned char _pad_00e4[32];   // 原库 +0xe4..0x103
  unsigned int mLayer;           // 原库 +0x104, RenderLayer
  unsigned char _pad_0108[4];    // 原库 +0x108..0x10b
  unsigned int mRenderUsageBits; // 原库 +0x10c, 1 << usage 位集
  unsigned char mCanSel;         // 原库 +0x110
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_RenderableObject_layout32
{
  unsigned char _pad_0000[0xe0]; // MovableObject 主体 0x00..0xdf
  unsigned int mDebugVptr;       // 0xe0
  unsigned char _pad_00e4[32];
  unsigned int mLayer;           // 0x104
  unsigned char _pad_0108[4];
  unsigned int mRenderUsageBits; // 0x10c
  unsigned char mCanSel;         // 0x110
  unsigned char _pad_0111[3];    // 尾部对齐到原库 sizeof 0x114
};
#pragma pack(pop)
}

#endif
