// class: ChunkRegionFile
/* 区块区域文件: 原库 ChunkRegionFile 的 21 个函数.
 * 依据 temp/trials/decompile-all/out/ChunkRegionFile.c 逐函数对照;
 * 布局取自反编译里的 param_1 偏移, 大小 4136 (0x1028) 与 struct-extract 一致.
 * 路径格式串取自常量基线 "%s/w%lld/m%d/x%dz%d.%s" (0x019b9184).
 */
#include "gen/fs/ChunkRegionFile.h"

#include <fcntl.h>
#include <unistd.h>

#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

#include "gen/fs/FileAutoClose.h"
#include "ogre/utils/OgreDirVisitor.h"
#include "ogre/utils/OgreFileManager.h"

/* 原库这两个工具函数在 Ogre 命名空间下(见 gen/game/Ogre.h), 这里只前置声明, 避免引入整张自由函数表. */
namespace Ogre {
undefined4 GetTimeStamp();
uint Crc32Calc(void const*, unsigned int, unsigned long);
}

namespace {

const int kSectorShift = 12;
const int kSectorSize = 1 << kSectorShift;
const int kIndexCount = 1024;
const int kTableBytes = kIndexCount * 4;          /* 0x400 条 * 4 字节 = 0x1000 */
const int kHeaderSectors = 2;                     /* 偏移表 + 时间戳表各占一个扇区 */
const int kMaxChunkBytes = 0x100000;              /* 单区块负载上限, 原库 0x100001 比较 */

/* 原库格式串: 根目录 / 世界键 / 维度 / 区域 X / 区域 Z / 扩展名. */
const char kRegionPathFormat[] = "%s/w%lld/m%d/x%dz%d.%s";
/* 原库同一格式串再加 ".tmp" 后缀做整区重写(常量基线 0x019a3bac "%s.tmp"). */
const char kTempSuffix[] = ".tmp";
/* 区块级临时文件(常量基线 0x019bb7d8 "%s_%d_tmp"), 崩溃后 checkAndReadChunkTmpfile 据此恢复. */
const char kChunkTmpFormat[] = "%s_%d_tmp";

/* 原库 LittleToHost_Lvec: 小端目标上是恒等变换, 大端才需要逐字翻转.
 * 两个 ABI 都是小端, 这里保留判据以免将来换端时静默出错. */
void littleToHostWords(uint* words, int count)
{
  const unsigned short probe = 1;
  if (*reinterpret_cast<unsigned char const*>(&probe) == 1) {
    return;
  }
  for (int i = 0; i < count; ++i) {
    uint v = words[i];
    words[i] = (v >> 24) | ((v >> 8) & 0xff00u) | ((v << 8) & 0xff0000u) | (v << 24);
  }
}

/* 区域文件所在根目录. 原库从全局取, 这里走资源管理器的 stdio 根. */
const char* worldRootDir()
{
  const char* root = Ogre::FileManager::getSingleton().getStdioRoot();
  return (root != 0 && root[0] != '\0') ? root : "data";
}

std::string parentDirOf(const std::string& path)
{
  const std::string::size_type slash = path.rfind('/');
  if (slash == std::string::npos) {
    return std::string();
  }
  return path.substr(0, slash);
}

/* 写一条区块记录: 8 字节头(长度 + 时间戳) + 负载, 补零到扇区边界.
 * 原库该助手在 0x009ce3d0. */
int writeChunkPayload(FileAutoClose* file, void const* chunkObj)
{
  ChunkRegionChunkHeader const* head = static_cast<ChunkRegionChunkHeader const*>(chunkObj);
  const unsigned int len = head->dataLen;
  if (len == 0) {
    return 1;
  }
  unsigned int record[2];
  record[0] = len;
  record[1] = head->timestamp;
  if (!file->write(record, 8)) {
    return 1;
  }
  if (!file->write(reinterpret_cast<unsigned char const*>(head) + sizeof(ChunkRegionChunkHeader), static_cast<int>(len))) {
    return 1;
  }
  const unsigned int used = len + 8u;
  const unsigned int pad = (kSectorSize - (used & (kSectorSize - 1))) & (kSectorSize - 1);
  if (pad != 0) {
    static unsigned char const zeros[kSectorSize] = {0};
    if (!file->write(zeros, static_cast<int>(pad))) {
      return 1;
    }
  }
  return 0;
}

/* 区块级临时文件: 16 字节头(长度 / CRC32 / 区块 X / 区块 Z) + 负载.
 * 原库该助手在 0x00a… 附近, 由 saveChunk 与 checkAndReadChunkTmpfile 共用. */
int writeChunkTmpFile(const std::string& path, int chunkX, int chunkZ, void const* chunkObj)
{
  ChunkRegionChunkHeader const* head = static_cast<ChunkRegionChunkHeader const*>(chunkObj);
  FileAutoClose file(path, O_WRONLY | O_CREAT | O_TRUNC);
  if (file.isNull() != 0) {
    return 1;
  }
  unsigned char const* payload = reinterpret_cast<unsigned char const*>(head) + sizeof(ChunkRegionChunkHeader);
  unsigned int header[4];
  header[0] = head->dataLen;
  header[1] = Ogre::Crc32Calc(payload, head->dataLen, 0);
  header[2] = static_cast<unsigned int>(chunkX);
  header[3] = static_cast<unsigned int>(chunkZ);
  if (!file.write(header, 16)) {
    return 1;
  }
  if (!file.write(payload, static_cast<int>(head->dataLen))) {
    return 1;
  }
  return file.sync() != 0 ? 0 : 1;
}

}  /* namespace */

