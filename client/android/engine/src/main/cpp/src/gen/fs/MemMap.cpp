// class: MemMap
/* MemMap: 原库 0x00eb0d94..0x00eb158c, 9 个函数.
 * 依据 temp/trials/decompile-all/out/MemMap.c 逐函数对照重写, 保留 vaddr 标注.
 * libc 原语对应关系(原库 PLT): 0x006425e0 open / 0x006425d4 close /
 * 0x00642f1c ftruncate / 0x00642f28 mmap / 0x00642f34 munmap /
 * 0x00642f40 mprotect / 0x00642f4c msync.
 * MapFileAtAddress 的两个静态守卫(cVar2/cVar3, 原库取自静态对象 +0x53c 等)
 * 未归属重建, 以 extern 桩提供, 缺省 0 时走"文件不存在或小文件则创建映射"分支,
 * 与原库典型调用一致. */
#include "gen/fs/MemMap.h"

#include <cerrno>
#include <cstdio>
#include <cstdint>
#include <cstring>

#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"
#include "ogre/core/OgreLog.h"
#include "src/ogre/utils/OgreFileManager.h"

#include <fcntl.h>
#include <sys/mman.h>
#include <unistd.h>

extern "C" {
/* 未归属静态守卫读数: 原库 mem_map.cpp 引用的静态标志(0x1bb9b9c 链).
 * 写方(静态初始化序列)不在重建范围内, 这里按文件头的口径给 "未设置" 默认值 0:
 *   queryForceCreate  = 0 -> 文件不存在或 <= 0x3ffff 时走 "新建映射" 分支;
 *   queryStdioWritable = 0 -> 不做 "stdio 已是只读则放弃映射" 的提前返回.
 * 真实实现待后续批次(须先定位原库 0x1bb9b9c 链的写方). */
int memmap_queryStdioWritable();
int memmap_queryForceCreate();
int memmap_queryStdioWritable() { return 0; }
int memmap_queryForceCreate() { return 0; }
}

namespace {

const char* kMemMapFile = "F:/trunk/env2/client/miniEngine/OgreMain/memmap/mem_map.cpp";

/* 原库长度换算(反编译 __aeabi_i2d * 0.125 * 8 的整数化):
 * rem = len % 8, mmapLen = ((len + rem) / 8) * 8. */
inline int memmapRem(int len)
{
  const int corr = ((unsigned int)len >> 31) >> 29;
  return ((len + corr) & 7) - corr;
}

inline int memmapLenFor(int len)
{
  const int rem = memmapRem(len);
  return ((len + rem) / 8) * 8;
}

}  // namespace

std::map<int, MemMap*> MemMap::maps_;
unsigned short MemMap::s_mark = 0;

// ---- MemMap @ 00eb0d94
// 原库: 拷路径, 存 8 个参数, 写头标记, 登记 maps_.
// orig: 0x00eb0d94
MemMap::MemMap(std::string const& path, void* dataAddr, int dataLen, void* readPos, int readLen,
               void* headerPtr, int headerLen, int prot, bool flag28)
    : mPath(path)
    , mDataAddr(dataAddr)
    , mDataLen(dataLen)
    , mReadPos(readPos)
    , mReadLen(readLen)
    , mHeaderPtr(headerPtr)
    , mHeaderLen(headerLen)
    , mWritePosBase(dataAddr)
    , mWritePos(readPos)
    , mProt(prot)
    , mFlag28(flag28)
    , mHeaderSize(0)
    , mHeaderInvalid(false)
{
  if (mHeaderLen != 0) {
    /* 原库: 以 *(uint*)(this+0x14) 为键插入 maps_ 红黑树. */
    maps_.insert(std::make_pair((int)(uintptr_t)mHeaderPtr, this));
  }
  if (mHeaderPtr != 0) {
    unsigned char* h = (unsigned char*)mHeaderPtr;
    if (h[4] == (unsigned char)-1 && h[5] == (unsigned char)-1) {
      memcpy(&mHeaderSize, h, 4);
      if ((unsigned int)(mDataLen - 0x46) < mHeaderSize) {
        mHeaderInvalid = true;
        return;
      }
    } else {
      mHeaderSize = 0;
      /* 原库把静态的 0xff 0xff 双字节写进头 +4/+5(镜像核验). */
      h[4] = (unsigned char)-1;
      h[5] = (unsigned char)-1;
    }
    void* w = (void*)((char*)mReadPos + (int)mHeaderSize);
    mWritePosBase = w;
    mWritePos = w;
  }
}

