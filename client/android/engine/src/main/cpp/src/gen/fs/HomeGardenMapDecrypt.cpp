// 原库 Global.c @ 0x009cec6c: 逐字节 XOR, len 为 0 时不写.
#include "gen/fs/HomeGardenMapDecrypt.h"

void homegardenMapDecrypt(unsigned char const* src, unsigned char* dst, unsigned int len, uint key)
{
  for (unsigned int i = 0; i < len; ++i) {
    dst[i] = static_cast<unsigned char>(src[i] ^ static_cast<unsigned char>(key));
  }
}
