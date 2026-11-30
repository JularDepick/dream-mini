/* 内存映射文件: 原库 0x00eb0d94..0x00eb158c 共 9 个函数.
 * 依据 temp/trials/decompile-all/out/MemMap.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mPath(std::string)@0x00, mDataAddr@0x04, mDataLen@0x08,
 *             mReadPos@0x0c, mReadLen@0x10, mHeaderPtr@0x14, mHeaderLen@0x18,
 *             mWritePosBase@0x1c, mWritePos@0x20, mProt@0x24, mFlag28@0x28,
 *             mHeaderSize@0x2c, mHeaderInvalid@0x30, mLock(LockSection)@0x34,
 *             合计 0x38 = 56 字节.
 * 文件头 6 字节: uint32 大小 + 2 字节 0xff 0xff 标记; 数据区从映射基址 +6 起.
 * 静态登记表 maps_(原库 std::map<int, MemMap*>, 头在静态区)按原库键
 * (mHeaderPtr 值)登记; HasMemMap/GetLargestMemMapAt 按原库用 mReadPos 探测. */
#ifndef CODEGEN_MEMMAP_H
#define CODEGEN_MEMMAP_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "src/ogre/utils/OgreLockSection.h"

#include <map>
#include <string>

class MemMap
{
public:
  MemMap(std::string const& path, void* dataAddr, int dataLen, void* readPos, int readLen,
         void* headerPtr, int headerLen, int prot, bool flag28);
  ~MemMap();
  // ---- non-virtual member functions ----
  static undefined4 CheckNoGaps(MemMap* from, MemMap* to);  // 0x00eb1568
  static int GetLargestMemMapAt(unsigned int addr);  // 0x00eb1508
  static undefined4 HasMemMap(MemMap* probe);  // 0x00eb14ac
  static MemMap* MapFileAtAddress(unsigned char* addrHint, int len, int prot, int flags,
                                  int fd, long offset, bool b7, char const* path,
                                  std::string const& s, bool b10);  // 0x00eb0ee0
  bool Msync(int flags);  // 0x00eb158c
  undefined4 Protect(int prot);  // 0x00eb1460
  MemMap* RemapAtEnd(unsigned char* addr, char const* path, int prot, std::string const& s);  // 0x00eb12dc

  // ---- static data members ----
  static std::map<int, MemMap*> maps_;   // 原库登记表(std::map<int, MemMap*>)
  static unsigned short s_mark;          // 骨架登记的静态标记, 重建里恒 0

  // ---- fields (offset / type / confidence), from struct-extract ----
  std::string mPath;        // +0x00
  void* mDataAddr;          // +0x04 数据区地址(映射基址 + 6)
  int mDataLen;             // +0x08
  void* mReadPos;           // +0x0c
  int mReadLen;             // +0x10
  void* mHeaderPtr;         // +0x14 映射基址(头: uint32 大小 + ff ff)
  int mHeaderLen;           // +0x18
  void* mWritePosBase;      // +0x1c
  void* mWritePos;          // +0x20
  int mProt;                // +0x24
  bool mFlag28;             // +0x28
  unsigned int mHeaderSize; // +0x2c
  bool mHeaderInvalid;      // +0x30
  Ogre::LockSection mLock;  // +0x34
};

#pragma pack(push, 1)
struct MemMap_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
  unsigned int f0018_u32;
  unsigned int f001c_u32;
  unsigned int f0020_u32;
  unsigned int f0024_u32;
  unsigned char f0028_u8;
  unsigned char _pad_0029[3];
  unsigned int f002c_u32;
  unsigned char f0030_u8;
  unsigned char _pad_0031[3];
  unsigned char _pad_0034[4];
};
#pragma pack(pop)
#endif
