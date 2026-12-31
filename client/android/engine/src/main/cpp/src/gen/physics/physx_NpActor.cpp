/* namespace: physx::NpActor */
#include "gen/physics/physx_NpActor.h"
#include "gen/physics/physx_ptr_slot.h"

// ---- ~NpActor @ 0x012c0798 ----
// 原库空体: 只由编译器写 vptr, 无其他访存.
// ---- ~NpActor @ 012c0798 ----
physx::NpActor::~NpActor()
{
  return;
}

void physx::NpActor::addConnector(physx::NpConnectorType::Enum, physx::PxBase*, char const*)
{
}

void physx::NpActor::addConstraintsToSceneInternal()
{
}

void physx::NpActor::exportExtraData(physx::PxSerializationContext&)
{
}

int physx::NpActor::findConnector(physx::NpConnectorType::Enum type, physx::PxBase* base)
{
  const void* const owner = physx_rt::ptrSlotGet(*reinterpret_cast<const uint32_t*>(reinterpret_cast<const unsigned char*>(this) + 0x04));
  if (owner == nullptr)
  {
    return -1;
  }
  const unsigned char* const ownerBytes = static_cast<const unsigned char*>(owner);
  const uint32_t count = *reinterpret_cast<const uint32_t*>(ownerBytes + 0x28);
  if (count == 0u)
  {
    return -1;
  }
  const void* const table = physx_rt::ptrSlotGet(*reinterpret_cast<const uint32_t*>(ownerBytes + 0x24));
  const unsigned char* const entries = static_cast<const unsigned char*>(table);
  for (uint32_t i = 0; i < count; ++i)
  {
    const unsigned char* const entry = entries + i * 8u;
    if (*entry == static_cast<unsigned char>(type))
    {
      const uint32_t candidate = *reinterpret_cast<const uint32_t*>(entry + 4);
      if (candidate == reinterpret_cast<uintptr_t>(base))
      {
        return static_cast<int>(i);
      }
    }
  }
  return -1;
}

int physx::NpActor::getAPIScene(physx::PxActor const&)
{
  return (int)0;
}

// ---- getAggregate @ 0x012c0ae4 ----
// 跳过: 原库委派 getNpAggregate() 后走未定名虚调用 (jumptable 告警), 按规则不落地.
void physx::NpActor::getAggregate()
{
}

void physx::NpActor::getGlobalPose(physx::PxTransform&, physx::NpShape const&, physx::PxRigidActor const&)
{
}

void physx::NpActor::getGlobalPose(physx::PxTransform&, physx::Scb::Shape const&, _cg_ns_physx_Scb_Actor const&)
{
}

undefined4 physx::NpActor::getNbConnectors(physx::NpConnectorType::Enum)
{
  return (undefined4)0;
}

undefined4 physx::NpActor::getNpAggregate(unsigned int&)
{
  return (undefined4)0;
}

int physx::NpActor::getOwnerScene(physx::PxActor const&)
{
  return (int)0;
}

int physx::NpActor::getShapeManager(physx::PxRigidActor const&)
{
  return (int)0;
}

// ---- importExtraData @ 0x012c079c ----
// 反解体: param_1=this(NpActor), param_2=PxDeserializationContext.
// param_2+0x04 是 4 字节指针槽且有写点, 一律 ptrSlotSet/ptrSlotGet 成对;
// this+0x00/+0x04 为同族裸 4B 槽, 沿用既有写法.
void physx::NpActor::importExtraData(physx::PxDeserializationContext& ctx)
{
  uintptr_t const param_1 = reinterpret_cast<uintptr_t>(this);
  uintptr_t const param_2 = reinterpret_cast<uintptr_t>(&ctx);
  uint32_t& cursor = *reinterpret_cast<uint32_t*>(param_2 + 0x04);
  auto rd = [](uintptr_t a) -> uint32_t { return *reinterpret_cast<const uint32_t*>(a); };
  auto wr = [](uintptr_t a, uint32_t v) { *reinterpret_cast<uint32_t*>(a) = v; };
  auto getc = [&]() -> uintptr_t { return reinterpret_cast<uintptr_t>(physx_rt::ptrSlotGet(cursor)); };
  auto setc = [&](uintptr_t v) { physx_rt::ptrSlotSet(cursor, reinterpret_cast<void*>(v)); };

  if (rd(param_1 + 0x04) != 0u)
  {
    uint32_t const uVar2 = (static_cast<uint32_t>(getc()) + 0x0fu) & 0xfffffff0u;
    setc(static_cast<uintptr_t>(uVar2 + 0x30u));
    wr(param_1 + 0x04, uVar2);
    uintptr_t const seg = static_cast<uintptr_t>(uVar2);
    bool tail = true;
    if (uVar2 == 0u)
    {
      if (rd(seg + 0x28) == 0u) { wr(param_1 + 0x04, 0u); tail = false; }
      else if (*reinterpret_cast<const unsigned char*>(seg + 0x20) != 0u) tail = false;
    }
    else
    {
      if (rd(seg + 0x24) != 0u) wr(seg + 0x2c, rd(seg + 0x2c) | 0x80000000u);
      if (*reinterpret_cast<const unsigned char*>(seg + 0x20) != 0u)
      {
        wr(seg + 0x24, uVar2);
        if (rd(seg + 0x28) == 0u) wr(param_1 + 0x04, 0u);
        tail = false;
      }
      else if (rd(seg + 0x28) == 0u) { wr(param_1 + 0x04, 0u); tail = false; }
    }
    if (tail && rd(seg + 0x24) != 0u)
    {
      uint32_t const head = static_cast<uint32_t>(getc());
      setc(static_cast<uintptr_t>(head + rd(seg + 0x2c) * 8u));
      wr(seg + 0x24, head);
    }
  }
  uintptr_t const cur = getc();
  uintptr_t const piVar3 = cur + 0x04;
  uint32_t const count = rd(cur);
  uintptr_t piVar4 = count == 0u ? 0u : piVar3;
  setc(piVar3);
  wr(param_1 + 0x00, static_cast<uint32_t>(piVar4));
  setc(getc() + count);
}



void physx::NpActor::onActorRelease(physx::PxActor*p0)
{
  (void)p0;
}

int physx::NpActor::release(physx::PxActor&)
{
  return (int)0;
}

void physx::NpActor::releaseConstraints(physx::PxRigidActor&)
{
}

void physx::NpActor::removeConnector(physx::PxActor&, physx::NpConnectorType::Enum, physx::PxBase*, char const*)
{
}

void physx::NpActor::removeConnector(physx::PxActor&, unsigned int)
{
}

void physx::NpActor::removeConstraintsFromScene()
{
}

void physx::NpActor::resolveReferences(physx::PxDeserializationContext&)
{
}

void physx::NpActor::setAggregate(physx::NpAggregate*, physx::PxActor&)
{
}
