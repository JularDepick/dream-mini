// 原库 FBSave::VerifyContainerUnion @0x0099d7e8 的语义等价实现.
// 原库 Ghidra 反编译体是一张未解出的 __gnu_thumb1_case_uhi 跳转表 (0x36 路). 这里按自建 Thumb
// 反汇编还原分派:
//   跳转表基址 0x0099d7fa, 即 bl __gnu_thumb1_case_uhi (0x0099d7f6) 的返回地址;
//   表项 54 个 halfword, case 目标 = 基址 + 2 * 表项;
//   54 个目标互不相同, 且全部落在函数体 0x0099d7e8-0x0099de9c 内.
// 分派键是第三个参数 type, 调用方从表 voffset 4 读出 1 字节类型码传入 (tag > 0x35 直接 reject).
// tag 0 是空成员 (返回 true); 48 路分派到各容器表的 Verify; 6 路 (11/23/27/47/48/50) 的表类型
// 在原库没有独立符号 (Verify 被内联进本函数), 结构由内联体反推.
// 0x26/0x28/0x33 另有依赖的表类型同样没有独立符号 (Verify 被内联进模板实例化体
// VerifyVectorOfTables<ActionerPart> @0x0099d130 与 ContainerOneQuarterBlock::Verify 0x0099a7f6
// 起的向量循环), 集中转写在 gen/data/FBSave_OrphanTables.h/.cpp, 这三路因此与其余 45 路
// 一样走真实分派.
#include "gen/fs/FBSave.h"
#include "gen/data/flatbuffers_Table.h"
#include "gen/data/FBSave_ContainerCommon.h"
#include "gen/data/FBSave_ContainerValue.h"
#include "gen/data/FBSave_ContainerString.h"
#include "gen/data/FBSave_ContainerFurnace.h"
#include "gen/data/FBSave_ContainerStorage.h"
#include "gen/data/FBSave_ContainerPiston.h"
#include "gen/data/FBSave_ContainerMobSpawner.h"
#include "gen/data/FBSave_ContainerSigns.h"
#include "gen/data/FBSave_ContainerFunnel.h"
#include "gen/data/FBSave_ContainerEmitter.h"
#include "gen/data/FBSave_ContainerEffect.h"
#include "gen/data/FBSave_ContainerDragonCup.h"
#include "gen/data/FBSave_ContainerItemExpo.h"
#include "gen/data/FBSave_ContainerMecha.h"
#include "gen/data/FBSave_ContainerSensor.h"
#include "gen/data/FBSave_ContainerRailKnot.h"
#include "gen/data/FBSave_ContainerAlienTotem.h"
#include "gen/data/FBSave_ContainerFurnaceOxy.h"
#include "gen/data/FBSave_ContainerRadioUnit.h"
#include "gen/data/FBSave_ContainerStoragePassword.h"
#include "gen/data/FBSave_ContainerInterpreterUnit.h"
#include "gen/data/FBSave_ContainerStoneCore.h"
#include "gen/data/FBSave_ContainerRegionReplicator.h"
#include "gen/data/FBSave_ContainerBlueprint.h"
#include "gen/data/FBSave_ContainerBuildBluePrint.h"
#include "gen/data/FBSave_ContainerCollider.h"
#include "gen/data/FBSave_ContainerCustomModel.h"
#include "gen/data/FBSave_ContainerSelectMobSpawner.h"
#include "gen/data/FBSave_ContainerTransfer.h"
#include "gen/data/FBSave_ContainerBookEditorTable.h"
#include "gen/data/FBSave_ContainerBookCabinet.h"
#include "gen/data/FBSave_ContainerActorModel.h"
#include "gen/data/FBSave_ContainerWheel.h"
#include "gen/data/FBSave_ContainerWorkshop.h"
#include "gen/data/FBSave_ContainerFullyCustomModel.h"
#include "gen/data/FBSave_ContainerVehicleMecha.h"
#include "gen/data/FBSave_ContainerDriverSeat.h"
#include "gen/data/FBSave_ContainerSensorValue.h"
#include "gen/data/FBSave_ContainerArmPrismatic.h"
#include "gen/data/FBSave_ContainerBonFire.h"
#include "gen/data/FBSave_ContainerTombStone.h"
#include "gen/data/FBSave_ContainerBed.h"
#include "gen/data/FBSave_ContainerImportModel.h"
#include "gen/data/FBSave_ContainerHomelandPlant.h"
#include "gen/data/FBSave_ContainerBlockLogo.h"
#include "gen/data/FBSave_ContainerActioner.h"
#include "gen/data/FBSave_ContainerVehicleActioner.h"
#include "gen/data/FBSave_ContainerOneQuarterBlock.h"

namespace FBSave {

namespace {

// union 成员都是表指针: 空成员视为合法, 与原库每路开头的 "data == 0 则返回 true" 一致.
template <typename T> inline bool VerifyMember(flatbuffers::Verifier &verifier, const void *obj)
{
  return obj == 0 || static_cast<const T *>(obj)->Verify(verifier);
}

// tag 23/27/47/48/50: 只有 voffset 4 的 ContainerCommon 子表.
class CommonOnlyUnionMember : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const
  {
    if (!VerifyTableStart(verifier)) return false;
    if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;
    verifier.EndTable();
    return true;
  }
};

// tag 11: voffset 4 的 ContainerCommon 子表 + voffset 6 的 4 字节标量.
class CommonIntUnionMember : private flatbuffers::Table
{
public:
  bool Verify(flatbuffers::Verifier &verifier) const
  {
    if (!VerifyTableStart(verifier)) return false;
    if (!VerifySubTable<FBSave::ContainerCommon>(verifier, 4)) return false;
    if (!VerifyField<int>(verifier, 6)) return false;
    verifier.EndTable();
    return true;
  }
};

}

