// ArchiveEntity: 逐函数对照 temp/trials/decompile-all/out/ArchiveEntity.c.
#include "gen/fs/ArchiveEntity.h"

// ---- ArchiveEntity @ ---- (原库无构造符号, 内联)
ArchiveEntity::ArchiveEntity()
    : mNames(0), mVecA(0), mVecAEnd(0), mVecB(0), mVecBEnd(0), mVecC(0), mVecCEnd(0) {}

// ---- ~ArchiveEntity @ 00a5ee54
// 原库释放三段 vector 的内 buffer 与名字块; 保留具名成员, 不按槽位算术.
// orig: 0x00a5ee54
ArchiveEntity::~ArchiveEntity()
{
  if (mVecC != mVecCEnd) { ::operator delete(mVecC); }
  if (mVecB != mVecBEnd) { ::operator delete(mVecB); }
  if (mVecA != mVecAEnd) { ::operator delete(mVecA); }
  if (mNames != 0) { ::operator delete(mNames); }
}
