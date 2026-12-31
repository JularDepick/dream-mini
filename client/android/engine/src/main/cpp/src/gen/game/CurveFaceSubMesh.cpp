/* class: CurveFaceSubMesh */
#include "gen/game/CurveFaceSubMesh.h"

CurveFaceSubMesh::CurveFaceSubMesh()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

CurveFaceSubMesh::~CurveFaceSubMesh()
{
}

static_assert(sizeof(CurveFaceSubMesh_layout32) == 16, "sizeof mismatch for CurveFaceSubMesh");
static_assert(offsetof(CurveFaceSubMesh_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CurveFaceSubMesh_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CurveFaceSubMesh_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CurveFaceSubMesh_layout32, _pad_0000) == 0, "offset mismatch");
