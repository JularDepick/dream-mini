// class: Ogre::Billboard
// RTTI chain: Ogre::Billboard -> Ogre::RenderableObject -> Ogre::MovableObject -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__Billboard.c (0x00e90be0..0x00e91934),
//       字面量已解析: 100.0f/173.2046f(包围缓存), 1000.0f 帧率, 50.0f(update 钳制).
// 原库 32 位布局 sizeof=0x1c4:
//   +0xe0 DebugObject 二级基类虚指针锚点  +0xf8/+0xf9 字节  +0xfc/+0x100 未用
//   +0x104 动画类型(构造2)  +0x10c 混合模式(构造3)  +0x114 BillboardData*
//   +0x118 帧序号  +0x11c 时长ms  +0x128 四角参数  +0x140 材质  +0x144 矩阵
//   +0x184 主 UV 四角(8字)  +0x1a4 第二层 UV 四角(8字)
#ifndef CODEGEN_OGRE_BILLBOARD_H
#define CODEGEN_OGRE_BILLBOARD_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_RenderableObject.h"

namespace Ogre {

class BillboardData;

class Billboard : public Ogre::RenderableObject
{
public:
  Billboard();
  Billboard(Ogre::BillboardData*);
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00e90be0
  virtual void release();  // vt[1] 原库未覆盖
  virtual void addRef();  // vt[2] 原库未覆盖
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 原库未覆盖
  virtual ~Billboard();  // vt[5..6] orig 0x00e90c14
  virtual void deleteThis();  // vt[7] 原库未覆盖
  virtual void enableUVMask(bool, bool);  // vt[8] 原库未覆盖
  virtual void setLiuGuangTexture(Ogre::TextureData*);  // vt[9] 原库未覆盖
  virtual void setLiuGuangTexture(char const*);  // vt[10] 原库未覆盖
  virtual void update(unsigned int);  // vt[11] orig 0x00e9133c
  virtual void resetUpdate(bool, unsigned int);  // vt[12] orig 0x00e90c04
  virtual void attachToScene(Ogre::GameScene*, bool);  // vt[13] 原库未覆盖
  virtual void detachFromScene();  // vt[14] 原库未覆盖
  virtual void intersectRay(Ogre::IntersectType, Ogre::Ray const&, float*);  // vt[15] 原库未覆盖
  virtual undefined4 getAnchorWorldMatrix(int);  // vt[16] 原库未覆盖
  virtual void invalidWorldCache();  // vt[17] 原库未覆盖
  virtual void updateWorldCache();  // vt[18] 原库未覆盖
  virtual void render(Ogre::SceneRenderer*, Ogre::ShaderEnvData const&);  // vt[19] orig 0x00e91934
  virtual void getMemStat(MemStat&);  // vt[20] 原库未覆盖
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[21] 原库未覆盖
  virtual void setCanSel(bool);  // vt[22] 原库未覆盖
  virtual void setLayer(Ogre::RenderLayer);  // vt[23] 原库未覆盖
  virtual void BuildDecalMesh(Ogre::BoxBound const&, Ogre::Vector3*, unsigned short*, int, int, int&, int&);  // vt[24] 原库未覆盖
  virtual void addRenderUsageBits(Ogre::RenderUsage);  // vt[25] 原库未覆盖
  virtual void clearRenderUsageBits(Ogre::RenderUsage);  // vt[26] 原库未覆盖
  virtual void getRenderPassRequired(Ogre::RenderPassDesc&);  // vt[27] orig 0x00e90bec
  virtual void visitSceneRenderer(Ogre::SceneRenderer*);  // vt[28] 原库未覆盖
  virtual void setOverlay(int);  // vt[29] descendant 覆盖
  virtual void playMotion(char const*, bool, int, float);  // vt[30] descendant 覆盖
  virtual void printMemStat_vt31(_cg_ph_sFILE*);  // vt[31] DebugObject 分表 thunk
  // ---- non-virtual member functions ----
  undefined4 newObject();  // 0x00e90ea8
  void updateBillboard2(unsigned int);  // 0x00e90ec8
  void fillBillboardVert2(Ogre::BillboardVerts*, unsigned short*);  // 0x00e913fc
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  void* mDebugVptr;                 // 原库 +0xe0: DebugObject 二级基类虚指针锚点(64 位覆盖风险见 RenderableObject 注释)
  unsigned char _pad_00e4[20];      // 原库 +0xe4..0xf7
  unsigned char mUnkF8;             // 原库 +0xf8
  unsigned char mUnkF9;             // 原库 +0xf9
  unsigned char _pad_00fa[2];       // 原库 +0xfa..0xfb
  unsigned int mUnkFC;              // 原库 +0xfc
  unsigned int mUnk100;             // 原库 +0x100
  unsigned int mAnimType;           // 原库 +0x104, 构造 2
  unsigned int mUnk108;             // 原库 +0x108
  unsigned int mBlendMode;          // 原库 +0x10c, 构造 3, 数据 0xa4 字节置位时改 0x20
  unsigned char mUnk110;            // 原库 +0x110
  unsigned char mUnk111;            // 原库 +0x111
  unsigned char _pad_0112[2];       // 原库 +0x112..0x113
  Ogre::BillboardData* mpBillboardData;  // 原库 +0x114, 引用计数对象, 析构 release
  unsigned int mFrame;              // 原库 +0x118, 帧序号(毫秒)
  unsigned int mDurationMs;         // 原库 +0x11c, 数据尺寸推得的时长
  unsigned char _pad_0120[8];       // 原库 +0x120..0x127
  float mCorners[4];                // 原库 +0x128..0x137, 构造 1.0f x4
  unsigned char _pad_0138[8];       // 原库 +0x138..0x13f
  Ogre::Material* mpMaterial;       // 原库 +0x140, CreateParticleMaterial 产物, 析构 release
  Ogre::Matrix4 mMatrix;            // 原库 +0x144
  float mUV[8];                     // 原库 +0x184..0x1a3, updateBillboard2 主 UV 四角
  float mUV2[8];                    // 原库 +0x1a4..0x1c3, 第二层 UV 四角
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_Billboard_layout32
{
  unsigned char _pad_0000[0xe0];      // MovableObject 主体
  unsigned int mDebugVptr;            // 0xe0
  unsigned char _pad_00e4[20];
  unsigned char mUnkF8;
  unsigned char mUnkF9;
  unsigned char _pad_00fa[2];
  unsigned int mUnkFC;                // 0xfc
  unsigned int mUnk100;               // 0x100
  unsigned int mAnimType;             // 0x104
  unsigned int mUnk108;               // 0x108
  unsigned int mBlendMode;            // 0x10c
  unsigned char mUnk110;              // 0x110
  unsigned char mUnk111;              // 0x111
  unsigned char _pad_0112[2];
  unsigned int mpBillboardData;       // 0x114
  unsigned int mFrame;                // 0x118
  unsigned int mDurationMs;           // 0x11c
  unsigned char _pad_0120[8];
  unsigned int mCorners[4];           // 0x128
  unsigned char _pad_0138[8];
  unsigned int mpMaterial;            // 0x140
  unsigned int mMatrix[16];           // 0x144
  unsigned int mUV[8];                // 0x184
  unsigned int mUV2[8];               // 0x1a4
};
#pragma pack(pop)
}

#endif
