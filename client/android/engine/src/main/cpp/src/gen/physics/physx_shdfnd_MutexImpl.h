/* MutexImpl: 依据 temp/trials/decompile-all/out/physx__shdfnd__MutexImpl.c 逐函数对照重写.
 * 原库 (armeabi) 的 MutexImpl 是 8 字节的 pthread_mutex_t 镜像:
 *   getSize @ 0x016325d4 返回 8; lock/unlock 走 libc 跳板; trylock 走 pthread_mutex_trylock.
 * 重建侧同尺寸 (8 字节), 但承载可执行的自旋锁状态, 因此 getSize 仍为 8, 池按 8 字节分配.
 * 字段具名: mState 占 4 字节锁字, mPad 补齐到原库 8 字节镜像. */
#ifndef CODEGEN_PHYSX_SHDFND_MUTEXIMPL_H
#define CODEGEN_PHYSX_SHDFND_MUTEXIMPL_H
#include "gen/prelude.h"
#include "gen/types.h"

#include <stdint.h>

namespace physx {
namespace shdfnd {

class MutexImpl
{
public:
  MutexImpl();
  ~MutexImpl();
  // ---- non-virtual member functions ----
  static unsigned int getSize();  // 0x016325d4 原库返回 8
  void lock();                    // 0x016325b8
  bool trylock();                 // 0x016325bc
  void unlock();                  // 0x016325d0
  // ---- fields ----
  uint32_t mState;  // +0x00 锁字 (0 空闲 / 1 占用)
  uint32_t mPad;    // +0x04 补齐原库 8 字节 pthread_mutex_t 镜像
};
}

}

#endif
