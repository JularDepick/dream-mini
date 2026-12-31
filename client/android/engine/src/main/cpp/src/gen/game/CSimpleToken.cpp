/* class: CSimpleToken */
#include "gen/game/CSimpleToken.h"
#include "gen/th_abi.h"

CSimpleToken::CSimpleToken()
{
  *(uint16_t *)((char *)this + 0x4) = 0;
  *(uint8_t *)((char *)this + 0x6) = 0;
}

// ---- ~CSimpleToken @ 0x00df42f4 ----
CSimpleToken::~CSimpleToken()
{
  return;
}

// ---- Release @ 00df42f8 ----
void CSimpleToken::Release()
{
  // 原库判对象指针非空后显式调自身析构再释放, 语义即 delete this.
  if (this != 0) {
    delete this;
  }
  return;
}

undefined4 CSimpleToken::Filtrate(char*, int, int&)
{
  return (undefined4)0;
}

// ---- getWord @ 00df3fec
undefined4 CSimpleToken::getWord()
{
  return (*(unsigned short *)((char *)thAt<0x4>(this)));
}

// ---- Creat @ 00df3fe4
undefined4 CSimpleToken::Creat(unsigned short arg1, int arg2)
{
  (*(unsigned short *)((char *)thAt<0x4>(this))) = arg1;
  (*(unsigned char *)((char *)thAt<0x6>(this))) = arg2;
  return 1;
}

static_assert(sizeof(CSimpleToken_layout32) == 8, "sizeof mismatch for CSimpleToken");
static_assert(offsetof(CSimpleToken_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CSimpleToken_layout32, f0004_u16) == 4, "offset mismatch");
static_assert(offsetof(CSimpleToken_layout32, f0006_u8) == 6, "offset mismatch");
static_assert(offsetof(CSimpleToken_layout32, _pad_0007) == 7, "offset mismatch");
