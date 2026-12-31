/* class: ARInterface */
#include "gen/game/ARInterface.h"
#include "platform/JavaMethodInvoker.h"




















































static int32_t iRam00e39590 = 0;
static int32_t iRam00e39594 = 0;
static int32_t iRam00e39598 = 0;
static int32_t iRam00e3959c = 0;
static int32_t iRam00e395d0 = 0;
static int32_t iRam00e395d4 = 0;
static int32_t iRam00e395d8 = 0;
static int32_t iRam00e395dc = 0;
static int32_t iRam00e396d0 = 0;
static int32_t iRam00e396d4 = 0;
static int32_t iRam00e396d8 = 0;
static int32_t iRam00e396dc = 0;
static int32_t iRam00e39694 = 0;
static int32_t iRam00e39698 = 0;
static int32_t iRam00e3969c = 0;
static int32_t iRam00e396a0 = 0;
static int32_t iRam00e394d0 = 0;
static int32_t iRam00e394d4 = 0;
static int32_t iRam00e394d8 = 0;
static int32_t iRam00e394dc = 0;
static int32_t iRam00e3941c = 0;
static int32_t iRam00e39420 = 0;
static int32_t iRam00e39424 = 0;
static int32_t iRam00e39428 = 0;
static int32_t iRam00e39458 = 0;
static int32_t iRam00e3945c = 0;
static int32_t iRam00e39460 = 0;
static int32_t iRam00e39464 = 0;
static int32_t iRam00e39494 = 0;
static int32_t iRam00e39498 = 0;
static int32_t iRam00e3949c = 0;
static int32_t iRam00e394a0 = 0;
static int32_t iRam00e393a8 = 0;
static int32_t iRam00e393ac = 0;
static int32_t iRam00e393b0 = 0;
static int32_t iRam00e39618 = 0;
static int32_t iRam00e3961c = 0;
static int32_t iRam00e39620 = 0;
static int32_t iRam00e3965c = 0;
static int32_t iRam00e39660 = 0;
static int32_t iRam00e39664 = 0;
static int32_t iRam00e39754 = 0;
static int32_t iRam00e39758 = 0;
static int32_t iRam00e3975c = 0;
static int32_t iRam00e39798 = 0;
static int32_t iRam00e3979c = 0;
static int32_t iRam00e397a0 = 0;
static int32_t iRam00e397dc = 0;
static int32_t iRam00e397e0 = 0;
static int32_t iRam00e397e4 = 0;

ARInterface::ARInterface()
{
}

// ---- addBodyAR3DRenderer @ 00e393f0
void ARInterface::addBodyAR3DRenderer()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39420));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39424));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39428));
  uVar1->call();
  return;
}

// ---- addWorldARRenderer @ 00e3942c
void ARInterface::addWorldARRenderer()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3945c));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39460));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39464));
  uVar1->call();
  return;
}

// ---- addWorldBodyARRenderer @ 00e39468
void ARInterface::addWorldBodyARRenderer()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39498));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3949c));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e394a0));
  uVar1->call();
  return;
}

// ---- disableOrientationListener @ 00e396a4
void ARInterface::disableOrientationListener()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e396d4));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e396d8));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e396dc));
  uVar1->call();
  return;
}

// ---- enableOrientationListener @ 00e39668
void ARInterface::enableOrientationListener()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39698));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3969c));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e396a0));
  uVar1->call();
  return;
}

void ARInterface::isSupportable()
{
  // 原库: 反射调用 org/appplay/lib/RendererManager.isAREngineSupportableJNI, 缓存布尔结果.
  JavaMethodInvokerBuilder *uVar2 = JavaMethodInvokerFactory::obtain();
  uVar2 = uVar2->setClassName("org/appplay/lib/RendererManager");
  uVar2 = uVar2->setMethodName("isAREngineSupportableJNI");
  uVar2 = uVar2->setSignature("()Z");
  uVar2->call();
  s_IsAREngineSupportable = (unsigned char)uVar2->getBoolean();
  s_HasCheckAREngineSupportable = 1;
  return;
}

