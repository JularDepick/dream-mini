#ifndef ENGINE_GAME_MODMANAGER_H
#define ENGINE_GAME_MODMANAGER_H
#include "prelude.h"
#include "cm_rt.h"

// 原库 RTTI: ModManager (非多态, 无虚表); 对象体 1324 字节, 字段访问走偏移访问器.
class ModManager {
public:
  ModManager();
  ~ModManager();

  // ---- 非虚函数 ----
  uint32_t getWorldModsDir(int64_t v1, bool b2);
  uint32_t getLibraryModsDir(bool b1, int n2);
  uint32_t getListFileByPath(uintptr_t p1);
  uint32_t getMonsterIdByName(uintptr_t p1);
  int getAllModCount();
  uint32_t getMod(int n1);
  uint32_t getModDesc(int n1);
  int * getModDescByUUID(uintptr_t p1);
  int getModByUUID(uintptr_t p1);
  int getUserDefaultModUUID();
  int getMapDefaultModUUID();
  int getSurvivalMapDefaultModUUID();
  void deleteModByPath(uintptr_t p1);
  int getSelecedMods();
  int findModFromLibrary(uintptr_t p1);
  int * findModDescFromLibrary(uintptr_t p1);
  uintptr_t cleanAllocatedId();
  uintptr_t copyMods2Map(uintptr_t p1, int64_t v2, int n3);
  uint32_t enableCopyMap2TempWorld();
  void encryptMod(uintptr_t p1, bool b2);
  uint32_t encryptModByUUIDHint(uintptr_t p1, bool b2);
  uint tryGetMonsterDef(int n1);
  int tryGetMonsterDefByIndex(int n1);
  int tryGetMonsterDefByIndexEx(int n1);
  uint tryGetBlockDef(int n1);
  int tryGetBlockDefByIndex(int n1);
  int tryGetBlockDefByIndexEx(int n1);
  int tryGetItemDefByIndex(int n1);
  int tryGetItemDefByIndexEx(int n1);
  uint tryGetBiomeDef(int n1);
  int tryGetBiomeDefByIndex(int n1);
  uint tryGetOreDef(int n1);
  int tryGetOreDefByIndex(int n1);
  uint tryGetItemDef(int n1);
  uint tryGetToolDef(int n1);
  uint tryGetProjectileDef(int n1);
  uint tryGetFoodDef(int n1);
  uint tryGetGunDef(int n1);
  uint tryGetBuffDef(int n1);
  uint tryGetStatusDef(int n1);
  uint tryGetStatusDefEx(int n1);
  uint32_t tryGetStatusDefByIndex(int n1);
  uint32_t * tryGetStatusDefByIndexEx(int n1);
  uint tryGetHorseDef(int n1);
  uint tryGetCraftingDef(int n1);
  uint tryGetFurnaceDef(int n1);
  uint tryGetNpcPlotDef(int n1);
  uint tryGetNpcTaskDef(int n1);
  uint tryGetNpcShopDef(int n1);
  uint tryGetPackGiftDef(int n1);
  uint tryGetPhysicsMaterialDef(int n1);
  uint tryGetNpcTaskDefAnyway(int n1);
  uint tryGetItemSkillDef(int n1);
  uint tryGetPhysicsActorDef(int n1);
  uint tryGetItemEquipDef(int n1);
  void SetBiomeChunkArrayValByIndex(int n1, int n2, uintptr_t p3, uintptr_t p4);
  void enableClearMapDefaultOreWorld();
  void setToDefaultHorseDef(uintptr_t p1);
  void addNewMonsterDef(uintptr_t p1);
  uint32_t tryGetDestroyTexture();
  uint32_t tryGetDestroyTexturePath();
  uint32_t tryGetWorldEventScript();
  uintptr_t getIdBase(uintptr_t v1);
  uint64_t getCurWorldId();
  uint32_t getCurWorldSpecialType();
  int getItemInnerId(int n1);
  void filterRepetedMod(uintptr_t p1, bool b2);
  void unloadMapModPacketForDeveloper();
  void deleteMapModPacketForDeveloper(uintptr_t p1);
  void requestDeleteModByPath(uintptr_t p1);
  uint32_t isLoadedCustomResByMod(uintptr_t o1);
  bool readModJsonFileByPath(uintptr_t p1, uintptr_t p2);
  int getMapModCount();
  uint32_t getMapModByIndex(int n1);
  uint32_t getMapModDescByIndex(int n1);
  uint32_t getMapModByUUID(uintptr_t p1);
  void copyModFromWroldToLibrary(uintptr_t p1, int64_t v2);
  int allocateNewId(uintptr_t v1, uintptr_t p2);
  uint32_t getMapModDescByUUID(uintptr_t p1);
  uint32_t getGameModBlockCount(uintptr_t p1);
  uint32_t getGameModActorCount(uintptr_t p1);
  uint32_t getGameModItemCount(uintptr_t p1);
  uint32_t getGameModBiomeCount(uintptr_t p1);
  uint32_t getGameModCraftCount(uintptr_t p1);
  uint32_t getGameModFurnaceCount(uintptr_t p1);
  uint32_t getGameModNpcPlotCount(uintptr_t p1);
  uint32_t getGameModNpcTaskCount(uintptr_t p1);
  uint32_t getGameModNpcShopCount(uintptr_t p1);
  uint32_t getGameModStatusCount(uintptr_t p1);
  uint32_t innerId2Key(int n1, int n2);
  uintptr_t idValidate(int n1, int n2, uintptr_t p3, int n4);
  uint32_t getBiomeModCount();
  uint32_t getOreModCount();
  uint32_t getMonsterCount();
  uint32_t getMonsterCountEx();
  uint32_t getItemCount();
  uint32_t getItemCountEx();
  uint32_t getBlockCount();
  uint32_t getBlockCountEx();
  uint32_t getStatusCount();
  uint32_t getStatusCountEx();
  void resetAllocatedIdBase();
  int getStatusIdByEquipId(int n1);
  uint32_t getEncryptFlag();
  uint32_t getWorldModsPath(uintptr_t p1, int n2);
  uint32_t getMapModsPath(int64_t v1, uintptr_t p2, int n3, int n4);
  uint32_t deleteCurrMapModByUUID(uintptr_t p1);
  int * getModUuidByPath(uintptr_t p1);
  void clearModsPkgData();
  bool IsCurrentBlockBeyondLimit();
  void loadModCustomRes(int n1);
  uint32_t getModRootByCustomRes(uintptr_t o1);
  uint32_t decryptModobj(uintptr_t p1);
  uint32_t modIsImportInMap(int64_t v1, uintptr_t p2, int n3, int n4);
  uint32_t isModExisted(uintptr_t p1);
  void downLoadModFile(uintptr_t p1);
  int isLoadCompleted(uintptr_t p1);
  uint32_t modifyModTimeStamp(uintptr_t p1, uintptr_t p2, int32_t v3);
  uintptr_t getOwidByRootPath(uintptr_t o1);
  void saveMapUseDownloadRes(int64_t v1);
  int findMapUseDownloadRes(uintptr_t o1, int64_t v2);
  bool isLoadedMapUseDownloadRes(int64_t v1);
  void LoadNpcShopMod(uintptr_t p1);
  bool restoreOfficalMod(uintptr_t p1);
  void SetBiomeMonsterValByID(int n1, int n2, uintptr_t p3);
  uintptr_t loadMapModPacketForDeveloper(uintptr_t p1);
  void clearDisableWorldMods();
  void clearModAllocatedIDInfo();
  void markForAddMod(uintptr_t p1);
  void setNpcShopChangeConfigStatus(uintptr_t p1, uintptr_t p2);
  bool writeAllocatedIdJson();
  uint32_t getNpcShopRealId(uintptr_t o1, int n2);
  uint32_t getExPortInnerId(uintptr_t o1, int n2);
  uint32_t key2InnerId(uintptr_t o1, int n2, int n3, uintptr_t p4);
  uint32_t getActorIdInnerId(uintptr_t o1, uint32_t v2, int n3);
  uint32_t foreignBlockId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t getModNumByUUID(uintptr_t p1);
  uintptr_t saveModPreview(uintptr_t p1, int n2);
  uint32_t foreignItemId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignActorId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignCraftingId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignFurnaceId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignNpcPlotId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignNpcTaskId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4, int n5);
  uint32_t foreignStatusId2InnerId(uintptr_t p1, uint32_t v2, int n3, uintptr_t p4);
  void addMapUseDownloadRes(int64_t v1, uintptr_t o2, uintptr_t v3);
  int writeAuthorInfo2Map(int64_t v1);
  uint32_t copyModFromLibraryToWorld(uintptr_t p1, int64_t v2, int n3);
  uint32_t writeModsInfoToFile(int64_t v1);
  uintptr_t checkListFileModify(uintptr_t p1, uintptr_t p2, int64_t v3);
  int reEncryptPkgMod(int64_t v1);
  int getMapHadLoadModNum(int64_t v1, int n2);
  uintptr_t GetNotDefaultModMaterialUUID(int64_t v1, uintptr_t p2, uintptr_t p3);
  uintptr_t GetTxtDescOfPlotMod(uintptr_t p1, uintptr_t o2, int64_t v3, int n4);
  uintptr_t GetTxtDescOfBlockMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  void GetTxtDescOfNPCShopMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  uintptr_t convertNpcPlotOrTask(uintptr_t p1, int n2);
  void LoadNpcTaskMod(uintptr_t p1);
  void LoadNpcPlotMod(uintptr_t p1);
  void init();
  void checkUserModDir();
  int createGameModByUUID(uintptr_t p1, int n2);
  void getNpcPlotIDsAll(uintptr_t p1);
  void getNpcTaskIDsAll(uintptr_t p1);
  void getNpcShopIDsAll(uintptr_t p1);
  void createBlockMaterialById(int n1);
  uintptr_t GetTxtDescOfMonsterMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  void GetTxtDescOfItemMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  uintptr_t GetTxtDescOfStatusMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  uint32_t loadDeveloperPluginAllocated(uintptr_t p1);
  void loadMapUseDownloadResByPath(uintptr_t o1);
  void loadMapUseDownloadRes(int64_t v1, int n2);
  uintptr_t parseModAllocatedID();
  void setUserModAllocatedId(uintptr_t o1, uintptr_t o2, uintptr_t o3, uint32_t v4);
  void setNpcShopRealId(uintptr_t o1, uintptr_t o2, uintptr_t o3, int n4);
  int addEquipStatus(int n1);
  void getNpcShopChangeConfigStatus(uintptr_t p1, uintptr_t p2);
  void setItemForeignAndInnerId(int n1, int n2, uintptr_t p3);
  void setDisableWorldMod(uintptr_t p1, bool b2);
  uint8_t isNeedForceSaveId(uintptr_t p1);
  uint32_t getAllocateId(uintptr_t o1, uintptr_t o2, uintptr_t o3, uintptr_t v4, uintptr_t p5, uintptr_t v6);
  void rewriteUserModListFile(uintptr_t p1);
  void setNotNeedForceSave(uintptr_t p1);
  void convertModParam(uintptr_t p1);
  void getModsFilterListByPath(uintptr_t p1, uintptr_t p2, bool b3, int64_t v4);
  uint32_t isExistMod(int64_t v1, bool b2);
  uint32_t dealWithModPkgFile(int64_t v1, int n2);
  uintptr_t reloadCustomMods(uintptr_t p1);
  void updateModList(bool b1);
  uint32_t unLoadCurMods(int64_t v1, bool b2);
  void unLoadCurMods(bool b1);
  void GetTxtDescOfTaskMod(uintptr_t p1, uintptr_t o2, int64_t v3);
  uintptr_t GetTxtDescInModsOfMapAndSave(int64_t v1, bool b2, int n3);
  void flushModsWithType(bool b1);
  void flushMods();
  uintptr_t parseMod(uintptr_t p1, uintptr_t v2, uintptr_t v3);
  uint32_t loadSelectModsFromLib(uintptr_t p1);
  uint32_t loadModByName(uintptr_t p1);
  void loadMapMod(uintptr_t p1, uintptr_t v2, bool b3);
  uintptr_t loadWorldModsFromDir(uintptr_t p1, uintptr_t v2, int64_t v3);
  uintptr_t loadWorldModsFromPkg(uintptr_t p1, uintptr_t v2, bool b3, int64_t v4);
  uint32_t loadWorldMods(int64_t v1, uintptr_t v2);
  uint32_t addMapModByUUID(uintptr_t p1, int64_t v2, bool b3);
  uint32_t loadMod_Minicode(uintptr_t p1);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 1324 字节)
  uint8_t _opaque[0x540];
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x0); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x8); }
  inline int32_t &fld_0xc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xc); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xc); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x10); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x14); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1c); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x20); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x24); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x28); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x28); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2c); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x30); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x40); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x44); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4c); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x5c); }
  inline int32_t &fld_0x60_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x60); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x60); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x64); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x68); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x70); }
  inline int32_t &fld_0x74_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x74); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x74); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x78); }
  inline int32_t &fld_0x7c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x7c); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x7c); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x80); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x84); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x8c); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x90); }
  inline uint32_t &fld_0x94_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x94); }
  inline int32_t &fld_0x98_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x98); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x98); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x9c); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xa0); }
  inline int32_t &fld_0xa8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xa8); }
  inline uint32_t &fld_0xa8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xa8); }
  inline int32_t &fld_0xac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xac); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xac); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xb0); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xb4); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xb8); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xbc); }
  inline int32_t &fld_0xc0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xc0); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xc0); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xc4); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xc8); }
  inline int32_t &fld_0xd0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xd0); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xd0); }
  inline int32_t &fld_0xd4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xd4); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xd4); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xd8); }
  inline int32_t &fld_0xdc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xdc); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xdc); }
  inline int32_t &fld_0xe0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xe0); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xe0); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xe4); }
  inline int32_t &fld_0xe8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xe8); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xe8); }
  inline int32_t &fld_0xec_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xec); }
  inline uint32_t &fld_0xec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xec); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xf0); }
  inline int32_t &fld_0xf4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xf4); }
  inline uint32_t &fld_0xf4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xf4); }
  inline int32_t &fld_0xf8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0xf8); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xf8); }
  inline uint32_t &fld_0xfc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0xfc); }
  inline int32_t &fld_0x100_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x100); }
  inline uint32_t &fld_0x100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x100); }
  inline int32_t &fld_0x104_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x104); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x104); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x108); }
  inline int32_t &fld_0x10c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x10c); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x10c); }
  inline int32_t &fld_0x110_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x110); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x110); }
  inline int32_t &fld_0x114_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x114); }
  inline uint32_t &fld_0x114_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x114); }
  inline int32_t &fld_0x118_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x118); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x118); }
  inline uint32_t &fld_0x11c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x11c); }
  inline int32_t &fld_0x120_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x120); }
  inline uint32_t &fld_0x120_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x120); }
  inline int32_t &fld_0x124_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x124); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x124); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x128); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x130); }
  inline int32_t &fld_0x134_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x134); }
  inline uint32_t &fld_0x134_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x134); }
  inline int32_t &fld_0x138_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x138); }
  inline uint32_t &fld_0x138_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x138); }
  inline int32_t &fld_0x13c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x13c); }
  inline uint32_t &fld_0x13c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x13c); }
  inline uint32_t &fld_0x140_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x140); }
  inline uint32_t &fld_0x148_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x148); }
  inline int32_t &fld_0x14c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x14c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x150_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x150); }
  inline uint32_t &fld_0x154_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x154); }
  inline uint32_t &fld_0x158_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x158); }
  inline int32_t &fld_0x15c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x15c); }
  inline uint32_t &fld_0x15c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x15c); }
  inline int32_t &fld_0x160_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x160); }
  inline uint32_t &fld_0x160_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x160); }
  inline uint32_t &fld_0x164_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x164); }
  inline int32_t &fld_0x168_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x168); }
  inline uint32_t &fld_0x168_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x168); }
  inline int32_t &fld_0x16c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x16c); }
  inline uint32_t &fld_0x16c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x16c); }
  inline uint32_t &fld_0x170_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x170); }
  inline uint32_t &fld_0x174_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x174); }
  inline int32_t &fld_0x178_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x178); }
  inline uint32_t &fld_0x178_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x178); }
  inline int32_t &fld_0x17c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x17c); }
  inline uint32_t &fld_0x17c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x17c); }
  inline uint32_t &fld_0x180_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x180); }
  inline uint32_t &fld_0x184_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x184); }
  inline uint32_t &fld_0x188_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x188); }
  inline int32_t &fld_0x18c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x18c); }
  inline uint32_t &fld_0x18c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x18c); }
  inline uint32_t &fld_0x190_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x190); }
  inline uint32_t &fld_0x194_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x194); }
  inline uint32_t &fld_0x19c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x19c); }
  inline uint32_t &fld_0x1a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1a4); }
  inline int32_t &fld_0x1a8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x1a8); }
  inline uint32_t &fld_0x1a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1a8); }
  inline uint32_t &fld_0x1ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1b0); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1bc); }
  inline uint32_t &fld_0x1c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1c0); }
  inline int32_t &fld_0x1c4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1c4); }
  inline uint32_t &fld_0x1c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1c8); }
  inline uint32_t &fld_0x1cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1cc); }
  inline uint32_t &fld_0x1d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1d4); }
  inline uint32_t &fld_0x1d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1dc); }
  inline int32_t &fld_0x1e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x1e0); }
  inline uint32_t &fld_0x1e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1e0); }
  inline uint32_t &fld_0x1e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1e8); }
  inline uint32_t &fld_0x1f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1f0); }
  inline int32_t &fld_0x1f4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1f4); }
  inline uint32_t &fld_0x1f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1f8); }
  inline int32_t &fld_0x1fc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x1fc); }
  inline uint32_t &fld_0x1fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x1fc); }
  inline uint32_t &fld_0x200_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x200); }
  inline uint32_t &fld_0x204_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x204); }
  inline uint32_t &fld_0x20c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x20c); }
  inline uint32_t &fld_0x210_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x210); }
  inline uint32_t &fld_0x214_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x214); }
  inline int32_t &fld_0x218_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x218); }
  inline uint32_t &fld_0x218_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x218); }
  inline uint32_t &fld_0x21c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x21c); }
  inline uint32_t &fld_0x220_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x220); }
  inline uint32_t &fld_0x228_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x228); }
  inline uint32_t &fld_0x22c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x22c); }
  inline uint32_t &fld_0x230_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x230); }
  inline int32_t &fld_0x234_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x234); }
  inline uint32_t &fld_0x234_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x234); }
  inline uint32_t &fld_0x238_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x238); }
  inline uint32_t &fld_0x23c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x23c); }
  inline uint32_t &fld_0x244_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x244); }
  inline uint32_t &fld_0x248_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x248); }
  inline uint32_t &fld_0x24c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x24c); }
  inline int32_t &fld_0x250_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x250); }
  inline uint32_t &fld_0x250_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x250); }
  inline uint32_t &fld_0x254_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x254); }
  inline uint32_t &fld_0x258_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x258); }
  inline uint32_t &fld_0x260_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x260); }
  inline uint32_t &fld_0x264_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x264); }
  inline uint32_t &fld_0x268_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x268); }
  inline int32_t &fld_0x26c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x26c); }
  inline uint32_t &fld_0x26c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x26c); }
  inline uint32_t &fld_0x270_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x270); }
  inline uint32_t &fld_0x274_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x274); }
  inline uint32_t &fld_0x278_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x278); }
  inline uint32_t &fld_0x27c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x27c); }
  inline uint32_t &fld_0x280_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x280); }
  inline uint32_t &fld_0x284_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x284); }
  inline int32_t &fld_0x288_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x288); }
  inline uint32_t &fld_0x288_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x288); }
  inline uint32_t &fld_0x28c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x28c); }
  inline uint32_t &fld_0x290_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x290); }
  inline uint32_t &fld_0x294_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x294); }
  inline uint32_t &fld_0x298_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x298); }
  inline uint32_t &fld_0x29c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x29c); }
  inline uint32_t &fld_0x2a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2a0); }
  inline int32_t &fld_0x2a4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2a4); }
  inline uint32_t &fld_0x2a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2a8); }
  inline uint32_t &fld_0x2ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2ac); }
  inline uint32_t &fld_0x2b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2b0); }
  inline int32_t &fld_0x2b4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x2b4); }
  inline uint32_t &fld_0x2b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2b4); }
  inline uint32_t &fld_0x2b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2b8); }
  inline uint32_t &fld_0x2bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2bc); }
  inline uint32_t &fld_0x2c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2c0); }
  inline uint32_t &fld_0x2c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2c4); }
  inline uint32_t &fld_0x2c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2c8); }
  inline uint32_t &fld_0x2cc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2cc); }
  inline uint32_t &fld_0x2d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2d0); }
  inline uint32_t &fld_0x2d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2d4); }
  inline uint32_t &fld_0x2d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2d8); }
  inline int32_t &fld_0x2dc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2dc); }
  inline uint32_t &fld_0x2e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2e0); }
  inline uint32_t &fld_0x2e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2e4); }
  inline uint32_t &fld_0x2e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2e8); }
  inline uint32_t &fld_0x2ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2ec); }
  inline uint32_t &fld_0x2f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2f0); }
  inline uint32_t &fld_0x2f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2f4); }
  inline int32_t &fld_0x2f8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x2f8); }
  inline uint32_t &fld_0x2f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2f8); }
  inline uint32_t &fld_0x2fc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x2fc); }
  inline uint32_t &fld_0x300_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x300); }
  inline uint32_t &fld_0x304_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x304); }
  inline uint32_t &fld_0x308_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x308); }
  inline uint32_t &fld_0x30c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x30c); }
  inline uint32_t &fld_0x310_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x310); }
  inline int32_t &fld_0x314_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x314); }
  inline uint32_t &fld_0x314_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x314); }
  inline uint32_t &fld_0x318_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x318); }
  inline uint32_t &fld_0x31c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x31c); }
  inline uint32_t &fld_0x320_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x320); }
  inline int32_t &fld_0x324_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x324); }
  inline uint32_t &fld_0x324_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x324); }
  inline int32_t &fld_0x328_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x328); }
  inline uint32_t &fld_0x328_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x328); }
  inline uint32_t &fld_0x32c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x32c); }
  inline int32_t &fld_0x330_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x330); }
  inline uint32_t &fld_0x330_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x330); }
  inline uint32_t &fld_0x334_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x334); }
  inline uint32_t &fld_0x338_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x338); }
  inline uint32_t &fld_0x33c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x33c); }
  inline int32_t &fld_0x340_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x340); }
  inline uint32_t &fld_0x340_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x340); }
  inline int32_t &fld_0x344_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x344); }
  inline uint32_t &fld_0x344_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x344); }
  inline int32_t &fld_0x348_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x348); }
  inline uint32_t &fld_0x348_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x348); }
  inline uint32_t &fld_0x350_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x350); }
  inline int32_t &fld_0x354_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x354); }
  inline uint32_t &fld_0x354_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x354); }
  inline uint32_t &fld_0x358_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x358); }
  inline uint32_t &fld_0x35c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x35c); }
  inline uint32_t &fld_0x360_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x360); }
  inline int32_t &fld_0x364_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x364); }
  inline uint32_t &fld_0x364_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x364); }
  inline uint32_t &fld_0x368_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x368); }
  inline uint32_t &fld_0x36c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x36c); }
  inline uint32_t &fld_0x370_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x370); }
  inline uint32_t &fld_0x374_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x374); }
  inline uint32_t &fld_0x378_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x378); }
  inline uint32_t &fld_0x37c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x37c); }
  inline uint32_t &fld_0x380_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x380); }
  inline uint32_t &fld_0x384_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x384); }
  inline int32_t &fld_0x388_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x388); }
  inline uint32_t &fld_0x388_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x388); }
  inline uint32_t &fld_0x38c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x38c); }
  inline int32_t &fld_0x390_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x390); }
  inline uint32_t &fld_0x390_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x390); }
  inline uint32_t &fld_0x394_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x394); }
  inline int32_t &fld_0x398_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x398); }
  inline uint32_t &fld_0x398_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x398); }
  inline uint32_t &fld_0x39c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x39c); }
  inline uint32_t &fld_0x3a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3a0); }
  inline uint32_t &fld_0x3a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3a4); }
  inline uint32_t &fld_0x3a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3a8); }
  inline uint32_t &fld_0x3ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3ac); }
  inline uint32_t &fld_0x3b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3b0); }
  inline uint32_t &fld_0x3b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3b4); }
  inline uint32_t &fld_0x3b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3b8); }
  inline uint32_t &fld_0x3bc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3bc); }
  inline uint32_t &fld_0x3c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3c0); }
  inline uint32_t &fld_0x3c4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3c4); }
  inline int32_t &fld_0x3c8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3c8); }
  inline uint32_t &fld_0x3c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3c8); }
  inline uint32_t &fld_0x3d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3d0); }
  inline int32_t &fld_0x3d4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3d4); }
  inline uint32_t &fld_0x3d4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3d4); }
  inline int32_t &fld_0x3d8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3d8); }
  inline uint32_t &fld_0x3d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3d8); }
  inline int32_t &fld_0x3dc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3dc); }
  inline uint32_t &fld_0x3dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3dc); }
  inline int32_t &fld_0x3e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3e0); }
  inline uint32_t &fld_0x3e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3e0); }
  inline uint32_t &fld_0x3e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3e8); }
  inline int32_t &fld_0x3ec_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3ec); }
  inline uint32_t &fld_0x3ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3ec); }
  inline int32_t &fld_0x3f0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3f0); }
  inline uint32_t &fld_0x3f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3f0); }
  inline int32_t &fld_0x3f4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x3f4); }
  inline uint32_t &fld_0x3f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3f4); }
  inline uint32_t &fld_0x3f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x3f8); }
  inline uint32_t &fld_0x400_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x400); }
  inline uint32_t &fld_0x404_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x404); }
  inline int32_t &fld_0x408_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x408); }
  inline uint32_t &fld_0x408_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x408); }
  inline uint32_t &fld_0x40c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x40c); }
  inline uint32_t &fld_0x410_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x410); }
  inline int32_t &fld_0x420_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x420); }
  inline int32_t &fld_0x438_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x438); }
  inline int32_t &fld_0x450_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x450); }
  inline int32_t &fld_0x468_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x468); }
  inline int32_t &fld_0x4b0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x4b0); }
  inline uint32_t &fld_0x4c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4c8); }
  inline int32_t &fld_0x4e0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x4e0); }
  inline uint32_t &fld_0x4e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4e0); }
  inline int32_t &fld_0x4e8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x4e8); }
  inline uint32_t &fld_0x4f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4f0); }
  inline uint32_t &fld_0x4f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4f4); }
  inline uint32_t &fld_0x4f8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x4f8); }
  inline int32_t &fld_0x508_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x508); }
  inline int32_t &fld_0x518_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x518); }
  inline uint32_t &fld_0x518_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x518); }
  inline int32_t &fld_0x51c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x51c); }
  inline uint32_t &fld_0x51c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x51c); }
  inline uint32_t &fld_0x524_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x524); }
  inline int32_t &fld_0x528_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x528); }
  inline uint32_t &fld_0x528_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x528); }
  inline uint32_t &fld_0x52c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x52c); }
  inline int32_t &fld_0x530_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ModManager *>(this) + 0x530); }
  inline uint32_t &fld_0x530_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x530); }
  inline uint32_t &fld_0x534_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ModManager *>(this) + 0x534); }
};
#endif
