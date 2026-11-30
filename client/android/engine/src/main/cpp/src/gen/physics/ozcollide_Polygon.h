// class: ozcollide::Polygon
// RTTI chain: ozcollide::Polygon
// vtable: none (not polymorphic)
// 依据: temp/trials/decompile-all/out/ozcollide__Polygon.c (0x01191e3c..0x01191e96).
// 原库 32 位布局 sizeof=0x20:
//   +0x00 索引个数  +0x04 内联索引数组(4 个 int)  +0x14/+0x18/+0x1c 三个尾槽
// copyTo 的搬运口径: 逐个写 +0x00/+0x14/+0x18/+0x1c, 再从 +0x04 起 memcpy
//   mNbIndices*4 字节 —— 索引区大小由个数决定, 可以越过 4 个索引写进尾槽,
//   这里按同一裸字节口径还原, 不用数组下标赋值以免越界被优化掉.
// 尾槽语义: 本类 6 个方法都只逐字搬运; ozcollide 的自由函数把它们当 float 读,
//   但没有任何调用方写它们, 因此未定名, 只按原库偏移保留.
#ifndef CODEGEN_OZCOLLIDE_POLYGON_H
#define CODEGEN_OZCOLLIDE_POLYGON_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace ozcollide {

class Polygon
{
public:
  Polygon();                               // 0x01191e3c 只清 0x00
  ~Polygon();                              // 0x01191e44 空体
  void setNbIndices(int nb);               // 0x01191e48
  bool isDegenerate() const;               // 0x01191e4c 恒定 0
  void copyTo(Polygon& dst) const;         // 0x01191e50
  Polygon* clone() const;                  // 0x01191e74 operator new(0x20) + copyTo

  // ---- 字段(原库 32 位偏移, 具名) ----
  int mNbIndices;             // 0x00 索引个数
  int mIndices[4];            // 0x04 内联索引数组, 名义 4 个(copyTo 按个数搬运)
  unsigned int mAux14;        // 0x14 尾槽, 语义未定(copyTo 逐字搬运)
  unsigned int mAux18;        // 0x18 尾槽, 语义未定
  unsigned int mAux1c;        // 0x1c 尾槽, 语义未定
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct ozcollide_Polygon_layout32
{
  int mNbIndices;          // 0x00
  int mIndices[4];         // 0x04
  unsigned int mAux14;     // 0x14
  unsigned int mAux18;     // 0x18
  unsigned int mAux1c;     // 0x1c
};
#pragma pack(pop)
}

#endif
