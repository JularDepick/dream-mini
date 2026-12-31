/* class: MiniCodeDirVisitorForMTime */
#include "gen/game/MiniCodeDirVisitorForMTime.h"

MiniCodeDirVisitorForMTime::MiniCodeDirVisitorForMTime()
{
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
}

void MiniCodeDirVisitorForMTime::handleFile(char const* _a0)
{
  DirVisitor::handleFile(_a0);
}

static_assert(sizeof(MiniCodeDirVisitorForMTime_layout32) == 48, "sizeof mismatch for MiniCodeDirVisitorForMTime");
static_assert(offsetof(MiniCodeDirVisitorForMTime_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForMTime_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForMTime_layout32, f002c_u32) == 44, "offset mismatch");