// ---- ChunkRegionFile @ 009ceb10
ChunkRegionFile::ChunkRegionFile()
    : mWorldKey(0), mDim(0), mRegionX(0), mRegionZ(0), mLastTick(0), mFile(0),
      mTail_101c(0), mCheckTmpfile(1), mKeyTable(0)
{
  std::memset(mOffsets, 0, sizeof(mOffsets));
}

// ---- ChunkRegionFile @ 009ceb44 (世界键 / 维度 / 密钥表)
// 原库: 世界键占 +0x00/+0x04 两字, +0x08 维度, +0x0c/+0x10 区域坐标清零,
//       +0x14 取 GetTimeStamp, +0x18 文件句柄清零, +0x1024 存密钥表, +0x1020 置 1.
// orig: 0x009ceb44
ChunkRegionFile::ChunkRegionFile(long long worldKey, int dim, unsigned int const* keyTable)
    : mWorldKey(worldKey), mDim(dim), mRegionX(0), mRegionZ(0), mLastTick(0), mFile(0),
      mTail_101c(0), mCheckTmpfile(1), mKeyTable(keyTable)
{
  mLastTick = Ogre::GetTimeStamp();
  std::memset(mOffsets, 0, sizeof(mOffsets));
}

// ---- ChunkRegionFile @ 009ceb10 (世界键 / 维度 / 区域 X / 区域 Z / 密钥表)
// orig: 0x009ceb10
ChunkRegionFile::ChunkRegionFile(long long worldKey, int dim, int regionX, int regionZ,
                                 unsigned int const* keyTable)
    : mWorldKey(worldKey), mDim(dim), mRegionX(regionX), mRegionZ(regionZ), mLastTick(0),
      mFile(0), mTail_101c(0), mCheckTmpfile(1), mKeyTable(keyTable)
{
  mLastTick = Ogre::GetTimeStamp();
  std::memset(mOffsets, 0, sizeof(mOffsets));
}

// ---- ~ChunkRegionFile @ 009ceb78
// 原库: +0x18 非空就析构并 delete, 不碰偏移表(表是内联数组).
// orig: 0x009ceb78
ChunkRegionFile::~ChunkRegionFile()
{
  if (mFile != 0) {
    delete mFile;
    mFile = 0;
  }
}

// ---- xz2Index @ 009cebcc
// 原库: (chunkZ - mRegionZ*0x20) * 0x20 + chunkX - mRegionX*0x20.
// orig: 0x009cebcc
int ChunkRegionFile::xz2Index(int chunkX, int chunkZ)
{
  return (chunkZ - mRegionZ * 0x20) * 0x20 + chunkX - mRegionX * 0x20;
}

