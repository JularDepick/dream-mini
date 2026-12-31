/* class: CSameToneSingleToken */
#include "gen/game/CSameToneSingleToken.h"
#include "gen/th_abi.h"
#include <cstring>

CSameToneSingleToken::CSameToneSingleToken()
{
  *(uint16_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
}

// ---- ~CSameToneSingleToken @ 00df428c ----
CSameToneSingleToken::~CSameToneSingleToken()
{
  // vptr 区(+0x0) 原库写回虚表地址, 按口径跳过;
  // 之后释放 f000c_u32 (原库 +0xc) 持有的对象.
  if (f000c_u32 != 0) {
    ::operator delete((void *)(uintptr_t)f000c_u32);
  }
  return;
}

// ---- Release @ 00df42ac ----
void CSameToneSingleToken::Release()
{
  // 原库判对象指针非空后显式调自身析构再释放, 语义即 delete this.
  if (this != 0) {
    delete this;
  }
  return;
}

undefined4 CSameToneSingleToken::Filtrate(char*, int, int&)
{
  return (undefined4)0;
}

// ---- getWord @ 00df3fe0
undefined4 CSameToneSingleToken::getWord()
{
  return (*(unsigned short *)((char *)thAt<0x8>(this)));
}

void CSameToneSingleToken::Creat(unsigned short a1, char* a2, char* a3)
{
  /* 原库记录编号与名称指针, 按串长拷贝令牌到分配缓冲. */
  char *const base = reinterpret_cast<char *>(this);
  *reinterpret_cast<uint16_t *>(base + 8) = a1;
  if (a3 != 0) {
    const size_t len = std::strlen(a3);
    char *const buf = new char[len + 1];
    *reinterpret_cast<char **>(base + 0xc) = buf;
    std::memcpy(buf, a3, len + 1);
  }
  *reinterpret_cast<char **>(base + 4) = a2;
  return;
}

void CSameToneSingleToken::setDivideToken(char* a1)
{
  /* 原库按串长加一分配缓冲, 存到 +0xc 后拷贝字符串. */
  const size_t len = a1 != 0 ? std::strlen(a1) : 0;
  char *const copy = new char[len + 1];
  *reinterpret_cast<char **>(reinterpret_cast<char *>(this) + 0xc) = copy;
  if (a1 != 0) {
    std::memcpy(copy, a1, len + 1);
  } else {
    copy[0] = '\0';
  }
  return;
}

static_assert(sizeof(CSameToneSingleToken_layout32) == 16, "sizeof mismatch for CSameToneSingleToken");
static_assert(offsetof(CSameToneSingleToken_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(CSameToneSingleToken_layout32, f0004_ptr) == 4, "offset mismatch");
static_assert(offsetof(CSameToneSingleToken_layout32, f0008_u16) == 8, "offset mismatch");
static_assert(offsetof(CSameToneSingleToken_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(CSameToneSingleToken_layout32, _pad_000a) == 10, "offset mismatch");
