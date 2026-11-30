#ifndef ENGINE_GAME_MINICODEACTIONDEALER_H
#define ENGINE_GAME_MINICODEACTIONDEALER_H
#include "prelude.h"
#include "cm_rt.h"

// 原库 RTTI: MiniCodeActionDealer (非多态, 无虚表); 对象体 200 字节, 字段访问走偏移访问器.
class MiniCodeActionDealer {
public:
  MiniCodeActionDealer(uintptr_t p1);
  ~MiniCodeActionDealer();

  // ---- 非虚函数 ----
  void action_generate3DPrintSTL(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setMapPlayMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_copyMp4ToDesk(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_freeAutoSave(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_redo(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_undo(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_clearMapEditItem(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_saveKeyWorld(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_restoreLevel(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_enterStarMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_startLevelSetRoleAfter(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_cancelRecord(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_preDestoryWorld(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_startRecord(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getCodeGameEnv(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getCurWorldMapid(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getGameMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void reset();
  void addAction(uintptr_t p1, uintptr_t o2);
  void registerAllActionFuncs();
  void doAction(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void setRoleInfoForMap(int64_t v1, int n2);
  void requestEnterWorld(int64_t v1);
  void getGifFullPath(uintptr_t p1);
  void getMp4FullPath(uintptr_t p1);
  bool checkRectangleIntersection(int n1, int n2, int n3, int n4, int n5, int n6, int n7, int n8);
  uint8_t checkCuboidIntersection(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t placeBlock(int n1, uintptr_t p2, int n3, uintptr_t o4, bool b5);
  void destroyBlock(int n1, int n2, int n3, bool b4, uintptr_t o5);
  void placeMultiBlocks(int n1, int n2, int n3, int n4, uintptr_t p5, uintptr_t p6, uintptr_t o7);
  void deleteMultiBlocks(uintptr_t p1, int n2, uintptr_t p3, uintptr_t o4);
  void recoveryBlocks(int n1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t o5);
  bool isSpecialCopy(int n1);
  uint32_t * getPosFromString(uintptr_t p1);
  void pushParamToStrLuaFunc(uintptr_t p1, int n2, uintptr_t v3);
  void update(float f1);
  void action_configGetView(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_configGetViewDistance(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_cancelUploadCourseHomeWork(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_cancelUploadMCode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_cancelUploadMCodeGringotts(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getArrowsVisible(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uint32_t getJimuIDFromJson(uintptr_t p1, int n2);
  void action_reqDeleteUpload(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_enterLevel(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_enterLocalBackup(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_guestLocalBackupToUin(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getBackupMcodePath(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_operateVar(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_askMsgThreadFinish(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_broadcastReceivedRunGameMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_jsNotifyEventTrigger(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_saveMinicodeLua(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_setMapName(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_setMapMemo(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_loadLuaString(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setPlayerInitInfo(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setTerrainMod(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setSound_B(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_endGame(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_startTimer(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_playEffectNew(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setGameEnv(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_gameSetting(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_reqUploadCourseHomeWork(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_preRecomposeMCode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_reqUploadMCode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_reqUploadMCodeGringotts(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_notifyfaceYawChanged(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setMute(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_changeRoleName(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_setMapLabel(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setMapOpenCode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_setMapOpenMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_setMapCanRecord(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setGameRule(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setAutoSaveMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getNewMapPath(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getOneMapPath(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_uploadRecord(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_finishRecordAndUpload(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setStarMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_callLuaForTest(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_callLuaStringForTask(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_playAni(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_checkIsBlockExist(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setArrowsVisible(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setMoveSpeed(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_removeRole(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setPosition(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_rotate(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_syncYawDirJS2Lua(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setPlayerDirection(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_PlaceBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_DelBlock(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_checkPositionAvailable(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_checkPositionAvailable2(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_jimuRunOnBegin(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_jimuRunOnEnd(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_recoveryBlocks(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_downloadFile(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_flushChunk(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setMapUploadUin(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_snapShot(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setRTInputMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_placeBlocksAtLine(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_placeBlocksAtCircle(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_placeBlocksAtSphere(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_placeBlocksAtCube(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_replaceBlocksAtCube(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_PlaceMultiBlocks(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_DelMultiBlocks(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_addRole(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getPosition(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getRotation(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_showGuildEffect1(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setPlayerAttr(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setTimerVisible(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setUndoOperationSwitch(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_mobileSetViewUseful(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_enterCourseHomeWork(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_setVisible_ModelLibBtn(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_gotoMainMenuStage(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getCourseHomeWorkList(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getLocalMCodeList(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_createAutoLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_createLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getAutoLocalBackupCopyList(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_getLocalBackupCopyList(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_delLocalBackup(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_checkSnapShot(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_delCourseHomeWork(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_enterWorldEx(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_configSetView(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_configSetViewDistance(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_restoreAutoLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_restoreLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_delAutoLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_delLocalBackupCopy(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_finishRecord(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_playChosenEffect(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void action_changeGameMode(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_saveCourseHomeWork(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t action_saveLocalBackup(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  uintptr_t copyBlocks(int n1, int n2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, uintptr_t o7);
  void action_copyBlocks(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void saveBlocks(int n1, uintptr_t p2, uintptr_t p3, int n4, uintptr_t p5, uintptr_t o6);
  void action_saveBlocks(uintptr_t p1, uintptr_t p2, uintptr_t p3);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 200 字节)
  uint8_t _opaque[0xd0];
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x0); }
  inline int32_t &fld_0x4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x4); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x4); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0xc); }
  inline int32_t &fld_0x10_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x10); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x10); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x14); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x18); }
  inline int32_t &fld_0x1c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x1c); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x1c); }
  inline int8_t &fld_0x20_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x20); }
  inline uint8_t &fld_0x20_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x24); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x28); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x28); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x2c); }
  inline uint8_t &fld_0x2c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<MiniCodeActionDealer *>(this) + 0x30); }
};
#endif