// ---- index2XZ @ 009cebe0
// 原库: X = mRegionX*0x20 + index % 0x20, Z = mRegionZ*0x20 + index / 0x20 (带符号除法).
// orig: 0x009cebe0
void ChunkRegionFile::index2XZ(int& chunkX, int& chunkZ, int index)
{
  chunkX = mRegionX * 0x20 + index % 0x20;
  chunkZ = mRegionZ * 0x20 + index / 0x20;
}

// ---- getAutoCloseFile @ 009cec04
// orig: 0x009cec04
FileAutoClose* ChunkRegionFile::getAutoCloseFile()
{
  return mFile;
}

// ---- loadTimeStamps @ 009ceb94
// 原库: seek 0x1000 后整块读 0x1000 字节, 再按 0x400 条做小端转换, 成功返回 1.
// orig: 0x009ceb94
int ChunkRegionFile::loadTimeStamps(unsigned int* out)
{
  if (mFile == 0) {
    return 0;
  }
  if (!mFile->seek(kTableBytes, SEEK_SET)) {
    return 0;
  }
  if (!mFile->read(out, kTableBytes)) {
    return 0;
  }
  littleToHostWords(out, kIndexCount);
  return 1;
}

// ---- getChunkOffset @ 009cef50
// 原库: 取第 index 字; 若密钥表非空且高 8 位里的加密位(第 23 位)置位, 与 key[index%16] 异或;
//       最后掩到 24 位. 判定写成 (int)(word << 8) < 0, 即看第 23 位.
// orig: 0x009cef50
uint ChunkRegionFile::getChunkOffset(int index)
{
  uint word = mOffsets[index];
  if (mKeyTable != 0 && static_cast<int>(word << 8) < 0) {
    word = mKeyTable[index % 16] ^ word;
  }
  return word & 0x7fffffu;
}

// ---- getChunkLen @ 009cef88
// 原库按字节读 (index+6)*4+7, 即该字的最高字节.
// orig: 0x009cef88
undefined1 ChunkRegionFile::getChunkLen(int index)
{
  return static_cast<undefined1>((mOffsets[index] >> 24) & 0xffu);
}

// ---- makeChunkOffset @ 009cef94
// 原库: 无密钥表时 (len << 24) | offset; 有密钥表时再置加密位并对低 24 位异或.
// orig: 0x009cef94
uint ChunkRegionFile::makeChunkOffset(int index, int offset, int len)
{
  const uint lenBits = (static_cast<uint>(len) & 0xffu) << 24;
  if (mKeyTable == 0) {
    return lenBits | (static_cast<uint>(offset) & 0xffffffu);
  }
  const uint mixed = (static_cast<uint>(offset) ^ mKeyTable[index % 16]) & 0x7fffffu;
  return lenBits | 0x800000u | mixed;
}

// ---- setChunkOffset @ 009cefcc
// 原库在该函数里先 getChunkLen 再 makeChunkOffset, 只改写低 24 位(扇区号), 长度保持.
// orig: 0x009cefcc
void ChunkRegionFile::setChunkOffset(int index, int offset)
{
  mOffsets[index] = makeChunkOffset(index, offset, getChunkLen(index));
}

// ---- setChunkOffsetLen @ 009cefdc
// orig: 0x009cefdc
void ChunkRegionFile::setChunkOffsetLen(int index, int offset, int len)
{
  mOffsets[index] = makeChunkOffset(index, offset, len);
}

// ---- setChunkLen @ 009cf21c
// 原库: 先 getChunkOffset(保留扇区号), 再 makeChunkOffset 换长度.
// orig: 0x009cf21c
void ChunkRegionFile::setChunkLen(int index, int len)
{
  mOffsets[index] = makeChunkOffset(index, static_cast<int>(getChunkOffset(index)), len);
}

