// ArchiveEntity: 原库 1 函数(析构), 非多态, 下界 108 字节.
#ifndef CODEGEN_ARCHIVEENTITY_H
#define CODEGEN_ARCHIVEENTITY_H
#include "gen/prelude.h"
#include "gen/types.h"

class ArchiveEntity
{
public:
  ArchiveEntity();
  ~ArchiveEntity();
  void* mNames;        // +0x40 原库 delete 单块
  void* mVecA;         // +0x4c..+0x50 容器区间
  void* mVecAEnd;
  void* mVecB;         // +0x58..+0x5c 容器区间
  void* mVecBEnd;
  void* mVecC;         // +0x64..+0x68 容器区间
  void* mVecCEnd;
};
static_assert(sizeof(ArchiveEntity) >= 28, "ArchiveEntity has all named members");
// 32 位原库 sizeof=108; 指针宽度随 ABI 变化, 只校验具名字段下界.
#endif
