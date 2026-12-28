#include "prelude.h"
#include "stubs.h"
#include "g12_stubs.h"
#include "gen/game/BackPackGrid.h"
#include "gen/game/Block.h"
#include "gen/game/MechaSection.h"
#include "gen/game/MechaSectionMesh.h"
#include "gen/game/VehicleAssembleLocoMotion.h"
#include "game/GameEventQue.h"
#include <cstdarg>
#include <cstring>

extern "C" intptr_t CreateContainerVec(...) { return 0; }
extern "C" intptr_t CreateWorldVehicleContainerFromUnionType(...) { return 0; }
extern "C" intptr_t DataAbort(...) { return 0; }
extern "C" intptr_t DoCheckPackGridValid(...) { return 0; }
extern "C" intptr_t GetBlockDensity(...) { return 0; }
extern "C" intptr_t GetKeyBindPartState_2(...) { return 0; }
extern "C" intptr_t b64_encode(...) { return 0; }
extern "C" intptr_t computeChassisAABBDimensions_2(...) { return 0; }
extern "C" intptr_t convertWcoord_2(...) { return 0; }
extern "C" intptr_t create_2(...) { return 0; }
extern "C" intptr_t equipSaddle_2(...) { return 0; }
extern "C" intptr_t getBlock_2(...) { return 0; }
extern "C" intptr_t getVehicleBlock_2(...) { return 0; }
extern "C" intptr_t intersect_2(...) { return 0; }
extern "C" intptr_t new___2(...) { return 0; }
extern "C" intptr_t piRam00d2c01c(...) { return 0; }
extern "C" intptr_t piRam00d2c17c(...) { return 0; }
extern "C" intptr_t storeGridData(...) { return 0; }
extern "C" intptr_t stub_ActorChassis_create(...) { return 0; }
extern "C" intptr_t stub_ActorContainerMob_afterChangeGrid(...) { return 0; }
extern "C" intptr_t stub_ActorContainerMob_onAttachUI(...) { return 0; }
extern "C" intptr_t stub_ActorLiving_canActorBeSeen(...) { return 0; }
extern "C" intptr_t stub_ActorLiving_moveToPosition(...) { return 0; }
extern "C" intptr_t stub_ActorLocoMotion_getIntegerMotion(...) { return 0; }
extern "C" intptr_t stub_BackPackGrid_addEnchant(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); int p2=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; return (intptr_t)o->addEnchant(p1,p2 != 0); }
extern "C" intptr_t stub_BackPackGrid_reset(...) { return 0; }
extern "C" intptr_t stub_BackPackGrid_setIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); auto o=(BackPackGrid*)(uintptr_t)p0; o->setIndex(p1); return 0; }
extern "C" intptr_t stub_BlockMaterialMgr_getGeomTemplate(...) { return 0; }
extern "C" intptr_t stub_BlockMaterial_isBuddyBlockID_2(...) { return 0; }
extern "C" intptr_t stub_Block_setAllData(...) {
  va_list ap;
  va_start(ap, 0);
  auto *block = reinterpret_cast<Block *>(va_arg(ap, uintptr_t));
  int data = va_arg(ap, int);
  va_end(ap);
  if (block != 0) block->setAllData(data);
  return 0;
}
extern "C" intptr_t stub_Block_setData(...) {
  va_list ap;
  va_start(ap, 0);
  auto *block = reinterpret_cast<Block *>(va_arg(ap, uintptr_t));
  int data = va_arg(ap, int);
  va_end(ap);
  if (block != 0) block->setData(data);
  return 0;
}
extern "C" intptr_t stub_Camera_getViewRayByScreenPt(...) { return 0; }
extern "C" intptr_t stub_ClientActorMgr_spawnActor_3(...) { return 0; }
extern "C" intptr_t stub_ClientActor_findEmptyRiddenIndex(...) { return 0; }
extern "C" intptr_t stub_ClientActor_getRiddenBindPos(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_canHurtActor(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_canShowShotTip(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_getAccountHorseLiveAge(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_getGunLogical(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_isUnlockItem(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_setAccountHorseEquip(...) { return 0; }
extern "C" intptr_t stub_ClientPlayer_updateAccountHorse(...) { return 0; }
extern "C" intptr_t stub_CompressTool_compressBound(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_RefreshSeatBindKeys(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_addKeyBindInfo(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_addOnePartData(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_deleteOnePartData(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_getPartData(...) { return 0; }
extern "C" intptr_t stub_ContainerDriverSeat_resetPartData(...) { return 0; }
extern "C" intptr_t stub_ContainerMecha_getBindUnit(...) { return 0; }
extern "C" intptr_t stub_ContainerWorkshop_GetAbsoluteStartPos(...) { return 0; }
extern "C" intptr_t stub_ContainerWorkshop_checkIfConnectCore(...) { return 0; }
extern "C" intptr_t stub_ContainerWorkshop_getOriGroupid(...) { return 0; }
extern "C" intptr_t stub_CullResult_addRenderable(...) { return 0; }
extern "C" intptr_t stub_CurveScreenRender_addCurve(...) { return 0; }
extern "C" intptr_t stub_CurveScreenRender_addRect(...) { return 0; }
extern "C" intptr_t stub_DefManager_getHorseAbilityDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getNpcTradeDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getNpcTradeNum(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPhysicsPartKeyDefByIndex(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPhysicsPartsDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getPhysicsPartsTypeDef(...) { return 0; }
extern "C" intptr_t stub_DefManager_getToolTable(...) { return 0; }
extern "C" intptr_t stub_DoorMaterial_ParseDoorDataInVehicle(...) { return 0; }
extern "C" intptr_t stub_EffectParticle_setLoop(...) { return 0; }
extern "C" intptr_t stub_EffectParticle_setPosition(...) { return 0; }
extern "C" intptr_t stub_EffectParticle_setRotation_2(...) { return 0; }
extern "C" intptr_t stub_EffectParticle_show(...) { return 0; }
extern "C" intptr_t stub_Entity_bindObject(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorEnderman(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorHorse(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorTrader(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorVehicleAssemble(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorVehicleAssembleEnter(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateActorVehicleAssembleEnterData(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateChunkContainers(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateVABlockData(...) { return 0; }
extern "C" intptr_t stub_FBSave_CreateVehicleBlockLine(...) { return 0; }
extern "C" intptr_t stub_FlatBufferBuilder_Finish(...) { return 0; }
extern "C" intptr_t stub_GameEventQue_postCloseContainer(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int container = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postCloseContainer(container);
  return 0;
}
extern "C" intptr_t stub_GameEventQue_postEventResult(...) {
  va_list ap; va_start(ap, 0);
  auto *que = (GameEventQue *)(uintptr_t)va_arg(ap, uintptr_t);
  int first = va_arg(ap, int);
  int second = va_arg(ap, int);
  va_end(ap);
  if (que != 0) que->postEventResult(first, second);
  return 0;
}
extern "C" intptr_t stub_HorseLocomotion_setSpecialGravity(...) { return 0; }
extern "C" intptr_t stub_LivingAttrib_getBuffIndex(...) { return 0; }
extern "C" intptr_t stub_LivingAttrib_getBuffInfo(...) { return 0; }
extern "C" intptr_t stub_LivingAttrib_getBuffNum(...) { return 0; }
extern "C" intptr_t stub_MGraph_AddMGraph(...) { return 0; }
extern "C" intptr_t stub_MGraph_GetNodeIndexByData(...) { return 0; }
extern "C" intptr_t stub_MGraph_ResetNode(...) { return 0; }
extern "C" intptr_t stub_MGraph_SetValueUndirectedMatric(...) { return 0; }
extern "C" intptr_t stub_Matrix4_Matrix4_2(...) { return 0; }
extern "C" intptr_t stub_Matrix4_makeSRTMatrix(...) { return 0; }
extern "C" intptr_t stub_Matrix4_quickInverse(...) { return 0; }
extern "C" intptr_t stub_Matrix4_transformCoord(...) { return 0; }
extern "C" intptr_t stub_Matrix4_transformNormal(...) { return 0; }
extern "C" intptr_t stub_MechaSectionMesh_setLight(...) {
  va_list ap;
  va_start(ap, 0);
  auto *mesh = reinterpret_cast<MechaSectionMesh *>(va_arg(ap, uintptr_t));
  uint32_t light1Bits = va_arg(ap, uint32_t);
  uint32_t light2Bits = va_arg(ap, uint32_t);
  va_end(ap);
  if (mesh != 0) {
    float light1;
    float light2;
    std::memcpy(&light1, &light1Bits, sizeof(light1));
    std::memcpy(&light2, &light2Bits, sizeof(light2));
    mesh->setLight(light1, light2);
  }
  return 0;
}
extern "C" intptr_t stub_MechaSection_addBlock(...) { return 0; }
extern "C" intptr_t stub_MechaSection_setVehicleWorld(...) {
  va_list ap;
  va_start(ap, 0);
  auto *section = reinterpret_cast<MechaSection *>(va_arg(ap, uintptr_t));
  auto *world = reinterpret_cast<VehicleWorld *>(va_arg(ap, uintptr_t));
  va_end(ap);
  if (section != nullptr) section->setVehicleWorld(world);
  return 0;
}
extern "C" intptr_t stub_Ogre_Matrix4_operatorMulAssign(...) { return 0; }
extern "C" intptr_t stub_Ogre_Quaternion_operatorEqual(...) { return 0; }
extern "C" intptr_t stub_Ogre_Quaternion_operatorMulAssign(...) { return 0; }
extern "C" intptr_t stub_PhysXManager_GetPxPhysics(...) { return 0; }
extern "C" intptr_t stub_PhysXManager_getSingletonPtr(...) { return 0; }
extern "C" intptr_t stub_PhysXScene_GetVehicleManager(...) { return 0; }
extern "C" intptr_t stub_PhysXScene_attachShapesToRigidActor(...) { return 0; }
extern "C" intptr_t stub_PhysXScene_detachShapeFromRigidActor(...) { return 0; }
extern "C" intptr_t stub_PhysicsLocoMotion_setRotation(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_dismountActor(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_getCameraConfigOption(...) { return 0; }
extern "C" intptr_t stub_PlayerControl_triggerVehicleshotTip(...) { return 0; }
extern "C" intptr_t stub_PlayerLocoMotion_getRoleController(...) { return 0; }
extern "C" intptr_t stub_Quaternion_Euler(...) { return 0; }
extern "C" intptr_t stub_Quaternion_getAxisZ(...) { return 0; }
extern "C" intptr_t stub_Quaternion_rotate(...) { return 0; }
extern "C" intptr_t stub_RadioUnitContainer_connectVehicleWithContainer(...) { return 0; }
extern "C" intptr_t stub_RepeatedField_float_Reserve(...) { return 0; }
extern "C" intptr_t stub_RigidBaseActor_GetPxRigidActor(...) { return 0; }
extern "C" intptr_t stub_RigidDynamicActor_GetKinematicMode(...) { return 0; }
extern "C" intptr_t stub_SceneManager_isShadowmapEnable(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_setTransferVehicle(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_updateTransferVehicle(...) { return 0; }
extern "C" intptr_t stub_TransferMgr_writeToJsonFile(...) { return 0; }
extern "C" intptr_t stub_VehicleArticulation_setPose(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_attachPhysVehicleArticulations(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_calculateCarPos(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_forceGearChange(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getAccelAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getActualSpeed(...) {
  va_list ap;
  va_start(ap, 0);
  auto *motion = reinterpret_cast<VehicleAssembleLocoMotion *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return motion != nullptr ? static_cast<intptr_t>(motion->getActualSpeed()) : 0;
}
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getBrakeAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getCurrentGear(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getEngineRotationSpeed(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getGroupIdWithPhysIndex(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(VehicleAssembleLocoMotion*)(uintptr_t)p0; return (intptr_t)o->getGroupIdWithPhysIndex(p1); }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getIsInAir(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getPhysIndexWithGroupId(...) { va_list ap; va_start(ap,0); uintptr_t p0=(uintptr_t)va_arg(ap,uintptr_t); int p1=va_arg(ap,int); va_end(ap); if (p0 == 0) return 0; auto o=(VehicleAssembleLocoMotion*)(uintptr_t)p0; return (intptr_t)o->getPhysIndexWithGroupId(p1); }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getSpeed(...) {
  va_list ap;
  va_start(ap, 0);
  auto *motion = reinterpret_cast<VehicleAssembleLocoMotion *>(va_arg(ap, uintptr_t));
  va_end(ap);
  return motion != nullptr ? static_cast<intptr_t>(motion->getSpeed()) : 0;
}
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getSteerLeftAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_getSteerRightAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_reset(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_resetRiddenBindPos(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_rotate(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_setAccelAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_setBrakeAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_setSteerLeftAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_setSteerRightAnalog(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_stop(...) { return 0; }
extern "C" intptr_t stub_VehicleAssembleLocoMotion_unsetFocus(...) { return 0; }
extern "C" intptr_t stub_VehicleBlock_setRealWorldPos(...) { return 0; }
extern "C" intptr_t stub_VehicleConfig_VehicleConfig_2(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerActioner_AddNewPart(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerActioner_DeletePart(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerActioner_UpdatePartNotExist(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerActioner_getPartPosByIndex(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerMecha_setFuel(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerMgr_addContainerByServer(...) { return 0; }
extern "C" intptr_t stub_VehicleContainerMgr_getContainersVec(...) { return 0; }
extern "C" intptr_t stub_VehicleControlInputs_reset(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_dropItem_2(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_findDefaultConnect(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_getBlockPhysicsPortType(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_isLineMatch(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_isNodeMatch(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_parseUserdatastr(...) { return 0; }
extern "C" intptr_t stub_VehicleMgr_saveOriginalFB(...) { return 0; }
extern "C" intptr_t stub_VehicleWorld_init(...) { return 0; }
extern "C" intptr_t stub_WindowsMaterial_ParseWindowDataInVehicle(...) { return 0; }
extern "C" intptr_t stub_WorldRenderer_addShadow(...) { return 0; }
extern "C" intptr_t stub_World_addSpecialUnit(...) { return 0; }
extern "C" intptr_t stub_World_getBlockLightValue2_Air(...) { return 0; }
extern "C" intptr_t stub_World_removeSpecialUnit(...) { return 0; }
extern "C" intptr_t stub_func_0x006429a0(...) { return 0; }
extern "C" intptr_t stub_func_0x006429ac(...) { return 0; }
extern "C" intptr_t stub_func_0x006a8e18(...) { return 0; }
extern "C" intptr_t stub_func_0x006a8e38(...) { return 0; }
extern "C" intptr_t stub_func_0x006bb0d0(...) { return 0; }
extern "C" intptr_t stub_func_0x006ca8c8(...) { return 0; }
extern "C" intptr_t stub_func_0x006daf8c(...) { return 0; }
extern "C" intptr_t stub_func_0x006fc7e4(...) { return 0; }
extern "C" intptr_t stub_func_0x006fc870(...) { return 0; }
extern "C" intptr_t stub_func_0x006fcee8(...) { return 0; }
extern "C" intptr_t stub_func_0x006fe670(...) { return 0; }
extern "C" intptr_t stub_func_0x00711a18(...) { return 0; }
extern "C" intptr_t stub_func_0x007120a4(...) { return 0; }
extern "C" intptr_t stub_func_0x00713420(...) { return 0; }
extern "C" intptr_t stub_func_0x00713948(...) { return 0; }
extern "C" intptr_t stub_func_0x00727418(...) { return 0; }
extern "C" intptr_t stub_func_0x0074c39c(...) { return 0; }
extern "C" intptr_t stub_func_0x009c48a0(...) { return 0; }
extern "C" intptr_t stub_func_0x009efe1c(...) { return 0; }
extern "C" intptr_t stub_func_0x009f0428(...) { return 0; }
extern "C" intptr_t stub_func_0x00a374f4(...) { return 0; }
extern "C" intptr_t stub_func_0x00a3844c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a83568(...) { return 0; }
extern "C" intptr_t stub_func_0x00a9836c(...) { return 0; }
extern "C" intptr_t stub_func_0x00a9838c(...) { return 0; }
extern "C" intptr_t stub_func_0x00cffba8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d00e50(...) { return 0; }
extern "C" intptr_t stub_func_0x00d021dc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d021ec(...) { return 0; }
extern "C" intptr_t stub_func_0x00d022f8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02478(...) { return 0; }
extern "C" intptr_t stub_func_0x00d029b6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d029bc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d029c2(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02af0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02af6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02b08(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02b20(...) { return 0; }
extern "C" intptr_t stub_func_0x00d02da2(...) { return 0; }
extern "C" intptr_t stub_func_0x00d0b3a8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d1adb4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d208a8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d27258(...) { return 0; }
extern "C" intptr_t stub_func_0x00d275c4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d295f8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d29660(...) { return 0; }
extern "C" intptr_t stub_func_0x00d296ac(...) { return 0; }
extern "C" intptr_t stub_func_0x00d29fe8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2a0cc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2a310(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2b230(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2bafc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c058(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c066(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c074(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c0ba(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c0be(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c180(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2c430(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2ddd4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2ead6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2eb70(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2ef70(...) { return 0; }
extern "C" intptr_t stub_func_0x00d2f2b0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d30630(...) { return 0; }
extern "C" intptr_t stub_func_0x00d30d8c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d30eb0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d341fc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d34628(...) { return 0; }
extern "C" intptr_t stub_func_0x00d34954(...) { return 0; }
extern "C" intptr_t stub_func_0x00d34cf4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d35fb8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3640c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d366b8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d36940(...) { return 0; }
extern "C" intptr_t stub_func_0x00d36fb8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d36fd6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d36ffa(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3700c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3701c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d371bc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d37c54(...) { return 0; }
extern "C" intptr_t stub_func_0x00d387cc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d38b30(...) { return 0; }
extern "C" intptr_t stub_func_0x00d38e48(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3975c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3acce(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3acf8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ad3a(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae08(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae20(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae22(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae3a(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae52(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae54(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae6c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae84(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae86(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ae9e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3aea0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3aeb8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3aeda(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3afa8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3afc0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3afc2(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b030(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b048(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b04a(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b062(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b064(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b07e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b096(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b098(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b0b0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b0c8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b0ca(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b0f8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b0fe(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b104(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b1c2(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b1cc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3b1d4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3bedc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c6ba(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c6c4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c70c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c8a0(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c908(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c93e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c990(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3c9ee(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ca2c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ca2e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ca4a(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ca6e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3ca86(...) { return 0; }
extern "C" intptr_t stub_func_0x00d3f49e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40678(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40738(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40744(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40750(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4075e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4076c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40812(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4081a(...) { return 0; }
extern "C" intptr_t stub_func_0x00d40826(...) { return 0; }
extern "C" intptr_t stub_func_0x00d46754(...) { return 0; }
extern "C" intptr_t stub_func_0x00d46eb4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47016(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4704e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47058(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4705c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47110(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4713c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47148(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47152(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47164(...) { return 0; }
extern "C" intptr_t stub_func_0x00d471cc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d471d6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47310(...) { return 0; }
extern "C" intptr_t stub_func_0x00d473c4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47426(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4742c(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474a4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474ac(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474b4(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474bc(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474c6(...) { return 0; }
extern "C" intptr_t stub_func_0x00d474d2(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47558(...) { return 0; }
extern "C" intptr_t stub_func_0x00d475d8(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47622(...) { return 0; }
extern "C" intptr_t stub_func_0x00d4762e(...) { return 0; }
extern "C" intptr_t stub_func_0x00d47644(...) { return 0; }
extern "C" intptr_t stub_func_0x01845910(...)
{
  // 原库是 shared/ocd 容器的构造: 单参数对象槽, 清零主状态并返回该槽.
  va_list ap;
  va_start(ap, 0);
  uintptr_t obj = (uintptr_t)va_arg(ap, int);
  va_end(ap);
  if (obj == 0) {
    return 0;
  }
  uint32_t *words = (uint32_t *)obj;
  words[0] = 0;
  words[0x18 / 4] = 0;
  words[0x68 / 4] = 0;
  return (intptr_t)obj;
}
extern "C" intptr_t stub_func_0x01847778(...) { return 0; }
extern "C" intptr_t stub_func_0x01847f08(...) { return 0; }
extern "C" intptr_t stub_func_0x01847f24(...) { return 0; }
extern "C" intptr_t stub_func_0x01857af0(...) { return 0; }
extern "C" intptr_t stub_func_0x0185a8a0(...) { return 0; }
extern "C" intptr_t stub_func_0x0185acdc(...) { return 0; }
extern "C" intptr_t stub_func_0x0185af7c(...) { return 0; }
extern "C" intptr_t stub_func_0x0185c68c(...) { return 0; }
extern "C" intptr_t stub_func_0x0185d3c8(...) { return 0; }
extern "C" intptr_t stub_func_0x018720b8(...) { return 0; }
extern "C" intptr_t stub_func_0x0188508c(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Array_operatorAssign(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Array_operatorShiftLeft(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Object_operatorShiftLeft(...) { return 0; }
extern "C" intptr_t stub_jsonxx_Object_operator_assign(...) { return 0; }
