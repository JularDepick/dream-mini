#include "prelude.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "ca_stubs.h"
#include "cl_stubs.h"
#include "gp8_rt.h"
#include "gp8_globals.h"
#include "WorldContainer.h"

WorldContainer::WorldContainer()
{
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
  fld_0x10_u32() = 0;
  fld_0x14_u32() = 0;
}

WorldContainer::~WorldContainer()
{
  // 原库 0x71e780: vptr 回写 vt+8; 清零 +0x20/+0x24; +0xc 非空则 operator delete.
  *reinterpret_cast<uintptr_t *>(this) = *reinterpret_cast<uintptr_t *>(this) + 8u;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x20u) = 0;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x24u) = 0;
  void *child = reinterpret_cast<void *>(static_cast<uintptr_t>(this->fld_0xc_u32()));
  if (child != 0) {
    ::operator delete(child);
  }
}

undefined4 WorldContainer::index2Grid(int) { return 0; }
void WorldContainer::afterChangeGrid(int) {}
undefined4 WorldContainer::canPutItem(int) { return 0; }
void WorldContainer::onAttachUI() {}
void WorldContainer::onDetachUI() {}
void WorldContainer::enterWorld(World *) {}
void WorldContainer::startVehicle() {}
void WorldContainer::leaveWorld() {}
undefined4 WorldContainer::canAddToChunk(Chunk *) { return 1; }
undefined4 WorldContainer::getItemAndAttrib(uintptr_t, uintptr_t) { return 0; }
void WorldContainer::syncItemUserdata(ClientPlayer *) {}
void WorldContainer::syncCustomActorModelData(ClientPlayer *) {}
undefined4 WorldContainer::syncFullyCustomModelData(ClientPlayer *) { return 0; }
void WorldContainer::updateCustomActorModelData(uintptr_t) {}
void WorldContainer::updateFullyCustomModelData(uintptr_t) {}
void WorldContainer::updateTick() {}
void WorldContainer::updateDisplay(float) {}
void WorldContainer::dropItems() {}
undefined4 WorldContainer::calComparatorInputOverride() { return 0; }
void WorldContainer::onAttachToMech() {}
void WorldContainer::onDetachFromMech() {}
void WorldContainer::addOpenUIN(int) {}
void WorldContainer::removeOpenUIN(int) {}
void WorldContainer::resetOpenUINs() {}
undefined4 WorldContainer::checkPutItem(int, int) { return 0; }
undefined4 WorldContainer::getGridByItemID(int) { return 0; }
void WorldContainer::replaceGridByBluePrint(ContainerBuildBluePrint *) {}
undefined4 WorldContainer::getText() { return 0; }
void WorldContainer::setText(const char *) {}
undefined4 WorldContainer::getAttrib(int) { return 0; }
undefined4 WorldContainer::needSetPassword() { return 0; }
void WorldContainer::setPassword(int) {}
undefined4 WorldContainer::getPassword() { return 0; }

// ---- getBPFileName @ 006fdf70
undefined4 WorldContainer::getBPFileName()
{
  uint8_t auStack_c[4];
  stub_func_0x00a37978(0, 0, auStack_c);
  return 0;
}

// ---- getBPDataStr @ 006fdf54
undefined4 WorldContainer::getBPDataStr()
{
  uint8_t auStack_c[4];
  stub_func_0x00a37978(0, 0, auStack_c);
  return 0;
}

