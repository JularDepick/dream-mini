/* class: CKeyword */
#include "gen/game/CKeyword.h"

CKeyword::CKeyword()
{
}

int CKeyword::strn3CmpKey(char*, unsigned short, int, int&, int)
{
  return (int)0;
}

int CKeyword::strnCmpAnyKey(char*, char*, int, int&)
{
  return (int)0;
}

int CKeyword::strnCmpKey(char*, char*, int, int&)
{
  return (int)0;
}

bool CKeyword::strnCmpPinyinKey(char*, char*, int)
{
  return (bool)0;
}

static_assert(sizeof(CKeyword_layout32) == 4, "sizeof mismatch for CKeyword");
static_assert(offsetof(CKeyword_layout32, f0000_vfptr) == 0, "offset mismatch");
