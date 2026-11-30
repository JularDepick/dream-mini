// homegardenMapDecrypt: 原库 0x009cec6c, 周期单字节 XOR.
#ifndef CODEGEN_HOME_GARDEN_MAP_DECRYPT_H
#define CODEGEN_HOME_GARDEN_MAP_DECRYPT_H
#include "gen/prelude.h"
#include "gen/types.h"
void homegardenMapDecrypt(unsigned char const* src, unsigned char* dst, unsigned int len, uint key);
#endif
