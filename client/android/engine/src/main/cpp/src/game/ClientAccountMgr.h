#ifndef ENGINE_GAME_CLIENTACCOUNTMGR_H
#define ENGINE_GAME_CLIENTACCOUNTMGR_H
#include "prelude.h"
#include "cm_rt.h"

// 原库 RTTI: ClientAccountMgr (非多态, 无虚表); 对象体 2424 字节, 字段访问走偏移访问器.
class ClientAccountMgr {
public:
  ClientAccountMgr();
  ~ClientAccountMgr();

  // ---- 非虚函数 ----
  void enterGame2New();
  uint32_t getMyWorldList();
  uint32_t getOpenWorldList();
  uint32_t getHGWorldList();
  uint32_t getMyRecentlyOpenedWorldList();
  uint32_t getRoleIcon(int n1);
  uint32_t getUin();
  bool isLogin();
  int getNickName();
  int getAccountName();
  int getRoleModel();
  int getRoleCustomSkin();
  uint32_t getAchievementPoints();
  int getAchievementFinishNum();
  uint32_t getDiamond();
  uint32_t getFlower();
  uint32_t getCredit();
  uint32_t uniAchievementFinish(int n1);
  void findWorldDesc(int64_t v1);
  uint32_t toggleWorldType(int64_t v1);
  uint32_t getCurWorldDesc();
  void syncWorldDesc(int64_t v1, char c2);
  int requestEnterGame2New();
  void createSelectRoleWorld();
  void createNewbieWorld(int n1);
  uint64_t preCreateWorldByTemp(int64_t v1);
  void requestCreateWorldByTempAsync(int64_t v1, uintptr_t p2);
  uint32_t createWorldTools(int64_t v1, uintptr_t p2);
  void isExistMod(int64_t v1);
  char canEditMod(int64_t v1);
  void setCurWorldRecordButton(bool b1);
  uint8_t getCurWorldRecordButton();
  void setSupportLang(int64_t v1, int n2);
  uint32_t getWorldSupportLang(int64_t v1);
  void setArchiveLang(int64_t v1, int n2);
  void setMultiLangName(int64_t v1, uintptr_t p2);
  void setMultiLangDesc(int64_t v1, uintptr_t p2);
  void setHeadFrameId(int n1);
  int getRoleSkinModel();
  uint32_t requestConnectWorld(int n1, uintptr_t p2, int n3, int n4, int n5);
  int requestJoinWorld(int n1);
  void requestLockOWorld(int64_t v1);
  void requestOpenOWorld(int64_t v1, int n2, int n3, uintptr_t p4, uintptr_t p5, int n6, char c7, uintptr_t p8, uintptr_t p9, int n10, int n11, int n12, int n13);
  void requestPauseOpenWorld(int64_t v1);
  void requestContinueOpenWorld(int64_t v1);
  void requestAbortOpenWorld(int64_t v1);
  void isGradeOW(int64_t v1);
  void addFeedBack();
  void getFeedBack();
  void getWater(int n1);
  void getWorms(int n1);
  void addWater(int n1, int n2);
  void addWorms(int n1, int n2);
  void addMyChat(int n1, uintptr_t p2);
  void getFansMsgNum();
  void getFansInfo(int n1, int n2);
  void removeFans(int n1);
  void getSvrTime();
  void requestMemoOWorld(int64_t v1, uintptr_t p2);
  void requestChangeOWorldName(int64_t v1, uintptr_t p2);
  uint32_t requestDownWorld(int64_t v1, int n2);
  void isFreeze();
  uint32_t getBuddyNum();
  uint32_t getFansNum();
  uint32_t getBlueVipIconStr(int n1);
  void updateMyWorld(int64_t v1);
  void updateMyWorldList(bool b1);
  uintptr_t doCreateWorld(uintptr_t p1, int64_t v2, uintptr_t p3, bool b4);
  void doCreateWorldForEducation(uintptr_t p1, int64_t v2, uintptr_t p3);
  void updateHGWorld(int64_t v1);
  void updateHGWorldList();
  void performResumeUpdateMyWorldList();
  void validateName(uintptr_t p1);
  int getBuddyInfo(int n1);
  uint32_t * getSelfBuddyInfo();
  uint32_t getSelfBuddyInfoEx();
  bool isSameDay(int n1, int n2, bool b3);
  void isSameWeek(int n1, int n2);
  void initHistoryData();
  void initSelfBuddyInfo();
  void addMiniCaptain();
  void removeSameWatchOw(int64_t v1);
  uint32_t requestLoadWorld(int64_t v1);
  uint32_t checkLoadWorld(int64_t v1);
  void pauseDownloadWorld(int64_t v1);
  void continueDownloadWorld(int64_t v1);
  void addLoadWorldData(int64_t v1, int64_t v2, int n3);
  void delLoadWorldData(int64_t v1);
  uint32_t isInMyWorld(int64_t v1, int64_t v2, int n3);
  void clearWatchOW();
  int getWatchOwNum();
  uint32_t getWatchOWOffset();
  uint32_t getWarchOwDesc(int n1);
  void clearExceptOW();
  void clearAttentionOW();
  void removeAttentionIds(int64_t v1);
  uint32_t isAttentionWorld(int64_t v1);
  int getAttentionOwNum();
  uint32_t getAttentionWorldDesc(int n1);
  uint32_t getNoviceGuideState(uintptr_t p1);
  uint32_t getNoviceGuideStateInt(uintptr_t p1);
  void setNoviceGuideState(uintptr_t p1, bool b2);
  void setNoviceGuideStateInt(uintptr_t p1, int n2);
  uint32_t getCurNoviceGuideTask();
  void setCurNoviceGuideTask(int n1);
  uint32_t getAccountData();
  uint32_t requestDeleteWorld(int64_t v1);
  uint32_t getCurWorldSeed();
  uint isBindAccount();
  uint isBindTPAccount();
  void setOWSnapLock(int64_t v1, bool b2);
  void isOWSnapLocked(int64_t v1);
  void addOWScore(int64_t v1, float f2);
  int getNumOwCommentList();
  void delOwComment(int n1);
  uint32_t getOffsetOwComment();
  int getOwCommentInfo(int n1);
  void getCurGuideLevel();
  void setCurGuideLevel(int n1);
  void getCurGuideStep();
  void setCurGuideStep(int n1);
  int requestEnterWorld(int64_t v1, bool b2, int n3);
  uintptr_t requestCreateWorld(int n1, uintptr_t p2, int n3, uintptr_t p4, int n5, int n6, int n7, uint64_t v8, uint32_t v9, uintptr_t p10, int n11);
  uintptr_t requestCreateWorld(int n1, uintptr_t p2, int n3, uintptr_t p4, int n5, int n6, int n7, uint64_t v8, uint32_t v9, bool b10, int n11);
  uintptr_t requestCreateWorldMap(int n1, uintptr_t p2, int n3, int n4, int n5, int n6, uint64_t v7);
  uintptr_t requestCreateWorldByEducation(int n1, int n2, int n3, uintptr_t p4, int n5, int n6, int n7, uint32_t v8, int n9);
  uint8_t isSearchMapFinished(int n1);
  int getSearchedMapNum();
  uint32_t getSearchMapResult(int n1);
  uint32_t getHeadModel();
  uint32_t getHeadFrameId();
  void GetNotDefaultModMaterialUUID(int64_t v1, uintptr_t p2, uintptr_t p3);
  void getModDescByUUID(uintptr_t p1);
  uint64_t getCurWorldId();
  void getEducationDefaultWorldId();
  int * getOneMapPath(int64_t v1, int n2);
  int * getMapPath(int64_t v1, int n2);
  uint64_t saveWorldForNewMap();
  uint32_t setCurWorldName(uintptr_t p1);
  uint32_t requestConnectRentWorld(int n1, uintptr_t p2, int n3, int n4, int n5, uintptr_t p6);
  int requestJoinRentWorld(int n1, uintptr_t p2);
  void addRentHostAddress(uintptr_t p1, uintptr_t p2, uint16_t v3);
  uint32_t getCurWorldPassPortEndTime(int64_t v1);
  void getHGWorld();
  void respSearchMap(int n1, uintptr_t p2);
  uintptr_t requestCreateWorldByTemp(int64_t v1, int64_t v2, uintptr_t p3, int n4, uintptr_t p5);
  uint32_t SaveWorldToolsInfoFile(int64_t v1);
  void resetCurWorldPassPortEndTime();
  void initAttentionIds();
  void updateFromAccInfo();
  void enterGame();
  uint32_t addAttentionIds(int64_t v1);
  uint32_t getArchiveLang();
  uint32_t GetUinFromWorldToolsInfoFile(int64_t v1);
  bool CanOpenContainerForCopiedMap(int64_t v1, int n2);
  void updateOwCommentList(uintptr_t v1);
  void setCurWorldPassPortEndTime(int64_t v1, int n2);
  void setForeRoomUin(int n1);
  uint32_t getForeRoomUin();
  uint32_t getRSLatestVersion();
  uint32_t getRSMaxVersion();
  uint32_t getRSMinVersion();
  uint32_t getNetProvince();
  uint32_t getNetIsp();
  int loginRoomServer(bool b1, int n2);
  void tryRoomServerLoginHttp();
  uint32_t checkRoomServerLogin();
  int requestHotRoomList(int n1, int n2, int n3);
  int requestManorRoomInfoByUin(int n1);
  int requestRoomList(int n1, int n2, uintptr_t o3, int n4, uintptr_t o5);
  int * getCurHostRoom();
  void setCloudServerRoomExtraData(uintptr_t o1);
  uint32_t getCloudServerRoomExtraData();
  uint32_t * getRoomServerUrl();
  uintptr_t requestRoomListByCollect();
  int getNumRoom();
  uint32_t getIthRoom(int n1);
  int * findRoom(int n1);
  int getNumHotRoom();
  uint32_t getHotRoomDesc(int n1);
  void clearRoomList();
  void clearHotRoomList();
  void clearRecentlyOpenedOwnerRoomList();
  int requestRoomListByUin(int n1, uintptr_t o2);
  void createRoom(int n1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6, int n7, int n8, bool b9, int n10, int n11);
  void uploadRoomThumbnail(int64_t v1, int n2);
  void onRoomThumbnailUploaded();
  void onRoomModsUploaded(int n1, uintptr_t o2);
  void onRoomIntrosUploaded(int n1, uintptr_t o2);
  void uploadRoomIntros(int64_t v1, int n2);
  int getRoomListEarliestCreateTime();
  int getNumRecentlyOpendOwnerRoom();
  int * findRecentlyOpendOwnerRoom(int n1, uintptr_t o2);
  uint32_t getRecentlyOpendOwnerIthRoom(int n1);
  uint32_t requestRoomKickPlayer(int n1);
  void ReqReEnterRoom(int n1);
  void onRSLoginRes(uintptr_t p1);
  void onJoinRoomReqRes(uintptr_t p1);
  void onGetServerInfoHttp(int n1, int n2, int n3, int n4, int n5);
  void onRespJoinRoomHttp(int n1);
  void needGetRoomPic(bool b1);
  void onLastPing(int n1, bool b2);
  uint32_t getSelfPing();
  void clearNearbyRoomList();
  void logoutRoomServer();
  void onUpdateNearByHttp(int n1, uintptr_t p2, int n3);
  void onGetManorRoom(int n1, uintptr_t v2);
  int findNearByRoom(int n1);
  void setNearbySwitch(bool b1);
  void onRespJoinRentRoomHttp(int n1, uintptr_t p2);
  uint32_t requestRoomKickAll(bool b1);
  void setCloudServerAuth(uintptr_t o1);
  uint32_t getCloudServerAuth();
  void setForceOpenWorldType(int64_t v1, int n2);
  void InsertRoomDescToRoomList(uintptr_t p1, bool b2);
  void uploadRoomMods(int64_t v1, int n2);
  void onGetHotRoomHttp(int n1, uintptr_t p2, int n3, int n4);
  void handelNearByRoomList();
  void onNearByGetRoomsRes(uintptr_t p1);
  void onGetRoomListHttp(int n1, uintptr_t p2, int n3, uintptr_t o4);
  void onGetRoomList(uintptr_t p1);
  void onRSGetRoomsRes(uintptr_t p1);
  void sendToClientKickInfo(int n1, int n2);
  void sendToRentClientKickInfo(int n1, int n2, int n3);

