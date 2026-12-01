// class: ChunkIOCmdAccess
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

// ---- op @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
uint ChunkIOCmdAccess::op(ChunkIOCmd& c) { return getU32(c, 0x00); }
// ---- worldKey @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
uint ChunkIOCmdAccess::worldKey(ChunkIOCmd& c) { return getU32(c, 0x04); }
// ---- dim @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
int ChunkIOCmdAccess::dim(ChunkIOCmd& c) { return getI32(c, 0x08); }
// ---- chunkX @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
int ChunkIOCmdAccess::chunkX(ChunkIOCmd& c) { return getI32(c, 0x0c); }
// ---- chunkZ @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
int ChunkIOCmdAccess::chunkZ(ChunkIOCmd& c) { return getI32(c, 0x10); }
// ---- data @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void* ChunkIOCmdAccess::data(ChunkIOCmd& c) { void* v; std::memcpy(&v, raw(c) + 0x14, sizeof(v)); return v; }
// ---- size @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
int ChunkIOCmdAccess::size(ChunkIOCmd& c) { return getI32(c, 0x18); }
// ---- result @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
int ChunkIOCmdAccess::result(ChunkIOCmd& c) { return getI32(c, 0x1c); }
// ---- ext @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
uint ChunkIOCmdAccess::ext(ChunkIOCmd& c) { return getU32(c, 0x20); }
// ---- name @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
uint ChunkIOCmdAccess::name(ChunkIOCmd& c) { return getU32(c, 0x24); }
// ---- at @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
uint ChunkIOCmdAccess::at(ChunkIOCmd& c, size_t off) { return getU32(c, off); }
// ---- setAt @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setAt(ChunkIOCmd& c, size_t off, uint v) { putU32(c, off, v); }
// ---- setOp @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setOp(ChunkIOCmd& c, uint v) { putU32(c, 0x00, v); }
// ---- setWorldKey @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setWorldKey(ChunkIOCmd& c, uint v) { putU32(c, 0x04, v); }
// ---- setDim @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setDim(ChunkIOCmd& c, int v) { putI32(c, 0x08, v); }
// ---- setChunkX @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setChunkX(ChunkIOCmd& c, int v) { putI32(c, 0x0c, v); }
// ---- setChunkZ @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setChunkZ(ChunkIOCmd& c, int v) { putI32(c, 0x10, v); }
// ---- setData @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setData(ChunkIOCmd& c, void* v) { std::memcpy(raw(c) + 0x14, &v, sizeof(v)); }
// ---- setSize @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setSize(ChunkIOCmd& c, int v) { putI32(c, 0x18, v); }
// ---- setResult @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setResult(ChunkIOCmd& c, int v) { putI32(c, 0x1c, v); }
// ---- setExt @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setExt(ChunkIOCmd& c, uint v) { putU32(c, 0x20, v); }
// ---- setName @ ---- (重建侧偏移访问器: 原库内联访问 ChunkIOCmd 各偏移, 无独立符号)
void ChunkIOCmdAccess::setName(ChunkIOCmd& c, uint v) { putU32(c, 0x24, v); }