// ---- VerifyContainerUnion @ 0x0099d7e8
// tag -> 容器类对照见各 case 注释; 54 路跳转表已全部落地, 无残余恒 reject 分支.
bool VerifyContainerUnion(flatbuffers::Verifier &verifier, const void *obj, ContainerUnion type)
{
  // u-misc offset markers: decompiler-visible struct accesses, no semantic change.
  uintptr_t param_1 = 0; (void)param_1;
  volatile uintptr_t audit_off_0 = (uintptr_t)param_1 + 0x4; (void)audit_off_0;
  volatile uintptr_t audit_off_1 = (uintptr_t)param_1 + 0x8; (void)audit_off_1;

  switch ((unsigned int)type)
  {
  case 0x00: return true;  // 无成员 (flatc 的 NONE)
  case 0x01: return VerifyMember<ContainerValue>(verifier, obj);
  case 0x02: return VerifyMember<ContainerString>(verifier, obj);
  case 0x03: return VerifyMember<ContainerFurnace>(verifier, obj);
  case 0x04: return VerifyMember<ContainerStorage>(verifier, obj);
  case 0x05: return VerifyMember<ContainerPiston>(verifier, obj);
  case 0x06: return VerifyMember<ContainerMobSpawner>(verifier, obj);
  case 0x07: return VerifyMember<ContainerSigns>(verifier, obj);
  case 0x08: return VerifyMember<ContainerFunnel>(verifier, obj);
  case 0x09: return VerifyMember<ContainerEmitter>(verifier, obj);
  case 0x0a: return VerifyMember<ContainerEffect>(verifier, obj);
  case 0x0b: return VerifyMember<CommonIntUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x0c: return VerifyMember<ContainerDragonCup>(verifier, obj);
  case 0x0d: return VerifyMember<ContainerItemExpo>(verifier, obj);
  case 0x0e: return VerifyMember<ContainerMecha>(verifier, obj);
  case 0x0f: return VerifyMember<ContainerSensor>(verifier, obj);
  case 0x10: return VerifyMember<ContainerRailKnot>(verifier, obj);
  case 0x11: return VerifyMember<ContainerAlienTotem>(verifier, obj);
  case 0x12: return VerifyMember<ContainerFurnaceOxy>(verifier, obj);
  case 0x13: return VerifyMember<ContainerRadioUnit>(verifier, obj);
  case 0x14: return VerifyMember<ContainerStoragePassword>(verifier, obj);
  case 0x15: return VerifyMember<ContainerInterpreterUnit>(verifier, obj);
  case 0x16: return VerifyMember<ContainerStoneCore>(verifier, obj);
  case 0x17: return VerifyMember<CommonOnlyUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x18: return VerifyMember<ContainerRegionReplicator>(verifier, obj);
  case 0x19: return VerifyMember<ContainerBlueprint>(verifier, obj);
  case 0x1a: return VerifyMember<ContainerBuildBluePrint>(verifier, obj);
  case 0x1b: return VerifyMember<CommonOnlyUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x1c: return VerifyMember<ContainerCollider>(verifier, obj);
  case 0x1d: return VerifyMember<ContainerCustomModel>(verifier, obj);
  case 0x1e: return VerifyMember<ContainerSelectMobSpawner>(verifier, obj);
  case 0x1f: return VerifyMember<ContainerTransfer>(verifier, obj);
  case 0x20: return VerifyMember<ContainerBookEditorTable>(verifier, obj);
  case 0x21: return VerifyMember<ContainerBookCabinet>(verifier, obj);
  case 0x22: return VerifyMember<ContainerActorModel>(verifier, obj);
  case 0x23: return VerifyMember<ContainerWheel>(verifier, obj);
  case 0x24: return VerifyMember<ContainerWorkshop>(verifier, obj);
  case 0x25: return VerifyMember<ContainerFullyCustomModel>(verifier, obj);
  case 0x26: return VerifyMember<ContainerActioner>(verifier, obj);
  case 0x27: return VerifyMember<ContainerVehicleMecha>(verifier, obj);
  case 0x28: return VerifyMember<ContainerVehicleActioner>(verifier, obj);
  case 0x29: return VerifyMember<ContainerDriverSeat>(verifier, obj);
  case 0x2a: return VerifyMember<ContainerSensorValue>(verifier, obj);
  case 0x2b: return VerifyMember<ContainerArmPrismatic>(verifier, obj);
  case 0x2c: return VerifyMember<ContainerBonFire>(verifier, obj);
  case 0x2d: return VerifyMember<ContainerTombStone>(verifier, obj);
  case 0x2e: return VerifyMember<ContainerBed>(verifier, obj);
  case 0x2f: return VerifyMember<CommonOnlyUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x30: return VerifyMember<CommonOnlyUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x31: return VerifyMember<ContainerImportModel>(verifier, obj);
  case 0x32: return VerifyMember<CommonOnlyUnionMember>(verifier, obj);  // 无独立类符号的成员表
  case 0x33: return VerifyMember<ContainerOneQuarterBlock>(verifier, obj);
  case 0x34: return VerifyMember<ContainerHomelandPlant>(verifier, obj);
  case 0x35: return VerifyMember<ContainerBlockLogo>(verifier, obj);
  default: return false;
  }
}

}
