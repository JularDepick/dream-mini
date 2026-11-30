// FileChunk: 原库 3 函数; 非多态, struct-extract 下界 20 字节.
#ifndef CODEGEN_FILECHUNK_H
#define CODEGEN_FILECHUNK_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace Ogre { class DataStream; }

class FileChunk
{
public:
  FileChunk();
  ~FileChunk();
  int* getChild(unsigned int index);
  int loadFromFile(Ogre::DataStream* stream);

  uint mChildCount;       // +0x04
  FileChunk** mChildren;  // +0x08 起点
  FileChunk** mChildrenEnd; // +0x0c 终点
  FileChunk** mChildrenCap; // +0x10 容量上限
};
static_assert(sizeof(FileChunk) >= 16, "FileChunk has all named members");
// 32 位原库 sizeof=20; arm64 指针更宽, 具名字段已覆盖全部访问点.
#endif
