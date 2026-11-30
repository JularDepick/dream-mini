/* NpMaterialManager: 全局材质指针表 (physx__NpMaterialManager.c 唯一函数 resize @ 0x011c3950).
 *
 * 32 位镜像布局 (证据: resize 的两个访问点, 以及 Scb::Shape::getMaterials @ 0x011dad94 的取表路径):
 *   +0x00..0x0f 未展开前缀 (没有函数读它; 位置由下面的嵌入关系反推)
 *   +0x10 mMaterialPtrs  4 字节指针槽, 指向 u32[容量] 的材质指针槽数组
 *                        依据: resize 读 [this+0x10] 当旧数组、写完再存回 [this+0x10]
 *   +0x14 mNbMaterials   容量
 *                        依据: resize 把 [this+0x14] 翻倍 (上限 0xffff) 并把新容量存回
 * 尺寸 0x18.
 *
 * 单例与嵌入关系 (getMaterials 的前置):
 *   Scb::Shape::getMaterials 的取表指令序列是
 *     ldr r5, [NpPhysics::mInstance]      ; 引擎单例
 *     ldr r? , [r5, #0x28]               ; 材质指针槽数组
 *     ldr r? , [array + index*4]         ; 第 index 号材质
 *   即材质指针槽数组位于 NpPhysics+0x28. 本类自己的槽数组在 +0x10, 相差 0x18,
 *   故本类是内嵌在 NpPhysics+0x18 的成员. 重建侧 NpPhysics 还没有字段级还原, 因此这里
 *   给出同语义的进程级单例 getInstance() (原库是经 NpPhysics::mInstance 取到同一对象).
 *   该偏差只影响 "从哪里拿到表", 表槽的内容与索引口径与原库逐字节一致.
 */
#ifndef CODEGEN_PHYSX_NPMATERIALMANAGER_H
#define CODEGEN_PHYSX_NPMATERIALMANAGER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {

class NpMaterialManager
{
public:
  NpMaterialManager();
  // ---- non-virtual member functions ----
  void resize();  // 0x011c3950

  // 进程级单例 (原库经 NpPhysics::mInstance + 0x18 取到内嵌的同一对象).
  static NpMaterialManager& getInstance();

  // 材质指针槽数组基址 (未分配时为 0); 槽内是 NpMaterial* 的 4 字节令牌.
  unsigned int* materialPtrs();
  unsigned int const* materialPtrs() const;
  unsigned int nbMaterials() const { return mNbMaterials; }

  // 第 index 号材质 (槽未分配或槽内为 0 时返回 0).
  void* materialAt(unsigned int index);

  // ---- fields ----
  unsigned int mUnk0000[4];   // +0x00 未展开前缀
  unsigned int mMaterialPtrs; // +0x10 4 字节指针槽: u32[容量] 材质指针槽数组
  unsigned int mNbMaterials;  // +0x14 容量
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct physx_NpMaterialManager_layout32
{
  unsigned int mUnk0000[4];
  unsigned int mMaterialPtrs;
  unsigned int mNbMaterials;
};
#pragma pack(pop)
}

#endif
