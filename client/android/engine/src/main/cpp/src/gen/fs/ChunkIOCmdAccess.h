// ChunkIOCmd 字段访问封装: 原库命令块 0x140 字节.
// 目的: 上层代码一律用具名访问器, 不在函数体内散落硬编码偏移.
#ifndef CODEGEN_CHUNKIOCMDACCESS_H
#define CODEGEN_CHUNKIOCMDACCESS_H
#include "gen/prelude.h"
#include "gen/types.h"

class ChunkIOCmd;

class ChunkIOCmdAccess {
public:
  static uint op(ChunkIOCmd& cmd);
  static uint worldKey(ChunkIOCmd& cmd);
  static int dim(ChunkIOCmd& cmd);
  static int chunkX(ChunkIOCmd& cmd);
  static int chunkZ(ChunkIOCmd& cmd);
  static void* data(ChunkIOCmd& cmd);
  static int size(ChunkIOCmd& cmd);
  static int result(ChunkIOCmd& cmd);
  static uint ext(ChunkIOCmd& cmd);
  static uint name(ChunkIOCmd& cmd);
  static uint at(ChunkIOCmd& cmd, size_t offset);
  static void setAt(ChunkIOCmd& cmd, size_t offset, uint value);
  static void setOp(ChunkIOCmd& cmd, uint value);
  static void setWorldKey(ChunkIOCmd& cmd, uint value);
  static void setDim(ChunkIOCmd& cmd, int value);
  static void setChunkX(ChunkIOCmd& cmd, int value);
  static void setChunkZ(ChunkIOCmd& cmd, int value);
  static void setData(ChunkIOCmd& cmd, void* value);
  static void setSize(ChunkIOCmd& cmd, int value);
  static void setResult(ChunkIOCmd& cmd, int value);
  static void setExt(ChunkIOCmd& cmd, uint value);
  static void setName(ChunkIOCmd& cmd, uint value);
};
#endif
