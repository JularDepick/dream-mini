// class: MemFileMgr
/* MemFileMgr: 原库 0x00afef10..0x00b00ee8, 5 个函数.
 * 依据 temp/trials/decompile-all/out/MemFileMgr.c 逐函数对照重写.
 * map 的节点值为 MemmapWrapper*(键为文件名); ReadMemFile/WriteMemFile
 * 不存在该键时先用路径新建 MemmapWrapper 并插入; DeleteMemFile 同时
 * 调 wrapper->deleteMemFile() 删除底层文件并释放 wrapper. */
#include "gen/fs/MemFileMgr.h"

#include "gen/fs/MemmapWrapper.h"
#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"

MemFileMgr* MemFileMgr::singleton = 0;

// ---- MemFileMgr @ 00afef10
// 原库: 树头清零(left/right 指回树头), this 写入静态单例.
// orig: 0x00afef10
MemFileMgr::MemFileMgr()
    : mReserved00(0)
    , mMemFiles()
{
  singleton = this;
}

// ---- ~MemFileMgr @ 00affdf8
// 原库: 先逐节点析构并 delete MemmapWrapper, 再清空 map 与静态单例.
// orig: 0x00affdf8
MemFileMgr::~MemFileMgr()
{
  for (std::map<std::string, MemmapWrapper*>::iterator it = mMemFiles.begin();
       it != mMemFiles.end(); ++it) {
    delete it->second;
    it->second = 0;
  }
  mMemFiles.clear();
  singleton = 0;
}

// ---- WriteMemFile @ 00b00b24
// 原库: 无则建 wrapper 并插入; 有但值为空返回 1; 否则 WriteToMemFile 后 flush.
// orig: 0x00b00b24
undefined4 MemFileMgr::WriteMemFile(std::string const& key, std::string const& section,
                                    std::string const& data)
{
  MemmapWrapper* mm = 0;
  std::map<std::string, MemmapWrapper*>::iterator it = mMemFiles.find(key);
  if (it == mMemFiles.end()) {
    mm = new MemmapWrapper(key.c_str());
    mMemFiles[key] = mm;
  } else {
    mm = it->second;
    if (mm == 0) {
      return 1;
    }
  }
  mm->WriteToMemFile(section, data);
  return mm->flush();
}

// ---- DeleteMemFile @ 00b00c2c
// 原库: 无则新建 wrapper 只删文件不登记; 有则摘除该键节点(等价 erase)
// 并对 wrapper 调 deleteMemFile.
// orig: 0x00b00c2c
void MemFileMgr::DeleteMemFile(std::string const& key)
{
  std::map<std::string, MemmapWrapper*>::iterator it = mMemFiles.find(key);
  if (it == mMemFiles.end()) {
    MemmapWrapper* fresh = new MemmapWrapper(key.c_str());
    fresh->deleteMemFile();
    return;
  }
  MemmapWrapper* mm = it->second;
  mMemFiles.erase(it);
  if (mm != 0) {
    mm->deleteMemFile();
    delete mm;
  }
}

// ---- ReadMemFile @ 00b00d68
// 原库: 无则建 wrapper 并插入; 返回 wrapper->ReadFromMemFile(section).
// orig: 0x00b00d68
std::string MemFileMgr::ReadMemFile(std::string const& key, std::string const& section)
{
  MemmapWrapper* mm = 0;
  std::map<std::string, MemmapWrapper*>::iterator it = mMemFiles.find(key);
  if (it == mMemFiles.end()) {
    mm = new MemmapWrapper(key.c_str());
    mMemFiles[key] = mm;
  } else {
    mm = it->second;
  }
  return mm->ReadFromMemFile(section);
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(MemFileMgr_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MemFileMgr_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MemFileMgr_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(MemFileMgr_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(MemFileMgr_layout32, f0014_u32) == 20, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(MemFileMgr_layout32) == 24, "sizeof mismatch");