  // 占位对象体: 字段访问全部走偏移访问器 (原库对象 2424 字节)
  uint8_t _opaque[0x980];
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x0); }
  inline uint32_t &fld_0x4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x4); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x8); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xc); }
  inline int32_t &fld_0x10_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x10); }
  inline uint32_t &fld_0x10_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x10); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x14); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x18); }
  inline uint8_t &fld_0x1c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x20); }
  inline int32_t &fld_0x24_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x24); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x24); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x28); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x2c); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x2c); }
  inline int32_t &fld_0x30_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x30); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x30); }
  inline uint64_t &fld_0x30_u64() const { return *reinterpret_cast<uint64_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x30); }
  inline int32_t &fld_0x34_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x34); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x34); }
  inline int8_t &fld_0x38_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x38); }
  inline uint8_t &fld_0x38_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x38); }
  inline int32_t &fld_0x3c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x3c); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x3c); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x40); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x44); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x4c); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x50); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x54); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x58); }
  inline int32_t &fld_0x5c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x5c); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x5c); }
  inline int32_t &fld_0x60_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x60); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x60); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x64); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6c); }
  inline int32_t &fld_0x70_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x70); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x70); }
  inline int32_t &fld_0x74_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x74); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x74); }
  inline int32_t &fld_0x78_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x78); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x78); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x7c); }
  inline int32_t &fld_0x80_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x80); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x80); }
  inline int32_t &fld_0x84_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x84); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x84); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x88); }
  inline uint8_t &fld_0x8c_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x8c); }
  inline int32_t &fld_0x90_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x90); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x90); }
  inline uint8_t &fld_0x94_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x94); }
  inline int32_t &fld_0x98_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x98); }
  inline int32_t &fld_0x9c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x9c); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x9c); }
  inline int32_t &fld_0xa0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xa0); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xa0); }
  inline int32_t &fld_0xa4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xa4); }
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xa4); }
  inline int32_t &fld_0xa8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xa8); }
  inline int32_t &fld_0xac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xac); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xac); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xb0); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xb4); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xb8); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xbc); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xc0); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xc4); }
  inline int32_t &fld_0xc8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xc8); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xc8); }
  inline int32_t &fld_0xcc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xcc); }
  inline uint32_t &fld_0xcc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xcc); }
  inline uint32_t &fld_0xd0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xd0); }
  inline int32_t &fld_0xd4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xd4); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xd4); }
  inline int8_t &fld_0xd8_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xd8); }
  inline uint8_t &fld_0xd8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xd8); }
  inline int32_t &fld_0xdc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xdc); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xdc); }
  inline int32_t &fld_0xe0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xe0); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xe0); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xe4); }
  inline int32_t &fld_0xe8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xe8); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xe8); }
  inline int32_t &fld_0xec_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xec); }
  inline uint32_t &fld_0xec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xec); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xf0); }
  inline int32_t &fld_0xf4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xf4); }
  inline uint32_t &fld_0xf4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xf4); }
  inline int32_t &fld_0xf8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xf8); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xf8); }
  inline uint32_t &fld_0xfc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0xfc); }
  inline int32_t &fld_0x100_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x100); }
  inline uint32_t &fld_0x100_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x100); }
  inline int32_t &fld_0x104_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x104); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x104); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x108); }
  inline int32_t &fld_0x10c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x10c); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x10c); }
  inline int32_t &fld_0x110_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x110); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x110); }
  inline uint32_t &fld_0x114_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x114); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x118); }
  inline uint32_t &fld_0x11c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x11c); }
  inline int32_t &fld_0x120_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x120); }
  inline uint32_t &fld_0x120_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x120); }
  inline int32_t &fld_0x124_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x124); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x124); }
  inline int32_t &fld_0x128_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x128); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x128); }
  inline int32_t &fld_0x130_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x130); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x130); }
  inline uint16_t &fld_0x134_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x134); }
  inline uint16_t &fld_0x136_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x136); }
  inline int16_t &fld_0x138_i16() const { return *reinterpret_cast<int16_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x138); }
  inline uint16_t &fld_0x138_u16() const { return *reinterpret_cast<uint16_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x138); }
  inline uint32_t &fld_0x22c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x22c); }
  inline int32_t &fld_0x688_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x688); }
  inline int32_t &fld_0x68c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x68c); }
  inline uint32_t &fld_0x690_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x690); }
  inline uint32_t &fld_0x698_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x698); }
  inline uint32_t &fld_0x6a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6a0); }
  inline uint32_t &fld_0x6a8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6a8); }
  inline uint32_t &fld_0x6b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6b0); }
  inline uint32_t &fld_0x6b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6b8); }
  inline uint32_t &fld_0x6c0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6c0); }
  inline uint32_t &fld_0x6c8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6c8); }
  inline uint32_t &fld_0x6d0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6d0); }
  inline uint8_t &fld_0x6d8_u8() const { return *reinterpret_cast<uint8_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x6d8); }
  inline int32_t &fld_0x950_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x950); }
  inline uint32_t &fld_0x950_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x950); }
  inline int32_t &fld_0x954_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x954); }
  inline uint32_t &fld_0x954_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x954); }
  inline uint32_t &fld_0x958_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x958); }
  inline uint32_t &fld_0x964_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x964); }
  inline uint32_t &fld_0x968_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x968); }
  inline uint32_t &fld_0x96c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x96c); }
  inline int32_t &fld_0x970_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x970); }
  inline uint32_t &fld_0x970_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x970); }
  inline uint32_t &fld_0x974_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientAccountMgr *>(this) + 0x974); }
};
#endif
