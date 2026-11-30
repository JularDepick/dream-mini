/* 路径实体: 原库 0x00e1a798/0x00e1a844/0x00e1a858 共 3 个函数.
 * 依据 temp/trials/decompile-all/out/PathEntity.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mPoints(std::vector<PathPoint>)@0x00..0x0b, mIndex@0x0c,
 *             mCount@0x10, mFlag@0x14, 合计 0x18 = 24 字节.
 * 构造逐点拷贝 PathPoint(16 字节 4 字段, 反编译 puVar1 步进 4 字). */
#ifndef CODEGEN_PATHENTITY_H
#define CODEGEN_PATHENTITY_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <vector>

class ClientActor;

/* 16 字节路径点, 原库 std::vector<PathPoint> 元素步长 0x10. */
struct PathPoint
{
  int x;
  int y;
  int z;
  int flag;
};

/* getVectorFromIndex 的按值返回结构(原库 sret 12 字节). */
struct PathVec3
{
  int v[3];
};

class PathEntity
{
public:
  PathEntity();
  explicit PathEntity(std::vector<PathPoint> const& points);
  // ---- non-virtual member functions ----
  PathVec3 getVectorFromIndex(ClientActor* actor, int index);  // 0x00e1a858

  // ---- fields (offset / type / confidence), from struct-extract ----
  std::vector<PathPoint> mPoints;  // +0x00
  unsigned int mIndex;             // +0x0c
  unsigned int mCount;             // +0x10
  unsigned int mFlag;              // +0x14
};

#pragma pack(push, 1)
struct PathEntity_layout32
{
  unsigned char _pad_0000[4];
  unsigned int f0004_u32;
  unsigned int f0008_u32;
  unsigned int f000c_u32;
  unsigned int f0010_u32;
  unsigned int f0014_u32;
};
#pragma pack(pop)
#endif
