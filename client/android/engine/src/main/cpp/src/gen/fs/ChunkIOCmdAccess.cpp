// ChunkIOCmd 具名字段访问, 偏移取自 temp/trials/decompile-all/out/ChunkIOMgr.c
// 与 ChunkIOThread.c 中 param_2 的读取点. 使用 memcpy 避免在 arm64 上假设 32 位步长.
#include "gen/fs/ChunkIOCmdAccess.h"

#include <cstring>

namespace {
unsigned char* raw(ChunkIOCmd& cmd) { return reinterpret_cast<unsigned char*>(&cmd); }
uint getU32(ChunkIOCmd& cmd, size_t off) { uint v; std::memcpy(&v, raw(cmd) + off, 4); return v; }
int getI32(ChunkIOCmd& cmd, size_t off) { int v; std::memcpy(&v, raw(cmd) + off, 4); return v; }
void putU32(ChunkIOCmd& cmd, size_t off, uint v) { std::memcpy(raw(cmd) + off, &v, 4); }
void putI32(ChunkIOCmd& cmd, size_t off, int v) { std::memcpy(raw(cmd) + off, &v, 4); }
}

uint ChunkIOCmdAccess::op(ChunkIOCmd& c) { return getU32(c, 0x00); }
uint ChunkIOCmdAccess::worldKey(ChunkIOCmd& c) { return getU32(c, 0x04); }
int ChunkIOCmdAccess::dim(ChunkIOCmd& c) { return getI32(c, 0x08); }
int ChunkIOCmdAccess::chunkX(ChunkIOCmd& c) { return getI32(c, 0x0c); }
int ChunkIOCmdAccess::chunkZ(ChunkIOCmd& c) { return getI32(c, 0x10); }
void* ChunkIOCmdAccess::data(ChunkIOCmd& c) { void* v; std::memcpy(&v, raw(c) + 0x14, sizeof(v)); return v; }
int ChunkIOCmdAccess::size(ChunkIOCmd& c) { return getI32(c, 0x18); }
int ChunkIOCmdAccess::result(ChunkIOCmd& c) { return getI32(c, 0x1c); }
uint ChunkIOCmdAccess::ext(ChunkIOCmd& c) { return getU32(c, 0x20); }
uint ChunkIOCmdAccess::name(ChunkIOCmd& c) { return getU32(c, 0x24); }
uint ChunkIOCmdAccess::at(ChunkIOCmd& c, size_t off) { return getU32(c, off); }
void ChunkIOCmdAccess::setAt(ChunkIOCmd& c, size_t off, uint v) { putU32(c, off, v); }
void ChunkIOCmdAccess::setOp(ChunkIOCmd& c, uint v) { putU32(c, 0x00, v); }
void ChunkIOCmdAccess::setWorldKey(ChunkIOCmd& c, uint v) { putU32(c, 0x04, v); }
void ChunkIOCmdAccess::setDim(ChunkIOCmd& c, int v) { putI32(c, 0x08, v); }
void ChunkIOCmdAccess::setChunkX(ChunkIOCmd& c, int v) { putI32(c, 0x0c, v); }
void ChunkIOCmdAccess::setChunkZ(ChunkIOCmd& c, int v) { putI32(c, 0x10, v); }
void ChunkIOCmdAccess::setData(ChunkIOCmd& c, void* v) { std::memcpy(raw(c) + 0x14, &v, sizeof(v)); }
void ChunkIOCmdAccess::setSize(ChunkIOCmd& c, int v) { putI32(c, 0x18, v); }
void ChunkIOCmdAccess::setResult(ChunkIOCmd& c, int v) { putI32(c, 0x1c, v); }
void ChunkIOCmdAccess::setExt(ChunkIOCmd& c, uint v) { putU32(c, 0x20, v); }
void ChunkIOCmdAccess::setName(ChunkIOCmd& c, uint v) { putU32(c, 0x24, v); }
