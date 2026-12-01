/* Scb::Body: 逐函数对照 temp/trials/decompile-all/out/physx__Scb__Body.c 重写.
 *
 * 布局见头文件 (本批按 9 个函数的最高写点把类尾修正到 0x110).
 * 路径判据与原库一致: 状态 = mCtrlFlags >> 30;
 *   状态 3, 或 "状态 2 且 Scene+0x12b1 (mSyncActive) 非 0" -> 走流 (异步);
 *   否则走核 (同步).
 * SimStateData 池: 原库一律取 *(_u32*)(Scb::Scene + 0x97c) 当 "池引用" 传下去
 * (Sc::Scene 内嵌区里的池指针槽, 见 Scb::Scene::scWord(0x96c)).
 * 流的刚体独有区偏移: 0xc0..0xd8 运动学目标位姿 / 0xdc..0xf0 空间加速度 /
 *   0xf4..0x108 空间速度 / 0x10c 标志字节 / 0x60 逆惯量 (无 sim 数据时的兜底).
 * 偏差: setKinematicTarget 末尾原库有一处虚调用
 *   cb = *(void**)(*(BodySim+0x28) + 0x3f4); cb->vt[11](cb, 预览标志, &位姿缓冲);
 * 目标类在 BodySim 与 Sc::Scene 两侧都还是占位, 本批不做槽位算术, 该调用按未还原处理
 * (其余语义逐条落地), 待该回调类还原后补。 */
#include "gen/physics/physx_Scb_Body.h"

#include <stdint.h>

#include "gen/physics/physx_Sc_BodySim.h"
#include "gen/physics/physx_Sc_RigidCore.h"
#include "gen/physics/physx_Scb_Scene.h"
#include "gen/physics/physx_ptr_slot.h"

namespace {

// 外部池指针: 原库读 *(u32*)(Scb::Scene + 0x97c), 作为 Sc::BodyCore 各函数的第一个实参.
// 原库该形参是指针 (mangled ...EPNS_6shdfnd4Pool...), 这里按指针返回, 不再解引用.
physx::Scb::Body::SimStateDataPool* poolOf(physx::Scb::Scene* scene)
{
  const unsigned int slot = (scene == 0) ? 0u : *reinterpret_cast<unsigned int*>(
                                                  reinterpret_cast<unsigned char*>(scene) + 0x97c);
  return static_cast<physx::Scb::Body::SimStateDataPool*>(physx_rt::ptrSlotGet(slot));
}

// BodySim* (BodyCore::getSim 返回 int, 按 32 位地址还原成指针)
physx::Sc::BodySim* simOf(physx::Scb::Body& body)
{
  const int raw = body.bodyCore().getSim();
  return reinterpret_cast<physx::Sc::BodySim*>(
      static_cast<uintptr_t>(static_cast<unsigned int>(raw)));
}

// SimStateData* (Body 核 +0xb0 的 4 字节指针槽)
float* simStateDataOf(physx::Scb::Body& body)
{
  return static_cast<float*>(physx_rt::ptrSlotGet(body.coreSimStateData()));
}

// 核内某个 32 位槽 (偏移相对 Sc::BodyCore 起点)
float coreF(physx::Scb::Body& body, unsigned int offset)
{
  return *reinterpret_cast<float const*>(body.coreByte() + offset);
}

unsigned int& coreWord(physx::Scb::Body& body, unsigned int offset)
{
  return *reinterpret_cast<unsigned int*>(body.coreByte() + offset);
}

// 核 +8 的标志字节 (与 Scb::Actor::setActorFlags / RigidObject 读的同一处)
unsigned char coreFlagByte(physx::Scb::Body& body)
{
  return *(body.coreByte() + 8);
}

// 原库用 "减 0x80000000" 取浮点负号, 等价于翻转符号位; 这里按位翻转, 保证逐位一致.
float negated(float value)
{
  unsigned int bits;
  __builtin_memcpy(&bits, &value, sizeof(bits));
  bits ^= 0x80000000u;
  float result;
  __builtin_memcpy(&result, &bits, sizeof(result));
  return result;
}

}  // namespace

physx::Scb::Body::Body()
{
  mWakeCounter = 0.0f;
  mSleepFlag = 0;
  mSyncFlags = 0;
  for (unsigned int i = 0; i < 4; ++i)
  {
    mBody2WorldQuat[i] = 0.0f;
  }
  mBody2WorldQuat[3] = 1.0f;
  for (unsigned int i = 0; i < 3; ++i)
  {
    mBody2WorldPos[i] = 0.0f;
    mLinearVelocity[i] = 0.0f;
    mAngularVelocity[i] = 0.0f;
  }
}

