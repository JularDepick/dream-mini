/* class: physx::shdfnd::ThreadImpl */
#include "gen/physics/physx_shdfnd_ThreadImpl.h"
#include "gen/physics/physx_shdfnd.h"

#include <cstddef>

physx::shdfnd::ThreadImpl::ThreadImpl()
{
}

physx::shdfnd::ThreadImpl::ThreadImpl(void *, void*, char const*)
{
}

physx::shdfnd::ThreadImpl::~ThreadImpl()
{
}

// ---- getDefaultStackSize @ 0x016338e4 ----
undefined4 physx::shdfnd::ThreadImpl::getDefaultStackSize()
{
  return (undefined4)0x200000;
}

void physx::shdfnd::ThreadImpl::getId()
{
}

void physx::shdfnd::ThreadImpl::getNbPhysicalCores()
{
}

undefined4 physx::shdfnd::ThreadImpl::getPriority(unsigned int)
{
  return (undefined4)0;
}
// ---- getSize @ 0x0163356c
// 原库: 恒返回 0x24 (平台 ThreadImpl 的 sizeof).
undefined4 physx::shdfnd::ThreadImpl::getSize()
{
  return 0x24;
}

void physx::shdfnd::ThreadImpl::kill()
{
}

void physx::shdfnd::ThreadImpl::quit()
{
}

bool physx::shdfnd::ThreadImpl::quitIsSignalled()
{
  return (bool)0;
}

undefined4 physx::shdfnd::ThreadImpl::setAffinityMask(unsigned int)
{
  return (undefined4)0;
}

// setName @ 0x01633760 (未落地)
// 原库: str r1,[r0,#0x20] 存名字指针槽; 再判 +0x10 == 1, 成立时把 +0x14 与名字指针
// 一起尾调用到 0x0064369c, 该地址经全局函数指针 pcRam01bbced8 中转 (不是可命名导入),
// 签名与句柄类型都未定名, 按规则整函数跳过 (不写只覆盖 +0x20 的半截体).
void physx::shdfnd::ThreadImpl::setName(char const*)
{
}

void physx::shdfnd::ThreadImpl::setPriority(physx::shdfnd::ThreadPriority::Enum)
{
}

// ---- signalQuit @ 0x016335b0
// 原库: __sync_add_and_fetch(+0x08, 1) —— 把 "退出信号" 计数加一 (由 quitIsSignalled 读).
void physx::shdfnd::ThreadImpl::signalQuit()
{
  physx::shdfnd::atomicIncrement(reinterpret_cast<int*>(&mQuitSignal));
}

void physx::shdfnd::ThreadImpl::sleep(unsigned int)
{
}

void physx::shdfnd::ThreadImpl::start(unsigned int, physx::shdfnd::Runnable*)
{
}

void physx::shdfnd::ThreadImpl::waitForQuit()
{
}

void physx::shdfnd::ThreadImpl::yield()
{
}

static_assert(sizeof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32) == 0x30, "sizeof mismatch for physx::shdfnd::ThreadImpl");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, mQuitSignal) == 0x08, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, mWaitHandle) == 0x10, "offset mismatch");

/* 布局断言: 按 layout32 结构里字段名自带的偏移固定布局. */
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f0000_u32) == 0, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(physx::shdfnd::physx_shdfnd_ThreadImpl_layout32, f0020_u32) == 32, "offset mismatch");
