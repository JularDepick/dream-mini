/* class: MiniCodeDirVisitorForTextFile */
#include "gen/game/MiniCodeDirVisitorForTextFile.h"

MiniCodeDirVisitorForTextFile::MiniCodeDirVisitorForTextFile()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0x20) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
}

MiniCodeDirVisitorForTextFile::~MiniCodeDirVisitorForTextFile()
{
}

void MiniCodeDirVisitorForTextFile::handleFile(char const* _a0)
{
  DirVisitor::handleFile(_a0);
}

static_assert(sizeof(MiniCodeDirVisitorForTextFile_layout32) == 52, "sizeof mismatch for MiniCodeDirVisitorForTextFile");
static_assert(offsetof(MiniCodeDirVisitorForTextFile_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForTextFile_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForTextFile_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForTextFile_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(MiniCodeDirVisitorForTextFile_layout32, f0030_u32) == 48, "offset mismatch");
