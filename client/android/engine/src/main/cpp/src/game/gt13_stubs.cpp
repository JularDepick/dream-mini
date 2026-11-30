#include "prelude.h"
#include "gt13_stubs.h"

/* 本批 6 个类的反编译体只把实参转给这些家族辅助函数, 函数体不在本批范围内;
 * 与原库一致地保留调用面, 返回值/副作用按未实现处理 (与既有 g*_stubs 约定一致). */

void getPlantGrowRate(World *, WCoord const &, int) {}

void Leaf_OnBlockRemoved(World *, WCoord const &, int, int) {}

void Leaf_BlockTick(BlockMaterial *, World *, WCoord const &) {}

void Leaf_OnTrigger(BlockMaterial *, World *, WCoord const &, DirectionType, ClientPlayer *) {}

void Leaf_PlayRandEffect(World *, WCoord const &, int) {}
