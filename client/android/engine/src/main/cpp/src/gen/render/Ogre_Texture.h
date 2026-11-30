// class: Ogre::Texture
// RTTI chain: Ogre::Texture -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__Texture.c (0x00e7c128..0x00e7c1d8),
//       构造/析构逐条用 capstone 反汇编核对.
// 原库 32 位布局 sizeof=0x18:
//   +0x00 vptr(Resource)  +0x04 引用计数  +0x08 名称  +0x0c 标志字节
//   +0x10 引用计数2  +0x14 DebugObject 二级基类子对象虚指针(vtable 组 +0x54 处的
//        _ZThn20 分表, 证见 _ZTVN4Ogre7TextureE +0x4c 起的 offset_to_top=-20).
// 布局以 temp/trials/struct-extract 为准.
#ifndef CODEGEN_OGRE_TEXTURE_H
#define CODEGEN_OGRE_TEXTURE_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_Resource.h"

namespace Ogre {

class Texture : public Ogre::Resource
{
public:
  Texture();
  // ---- virtual functions, in vtable slot order ----
  virtual undefined4 getRTTI();  // vt[0] orig 0x00e7c128
  virtual void release();  // vt[1] 原库未覆盖, 转发 Resource
  virtual void addRef();  // vt[2] 原库未覆盖, 转发 Resource
  virtual undefined4 getRefCount();  // vt[3] 原库未覆盖, 转发 Resource
  virtual void _serialize(Ogre::Archive&, int);  // vt[4] 原库未覆盖, 转发 Resource
  virtual ~Texture();  // vt[5..6] orig 0x00e7c18c
  virtual void deleteThis();  // vt[7] 原库未覆盖, 转发 Resource
  virtual void getDesc(Ogre::TextureDesc&) = 0;  // vt[8] __cxa_pure_virtual
  virtual int getHardwareTexture() = 0;  // vt[9] __cxa_pure_virtual
  virtual undefined4 lock(unsigned int, unsigned int, bool, Ogre::LockResult&) = 0;  // vt[10] __cxa_pure_virtual
  virtual void unlock(unsigned int, unsigned int) = 0;  // vt[11] __cxa_pure_virtual
  virtual undefined4 getAlphaTexture();  // vt[12] orig 0x00e7c134
  virtual void getMemStat(MemStat&) = 0;  // vt[13] __cxa_pure_virtual
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[14] orig 0x00e7c140
  virtual void UpdateSelf(float);  // vt[15] orig 0x00e7c138
  virtual undefined4 isLoaded();  // vt[16] orig 0x00e7c13c
  virtual void genMipmaps(int, int, int);  // vt[17] descendant 覆盖
  virtual void convertToBit16(int);  // vt[18] descendant 覆盖
  virtual void printMemStat_vt19(_cg_ph_sFILE*);  // vt[19] orig 0x00e7c154, DebugObject 分表 thunk
  // ---- static data members ----
  static unsigned int m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  // 原库 +0x10 由 Resource::f0010_u32 承担, 这里不再重复声明.
  void* mDebugVptr;                  // 原库 +0x14: DebugObject 二级基类子对象虚指针.
      // 32 位镜像存 ZTV+0x54; 64 位重建不引入真实二级基类(game/DebugObject.h 在
      // 本目录范围之外), 用 void* 锚点占位并加注释说明 64 位覆盖风险:
      // 若上层把 this+0x14 当 DebugObject* 用, 此处不是可分发的虚表.
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_Texture_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int refCount;        // 0x04
  unsigned int name;            // 0x08 FixedString
  unsigned char flag0c;         // 0x0c
  unsigned char _pad_000d[3];
  unsigned int mUnk10;
  unsigned int mDebugVptr;      // 0x14
};
#pragma pack(pop)
}

#endif