// ---- ~MemMap @ 00eb1230
// 原库: mHeaderPtr/mHeaderLen 任一为 0 则不 munmap; 否则 mFlag28 == 0 且
// munmap 失败记 "munmap failed"(级别 0x17d = 381).
// orig: 0x00eb1230
MemMap::~MemMap()
{
  mLock.Lock();
  if (mHeaderPtr == 0 || mHeaderLen == 0) {
    mLock.Unlock();
    return;
  }
  if (!mFlag28 && munmap(mHeaderPtr, (size_t)mHeaderLen) == -1) {
    Ogre::LogSetCurParam(kMemMapFile, 381, 2);
    Ogre::LogMessage("munmap failed");
  }
  mLock.Unlock();
}

// ---- MapFileAtAddress @ 00eb0ee0
// 原库: 路径转 stdio, 不存在或 <= 0x3ffff 且未强制时按 O_RDWR|O_CREAT 打开,
// ftruncate 到 8 对齐长度后 mmap; 地址命中则构造 dataAddr = 基址+6 的 MemMap.
// orig: 0x00eb0ee0
MemMap* MemMap::MapFileAtAddress(unsigned char* addrHint, int len, int prot, int flags,
                                 int fd, long offset, bool b7, char const* path,
                                 std::string const& s, bool b10)
{
  (void)fd;
  (void)offset;
  (void)b7;
  (void)s;
  (void)b10;
  Ogre::FileManager& fm = Ogre::FileManager::getSingleton();
  const char* stdioPath = fm.gamePath2StdioPath(path);
  int opened = -1;
  if (fm.isStdioFileExist(stdioPath)) {
    opened = fm.getStdioFileSize(stdioPath);
  }
  const bool existsSmall = (opened == 0) || (opened > 0 && opened <= 262143);
  if (!existsSmall || memmap_queryForceCreate() != 0) {
    opened = ::open(stdioPath, 0x242, 0777);
    if (opened < 0) {
      Ogre::LogSetCurParam(kMemMapFile, 251, 2);
      Ogre::LogMessage("open file : '%s' error", stdioPath);
      return 0;
    }
  } else {
    opened = ::open(stdioPath, 0x42, 0777);
    if (opened < 0) {
      Ogre::LogSetCurParam(kMemMapFile, 251, 2);
      Ogre::LogMessage("open file : '%s' error", stdioPath);
      return 0;
    }
  }
  if (memmap_queryStdioWritable() != 0 && opened > 0) {
    ::close(opened);
    return 0;
  }
  if (len == 0) {
    ::close(opened);
    return new MemMap(std::string(path), 0, 0, 0, 0, 0, 0, 0, false);
  }
  const int rem = memmapRem(len);
  const int mmapLen = memmapLenFor(len);
  ::ftruncate(opened, (off_t)mmapLen);
  void* want = (addrHint == 0) ? 0 : (void*)((char*)addrHint - rem);
  void* p = ::mmap(want, (size_t)mmapLen, prot, flags, opened, 0);
  if (p == (void*)-1) {
    ::close(opened);
    return 0;
  }
  if (addrHint == 0 || (void*)addrHint == p) {
    ::close(opened);
    return new MemMap(std::string(path), (char*)p + 6, len - 6, (char*)p + 6, mmapLen - 6,
                      p, mmapLen, prot, false);
  }
  if (::munmap(p, (size_t)mmapLen) == -1) {
    Ogre::LogSetCurParam(kMemMapFile, 199, 2);
    Ogre::LogMessage("munmap(%p, %zd) failed", p, (ssize_t)mmapLen);
  }
  char buf[1024];
  snprintf(buf, 1024, "Failed to mmap at expected address, mapped at 0x%08x instead of 0x%08x",
           (unsigned int)(uintptr_t)p, (unsigned int)(uintptr_t)addrHint);
  Ogre::LogSetCurParam(kMemMapFile, 321, 2);
  Ogre::LogMessage("%s", buf);
  ::close(opened);
  return 0;
}

