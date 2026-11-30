/* PxErrorCallback: 依据 temp/trials/decompile-all/out/physx__shdfnd__Foundation.c 与
 * physx__shdfnd__BroadcastingErrorCallback.c 的虚调用点还原.
 * 原库虚表: 槽 0..1 析构, 槽 2 reportError(PxErrorCode::Enum, msg, file, line). */
#ifndef CODEGEN_PHYSX_PXERRORCALLBACK_H
#define CODEGEN_PHYSX_PXERRORCALLBACK_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class PxErrorCallback
{
public:
  PxErrorCallback();
  // ---- virtual functions, in vtable slot order ----
  virtual ~PxErrorCallback();  // vt[0..1]
  virtual void reportError(physx::PxErrorCode::Enum, char const*, char const*, int) = 0;  // vt[2]
};
}

#endif