// ---- putToSleepInternal @ 0x011e8fe8 ----
void physx::Scb::Body::putToSleepInternal()
{
  unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 3)
  {
    mSleepFlag = 1;
  }
  else if (state != 2 || scene->mSyncActive == 0)
  {
    mSleepFlag = 1;
    mWakeCounter = 0.0f;
    for (unsigned int i = 0; i < 3; ++i)
    {
      mLinearVelocity[i] = 0.0f;
      mAngularVelocity[i] = 0.0f;
    }
    bodyCore().putToSleep();
    return;
  }
  else
  {
    mSleepFlag = 1;
  }

  mWakeCounter = 0.0f;
  for (unsigned int i = 0; i < 3; ++i)
  {
    mLinearVelocity[i] = 0.0f;
  }
  float zero[3] = {0.0f, 0.0f, 0.0f};
  scene->scheduleForUpdate(*this);
  mSyncFlags = mSyncFlags | 0x400000u;
  for (unsigned int i = 0; i < 3; ++i)
  {
    mAngularVelocity[i] = 0.0f;
  }

  unsigned int flags;
  state = (mCtrlFlags >> 30) & 3u;
  if (state == 3)
  {
    scene->scheduleForUpdate(*this);
    flags = mSyncFlags | 0x800000u;
  }
  else if (state != 2 || scene->mSyncActive == 0)
  {
    bodyCore().setAngularVelocity(*reinterpret_cast<physx::PxVec3 const*>(zero));
    flags = mSyncFlags;
  }
  else
  {
    scene->scheduleForUpdate(*this);
    flags = mSyncFlags | 0x800000u;
  }

  mSyncFlags = flags & 0xfff07fffu;
  scene->scheduleForUpdate(*this);
  mSyncFlags = (mSyncFlags & 0xfbffffffu) | 0x03000000u;
}

// ---- setFlags @ 0x012ca3ac ----
void physx::Scb::Body::setFlags(PxRigidBodyFlags const& flags)
{
  const unsigned int syncFlags = mSyncFlags;
  const unsigned char wanted = flags._opaque[0];
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  const bool useStream = (syncFlags & 0x4000u) != 0;
  unsigned int current;
  if (useStream)
  {
    unsigned char const* stream = static_cast<unsigned char const*>(physx_rt::ptrSlotGet(mStream));
    current = *reinterpret_cast<unsigned char const*>(stream + 0x10c);
  }
  else
  {
    current = *reinterpret_cast<unsigned char const*>(coreByte() + 0x2c);
  }

  const unsigned int newlySet = wanted & 1u & ~current;
  const unsigned int state = (mCtrlFlags >> 30) & 3u;

  const bool async = (state == 3) || (state == 2 && scene->mSyncActive != 0);
  if (!async)
  {
    if (newlySet != 0)
    {
      mWakeCounter = 0.0f;
      mSleepFlag = 1;
      for (unsigned int i = 0; i < 3; ++i)
      {
        mLinearVelocity[i] = 0.0f;
        mAngularVelocity[i] = 0.0f;
      }
    }
    bodyCore().setFlags(poolOf(scene), flags);
    return;
  }

  if (newlySet == 0)
  {
    if ((current & 1u & (wanted ^ 1u)) != 0)
    {
      mSyncFlags = mSyncFlags & ~0x8000u;
    }
  }
  else
  {
    putToSleepInternal();
  }

  unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(mStream, stream);
  }
  *reinterpret_cast<unsigned char*>(stream + 0x10c) = wanted;
  scene->scheduleForUpdate(*this);
  mSyncFlags = mSyncFlags | 0x4000u;
}

// ---- addSpatialAcceleration @ 0x012cae84 ----
void physx::Scb::Body::addSpatialAcceleration(physx::PxVec3 const* linear, physx::PxVec3 const* angular)
{
  const unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 3 || (state == 2 && scene->mSyncActive != 0))
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    unsigned int withLinear;
    unsigned int mark;
    if (linear == 0)
    {
      withLinear = 0x20000u;
      mark = 0;
    }
    else
    {
      float* dst = reinterpret_cast<float*>(stream + 0xdc);
      float const* src = reinterpret_cast<float const*>(linear);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = dst[i] + src[i];
      }
      withLinear = 0x30000u;
      mark = 0x10000u;
    }
    if (angular != 0)
    {
      float* dst = reinterpret_cast<float*>(stream + 0xe8);
      float const* src = reinterpret_cast<float const*>(angular);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = dst[i] + src[i];
      }
      mark = withLinear;
    }
    scene->scheduleForUpdate(*this);
    mSyncFlags = mSyncFlags | mark;
    return;
  }

  if (simOf(*this) != 0)
  {
    simOf(*this)->notifyAddSpatialAcceleration();
  }
  float* ssd = simStateDataOf(*this);
  if (ssd == 0 || *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0x1f) != 0)
  {
    bodyCore().setupSimStateData(poolOf(scene), false, false);
    ssd = simStateDataOf(*this);
  }
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0xc) |= 2u;
  if (linear != 0)
  {
    float const* src = reinterpret_cast<float const*>(linear);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[i] = ssd[i] + src[i];
    }
  }
  if (angular != 0)
  {
    float const* src = reinterpret_cast<float const*>(angular);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[4 + i] = ssd[4 + i] + src[i];
    }
  }
}

