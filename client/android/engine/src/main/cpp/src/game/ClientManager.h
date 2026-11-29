// GAMEPLAY-01: ClientManager 主体, 297 个函数 + 79 槽虚表.
// 虚表顺序取自原库 vtable for ClientManager @0x01B62198, 与 AndroidClientManager
// 的 81 槽表 (0x01B80528) 逐槽对齐; 槽位偏移写在每行末尾.
// 函数体由 参考伪代码逐句转写, 字段访问按原库偏移.
#ifndef ENGINE_GAME_CLIENTMANAGER_H
#define ENGINE_GAME_CLIENTMANAGER_H
#include "prelude.h"
#include "cm_rt.h"
class ClientGame;
class GAME_RELOAD_TYPE;
class GameEvent;
class LoadStepCounter;
class ModelView;
class ObserverEvent;
class ROOM_HOST_TYPE;

class ClientManager {
public:
  // ---- 虚函数: 与原库 vtable 79 槽逐一对应, 槽 0/1 为析构 D1/D2 ----
  virtual ~ClientManager();  // vt[0..1] +0x00/+0x04
  virtual int onInitialize(uintptr_t p1, uintptr_t p2, int n3, uintptr_t p4, uintptr_t p5, uintptr_t p6);  // vt[2] +0x08
  virtual uint32_t onTerminate();  // vt[3] +0x0c
  virtual uint32_t onResetRender(int n1, int n2, uint32_t v3 = 0);  // vt[4] +0x10
  virtual uint32_t onStart();  // vt[5] +0x14
  virtual uint32_t onStop();  // vt[6] +0x18
  virtual uint32_t onPause();  // vt[7] +0x1c
  virtual uint32_t onResume();  // vt[8] +0x20
  virtual void onIdle();  // vt[9] +0x24
  virtual void onBackPressed();  // vt[10] +0x28
  virtual void onNewIntent(uintptr_t p1);  // vt[11] +0x2c
  virtual void onTouchPressed(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);  // vt[12] +0x30
  virtual void onTouchReleased(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);  // vt[13] +0x34
  virtual void onTouchMoved(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);  // vt[14] +0x38
  virtual void onTouchCancelled(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);  // vt[15] +0x3c
  virtual void showUpdateFrame(uintptr_t p1, int n2, int n3, int n4);  // vt[16] +0x40
  virtual void getIps(uintptr_t p1, uintptr_t p2);  // vt[17] +0x44
  virtual void setGameData(uintptr_t p1, int n2);  // vt[18] +0x48
  virtual void GetFacebookInfo(uintptr_t p1, uintptr_t p2);  // vt[19] +0x4c
  virtual void screenImageCapturer();  // vt[20] +0x50
  virtual void onGetOneTraceItem(uintptr_t p1, uintptr_t p2, int n3);  // vt[21] +0x54
  virtual int onInitializeEx(uintptr_t p1, uintptr_t p2, uintptr_t p3, int n4, uintptr_t p5, uintptr_t p6, uintptr_t p7);  // vt[22] +0x58
  virtual void onNetwork(int n1);  // vt[23] +0x5c
  virtual void showGameTips(int n1, int n2, bool b3);  // vt[24] +0x60
  virtual void callLuaString(uintptr_t p1);  // vt[25] +0x64
  virtual void postOnCtrlCallback(uintptr_t p1, uintptr_t p2);  // vt[26] +0x68
  virtual void setAvailableRAM(int32_t v1, uint32_t v2 = 0, uint32_t v3 = 0);  // vt[27] +0x6c
  virtual int getInfostr(int n1);  // vt[28] +0x70
  virtual void onStatisticsAdEvent(uintptr_t p1, int n2);  // vt[29] +0x74
  virtual void onTakeARAvatar(uintptr_t p1, int n2);  // vt[30] +0x78
  virtual uint32_t onStopFixAnr();  // vt[31] +0x7c
  virtual void onStoping();  // vt[32] +0x80
  virtual void chkRoomTicks();  // vt[33] +0x84
  virtual void resetRender(int n1, int n2);  // vt[34] +0x88
  virtual int create(char const * p1, void * p2, char const * p3, char const * p4, char const * p5) = 0;  // vt[35] +0x8c 纯虚, 实现在 ClientManagerMobile::create
  virtual int createEx(char const * p1, void * p2, char const * p3, char const * p4, char const * p5, char const * p6) = 0;  // vt[36] +0x90 纯虚, 实现在 ClientManagerMobile::createEx
  virtual void destroy();  // vt[37] +0x94
  virtual bool needQuit();  // vt[38] +0x98
  virtual void onGetSnapshot();  // vt[39] +0x9c
  virtual uint32_t initGameData();  // vt[40] +0xa0
  virtual void releaseGameData();  // vt[41] +0xa4
  virtual void doFrame();  // vt[42] +0xa8
  virtual void tick();  // vt[43] +0xac
  virtual void initSuccess();  // vt[44] +0xb0
  virtual void setGameDataPath(uintptr_t p1, uintptr_t p2, int n3);  // vt[45] +0xb4
  virtual void setFullscreen(bool b1);  // vt[46] +0xb8
  virtual bool isMobile();  // vt[47] +0xbc
  virtual bool isPC();  // vt[48] +0xc0
  virtual bool isAndroid();  // vt[49] +0xc4
  virtual bool isApple();  // vt[50] +0xc8
  virtual bool isPureServer();  // vt[51] +0xcc
  virtual uint32_t login4399NewSDK();  // vt[52] +0xd0
  virtual int getPlatform() = 0;  // vt[53] +0xd4 纯虚, 实现在 AndroidClientManager::getPlatform
  virtual char const * getPlatformStr() = 0;  // vt[54] +0xd8 纯虚, 实现在 AndroidClientManager::getPlatformStr
  virtual uint32_t timeAntiaddictionStartup();  // vt[55] +0xdc
  virtual void ScanedAntiPlugin(uint64_t o1);  // vt[56] +0xe0
  virtual uint32_t getFcmRate();  // vt[57] +0xe4
  virtual uint32_t getAudit();  // vt[58] +0xe8
  virtual uint32_t IsNeedAntiAddictionTip();  // vt[59] +0xec
  virtual void setHashParam(uintptr_t p1, uintptr_t p2);  // vt[60] +0xf0
  virtual uint32_t startServerRoom();  // vt[61] +0xf4
  virtual uint32_t stopServerRoom();  // vt[62] +0xf8
  virtual uint32_t isStartingRoom();  // vt[63] +0xfc
  virtual void setStartingRoom(bool b1);  // vt[64] +0x100
  virtual uint64_t getCurrentGameMapId();  // vt[65] +0x104
  virtual void setDataDir(uintptr_t p1);  // vt[66] +0x108
  virtual uint32_t getFlowLevel();  // vt[67] +0x10c
  virtual void setFlowLevel(int n1);  // vt[68] +0x110
  virtual int GetPCDesktopDir();  // vt[69] +0x114
  virtual uint32_t getChooseFilePath();  // vt[70] +0x118
  virtual uint32_t LoadWorldString();  // vt[71] +0x11c
  virtual uint32_t sendHttpGet(uintptr_t p1, bool b2);  // vt[72] +0x120
  virtual void onShowImagePicker(uint64_t p1, int p2, bool p3, int p4, int p5) = 0;  // vt[73] +0x124 纯虚, 实现在 ClientManagerMobile::onShowImagePicker
  virtual int getPlatformId() = 0;  // vt[74] +0x128 纯虚, 实现在 AndroidClientManager::getPlatformId
  virtual void onPostStatisticsGameEvent(uintptr_t p1);  // vt[75] +0x12c
  virtual void onLoadGameVersionXmlAfterDownload(uintptr_t p1);  // vt[76] +0x130
  virtual void onHandleGameEvent(uintptr_t p1);  // vt[77] +0x134
  virtual uintptr_t onParseKVHash();  // vt[78] +0x138
  // ---- 非虚函数 ----
  void resetApiId();
  int getClientBuildTime();
  void preInitLuaState();
  uint32_t isActivationCodeRewardEnabled();
  uint8_t hasVersionParamsLoaded();
  int getWorldidByIntentFromowid(uintptr_t p1);
  uint32_t getHostPlayer();
  void judgeFirstEnter();
  uint isExpObjTool();
  void sendUIEvent(uintptr_t p1);
  uint32_t getCurGame();
  uint32_t getLoadingGame();
  void removeGame(uintptr_t p1);
  void clearCurGame();
  uint32_t getGameDataPath(uintptr_t p1, uintptr_t p2);
  uint getGameData(uintptr_t p1, uintptr_t p2 = 0);
  uint32_t hasGameData(uintptr_t p1);
  void UpdateFpsLimit();
  void setMobileLang(int n1);
  int getMobileLang();
  void setGameHotkey(uintptr_t p1, int n2);
  uint32_t getGameHotkey(uintptr_t p1);
  void getHotkeyName(int n1);
  void setOneKeyBindCode(uintptr_t p1, int n2);
  void setStatistics(uintptr_t p1, int n2, bool b3);
  void initStatistics();
  uint32_t getStatistics(uintptr_t p1);
  void appalyGameSetData(bool b1);
  int checkCmd(uintptr_t p1, uint32_t v2, uint32_t v3);
  int getItemIcon(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, uintptr_t p7, uintptr_t p8);
  void getRealItemIcon(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6, uintptr_t p7, uintptr_t p8);
  uint32_t getNullItemIcon();
  void resetItemIcon(int n1, uint32_t v2, uint32_t v3);
  void playMusic(uintptr_t p1, bool b2);
  void setMusicVolume(float f1, uint32_t v2, uint32_t v3);
  void setMusicPause(bool b1, uint32_t v2, uint32_t v3);
  void setPause(bool b1);
  void stopMusic();
  void playSound2D(uintptr_t p1, float f2);
  uint32_t playSound2DControl(uintptr_t p1, float f2, bool b3, uintptr_t p4 = 0);
  int getNetworkState();
  void getNetworkSignal();
  void clearErrorProtectCountPatch();
  uint32_t getPatchIndexMd5();
  void testForLogcat(uintptr_t p1);
  void jumpToOppoGameCenter();
  void canShowARCameraBackground();
  uint32_t OpenMyie(uintptr_t p1);
  void logFabric(uintptr_t p1);
  void takeARCameraAvatar(uintptr_t p1, int n2, bool b3);
  void diagnoseNetwork();
  void clickCopy(uintptr_t p1);
  uint32_t setPayExtendParamsToSdk(int n1);
  void openMiniProgram();
  void getShareLink();
  void openMiniProgramWithType(int n1);
  void InitAdvertisementsSDK(int n1);
  void AdvertisementsLoadStatus(int n1, int n2);
  void AdvertisementsPreLoad(int n1, int n2);
  void setBrowserAdCanShow(bool b1);
  void RequestReview();
  void ScreenCaptureCallback(uintptr_t p1);
  void gameExit(bool b1);
  void vibrate(int n1);
  uint32_t getApiId();
  void setApiId(int n1);
  uint32_t getChannelId();
  uint32_t getProductionId();
  uint32_t getSchemeJson();
  uint32_t getDeviceToken();
  uint32_t getDeviceVender();
  uint32_t getDeviceModel();
  uint32_t getDeviceID(uintptr_t p1 = 0, uintptr_t p2 = 0);
  uint32_t getMobilePhoneInfo(uintptr_t p1 = 0, uintptr_t p2 = 0);
  void scanImage(uintptr_t p1);
  void pullTPApp(uintptr_t p1, uintptr_t p2, uint32_t v3);
  void hotfixCopyFile(uintptr_t p1, uintptr_t p2, uint32_t v3);
  bool isQQGamePcApi(int n1);
  void startUpdate();
  void onImagePicked(bool b1);
  char showImagePicker(uint64_t o1, int n2, bool b3, int n4, int n5);
  void changeNetState(int n1);
  uint32_t isSharingOWorld();
  void clientLog(uintptr_t p1);
  int clientVersion(uintptr_t p1 = 0, uintptr_t p2 = 0, uintptr_t p3 = 0);
  int clientVersionStr();
  int clientVersionToStr(int n1);
  void clientVersionFromStr(uintptr_t p1);
  uint32_t patchVersion();
  uint32_t getImsi();
  uint32_t getHwnd();
  void setRenderCamera(uintptr_t p1);
  void setRenderContent(uintptr_t p1);
  void setClearColor(float f1, float f2, float f3, float f4);
  void finishTask(int n1, uintptr_t p2);
  void disableChkRoomTicks(bool b1, uint32_t v2, uint32_t v3);
  uint32_t IsDevBuild();
  void showARCameraQRScannerforSkin();
  void releaseEngine();
  void setUserTypePointer(uint32_t v1 = 0, uint32_t v2 = 0, uint32_t v3 = 0);
  void IsModExisted(uintptr_t p1);
  void DownLoadModFile(uintptr_t p1);
  void IsLoadCompleted(uintptr_t p1);
  uint32_t IsFileExistedForDownload(uintptr_t p1);
  void DownLoadModFileByPath(uintptr_t p1);
  uint IsLoadCompletedByPath(uintptr_t p1);
  int GetAllModFileSumSize();
  void BeginDownloadAllFile();
  uint32_t IsAllFileDownloadComplete();
  void handleEvents();
  uint32_t loadScriptTOC(uintptr_t p1);
  void reloadUI();
  uint8_t disableVoice();
  uint8_t getIsIpv6Env();
  void CheckAppExist(uintptr_t p1);
  void CheckAppInstall(uintptr_t p1);
  void playTriggerSound2D(uintptr_t p1, uint32_t v2, uint32_t v3);
  void CheckTriggerSound2D(float f1);
  void playStoreSound2D(uintptr_t p1, uint32_t v2, uint32_t v3);
  void setMinimapRenderMode(int n1);
  void setIsIpv6Env(bool b1, uint32_t v2, uint32_t v3);
  uint32_t timeSinceStartup();
  void debugBreak();
  void setBlockedLogLevel(int n1);
  int initEngine();
  uint32_t getARBlpFileNameList(uintptr_t p1);
  uint32_t scanFileAndClear(uintptr_t p1, int n2, int n3);
  uint32_t clearThumbFile(int n1);
  uint32_t clearUpdateFile(int n1);
  uint32_t frameCount();
  uint32_t frameDeltaTime();
  uint32_t getDataDir();
  void getDataTransferState();
  bool useTpRealNameAuth();
  void setAdult(bool b1);
  void setFcmRate(int n1);
  uint32_t getContrlMode();
  uint32_t initJsonParam(uintptr_t p1);
  uint32_t getRoomHostType();
  void setRoomHostType(uintptr_t v1);
  uint32_t getCurrentRentRoomId();
  void setCurrentRentRoomId(int n1);
  uint32_t getCurrentRentRoomUin();
  void setCurrentRentRoomUin(int n1);
  void setRentPassword(uintptr_t p1);
  void getFps();
  bool isSingleGame();
  uint32_t getUserAccountInfo();
  uint32_t getAllAccountInfos();
  void saveUserAccountInfo(uintptr_t p1);
  void logout();
  void StartTraceRouteInfo(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void EndTraceRoute();
  void setDownloadOrder(bool b1);
  void setDownloadStop(bool b1);
  void UiBreakAllLoad();
  uint32_t WriteMemFile(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void DeleteMemFile(uintptr_t p1);
  uint32_t * ReadMemFile(uintptr_t p1, uintptr_t p2, uint32_t v3);
  uint32_t getDataFiles(int32_t v1, uint64_t o2, bool b3, uint32_t v4);
  void zipAndUploadSpecFile(int32_t v1, uint64_t o2, uint64_t o3);
  void zipAndUploadFile(int32_t v1, uint64_t o2, int n3);
  void loadDeveloerInfo();
  void loadDeveloperGame();
  int isEducationLiteGame(uintptr_t p1 = 0);
  uint32_t event_trigger(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void SetGameAPICallback(uintptr_t v1);
  void Dev2GameCallAsync(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, bool b5);
  uint32_t getClientFPS();
  void GetLoginStatusData(uintptr_t p1);
  uint32_t IsCef3CanUse();
  uint32_t IsBrowserCanUse();
  void InitCefBrowser();
  void ShowCefBrowser(bool b1);
  void parseSingleTOCFile(uintptr_t p1);
  void parseLuaFileInXml(uintptr_t p1);
  void parseUIInXml(uintptr_t p1);
  uint32_t getSvnUserName();
  uint32_t getLastUpdateTime();
  bool isJudgeOrSpectator(int n1, int n2);
  void setRentLuaLogFlag(int n1);
  uint8_t IsCurrentUserOuterChecker();
  uint8_t IsArchiveMapCollaborationMode();
  void cropARAvatarPhoto(uintptr_t p1, int n2);
  uint32_t getMiniCode(int64_t v1, uint32_t v2, uint32_t v3);
  uint8_t isFirstEnterGame();
  void initGameDataStep(uintptr_t p1);
  uint8_t getIsOverseasVer();
  bool CheckOverseasVer();
  uint8_t getIsOverseasGrayVer();
  uint32_t CheckOverseasGrayVer();
  void setBlockNode(uintptr_t p1, int n2, int n3, float f4);
  uint32_t GetAppAbi();
  void setPayExtendParamsByQQ(uintptr_t p1, uintptr_t p2, uintptr_t p3);
  void executeCommand();
  uint32_t getVersionParamStrNoCheck(uintptr_t p1, uintptr_t p2, uint32_t v3);
  uint32_t getVersionParamIntNoCheck(uintptr_t p1, int n2, uintptr_t p3 = 0);
  uint32_t getVersionParamInt(uintptr_t p1, int n2);
  uint8_t YouMeVocieEnable();
  void setAccount(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  void setAccountEx(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4);
  uint32_t getVersionParamStr(uintptr_t p1, uintptr_t p2, uint32_t v3, uintptr_t p4 = 0);
  void initReportParam();
  int getGameVar(uintptr_t p1);
  bool isInGame();
  uint32_t getGame(uintptr_t p1);
  void setClickEffectEnabled(bool b1);
  void startDirectGame();
  uintptr_t initHashParam(uintptr_t p1);
  bool checkConfigVer(uintptr_t p1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5);
  void initReportData();
  int getEnterParam(uintptr_t p1);
  void checkAppParams();
  uintptr_t setupRenderer();
  uint32_t parseTextFromLanguageJson(uint64_t o1, int n2, uint32_t v3);
  void setGameVar(uintptr_t p1, uintptr_t p2);
  void pushCommand(int n1, uintptr_t p2, uintptr_t p3, uintptr_t p4, uintptr_t p5, uintptr_t p6);
  void gotoGame(uintptr_t p1 = 0, uintptr_t v2 = 0);
  void updateLoadingGame();
  void startRunning();
  void addGame(uintptr_t p1, uintptr_t p2);
  ClientManager();
  // 占位对象体: 字段访问全部走偏移访问器, 不依赖真实布局
  uint8_t _opaque[0x210];
  // 按偏移生成的访问器
  inline uint32_t &fld_0x0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x0); }
  inline int32_t &fld_0x8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x8); }
  inline uint32_t &fld_0x8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x8); }
  inline uint32_t &fld_0xc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xc); }
  inline int32_t &fld_0x14_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x14); }
  inline uint32_t &fld_0x14_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x14); }
  inline int32_t &fld_0x18_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x18); }
  inline uint32_t &fld_0x18_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x18); }
  inline int32_t &fld_0x1c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x1c); }
  inline uint32_t &fld_0x1c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1c); }
  inline int32_t &fld_0x20_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x20); }
  inline uint32_t &fld_0x20_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x20); }
  inline int32_t &fld_0x24_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x24); }
  inline uint32_t &fld_0x24_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x24); }
  inline int32_t &fld_0x28_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x28); }
  inline uint32_t &fld_0x28_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x28); }
  inline uint32_t &fld_0x2a_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x2a); }
  inline int32_t &fld_0x2c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x2c); }
  inline uint32_t &fld_0x2c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x2c); }
  inline int32_t &fld_0x30_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x30); }
  inline uint32_t &fld_0x30_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x30); }
  inline uint32_t &fld_0x33_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x33); }
  inline int32_t &fld_0x34_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x34); }
  inline uint32_t &fld_0x34_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x34); }
  inline int32_t &fld_0x38_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x38); }
  inline uint32_t &fld_0x38_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x38); }
  inline uint32_t &fld_0x3c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x3c); }
  inline uint32_t &fld_0x3e_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x3e); }
  inline int32_t &fld_0x40_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x40); }
  inline uint32_t &fld_0x40_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x40); }
  inline uint32_t &fld_0x42_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x42); }
  inline int32_t &fld_0x44_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x44); }
  inline uint32_t &fld_0x44_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x44); }
  inline uint32_t &fld_0x47_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x47); }
  inline uint32_t &fld_0x48_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x48); }
  inline uint32_t &fld_0x4c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x4c); }
  inline uint32_t &fld_0x50_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x50); }
  inline uint32_t &fld_0x54_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x54); }
  inline int32_t &fld_0x58_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x58); }
  inline uint32_t &fld_0x58_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x58); }
  inline uint32_t &fld_0x5c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x5c); }
  inline uint32_t &fld_0x60_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x60); }
  inline int32_t &fld_0x64_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x64); }
  inline uint32_t &fld_0x64_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x64); }
  inline int32_t &fld_0x68_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x68); }
  inline uint32_t &fld_0x68_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x68); }
  inline int32_t &fld_0x6c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x6c); }
  inline uint32_t &fld_0x6c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x6c); }
  inline uint32_t &fld_0x70_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x70); }
  inline uint32_t &fld_0x74_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x74); }
  inline int32_t &fld_0x78_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x78); }
  inline uint32_t &fld_0x78_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x78); }
  inline uint32_t &fld_0x7b_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x7b); }
  inline int32_t &fld_0x7c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x7c); }
  inline uint32_t &fld_0x7c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x7c); }
  inline uint32_t &fld_0x7d_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x7d); }
  inline uint32_t &fld_0x80_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x80); }
  inline int32_t &fld_0x84_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x84); }
  inline uint32_t &fld_0x84_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x84); }
  inline uint32_t &fld_0x88_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x88); }
  inline uint32_t &fld_0x8c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x8c); }
  inline int32_t &fld_0x90_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x90); }
  inline uint32_t &fld_0x90_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x90); }
  inline uint32_t &fld_0x94_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x94); }
  inline int32_t &fld_0x98_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x98); }
  inline uint32_t &fld_0x98_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x98); }
  inline int32_t &fld_0x9c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x9c); }
  inline uint32_t &fld_0x9c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x9c); }
  inline uint32_t &fld_0xa0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xa0); }
  inline uint32_t &fld_0xa4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xa4); }
  inline uint32_t &fld_0xac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xac); }
  inline uint32_t &fld_0xb0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xb0); }
  inline int32_t &fld_0xb4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0xb4); }
  inline uint32_t &fld_0xb4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xb4); }
  inline uint32_t &fld_0xb8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xb8); }
  inline int32_t &fld_0xbc_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0xbc); }
  inline uint32_t &fld_0xbc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xbc); }
  inline int8_t &fld_0xc0_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0xc0); }
  inline uint32_t &fld_0xc0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xc0); }
  inline int32_t &fld_0xc4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0xc4); }
  inline uint32_t &fld_0xc4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xc4); }
  inline int32_t &fld_0xc8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0xc8); }
  inline uint32_t &fld_0xc8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xc8); }
  inline int8_t &fld_0xcc_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0xcc); }
  inline uint32_t &fld_0xcc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xcc); }
  inline uint32_t &fld_0xd4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xd4); }
  inline uint32_t &fld_0xd8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xd8); }
  inline uint32_t &fld_0xdc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xdc); }
  inline uint32_t &fld_0xe0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xe0); }
  inline uint32_t &fld_0xe4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xe4); }
  inline int32_t &fld_0xe8_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0xe8); }
  inline uint32_t &fld_0xe8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xe8); }
  inline uint32_t &fld_0xec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xec); }
  inline uint32_t &fld_0xf0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xf0); }
  inline uint32_t &fld_0xf4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xf4); }
  inline int8_t &fld_0xf8_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0xf8); }
  inline uint32_t &fld_0xf8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xf8); }
  inline uint32_t &fld_0xfc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0xfc); }
  inline int8_t &fld_0x100_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0x100); }
  inline uint32_t &fld_0x104_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x104); }
  inline uint32_t &fld_0x108_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x108); }
  inline uint32_t &fld_0x10c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x10c); }
  inline uint32_t &fld_0x110_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x110); }
  inline uint32_t &fld_0x114_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x114); }
  inline uint32_t &fld_0x118_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x118); }
  inline uint32_t &fld_0x120_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x120); }
  inline uint32_t &fld_0x124_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x124); }
  inline uint32_t &fld_0x128_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x128); }
  inline uint32_t &fld_0x12c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x12c); }
  inline uint32_t &fld_0x130_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x130); }
  inline uint32_t &fld_0x134_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x134); }
  inline uint32_t &fld_0x138_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x138); }
  inline uint32_t &fld_0x13c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x13c); }
  inline uint32_t &fld_0x140_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x140); }
  inline uint32_t &fld_0x144_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x144); }
  inline uint32_t &fld_0x148_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x148); }
  inline uint32_t &fld_0x14c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x14c); }
  inline uint32_t &fld_0x150_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x150); }
  inline uint32_t &fld_0x154_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x154); }
  inline uint32_t &fld_0x158_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x158); }
  inline uint32_t &fld_0x160_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x160); }
  inline int32_t &fld_0x164_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x164); }
  inline uint32_t &fld_0x164_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x164); }
  inline int32_t &fld_0x168_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x168); }
  inline uint32_t &fld_0x168_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x168); }
  inline uint32_t &fld_0x16c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x16c); }
  inline int32_t &fld_0x170_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x170); }
  inline uint32_t &fld_0x170_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x170); }
  inline uint32_t &fld_0x178_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x178); }
  inline int32_t &fld_0x17c_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x17c); }
  inline uint32_t &fld_0x17c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x17c); }
  inline uint32_t &fld_0x180_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x180); }
  inline uint32_t &fld_0x184_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x184); }
  inline uint32_t &fld_0x188_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x188); }
  inline uint32_t &fld_0x18c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x18c); }
  inline uint32_t &fld_0x190_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x190); }
  inline uint32_t &fld_0x194_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x194); }
  inline uint32_t &fld_0x198_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x198); }
  inline uint32_t &fld_0x19c_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x19c); }
  inline uint32_t &fld_0x1a0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1a0); }
  inline uint32_t &fld_0x1a4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1a4); }
  inline int32_t &fld_0x1ac_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x1ac); }
  inline uint32_t &fld_0x1ac_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1ac); }
  inline int32_t &fld_0x1b0_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x1b0); }
  inline uint32_t &fld_0x1b0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1b0); }
  inline uint32_t &fld_0x1b4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1b4); }
  inline uint32_t &fld_0x1b8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1b8); }
  inline uint32_t &fld_0x1d8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1d8); }
  inline uint32_t &fld_0x1dc_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1dc); }
  inline uint32_t &fld_0x1e0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1e0); }
  inline int32_t &fld_0x1e4_i32() const { return *reinterpret_cast<int32_t *>((char *)const_cast<ClientManager *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1e4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1e4); }
  inline uint32_t &fld_0x1e8_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1e8); }
  inline int8_t &fld_0x1ec_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0x1ec); }
  inline uint32_t &fld_0x1ec_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1ec); }
  inline uint32_t &fld_0x1f0_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1f0); }
  inline uint32_t &fld_0x1f4_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1f4); }
  inline int8_t &fld_0x1f5_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0x1f5); }
  inline uint32_t &fld_0x1f5_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1f5); }
  inline int8_t &fld_0x1f6_i8() const { return *reinterpret_cast<int8_t *>((char *)const_cast<ClientManager *>(this) + 0x1f6); }
  inline uint32_t &fld_0x1f6_u32() const { return *reinterpret_cast<uint32_t *>((char *)const_cast<ClientManager *>(this) + 0x1f6); }
};
#endif
