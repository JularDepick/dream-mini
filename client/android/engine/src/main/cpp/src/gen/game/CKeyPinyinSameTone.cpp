/* class: CKeyPinyinSameTone */
#include "gen/game/CKeyPinyinSameTone.h"

CKeyPinyinSameTone::CKeyPinyinSameTone()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
}

CKeyPinyinSameTone::~CKeyPinyinSameTone()
{
}

// ---- Release @ 00df3f0c ----
void CKeyPinyinSameTone::Release()
{
  // 原库判对象指针非空后显式调自身析构再释放, 语义即 delete this.
  if (this != 0) {
    delete this;
  }
  return;
}

undefined4 CKeyPinyinSameTone::Filtrate(char*, int, int&)
{
  return (undefined4)0;
}

// ---- getWord @ 00df3c38
undefined4 CKeyPinyinSameTone::getWord()
{
  return 0;
}

undefined4 CKeyPinyinSameTone::SetPinyin(char*)
{
  return (undefined4)0;
}

undefined4 CKeyPinyinSameTone::AddOneKeyWord(CKeyword*)
{
  return (undefined4)0;
}

static_assert(sizeof(CKeyPinyinSameTone_layout32) == 16, "sizeof mismatch for CKeyPinyinSameTone");
static_assert(offsetof(CKeyPinyinSameTone_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CKeyPinyinSameTone_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CKeyPinyinSameTone_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(CKeyPinyinSameTone_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(CKeyPinyinSameTone_layout32, _pad_000d) == 13, "offset mismatch");