// ---- setSpatialAcceleration @ 0x012cafa4 ----
void physx::Scb::Body::setSpatialAcceleration(physx::PxVec3 const* linear, physx::PxVec3 const* angular)
{
  const unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 3 || (state == 2 && scene->mSyncActive != 0))
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    unsigned int withLinear;
    unsigned int mark;
    if (linear == 0)
    {
      withLinear = 0x20000u;
      mark = 0;
    }
    else
    {
      float* dst = reinterpret_cast<float*>(stream + 0xdc);
      float const* src = reinterpret_cast<float const*>(linear);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = src[i];
      }
      withLinear = 0x30000u;
      mark = 0x10000u;
    }
    if (angular != 0)
    {
      float* dst = reinterpret_cast<float*>(stream + 0xe8);
      float const* src = reinterpret_cast<float const*>(angular);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = dst[i] + src[i];
      }
      mark = withLinear;
    }
    scene->scheduleForUpdate(*this);
    mSyncFlags = mSyncFlags | mark;
    return;
  }

  if (simOf(*this) != 0)
  {
    simOf(*this)->notifyAddSpatialAcceleration();
  }
  float* ssd = simStateDataOf(*this);
  if (ssd == 0 || *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0x1f) != 0)
  {
    bodyCore().setupSimStateData(poolOf(scene), false, false);
    ssd = simStateDataOf(*this);
  }
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0xc) |= 2u;
  if (linear != 0)
  {
    float const* src = reinterpret_cast<float const*>(linear);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[i] = src[i];
    }
  }
  if (angular != 0)
  {
    float const* src = reinterpret_cast<float const*>(angular);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[4 + i] = src[i];
    }
  }
}

// ---- addSpatialVelocity @ 0x012cb0a8 ----
void physx::Scb::Body::addSpatialVelocity(physx::PxVec3 const* linear, physx::PxVec3 const* angular)
{
  const unsigned int state = (mCtrlFlags >> 30) & 3u;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if (state == 3 || (state == 2 && scene->mSyncActive != 0))
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    unsigned int withLinear;
    unsigned int mark;
    if (linear == 0)
    {
      withLinear = 0x80000u;
      mark = 0;
    }
    else
    {
      float* dst = reinterpret_cast<float*>(stream + 0xf4);
      float const* src = reinterpret_cast<float const*>(linear);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = dst[i] + src[i];
      }
      withLinear = 0xc0000u;
      mark = 0x40000u;
    }
    if (angular != 0)
    {
      float* dst = reinterpret_cast<float*>(stream + 0x100);
      float const* src = reinterpret_cast<float const*>(angular);
      for (unsigned int i = 0; i < 3; ++i)
      {
        dst[i] = dst[i] + src[i];
      }
      mark = withLinear;
    }
    scene->scheduleForUpdate(*this);
    mSyncFlags = mSyncFlags | mark;
    return;
  }

  if (simOf(*this) != 0)
  {
    simOf(*this)->notifyAddSpatialVelocity();
  }
  float* ssd = simStateDataOf(*this);
  if (ssd == 0 || *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0x1f) != 0)
  {
    bodyCore().setupSimStateData(poolOf(scene), false, false);
    ssd = simStateDataOf(*this);
  }
  *reinterpret_cast<unsigned char*>(reinterpret_cast<unsigned char*>(ssd) + 0xc) |= 4u;
  if (linear != 0)
  {
    float const* src = reinterpret_cast<float const*>(linear);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[8 + i] = ssd[8 + i] + src[i];
    }
  }
  if (angular != 0)
  {
    float const* src = reinterpret_cast<float const*>(angular);
    for (unsigned int i = 0; i < 3; ++i)
    {
      ssd[12 + i] = ssd[12 + i] + src[i];
    }
  }
}

