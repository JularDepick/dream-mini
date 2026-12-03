/* PxSerializationContext 的接口声明 (原库 physx::PxSerializationContext 的虚表).
 *
 * gen/types.h 只前置声明了这个类; 本目录有 5 个 exportExtraData 要经它写出额外数据,
 * 没有定义就无法按方法名调用. 槽位按逐调用点核对:
 *   +0x08 writeData(data, size)  实参是 JointData / 节点表首址与字节数
 *   +0x0c alignData(alignment)   实参恒为 0x10 (PX_SERIAL_ALIGN)
 *   +0x10 writeName(name)        实参是对象的 +0x10 名字槽
 * 三个写出接口落在 +0x08/+0x0c/+0x10, 说明 +0x00/+0x04 是虚析构的两份 (D1/D0);
 * 声明顺序与 PhysX 的 PxSerializationContext 一致: 析构先声明 (protected), 三个纯虚
 * 写接口随后, 因此名方法调用产生的槽位与原库逐槽相同.
 */
#ifndef CODEGEN_PHYSX_PXSERIALIZATIONCONTEXT_H
#define CODEGEN_PHYSX_PXSERIALIZATIONCONTEXT_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class PxSerializationContext
{
protected:
  virtual ~PxSerializationContext() {}
public:
  virtual void writeData(void const* data, unsigned int size) = 0;
  virtual void alignData(unsigned int alignment) = 0;
  virtual void writeName(char const* name) = 0;
};

}

#endif