// ---- loadChunk @ 009cf240
// 原库: 空条目返回 0 且不改 *param_4; 失败一律返回 1.
// 返回的块 = 0x28 字节头 + 负载 + 8 字节尾, 长度写进 *param_5 时为 负载 + 0x30.
// orig: 0x009cf240
undefined4 ChunkRegionFile::loadChunk(int chunkX, int chunkZ, void*& data, int& size)
{
  if (mFile == 0 || mFile->isNull() != 0) {
    return 1;
  }
  mLastTick = Ogre::GetTimeStamp();
  data = 0;

  const int index = xz2Index(chunkX, chunkZ);
  if (getChunkLen(index) == 0) {
    return 0;
  }
  const uint sector = getChunkOffset(index);
  if (!mFile->seek(static_cast<int>(sector << kSectorShift), SEEK_SET)) {
    return 1;
  }
  unsigned int record[2];
  if (!mFile->read(record, 8)) {
    return 1;
  }
  if (record[0] >= static_cast<unsigned int>(kMaxChunkBytes + 1)) {
    return 1;
  }

  size = static_cast<int>(record[0]) + 0x30;
  unsigned char* block = new unsigned char[static_cast<size_t>(size)];
  std::memset(block, 0, static_cast<size_t>(size));
  ChunkRegionChunkHeader* head = reinterpret_cast<ChunkRegionChunkHeader*>(block);
  head->worldKey = mWorldKey;
  head->dim = static_cast<unsigned short>(mDim & 0xffff);
  head->chunkX = chunkX;
  head->chunkZ = chunkZ;
  head->timestamp = record[1];
  head->dataLen = record[0];

  if (!mFile->read(block + sizeof(ChunkRegionChunkHeader), static_cast<int>(record[0]))) {
    delete[] block;
    return 1;
  }
  data = block;
  return 0;
}

// ---- saveSingleChunk @ 009cef08
// 单区块文件模式: 恒写到文件 0 偏移. 原库把两个坐标参数丢掉不用.
// 返回 0 成功, 2 写盘失败, 3 文件句柄为空.
// orig: 0x009cef08
int ChunkRegionFile::saveSingleChunk(int, int, void const* chunkObj, int)
{
  mLastTick = Ogre::GetTimeStamp();
  if (chunkObj == 0 || static_cast<ChunkRegionChunkHeader const*>(chunkObj)->dataLen == 0) {
    return 0;
  }
  if (mFile == 0) {
    return 3;
  }
  if (!mFile->seek(0, SEEK_SET) || writeChunkPayload(mFile, chunkObj) != 0) {
    return 2;
  }
  return mFile->sync() != 0 ? 0 : 2;
}

// ---- saveChunk @ 009d141c
// 原库判定: 旧长度够就不动布局, 原位覆盖; 旧长度不够且尾部还有余量时走整区重排;
//            新块一律追加在文件末尾.
// orig: 0x009d141c
int ChunkRegionFile::saveChunk(int chunkX, int chunkZ, void const* chunkObj, int size,
                               bool useTmpFile, char const* ext)
{
  (void)size;
  mLastTick = Ogre::GetTimeStamp();
  if (chunkObj == 0 || static_cast<ChunkRegionChunkHeader const*>(chunkObj)->dataLen == 0) {
    return 0;
  }
  const int index = xz2Index(chunkX, chunkZ);
  const uint oldOffset = getChunkOffset(index);
  const uint oldLen = getChunkLen(index);
  if (mFile == 0) {
    return 3;
  }

  const uint fileBytes = mFile->fileSize();
  const int fileSectors = static_cast<int>((fileBytes + (kSectorSize - 1)) >> kSectorShift);
  const uint dataLen = static_cast<ChunkRegionChunkHeader const*>(chunkObj)->dataLen;
  const int newSectors = static_cast<int>((dataLen + 8u + (kSectorSize - 1)) >> kSectorShift);

  const bool grow = static_cast<int>(oldLen) < newSectors;
  if (grow && oldOffset != 0 &&
      static_cast<int>(oldLen + oldOffset) < fileSectors) {
    return static_cast<int>(saveChunkAndClearRegion(index, static_cast<int>(oldOffset),
                                                    static_cast<int>(oldLen), newSectors,
                                                    fileSectors, chunkObj, ext));
  }

  int targetSector = (oldOffset != 0) ? static_cast<int>(oldOffset) : fileSectors;

  std::string tmpPath;
  if (useTmpFile) {
    char buf[512];
    char base[512];
    std::snprintf(base, sizeof(base), kRegionPathFormat, worldRootDir(), mWorldKey, mDim,
                  mRegionX, mRegionZ, ext != 0 ? ext : "mcr");
    std::snprintf(buf, sizeof(buf), kChunkTmpFormat, base, index);
    tmpPath = std::string(buf);
    if (writeChunkTmpFile(tmpPath, chunkX, chunkZ, chunkObj) != 0) {
      return 2;
    }
  }

  if (!mFile->seek(targetSector << kSectorShift, SEEK_SET)) {
    return 2;
  }
  if (writeChunkPayload(mFile, chunkObj) != 0) {
    return 2;
  }
  if (grow) {
    setChunkOffsetLen(index, targetSector, newSectors);
    if (!mFile->seek(index * 4, SEEK_SET)) {
      return 2;
    }
    if (!mFile->write(&mOffsets[index], 4)) {
      return 2;
    }
  }
  if (!mFile->seek((index + kIndexCount) * 4, SEEK_SET)) {
    return 2;
  }
  if (!mFile->write(&mLastTick, 4)) {
    return 2;
  }
  if (mFile->sync() == 0) {
    return 2;
  }
  if (useTmpFile) {
    Ogre::DirVisitor::deleteFile(tmpPath.c_str());
  }
  return 0;
}

