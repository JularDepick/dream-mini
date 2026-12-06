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
  // vt[1][2][3][4][7] 原库 _ZTV 指向基类实现, 本类不覆盖 (逐槽证据: temp/ovrbatch/REPORT.md)
  virtual Ogre::RuntimeClass const* getRTTI() const;  // vt[0] orig 0x00e7c128
  virtual ~Texture();  // vt[5..6] orig 0x00e7c18c
  virtual void getDesc(Ogre::TextureDesc&) = 0;  // vt[8] __cxa_pure_virtual
  virtual int getHardwareTexture() = 0;  // vt[9] __cxa_pure_virtual
  virtual undefined4 lock(unsigned int, unsigned int, bool, Ogre::LockResult&) = 0;  // vt[10] __cxa_pure_virtual
  virtual void unlock(unsigned int, unsigned int) = 0;  // vt[11] __cxa_pure_virtual
  virtual undefined4 getAlphaTexture();  // vt[12] orig 0x00e7c134
  virtual void getMemStat(MemStat&) = 0;  // vt[13] __cxa_pure_virtual
  virtual void printMemStat(_cg_ph_sFILE*);  // vt[14] orig 0x00e7c140
  virtual void UpdateSelf(float);  // vt[15] orig 0x00e7c138
  virtual undefined4 isLoaded();  // vt[16] orig 0x00e7c13c
  // 主组到此为止共 17 槽. 原库 _ZTV 第 17 字起是次虚表组:
  //   [17] -20 offset_to_top / [18] typeinfo / [19] _ZThn20 thunk to printMemStat.
  // 该组由 +0x14 处的次基类给出, 不是本类主表槽; genMipmaps / convertToBit16 在原库
  // 只有 TextureData 及以下才成为虚函数, 本层无同名符号.

  // ---- static data members ----
  static Ogre::RuntimeClass m_RTTI;
  // ---- fields (具名成员, 原库 32 位偏移以注释为准) ----
  unsigned int mDebugVptr;           // 原库 +0x14: DebugObject 二级基类子对象虚指针, 4 字节槽.
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_Texture_layout32
{
  unsigned char _pad_0000[4];   // vptr
  unsigned int refCount;        // +0x04
  unsigned int name;            // +0x08 FixedString
  unsigned char flag0c;         // +0x0c
  unsigned char _pad_000d[3];
  unsigned int mUnk10;
  unsigned int mDebugVptr;      // +0x14
};
#pragma pack(pop)
}

#endif
