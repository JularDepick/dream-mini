/* PxDefaultErrorCallback: 依据 temp/trials/decompile-all/out/physx__PxDefaultErrorCallback.c 重写.
 * 生成头漏掉了 PxErrorCallback 基类 (原库 RTTI 链有), 这里补上, 槽位与基类一致:
 *   槽 0..1 析构, 槽 2 reportError(PxErrorCode::Enum, message, file, line). */
#ifndef CODEGEN_PHYSX_PXDEFAULTERRORCALLBACK_H
#define CODEGEN_PHYSX_PXDEFAULTERRORCALLBACK_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/physics/physx_PxErrorCallback.h"

namespace physx {

class PxDefaultErrorCallback : public physx::PxErrorCallback
{
public:
  PxDefaultErrorCallback();
  // ---- virtual functions, in vtable slot order ----
  virtual ~PxDefaultErrorCallback();  // vt[0..1]
  virtual void reportError(physx::PxErrorCode::Enum, char const*, char const*, int);  // vt[2]
};
}

#endif
