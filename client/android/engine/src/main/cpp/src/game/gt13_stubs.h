// GAME-13 跨类/跨叶子依赖声明 (原库同名的自由函数, 本批只落到调用面, 实现在 gt13_stubs.cpp).
#ifndef ENGINE_GAME_GT13_STUBS_H
#define ENGINE_GAME_GT13_STUBS_H

#include "prelude.h"
#include "gen/game/BlockMaterial.h"

class ClientPlayer;
class World;
class WCoord;

/* 叶子方块家族的公共逻辑: 原库自由函数, 各叶类只把自身 this 与方块坐标转过去. */
void getPlantGrowRate(World *w, WCoord const &p, int blockID);                                // 0x00d3ea6c
void Leaf_OnBlockRemoved(World *w, WCoord const &p, int n3, int n4);                          // 0x00d3e7b8
void Leaf_BlockTick(BlockMaterial *self, World *w, WCoord const &p);                          // 0x00d3e8e4
void Leaf_OnTrigger(BlockMaterial *self, World *w, WCoord const &p, DirectionType d, ClientPlayer *pl);  // 0x00d3e9d0
void Leaf_PlayRandEffect(World *w, WCoord const &p, int n3);                                  // 0x00d3ec30

#endif
