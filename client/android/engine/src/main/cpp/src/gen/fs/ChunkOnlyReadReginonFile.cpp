// class: ChunkOnlyReadReginonFile
// ChunkOnlyReadReginonFile: 依据 temp/trials/decompile-all/out/ChunkOnlyReadReginonFile.c.
#include "gen/fs/ChunkOnlyReadReginonFile.h"

#include <cstring>

#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreFileManager.h"
#include "gen/fs/HomeGardenMapDecrypt.h"
namespace Ogre { undefined4 GetTimeStamp(); }
using Ogre::GetTimeStamp;


// ---- ChunkOnlyReadReginonFile @ 009cec08 (worldKey, dim, regionX, regionZ, keyTable)
// orig: 0x009cec08
ChunkOnlyReadReginonFile::ChunkOnlyReadReginonFile(long long worldKey, int dim, int regionX,
                                                   int regionZ, unsigned int const* keyTable)
    : mStream(0)
{
  std::memset(mSlots, 0, sizeof(mSlots));
  setWorldKeyLow(static_cast<uint>(worldKey));
  setWorldKeyHigh(static_cast<uint>(worldKey >> 32));
  setDim(static_cast<uint>(dim));
  setRegionX(static_cast<uint>(regionX));
  setRegionZ(static_cast<uint>(regionZ));
  setLastTick(GetTimeStamp());
  setKeyTablePtr(static_cast<uint>(reinterpret_cast<uintptr_t>(keyTable)));
}

// ---- ChunkOnlyReadReginonFile_2 @ 009cec30 (worldKey, dim, keyTable)
// orig: 0x009cec30
ChunkOnlyReadReginonFile::ChunkOnlyReadReginonFile(long long worldKey, int dim,
                                                   unsigned int const* keyTable)
    : mStream(0)
{
  std::memset(mSlots, 0, sizeof(mSlots));
  setWorldKeyLow(static_cast<uint>(worldKey));
  setWorldKeyHigh(static_cast<uint>(worldKey >> 32));
  setDim(static_cast<uint>(dim));
  setLastTick(GetTimeStamp());
  setKeyTablePtr(static_cast<uint>(reinterpret_cast<uintptr_t>(keyTable)));
}

// ---- ~ChunkOnlyReadReginonFile @ 009cec58
// 原库只对 +0x1c 调虚析构, 不 delete 自身.
// orig: 0x009cec58
ChunkOnlyReadReginonFile::~ChunkOnlyReadReginonFile()
{
  if (mStream != 0) {
    delete mStream;
    mStream = 0;
  }
}

// ---- loadSingleChunk @ 009cec88
// 只读文件的 15 字节头: [2]=魔数, [2..3]=世界键低半, [8..11]=区块X/Z,
// 低字节不匹配时返回 5, 读取失败返回 1, 成功返回 0.
// orig: 0x009cec88
undefined4 ChunkOnlyReadReginonFile::loadSingleChunk(uint chunkX, uint chunkZ, int*& data,
                                                     int& size, uint flags)
{
  data = 0;
  if (mStream == 0) {
    return 1;
  }
  setLastTick(GetTimeStamp());
  mStream->seek(0);

  unsigned char raw[6];
  if (mStream->read(raw, sizeof(raw)) != sizeof(raw)) {
    return 1;
  }
  unsigned short magic = 0;
  unsigned short worldLow = 0;
  homegardenMapDecrypt(raw, reinterpret_cast<unsigned char*>(&magic), 2, 6);
  homegardenMapDecrypt(raw + 2, reinterpret_cast<unsigned char*>(&worldLow), 2, 6);
  if (magic != 0x4d48) {
    return 5;
  }

  const uint key = (flags >> 8) | (worldKeyLow() << 5);
  unsigned char keyBytes[2];
  if (mStream->read(keyBytes, sizeof(keyBytes)) != sizeof(keyBytes)) {
    return 1;
  }
  unsigned short storedWorld = 0;
  homegardenMapDecrypt(keyBytes, reinterpret_cast<unsigned char*>(&storedWorld), 2, key);
  if (storedWorld != static_cast<unsigned short>(worldKeyLow())) {
    return 5;
  }

  unsigned char version = 0;
  if (mStream->read(&version, 1) != 1) {
    return 1;
  }
  unsigned char storedVersion = 0;
  homegardenMapDecrypt(&version, &storedVersion, 1, key);
  if ((flags & 0xffu) != 0 && storedVersion != static_cast<unsigned char>(flags & 0xffu)) {
    return 5;
  }

  unsigned char coordBytes[8];
  if (mStream->read(coordBytes, sizeof(coordBytes)) != sizeof(coordBytes)) {
    return 1;
  }
  uint storedX = 0;
  uint storedZ = 0;
  homegardenMapDecrypt(coordBytes, reinterpret_cast<unsigned char*>(&storedX), 4, key);
  homegardenMapDecrypt(coordBytes + 4, reinterpret_cast<unsigned char*>(&storedZ), 4, key);
  if (storedX != chunkX || storedZ != chunkZ) {
    return 5;
  }

  uint len = 0;
  if (mStream->read(&len, 4) != 4 || len >= 0x100001u) {
    return 1;
  }
  size = static_cast<int>(len + 0x30u);
  unsigned char* block = new unsigned char[size];
  std::memset(block, 0, static_cast<size_t>(size));
  uint* out = reinterpret_cast<uint*>(block);
  out[0] = worldKeyLow();
  out[1] = worldKeyHigh();
  out[2] = dim();
  out[3] = storedX;
  out[4] = storedZ;
  out[9] = len;
  if (mStream->read(out + 10, len) != len) {
    delete[] block;
    return 1;
  }
  data = reinterpret_cast<int*>(block);
  return 0;
}

// ---- openOnlyReadFileWithPath @ 009cee34
// orig: 0x009cee34
undefined4 ChunkOnlyReadReginonFile::openOnlyReadFileWithPath(std::string const& path)
{
  mStream = Ogre::FileManager::getSingleton().openFile(path.c_str(), true);
  return 0;
}
