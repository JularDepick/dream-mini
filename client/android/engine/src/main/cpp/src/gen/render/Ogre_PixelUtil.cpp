/* class: Ogre::PixelUtil */
#include "gen/render/Ogre_PixelUtil.h"
#include "gen/render/Ogre_ColourValue.h"

Ogre::PixelUtil::PixelUtil()

{
}

void Ogre::PixelUtil::bulkPixelConversion(Ogre::PixelBox const&, Ogre::PixelBox const&)

{
}

// ---- getBNFExpressionOfPixelFormats @ 0x00e7ba90
int * Ogre::PixelUtil::getBNFExpressionOfPixelFormats(bool)

{
  return 0;
}

void Ogre::PixelUtil::getBitDepths(Ogre::PixelFormat, int*)

{
}

void Ogre::PixelUtil::getBitMasks(Ogre::PixelFormat, unsigned int*)

{
}

undefined1 Ogre::PixelUtil::getComponentCount(Ogre::PixelFormat)

{
  return (undefined1)0;
}

undefined4 Ogre::PixelUtil::getComponentType(Ogre::PixelFormat)

{
  return (undefined4)0;
}

undefined4 Ogre::PixelUtil::getFlags(Ogre::PixelFormat)

{
  return (undefined4)0;
}

int Ogre::PixelUtil::getFormatForBitDepths(Ogre::PixelFormat, unsigned short, unsigned short)

{
  return (int)0;
}

int Ogre::PixelUtil::getFormatFromName(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const, bool, bool)

{
  return (int)0;
}

undefined4 Ogre::PixelUtil::getFormatName(Ogre::PixelFormat)

{
  return (undefined4)0;
}

undefined4 Ogre::PixelUtil::getMemorySize(unsigned int, unsigned int, unsigned int, Ogre::PixelFormat)

{
  return (undefined4)0;
}

int Ogre::PixelUtil::getNumElemBits(Ogre::PixelFormat)

{
  return (int)0;
}

undefined1 Ogre::PixelUtil::getNumElemBytes(Ogre::PixelFormat)

{
  return (undefined1)0;
}

// ---- hasAlpha @ 00e77a1c
uint Ogre::PixelUtil::hasAlpha(Ogre::PixelFormat format)

{
  return static_cast<uint>(getFlags(format)) & 1u;
}

// ---- isAccessible @ 0x00e77ccc
// 原库: 格式 0 直接不可访问; 否则看标志位 1|3 (压缩或非 CPU 可读) 是否为零.
bool Ogre::PixelUtil::isAccessible(Ogre::PixelFormat format)

{
  if (format == (Ogre::PixelFormat)0u)
  {
    return false;
  }
  return (static_cast<unsigned int>(getFlags(format)) & 10u) == 0u;
}

// ---- isCompressed @ 00e77a34
uint Ogre::PixelUtil::isCompressed(Ogre::PixelFormat format)

{
  return (static_cast<uint>(getFlags(format)) & 3u) >> 1;
}

// ---- isDepth @ 00e77bf4
uint Ogre::PixelUtil::isDepth(Ogre::PixelFormat format)

{
  return (static_cast<uint>(getFlags(format)) & 0xfu) >> 3;
}

// ---- isFloatingPoint @ 00e77a28
uint Ogre::PixelUtil::isFloatingPoint(Ogre::PixelFormat format)

{
  return (static_cast<uint>(getFlags(format)) & 7u) >> 2;
}

// ---- isLuminance @ 00e77c0c
uint Ogre::PixelUtil::isLuminance(Ogre::PixelFormat format)

{
  return (static_cast<uint>(getFlags(format)) & 0x3fu) >> 5;
}

// ---- isNativeEndian @ 00e77c00
uint Ogre::PixelUtil::isNativeEndian(Ogre::PixelFormat format)

{
  return (static_cast<uint>(getFlags(format)) & 0x1fu) >> 4;
}

uint Ogre::PixelUtil::isValidExtent(unsigned int, unsigned int, unsigned int, Ogre::PixelFormat)

{
  return (uint)0;
}

// ---- packColour#0 @ 00e78864
// ---- packColour @ 0x00e78864
void Ogre::PixelUtil::packColour(Ogre::ColourValue const& colour, Ogre::PixelFormat format, void* dest)

{

  packColour(colour.mR, colour.mG, colour.mB, colour.mA, format, dest);
}

// ---- unpackColour#0 @ 00e79190
// ---- unpackColour @ 0x00e79190
void Ogre::PixelUtil::unpackColour(Ogre::ColourValue* colour, Ogre::PixelFormat format, void const* src)

{

  float* p = reinterpret_cast<float*>(colour);
  unpackColour(p, p + 1, p + 2, p + 3, format, src);
}

void Ogre::PixelUtil::unpackColour(float*, float*, float*, float*, Ogre::PixelFormat, void const*)

{
}

void Ogre::PixelUtil::unpackColour(unsigned char*, unsigned char*, unsigned char*, unsigned char*, Ogre::PixelFormat, void const*)

{
}

void Ogre::PixelUtil::packColour(float, float, float, float, Ogre::PixelFormat, void*)
{
}