void WorldContainer::StartWorking(const char *, const char *) {}
void WorldContainer::MakeCustoModel(int, const char *, const char *, int) {}
void WorldContainer::setBrushMonsterAttr(int, int, int, int, int, int, bool, bool) {}
void WorldContainer::getBrushMonsterAttr() {}
void WorldContainer::bindCustomAvatar(uintptr_t, uintptr_t, float, float, float, short, short, short) {}
void WorldContainer::setRateByPower(int) {}
undefined4 WorldContainer::outsideWorkArea() { return 0; }
undefined4 WorldContainer::getMachineAttribute(int, bool) { return 0; }
undefined4 WorldContainer::checkIfCanGenVehicle() { return 0; }
void WorldContainer::preVehicleBlock() {}
void WorldContainer::buildVehicleBlock() {}
undefined4 WorldContainer::getVehicleBuildInfo() { return 0; }
void WorldContainer::VehicleCentroidDisplay(bool) {}
void WorldContainer::clear() {}
undefined4 WorldContainer::addItemByCount(int, int) { return 0; }
void WorldContainer::removeItemByCount(int, int) {}
undefined4 WorldContainer::updateActionerData(const char *, uintptr_t, int) { return 0; }
void WorldContainer::getActionerDataStr(bool, uintptr_t) {}
void WorldContainer::setSensorValue(int) {}
undefined4 WorldContainer::getSensorValue() { return 0; }
undefined4 WorldContainer::getIsSensorRever() { return 0; }
void WorldContainer::setIsSensorRever(bool) {}
void WorldContainer::setSensorValueAndIsRever(int, bool) {}
undefined4 WorldContainer::getEditFlag() { return 0; }
undefined4 WorldContainer::getLootResultInfoSize() { return 0; }
undefined4 WorldContainer::getLootResultInfoByType(int) { return 0; }
void WorldContainer::setTombStoneTitle(uintptr_t) {}
void WorldContainer::setTombStoneContent(uintptr_t) {}
undefined4 WorldContainer::getTombStoneTitle() { return 0; }
undefined4 WorldContainer::getTombStoneContent() { return 0; }
undefined4 WorldContainer::getMobGiftNum() { return 0; }
undefined4 WorldContainer::canEditActorModel() { return 0; }
undefined4 WorldContainer::canEditFullyCustomModel() { return 0; }
undefined4 WorldContainer::getGridNum() { return 0; }
undefined4 WorldContainer::getBaseIndex() { return fld_0x4_u32(); }
undefined4 WorldContainer::remoteMarkBlockForUpdate() { return 0; }
void WorldContainer::resetEntityBySyncData(uintptr_t) {}
void WorldContainer::convertRotateByBluePrint(int) {}
undefined4 WorldContainer::doOpenContainer() { return 1; }

// ---- getContainerName @ 006fba00
int WorldContainer::getContainerName() const { return iRam006fba08 + 0x6fba06; }

// ---- non-virtual ----
void WorldContainer::dropOneItem(uintptr_t) {}
int WorldContainer::getBlockMtl() { return 0; }
void WorldContainer::loadContainerCommon(FBSave::ContainerCommon const *p1)
{
  // 原库 0x71edf0: flatbuffer vtable 读三个槽 -> 写 +0x38/+0x3c/+0x28/+0x2c/+0x30/+0x34.
  uint8_t const *base = reinterpret_cast<uint8_t const *>(p1);
  int32_t vt = *reinterpret_cast<int32_t const *>(base);
  uint8_t const *vtbl = base - vt;
  uint32_t f38 = 0;
  uint32_t f3c = 0;
  if (4 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 4);
    if (off != 0) {
      uint8_t const *sub = base + off;
      f38 = *reinterpret_cast<uint32_t const *>(sub);
      f3c = *reinterpret_cast<uint32_t const *>(sub + 4);
    }
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x38u) = f38;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x3cu) = f3c;
  uint32_t f28 = 0, f2c = 0, f30 = 0, f34 = 0;
  if (6 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 6);
    if (off != 0) {
      uint8_t const *sub = base + off;
      f28 = *reinterpret_cast<uint32_t const *>(sub);
      f2c = *reinterpret_cast<uint32_t const *>(sub + 4);
      f30 = *reinterpret_cast<uint32_t const *>(sub + 8);
    }
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x28u) = f28;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x2cu) = f2c;
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x30u) = f30;
  if (8 < *reinterpret_cast<uint16_t const *>(vtbl)) {
    uint16_t off = *reinterpret_cast<uint16_t const *>(vtbl + 8);
    if (off != 0) f34 = *reinterpret_cast<uint32_t const *>(base + off);
  }
  *reinterpret_cast<uint32_t *>(reinterpret_cast<uint8_t *>(this) + 0x34u) = f34;
}
void WorldContainer::notifyChange2Openers(int, bool, uintptr_t) {}
void WorldContainer::saveContainerCommon(flatbuffers::FlatBufferBuilder &) {}

// ---- 原库这些虚函数**不是纯虚**(各自有函数体), 重建时先声明为纯虚以标注"尚未还原本体".
// 但生成侧的子类(ContainerMecha / VehicleContainerMecha / ContainerItemExpo 等)未逐一覆盖,
// 导致它们成为抽象类而无法实例化 —— 这在原库不会发生.
// 这里给出受控默认体(返回 0), 使子类可实例化; 真实本体待后续批次按反编译还原.
// 注意: 只去掉纯虚标记, 不改虚表槽位(槽位由声明顺序决定, 与是否 pure 无关).

undefined4 WorldContainer::getObjType() { return 0; }
undefined4 WorldContainer::getUnionType() { return 0; }
undefined4 WorldContainer::save(uintptr_t) { return 0; }
undefined4 WorldContainer::load(uintptr_t) { return 0; }

