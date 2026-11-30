/* 路径搜索堆: 原库 0x00e184ac 仅 1 个函数(sortForward).
 * 依据 temp/trials/decompile-all/out/PathFinderPath.c 逐函数对照重写.
 * 非多态类, 无 vptr.
 * 布局(32 位): mHeap(std::vector<PathFinderNode*>)@0x00..0x0b, 合计 0x0c = 12 字节.
 * 反编译: *param_1..param_1[1] 为 vector 头(begin@0, end@4), 元素是指针,
 * 节点 +0x1c 为比较键, 节点 +0x10 回写元素在堆中的下标.
 * iVar1 = iRam00e18530 的常量为 sentinel(键 == 0x7fffffff 视为最大, 跳过下移). */
#ifndef CODEGEN_PATHFINDERPATH_H
#define CODEGEN_PATHFINDERPATH_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <vector>

class PathFinderBase;

class PathFinderPath
{
public:
  PathFinderPath();
  // ---- non-virtual member functions ----
  void sortForward(int index);  // 0x00e184ac

  // ---- fields (offset / type / confidence), from struct-extract ----
  std::vector<PathFinderBase*> mHeap;  // +0x00
};

#pragma pack(push, 1)
struct PathFinderPath_layout32
{
  unsigned char _pad_0000[12];
};
#pragma pack(pop)
#endif
