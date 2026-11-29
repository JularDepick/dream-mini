#include "prelude.h"

// 参考实现 emits halt_baddata() where control flow could not be recovered.
extern "C" void halt_baddata(void) {
    __builtin_trap();
}
