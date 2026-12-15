// class: MemmapWrapper
/* MemmapWrapper: 原库 0x00e5e370..0x00e5ee08, 10 个函数.
 * 依据 temp/trials/decompile-all/out/MemmapWrapper.c 逐函数对照重写.
 * mMemMap 与 mPath 是 4 字节指针槽: 32 位重建存全地址, 64 位重建时对象体
 * 保持 4 字节槽宽度, 真指针放侧表(以对象地址为键), 与
 * netrt_string_containers.h 口径一致, 64 位覆盖风险已注明.
 * 构造把路径文件读出(单次最多 0x40000 字节)并按 "key=value\n" 逐行拆进
 * mSections; 头标记缺失时用 forceCreate=1 重试. */
#include "gen/fs/MemmapWrapper.h"

#include <cstdlib>
#include <cstring>

#include "gen/fs/MemMap.h"
#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"

namespace {

/* 4 字节指针槽侧表: mMemMap 与 mPath 的 64 位真值. */
struct SlotEntry {
  const void* obj;
  MemMap* memMap;
  char* path;
  bool used;
};

const int kSlotCount = 64;
SlotEntry* slot_table()
{
  static SlotEntry table[kSlotCount];
  return table;
}

SlotEntry* slot_for(const void* obj)
{
  SlotEntry* t = slot_table();
  for (int i = 0; i < kSlotCount; ++i) {
    if (t[i].used && t[i].obj == obj) {
      return &t[i];
    }
  }
  for (int i = 0; i < kSlotCount; ++i) {
    if (!t[i].used) {
      t[i].used = true;
      t[i].obj = obj;
      t[i].memMap = 0;
      t[i].path = 0;
      return &t[i];
    }
  }
  return 0;
}

void slot_release(const void* obj)
{
  SlotEntry* t = slot_table();
  for (int i = 0; i < kSlotCount; ++i) {
    if (t[i].used && t[i].obj == obj) {
      t[i].used = false;
      t[i].obj = 0;
      t[i].memMap = 0;
      t[i].path = 0;
      return;
    }
  }
}

}  // namespace

// ---- MemmapWrapper @ ---- (默认构造; 0x00e5e824 为带 path 的构造)
MemmapWrapper::MemmapWrapper()
    : mMemMap(0)
    , mSections()
    , mPath(0)
{
  slot_for(this);
}

// ---- MemmapWrapper @ 00e5e824
// 原库: 清槽; 存路径; path 非空时 InnerChkMemFile 建立映射, 把已有内容
// 按 '\n' 拆行、按首个 '=' 拆键值放入 mSections.
// orig: 0x00e5e824
MemmapWrapper::MemmapWrapper(char const* path)
    : mMemMap(0)
    , mSections()
    , mPath(0)
{
  SlotEntry* e = slot_for(this);
  if (path != 0 && e != 0) {
    const int len = (int)strlen(path);
    char* copy = (char*)malloc((size_t)len + 1);
    memcpy(copy, path, (size_t)len + 1);
    e->path = copy;
    mPath = copy;
    if (InnerChkMemFile() && mMemMap != 0) {
      const int size = (int)((char*)mMemMap->mWritePos - (char*)mMemMap->mReadPos);
      if (0 < size) {
        char* buf = (char*)malloc((size_t)size + 1);
        memset(buf, 0, (size_t)size + 1);
        if (InnerReadFromMemFile(buf, 0x40000) != 0) {
          buf[size] = 0;
          std::vector<std::string> lines;
          {
            const char* cur = buf;
            const char* nl = 0;
            while ((nl = strchr(cur, '\n')) != 0) {
              lines.push_back(std::string(cur, (std::size_t)(nl - cur)));
              cur = nl + 1;
            }
            if (*cur != 0) {
              lines.push_back(std::string(cur));
            }
          }
          for (std::size_t i = 0; i < lines.size(); ++i) {
            const std::string& line = lines[i];
            if (line.empty()) {
              continue;
            }
            const std::size_t eq = line.find('=');
            if (eq == std::string::npos || eq == 0) {
              continue;
            }
            mSections[line.substr(0, eq)] = line.substr(eq + 1);
          }
        }
        free(buf);
      }
    }
  }
}

// ---- ~MemmapWrapper @ 00e5e750
// 原库: 析构 mMemMap, 清空 mSections 节点, 清侧表.
// orig: 0x00e5e750
MemmapWrapper::~MemmapWrapper()
{
  deleteMemFile();
  slot_release(this);
}

// ---- InnerChkMemFile @ 00e5e3e4
// 原库: 映射缺失时 MapFileAtAddress(0, 0x40000, 3, 1, -1, 0, 0, mPath, 0, 0);
// 头标记无效则析构重建 forceCreate=1 的映射.
// orig: 0x00e5e3e4
bool MemmapWrapper::InnerChkMemFile()
{
  if (mMemMap == 0) {
    MemMap* m = MemMap::MapFileAtAddress(0, 0x40000, 3, 1, -1, 0, false, mPath,
                                         std::string(), false);
    mMemMap = m;
    if (m == 0) {
      return false;
    }
    if (m->mHeaderInvalid) {
      delete m;
      mMemMap = 0;
      m = MemMap::MapFileAtAddress(0, 0x40000, 3, 1, -1, 0, false, mPath,
                                   std::string(), true);
      mMemMap = m;
      return m != 0;
    }
  }
  return true;
}

