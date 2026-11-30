/* Cm::Collection: 只声明接口与可确认字段 (见 .h 头注释).
 * addCollection 只用到 getNbObjects() (+0x1c 虚槽) 与 +0x30 对象表; 本类在镜像里没有
 * out-of-line 成员函数, 因此这里不重写任何函数体. */
#include "gen/physics/physx_Cm_Collection.h"

unsigned int physx::Cm::Collection::getNbObjects() const
{
  return 0;
}

void physx::Cm::Collection::_vt0() {}
void physx::Cm::Collection::_vt1() {}
void physx::Cm::Collection::_vt2() {}
void physx::Cm::Collection::_vt3() {}
void physx::Cm::Collection::_vt4() {}
void physx::Cm::Collection::_vt5() {}
void physx::Cm::Collection::_vt6() {}
