/* ResourceFolderSetInfo: 原库 0x00a45cd0, 1 个函数(拷贝构造).
 * 依据 temp/trials/decompile-all/out/ResourceFolderSetInfo.c 逐函数对照重写:
 * 拷贝构造 = 逐成员拷贝(std::string + std::vector<std::string> 深拷). */
#include "gen/fs/ResourceFolderSetInfo.h"

#include "gen/prelude.h"
#include "gen/types.h"

// ---- ResourceFolderSetInfo @ 00a45cd0
// 原库: string 按 SSO/堆语义拷贝, vector 按 size 精确分配并逐元素拷贝.
// orig: 0x00a45cd0
ResourceFolderSetInfo::ResourceFolderSetInfo(ResourceFolderSetInfo const& other)
    : mFolderName(other.mFolderName)
    , mSubFolders(other.mSubFolders)
{
}

// ---- ResourceFolderSetInfo @ ---- (默认构造; 0x00a45cd0 为拷贝构造)
ResourceFolderSetInfo::ResourceFolderSetInfo()
    : mFolderName()
    , mSubFolders()
{
}

ResourceFolderSetInfo& ResourceFolderSetInfo::operator=(ResourceFolderSetInfo const& other)
{
  if (this != &other) {
    mFolderName = other.mFolderName;
    mSubFolders = other.mSubFolders;
  }
  return *this;
}

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(ResourceFolderSetInfo_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(sizeof(ResourceFolderSetInfo_layout32) == 24, "sizeof mismatch");
