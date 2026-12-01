// class: FileChunk
// FileChunk: 逐函数对照 temp/trials/decompile-all/out/FileChunk.c.
#include "gen/fs/FileChunk.h"
#include "ogre/utils/OgreDataStream.h"

#include <cstring>
#include <vector>

// ---- FileChunk @ ---- (原库无构造符号, 内联)
FileChunk::FileChunk() : mChildCount(0), mChildren(0), mChildrenEnd(0), mChildrenCap(0) {}

// ---- ~FileChunk @ 00998fc0
// 原库展开到 8 层子树逐层 delete[] children 与节点本身.
// orig: 0x00998fc0
FileChunk::~FileChunk()
{
  if (mChildren == 0) { return; }
  for (FileChunk** p = mChildren; p != mChildrenEnd; ++p) { delete *p; }
  delete[] mChildren;
  mChildren = 0;
  mChildrenEnd = 0;
  mChildrenCap = 0;
}

// ---- getChild @ 00999454
// 原库按子节点首 int(=mChildCount) 匹配传入 index.
// orig: 0x00999454
int* FileChunk::getChild(unsigned int index)
{
  for (FileChunk** p = mChildren; p != mChildrenEnd; ++p) {
    if (*p != 0 && (*p)->mChildCount == index) { return reinterpret_cast<int*>(*p); }
  }
  return 0;
}

// ---- loadFromFile @ 00999308
// 原库读三段: name长度/name/childCount, 再递归构造 childCount 个子节点.
// orig: 0x00999308
int FileChunk::loadFromFile(Ogre::DataStream* stream)
{
  if (stream == 0) { return 0; }
  int nameLen = 0;
  int childCount = 0;
  if (stream->read(&mChildCount, 4) != 4) { return 0; }
  if (stream->read(&nameLen, 4) != 4) { return 0; }
  if (stream->read(&childCount, 4) != 4) { return 0; }
  if (nameLen > 0) { stream->skip(nameLen); }
  if (childCount < 1) { return childCount + nameLen + 0xc; }
  std::vector<FileChunk*> children(static_cast<size_t>(childCount), 0);
  for (int i = 0; i < childCount; ++i) {
    FileChunk* child = new FileChunk();
    const int used = child->loadFromFile(stream);
    childCount -= used;
    children[static_cast<size_t>(i)] = child;
  }
  if (mChildren != 0) { delete[] mChildren; }
  mChildren = new FileChunk*[static_cast<size_t>(childCount)];
  for (int i = 0; i < childCount; ++i) { mChildren[i] = children[static_cast<size_t>(i)]; }
  mChildrenEnd = mChildren + childCount;
  mChildrenCap = mChildrenEnd;
  return childCount;
}