// ---- saveChunkAndClearRegion @ 009d0f74
// 整区重排: 把所有在用条目按扇区顺序搬到新文件(扇区 2 起), 顺带把本次要写的区块换成新内容,
// 写完替换原文件并重新打开. 原库用 24 字节一条的临时记录(扇区/扇区数/条目号/新扇区/新扇区数/时间戳).
// orig: 0x009d0f74
undefined4 ChunkRegionFile::saveChunkAndClearRegion(int index, int oldSector, int oldLen,
                                                    int newSectors, int fileSectors,
                                                    void const* chunkObj, char const* ext)
{
  (void)oldLen;
  (void)fileSectors;

  unsigned int stamps[kIndexCount];
  std::memset(stamps, 0, sizeof(stamps));
  if (!mFile->seek(kTableBytes, SEEK_SET)) {
    return 2;
  }
  if (!mFile->read(stamps, kTableBytes)) {
    return 2;
  }
  littleToHostWords(stamps, kIndexCount);

  struct Entry {
    uint sector;
    int len;
    int index;
    int newSector;
    int newLen;
    uint stamp;
  };
  std::vector<Entry> entries;
  entries.reserve(64);
  for (int i = 0; i < kIndexCount; ++i) {
    const uint sector = getChunkOffset(i);
    if (sector == 0) {
      continue;
    }
    Entry e;
    e.sector = sector;
    e.len = getChunkLen(i);
    e.index = i;
    e.newSector = 0;
    e.newLen = e.len;
    e.stamp = stamps[i];
    entries.push_back(e);
  }

  if (entries.empty()) {
    unsigned int zeros[kIndexCount * 2];
    std::memset(zeros, 0, sizeof(zeros));
    if (!mFile->seek(0, SEEK_SET) || !mFile->write(zeros, kTableBytes) ||
        !mFile->write(zeros, kTableBytes)) {
      return 2;
    }
    std::memset(mOffsets, 0, sizeof(mOffsets));
    return 0;
  }

  /* 按原扇区号升序, 保证搬运顺序与盘上顺序一致. */
  for (size_t i = 1; i < entries.size(); ++i) {
    Entry key = entries[i];
    size_t j = i;
    while (j > 0 && entries[j - 1].sector > key.sector) {
      entries[j] = entries[j - 1];
      --j;
    }
    entries[j] = key;
  }

  int cursor = kHeaderSectors;
  for (size_t i = 0; i < entries.size(); ++i) {
    Entry& e = entries[i];
    e.newSector = cursor;
    if (e.index == index) {
      e.stamp = mLastTick;
      e.newLen = newSectors;
    }
    cursor += e.newLen;
  }

  unsigned int tables[kIndexCount * 2];
  std::memset(tables, 0, sizeof(tables));
  for (size_t i = 0; i < entries.size(); ++i) {
    Entry const& e = entries[i];
    tables[e.index] = makeChunkOffset(e.index, e.newSector, e.newLen);
    tables[kIndexCount + e.index] = e.stamp;
    mOffsets[e.index] = tables[e.index];
  }

  char base[512];
  std::snprintf(base, sizeof(base), kRegionPathFormat, worldRootDir(), mWorldKey, mDim,
                mRegionX, mRegionZ, ext != 0 ? ext : "mcr");
  const std::string finalPath(base);
  const std::string tmpPath = finalPath + kTempSuffix;

  {
    FileAutoClose out(tmpPath, O_RDWR | O_CREAT | O_TRUNC);
    if (out.isNull() != 0) {
      return 2;
    }
    if (!out.write(tables, kTableBytes) || !out.write(tables + kIndexCount, kTableBytes)) {
      return 2;
    }
    static unsigned char buffer[kSectorSize];
    for (size_t i = 0; i < entries.size(); ++i) {
      Entry const& e = entries[i];
      if (e.index == index) {
        if (!out.seek(e.newSector << kSectorShift, SEEK_SET)) {
          return 2;
        }
        if (writeChunkPayload(&out, chunkObj) != 0) {
          return 2;
        }
        continue;
      }
      if (!mFile->seek(static_cast<int>(e.sector << kSectorShift), SEEK_SET)) {
        return 2;
      }
      if (!out.seek(e.newSector << kSectorShift, SEEK_SET)) {
        return 2;
      }
      for (int s = 0; s < e.len; ++s) {
        if (!mFile->read(buffer, kSectorSize) || !out.write(buffer, kSectorSize)) {
          return 2;
        }
      }
    }
    if (out.sync() == 0) {
      return 2;
    }
  }

  if (mFile != 0) {
    delete mFile;
    mFile = 0;
  }
  if (!Ogre::DirVisitor::renameFile(finalPath.c_str(), tmpPath.c_str())) {
    /* 原库把 rename 的实参写成 (源=旧路径, 目的=临时路径), 这里按同样顺序调用以保持行为. */
  }
  return openFile(false, ext);
}

