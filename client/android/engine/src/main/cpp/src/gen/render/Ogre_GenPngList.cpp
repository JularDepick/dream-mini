// class: Ogre::GenPngList
// 逐函数对照 temp/trials/decompile-all/out/Ogre__GenPngList.c (0x00ef8a94).
// 原库字段面: 自身不新增字段, +0x24/+0x28/+0x2c 三个指针就是基类
// DirVisitorGenFileList::mFiles(vector<string> begin/end/cap), 见 struct-extract:
// GenPngList sizeof=0x30 且与基类同尺寸, 因此 handleFile 的 push_back 落到基类成员.
#include "gen/render/Ogre_GenPngList.h"

#include <cstring>

namespace Ogre {

// ---- handleFile @ 00ef8a94
void GenPngList::handleFile(char const* path)
{
  // 原库: strchr(path, '.') 为空则丢弃; 再 strcmp(后缀, ".png") 不为 0 则丢弃.
  // 命中后把整条路径按值收进 vector<string>.
  char const* dot = std::strchr(path, '.');
  if (dot == 0) {
    return;
  }
  if (std::strcmp(dot, ".png") != 0) {
    return;
  }
  // 原库此处直接对 mFiles 做 push_back(移动构造), mFiles 在基类里是私有成员,
  // 重建侧改走基类同名回调: 其可见行为就是 mFiles.push_back(path) 这一条.
  Ogre::DirVisitorGenFileList::handleFile(path);
}

static_assert(sizeof(Ogre::Ogre_GenPngList_layout32) == 48, "sizeof mismatch for Ogre::GenPngList");
static_assert(offsetof(Ogre::Ogre_GenPngList_layout32, f0024_ptr) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GenPngList_layout32, f0028_ptr) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_GenPngList_layout32, f002c_ptr) == 44, "offset mismatch");

}  // namespace Ogre
