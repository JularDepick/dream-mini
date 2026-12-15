// class: DirVisitorDeleteExcept
/* DirVisitorDeleteExcept: 原库 0x0100cfc0/0x0100d188, 2 个函数.
 * 依据 temp/trials/decompile-all/out/DirVisitorDeleteExcept.c 逐函数对照重写.
 * 原库 handleDir 的子串匹配是 dirStr.find(s.c_str(), 0, strlen(s)), 找不到返回
 * npos(-1); mExceptList/mClearList 元素为 std::string. 析构逐元素释放字符串. */
#include "gen/fs/DirVisitorDeleteExcept.h"

#include <cstdio>
#include <unistd.h>

#include "gen/fullrt.h"
#include "gen/prelude.h"
#include "gen/types.h"

namespace {

/* 原库 B 分支在栈上构造 vptr 为 Ogre::DirVisitorDelete 的访问者并
 * scanTreeRecursive 清空整棵子树(其 handleDir/handleFile 都等价 remove()).
 * 重建里 Ogre::DirVisitorDelete 未实装(FS-01 只给了 DirVisitorDeleteFile),
 * 这里用同语义的本地访问者: 文件 unlink, 空目录 rmdir. */
class DeleteSubtreeVisitor : public Ogre::DirVisitor
{
public:
  void handleFile(char const* path) override
  {
    DirVisitor::deleteFile(path);
  }
  void handleDir(char const* path) override
  {
    ::rmdir(path);
  }
};

}  // namespace

// ---- DirVisitorDeleteExcept::handleDir @ 0100cfc0
// orig: 0x0100cfc0
void DirVisitorDeleteExcept::handleDir(char const* path)
{
  const std::string dir(path != 0 ? path : "");
  for (std::size_t i = 0; i < mExceptList.size(); ++i) {
    const std::string& s = mExceptList[i];
    if (dir.find(s.c_str(), 0, s.size()) != std::string::npos) {
      return;
    }
  }
  for (std::size_t i = 0; i < mClearList.size(); ++i) {
    const std::string& s = mClearList[i];
    if (dir.find(s.c_str(), 0, s.size()) != std::string::npos) {
      DeleteSubtreeVisitor visitor;
      visitor.setRoot(path);
      visitor.scanTreeRecursive(path);
      return;
    }
  }
}

// ---- DirVisitorDeleteExcept::~DirVisitorDeleteExcept @ 0100d188
// 原库: 先析构 mClearList(+0x24)再析构 mExceptList(+0x18), 逐元素释放字符串.
// orig: 0x0100d188
DirVisitorDeleteExcept::~DirVisitorDeleteExcept()
{
  mClearList.clear();
  mExceptList.clear();
}

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(DirVisitorDeleteExcept_layout32, f0028_u32) == 40, "offset mismatch");

/* 布局断言: sizeof 由最后一个带偏移的字段推出. */
static_assert(sizeof(DirVisitorDeleteExcept_layout32) == 48, "sizeof mismatch");
