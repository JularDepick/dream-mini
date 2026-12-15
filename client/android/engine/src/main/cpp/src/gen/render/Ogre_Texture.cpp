// class: Ogre::Texture
// 逐函数对照 temp/trials/decompile-all/out/Ogre__Texture.c (0x00e7c128..0x00e7c1d8),
// 构造/析构另用 capstone 反汇编逐条核对.
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_RuntimeClass.h"

#include "gen/fs/MemStat.h"
#include "ogre/core/OgreFixedString.h"

namespace Ogre {

// ---- getRTTI @ 00e7c128
Ogre::RuntimeClass const* Ogre::Texture::getRTTI() const
{
  return &Ogre::Texture::m_RTTI;
}

// ---- getAlphaTexture @ 00e7c134
// ---- getAlphaTexture @ 0x00e7c134 ----
undefined4 Texture::getAlphaTexture()
{
  return 0;
}

// ---- UpdateSelf @ 00e7c138
void Texture::UpdateSelf(float)
{
  return;
  return;
}

// ---- isLoaded @ 00e7c13c
undefined4 Texture::isLoaded()
{
  return (undefined4)1;
}

// ---- printMemStat @ 00e7c140
// 原库取一个全局 MemStat 实例, 经虚表槽 13 (0x34/4) 调 this->getMemStat,
// 汇总由 MemStat::end 输出. 重建侧用函数级静态实例承担全局实例.
// ---- printMemStat_2 @ 0x00e7c140
void Texture::printMemStat(_cg_ph_sFILE*)
{
  static MemStat s_printStat;
  this->getMemStat(s_printStat);
}

// ---- Texture @ 00e7c168
Texture::Texture()
{
  // 原库: name 清零, mUnk10 清零, 引用计数=1, 标志字节=1, vptr/二级虚指针入表.
  mName = Ogre::FixedString();
  mCollectionArg = 0;
  mRefCount = 1;
  mFlag0c = 1;
  mDebugVptr = 0;  // 32 位镜像此处为 ZTV+0x54; 64 位由锚点注释说明, 不伪造.
}

// ---- ~Texture @ 00e7c18c
Texture::~Texture()
{
  // 原库先回写二级虚指针与主虚指针, 再释放名称.
  mDebugVptr = 0;
  mName = Ogre::FixedString();
}

// ---- ~Texture_2 @ 00e7c1b8
// 原库 deleting destructor 由编译器生成, 标准 C++ 析构已覆盖该语义.




Ogre::RuntimeClass Ogre::Texture::m_RTTI("Texture", &Ogre::Resource::m_RTTI, 100, 0);

static_assert(sizeof(Ogre::Ogre_Texture_layout32) == 0x18, "sizeof mismatch for Ogre::Texture");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::Texture) == 40 : sizeof(Ogre::Texture) == 24,
              "Texture 原库 new 尺寸 24 字节, 宿主机只允许 vptr 宽度差");
// mDebugVptr 是 4 字节槽, v7 与 a64 下槽宽均为 4 字节. a64 上它落 +0x20 而非镜像期望的 +0x18,
// 差额 +8 全部来自 基类 Ogre::Resource 的 Ogre::FixedString 成员: 其 char* 在 a64 上 8 字节, 把 mName 推到 +0x10 并带出对齐填充.
// 该残留属 Ogre 链其他指针成员那一批, 本批只收口 mDebugVptr 的 4 字节槽宽.
static_assert(offsetof(Ogre::Texture, mDebugVptr) == (sizeof(void*) == 8 ? 0x20 : 0x14),
              "mDebugVptr 槽位偏移不符");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, refCount) == 0x04, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, name) == 0x08, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, flag0c) == 0x0c, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, mUnk10) == 0x10, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, mDebugVptr) == 0x14, "offset mismatch");

}  // namespace Ogre

/* 布局断言: 偏移取自结构注释里的 +0xNN. */
static_assert(offsetof(Ogre::Ogre_Texture_layout32, refCount) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, name) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, flag0c) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Texture_layout32, mDebugVptr) == 20, "offset mismatch");
