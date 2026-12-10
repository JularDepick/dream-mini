#include "prelude.h"
#include "gen/net/netrt.h"
#include "gen/th_abi.h"
#include "cm_rt.h"
#include "stubs.h"
#include "cm_stubs.h"
#include "gp8_rt.h"
#include "VehicleContainer.h"

VehicleContainer::VehicleContainer()
{
  fld_0x4_u32() = 0;
  fld_0x8_u32() = 0;
  fld_0xc_u32() = 0;
}

VehicleContainer::VehicleContainer(const WCoord &) : VehicleContainer() {}
VehicleContainer::~VehicleContainer()
{
  // 0x00d86d8c: 装析构虚表 (vptr = 基址 + 8), 然后调基类析构.
  __nf<uintptr_t>(this, 0x0) = (uintptr_t)this + 8;
  WorldContainer::~WorldContainer();
  return;
}

undefined4 VehicleContainer::index2Grid(int) { return 0; }
void VehicleContainer::afterChangeGrid(int) {}
undefined4 VehicleContainer::canPutItem(int) { return 0; }
void VehicleContainer::onAttachUI() {}
void VehicleContainer::onDetachUI() {}
undefined4 VehicleContainer::getObjType() { return 0; }
undefined4 VehicleContainer::getUnionType() { return 1; }
undefined4 VehicleContainer::canAddToChunk(Chunk *) { return 0; }
undefined4 VehicleContainer::getItemAndAttrib(uintptr_t, uintptr_t) { return 0; }
void VehicleContainer::syncItemUserdata(ClientPlayer *) {}
void VehicleContainer::syncCustomActorModelData(ClientPlayer *) {}
undefined4 VehicleContainer::syncFullyCustomModelData(ClientPlayer *) { return 0; }
void VehicleContainer::updateCustomActorModelData(uintptr_t) {}
void VehicleContainer::updateFullyCustomModelData(uintptr_t) {}
void VehicleContainer::updateTick() {}
void VehicleContainer::updateDisplay(float) {}
void VehicleContainer::dropItems() {}
undefined4 VehicleContainer::calComparatorInputOverride() { return 0; }
void VehicleContainer::onAttachToMech() {}
void VehicleContainer::onDetachFromMech() {}
void VehicleContainer::addOpenUIN(int) {}
void VehicleContainer::removeOpenUIN(int) {}
void VehicleContainer::resetOpenUINs() {}
undefined4 VehicleContainer::checkPutItem(int, int) { return 0; }
undefined4 VehicleContainer::getGridByItemID(int) { return 0; }
void VehicleContainer::replaceGridByBluePrint(ContainerBuildBluePrint *) {}
undefined4 VehicleContainer::getText() { return 0; }
void VehicleContainer::setText(const char *) {}
undefined4 VehicleContainer::getAttrib(int) { return 0; }
undefined4 VehicleContainer::needSetPassword() { return 0; }
void VehicleContainer::setPassword(int) {}
undefined4 VehicleContainer::getPassword() { return 0; }
void VehicleContainer::StartWorking(const char *, const char *) {}
void VehicleContainer::MakeCustoModel(int, const char *, const char *, int) {}
void VehicleContainer::setBrushMonsterAttr(int, int, int, int, int, int, bool, bool) {}

// ---- getBrushMonsterAttr @ 006fba88
void VehicleContainer::getBrushMonsterAttr()
{
  // 原库写调用方传入的 7 个槽, 这里没有外部对象指针, 保留全零语义.
}

void VehicleContainer::bindCustomAvatar(uintptr_t, uintptr_t, float, float, float, short, short, short) {}
undefined4 VehicleContainer::getMachineAttribute(int, bool) { return 0; }
undefined4 VehicleContainer::checkIfCanGenVehicle() { return 0; }
void VehicleContainer::preVehicleBlock() {}
void VehicleContainer::buildVehicleBlock() {}
undefined4 VehicleContainer::getVehicleBuildInfo() { return 0; }
void VehicleContainer::VehicleCentroidDisplay(bool) {}
void VehicleContainer::clear() {}
undefined4 VehicleContainer::addItemByCount(int, int) { return 0; }
void VehicleContainer::removeItemByCount(int, int) {}
undefined4 VehicleContainer::canEditActorModel() { return 0; }
undefined4 VehicleContainer::canEditFullyCustomModel() { return 0; }
undefined4 VehicleContainer::getGridNum() { return 0; }
undefined4 VehicleContainer::getBaseIndex() { return fld_0x4_u32(); }
undefined4 VehicleContainer::remoteMarkBlockForUpdate() { return 0; }

// ---- 原库这两个虚函数不是纯虚, 先给受控默认体使子类可实例化; 真实本体待后续批次.
undefined4 VehicleContainer::save(uintptr_t) { return 0; }
undefined4 VehicleContainer::load(uintptr_t) { return 0; }
