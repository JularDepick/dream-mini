#ifndef ENGINE_GAME_GP10_STUBS_H
#define ENGINE_GAME_GP10_STUBS_H

// GAMEPLAY-10 (ActorLocoMotion 批) 的跨类依赖桩补缺.
// 已在 common/stubs.h 或各 *_stubs.h 声明的桩不再重复, 这里只补本批新出现的符号.
#include "stubs.h"
#include "gp8_rt.h"

// 原库静态/匿名工具函数, 尚未还原, 按地址桩化 (变参, 返回 0)
extern "C" int func_0x0064267c(...);
extern "C" int func_0x00966a18(...);
extern "C" int func_0x009e8f84(...);
extern "C" int func_0x009e5e5c(...);
extern "C" int func_0x01847f08(...);
extern "C" int func_0x01847f24(...);

// 原库自由函数, 尚未还原
extern "C" int LimitAngle(...);        // 角度限幅
extern "C" int CoordDivBlock(...);     // WCoord -> 方块坐标

// Ogre::Quaternion::setEulerAngle 尚未还原
extern "C" int stub_Ogre_Quaternion_setEulerAngle(...);

// ActorAttrib::getImmuneTypeByAttackType 尚未还原 (与 common/stubs.h 里其余 ActorAttrib 桩同风格)
extern "C" int stub_ActorAttrib_getImmuneTypeByAttackType(...);

// ClientMob::getBlockPathWeight_2 (与 ClientMonster::getBlockPathWeight 重载不同名, 尚未还原)
extern "C" int stub_ClientMob_getBlockPathWeight_2(...);

// gp8_rt.h 的 gpSetPtrSlot 无返回值, 这里补一个返回槽内键值的包装
inline uint32_t gpSetPtrSlotRet(uint32_t &slot, uintptr_t p)
{
  gpSetPtrSlot(slot, p);
  return slot;
}

#endif