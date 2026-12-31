/* class: Ogre::Archive */
#include "gen/render/Ogre_Archive.h"

#include <cstring>

#include "ogre/core/OgreFixedString.h"
#include "ogre/utils/OgreDataStream.h"

Ogre::Archive::Archive()
    : mStream(0)
    , mIsReading(0)
    , mFlags(0)
{
}

// 原库 Archive 对 FixedString 的流入口(调用点见 Material::_serialize 与
// MaterialParam::serialize). 按读/写方向分别走 readResPath / writeResPath,
// 与原库对该成员使用的是同一套字符串编码.
Ogre::Archive& Ogre::Archive::operator<<(Ogre::FixedString& value)
{
  if (mIsReading == 1) {
    readResPath(value);
  } else {
    writeResPath(value);
  }
  return *this;
}

// 原库对定长参数块走 DataStream 的虚表槽: 写=slot2, 读=slot3.
Ogre::Archive& Ogre::Archive::streamRaw(void* data, unsigned int size)
{
  if (mStream != 0) {
    if (mIsReading == 1) {
      mStream->read(data, size);
    } else {
      mStream->write(data, size);
    }
  }
  return *this;
}

Ogre::Archive::~Archive()
{
}

// ---- readObject @ 0x00e9caf0
int * Ogre::Archive::readObject()
{
  return 0;
}

void Ogre::Archive::readResPath(Ogre::FixedString&)
{
}

int Ogre::Archive::serializeArray(_cg_tmpl_std_vector_Ogre_MaterialParamTrack_std_allocator_Ogre_MaterialParamTrack)
{
  return (int)0;
}

int Ogre::Archive::serializeRawArray(_cg_tmpl_std_vector_Ogre_BaseKeyFrameArray_AnimRange_std_allocator_Ogre_BaseKeyFrameArray_AnimRange)
{
  return (int)0;
}

// ---- serializeResPath @ 0x00e9cd40 (20 字节)
void Ogre::Archive::serializeResPath(Ogre::FixedString& path)
{
  if (mIsReading == 1) {
    readResPath(path);
  } else {
    writeResPath(path);
  }
}

void Ogre::Archive::writeObject(Ogre::BaseObject*)
{
}

// ---- writeResPath @ 0x00e9cd0c ----
// 原库先写 2 字节长度, 长度非 0 时再写 FixedString 对应的参数块.
// ---- writeResPath_2 @ 0x00e9cd0c
void Ogre::Archive::writeResPath(Ogre::FixedString const& path)
{
  unsigned short length = static_cast<unsigned short>(path.length());
  if (mStream == 0) {
    return;
  }
  mStream->write(&length, sizeof(length));
  if (length != 0) {
    const void* data = &path;
    mStream->write(&data, sizeof(data));
  }
}

static_assert(sizeof(Ogre::Ogre_Archive_layout32) == 12, "sizeof mismatch for Ogre::Archive");
static_assert(offsetof(Ogre::Ogre_Archive_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_Archive_layout32, f0008_u32) == 8, "offset mismatch");
