/* class: CKeywordSameTone */
#include "gen/game/CKeywordSameTone.h"

CKeywordSameTone::CKeywordSameTone()
{
  *(uint16_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xa) = 0;
  *(uint8_t *)((char *)this + 0xb) = 0;
}

CKeywordSameTone::~CKeywordSameTone()
{
}

// ---- Release @ 00df3ea0 ----
void CKeywordSameTone::Release()
{
  // 原库判对象指针非空后显式调自身析构再释放, 语义即 delete this.
  if (this != 0) {
    delete this;
  }
  return;
}

undefined4 CKeywordSameTone::Filtrate(char*, int, int&)
{
  return (undefined4)0;
}

// ---- getWord @ 00df3c34
undefined4 CKeywordSameTone::getWord()
{
  return 0;
}

void CKeywordSameTone::SetKeyword(_cg_tmpl_std_vector_CKeyword_std_allocator_CKeyword*, int, unsigned short, unsigned char)
{
  return;
}

static_assert(sizeof(CKeywordSameTone_layout32) == 12, "sizeof mismatch for CKeywordSameTone");
static_assert(offsetof(CKeywordSameTone_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CKeywordSameTone_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CKeywordSameTone_layout32, f0008_u16) == 8, "offset mismatch");
static_assert(offsetof(CKeywordSameTone_layout32, f000a_u8) == 10, "offset mismatch");
static_assert(offsetof(CKeywordSameTone_layout32, f000b_u8) == 11, "offset mismatch");
