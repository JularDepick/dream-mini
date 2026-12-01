/* 原库 MyStringCpy(char*, int, char const*) @ 0x00997a48 (_Z11MyStringCpyPciPKc, 24 字节).
   Thumb 反汇编: push {r3,r4,r5,lr}; r4=size; r5=dst; r1=src; r2=size; blx memcpy;
   dst[size-1]=0; return dst. 参数顺序 (dst, size, src) 与符号一致. */
#include "prelude.h"
#include <string.h>

extern "C" char *MyStringCpy(char *pDst, int nSize, char const *pSrc)
{
  memcpy(pDst, pSrc, static_cast<size_t>(nSize));
  pDst[nSize - 1] = 0;
  return pDst;
}