// ---- InnerWriterToMemFile @ 00e5e458
// 原库: 加锁后检查长度与容量, memcpy 到写指针, 推进写指针并把新大小
// 写回文件头, 解锁. 返回 1 表示成功.
// orig: 0x00e5e458
int MemmapWrapper::InnerWriterToMemFile(char const* data, int len)
{
  if (!InnerChkMemFile() || mMemMap == 0) {
    return 0;
  }
  MemMap* m = mMemMap;
  m->mLock.Lock();
  const int oldPos = (int)(uintptr_t)m->mWritePos;
  if (len == 0 || m->mDataLen <= len ||
      (unsigned int)(m->mDataLen + (int)(uintptr_t)m->mDataAddr) <= (unsigned int)oldPos ||
      (int)(m->mDataLen + (int)(uintptr_t)m->mDataAddr - oldPos) <= len) {
    m->mLock.Unlock();
    return 0;
  }
  memcpy(m->mWritePos, data, (size_t)len);
  m->mWritePos = (void*)(oldPos + len);
  const int newSize = (oldPos + len) - (int)(uintptr_t)m->mReadPos;
  m->mHeaderSize = (unsigned int)newSize;
  if (m->mHeaderPtr != 0) {
    memcpy(m->mHeaderPtr, &m->mHeaderSize, 4);
  }
  m->mLock.Unlock();
  return 1;
}

// ---- InnerReadFromMemFile @ 00e5e4d8
// 原库: mMemMap 为空或 len 为 0 返回 0; 剩余可读不足 0x40 返回 0;
// 否则把 min(len, 剩余) 拷到 buf 并把剩余量写回文件头, 返回 1.
// orig: 0x00e5e4d8
undefined4 MemmapWrapper::InnerReadFromMemFile(char* buf, int len)
{
  MemMap* m = mMemMap;
  if (m == 0 || len == 0) {
    return 0;
  }
  m->mLock.Lock();
  const int cursor = (int)(uintptr_t)m->mReadPos;
  if ((unsigned int)cursor >= (unsigned int)(cursor + m->mReadLen - 0x40)) {
    m->mLock.Unlock();
    return 0;
  }
  int avail = (int)(uintptr_t)m->mWritePos - cursor;
  if (avail < len) {
    len = avail;
  }
  m->mHeaderSize = (unsigned int)avail;
  if (m->mHeaderPtr != 0) {
    memcpy(m->mHeaderPtr, &m->mHeaderSize, 4);
  }
  memcpy(buf, m->mReadPos, (size_t)(len & (~(len >> 31))));
  m->mLock.Unlock();
  return 1;
}

// ---- flush @ 00e5e554
// 原库: 把 mSections 拼成 "key=value\n" 流, 经 InnerWriterToMemFile 写回.
// orig: 0x00e5e554
undefined4 MemmapWrapper::flush()
{
  std::string out;
  for (std::map<std::string, std::string>::iterator it = mSections.begin();
       it != mSections.end(); ++it) {
    out += it->first;
    out += '=';
    out += it->second;
    out += '\n';
  }
  return (undefined4)InnerWriterToMemFile(out.data(), (int)out.size());
}

// ---- deleteMemFile @ 00e5e738
// 原库: mMemMap 非空则析构并 delete.
// orig: 0x00e5e738
void MemmapWrapper::deleteMemFile()
{
  if (mMemMap != 0) {
    delete mMemMap;
    mMemMap = 0;
    SlotEntry* e = slot_for(this);
    if (e != 0) {
      e->memMap = 0;
    }
  }
}

// ---- WriteToMemFile @ 00e5e804
// 原库: mSections[key] = data.
// orig: 0x00e5e804
void MemmapWrapper::WriteToMemFile(std::string const& key, std::string const& data)
{
  mSections[key] = data;
}

// ---- ReadFromMemFile @ 00e5e818
// 原库: 按值返回 mSections[key](operator[] 语义, 不存在时插入空串).
// orig: 0x00e5e818
std::string MemmapWrapper::ReadFromMemFile(std::string const& key)
{
  return mSections[key];
}

// ---- createMemFile @ 00e5ed68
// 原库: new MemmapWrapper(path.c_str()) 返回对象指针.
// orig: 0x00e5ed68
MemmapWrapper* MemmapWrapper::createMemFile(std::string const& path)
{
  MemmapWrapper* w = new MemmapWrapper(path.c_str());
  return w;
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(MemmapWrapper_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MemmapWrapper_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MemmapWrapper_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MemmapWrapper_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(MemmapWrapper_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MemmapWrapper_layout32, f001c_u32) == 28, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(MemmapWrapper_layout32) == 32, "sizeof mismatch");