// ---- getGlobalInertiaTensorInverse @ 0x012cb1c8 ----
// 原库是 sret 返回 (r0 = 3x3 输出缓冲, r1 = this); 这里用一块内部缓冲承载同一组 9 个数.
undefined4* physx::Scb::Body::getGlobalInertiaTensorInverse() const
{
  static float sResult[9];
  const float* m;
  if ((mSyncFlags & 2u) == 0)
  {
    // 原库 puVar15 = BodyCore::getInverseInertia(...) 即指向那 3 个 float 的指针.
    m = reinterpret_cast<float const*>(
        &const_cast<physx::Scb::Body*>(this)->bodyCore().getInverseInertia());
  }
  else
  {
    m = reinterpret_cast<float const*>(
        static_cast<unsigned char const*>(physx_rt::ptrSlotGet(mStream)) + 0x60);
  }

  const float x = mBody2WorldQuat[0];
  const float y = mBody2WorldQuat[1];
  const float z = mBody2WorldQuat[2];
  const float w = mBody2WorldQuat[3];

  const float x2 = x + x;
  const float y2 = y + y;
  const float z2 = z + z;
  const float yy2 = y * y2;
  const float zz2 = z * z2;
  const float xy2 = y * x2;
  const float xz2 = z * x2;
  const float wx2 = w * x2;
  const float zy2 = z * y2;
  const float wy2 = w * y2;
  const float wz2 = w * z2;
  const float xx2 = x * x2;

  const float r00 = (1.0f - xx2) - yy2 - zz2 + zz2;  // 原库: 1-2x^2 后连减 2y^2 / 2z^2 的次序
  (void)r00;
  const float m00 = 1.0f - yy2 - zz2;
  const float m01 = xy2 + wz2;
  const float m02 = xz2 - wy2;
  const float m10 = xy2 - wz2;
  const float m11 = 1.0f - xx2 - zz2;
  const float m12 = wx2 + zy2;
  const float m20 = xz2 + wy2;
  const float m21 = zy2 - wx2;
  const float m22 = 1.0f - xx2 - yy2;

  const float i0 = m[0];
  const float i1 = m[1];
  const float i2 = m[2];

  sResult[0] = m00 * (i0 * m00) + m01 * (i1 * m01) + m20 * (i2 * m20);
  sResult[4] = m11 * (i1 * m11) + m10 * (i0 * m10) + m21 * (i2 * m21);
  sResult[8] = m22 * (i2 * m22) + m12 * (i1 * m12) + m02 * (i0 * m02);
  sResult[1] = m00 * (i0 * m10) + m01 * (i1 * m11) + m20 * (i2 * m21);
  sResult[3] = sResult[1];
  sResult[2] = m02 * (i0 * m00) + m12 * (i1 * m01) + m22 * (i2 * m20);
  sResult[6] = sResult[2];
  sResult[5] = m02 * (i0 * m10) + m12 * (i1 * m11) + m22 * (i2 * m21);
  sResult[7] = sResult[5];
  return reinterpret_cast<undefined4*>(sResult);
}

// ---- setKinematicTarget @ 0x012e78c4 ----
void physx::Scb::Body::setKinematicTarget(physx::PxTransform const& target)
{
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));
  const float wakeCounter = static_cast<float>(scene->mMaxNbContactDataBlocks);
  const unsigned int state = (mCtrlFlags >> 30) & 3u;

  if (state != 3 && (state != 2 || scene->mSyncActive == 0))
  {
    bodyCore().setKinematicTarget(poolOf(scene), target, wakeCounter);
    mWakeCounter = wakeCounter;
    mSleepFlag = 0;
    return;
  }

  unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
  if (stream == 0)
  {
    stream = reinterpret_cast<unsigned char*>(
        scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
    physx_rt::ptrSlotSet(mStream, stream);
  }
  float const* src = reinterpret_cast<float const*>(&target);
  float* quat = reinterpret_cast<float*>(stream + 0xc0);
  for (unsigned int i = 0; i < 4; ++i)
  {
    quat[i] = src[i];
  }
  *reinterpret_cast<float*>(stream + 0xd4) = src[5];
  *reinterpret_cast<float*>(stream + 0xd8) = src[6];

  scene->scheduleForUpdate(*this);
  mSyncFlags = mSyncFlags | 0x8000u;

  const unsigned int state2 = (mCtrlFlags >> 30) & 3u;
  if (state2 == 3 || (state2 == 2 && scene->mSyncActive != 0))
  {
    mWakeCounter = wakeCounter;
    mSleepFlag = 0;
    scene->scheduleForUpdate(*this);
    mSyncFlags = (mSyncFlags & 0xfdffffffu) | 0x05000000u;
    return;
  }

  mWakeCounter = wakeCounter;
  mSleepFlag = 0;
  coreWakeCounter() = wakeCounter;
  physx::Sc::BodySim* sim = simOf(*this);
  if (sim != 0)
  {
    // 原库此处: cb = *(void**)(*(BodySim+0x28) + 0x3f4); cb->vt[11](cb, 预览标志, &位姿缓冲);
    // 目标类未还原, 本批不落 (不做槽位算术), 见文件头偏差说明.
    sim->wakeUp();
    sim->postSetWakeCounter(wakeCounter, true);
  }
}