// ---- removeRenderer @ 00e394a4
void ARInterface::removeRenderer()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e394d4));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e394d8));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e394dc));
  uVar1->call();
  return;
}

// ---- set2D @ 00e39560
void ARInterface::set2D()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39594));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39598));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3959c));
  uVar1->call();
  uVar1->getBoolean();
  return;
}

// ---- set3D @ 00e395a0
void ARInterface::set3D()
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e395d4));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e395d8));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e395dc));
  uVar1->call();
  uVar1->getBoolean();
  return;
}

void ARInterface::setFrontCamera()
{
  // 原库: 反射调用 org/appplay/lib/RendererManager.setFrontCameraJNI, 返回 bool.
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName("org/appplay/lib/RendererManager");
  uVar1 = uVar1->setMethodName("setFrontCameraJNI");
  uVar1 = uVar1->setSignature("()Z");
  uVar1->call();
  uVar1->getBoolean();
  return;
}

// ---- setMaskThreshold @ 0x00e3971c ----
void ARInterface::setMaskThreshold(float p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39754));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39758));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3975c));
  uVar1->addFloat(p1);
  uVar1->call();
  return;
}

// ---- setMaxGradientBottom @ 0x00e39760 ----
void ARInterface::setMaxGradientBottom(float p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39798));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3979c));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e397a0));
  uVar1->addFloat(p1);
  uVar1->call();
  return;
}

void ARInterface::setPortrait()
{
  // 原库: 反射调用 org/appplay/lib/RendererManager.setPortraitJNI (void).
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName("org/appplay/lib/RendererManager");
  uVar1 = uVar1->setMethodName("setPortraitJNI");
  uVar1 = uVar1->setSignature("()V");
  uVar1->call();
  return;
}

void ARInterface::setRearCamera()
{
  // 原库: 反射调用 org/appplay/lib/RendererManager.setRearCameraJNI, 返回 bool.
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName("org/appplay/lib/RendererManager");
  uVar1 = uVar1->setMethodName("setRearCameraJNI");
  uVar1 = uVar1->setSignature("()Z");
  uVar1->call();
  uVar1->getBoolean();
  return;
}

// ---- setRenderCameraBg @ 0x00e395e0 ----
void ARInterface::setRenderCameraBg(bool p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39618));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3961c));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39620));
  uVar1->addBoolean(p1);
  uVar1->call();
  return;
}

// ---- setSaveSDKData @ 0x00e39624 ----
void ARInterface::setSaveSDKData(bool p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e3965c));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39660));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e39664));
  uVar1->addBoolean(p1);
  uVar1->call();
  return;
}

// ---- setShowDebugDrawing @ 0x00e39370 ----
void ARInterface::setShowDebugDrawing(bool p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e393a8));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e393ac));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e393b0));
  uVar1->addBoolean(p1);
  uVar1->call();
  return;
}

// ---- setShowSpecialBg @ 0x00e397a4 ----
void ARInterface::setShowSpecialBg(bool p1)
{
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e397dc));
  uVar1 = uVar1->setMethodName((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e397e0));
  uVar1 = uVar1->setSignature((const char *)(uintptr_t)(uint32_t)((uintptr_t)iRam00e397e4));
  uVar1->addBoolean(p1);
  uVar1->call();
  return;
}

void ARInterface::switchShowDebugDrawing()
{
  // 原库: 反射调用 org/appplay/lib/RendererManager.switchShowDebugDrawingJNI (void).
  JavaMethodInvokerBuilder *uVar1 = JavaMethodInvokerFactory::obtain();
  uVar1 = uVar1->setClassName("org/appplay/lib/RendererManager");
  uVar1 = uVar1->setMethodName("switchShowDebugDrawingJNI");
  uVar1 = uVar1->setSignature("()V");
  uVar1->call();
  return;
}

unsigned char ARInterface::s_HasCheckAREngineSupportable = 0;

unsigned char ARInterface::s_IsAREngineSupportable = 0;
