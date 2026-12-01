// class: ChunkIndicesReader
// ChunkIndicesReader: 逐函数对照 temp/trials/decompile-all/out/ChunkIndicesReader.c.
#include "gen/fs/ChunkIndicesReader.h"
#include "gen/fs/ChunkRegionFile.h"
#include "ogre/utils/OgreDirVisitor.h"

#include <cstring>
#include <string>

namespace {
unsigned int parseDec(char const* s)
{
  unsigned int v = 0;
  while (*s >= '0' && *s <= '9') { v = v * 10u + static_cast<unsigned int>(*s - '0'); ++s; }
  return v;
}
}

// ---- ChunkIndicesReader @ 009d0110
// orig: 0x009d0110
ChunkIndicesReader::ChunkIndicesReader()
    : mRegionIndex(-1), mTotalBytes(0), mWorldKey(0), mDim(0), mMinTimeStamp(0) {}

// ---- ChunkIndicesReader @ 009d0110 (worldKey, dim, filter)
// orig: 0x009d0110
ChunkIndicesReader::ChunkIndicesReader(long long worldKey, unsigned int dim, int filter)
    : mRegionIndex(-1), mTotalBytes(0), mWorldKey(worldKey), mDim(dim), mMinTimeStamp(0)
{
  (void)filter;
}

// ---- handleDirBegin @ 009ce380
// 目录名 m<index> 取十进制索引, 否则 0x7f.
// orig: 0x009ce380
void ChunkIndicesReader::handleDirBegin(char const* path)
{
  mRegionIndex = 0x7f;
  if (path == 0) { return; }
  const char* slash = std::strrchr(path, '/');
  const char* name = slash != 0 ? slash + 1 : path;
  if (name[0] == 'm') { mRegionIndex = static_cast<int>(parseDec(name + 1)); }
}

// ---- handleFile @ 009d1ac8
// 统计字节数; 对 .mca/.mcr 读取时间戳表, 收集晚于 mMinTimeStamp 的区块索引.
// orig: 0x009d1ac8
void ChunkIndicesReader::handleFile(char const* path)
{
  if (path == 0) { return; }
  mTotalBytes += static_cast<int>(Ogre::DirVisitor::getFileSize(path));
  if (mRegionIndex < 0) { return; }
  const char* slash = std::strrchr(path, '/');
  const char* base = slash != 0 ? slash + 1 : path;
  const char* dot = std::strrchr(base, '.');
  if (dot == 0) { return; }
  const std::string ext(dot + 1);
  if (ext != "mca" && ext != "mcr") {
    if (ext == "mcidx") { mDimIndices.push_back(static_cast<int>(parseDec(base))); }
    return;
  }
  ChunkRegionFile file(mWorldKey, static_cast<int>(mDim), 0, 0, 0);
  std::string suffix(dot + 1);
  if (file.openFile(true, suffix.c_str()) != 0) { return; }
  unsigned int stamps[1024];
  if (file.loadTimeStamps(stamps) == 0) { return; }
  for (int i = 0; i < 1024; ++i) {
    if (stamps[i] > mMinTimeStamp) {
      int x = 0;
      int z = 0;
      file.index2XZ(x, z, i);
      mRecords.push_back(x);
      mRecords.push_back(z);
      mRecords.push_back(mRegionIndex);
    }
  }
}