// ---- RemapAtEnd @ 00eb12dc
// 原库: 数据尾正好等于 addr 时整段重建空映射; 否则截断自身、
// munmap [addr, 尾), 匿名 mmap 回同段并构造新 MemMap 接管.
// orig: 0x00eb12dc
MemMap* MemMap::RemapAtEnd(unsigned char* addr, char const* path, int prot, std::string const& s)
{
  (void)s;
  const int oldLen = mDataLen;
  void* oldAddr = mDataAddr;
  const int oldEnd = (int)(uintptr_t)mReadPos + mReadLen;
  if (oldEnd == (int)(uintptr_t)addr) {
    std::string p(path);
    return new MemMap(p, 0, 0, 0, 0, 0, 0, prot, false);
  }
  const int tail = oldEnd - (int)(uintptr_t)addr;
  mDataLen = (int)((char*)addr - (char*)oldAddr);
  mReadLen = (int)((char*)addr - (char*)mReadPos);
  if (::munmap(addr, (size_t)tail) == -1) {
    Ogre::LogSetCurParam(kMemMapFile, 407, 2);
    Ogre::LogMessage("munmap(%p, %zd) failed for '%s'", addr, (ssize_t)tail, path);
    return 0;
  }
  void* p = ::mmap(addr, (size_t)tail, prot, 0x22, -1, 0);
  if (p == (void*)-1) {
    Ogre::LogSetCurParam(kMemMapFile, 414, 2);
    Ogre::LogMessage("anonymous mmap(%p, %zd, 0x%x, 0x%x, %d, 0) failed",
                     addr, (ssize_t)tail, prot, 0x22, -1);
    return 0;
  }
  std::string p2(path);
  const int remaining = (int)((char*)oldAddr + oldLen - (char*)addr) - 6;
  return new MemMap(p2, (char*)p + 6, remaining, (char*)p + 6, tail - 6,
                    p, tail, prot, false);
}

// ---- Protect @ 00eb1460
// 原库: 数据区为空直接置 mProt 返回 1; 否则 mprotect, 失败记日志返回 0.
// orig: 0x00eb1460
undefined4 MemMap::Protect(int prot)
{
  if (mReadPos == 0 || mReadLen == 0) {
    mProt = prot;
    return 1;
  }
  if (::mprotect(mReadPos, (size_t)mReadLen, prot) == 0) {
    mProt = prot;
    return 1;
  }
  Ogre::LogSetCurParam(kMemMapFile, 437, 2);
  Ogre::LogMessage("mprotect( %p,%d,%d) failed", mReadPos, mReadLen, prot);
  return 0;
}

// ---- HasMemMap @ 00eb14ac
// 原库: 在 maps_ 里找键 == probe->mReadPos 的登记项.
// orig: 0x00eb14ac
undefined4 MemMap::HasMemMap(MemMap* probe)
{
  const int key = (int)(uintptr_t)probe->mReadPos;
  std::map<int, MemMap*>::iterator it = maps_.lower_bound(key);
  while (it != maps_.end()) {
    if (it->first != key) {
      break;
    }
    if (it->second == probe) {
      return 1;
    }
    ++it;
  }
  return 0;
}

// ---- GetLargestMemMapAt @ 00eb1508
// 原库: 找键 == addr 的登记项中 mReadLen 最大者.
// orig: 0x00eb1508
int MemMap::GetLargestMemMapAt(unsigned int addr)
{
  const int key = (int)addr;
  std::map<int, MemMap*>::iterator it = maps_.lower_bound(key);
  if (it == maps_.end() || it->first != key) {
    return 0;
  }
  MemMap* best = 0;
  int bestLen = 0;
  while (it != maps_.end() && it->first == key) {
    if (bestLen < it->second->mReadLen) {
      best = it->second;
      bestLen = it->second->mReadLen;
    }
    ++it;
  }
  return (int)(uintptr_t)best;
}

// ---- CheckNoGaps @ 00eb1568
// 原库: 从 from 沿 "地址 + 长度" 链走到键等于 to->mReadPos 即连通.
// orig: 0x00eb1568
undefined4 MemMap::CheckNoGaps(MemMap* from, MemMap* to)
{
  MemMap* cur = from;
  while (cur != 0) {
    if (cur->mReadPos == to->mReadPos)
      return 1;
    const uint32_t next = (uint32_t)(unsigned long)cur->mReadPos + (uint32_t)cur->mReadLen;
    MemMap* found = (MemMap*)GetLargestMemMapAt(next);
    if (found == 0)
      return 0;
    cur = found;
  }
  return 0;
}

// ---- Msync @ 00eb158c
// 原库: msync(mHeaderPtr, mWritePos - mHeaderPtr, flags) == 0.
// orig: 0x00eb158c
bool MemMap::Msync(int flags)
{
  return ::msync(mHeaderPtr, (size_t)((char*)mWritePos - (char*)mHeaderPtr), flags) == 0;
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(MemMap_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MemMap_layout32, f0030_u8) == 48, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(MemMap_layout32) == 56, "sizeof mismatch");
