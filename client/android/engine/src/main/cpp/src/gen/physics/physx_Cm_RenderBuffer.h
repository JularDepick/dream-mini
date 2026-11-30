/* Cm::RenderBuffer: 依据 temp/trials/decompile-all/out/physx__Cm__RenderBuffer.c (12 个函数块)
 * 与逐函数反编译访问点重写. 原库 ARM32, 5 组 Ps::Array 三连 (data/size/capacity), data 是
 * 4 字节指针槽 (见 physx_ptr_slot.h), capacity 的 bit31 表示"不持有".
 *
 *   偏移  字段                证据
 *   +0x00 vptr                虚表 12 槽, 逐槽核对见 .cpp 顶部
 *   +0x04 mPointsData         getPoints: ldr [this+4]
 *   +0x08 mNbPoints           getNbPoints / append(0x10 步长 = PxDebugPoint 16B)
 *   +0x0c mPointsCapacity     append 按 &0x7fffffff 比容量; 析构按三连释放
 *   +0x10 mLinesData          getLines
 *   +0x14 mNbLines            getNbLines / append(0x20 步长 = PxDebugLine 32B)
 *   +0x18 mLinesCapacity
 *   +0x1c mTrianglesData      getTriangles
 *   +0x20 mNbTriangles        getNbTriangles / append(0x30 步长 = PxDebugTriangle 48B)
 *   +0x24 mTrianglesCapacity
 *   +0x28 mTextsData          getTexts
 *   +0x2c mNbTexts            getNbTexts / append(0x18 步长 = PxDebugText 24B)
 *   +0x30 mTextsCapacity
 *   +0x34 mUnk0034Data        第 5 组三连: append 与两个 getter 都不访问, clear 只清 size,
 *   +0x38 mUnk0038Count       析构按三连释放 —— 只此三处访问点, 语义未落到具体元素类型
 *   +0x3c mUnk003cCapacity
 * 尺寸 0x40 (layout32 断言 64).
 *
 * 逐槽核对 vtable (镜像 0x1baa538, 12 槽): [0]~D1 0x011cabf0 / [1]~D0 0x011cad90 /
 * [2..9] 8 个 const getter / [10] append 0x011d0a98 / [11] clear 0x011c5b90.
 * 与下方声明顺序逐槽一致; getter 与 clear 在原库是 const, 这里按 mangled (_ZNK...) 补 const.
 *
 * 构造: 原库无独立构造符号 (全内联), 重建侧按 5 组三连的零初始化给等价构造, 并标注为非
 * 可比项 (无原库地址).
 */
#ifndef CODEGEN_PHYSX_CM_RENDERBUFFER_H
#define CODEGEN_PHYSX_CM_RENDERBUFFER_H
#include "gen/prelude.h"
#include "gen/types.h"

namespace physx {
namespace Cm {

class RenderBuffer
{
public:
  RenderBuffer();
  // ---- virtual functions, in vtable slot order ----
  virtual ~RenderBuffer();  // vt[0..1]
  virtual undefined4 getNbPoints() const;  // vt[2]
  virtual undefined4 getPoints() const;  // vt[3]
  virtual undefined4 getNbLines() const;  // vt[4]
  virtual undefined4 getLines() const;  // vt[5]
  virtual undefined4 getNbTriangles() const;  // vt[6]
  virtual undefined4 getTriangles() const;  // vt[7]
  virtual undefined4 getNbTexts() const;  // vt[8]
  virtual undefined4 getTexts() const;  // vt[9]
  virtual void append(physx::PxRenderBuffer const&);  // vt[10]
  virtual void clear();  // vt[11]
  // ---- fields (offset / type / confidence), from struct-extract ----
  // ---- vptr 锚点: 编译器已生成 vptr, 这里只声明 32 位镜像偏移下的后续字段 ----
  static_assert(sizeof(void*) == 8 || sizeof(void*) == 4, "unsupported pointer width");

  unsigned int mPointsData;  // +0x04 指针槽
  unsigned int mNbPoints;  // +0x08
  unsigned int mPointsCapacity;  // +0x0c bit31 = 不持有
  unsigned int mLinesData;  // +0x10 指针槽
  unsigned int mNbLines;  // +0x14
  unsigned int mLinesCapacity;  // +0x18
  unsigned int mTrianglesData;  // +0x1c 指针槽
  unsigned int mNbTriangles;  // +0x20
  unsigned int mTrianglesCapacity;  // +0x24
  unsigned int mTextsData;  // +0x28 指针槽
  unsigned int mNbTexts;  // +0x2c
  unsigned int mTextsCapacity;  // +0x30
  unsigned int mUnk0034Data;  // +0x34 指针槽, 第 5 组三连
  unsigned int mUnk0038Count;  // +0x38
  unsigned int mUnk003cCapacity;  // +0x3c
};

// 32-bit target layout: sizeof and every field offset are asserted in the .cpp.
// pack(1) so that the compiler does not insert padding of its own: the
// recovered offsets are the ground truth, not the host ABI.
#pragma pack(push, 1)
struct physx_Cm_RenderBuffer_layout32
{
  unsigned char _pad_0000[4];
  unsigned int mPointsData;
  unsigned int mNbPoints;
  unsigned int mPointsCapacity;
  unsigned int mLinesData;
  unsigned int mNbLines;
  unsigned int mLinesCapacity;
  unsigned int mTrianglesData;
  unsigned int mNbTriangles;
  unsigned int mTrianglesCapacity;
  unsigned int mTextsData;
  unsigned int mNbTexts;
  unsigned int mTextsCapacity;
  unsigned int mUnk0034Data;
  unsigned int mUnk0038Count;
  unsigned int mUnk003cCapacity;
};
#pragma pack(pop)
}

}

#endif