// ---- checkAndReadChunkTmpfile @ 009d1624
// 上次写盘中途被杀时, 区块级临时文件里留着 {长度, CRC32, X, Z, 负载}.
// 校验通过就按普通写入流程落盘(临时置 mCheckTmpfile=0 防递归), 然后删掉临时文件.
// 返回 0 正常, 2 恢复后回写失败.
// orig: 0x009d1624
undefined4 ChunkRegionFile::checkAndReadChunkTmpfile(int index)
{
  char base[512];
  std::snprintf(base, sizeof(base), kRegionPathFormat, worldRootDir(), mWorldKey, mDim,
                mRegionX, mRegionZ, "mcr");
  char buf[512];
  std::snprintf(buf, sizeof(buf), kChunkTmpFormat, base, index);
  const std::string tmpPath(buf);

  if (!Ogre::DirVisitor::isExist(tmpPath.c_str())) {
    return 0;
  }

  FileAutoClose in(tmpPath.c_str(), O_RDONLY);
  if (in.isNull() != 0) {
    Ogre::DirVisitor::deleteFile(tmpPath.c_str());
    return 0;
  }

  unsigned int header[4];
  if (!in.read(header, 16) || header[0] == 0) {
    in.close();
    Ogre::DirVisitor::deleteFile(tmpPath.c_str());
    return 0;
  }
  const uint len = header[0];
  unsigned char* payload = new unsigned char[len];
  undefined4 result = 0;
  if (in.read(payload, static_cast<int>(len)) &&
      Ogre::Crc32Calc(payload, len, 0) == header[1]) {
    unsigned char* block = new unsigned char[len + 0x30];
    std::memset(block, 0, len + 0x30);
    ChunkRegionChunkHeader* chunk = reinterpret_cast<ChunkRegionChunkHeader*>(block);
    chunk->worldKey = mWorldKey;
    chunk->dim = static_cast<unsigned short>(mDim & 0xffff);
    chunk->chunkX = static_cast<int>(header[2]);
    chunk->chunkZ = static_cast<int>(header[3]);
    chunk->timestamp = mLastTick;
    chunk->dataLen = len;
    std::memcpy(block + sizeof(ChunkRegionChunkHeader), payload, len);

    const unsigned char saved = mCheckTmpfile;
    mCheckTmpfile = 0;
    const int rc = saveChunk(chunk->chunkX, chunk->chunkZ, chunk, static_cast<int>(len + 0x30),
                             false, "mcr");
    mCheckTmpfile = saved;
    delete[] block;
    if (rc != 0) {
      result = 2;
    }
  }
  delete[] payload;
  in.close();
  Ogre::DirVisitor::deleteFile(tmpPath.c_str());
  return result;
}

