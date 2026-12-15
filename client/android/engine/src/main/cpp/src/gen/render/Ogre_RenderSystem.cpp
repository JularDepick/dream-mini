// class: Ogre::RenderSystem 行为还原.
// 对照 temp/trials/decompile-all/out/Ogre__RenderSystem.c 逐函数落地, 并逐条反汇编核对.
// 多态类: 宿主 vptr 8 字节, 字段物理偏移 = 原库逻辑偏移 + 4, 见头文件说明.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#include "gen/render/Ogre_RenderSystem.h"

#include "gen/render/Ogre_RenderWindow.h"
#include "gen/render/render_ptr_slot.h"

static intptr_t iRam00e7c0b0 = 0;

namespace Ogre {

// 构造函数 0x00e7c05c 与析构函数 0x00e7c0b8 写的是全局单例槽
// ((uintptr_t)iRam00e7c0b0 一类的绝对取址), 属 lead 正在统一改写的那批, 本批不动.
RenderSystem::RenderSystem()
{
}

RenderSystem::~RenderSystem()
{
}

// ---- GetScreenColor @ 00a78368
// 反汇编(14 字节): movs r3,#0xfe; lsls r3,#0x16(=0x3f800000); str r3,[r0]/[r0+4]/[r0+8]/[r0+0xc].
// 原库 mangled _ZN4Ogre12RenderSystem14GetScreenColorEii 证明有两个 int 形参, 不是零参;
// ARM 下 ColourValue(16B) 按 sret 返回, r0 = 返回缓冲, this 在 r1, 两个 int 在 r2/r3 且未被读.
// 原型为 ColourValue GetScreenColor(int, int), 槽位 vt[26] 不变; 默认实现返回 (1,1,1,1).
Ogre::ColourValue RenderSystem::GetScreenColor(int, int)
{
  Ogre::ColourValue colour;
  colour.mR = 1.0f;
  colour.mG = 1.0f;
  colour.mB = 1.0f;
  colour.mA = 1.0f;
  return colour;
}

// ---- getD3DDevice @ 00e7c054
// 原库固定返回 0(反汇编即 movs r0,#0 / bx lr).
// ---- getD3DDevice_2 @ 0x00e7c054
// ---- getD3DDevice @ 0x00e7c054 ----
undefined4 RenderSystem::getD3DDevice()
{
  return 0;
}

// ---- setCurRenderTarget @ 00e7c058
// 原库只写 +0x38 一个 4 字节槽, 不做引用计数或回调.
// ---- setCurRenderTarget_2 @ 0x00e7c058
void RenderSystem::setCurRenderTarget(Ogre::RenderTarget* target)
{
  mCurRenderTargetSlot = Ogre::RenderSlot::Put(this, 0x38, target);
}

// ---- beginStats @ 00e7c0d8
// 原库把本帧统计 5 个字全部清 0, 写入顺序 0x20/0x28/0x24/0x2c/0x30.
// ---- beginStats_2 @ 0x00e7c0d8
void RenderSystem::beginStats()
{
  mFrameStat[0] = 0;
  mFrameStat[1] = 0;
  mFrameStat[2] = 0;
  mFrameStat[3] = 0;
  mFrameStat[4] = 0;
}

// ---- endStats @ 00e7c0e8
// 原库把本帧统计搬到上一帧, 写入顺序 0x0c<-0x20, 0x14<-0x28, 0x10<-0x24,
// 0x18<-0x2c, 0x1c<-0x30(顺序照抄, 便于与原库逐条对照).
// ---- endStats_2 @ 0x00e7c0e8
void RenderSystem::endStats()
{
  mLastStat[0] = mFrameStat[0];
  mLastStat[2] = mFrameStat[2];
  mLastStat[1] = mFrameStat[1];
  mLastStat[3] = mFrameStat[3];
  mLastStat[4] = mFrameStat[4];
}

// ---- SetStretchScreenState @ 00e7c100
// 原库只写 +0x59 一个字节; 取形参原始字节, 免得编译器把 bool 归一化成 0/1.
// ---- SetStretchScreenState_2 @ 0x00e7c100
void RenderSystem::SetStretchScreenState(bool enable)
{
  unsigned char raw = *reinterpret_cast<unsigned char const*>(&enable);
  mStretchScreen = raw;
}

// ---- GetStretchScreenState @ 00e7c108
// 原库按字节读 +0x59 并原样返回(窄返回由声明位宽决定, 这里显式零扩展).
// ---- GetStretchScreenState_2 @ 0x00e7c108
undefined1 RenderSystem::GetStretchScreenState()
{
  return static_cast<undefined1>(mStretchScreen);
}

// ---- getWinSize @ 00e7c110
// 原库: r0->[0x20](getMainWindow) 取出窗口, 再调窗口的 [0x20](getSize)(r1,r2),
// 不做判空(窗口为空时原库同样会解引用空指针).
// ---- getWinSize_2 @ 0x00e7c110
void RenderSystem::getWinSize(unsigned int& width, unsigned int& height)
{
  Ogre::RenderWindow* window = reinterpret_cast<Ogre::RenderWindow*>(
      static_cast<uintptr_t>(this->getMainWindow()));
  window->getSize(width, height);
}

}  // namespace Ogre

static_assert(sizeof(Ogre::Ogre_RenderSystem_layout32) == 92, "sizeof mismatch for Ogre::RenderSystem");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mLastStat) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mFrameStat) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk34) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mCurRenderTargetSlot) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk3c) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk44) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk45) == 69, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk46) == 70, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk48) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk4c) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk54) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk58) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mStretchScreen) == 89, "offset mismatch");
// 多态类: 宿主 vptr 8 字节时整类比原库大 4 字节(ARM32 目标下与逻辑布局相等).
// 字段的物理偏移位移由差分 spec 的 classes.*.rebuilt_offsets 声明并逐字节比对.
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::RenderSystem) == 96 : sizeof(Ogre::RenderSystem) == 92,
              "host sizeof must follow vptr width");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_0004) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mLastStat) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mFrameStat) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk34) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_0035) == 53, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mCurRenderTargetSlot) == 56, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk3c) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk40) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk44) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk45) == 69, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk46) == 70, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_0047) == 71, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk48) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk4c) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_004d) == 77, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk54) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mUnk58) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, mStretchScreen) == 89, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_RenderSystem_layout32, _pad_005a) == 90, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_RenderSystem_layout32) == 92, "sizeof mismatch");
