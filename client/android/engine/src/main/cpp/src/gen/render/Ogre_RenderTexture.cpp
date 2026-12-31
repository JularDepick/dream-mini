/* class: Ogre::RenderTexture */
#include "gen/render/Ogre_RenderTexture.h"
#include "gen/th_abi.h"
#include "gen/render/Ogre_Texture.h"
#include "gen/render/Ogre_PixelUtil.h"
#include "gen/fs/MemStat.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::RenderTexture::RenderTexture()

{
}

Ogre::RenderTexture::RenderTexture(Ogre::RenderSurfaceSetUp const&)

{
}

Ogre::RenderTexture::RenderTexture(Ogre::TextureDesc const&, Ogre::HardwareBufferUsage const&)

{
}

Ogre::RenderTexture::~RenderTexture()

{
}

// ---- getRTTI @ 0x00eee868
Ogre::RuntimeClass const* Ogre::RenderTexture::getRTTI() const

{

  return &Ogre::RenderTexture::m_RTTI;
}






// ---- getDesc @ 009f65b0 ----
// 原库把 this+0x18..+0x30 的 7 个字依次写入输出描述的 +0..+0x18.
// thAt<0x18> 在 v7 上落 +0x18(命中), 在 a64 上落 +0x1c; 而字段实际在 +0x24, 差 8,
// 全部来自 Ogre::FixedString 的原生指针口径(见 src/ogre/core/OgreFixedString.h 头注).
// 下面的断言钉住当前落点: FixedString 收窄成 4 字节槽时会立即失败, 提醒回到本站点。
void Ogre::RenderTexture::getDesc(Ogre::TextureDesc& desc)

{
  unsigned int* out = reinterpret_cast<unsigned int*>(&desc);
  const unsigned int* src = thAt<0x18, unsigned int>(this);
  for (unsigned int i = 0; i < 7; ++i) {
    out[i] = src[i];
  }
}

// ---- getHardwareTexture @ 009f5044
int Ogre::RenderTexture::getHardwareTexture()

{
  return static_cast<int>(f0034_u32);
}

// ---- lock @ 00eee968
undefined4 Ogre::RenderTexture::lock(unsigned int, unsigned int, bool, Ogre::LockResult&)

{
  return 0;
}

// ---- unlock @ 00eee96c
void Ogre::RenderTexture::unlock(unsigned int, unsigned int)

{
  return;
}


// ---- getMemStat @ 00eeea9c ----
// 原库: begin -> 加自身 0x3c 字节 -> 像素缓冲按格式算尺寸(非 RGBA 时加 3/8 冗余) -> end.
void Ogre::RenderTexture::getMemStat(MemStat& stat)

{
  stat.begin();
  stat.addSize(0x3c);
  unsigned int bytes = Ogre::PixelUtil::getMemorySize(
      f001c_u32, f0020_u32, f0024_u32, static_cast<Ogre::PixelFormat>(f002c_u32));
  if (f0028_u32 != 1) {
    bytes += (bytes * 3u) >> 3;
  }
  stat.addSize(bytes);
  stat.end();
}




// ---- getRenderTarget @ 00ef1574
undefined4 Ogre::RenderTexture::getRenderTarget()

{
  return f0038_u32;
}

// ---- newObject @ 00ef1558
Ogre::BaseObject* Ogre::RenderTexture::newObject()

{
  return new Ogre::RenderTexture();
}

Ogre::RuntimeClass Ogre::RenderTexture::m_RTTI("RenderTexture", &Ogre::Texture::m_RTTI, 100, &Ogre::RenderTexture::newObject);

static_assert(sizeof(Ogre::Ogre_RenderTexture_layout32) == 60, "sizeof mismatch for Ogre::RenderTexture");
static_assert(offsetof(Ogre::RenderTexture, f0018_u32) == (sizeof(void*) == 8 ? 0x24 : 0x18),
              "f0018 落点不符");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RenderTexture) == 72 : sizeof(Ogre::RenderTexture) == 60,
              "RenderTexture 原库 new 尺寸 60 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderTexture_layout32, f0038_u32) == 56, "offset mismatch");
