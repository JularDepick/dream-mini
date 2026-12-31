/* class: MiniCodeDirVisitorCopy */
#include "gen/game/MiniCodeDirVisitorCopy.h"

MiniCodeDirVisitorCopy::MiniCodeDirVisitorCopy()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
}

void MiniCodeDirVisitorCopy::handleDirBegin(char const* _a0)
{
  DirVisitor::handleDirBegin(_a0);
}

void MiniCodeDirVisitorCopy::handleFile(char const* _a0)
{
  DirVisitor::handleFile(_a0);
}

static_assert(sizeof(MiniCodeDirVisitorCopy_layout32) == 28, "sizeof mismatch for MiniCodeDirVisitorCopy");
static_assert(offsetof(MiniCodeDirVisitorCopy_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorCopy_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorCopy_layout32, f0018_u32) == 24, "offset mismatch");
