/* Cm::Collection: NpFactory::addCollection @ 0x012e026c 与 NpScene::addCollection @ 0x011d5c58
 * 用到该类, 由此可确认的接口与字段:
 *   +0x00 vptr (虚表第 0x1c 字节 = 槽 7 的 getNbObjects() 返回对象数)
 *   +0x30 对象表指针 (4 字节指针槽), 表项 0x10 字节: +0 对象指针槽, +4 u16 类型, +8/+0xc 未观察
 * 对象类型字 (表项 +4) 与 NpFactory::addCollection 的分派一致:
 *   1 高度场 2 凸包 3/4 三角网格 5 动刚体 6 静刚体 7 形状 9 约束 10 聚合 0xb/0xc 关节化
 * 原库该类没有 out-of-line 函数落在本镜像里 (符号表无 Cm::Collection 成员), 所以只声明接口,
 * 虚表里除槽 7 (getNbObjects) 之外的槽位尚未定位, 一律按占位虚函数声明并注明未解析. */
#ifndef CODEGEN_PHYSX_CM_COLLECTION_H
#define CODEGEN_PHYSX_CM_COLLECTION_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Cm {

class Collection
{
public:
  struct ObjectTableEntry   // 0x10 字节
  {
    unsigned int object;    // +0x00 4 字节指针槽 (PxBase*)
    unsigned short type;    // +0x04 对象类型字
    unsigned short pad06;   // +0x06
    unsigned int word08;    // +0x08 未观察
    unsigned int word0c;    // +0x0c 未观察
  };

  // ---- 虚接口 (按虚表字节偏移标注; 未定位的槽位保留占位声明, 不做槽位算术) ----
  virtual void _vt0();              // vt[0] 未定位
  virtual void _vt1();              // vt[1] 未定位
  virtual void _vt2();              // vt[2] 未定位
  virtual void _vt3();              // vt[3] 未定位
  virtual void _vt4();              // vt[4] 未定位
  virtual void _vt5();              // vt[5] 未定位
  virtual void _vt6();              // vt[6] 未定位
  virtual unsigned int getNbObjects() const;  // vt[7] = 虚表 +0x1c
  // ---- 字段 ----
  unsigned char mUnobserved[0x30 - 0x04];  // +0x04..+0x30 未观察区 (vptr 之后到对象表之前)
  unsigned int mObjects;                   // +0x30 4 字节指针槽: ObjectTableEntry 数组
};

}
}

#endif