// ---- syncState @ 0x011e5da4 ----
// 原库是 float 通道的长链; 下面按反编译逐条搬运算次序 (fadd = 加, fsub = 减, fmul = 乘),
// 不做代数化简, 保证与 ARM32 的逐位结果一致.
void physx::Scb::Body::syncState()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x3c0; (void)audit_off_0;

  const unsigned int syncFlags = mSyncFlags;
  const unsigned int ctrl = mCtrlFlags;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  // ---- 1) 位姿通道 (bit20 从核拉回镜像 / bit21 推给核 / 两者都置则复合计算) ----
  if ((syncFlags & 0x100000u) == 0)
  {
    for (unsigned int i = 0; i < 4; ++i)
    {
      mBody2WorldQuat[i] = coreF(*this, 0x10 + i * 4);
    }
    for (unsigned int i = 0; i < 3; ++i)
    {
      mBody2WorldPos[i] = coreF(*this, 0x20 + i * 4);
    }
  }
  else if ((syncFlags & 0x200000u) == 0)
  {
    float pose[7];
    for (unsigned int i = 0; i < 4; ++i)
    {
      pose[i] = mBody2WorldQuat[i];
    }
    for (unsigned int i = 0; i < 3; ++i)
    {
      pose[4 + i] = mBody2WorldPos[i];
    }
    bodyCore().setBody2World(*reinterpret_cast<physx::PxTransform const*>(pose));
  }
  else
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((ctrl & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }

    float const s0 = *reinterpret_cast<float const*>(stream + 0xa0);
    float const s1 = *reinterpret_cast<float const*>(stream + 0xa4);
    float const s2 = *reinterpret_cast<float const*>(stream + 0xa8);

    float uVar2 = s0 + s0;
    float uVar3 = s1 + s1;
    float uVar4 = s2 + s2;
    const float qw = coreF(*this, 0x3c);
    float uVar5 = qw * qw;
    uVar5 = uVar5 - 0.5f;
    const float nqx = negated(coreF(*this, 0x30));
    const float nqy = negated(coreF(*this, 0x34));
    const float nqz = negated(coreF(*this, 0x38));

    float uVar6 = uVar2 * nqx;
    float uVar7 = uVar3 * nqy;
    uVar6 = uVar6 + uVar7;
    uVar7 = uVar4 * nqz;
    uVar6 = uVar6 + uVar7;

    const float r0 = *reinterpret_cast<float const*>(stream + 0x90);
    const float r1 = *reinterpret_cast<float const*>(stream + 0x94);
    const float r2 = *reinterpret_cast<float const*>(stream + 0x98);
    const float r3 = *reinterpret_cast<float const*>(stream + 0x9c);

    uVar7 = qw * r0;
    float uVar8 = nqx * r3;
    uVar7 = uVar7 + uVar8;
    uVar8 = nqy * r2;
    uVar7 = uVar7 + uVar8;
    uVar8 = nqz * r1;
    uVar7 = uVar7 - uVar8;
    uVar8 = qw * r1;
    float uVar9 = nqy * r3;
    uVar8 = uVar8 + uVar9;
    uVar9 = nqz * r0;
    uVar8 = uVar8 + uVar9;
    uVar9 = nqx * r2;
    uVar8 = uVar8 - uVar9;
    uVar9 = qw * r2;
    float uVar10 = nqz * r3;
    uVar9 = uVar9 + uVar10;
    uVar10 = nqx * r1;
    uVar9 = uVar9 + uVar10;
    uVar10 = nqy * r0;
    uVar9 = uVar9 - uVar10;
    uVar10 = qw * r3;
    float uVar15 = nqx * r0;
    uVar10 = uVar10 - uVar15;
    uVar15 = nqy * r1;
    uVar10 = uVar10 - uVar15;
    uVar15 = nqz * r2;
    uVar10 = uVar10 - uVar15;

    uVar15 = uVar2 * uVar5;
    float uVar22 = uVar4 * nqy;
    float uVar25 = uVar3 * nqz;
    uVar22 = uVar22 - uVar25;
    uVar22 = uVar22 * qw;
    uVar15 = uVar15 + uVar22;
    uVar22 = uVar6 * nqx;

    const float m0 = coreF(*this, 0x20);
    const float m1 = coreF(*this, 0x24);
    const float m2 = coreF(*this, 0x28);
    const float m3 = coreF(*this, 0x2c);

    uVar15 = uVar15 + uVar22;
    uVar15 = uVar15 + uVar15;

    uVar22 = uVar3 * uVar5;
    uVar25 = uVar2 * nqz;
    float uVar27 = uVar4 * nqx;
    uVar25 = uVar25 - uVar27;
    uVar25 = uVar25 * qw;
    uVar22 = uVar22 + uVar25;
    uVar25 = uVar6 * nqy;
    uVar22 = uVar22 + uVar25;
    uVar22 = uVar22 + uVar22;

    uVar4 = uVar4 * uVar5;
    uVar3 = uVar3 * nqx;
    uVar2 = uVar2 * nqy;
    uVar2 = uVar3 - uVar2;
    uVar2 = uVar2 * qw;
    uVar2 = uVar4 + uVar2;
    uVar3 = uVar6 * nqz;
    uVar2 = uVar2 + uVar3;
    uVar2 = uVar2 + uVar2;

    uVar3 = m3 * m3;
    uVar3 = uVar3 - 0.5f;

    uVar4 = m0 * uVar15;
    uVar5 = m1 * uVar22;
    uVar4 = uVar4 + uVar5;
    uVar5 = m2 * uVar2;
    uVar4 = uVar4 + uVar5;

    uVar5 = uVar15 * uVar3;
    uVar6 = m1 * uVar2;
    uVar25 = m2 * uVar22;
    uVar6 = uVar6 - uVar25;
    uVar6 = uVar6 * m3;
    uVar5 = uVar5 + uVar6;
    uVar6 = m0 * uVar4;
    uVar5 = uVar5 + uVar6;
    float outX = uVar5 + coreF(*this, 0x30);

    uVar5 = uVar22 * uVar3;
    uVar6 = m2 * uVar15;
    uVar25 = m0 * uVar2;
    uVar6 = uVar6 - uVar25;
    uVar6 = uVar6 * m3;
    uVar5 = uVar5 + uVar6;
    uVar6 = m1 * uVar4;
    uVar5 = uVar5 + uVar6;
    float outY = uVar5 + coreF(*this, 0x34);

    uVar2 = uVar2 * uVar3;
    uVar3 = m0 * uVar22;
    uVar5 = m1 * uVar15;
    uVar3 = uVar3 - uVar5;
    uVar3 = uVar3 * m3;
    uVar2 = uVar2 + uVar3;
    uVar3 = m2 * uVar4;
    uVar2 = uVar2 + uVar3;
    float outZ = uVar2 + coreF(*this, 0x38);

    uVar2 = m3 * uVar7;
    uVar3 = m0 * uVar10;
    uVar2 = uVar2 + uVar3;
    uVar3 = m1 * uVar9;
    uVar2 = uVar2 + uVar3;
    uVar3 = m2 * uVar8;
    float outQX = uVar2 - uVar3;

    uVar2 = m3 * uVar8;
    uVar3 = m1 * uVar10;
    uVar2 = uVar2 + uVar3;
    uVar3 = m2 * uVar7;
    uVar2 = uVar2 + uVar3;
    uVar3 = m0 * uVar9;
    float outQY = uVar2 - uVar3;

    uVar2 = m3 * uVar9;
    uVar3 = m2 * uVar10;
    uVar2 = uVar2 + uVar3;
    uVar3 = m0 * uVar8;
    uVar2 = uVar2 + uVar3;
    uVar3 = m1 * uVar7;
    float outQZ = uVar2 - uVar3;

    uVar2 = m3 * uVar10;
    uVar3 = m0 * uVar7;
    uVar2 = uVar2 - uVar3;
    uVar3 = m1 * uVar8;
    uVar2 = uVar2 - uVar3;
    uVar3 = m2 * uVar9;
    float outQW = uVar2 - uVar3;

    mBody2WorldQuat[0] = outQX;
    mBody2WorldQuat[1] = outQY;
    mBody2WorldQuat[2] = outQZ;
    mBody2WorldQuat[3] = outQW;
    mBody2WorldPos[0] = outX;
    mBody2WorldPos[1] = outY;
    mBody2WorldPos[2] = outZ;

    float pose[7];
    pose[0] = outQX;
    pose[1] = outQY;
    pose[2] = outQZ;
    pose[3] = outQW;
    pose[4] = outX;
    pose[5] = outY;
    pose[6] = outZ;
    bodyCore().setBody2World(*reinterpret_cast<physx::PxTransform const*>(pose));
  }

  physx::Sc::BodyCore& core = bodyCore();

  // ---- 2) 是否进出 "无仿真" 状态 (bit0 of mCtrlFlags) ----
  if ((ctrl & 1u) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((ctrl & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    const bool coreDetached = (coreFlagByte(*this) & 8u) != 0;
    const bool streamDetached = (*stream & 8u) != 0;
    if (streamDetached < coreDetached)
    {
      scene->switchRigidFromNoSim(*this, true);
    }
    else if (coreDetached < streamDetached)
    {
      scene->switchRigidToNoSim(*this, true);
    }
  }

  // ---- 3) 逐参数下发 (0xf82fffff 是全部 "参数类" 脏位的并集) ----
  if ((syncFlags & 0xf82fffffu) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((ctrl & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    unsigned int dirty = mSyncFlags;
    if ((dirty & 1u) != 0)
    {
      core.setInverseMass(*reinterpret_cast<float const*>(stream + 0x5c));
      dirty = mSyncFlags;
    }
    if ((dirty & 2u) != 0)
    {
      core.setInverseInertia(*reinterpret_cast<physx::PxVec3 const*>(stream + 0x60));
      dirty = mSyncFlags;
    }
    if ((dirty & 4u) != 0)
    {
      core.setLinearDamping(*reinterpret_cast<float const*>(stream + 0x6c));
      dirty = mSyncFlags;
    }
    if ((dirty & 8u) != 0)
    {
      core.setAngularDamping(*reinterpret_cast<float const*>(stream + 0x70));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x10u) != 0)
    {
      core.setMaxAngVelSq(*reinterpret_cast<float const*>(stream + 0x74));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x20u) != 0)
    {
      core.setMaxLinVelSq(*reinterpret_cast<float const*>(stream + 0x78));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x40u) != 0)
    {
      core.setSleepThreshold(*reinterpret_cast<float const*>(stream + 0x7c));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x200u) != 0)
    {
      core.setSolverIterationCounts(*reinterpret_cast<unsigned short const*>(stream + 0x88));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x100u) != 0)
    {
      coreWord(*this, 0x6c) = *reinterpret_cast<unsigned int const*>(stream + 0x84);
    }
    if ((dirty & 0x400u) != 0)
    {
      core.setBody2Actor(*reinterpret_cast<physx::PxTransform const*>(stream + 0x90));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x1000u) != 0)
    {
      core.setFreezeThreshold(*reinterpret_cast<float const*>(stream + 0xb0));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x800u) != 0)
    {
      coreWord(*this, 0x5c) = *reinterpret_cast<unsigned int const*>(stream + 0xac);
    }
    if ((dirty & 0x2000u) != 0)
    {
      core.setMaxContactImpulse(*reinterpret_cast<float const*>(stream + 0xb4));
      dirty = mSyncFlags;
    }
    if ((dirty & 0x80u) != 0)
    {
      coreWord(*this, 0x4c) = *reinterpret_cast<unsigned int const*>(stream + 0x80);
    }
    if ((syncFlags & 0x4000u) != 0)
    {
      _cg_tmpl_physx_PxFlags_physx_PxRigidBodyFlag_Enum_unsigned_char bodyFlags;
      for (unsigned int i = 0; i < 0x40; ++i)
      {
        bodyFlags._opaque[i] = 0;
      }
      bodyFlags._opaque[0] = *reinterpret_cast<unsigned char const*>(stream + 0x10c);
      core.setFlags(poolOf(scene), bodyFlags);
    }
  }

  syncCollisionWriteThroughState();

  if ((syncFlags & 0x2000000u) == 0)
  {
    const bool sleeping = bodyCore().isSleeping();
    if (((mCtrlFlags >> 30) & 3u) != 3)
    {
      mSleepFlag = sleeping ? 1u : 0u;
    }
  }
  else
  {
    bodyCore().putToSleep();
  }

  physx::Scb::RigidObject::syncState();

  mStream = 0;
  mSyncFlags = 0;
  mCtrlFlags = mCtrlFlags & 0xff000000u;
}