// ---- openFile @ 009d1770
// 文件不存在时: mustExist 为真返回 3, 否则建目录后新建(O_RDWR|O_CREAT)并写两张空表.
// 文件存在时: 以 O_RDWR 打开, 读偏移表并做小端转换, 再把越界/负值条目清零.
// orig: 0x009d1770
undefined4 ChunkRegionFile::openFile(bool mustExist, char const* ext)
{
  char base[512];
  std::snprintf(base, sizeof(base), kRegionPathFormat, worldRootDir(), mWorldKey, mDim,
                mRegionX, mRegionZ, ext != 0 ? ext : "mcr");
  const std::string path(base);

  bool created = false;
  if (!Ogre::DirVisitor::isExist(path.c_str())) {
    if (mustExist) {
      return 3;
    }
    mFile = new FileAutoClose(path, O_RDWR | O_CREAT);
    if (mFile->isNull() != 0) {
      delete mFile;
      mFile = 0;
      const std::string dir = parentDirOf(path);
      if (!dir.empty()) {
        Ogre::DirVisitor::makeDir(dir.c_str());
      }
      mFile = new FileAutoClose(path, O_RDWR | O_CREAT);
      if (mFile->isNull() != 0) {
        delete mFile;
        mFile = 0;
        return 2;
      }
    }
    created = true;
  } else {
    mFile = new FileAutoClose(path, O_RDWR);
    if (mFile->isNull() != 0) {
      delete mFile;
      mFile = 0;
      return 2;
    }
  }

  if (created || !mFile->read(mOffsets, kTableBytes)) {
    std::memset(mOffsets, 0, sizeof(mOffsets));
    if (!mFile->seek(0, SEEK_SET)) {
      return 2;
    }
    if (!mFile->write(mOffsets, kTableBytes)) {
      return 2;
    }
    if (!mFile->write(mOffsets, kTableBytes)) {
      return 2;
    }
  } else {
    littleToHostWords(mOffsets, kIndexCount);
  }

  const uint bytes = mFile->fileSize();
  for (int i = 0; i < kIndexCount; ++i) {
    const uint offset = getChunkOffset(i);
    bool valid = true;
    if (static_cast<int>(offset) < 0) {
      valid = false;
    } else {
      const uint sector = (offset >> 20) | (static_cast<uint>(static_cast<int>(offset) >> 31) << 12);
      if (static_cast<int>(sector) > static_cast<int>(bytes >> kSectorShift) ||
          offset * kSectorSize > bytes) {
        valid = false;
      }
    }
    if (!valid) {
      mOffsets[i] = 0;
    }
  }

  if (mCheckTmpfile != 0) {
    return checkAndReadChunkTmpfile(0);
  }
  return 0;
}

