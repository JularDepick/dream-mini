// GAMEPLAY-01: ClientManagerMobile 的 4 个覆写 + 构造析构.
// 逐句对照 工程文档; 字段偏移沿用原库布局
// (this+0x80 Root* / +0x8C SandBoxManager* / +0x94 HttpReportMgr* / +0x98 CameraManager*
//  / +0x9C ClientCSMgr* / +0xA4 帧率上限 / +0x13C 参数 / +0x18C std::string / +0x1F4 标志位).
#include "ClientManagerMobile.h"

#include <android/log.h>

#include "cm_mobile_stubs.h"
#include "cm_rt.h"

namespace {

inline uint32_t &cmField(ClientManager *self, uint32_t off)
{
    return *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(self) + off);
}

// create 与 createEx 的差别只有两处: create 固定把 Ogre::Root 的第 4 个实参写 0,
// createEx 透传; 另外 create 多一次 XML 初始化 (原库 func_0x006425C8)。
// 两者后续流程相同: 建 Ogre::Root -> HttpReportMgr::setEnv -> judgeFirstEnter ->
// 统计上报 -> installPatch -> Root::Initlize -> 建 ClientCSMgr/SandBoxManager/CameraManager
// -> initGameCamera -> initEngine -> setupRenderer -> 建 14 个标准目录。
int cmMobileBoot(ClientManager *self, char const *rootPath, char const *param, char const *a4,
                 char const *a5, char const *a6, bool extended)
{
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: enter");
    cmField(self, 0x13c) = (uint32_t)(uintptr_t)param;
    cmstub_XMLData_string_assign((uint32_t)(uintptr_t)self + 0x18c, rootPath);

    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: before new_Root");
    uint32_t root = cmstub_Ogre_new_Root((uint32_t)(uintptr_t)rootPath, a4, a5,
                                         extended ? a6 : (char const *)0);
    cmField(self, 0x80) = root;
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: new_Root=%08x", root);

    uint32_t env = cmField(self, 0x94);
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: env=%08x", env);
    cmstub_Mini_HttpReportMgr_setEnv(env, self->getGameData(0));
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: setEnv done");
    self->judgeFirstEnter();
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: judgeFirstEnter done");
    cmstub_StatisticsTools_gameAction(cmstub_StatisticsTools_getInstance(), 3, 0, 0, 0, 0);

    cmstub_Ogre_SetClientEnv();
    cmstub_Ogre_FileManager_installPatch(cmField(self, 0x80), 0);
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: before Root_Initlize");
    cmstub_Ogre_Root_Initlize(cmField(self, 0x80));
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: Root_Initlize done");

    cmField(self, 0xa4) = 0x1e;
    cmField(self, 0x9c) = cmstub_ClientCSMgr_new();
    cmField(self, 0x8c) = cmstub_SandBoxManager_new();
    cmField(self, 0x98) = cmstub_CameraManager_new();
    cmstub_CameraManager_initGameCamera_2(cmField(self, 0x98), 0, 0, 0, 0, 0);

    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: before initEngine");
    int ok = self->initEngine();
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: initEngine=%d", ok);
    if (ok == 0) {
        return 0;
    }
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: before setupRenderer");
    ok = self->setupRenderer();
    __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: setupRenderer=%d", ok);
    if (ok == 0) {
        return 0;
    }
    // 原库此处连建 14 个标准目录, 路径串来自 .rodata, 本批次只保留调用点与次数。
    // 根对象缺失时(建根走桩返回 0)跳过, 避免以空句柄调用文件管理器。
    if (cmField(self, 0x80) != 0) {
        for (int i = 0; i < 14; ++i) {
            cmstub_Ogre_FileManager_makeStdioDir(cmField(self, 0x80), 0);
        }
    } else {
        __android_log_print(ANDROID_LOG_INFO, "appplay.lib", "boot: skip mkdir (root=0)");
    }
    return ok;
}

}  // namespace

// orig: 0x00CC04AC
ClientManagerMobile::ClientManagerMobile()
{
}

// orig: 0x00CC04C8 / 0x00CC04E4
ClientManagerMobile::~ClientManagerMobile()
{
}

// orig: 0x00CBFD38  原实现: movs r0,#1; bx lr
bool ClientManagerMobile::isMobile()
{
    return true;
}

// orig: 0x00CBFD5C
// 原实现把 std::string 形式的路径经 FileManager::gamePath2StdioPath 换成 stdio 路径,
// 再调 Ogre::ShowImagePicker(路径, 参数, 宽, 是否缩放, 回调, 0x500).
void ClientManagerMobile::onShowImagePicker(uint64_t p1, int p2, bool p3, int p4, int p5)
{
    (void)p1;
    uintptr_t stdioPath = 0;
    cmstub_Ogre_FileManager_gamePath2StdioPath((uint32_t)(uintptr_t)&stdioPath, p2);
    cmstub_Ogre_ShowImagePicker(stdioPath, p4, p3, p5, 0x500);
}

// orig: 0x00CC0148
int ClientManagerMobile::create(char const *p1, void *p2, char const *p3, char const *p4,
                                char const *p5)
{
    (void)p2;
    return cmMobileBoot(this, p1, p3, p4, p5, 0, false);
}

// orig: 0x00CBFDF4
int ClientManagerMobile::createEx(char const *p1, void *p2, char const *p3, char const *p4,
                                  char const *p5, char const *p6)
{
    (void)p2;
    return cmMobileBoot(this, p1, p3, p4, p5, p6, true);
}
