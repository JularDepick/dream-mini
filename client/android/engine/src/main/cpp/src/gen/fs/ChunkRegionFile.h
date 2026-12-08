/* 区块区域文件: 原库 ChunkRegionFile (21 个函数).
 *
 * 磁盘格式(与原库一致, 扇区 = 0x1000 字节):
 *   0x0000..0x0FFF  1024 条偏移表, 每条 32 位: 低 24 位 = 起始扇区, 高 8 位 = 占用扇区数;
 *                   最高位(第 23 位)置 1 表示该条偏移用密钥表 XOR 过(见 getChunkOffset).
 *   0x1000..0x1FFF  1024 条时间戳表, 每条 32 位, 单位毫秒.
 *   0x2000 起        区块负载, 每块 = 4 字节长度 + 4 字节时间戳 + 负载, 按扇区对齐补零.
 *
 * 区块对象(loadChunk 返回的内存块, 头部 0x28 字节 + 负载 + 8 字节尾部):
 *   +0x00 int64  世界键(worldKey)      +0x08 u16 维度(dim) / +0x0a 补零
 *   +0x0c int    区块 X                +0x10 int 区块 Z
 *   +0x14..+0x1c 三个链表指针(由调用方使用, 本类只清零)
 *   +0x20 u32    时间戳                +0x24 u32 负载长度
 *   +0x28        负载
 *
 * 图形依据: temp/trials/decompile-all/out/ChunkRegionFile.c;
 * 布局依据: 反编译里 param_1 的偏移 + struct-extract (sizeof 4136 = 0x1028).
 * 三条路径常量取自常量基线: "%s/w%lld/m%d/x%dz%d.%s"(0x019b9184) 与 "%s.tmp"(0x019a3bac).
 */
#ifndef CODEGEN_CHUNKREGIONFILE_H
#define CODEGEN_CHUNKREGIONFILE_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <string>

class FileAutoClose;

class ChunkRegionFile
{
public:
  ChunkRegionFile();
  ChunkRegionFile(long long worldKey, int dim, unsigned int const* keyTable);
  ChunkRegionFile(long long worldKey, int dim, int regionX, int regionZ, unsigned int const* keyTable);
  ~ChunkRegionFile();

  // ---- non-virtual member functions ----
  undefined4 checkAndReadChunkTmpfile(int index);            // 0x009d1624
  FileAutoClose* getAutoCloseFile();                         // 0x009cec04
  undefined1 getChunkLen(int index);                         // 0x009cef88
  uint getChunkOffset(int index);                            // 0x009cef50
  void index2XZ(int& chunkX, int& chunkZ, int index);        // 0x009cebe0
  undefined4 loadChunk(int chunkX, int chunkZ, void*& data, int& size);  // 0x009cf240
  int loadTimeStamps(unsigned int* out);                     // 0x009ceb94
  uint makeChunkOffset(int index, int offset, int len);       // 0x009cef94
  undefined4 openFile(bool mustExist, char const* ext);       // 0x009d1770
  undefined4 openFileWithPath(std::string const& path, bool mustExist);  // 0x009d1d9c
  int reSaveAllChunk(ChunkRegionFile* dst);                   // 0x009ceff0
  int saveChunk(int chunkX, int chunkZ, void const* chunkObj, int size, bool useTmpFile, char const* ext);  // 0x009d141c
  undefined4 saveChunkAndClearRegion(int index, int oldSector, int oldLen, int newSectors,
                                     int fileSectors, void const* chunkObj, char const* ext);  // 0x009d0f74
  int saveSingleChunk(int chunkX, int chunkZ, void const* chunkObj, int size);  // 0x009cef08
  void setChunkLen(int index, int len);                       // 0x009cf21c
  void setChunkOffset(int index, int offset);                 // 0x009cefcc
  void setChunkOffsetLen(int index, int offset, int len);     // 0x009cefdc
  int xz2Index(int chunkX, int chunkZ);                       // 0x009cebcc

  // ---- 布局: 偏移取自反编译的 param_1 访问点 ----
  long long mWorldKey;        // +0x00
  int mDim;                   // +0x08 (原库按 16 位访问)
  int mRegionX;               // +0x0c
  int mRegionZ;               // +0x10
  uint mLastTick;             // +0x14 最近一次访问/写入的时间戳
  FileAutoClose* mFile;       // +0x18
  uint mOffsets[1024];        // +0x1c 偏移表
  uint mTail_101c;            // +0x101c 原库此 4 字节未见读写, 保留位宽
  unsigned char mCheckTmpfile;// +0x1020 打开时是否检查区块临时文件
  unsigned int const* mKeyTable;  // +0x1024 16 项密钥表, 空表示不加密
};

/* 下界断言: 32 位镜像里 sizeof 是 4136 (0x1028); 指针在 arm64 上更宽, 因此只约束下界. */
static_assert(offsetof(ChunkRegionFile, mDim) == 0x08, "mDim must sit at +0x08");
static_assert(offsetof(ChunkRegionFile, mLastTick) == 0x14, "mLastTick must sit at +0x14");
static_assert(offsetof(ChunkRegionFile, mFile) == 0x18, "mFile must sit at +0x18");
static_assert(sizeof(ChunkRegionFile) >= 0x1028, "ChunkRegionFile layout below decompiled lower bound");

// 区块对象头(0x28 字节), 装载/写盘两侧共用; 两个 ABI 下布局相同(首字段是 8 字节整数).
#pragma pack(push, 4)
struct ChunkRegionChunkHeader
{
  long long worldKey;      // +0x00
  unsigned short dim;      // +0x08
  unsigned short pad0a;    // +0x0a
  int chunkX;              // +0x0c
  int chunkZ;              // +0x10
  unsigned int link0;      // +0x14
  unsigned int link1;      // +0x18
  unsigned int link2;      // +0x1c
  unsigned int timestamp;  // +0x20
  unsigned int dataLen;    // +0x24
};
#pragma pack(pop)

static_assert(offsetof(ChunkRegionChunkHeader, dim) == 0x08, "chunk header dim offset");
static_assert(offsetof(ChunkRegionChunkHeader, chunkX) == 0x0c, "chunk header chunkX offset");
static_assert(offsetof(ChunkRegionChunkHeader, timestamp) == 0x20, "chunk header timestamp offset");
static_assert(offsetof(ChunkRegionChunkHeader, dataLen) == 0x24, "chunk header dataLen offset");
static_assert(sizeof(ChunkRegionChunkHeader) == 0x28, "chunk header must be 0x28 bytes");

#endif