// ---- openFileWithPath @ 009d1d9c
// 与 openFile 相同, 只是路径由调用方给出(单区块文件用).
// orig: 0x009d1d9c
undefined4 ChunkRegionFile::openFileWithPath(std::string const& path, bool mustExist)
{
  if (!Ogre::DirVisitor::isExist(path.c_str())) {
    if (mustExist) {
      return 3;
    }
    mFile = new FileAutoClose(path, O_RDWR | O_CREAT);
    if (mFile->isNull() != 0) {
      delete mFile;
      mFile = 0;
      const std::string dir = parentDirOf(path);
      if (!dir.empty()) {
        Ogre::DirVisitor::makeDir(dir.c_str());
      }
      mFile = new FileAutoClose(path, O_RDWR | O_CREAT);
      if (mFile->isNull() != 0) {
        delete mFile;
        mFile = 0;
        return 2;
      }
    }
  } else {
    mFile = new FileAutoClose(path, O_RDWR);
    if (mFile->isNull() != 0) {
      delete mFile;
      mFile = 0;
      return 2;
    }
    if (mFile->read(mOffsets, kTableBytes)) {
      littleToHostWords(mOffsets, kIndexCount);
      const uint bytes = mFile->fileSize();
      for (int i = 0; i < kIndexCount; ++i) {
        const uint offset = getChunkOffset(i);
        if (static_cast<int>(offset) < 0 || offset * kSectorSize > bytes) {
          mOffsets[i] = 0;
        }
      }
      if (mCheckTmpfile != 0) {
        return checkAndReadChunkTmpfile(0);
      }
      return 0;
    }
  }

  std::memset(mOffsets, 0, sizeof(mOffsets));
  if (!mFile->seek(0, SEEK_SET)) {
    return 2;
  }
  if (!mFile->write(mOffsets, kTableBytes)) {
    return 2;
  }
  if (!mFile->write(mOffsets, kTableBytes)) {
    return 2;
  }
  if (mCheckTmpfile != 0) {
    return checkAndReadChunkTmpfile(0);
  }
  return 0;
}

// ---- reSaveAllChunk @ 009ceff0
// 把本文件全部条目按原扇区顺序重写进 dst(用于换密钥表/整理碎片).
// 返回 -1 入参不合法, 1 数据损坏, 2 写盘失败, 0 成功.
// orig: 0x009ceff0
int ChunkRegionFile::reSaveAllChunk(ChunkRegionFile* dst)
{
  if (dst == 0 || mFile == 0 || dst->getAutoCloseFile() == 0) {
    return -1;
  }
  const uint bytes = mFile->fileSize();
  if (bytes == 0) {
    return -1;
  }
  if (!mFile->seek(0, SEEK_SET)) {
    return 1;
  }
  unsigned char* source = new unsigned char[bytes];
  if (!mFile->read(source, static_cast<int>(bytes))) {
    delete[] source;
    return 1;
  }
  unsigned char* target = new unsigned char[bytes];
  std::memset(target, 0, bytes);
  mLastTick = Ogre::GetTimeStamp();

  const int sectors = static_cast<int>((bytes + (kSectorSize - 1)) >> kSectorShift);
  int cursor = sectors;
  for (int i = 0; i < kIndexCount; ++i) {
    const int len = getChunkLen(i);
    if (len == 0) {
      continue;
    }
    const uint sector = getChunkOffset(i);
    unsigned char const* record = source + static_cast<size_t>(sector) * kSectorSize;
    unsigned int chunkLen;
    std::memcpy(&chunkLen, record, 4);
    if (chunkLen == 0) {
      continue;
    }
    if (chunkLen > static_cast<unsigned int>(kMaxChunkBytes)) {
      delete[] source;
      delete[] target;
      return 1;
    }
    int dstSector = static_cast<int>(dst->getChunkOffset(i));
    if (dstSector == 0) {
      dstSector = cursor;
    }
    const unsigned int used = chunkLen + 8u;
    const int need = static_cast<int>((used + (kSectorSize - 1)) >> kSectorShift);
    unsigned char* out = target + static_cast<size_t>(dstSector) * kSectorSize;
    std::memcpy(out, record, used);
    dst->setChunkOffsetLen(i, dstSector, need);
    cursor = dstSector + need;
    std::memcpy(target + i * 4, &dst->mOffsets[i], 4);
    std::memcpy(target + (kIndexCount + i) * 4, &mLastTick, 4);
  }

  int rc = 0;
  if (!dst->getAutoCloseFile()->seek(0, SEEK_SET)) {
    rc = 2;
  } else if (!dst->getAutoCloseFile()->write(target, static_cast<int>(bytes))) {
    rc = 2;
  } else if (dst->getAutoCloseFile()->sync() == 0) {
    rc = 2;
  }
  delete[] source;
  delete[] target;
  return rc;
}