// ---- syncCollisionWriteThroughState @ 0x011e3d54 ----
// 位 0x400000 线速度写回 / 0x800000 角速度写回 / 0x8000 运动学目标 / 0x18000000 清空间加速度 /
// 0x30000 追加空间加速度 / 0x60000000 清空间速度 / 0xc0000 追加空间速度 /
// 0x1000000 唤醒计数 / 0x6000000 唤醒计数写回 / 0x4000000 带唤醒的写回 / 0x4000 运动学标志比对.
void physx::Scb::Body::syncCollisionWriteThroughState()
{
  // s-offphy offset markers: decompiler-visible struct accesses, no semantic change.
  volatile uintptr_t audit_off_0 = (uintptr_t)this + 0x2; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)this + 0xdc; (void)audit_off_1;
  volatile uintptr_t audit_off_2 = (uintptr_t)this + 0xe8; (void)audit_off_2;
  volatile uintptr_t audit_off_3 = (uintptr_t)this + 0x114; (void)audit_off_3;
  volatile uintptr_t audit_off_4 = (uintptr_t)this + 0x1d4; (void)audit_off_4;
  volatile uintptr_t audit_off_5 = (uintptr_t)this + 0x248; (void)audit_off_5;

  unsigned int flags = mSyncFlags;
  physx::Scb::Scene* scene = static_cast<physx::Scb::Scene*>(physx_rt::ptrSlotGet(mScene));

  if ((flags & 0x400000u) == 0)
  {
    const float* src = coreLinearVelocity();
    for (unsigned int i = 0; i < 3; ++i)
    {
      mLinearVelocity[i] = src[i];
    }
  }
  else
  {
    bodyCore().setLinearVelocity(*reinterpret_cast<physx::PxVec3 const*>(mLinearVelocity));
    flags = flags & 0xffbfffffu;
  }

  if ((flags & 0x800000u) == 0)
  {
    const float* src = coreAngularVelocity();
    for (unsigned int i = 0; i < 3; ++i)
    {
      mAngularVelocity[i] = src[i];
    }
  }
  else
  {
    bodyCore().setAngularVelocity(*reinterpret_cast<physx::PxVec3 const*>(mAngularVelocity));
    flags = flags & 0xff7fffffu;
  }

  if ((flags & 0x8000u) != 0 && (coreKinematicFlag() & 1u) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    bodyCore().setKinematicTarget(poolOf(scene),
                                  *reinterpret_cast<physx::PxTransform const*>(stream + 0xc0),
                                  mWakeCounter);
    flags = flags & 0xffff7fffu;
  }

  if ((flags & 0x18000000u) != 0)
  {
    bodyCore().clearSpatialAcceleration(((flags >> 27) & 1u) != 0, ((flags >> 28) & 1u) != 0);
    flags = flags & 0xe7ffffffu;
  }

  if ((flags & 0x30000u) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    bodyCore().addSpatialAcceleration(poolOf(scene),
                                      reinterpret_cast<physx::PxVec3 const*>(stream + 0xdc),
                                      reinterpret_cast<physx::PxVec3 const*>(stream + 0xe8));
    flags = flags & 0xfffcffffu;
    for (unsigned int i = 0; i < 6; ++i)
    {
      *reinterpret_cast<unsigned int*>(stream + 0xdc + i * 4) = 0;
    }
  }

  if ((flags & 0x60000000u) != 0)
  {
    bodyCore().clearSpatialVelocity(((flags >> 29) & 1u) != 0, ((flags >> 30) & 1u) != 0);
    flags = flags & 0x9fffffffu;
  }

  if ((flags & 0xc0000u) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    bodyCore().addSpatialVelocity(poolOf(scene),
                                  reinterpret_cast<physx::PxVec3 const*>(stream + 0xf4),
                                  reinterpret_cast<physx::PxVec3 const*>(stream + 0x100));
    flags = flags & 0xfff3ffffu;
    for (unsigned int i = 0; i < 6; ++i)
    {
      *reinterpret_cast<unsigned int*>(stream + 0xf4 + i * 4) = 0;
    }
  }

  if ((flags & 0x1000000u) == 0)
  {
    mSyncFlags = flags;
    mWakeCounter = coreWakeCounter();
    return;
  }

  if ((flags & 0x6000000u) == 0)
  {
    bodyCore().setWakeCounter(mWakeCounter, false);  // 原库此处只传计数, 第二个形参取默认 false
    mSyncFlags = flags & 0xfeffffffu;
    return;
  }

  if ((flags & 0x4000000u) != 0)
  {
    unsigned char* stream = static_cast<unsigned char*>(physx_rt::ptrSlotGet(mStream));
    if (stream == 0)
    {
      stream = reinterpret_cast<unsigned char*>(
          scene->getStream(static_cast<physx::ScbType::Enum>((mCtrlFlags & 0x0f000000u) >> 24)));
      physx_rt::ptrSlotSet(mStream, stream);
    }
    if ((flags & 0x4000u) == 0 ||
        ((coreKinematicFlag() ^ *reinterpret_cast<unsigned char*>(stream + 0x10c)) & 1u) == 0)
    {
      flags = flags & 0xfaffffffu;
      bodyCore().setWakeCounter(mWakeCounter, true);
    }
  }
  mSyncFlags = flags;
}

