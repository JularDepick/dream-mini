/* class: CvType */
#include "gen/game/CvType.h"

CvType::CvType()
{
}

CvType::CvType(char const*, void *, void *, void *, void *, void *)
{
}

CvType::~CvType()
{
}

unsigned int CvType::first = 0;

unsigned int CvType::last = 0;

static_assert(sizeof(CvType_layout32) == 16, "sizeof mismatch for CvType");
static_assert(offsetof(CvType_layout32, _pad_0000) == 0, "offset mismatch");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(CvType_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(sizeof(CvType_layout32) == 16, "sizeof mismatch");
