/* class: TouchControl */
#include "gen/input/TouchControl.h"
#include "gen/th_abi.h"
#include "gen/data/XMLManager.h"
#include "gen/game/ActorExcludes.h"
#include "gen/game/ActorVehicleAssemble.h"
#include "gen/game/DefManager.h"
#include "gen/game/FrameManager.h"
#include "gen/game/GameCamera.h"
#include "gen/game/HomeLandMgr.h"
#include "gen/game/MiniCodeManager.h"
#include "gen/game/PlayerControl.h"
#include "gen/render/Ogre_Camera.h"
#include "gen/render/Ogre_InputManager.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/render/Ogre_Timer.h"
#include "gen/render/Ogre_UIRenderer.h"
#include "src/game/ClientPlayer.h"
#include "gen/fullrt.h"

extern "C" int32_t iRam00a4a62c;
extern "C" int32_t iRam00a4a630;
extern "C" int32_t iRam00a4a9c0;
extern "C" int32_t iRam00a4aa0c;
extern "C" int32_t iRam00a4aa7c;
extern "C" int32_t iRam00a4aa80;
extern "C" int32_t iRam00a4aad8;
extern "C" int32_t iRam00a4aadc;
extern "C" int32_t iRam00a4ab20;
extern "C" int32_t iRam00a4ab24;
extern "C" int32_t iRam00a4ab74;
extern "C" int32_t iRam00a4ab78;
extern "C" int32_t iRam00a4aba4;
extern "C" int32_t iRam00a4af78;
extern "C" int32_t iRam00a4af7c;
extern "C" int32_t iRam00a4b290;
extern "C" int32_t iRam00a4b528;
extern "C" int32_t iRam00a4b52c;
extern "C" int32_t iRam00a4b530;
extern "C" int32_t iRam00a4b534;
extern "C" int32_t iRam00a4b538;
extern "C" int32_t iRam00a4b53c;
extern "C" int32_t iRam00a4b540;
extern "C" int32_t iRam00a4b804;
extern "C" int32_t iRam00a4b808;
extern "C" int32_t iRam00a4b80c;
extern "C" int32_t iRam00a4b810;
extern "C" int32_t iRam00a4b814;
extern "C" int32_t iRam00a4b818;
extern "C" int32_t iRam00a4b820;
extern "C" int32_t iRam00a4b828;
extern "C" int32_t iRam00a4b82c;
extern "C" int32_t iRam00a4b830;
extern "C" int32_t iRam00a4b838;
extern "C" int32_t iRam00a4b83c;
extern "C" int32_t iRam00a4b840;
extern "C" int32_t iRam00a4b844;
extern "C" int32_t iRam00a4b848;
extern "C" int32_t iRam00a4b84c;
extern "C" int32_t iRam00a4b900;
extern "C" int32_t iRam00a4b904;
extern "C" int32_t iRam00a4b908;
extern "C" int32_t iRam00a4b90c;
extern "C" int32_t iRam00a4b910;
extern "C" int32_t iRam00a4bcb0;
extern "C" int32_t iRam00a4bcb8;
extern "C" int32_t iRam00a4bccc;
extern "C" int32_t iRam00a4bce0;
extern "C" int32_t iRam00a4bcec;
extern "C" int32_t iRam00a4c060;
extern "C" int32_t iRam00a4c068;
extern "C" int32_t iRam00a4c07c;
extern "C" int32_t iRam00a4c08c;
extern "C" int32_t iRam00a4c09c;
extern "C" int32_t iRam00a4c0a4;
extern "C" int32_t iRam00a4c0b0;
extern "C" int32_t iRam00a4c0c0;
extern "C" int32_t iRam00a4c0cc;
extern "C" int32_t iRam00a4c2f8;
extern "C" int32_t iRam00a4c2fc;
extern "C" int32_t iRam00a4c300;
extern "C" int32_t iRam00a4c304;
extern "C" int32_t iRam00a4c308;
extern "C" int32_t iRam00a4c314;
extern "C" int32_t iRam00a4c324;
extern "C" int32_t iRam00a4c330;
extern "C" int32_t iRam00a4c334;
extern "C" int32_t iRam00a4c33c;
extern "C" int32_t iRam00a4c340;
extern "C" int32_t iRam00a4c5c0;
extern "C" int32_t iRam00a4c5c4;
extern "C" int32_t iRam00a4c648;
extern "C" int32_t iRam00a4c64c;
extern "C" int32_t iRam00a4c9cc;
extern "C" int32_t iRam00a4c9d0;
extern "C" int32_t iRam00a4c9d4;
extern "C" int32_t iRam00a4c9dc;
extern "C" int32_t iRam00a4c9e0;
extern "C" int32_t iRam00a4c9e8;
extern "C" int32_t iRam00a4c9ec;
extern "C" int32_t iRam00a4c9f0;
extern "C" int32_t iRam00a4c9f4;
extern "C" int32_t iRam00a4c9f8;
extern "C" int32_t iRam00a4c9fc;
extern "C" int32_t iRam00a4ca04;
extern "C" int32_t iRam00a4ca08;
extern "C" int32_t iRam00a4ce64;
extern "C" int32_t iRam00a4ce68;
extern "C" int32_t iRam00a4ce6c;
extern "C" int32_t iRam00a4d158;
extern "C" int32_t iRam00a4d15c;
extern "C" int32_t iRam00a4d188;
extern "C" int32_t iRam00a4d18c;
extern "C" int32_t iRam00a4d340;
extern "C" int32_t iRam00a4d398;
extern "C" int32_t iRam00a4d39c;
extern "C" int32_t iRam00a4d794;
extern "C" int32_t iRam00a4d798;
extern "C" int32_t iRam00a4d7a4;
extern "C" int32_t iRam00a4d7a8;
extern "C" int32_t iRam00a4d7ac;
extern "C" int32_t iRam00a4d7b0;
extern "C" int32_t iRam00a4d7b4;
extern "C" int32_t iRam00a4d7b8;
extern "C" int32_t iRam00a4d7bc;
extern "C" int32_t iRam00a4d7c0;
extern "C" int32_t iRam00a4d7c4;
extern "C" int32_t iRam00a4d7c8;
extern "C" int32_t iRam00a4db60;
extern "C" int32_t iRam00a4db64;
extern "C" int32_t iRam00a4db68;
extern "C" int32_t iRam00a4db6c;
extern "C" int32_t iRam00a4db70;
extern "C" int32_t iRam00a4db74;
extern "C" int32_t iRam00a4db78;
extern "C" int32_t iRam00a4db7c;
extern "C" int32_t iRam00a4db80;
extern "C" int32_t iRam00a4db84;
extern "C" int32_t iRam00a4db88;
extern "C" int32_t iRam00a4df44;
extern "C" int32_t iRam00a4df48;
extern "C" int32_t iRam00a4df4c;
extern "C" int32_t iRam00a4df54;
extern "C" int32_t iRam00a4df58;
extern "C" int32_t iRam00a4df5c;
extern "C" int32_t iRam00a4df60;
extern "C" int32_t iRam00a4df74;
extern "C" int32_t iRam00a4df78;
extern "C" int32_t iRam00a4df7c;
extern "C" int32_t iRam00a4df8c;
extern "C" int32_t iRam00a4df94;
extern "C" int32_t iRam00a4df98;
extern "C" int32_t iRam00a4df9c;
extern "C" int32_t iRam00a4dfa8;
extern "C" int32_t iRam00a4dfac;
extern "C" int32_t iRam00a4dfb8;
extern "C" int32_t iRam00a4e0e8;
extern "C" int32_t iRam00a4e0ec;
extern "C" int32_t iRam00a4e0fc;
extern "C" int32_t iRam00a50194;
extern "C" int32_t iRam00a50198;
extern "C" int32_t iRam00a5019c;
extern "C" int32_t iRam00a501a0;
extern "C" int32_t iRam00a501a4;
extern "C" int32_t iRam00a501a8;
extern "C" int32_t iRam00a501ac;
extern "C" int32_t iRam00a501b0;
extern "C" int32_t iRam00a501b4;
extern "C" int32_t iRam00a501b8;
extern "C" int32_t iRam00a501bc;
extern "C" int32_t iRam00a501c0;
extern "C" int32_t iRam00a501c4;
extern "C" int32_t iRam00a501c8;
extern "C" int32_t iRam00a501cc;
extern "C" int32_t iRam00a50510;
extern "C" int32_t iRam00a50518;
extern "C" int32_t iRam00a5051c;
extern "C" int32_t iRam00a50520;
extern "C" int32_t iRam00a50524;
extern "C" int32_t iRam00a50d18;
extern "C" int32_t iRam00a50d1c;
extern "C" int32_t iRam00a50d20;
extern "C" int32_t iRam00a50d28;
extern "C" int32_t iRam00a51490;
extern "C" int32_t iRam00a51494;
extern "C" int32_t iRam00a51498;
extern "C" int32_t iRam00a514a8;
extern "C" int32_t iRam00a515ec;
extern "C" int32_t iRam00a519d8;
extern "C" int32_t iRam00a519dc;
extern "C" int32_t iRam00a519e0;
extern "C" int32_t iRam00a51d00;
extern "C" int32_t iRam00a51d04;
extern "C" int32_t iRam00a51d08;
extern "C" int32_t iRam00a51d0c;
extern "C" int32_t iRam00a51d10;
extern "C" int32_t iRam00a520e8;
extern "C" int32_t iRam00a520ec;
extern "C" int32_t iRam00a520f0;
extern "C" int32_t iRam00a520f8;
extern "C" int32_t iRam00a520fc;
extern "C" int32_t iRam00a52110;
extern "C" int32_t iRam00a524e4;
extern "C" int32_t iRam00a524e8;
extern "C" int32_t iRam00a524ec;
extern "C" int32_t iRam00a524f0;
extern "C" int32_t iRam00a524f4;
extern "C" int32_t iRam00a524f8;
extern "C" int32_t iRam00a528cc;
extern "C" int32_t iRam00a528d0;
extern "C" int32_t iRam00a528d4;
extern "C" int32_t iRam00a528d8;
extern "C" int32_t iRam00a528dc;
extern "C" int32_t iRam00a528e0;
extern "C" int32_t iRam00a528e4;
extern "C" int32_t iRam00a52c74;
extern "C" int32_t iRam00a52c78;
extern "C" int32_t iRam00a52c7c;
extern "C" int32_t iRam00a53460;
extern "C" int32_t iRam00a53464;
extern "C" int32_t iRam00a53468;
extern "C" int32_t iRam00a5346c;
extern "C" int32_t iRam00a53470;
extern "C" int32_t iRam00a53474;
extern "C" int32_t iRam00a53478;
extern "C" int32_t iRam00a5347c;
extern "C" int32_t iRam00a53480;
extern "C" int32_t iRam00a53484;
extern "C" int32_t iRam00a53488;
extern "C" int32_t iRam00a5348c;
extern "C" int32_t iRam00a53510;
extern "C" int32_t iRam00a53514;
extern "C" int32_t iRam00a538ac;
extern "C" int32_t iRam00a538b0;
extern "C" int32_t iRam00a538b4;
extern "C" int32_t iRam00a538b8;
extern "C" int32_t iRam00a538c8;
extern "C" int32_t iRam00a538cc;
extern "C" int32_t iRam00a538e0;
extern "C" int32_t iRam00a538e8;
extern "C" int32_t iRam00a538ec;
extern "C" int32_t uRam00a4a634;
extern "C" int32_t uRam00a4a638;
extern "C" int32_t uRam00a4a63c;
extern "C" int32_t uRam00a4ac88;
extern "C" int32_t uRam00a4af70;
extern "C" int32_t uRam00a4af74;
extern "C" int32_t uRam00a4af80;
extern "C" int32_t uRam00a4af84;
extern "C" int32_t uRam00a4af88;
extern "C" int32_t uRam00a4af8c;
extern "C" int32_t uRam00a4af90;
extern "C" int32_t uRam00a4af94;
extern "C" int32_t uRam00a4af98;
extern "C" int32_t uRam00a4af9c;
extern "C" int32_t uRam00a4afa0;
extern "C" int32_t uRam00a4afa4;
extern "C" int32_t uRam00a4afa8;
extern "C" int32_t uRam00a4afac;
extern "C" int32_t uRam00a4b220;
extern "C" int32_t uRam00a4b224;
extern "C" int32_t uRam00a4b228;
extern "C" int32_t uRam00a4b22c;
extern "C" int32_t uRam00a4b230;
extern "C" int32_t uRam00a4b234;
extern "C" int32_t uRam00a4b238;
extern "C" int32_t uRam00a4b544;
extern "C" int32_t uRam00a4b568;
extern "C" int32_t uRam00a4b81c;
extern "C" int32_t uRam00a4b824;
extern "C" int32_t uRam00a4b834;
extern "C" int32_t uRam00a4bcac;
extern "C" int32_t uRam00a4bcb4;
extern "C" int32_t uRam00a4bcbc;
extern "C" int32_t uRam00a4bcc0;
extern "C" int32_t uRam00a4bcc4;
extern "C" int32_t uRam00a4bcc8;
extern "C" int32_t uRam00a4bcd0;
extern "C" int32_t uRam00a4bcd4;
extern "C" int32_t uRam00a4bcd8;
extern "C" int32_t uRam00a4bcdc;
extern "C" int32_t uRam00a4bce4;
extern "C" int32_t uRam00a4bce8;
extern "C" int32_t uRam00a4bcf0;
extern "C" int32_t uRam00a4c05c;
extern "C" int32_t uRam00a4c064;
extern "C" int32_t uRam00a4c06c;
extern "C" int32_t uRam00a4c070;
extern "C" int32_t uRam00a4c074;
extern "C" int32_t uRam00a4c078;
extern "C" int32_t uRam00a4c080;
extern "C" int32_t uRam00a4c084;
extern "C" int32_t uRam00a4c088;
extern "C" int32_t uRam00a4c090;
extern "C" int32_t uRam00a4c094;
extern "C" int32_t uRam00a4c098;
extern "C" int32_t uRam00a4c0a0;
extern "C" int32_t uRam00a4c0a8;
extern "C" int32_t uRam00a4c0ac;
extern "C" int32_t uRam00a4c0b4;
extern "C" int32_t uRam00a4c0b8;
extern "C" int32_t uRam00a4c0bc;
extern "C" int32_t uRam00a4c0c4;
extern "C" int32_t uRam00a4c0c8;
extern "C" int32_t uRam00a4c0d0;
extern "C" int32_t uRam00a4c30c;
extern "C" int32_t uRam00a4c310;
extern "C" int32_t uRam00a4c318;
extern "C" int32_t uRam00a4c31c;
extern "C" int32_t uRam00a4c320;
extern "C" int32_t uRam00a4c328;
extern "C" int32_t uRam00a4c32c;
extern "C" int32_t uRam00a4c338;
extern "C" int32_t uRam00a4c9d8;
extern "C" int32_t uRam00a4c9e4;
extern "C" int32_t uRam00a4ca00;
extern "C" int32_t uRam00a4ca0c;
extern "C" int32_t uRam00a4ca10;
extern "C" int32_t uRam00a4ca14;
extern "C" int32_t uRam00a4ca18;
extern "C" int32_t uRam00a4ca1c;
extern "C" int32_t uRam00a4ca20;
extern "C" int32_t uRam00a4ca24;
extern "C" int32_t uRam00a4ca28;
extern "C" int32_t uRam00a4ca2c;
extern "C" int32_t uRam00a4ce58;
extern "C" int32_t uRam00a4ce5c;
extern "C" int32_t uRam00a4ce60;
extern "C" int32_t uRam00a4ce70;
extern "C" int32_t uRam00a4d160;
extern "C" int32_t uRam00a4d164;
extern "C" int32_t uRam00a4d168;
extern "C" int32_t uRam00a4d16c;
extern "C" int32_t uRam00a4d170;
extern "C" int32_t uRam00a4d174;
extern "C" int32_t uRam00a4d178;
extern "C" int32_t uRam00a4d17c;
extern "C" int32_t uRam00a4d180;
extern "C" int32_t uRam00a4d184;
extern "C" int32_t uRam00a4d338;
extern "C" int32_t uRam00a4d33c;
extern "C" int32_t uRam00a4d344;
extern "C" int32_t uRam00a4d79c;
extern "C" int32_t uRam00a4d7a0;
extern "C" int32_t uRam00a4db58;
extern "C" int32_t uRam00a4db5c;
extern "C" int32_t uRam00a4db8c;
extern "C" int32_t uRam00a4db90;
extern "C" int32_t uRam00a4db94;
extern "C" int32_t uRam00a4df50;
extern "C" int32_t uRam00a4df64;
extern "C" int32_t uRam00a4df68;
extern "C" int32_t uRam00a4df6c;
extern "C" int32_t uRam00a4df70;
extern "C" int32_t uRam00a4df80;
extern "C" int32_t uRam00a4df84;
extern "C" int32_t uRam00a4df88;
extern "C" int32_t uRam00a4df90;
extern "C" int32_t uRam00a4dfa0;
extern "C" int32_t uRam00a4dfa4;
extern "C" int32_t uRam00a4dfb0;
extern "C" int32_t uRam00a4dfb4;
extern "C" int32_t uRam00a4e0f0;
extern "C" int32_t uRam00a4e0f4;
extern "C" int32_t uRam00a4e0f8;
extern "C" int32_t uRam00a50514;
extern "C" int32_t uRam00a50d24;
extern "C" int32_t uRam00a50d2c;
extern "C" int32_t uRam00a50d30;
extern "C" int32_t uRam00a51144;
extern "C" int32_t uRam00a5149c;
extern "C" int32_t uRam00a514a0;
extern "C" int32_t uRam00a514a4;
extern "C" int32_t uRam00a514ac;
extern "C" int32_t uRam00a514b0;
extern "C" int32_t uRam00a515e8;
extern "C" int32_t uRam00a520f4;
extern "C" int32_t uRam00a52100;
extern "C" int32_t uRam00a52104;
extern "C" int32_t uRam00a52108;
extern "C" int32_t uRam00a5210c;
extern "C" int32_t uRam00a528c8;
extern "C" int32_t uRam00a52c70;
extern "C" int32_t uRam00a538a8;
extern "C" int32_t uRam00a538bc;
extern "C" int32_t uRam00a538c0;
extern "C" int32_t uRam00a538c4;
extern "C" int32_t uRam00a538d0;
extern "C" int32_t uRam00a538d4;
extern "C" int32_t uRam00a538d8;
extern "C" int32_t uRam00a538dc;
extern "C" int32_t uRam00a538e4;
extern "C" int32_t uRam00a53ac8;
extern "C" int32_t uRam00a53acc;
extern "C" int32_t uRam00a53ad0;


// 原库可写数据槽的具名全局, 定义与逐条真公式 T 见 TouchControl_globals.cpp.
// 名字里的 8 位十六进制是旧公式 T = 0x1000000 + imm 的取值, 只作稳定标识, 不代表真实地址;
// 真值按 T = u32(镜像@槽地址) + imm 计算, 36 条全部落在 RW 段 [0x1B53848, 0x1BFD3A8).
extern "C" intptr_t g_ram_01a4a5aa;
extern "C" uintptr_t g_ram_01a4a5b6;
extern "C" uintptr_t * g_ram_01a4aa3a;
extern "C" uintptr_t * g_ram_01a4aaa4;
extern "C" uintptr_t * g_ram_01a4aafe;
extern "C" uintptr_t * g_ram_01a4ab46;
extern "C" intptr_t * g_ram_01a4b5cc;
extern "C" uintptr_t g_ram_01a4b6be;
extern "C" uintptr_t g_ram_01a4b6c0;
extern "C" uint32_t g_ram_01a4b96e;
extern "C" uint32_t g_ram_01a4ba0c;
extern "C" uint32_t g_ram_01a4bab8;
extern "C" uint32_t g_ram_01a4bb56;
extern "C" uint32_t g_ram_01a4bd28;
extern "C" uint32_t g_ram_01a4bdba;
extern "C" uint32_t g_ram_01a4be90;
extern "C" uint32_t g_ram_01a4beda;
extern "C" uint32_t g_ram_01a4bf6c;
extern "C" uint32_t g_ram_01a4bffe;
extern "C" uint32_t g_ram_01a4c03a;
extern "C" uint32_t g_ram_01a4c1fe;
extern "C" uint32_t g_ram_01a4c238;
extern "C" uint32_t g_ram_01a4c26c;
extern "C" uint32_t g_ram_01a4c2a2;
extern "C" uint32_t g_ram_01a4c2cc;
extern "C" intptr_t g_ram_01a4c4a2;
extern "C" uintptr_t g_ram_01a4c5ba;
extern "C" uint32_t g_ram_01a4da78;
extern "C" uint32_t g_ram_01a4dc32;
extern "C" uint32_t g_ram_01a4dd78;
extern "C" uint32_t g_ram_01a4de1e;
extern "C" uint32_t g_ram_01a4dea6;
extern "C" uint32_t g_ram_01a4dfca;
extern "C" int * g_ram_01a4fdc8;
extern "C" int * g_ram_01a50176;
extern "C" uint32_t g_ram_01a50a8a;
// ===================== 32 位红黑树仿真 =====================
// 原库对象从 +0x00 起是 4 字节虚表指针; 宿主 aarch64 上是 8 字节, 因此原库偏移进宿主对象
// 要整体右移 (sizeof(void*) - 4) 字节. armv7 上该值为 0, 两侧 ABI 用同一份代码.
namespace {

enum : unsigned int {
  tcRbColor = 0x04,   // 树 + 0x04: 头结点颜色 (_M_color)
  tcRbRoot = 0x08,    // 树 + 0x08: 根
  tcRbLeft = 0x0c,    // 树 + 0x0c: 最左 (header._M_left)
  tcRbRight = 0x10,   // 树 + 0x10: 最右 (header._M_right)
  tcRbCount = 0x14    // 树 + 0x14: 元素数
};

inline unsigned int tcR32(unsigned int uAddr)
{
  return *reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(uAddr));
}

inline void tcW32(unsigned int uAddr, unsigned int uVal)
{
  *reinterpret_cast<unsigned int *>(static_cast<uintptr_t>(uAddr)) = uVal;
}

inline unsigned char tcR8(unsigned int uAddr)
{
  return *reinterpret_cast<unsigned char *>(static_cast<uintptr_t>(uAddr));
}

inline void tcW8(unsigned int uAddr, unsigned char uVal)
{
  *reinterpret_cast<unsigned char *>(static_cast<uintptr_t>(uAddr)) = uVal;
}

// 有符号字节读取. 本 NDK 定义了 __CHAR_UNSIGNED__, 裸 char 是无符号的,
// 而原库的 char 是有符号的(键装载用 ldrsb), 所以按键比较一律走 signed char.
inline signed char tcR8S(unsigned int uAddr)
{
  return *reinterpret_cast<signed char *>(static_cast<uintptr_t>(uAddr));
}

inline unsigned int tcAddr(void const *p) { return (unsigned int)(uintptr_t)p; }
inline void *tcPtr(unsigned int uAddr) { return reinterpret_cast<void *>((uintptr_t)uAddr); }

// 原库 32 位对象基址 (含 4 字节 vptr) -> 宿主对象内同一成员的地址
inline unsigned int tcSelf(void const *pThis)
{
  return tcAddr(pThis) + (unsigned int)(sizeof(void *) - 4);
}

inline unsigned int tcTreeBase(void const *pThis, unsigned int uOff) { return tcSelf(pThis) + uOff; }
inline TouchRbTree32 &tcTree(void const *pThis, unsigned int uOff)
{
  return *reinterpret_cast<TouchRbTree32 *>(tcPtr(tcTreeBase(pThis, uOff)));
}

inline unsigned int tcNdParent(unsigned int uNode) { return tcR32(uNode + 0x04); }
inline unsigned int tcNdLeft(unsigned int uNode) { return tcR32(uNode + 0x08); }
inline unsigned int tcNdRight(unsigned int uNode) { return tcR32(uNode + 0x0c); }

void tcRbRotateLeft(unsigned int uX, unsigned int uHeader)
{
  unsigned int uRoot = tcR32(uHeader + 0x04);
  unsigned int uY = tcNdRight(uX);
  tcW32(uX + 0x0c, tcNdLeft(uY));
  if (tcNdLeft(uY) != 0) {
    tcW32(tcNdLeft(uY) + 0x04, uX);
  }
  unsigned int uParent = tcNdParent(uX);
  tcW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    tcW32(uHeader + 0x04, uY);
  } else if (uX == tcNdLeft(uParent)) {
    tcW32(uParent + 0x08, uY);
  } else {
    tcW32(uParent + 0x0c, uY);
  }
  tcW32(uY + 0x08, uX);
  tcW32(uX + 0x04, uY);
}

void tcRbRotateRight(unsigned int uX, unsigned int uHeader)
{
  unsigned int uRoot = tcR32(uHeader + 0x04);
  unsigned int uY = tcNdLeft(uX);
  tcW32(uX + 0x08, tcNdRight(uY));
  if (tcNdRight(uY) != 0) {
    tcW32(tcNdRight(uY) + 0x04, uX);
  }
  unsigned int uParent = tcNdParent(uX);
  tcW32(uY + 0x04, uParent);
  if (uX == uRoot) {
    tcW32(uHeader + 0x04, uY);
  } else if (uX == tcNdRight(uParent)) {
    tcW32(uParent + 0x0c, uY);
  } else {
    tcW32(uParent + 0x08, uY);
  }
  tcW32(uY + 0x0c, uX);
  tcW32(uX + 0x04, uY);
}

// _Rb_tree_insert_and_rebalance (原库 0x0185ec2c)
void tcRbInsertRebalance(bool bLeft, unsigned int uNode, unsigned int uParent, unsigned int uHeader)
{
  tcW32(uNode + 0x04, uParent);
  tcW32(uNode + 0x08, 0);
  tcW32(uNode + 0x0c, 0);
  tcW32(uNode + 0x00, 0);
  if (bLeft) {
    tcW32(uParent + 0x08, uNode);
    if (uParent == uHeader) {
      tcW32(uHeader + 0x04, uNode);
      tcW32(uHeader + 0x0c, uNode);
    } else if (uParent == tcNdLeft(uHeader)) {
      tcW32(uHeader + 0x08, uNode);
    }
  } else {
    tcW32(uParent + 0x0c, uNode);
    if (uParent == tcNdRight(uHeader)) {
      tcW32(uHeader + 0x0c, uNode);
    }
  }
  unsigned int uX = uNode;
  while (uX != tcR32(uHeader + 0x04) && tcR32(tcNdParent(uX)) == 0) {
    unsigned int uGrand = tcNdParent(tcNdParent(uX));
    if (tcNdParent(uX) == tcNdLeft(uGrand)) {
      unsigned int uUncle = tcNdRight(uGrand);
      if (uUncle != 0 && tcR32(uUncle) == 0) {
        tcW32(tcNdParent(uX) + 0x00, 1);
        tcW32(uUncle + 0x00, 1);
        tcW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == tcNdRight(tcNdParent(uX))) {
          uX = tcNdParent(uX);
          tcRbRotateLeft(uX, uHeader);
        }
        tcW32(tcNdParent(uX) + 0x00, 1);
        tcW32(uGrand + 0x00, 0);
        tcRbRotateRight(uGrand, uHeader);
      }
    } else {
      unsigned int uUncle = tcNdLeft(uGrand);
      if (uUncle != 0 && tcR32(uUncle) == 0) {
        tcW32(tcNdParent(uX) + 0x00, 1);
        tcW32(uUncle + 0x00, 1);
        tcW32(uGrand + 0x00, 0);
        uX = uGrand;
      } else {
        if (uX == tcNdLeft(tcNdParent(uX))) {
          uX = tcNdParent(uX);
          tcRbRotateRight(uX, uHeader);
        }
        tcW32(tcNdParent(uX) + 0x00, 1);
        tcW32(uGrand + 0x00, 0);
        tcRbRotateLeft(uGrand, uHeader);
      }
    }
  }
  tcW32(tcR32(uHeader + 0x04) + 0x00, 1);
}

// map<char,bool>::operator[]: 键在结点 +0x10 (1 字节), 值在 +0x11; 结点 0x14 字节.
// 键必须显式写 signed char: 原库签名是 map<char,...> 且原工具链的 char 有符号(键装载 ldrsb),
// 本 NDK 定义了 __CHAR_UNSIGNED__, 裸 char 已是无符号, 键 >= 0x80 时搜索方向会反过来.
unsigned int tcMapByteAt(TouchRbTree32 &t, signed char cKey)
{
  unsigned int uTree = tcAddr(&t);
  unsigned int uHeader = uTree + tcRbColor;
  unsigned int uParent = uHeader;
  unsigned int uCur = tcR32(uTree + tcRbRoot);
  bool bLeft = true;
  while (uCur != 0) {
    signed char cCurKey = tcR8S(uCur + 0x10);
    uParent = uCur;
    if (cKey < cCurKey) {
      bLeft = true;
      uCur = tcNdLeft(uCur);
    } else if (cCurKey < cKey) {
      bLeft = false;
      uCur = tcNdRight(uCur);
    } else {
      return uCur;
    }
  }
  unsigned int uNode = tcAddr(::operator new(0x14));
  tcW32(uNode + 0x00, 0);
  tcW32(uNode + 0x04, 0);
  tcW32(uNode + 0x08, 0);
  tcW32(uNode + 0x0c, 0);
  tcW8(uNode + 0x10, (unsigned char)cKey);
  tcW8(uNode + 0x11, 0);
  tcRbInsertRebalance(bLeft, uNode, uParent, uHeader);
  tcW32(uTree + tcRbCount, tcR32(uTree + tcRbCount) + 1);
  return uNode;
}

// map<int,X>::operator[] 的共同部分: 键在结点 +0x10 (4 字节), 值在 +0x14; 结点 0x18 字节.
// bIntValue 决定值槽按 4 字节 (int) 还是 1 字节 (bool) 初始化为 0; 命中已有键时不动值.
unsigned int tcMapIntAtNode(TouchRbTree32 &t, int nKey, bool bIntValue)
{
  unsigned int uTree = tcAddr(&t);
  unsigned int uHeader = uTree + tcRbColor;
  unsigned int uParent = uHeader;
  unsigned int uCur = tcR32(uTree + tcRbRoot);
  bool bLeft = true;
  while (uCur != 0) {
    int nCurKey = (int)tcR32(uCur + 0x10);
    uParent = uCur;
    if (nKey < nCurKey) {
      bLeft = true;
      uCur = tcNdLeft(uCur);
    } else if (nCurKey < nKey) {
      bLeft = false;
      uCur = tcNdRight(uCur);
    } else {
      return uCur;
    }
  }
  unsigned int uNode = tcAddr(::operator new(0x18));
  tcW32(uNode + 0x00, 0);
  tcW32(uNode + 0x04, 0);
  tcW32(uNode + 0x08, 0);
  tcW32(uNode + 0x0c, 0);
  tcW32(uNode + 0x10, (unsigned int)nKey);
  if (bIntValue) {
    tcW32(uNode + 0x14, 0);
  } else {
    tcW8(uNode + 0x14, 0);
  }
  tcRbInsertRebalance(bLeft, uNode, uParent, uHeader);
  tcW32(uTree + tcRbCount, tcR32(uTree + tcRbCount) + 1);
  return uNode;
}

// map<int,bool>::operator[] (按键表: 0x1d4 / 0x1ec / 0x204).
unsigned int tcMapIntAt(TouchRbTree32 &t, int nKey)
{
  return tcMapIntAtNode(t, nKey, false);
}

// map<char,int>::operator[] (帧号表 0x7c / 0x94): 键 1 字节在 +0x10, 值 4 字节在 +0x14, 结点 0x18.
// 原库实例是 std::map<char,int>(符号表 _ZNSt3mapIciSt4lessIcESaISt4pairIKciEEEixEOc), 键同样有符号.
unsigned int tcMapByteIntAt(TouchRbTree32 &t, signed char cKey)
{
  unsigned int uTree = tcAddr(&t);
  unsigned int uHeader = uTree + tcRbColor;
  unsigned int uParent = uHeader;
  unsigned int uCur = tcR32(uTree + tcRbRoot);
  bool bLeft = true;
  while (uCur != 0) {
    signed char cCurKey = tcR8S(uCur + 0x10);
    uParent = uCur;
    if (cKey < cCurKey) {
      bLeft = true;
      uCur = tcNdLeft(uCur);
    } else if (cCurKey < cKey) {
      bLeft = false;
      uCur = tcNdRight(uCur);
    } else {
      return uCur;
    }
  }
  unsigned int uNode = tcAddr(::operator new(0x18));
  tcW32(uNode + 0x00, 0);
  tcW32(uNode + 0x04, 0);
  tcW32(uNode + 0x08, 0);
  tcW32(uNode + 0x0c, 0);
  tcW8(uNode + 0x10, (unsigned char)cKey);
  tcW32(uNode + 0x14, 0);
  tcRbInsertRebalance(bLeft, uNode, uParent, uHeader);
  tcW32(uTree + tcRbCount, tcR32(uTree + tcRbCount) + 1);
  return uNode;
}

// map<int,int> 取键结点并把值清 0 (触发键表 0x1a4): 命中就清, 缺失就插 0.
unsigned int tcMapIntIntClearAt(TouchRbTree32 &t, int nKey)
{
  unsigned int uNode = tcMapIntAtNode(t, nKey, true);
  tcW32(uNode + 0x14, 0);
  return uNode;
}

// _Rb_tree::_M_erase: 先递归右子树, 再释放值与结点, 转左子树继续
void tcRbEraseSubtree(unsigned int uNode, void (*pfnValue)(unsigned int))
{
  while (uNode != 0) {
    tcRbEraseSubtree(tcNdRight(uNode), pfnValue);
    pfnValue(uNode);
    unsigned int uNext = tcNdLeft(uNode);
    ::operator delete(tcPtr(uNode));
    uNode = uNext;
  }
}

void tcRbValueNothing(unsigned int) {}

// 中序后继 (_Rb_tree_increment, 原库 0x0185ead8).
unsigned int tcRbNext(unsigned int uNode)
{
  if (tcNdRight(uNode) != 0) {
    unsigned int uWalk = tcNdRight(uNode);
    while (tcNdLeft(uWalk) != 0) {
      uWalk = tcNdLeft(uWalk);
    }
    return uWalk;
  }
  unsigned int uParent = tcNdParent(uNode);
  while (uNode == tcNdRight(uParent)) {
    uNode = uParent;
    uParent = tcNdParent(uParent);
  }
  if (tcNdRight(uNode) != uParent) {
    uNode = uParent;
  }
  return uNode;
}

// 最左 / 最右 (_Rb_tree_node_base::_S_minimum / _S_maximum).
unsigned int tcRbMin(unsigned int uNode)
{
  while (tcNdLeft(uNode) != 0) {
    uNode = tcNdLeft(uNode);
  }
  return uNode;
}

unsigned int tcRbMax(unsigned int uNode)
{
  while (tcNdRight(uNode) != 0) {
    uNode = tcNdRight(uNode);
  }
  return uNode;
}

unsigned int tcRbColorOf(unsigned int uNode) { return tcR32(uNode + 0x00); }

// _Rb_tree_rebalance_for_erase (原库 0x0185eda4): 把结点 uZ 摘下并做红黑修正,
// 返回真正从树上摘走的结点(值已被后继换位); 头结点的根/最左/最右同步更新.
unsigned int tcRbEraseRebalance(unsigned int uZ, unsigned int uHeader)
{
  unsigned int uRoot = uHeader + 0x04;
  unsigned int uLeftmost = uHeader + 0x08;
  unsigned int uRightmost = uHeader + 0x0c;
  unsigned int uY = uZ;
  unsigned int uX = 0;
  unsigned int uXParent = 0;

  if (tcNdLeft(uY) == 0) {
    uX = tcNdRight(uY);
  } else if (tcNdRight(uY) == 0) {
    uX = tcNdLeft(uY);
  } else {
    uY = tcNdRight(uY);
    while (tcNdLeft(uY) != 0) {
      uY = tcNdLeft(uY);
    }
    uX = tcNdRight(uY);
  }
  if (uY != uZ) {
    // 用后继 uY 顶替 uZ 的位置
    tcW32(tcNdLeft(uZ) + 0x04, uY);
    tcW32(uY + 0x08, tcNdLeft(uZ));
    if (uY != tcNdRight(uZ)) {
      uXParent = tcNdParent(uY);
      if (uX != 0) {
        tcW32(uX + 0x04, tcNdParent(uY));
      }
      tcW32(tcNdParent(uY) + 0x08, uX);
      tcW32(uY + 0x0c, tcNdRight(uZ));
      tcW32(tcNdRight(uZ) + 0x04, uY);
    } else {
      uXParent = uY;
    }
    if (tcR32(uRoot) == uZ) {
      tcW32(uRoot, uY);
    } else if (tcNdLeft(tcNdParent(uZ)) == uZ) {
      tcW32(tcNdParent(uZ) + 0x08, uY);
    } else {
      tcW32(tcNdParent(uZ) + 0x0c, uY);
    }
    tcW32(uY + 0x04, tcNdParent(uZ));
    unsigned int uColor = tcR32(uY + 0x00);
    tcW32(uY + 0x00, tcR32(uZ + 0x00));
    tcW32(uZ + 0x00, uColor);
    uY = uZ;
  } else {
    uXParent = tcNdParent(uY);
    if (uX != 0) {
      tcW32(uX + 0x04, tcNdParent(uY));
    }
    if (tcR32(uRoot) == uZ) {
      tcW32(uRoot, uX);
    } else if (tcNdLeft(tcNdParent(uZ)) == uZ) {
      tcW32(tcNdParent(uZ) + 0x08, uX);
    } else {
      tcW32(tcNdParent(uZ) + 0x0c, uX);
    }
    if (tcR32(uLeftmost) == uZ) {
      tcW32(uLeftmost, tcNdRight(uZ) == 0 ? tcNdParent(uZ) : tcRbMin(uX));
    }
    if (tcR32(uRightmost) == uZ) {
      tcW32(uRightmost, tcNdLeft(uZ) == 0 ? tcNdParent(uZ) : tcRbMax(uX));
    }
  }
  if (tcRbColorOf(uY) != 0) {
    // 被摘结点是黑色: 从 uX 一侧上溯做红黑修正
    while (uX != tcR32(uRoot) && (uX == 0 || tcRbColorOf(uX) == 1)) {
      if (uX == tcNdLeft(uXParent)) {
        unsigned int uW = tcNdRight(uXParent);
        if (tcRbColorOf(uW) == 0) {
          tcW32(uW + 0x00, 1);
          tcW32(uXParent + 0x00, 0);
          tcRbRotateLeft(uXParent, uHeader);
          uW = tcNdRight(uXParent);
        }
        if ((tcNdLeft(uW) == 0 || tcRbColorOf(tcNdLeft(uW)) == 1) &&
            (tcNdRight(uW) == 0 || tcRbColorOf(tcNdRight(uW)) == 1)) {
          tcW32(uW + 0x00, 0);
          uX = uXParent;
          uXParent = tcNdParent(uXParent);
        } else {
          if (tcNdRight(uW) == 0 || tcRbColorOf(tcNdRight(uW)) == 1) {
            tcW32(tcNdLeft(uW) + 0x00, 1);
            tcW32(uW + 0x00, 0);
            tcRbRotateRight(uW, uHeader);
            uW = tcNdRight(uXParent);
          }
          tcW32(uW + 0x00, tcRbColorOf(uXParent));
          tcW32(uXParent + 0x00, 1);
          if (tcNdRight(uW) != 0) {
            tcW32(tcNdRight(uW) + 0x00, 1);
          }
          tcRbRotateLeft(uXParent, uHeader);
          break;
        }
      } else {
        unsigned int uW = tcNdLeft(uXParent);
        if (tcRbColorOf(uW) == 0) {
          tcW32(uW + 0x00, 1);
          tcW32(uXParent + 0x00, 0);
          tcRbRotateRight(uXParent, uHeader);
          uW = tcNdLeft(uXParent);
        }
        if ((tcNdRight(uW) == 0 || tcRbColorOf(tcNdRight(uW)) == 1) &&
            (tcNdLeft(uW) == 0 || tcRbColorOf(tcNdLeft(uW)) == 1)) {
          tcW32(uW + 0x00, 0);
          uX = uXParent;
          uXParent = tcNdParent(uXParent);
        } else {
          if (tcNdLeft(uW) == 0 || tcRbColorOf(tcNdLeft(uW)) == 1) {
            tcW32(tcNdRight(uW) + 0x00, 1);
            tcW32(uW + 0x00, 0);
            tcRbRotateLeft(uW, uHeader);
            uW = tcNdLeft(uXParent);
          }
          tcW32(uW + 0x00, tcRbColorOf(uXParent));
          tcW32(uXParent + 0x00, 1);
          if (tcNdLeft(uW) != 0) {
            tcW32(tcNdLeft(uW) + 0x00, 1);
          }
          tcRbRotateRight(uXParent, uHeader);
          break;
        }
      }
    }
    if (uX != 0) {
      tcW32(uX + 0x00, 1);
    }
  }
  return uY;
}

// map<int,X>::find: 命中返回结点, 未命中返回 0 (原库返回迭代器, 未命中即头结点).
unsigned int tcMapIntFind(TouchRbTree32 &t, int nKey)
{
  unsigned int uCur = tcR32(tcAddr(&t) + tcRbRoot);
  while (uCur != 0) {
    int nCurKey = (int)tcR32(uCur + 0x10);
    if (nKey < nCurKey) {
      uCur = tcNdLeft(uCur);
    } else if (nCurKey < nKey) {
      uCur = tcNdRight(uCur);
    } else {
      return uCur;
    }
  }
  return 0;
}

// map<int,X>::erase(键): 命中则摘结点、释放结点、计数减一.
void tcMapIntErase(TouchRbTree32 &t, int nKey)
{
  unsigned int uNode = tcMapIntFind(t, nKey);
  if (uNode == 0) {
    return;
  }
  unsigned int uTree = tcAddr(&t);
  unsigned int uGone = tcRbEraseRebalance(uNode, uTree + tcRbColor);
  ::operator delete(tcPtr(uGone));
  tcW32(uTree + tcRbCount, tcR32(uTree + tcRbCount) - 1);
}

// 载具按钮图标: StretchRect(x, y, w, h, 颜色, elem[1..4], uv, alpha).
void tcDrawIcon(Ogre::UIRenderer *pRenderer, int nElem, float fX, float fY, float fW, float fH,
                uint32_t uColor, int nUv, float fAlpha)
{
  pRenderer->StretchRect(fX, fY, fW, fH, (unsigned long)uColor,
                         *(int32_t *)((uintptr_t)nElem + 4), *(int32_t *)((uintptr_t)nElem + 8),
                         *(int32_t *)((uintptr_t)nElem + 0x0c), *(int32_t *)((uintptr_t)nElem + 0x10),
                         (Ogre::UiUvType)nUv, fAlpha);
}

// 构造期空树: 颜色与根清 0, 最左/最右指向头结点(树 + 0x04), 计数清 0.
// 树 + 0x00 原库不写(空基类填充), 这里同样不碰.
void tcRbInit(TouchRbTree32 &t)
{
  unsigned int uTree = tcAddr(&t);
  tcW32(uTree + tcRbColor, 0);
  tcW32(uTree + tcRbRoot, 0);
  tcW32(uTree + tcRbLeft, uTree + tcRbColor);
  tcW32(uTree + tcRbRight, uTree + tcRbColor);
  tcW32(uTree + tcRbCount, 0);
}

// clear(): _M_erase(root) 之后复位根/左右/计数 (颜色不动)
void tcRbClear(TouchRbTree32 &t, void (*pfnValue)(unsigned int))
{
  unsigned int uTree = tcAddr(&t);
  tcRbEraseSubtree(tcR32(uTree + tcRbRoot), pfnValue);
  tcW32(uTree + tcRbRoot, 0);
  tcW32(uTree + tcRbLeft, uTree + tcRbColor);
  tcW32(uTree + tcRbRight, uTree + tcRbColor);
  tcW32(uTree + tcRbCount, 0);
}

}  // namespace


// ---- 翻译依赖: 未解析的跨类符号退化为变参桩/零槽, 语义为空 ----
static int stub_TouchControl_ActorVehicleAssemble_GetPartOverheatPercent(...) { return 0; }
static int stub_TouchControl_ActorVehicleAssemble_checkifOverheatPartCanWork(...) { return 0; }
static int stub_TouchControl_ActorVehicleAssemble_getEngineNum(...) { return 0; }
static int stub_TouchControl_ActorVehicleAssemble_getRiddenBindSeatPos(...) { return 0; }
static int stub_TouchControl_ActorVehicleAssemble_getSteeringSwitch(...) { return 0; }
static int stub_TouchControl_PlayerControlStub_getDigProgress(...) { return 0; }
static int stub_TouchControl_PlayerControlStub_getDigBlockID(...) { return 0; }
static int stub_TouchControl_ClientPlayerStub_getCurToolID(...) { return 0; }
static int stub_TouchControl_DefManagerStub_getBlockDef(...) { return 0; }
static int stub_TouchControl_DefManagerStub_getToolDef(...) { return 0; }
static int stub_TouchControl_DefManagerStub_getMineToolIcon(...) { return 0; }
static int stub_TouchControl_HomeLandMgrStub_IsHomeLandWorld(...) { return 0; }
static int stub_TouchControl_HomeLandMgrStub_isRightTool(...) { return 0; }

static int stub_TouchControl_ClientAccountMgr_getCurGuideLevel(...) { return 0; }
static int stub_TouchControl_ClientAccountMgr_getCurGuideStep(...) { return 0; }
static int stub_TouchControl_ClientActor_getPosition(...) { return 0; }
static int stub_TouchControl_ClientActor_isVehicleController(...) { return 0; }
static int stub_TouchControl_ClientManager_frameCount(...) { return 0; }
static int stub_TouchControl_ClientManager_getGameData(...) { return 0; }
static int stub_TouchControl_ClientManager_getItemIcon(...) { return 0; }
static int stub_TouchControl_ClientPlayer_getOWID(...) { return 0; }
static int stub_TouchControl_ClientPlayer_checkNewbieWorldProgress(...) { return 0; }
static int stub_TouchControl_ClientPlayer_isFlying(...) { return 0; }
static int stub_TouchControl_ClientPlayer_triggerInputEvent(...) { return 0; }
static int stub_TouchControl_GunLogical_getGunDef(...) { return 0; }
static int stub_TouchControl_GunLogical_getGunSpread(...) { return 0; }
static int stub_TouchControl_GunLogical_getZoom(...) { return 0; }
static int stub_TouchControl_GunLogical_resetRecoil(...) { return 0; }
static int stub_TouchControl_Ogre__InputManager_getTouchObjPos(...) { return 0; }
static int stub_TouchControl_Ogre__Root_getScreenDpi(...) { return 0; }
static int stub_TouchControl_PlayerControl_getMountType(...) { return 0; }
static int stub_TouchControl_RecordPkgManager_getInstance(...) { return 0; }
static int stub_TouchControl_RecordPkgManager_isRecordPlaying(...) { return 0; }
static int stub_TouchControl_SnapshotForGame_isSnapshotFinished(...) { return 0; }
static int stub_TouchControl_VirtualInput_VirtualInput(...) { return 0; }
static int stub_TouchControl_World_pickAll(...) { return 0; }
static int stub_TouchControl_free_CONCAT31(...) { return 0; }
static int stub_TouchControl_free_CalMovePointInRange(...) { return 0; }
static int stub_TouchControl_free_CheckFlyArea(...) { return 0; }
static int stub_TouchControl_free_GetScreenHeight(...) { return 0; }
static int stub_TouchControl_free_GetScreenUIScale(...) { return 0; }
static int stub_TouchControl_free_GetScreenWidth(...) { return 0; }
static int stub_TouchControl_free_IsInDeveloperBtn(...) { return 0; }
static int stub_TouchControl_free_IsInJumpCircle(...) { return 0; }
static int stub_TouchControl_free_IsInPassOrCatchBallCirle(...) { return 0; }
static int stub_TouchControl_free_IsInUseCircle(...) { return 0; }
static int stub_TouchControl_func_0x00642448(...) { return 0; }
static int stub_TouchControl_func_0x00642544(...) { return 0; }
static int stub_TouchControl_func_0x00642688(...) { return 0; }
static int stub_TouchControl_func_0x006a8e18(...) { return 0; }
static int stub_TouchControl_func_0x006a8e38(...) { return 0; }
static int stub_TouchControl_func_0x006a8f8c(...) { return 0; }
static int stub_TouchControl_func_0x006fc7e4(...) { return 0; }
static int stub_TouchControl_func_0x006fcee8(...) { return 0; }
static int stub_TouchControl_func_0x00a3da7c(...) { return 0; }
static int stub_TouchControl_func_0x00a3da9c(...) { return 0; }
static int stub_TouchControl_func_0x00a3f60c(...) { return 0; }
static int stub_TouchControl_func_0x00a3f6c0(...) { return 0; }
static int stub_TouchControl_func_0x00a3fa08(...) { return 0; }
static int stub_TouchControl_func_0x00a40120(...) { return 0; }
static int stub_TouchControl_func_0x00a4c368(...) { return 0; }
static int stub_TouchControl_func_0x00a4c458(...) { return 0; }
static int stub_TouchControl_func_0x00a4c478(...) { return 0; }
static int stub_TouchControl_func_0x00a4c5dc(...) { return 0; }
static int stub_TouchControl_func_0x00a4d12e(...) { return 0; }
static int stub_TouchControl_func_0x00a4d14c(...) { return 0; }
static int stub_TouchControl_func_0x00a4db18(...) { return 0; }
static int stub_TouchControl_func_0x00a4e050(...) { return 0; }
static int stub_TouchControl_func_0x00a4e5fa(...) { return 0; }
static int stub_TouchControl_func_0x00a4e6b8(...) { return 0; }
static int stub_TouchControl_func_0x00a4e7f8(...) { return 0; }
static int stub_TouchControl_func_0x00a4e9b2(...) { return 0; }
static int stub_TouchControl_func_0x00a4ea2a(...) { return 0; }
static int stub_TouchControl_func_0x00a4eb9c(...) { return 0; }
static int stub_TouchControl_func_0x00a4ec14(...) { return 0; }
static int stub_TouchControl_func_0x00a4ec96(...) { return 0; }
static int stub_TouchControl_func_0x00a4ecd2(...) { return 0; }
static int stub_TouchControl_func_0x00a4ed04(...) { return 0; }
static int stub_TouchControl_func_0x00a4ef62(...) { return 0; }
static int stub_TouchControl_func_0x00a4ef6a(...) { return 0; }
static int stub_TouchControl_func_0x00a4efd6(...) { return 0; }
static int stub_TouchControl_func_0x00a4f058(...) { return 0; }
static int stub_TouchControl_func_0x00a4f076(...) { return 0; }
static int stub_TouchControl_func_0x00a4f094(...) { return 0; }
static int stub_TouchControl_func_0x00a4f132(...) { return 0; }
static int stub_TouchControl_func_0x00a4f2e6(...) { return 0; }
static int stub_TouchControl_func_0x00a4fc64(...) { return 0; }
static int stub_TouchControl_func_0x00a4fd08(...) { return 0; }
static int stub_TouchControl_func_0x00a507bc(...) { return 0; }
static int stub_TouchControl_func_0x00a5166c(...) { return 0; }
static int stub_TouchControl_func_0x00a51c54(...) { return 0; }
static int stub_TouchControl_func_0x00a51d86(...) { return 0; }
static int stub_TouchControl_func_0x00a51ec0(...) { return 0; }
static int stub_TouchControl_func_0x00a51f24(...) { return 0; }
static int stub_TouchControl_func_0x00a527d8(...) { return 0; }
static int stub_TouchControl_func_0x00a52890(...) { return 0; }
static int stub_TouchControl_func_0x00a528ec(...) { return 0; }
static int stub_TouchControl_func_0x00a5291e(...) { return 0; }
static int stub_TouchControl_func_0x00a52952(...) { return 0; }
static int stub_TouchControl_func_0x00a529d2(...) { return 0; }
static int stub_TouchControl_func_0x00a529e0(...) { return 0; }
static int stub_TouchControl_func_0x00a52bf4(...) { return 0; }
static int stub_TouchControl_func_0x00a52c80(...) { return 0; }
static int stub_TouchControl_func_0x00a52d78(...) { return 0; }
static int stub_TouchControl_func_0x00a52ea6(...) { return 0; }
static int stub_TouchControl_func_0x00a52fb6(...) { return 0; }
static int stub_TouchControl_func_0x00a530d8(...) { return 0; }
static int stub_TouchControl_func_0x00a53a8e(...) { return 0; }
static int stub_TouchControl_func_0x00a53a9c(...) { return 0; }
static int stub_TouchControl_func_0x0185ead8(...) { return 0; }
static int stub_TouchControl_func_0x0185ebb0(...) { return 0; }
static int stub_TouchControl_func_0x0185ec2c(...) { return 0; }
static int stub_TouchControl_func_0x0185eda4(...) { return 0; }
static int stub_TouchControl_func_0x018722e4(...) { return 0; }

TouchControl::TouchControl()
{
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint32_t *)((char *)this + 0xc) = 0;
  *(uint32_t *)((char *)this + 0x10) = 0;
  *(uint32_t *)((char *)this + 0x14) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x66) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint32_t *)((char *)this + 0x78) = 0;
  *(uint32_t *)((char *)this + 0x80) = 0;
  *(uint32_t *)((char *)this + 0x84) = 0;
  *(uint32_t *)((char *)this + 0x88) = 0;
  *(uint32_t *)((char *)this + 0x8c) = 0;
  *(uint32_t *)((char *)this + 0x90) = 0;
  *(uint32_t *)((char *)this + 0x98) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa0) = 0;
  *(uint32_t *)((char *)this + 0xa4) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint8_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint8_t *)((char *)this + 0xbc) = 0;
  *(uint8_t *)((char *)this + 0xbd) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint8_t *)((char *)this + 0xcc) = 0;
  *(uint32_t *)((char *)this + 0xd0) = 0;
  *(uint8_t *)((char *)this + 0xd4) = 0;
  *(uint8_t *)((char *)this + 0xd7) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
  *(uint32_t *)((char *)this + 0xe4) = 0;
  *(uint32_t *)((char *)this + 0xe8) = 0;
  *(uint32_t *)((char *)this + 0xec) = 0;
  *(uint32_t *)((char *)this + 0xf0) = 0;
  *(uint32_t *)((char *)this + 0xf4) = 0;
  *(uint32_t *)((char *)this + 0xf8) = 0;
  *(uint32_t *)((char *)this + 0xfc) = 0;
  *(uint32_t *)((char *)this + 0x100) = 0;
  *(uint32_t *)((char *)this + 0x104) = 0;
  *(uint32_t *)((char *)this + 0x108) = 0;
  *(uint32_t *)((char *)this + 0x10c) = 0;
  *(uint32_t *)((char *)this + 0x110) = 0;
  *(uint32_t *)((char *)this + 0x114) = 0;
  *(uint32_t *)((char *)this + 0x118) = 0;
  *(uint32_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
  *(uint32_t *)((char *)this + 0x12c) = 0;
  *(uint32_t *)((char *)this + 0x138) = 0;
  *(uint32_t *)((char *)this + 0x144) = 0;
  *(uint32_t *)((char *)this + 0x148) = 0;
  *(uint32_t *)((char *)this + 0x14c) = 0;
  *(uint32_t *)((char *)this + 0x150) = 0;
  *(uint32_t *)((char *)this + 0x15c) = 0;
  *(uint32_t *)((char *)this + 0x160) = 0;
  *(uint32_t *)((char *)this + 0x16c) = 0;
  *(uint32_t *)((char *)this + 0x170) = 0;
  *(uint32_t *)((char *)this + 0x174) = 0;
  *(uint32_t *)((char *)this + 0x178) = 0;
  *(uint32_t *)((char *)this + 0x17c) = 0;
  *(uint32_t *)((char *)this + 0x180) = 0;
  *(uint32_t *)((char *)this + 0x184) = 0;
  *(uint8_t *)((char *)this + 0x188) = 0;
  *(uint8_t *)((char *)this + 0x189) = 0;
  *(uint8_t *)((char *)this + 0x18a) = 0;
  *(uint8_t *)((char *)this + 0x18b) = 0;
  *(uint8_t *)((char *)this + 0x18c) = 0;
  *(uint8_t *)((char *)this + 0x18d) = 0;
  *(uint8_t *)((char *)this + 0x18e) = 0;
  *(uint32_t *)((char *)this + 0x190) = 0;
  *(uint32_t *)((char *)this + 0x194) = 0;
  *(uint8_t *)((char *)this + 0x199) = 0;
  *(uint8_t *)((char *)this + 0x19a) = 0;
  *(uint8_t *)((char *)this + 0x19b) = 0;
  *(uint32_t *)((char *)this + 0x19c) = 0;
  *(uint32_t *)((char *)this + 0x1a0) = 0;
  *(uint32_t *)((char *)this + 0x1a8) = 0;
  *(uint32_t *)((char *)this + 0x1ac) = 0;
  *(uint32_t *)((char *)this + 0x1b0) = 0;
  *(uint32_t *)((char *)this + 0x1b4) = 0;
  *(uint32_t *)((char *)this + 0x1b8) = 0;
  *(uint32_t *)((char *)this + 0x1bc) = 0;
  *(uint8_t *)((char *)this + 0x1c0) = 0;
  *(uint32_t *)((char *)this + 0x1c4) = 0;
  *(uint32_t *)((char *)this + 0x1c8) = 0;
  *(uint32_t *)((char *)this + 0x1cc) = 0;
  *(uint32_t *)((char *)this + 0x1d0) = 0;
  *(uint32_t *)((char *)this + 0x220) = 0;
  *(uint32_t *)((char *)this + 0x224) = 0;
  *(uint32_t *)((char *)this + 0x228) = 0;
  *(uint32_t *)((char *)this + 0x22c) = 0;
  *(uint32_t *)((char *)this + 0x230) = 0;
  *(uint32_t *)((char *)this + 0x238) = 0;
  *(uint32_t *)((char *)this + 0x23c) = 0;
  *(uint32_t *)((char *)this + 0x240) = 0;
  *(uint32_t *)((char *)this + 0x244) = 0;
  *(uint32_t *)((char *)this + 0x248) = 0;
  *(uint32_t *)((char *)this + 0x250) = 0;
  *(uint32_t *)((char *)this + 0x254) = 0;
  *(uint32_t *)((char *)this + 0x258) = 0;
  *(uint32_t *)((char *)this + 0x25c) = 0;
  *(uint32_t *)((char *)this + 0x260) = 0;
  *(uint32_t *)((char *)this + 0x264) = 0;
  *(uint32_t *)((char *)this + 0x268) = 0;
  *(uint32_t *)((char *)this + 0x26c) = 0;
  *(uint32_t *)((char *)this + 0x270) = 0;
  *(uint32_t *)((char *)this + 0x274) = 0;
  *(uint32_t *)((char *)this + 0x278) = 0;
  *(uint32_t *)((char *)this + 0x27c) = 0;
  *(uint32_t *)((char *)this + 0x280) = 0;
  *(uint32_t *)((char *)this + 0x284) = 0;
  *(uint32_t *)((char *)this + 0x288) = 0;
  *(uint32_t *)((char *)this + 0x28c) = 0;
  *(uint32_t *)((char *)this + 0x290) = 0;
  *(uint32_t *)((char *)this + 0x294) = 0;
  *(uint32_t *)((char *)this + 0x298) = 0;
  *(uint32_t *)((char *)this + 0x29c) = 0;
  *(uint32_t *)((char *)this + 0x2a0) = 0;
  *(uint32_t *)((char *)this + 0x2a4) = 0;
  *(uint32_t *)((char *)this + 0x2a8) = 0;
  *(uint32_t *)((char *)this + 0x2ac) = 0;
  *(uint32_t *)((char *)this + 0x2b0) = 0;
  *(uint32_t *)((char *)this + 0x2b4) = 0;
  *(uint32_t *)((char *)this + 0x2b8) = 0;
  *(uint32_t *)((char *)this + 0x2bc) = 0;
  *(uint32_t *)((char *)this + 0x2c0) = 0;
  *(uint32_t *)((char *)this + 0x2c4) = 0;
  *(uint8_t *)((char *)this + 0x2c8) = 0;
  *(uint32_t *)((char *)this + 0x2cc) = 0;
  *(uint32_t *)((char *)this + 0x2d0) = 0;
  *(uint32_t *)((char *)this + 0x2d4) = 0;
  *(uint32_t *)((char *)this + 0x2d8) = 0;
  *(uint32_t *)((char *)this + 0x2dc) = 0;
  *(uint8_t *)((char *)this + 0x2e0) = 0;
  *(uint32_t *)((char *)this + 0x2e4) = 0;
  *(uint8_t *)((char *)this + 0x2e8) = 0;
  *(uint8_t *)((char *)this + 0x2e9) = 0;
  *(uint32_t *)((char *)this + 0x2ec) = 0;
  *(uint32_t *)((char *)this + 0x2f0) = 0;
  *(uint32_t *)((char *)this + 0x2f4) = 0;
  *(uint32_t *)((char *)this + 0x2fc) = 0;
  *(uint32_t *)((char *)this + 0x300) = 0;
  *(uint32_t *)((char *)this + 0x304) = 0;
  *(uint32_t *)((char *)this + 0x308) = 0;
  *(uint32_t *)((char *)this + 0x30c) = 0;
  *(uint32_t *)((char *)this + 0x320) = 0;
  *(uint32_t *)((char *)this + 0x324) = 0;
  *(uint32_t *)((char *)this + 0x328) = 0;
  *(uint32_t *)((char *)this + 0x32c) = 0;
  *(uint32_t *)((char *)this + 0x330) = 0;
  *(uint32_t *)((char *)this + 0x334) = 0;
  *(uint32_t *)((char *)this + 0x338) = 0;
  *(uint32_t *)((char *)this + 0x33c) = 0;
  *(uint32_t *)((char *)this + 0x340) = 0;
  *(uint32_t *)((char *)this + 0x344) = 0;
  *(uint32_t *)((char *)this + 0x348) = 0;
  *(uint32_t *)((char *)this + 0x34c) = 0;
  *(uint32_t *)((char *)this + 0x350) = 0;
  *(uint32_t *)((char *)this + 0x354) = 0;
  *(uint32_t *)((char *)this + 0x358) = 0;
  *(uint32_t *)((char *)this + 0x360) = 0;
  *(uint32_t *)((char *)this + 0x364) = 0;
  *(uint32_t *)((char *)this + 0x3bc) = 0;
  *(uint32_t *)((char *)this + 0x3c0) = 0;
  *(uint32_t *)((char *)this + 0x3cc) = 0;
  *(uint32_t *)((char *)this + 0x3d4) = 0;
}

// ---- 构造 @ 00a4fdb0  (_ZN11TouchControlC2EPN4Ogre10UIRendererEP13PlayerControl)
// 12 棵容器树在构造期就地成空树: 0x04 / 0x1c / 0x34 / 0x4c / 0x64 / 0x7c / 0x94 (连续 7 棵),
// 0x1a4 (触发键表), 0x1d4 / 0x1ec / 0x204 (按键表), 0x21c / 0x234 (帧计数值表).
// 原库把虚表指针写进 +0x00, 重建侧由编译器写, 这里不重复.
TouchControl::TouchControl(Ogre::UIRenderer *pRenderer, PlayerControl *pPlayer)
{
  tcRbInit(tcTree(this, 0x04));
  tcRbInit(tcTree(this, 0x1c));
  tcRbInit(tcTree(this, 0x34));
  tcRbInit(tcTree(this, 0x4c));
  tcRbInit(tcTree(this, 0x64));
  tcRbInit(tcTree(this, 0x7c));
  tcRbInit(tcTree(this, 0x94));
  tcRbInit(tcTree(this, 0x1a4));
  tcRbInit(tcTree(this, 0x1d4));
  tcRbInit(tcTree(this, 0x1ec));
  tcRbInit(tcTree(this, 0x204));
  tcRbInit(tcTree(this, 0x21c));
  tcRbInit(tcTree(this, 0x234));
  // Ogre::Singleton<TouchControl>::ms_Singleton = this
  g_ram_01a4fdc8 = (int *)(void *)this;
  __m<uint32_t>(&this->f00ac_u32) = 0;
  __m<uint32_t>(&this->f00b0_u32) = 0;
  __m<uint32_t>(&this->f00d8_ptr) = (uint32_t)tcAddr(pRenderer);
  __m<uint32_t>(&this->f00dc_ptr) = (uint32_t)tcAddr(pPlayer);
  __m<uint32_t>(&this->f0144_u32) = 0;
  __m<uint32_t>(&this->f0174_u32) = 0;
  __m<uint8_t>(&this->f018a_u8) = 0;
  __m<uint8_t>(&this->f018e_u8) = 0;
  __m<uint32_t>(&this->f0268_u32) = 0;
  __m<uint32_t>(&this->f02d8_u32) = 0;
  __m<uint32_t>(&this->f02dc_u32) = 0;
  __m<uint8_t>(&this->f02e8_u8) = 1;
  __m<uint8_t>(&this->f02e9_u8) = 0;
  __m<uint32_t>(&this->f02ec_u32) = 0;
  __m<uint32_t>(&this->f02f0_u32) = 0;
  __m<uint32_t>(&this->f02f4_u32) = 0;
  __m<uint32_t>(&this->f02fc_u32) = 0;
  __m<uint32_t>(&this->f0300_u32) = 0;
  __m<uint32_t>(&this->f0304_u32) = 0;
  __m<uint32_t>(&this->f0308_u32) = 0;
  __m<uint32_t>(&this->f030c_u32) = 0;
  __m<uint32_t>(&this->f0320_u32) = 0;
  __m<uint32_t>(&this->f0324_u32) = 0;
  __m<uint32_t>(&this->f0328_u32) = 0;
  __m<uint32_t>(&this->f032c_u32) = 0;
  __m<uint32_t>(&this->f0330_u32) = 0;
  __m<uint32_t>(&this->f0334_u32) = 0;
  __m<uint32_t>(&this->f0338_u32) = 0;
  __m<uint32_t>(&this->f033c_u32) = 0;
  __m<uint32_t>(&this->f0340_u32) = 0;
  __m<uint32_t>(&this->f0344_u32) = 0;
  __m<uint32_t>(&this->f0348_u32) = 0;
  __m<uint32_t>(&this->f034c_u32) = 0;
  __m<uint32_t>(&this->f0350_u32) = 0;
  __m<uint32_t>(&this->f0354_u32) = 0;
  __m<uint32_t>(&this->f0358_u32) = 0;
  __m<uint32_t>(&this->f0360_u32) = 0;
  __m<uint32_t>(&this->f0364_u32) = 0;
  // 触摸序号 / 按键槽初值 -1 (无输入).
  __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0114_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0124_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0148_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0150_u32) = 0xffffffff;
  __m<uint32_t>(&this->f015c_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0128_u32) = 0xffffffff;
  __m<uint32_t>(&this->f012c_u32) = 0;
  __m<uint32_t>(&this->f0160_u32) = 0xffffffff;
  __m<uint32_t>(&this->f016c_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0170_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0138_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0180_u32) = 1;
  __m<uint32_t>(&this->f0184_u32) = (uint32_t)iRam00a501a0;  // 3.0f
  __m<uint8_t>(&this->f0188_u8) = 0;
  __m<uint8_t>(&this->f0189_u8) = 0;
  __m<uint8_t>(&this->f018b_u8) = 1;
  __m<uint8_t>(&this->f018c_u8) = 0;
  __m<uint8_t>(&this->f018d_u8) = 1;
  __m<uint32_t>(&this->f0190_u32) = 0;
  __m<uint32_t>(&this->f0194_u32) = 0;
  __fldb(tcSelf(this), 0x198) = 0;
  __m<uint8_t>(&this->f0199_u8) = 0;
  __m<uint8_t>(&this->f019a_u8) = 0;
  __m<uint8_t>(&this->f019b_u8) = 0;
  __m<uint32_t>(&this->f019c_u32) = 0xffffffff;
  __m<uint32_t>(&this->f01bc_u32) = (uint32_t)iRam00a501a4;  // -1.0f
  __m<uint8_t>(&this->f01c0_u8) = 0;
  __m<uint32_t>(&this->f01c4_u32) = 0;
  __m<uint32_t>(&this->f0118_u32) = 0;
  __m<uint32_t>(&this->f014c_u32) = 0;
  // UI scale 与 9 张纹理 (UIRenderer::CreateTexture, 槽 19).
  __m<uint32_t>(&this->f01c8_u32) = (uint32_t)stub_TouchControl_free_GetScreenUIScale();
  int *pTex0 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/ui.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00e0_u32) = (uint32_t)tcAddr(pTex0);
  int *pTex1 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/ui2.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00e4_u32) = (uint32_t)tcAddr(pTex1);
  int *pTex2 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/effect/ui_button_2.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00e8_u32) = (uint32_t)tcAddr(pTex2);
  int *pTex3 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/ui4.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00ec_u32) = (uint32_t)tcAddr(pTex3);
  int *pTex4 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/texture0/operate.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00f0_u32) = (uint32_t)tcAddr(pTex4);
  int *pTex5 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/texture2/vehicle.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00f4_u32) = (uint32_t)tcAddr(pTex5);
  int *pTex6 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/texture0/ingame.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00f8_u32) = (uint32_t)tcAddr(pTex6);
  int *pTex7 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/mobile/texture0/bigtex/img_sighting_telescope.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f00fc_u32) = (uint32_t)tcAddr(pTex7);
  int *pTex8 = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/cursor/czjm_colorable.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f02c4_u32) = (uint32_t)tcAddr(pTex8);
  // 屏幕尺寸来自 Root 单例: 0x1cc = 宽 + 高 * -2, 0x1d0 = 高.
  int *pRootSlot = g_ram_01a50176;
  int nRoot = *pRootSlot;
  __m<uint32_t>(&this->f01cc_u32) = (uint32_t)(*(int32_t *)((uintptr_t)nRoot + 0x5c) + *(int32_t *)((uintptr_t)nRoot + 100) * -2);
  __m<uint32_t>(&this->f01d0_u32) = *(uint32_t *)((uintptr_t)nRoot + 0x60);
  // 按键表预置 (值一律 false): 0x1d4 五键, 0x1ec 五键, 0x204 七键.
  tcMapIntAt(tcTree(this, 0x1d4), 0);
  tcMapIntAt(tcTree(this, 0x1d4), 1);
  tcMapIntAt(tcTree(this, 0x1d4), 3);
  tcMapIntAt(tcTree(this, 0x1d4), 4);
  tcMapIntAt(tcTree(this, 0x1d4), 0x0e);
  tcMapIntAt(tcTree(this, 0x1ec), 2);
  tcMapIntAt(tcTree(this, 0x1ec), 5);
  tcMapIntAt(tcTree(this, 0x1ec), 1);
  tcMapIntAt(tcTree(this, 0x1ec), 0);
  tcMapIntAt(tcTree(this, 0x1ec), 0x0e);
  tcMapIntAt(tcTree(this, 0x204), 2);
  tcMapIntAt(tcTree(this, 0x204), 5);
  tcMapIntAt(tcTree(this, 0x204), 1);
  tcMapIntAt(tcTree(this, 0x204), 0);
  tcMapIntAt(tcTree(this, 0x204), 0x0c);
  tcMapIntAt(tcTree(this, 0x204), 0x0d);
  tcMapIntAt(tcTree(this, 0x204), 0x0e);
  __m<uint32_t>(&this->f0258_u32) = 0;
  __m<uint32_t>(&this->f025c_u32) = 0;
  __m<uint8_t>(&this->f00d4_u8) = 0;
  __fldb(tcSelf(this), 0x24c) = 0;
  __fldb(tcSelf(this), 0x24d) = 0;
  __m<uint32_t>(&this->f0250_u32) = 0xffffffff;
  __m<uint32_t>(&this->f0254_u32) = 0xffffffff;
  __m<uint8_t>(&this->f00bc_u8) = 0;
  __m<uint8_t>(&this->f00bd_u8) = 0;
  __m<uint32_t>(&this->f00c0_u32) = 0xffffffff;
  __m<uint32_t>(&this->f00c4_u32) = 0;
  __m<uint32_t>(&this->f00c8_u32) = 0;
  __m<uint8_t>(&this->f00cc_u8) = 0;
  __m<uint32_t>(&this->f00d0_u32) = 0xffffffff;
  // DPI 与两个缩放比: 0x270 = dpi, 0x274 = 1 / dpi, 0x278 = dpi / 102.0f.
  int nDpi = stub_TouchControl_Ogre__Root_getScreenDpi(*pRootSlot);
  __m<uint32_t>(&this->f0270_u32) = (uint32_t)nDpi;
  float fDpi = (float)nDpi;
  __m<uint32_t>(&this->f0274_u32) = __fb(1.0f / fDpi);
  __m<uint32_t>(&this->f0278_u32) = __fb(fDpi / __asf(uRam00a50514));
  // 自绘圆的基准半径 X/Y 与当前半径.
  __m<uint32_t>(&this->f0260_u32) = 0xe4;
  __m<uint32_t>(&this->f0264_u32) = 0xec;
  __m<uint32_t>(&this->f026c_u32) = 0;
  int *pTexA = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/cursor/czjm_baoji.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f02bc_u32) = (uint32_t)tcAddr(pTexA);
  int *pTexB = pRenderer->CreateTexture((char const *)(uintptr_t)(("ui/cursor/czjm_jizhong.png")), 0, 0, true, false, false);
  __m<uint32_t>(&this->f02c0_u32) = (uint32_t)tcAddr(pTexB);
  __fldb(tcSelf(this), 0x2c9) = 0;
  __m<uint8_t>(&this->f02c8_u8) = 0;
  __m<uint32_t>(&this->f02cc_u32) = 0x32;
  __m<uint32_t>(&this->f02d0_u32) = 0xfa;
  __m<uint32_t>(&this->f02d4_u32) = 0xffffffff;
  __m<uint8_t>(&this->f02e0_u8) = 0;
  __fldb(tcSelf(this), 0x2e2) = 0;
  __m<uint32_t>(&this->f02e4_u32) = 0xffffffff;
  __m<uint32_t>(&this->f01a0_u32) = 0;
  __fldb(tcSelf(this), 0x35c) = 0;
  __m<uint8_t>(&this->f00b4_u8) = 0;
  __m<uint32_t>(&this->f00b8_u32) = 0;
  __m<uint32_t>(&this->f03bc_u32) = 0x3c;
  __m<uint32_t>(&this->f03c0_u32) = 0x76;
  __m<uint32_t>(&this->f03cc_u32) = 0xffffffff;
  __fldb(tcSelf(this), 0x3d0) = 0;
  __m<uint32_t>(&this->f03d4_u32) = 0x6c;
}

// ---- ~TouchControl @ 00a4c498
// 反载体 0x00a4c4d2..0x00a4c5a8 是同一段"逐结点析构 + delete"展开六次, 树基址依次
// 0x234(值析构 0xa4c478) 0x21c(0xa4c478) 0x204(0xa4c458) 0x1ec(0xa4c458)
// 0x1d4(0xa4c458) 0x1a4(0x6a8e18); 根槽 = 基址 + 0x08 (反载体的 0x23c/0x224/0x20c/
// 0x1f4/0x1dc/0x1ac 即此), 结点 0x18 字节: 左 +0x08 / 右 +0x0c / 键 +0x10 / 值 +0x14.
// 0x1c..0x94 的六棵树属于基类 VirtualInput (析构 0x00a3dabc), 不在本函数内.
// 前置: 0x00a4c4aa 清 0xdc, 0x00a4c4b2/b4 清 0x2fc/0x300, 0x00a4c4c0/c4ce 释放
// 0x338 与 0x304 两个指针槽 (顺序即反载体顺序).
TouchControl::~TouchControl()
{
    intptr_t iVar1;
    intptr_t iVar2;

    __m<uint8_t>(this) = g_ram_01a4c4a2 + 8;
    *thAt<0x0dc, uint32_t>(this) = 0;
    *thAt<0x2fc, uint32_t>(this) = 0;
    *thAt<0x300, uint32_t>(this) = 0;
    if (*thAt<0x338, uint32_t>(this) != 0) {
      ::operator delete((void *)(uintptr_t)*thAt<0x338, uint32_t>(this));
    }
    if (*thAt<0x304, uint32_t>(this) != 0) {
      ::operator delete((void *)(uintptr_t)*thAt<0x304, uint32_t>(this));
    }
    iVar1 = (intptr_t)*thAt<0x23c, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x00a4c478(thAt<0x234, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    iVar1 = (intptr_t)*thAt<0x224, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x00a4c478(thAt<0x21c, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    iVar1 = (intptr_t)*thAt<0x20c, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x00a4c458(thAt<0x204, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    iVar1 = (intptr_t)*thAt<0x1f4, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x00a4c458(thAt<0x1ec, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    iVar1 = (intptr_t)*thAt<0x1dc, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x00a4c458(thAt<0x1d4, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    iVar1 = (intptr_t)*thAt<0x1ac, uint32_t>(this);
    while (iVar1 != 0) {
      stub_TouchControl_func_0x006a8e18(thAt<0x1a4, void>(this), *(uintptr_t *)((uintptr_t)iVar1 + 0xc));
      iVar2 = *(intptr_t *)((uintptr_t)iVar1 + 8);
      ::operator delete((void *)iVar1);
      iVar1 = iVar2;
    }
    stub_TouchControl_VirtualInput_VirtualInput((uint32_t)(uintptr_t)this);
    g_ram_01a4c5ba = 0;
    return;
}
// ---- GetButton @ 00a50914
// map<int,bool>::operator[] (树 @ 0x1d4, 结点 0x18, 键 +0x10 / 值 +0x14), 缺失即插 false.
undefined1 TouchControl::GetButton(UIButtonKey eKey)
{
  return tcR8(tcMapIntAt(tcTree(this, 0x1d4), (int)eKey) + 0x14);
}

// ---- GetButtonDown @ 00a509c0
// 同 GetButton, 树 @ 0x1ec.
undefined1 TouchControl::GetButtonDown(UIButtonKey eKey)
{
  return tcR8(tcMapIntAt(tcTree(this, 0x1ec), (int)eKey) + 0x14);
}

// ---- GetButtonUp @ 00a50864
// 同 GetButton, 树 @ 0x204.
undefined1 TouchControl::GetButtonUp(UIButtonKey eKey)
{
  return tcR8(tcMapIntAt(tcTree(this, 0x204), (int)eKey) + 0x14);
}

// ---- GetKey @ 00a50d34
// map<char,bool>::operator[] (树 @ 0x1c, 结点 0x14, 键 +0x10 / 值 +0x11), 缺失即插 false.
undefined1 TouchControl::GetKey(int nKey)
{
  return tcR8(tcMapByteAt(tcTree(this, 0x1c), (signed char)nKey) + 0x11);
}

// ---- GetKeyDown @ 00a50ea4
// 同 GetKey, 树 @ 0x4c (计数落在 0x60).
undefined1 TouchControl::GetKeyDown(int nKey)
{
  return tcR8(tcMapByteAt(tcTree(this, 0x4c), (signed char)nKey) + 0x11);
}

// ---- GetKeyUp @ 00a50dec
// 同 GetKey, 树 @ 0x34 (计数落在 0x48).
undefined1 TouchControl::GetKeyUp(int nKey)
{
  return tcR8(tcMapByteAt(tcTree(this, 0x34), (signed char)nKey) + 0x11);
}

// ---- ResetKey @ 00a50f5c
// 树 @ 0x1c 的 operator[] 之后把值清 0 (缺失时也会建结点, 与原库一致).
void TouchControl::ResetKey(int nKey)
{
  tcW8(tcMapByteAt(tcTree(this, 0x1c), (signed char)nKey) + 0x11, 0);
}

// ---- ResetAllInput @ 00a50528
// 依次清空 11 棵容器树并把头结点复位 (反载体 0x00a50528..0x00a5064a 逐棵):
//   0x1c/0x34/0x4c 字节键表 (结点 0x14, 值析构 0xa3da7c),
//   0x64/0x7c/0x94 整数键表 (结点 0x18, 值析构 0xa3da9c; 根槽 0x6c/0x84/0x9c),
//   0x1d4/0x1ec/0x204 按键表 (结点 0x18), 0x21c/0x234 另外两棵整数键表.
// 0x64 一棵曾被写成 0x68 (与 ~TouchControl 的旧错法同源): 反载体 0x00a505ae 读根 0x6c,
// 0x00a505ba 的树基址是 0x64, 基类析构 0x00a3dabc 亦按 0x64 处理.
// 末尾再用 0x204 那棵树的 operator[] 把 1 号与 0x0e 号按位置 1.
void TouchControl::ResetAllInput()
{
  tcRbClear(tcTree(this, 0x1c), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x34), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x4c), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x64), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x7c), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x94), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x1d4), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x1ec), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x204), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x21c), tcRbValueNothing);
  tcRbClear(tcTree(this, 0x234), tcRbValueNothing);
  // 原库只复位了这 11 棵 (0xac/0xc4 两棵在 ResetAllInput 里没有出现)
  tcW8(tcMapIntAt(tcTree(this, 0x204), 1) + 0x14, 1);
  tcW8(tcMapIntAt(tcTree(this, 0x204), 0x0e) + 0x14, 1);
}

// ---- GetDpadValueRaw @ 00a51148  (虚表槽 8)
// 摇杆模式: 触摸位移按 sqrt 阈值 25 * UI 缩放 判定, 再用 atan2 换成 12 扇区的方向 (-1/0/1),
// 并把 0x19c 的引导序号原样带出; 非摇杆模式: 触摸点经 IsInControl 得到方向位掩码,
// 0x40 位(长按/过热)走 Timer 计时分支, 其余按 1/2/4/8/0x10/0x20/0x80/0x100 逐位取方向.
void TouchControl::GetDpadValueRaw(float& fX, float& fY)
{
  uintptr_t uPic = (uintptr_t)("YOUME_EVENT_OTHER_PLAY_BACKGRAOUND_MUSIC");  /* 真公式数据槽: YOUME_EVENT_OTHER_PLAY_BACKGRAOUND_MUSIC -> T=0x01bbc860, 原文 iVar8 = (uintptr_t)iRam00a51490; */
  int nSeq;

  if (__m<uint32_t>(&this->f00dc_ptr) == 0) {
    return;
  }
  if (this->isRockerMode() != 0) {
    __m<uint8_t>(&this->f00d4_u8) = 0;
  }
  if (-1 < (int)__m<uint32_t>(&this->f0100_u32) && this->isRockerMode() != 0) {
    if (this->isShowRocker() == 0) {
      if ((int)__m<uint32_t>(&this->f0100_u32) < 0) {
        return;
      }
      __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
      fX = 0.0f;
      fY = 0.0f;
      return;
    }
    float fDx = (float)(int)(__m<uint32_t>(&this->f010c_u32) - __m<uint32_t>(&this->f0104_u32));
    float fDy = (float)(int)(__m<uint32_t>(&this->f0110_u32) - __m<uint32_t>(&this->f0108_u32));
    uint32_t uDist = (uint32_t)stub_TouchControl_func_0x00642544();  // sqrt(dx * dx + dy * dy)
    uint32_t uLimit = __fb(__asf((uint32_t)stub_TouchControl_free_GetScreenUIScale()) * __asf(uRam00a5149c));
    if (__asf(uLimit) >= __asf(uDist)) {
      return;
    }
    // 0x006426 未解析: 按 atan2(dy, dx) 建模, 弧度结果再换角度.
    uint64_t uDy64 = __db((double)fDy);
    uint64_t uDx64 = __db((double)fDx);
    uint32_t uAngBits = (uint32_t)stub_TouchControl_func_0x00642688((int)uDy64, (int)(uDy64 >> 0x20),
                                                                   (int)uDx64, (int)(uDx64 >> 0x20));
    float fAng = __asf(uAngBits) * __asf(uRam00a514a0);
    if (__asf(__fb(fAng)) < 0.0f) {
      fAng = fAng + __asf(uRam00a514b0);
    }
    int nSector = (int)(fAng / __asf(uRam00a514a4));
    float fNx;
    float fNy;
    if (nSector == 0x0b || nSector == 0) {
      fNx = 0.0f;
      fNy = 1.0f;
    } else {
      fNx = -1.0f;
      if (nSector == 1) {
        fNy = 1.0f;
      } else if ((unsigned int)(nSector - 2) < 2u) {
        fNy = 0.0f;
      } else {
        fNy = -1.0f;
        if (nSector != 4) {
          if ((unsigned int)(nSector - 5) < 2u) {
            fNx = 0.0f;
          } else if (nSector == 7) {
            fNx = 1.0f;
          } else if ((unsigned int)(nSector - 8) < 2u) {
            fNx = 1.0f;
            fNy = 0.0f;
          } else if (nSector == 10) {
            fNx = 1.0f;
            fNy = 1.0f;
          } else {
            fNx = 0.0f;
            fNy = 0.0f;
          }
        }
      }
    }
    // 引导账号: 序号 0x19c 为负且处于第 2 步时归零.
    uint64_t uOwid = __obj<ClientPlayer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00dc_ptr))->getOWID();
    if ((intptr_t)uOwid == (intptr_t)iRam00a514a8 && (intptr_t)((uint64_t)uOwid >> 0x20) == 0) {
      uintptr_t *puMgrSlot = *(uintptr_t **)(uPic + (uintptr_t)iRam00a515ec);
      if (stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puMgrSlot) == 1 &&
          stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puMgrSlot) == 2 &&
          (int)__m<uint32_t>(&this->f019c_u32) < 0) {
        __m<uint32_t>(&this->f019c_u32) = 0;
      }
    }
    fY = fNy;
    fX = fNx;
    nSeq = (int)__m<uint32_t>(&this->f019c_u32);
    uint64_t uOwid2 = __obj<ClientPlayer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00dc_ptr))->getOWID();
    if ((intptr_t)uOwid2 == (intptr_t)iRam00a514a8 && (intptr_t)((uint64_t)uOwid2 >> 0x20) == 0) {
      uintptr_t *puMgrSlot = *(uintptr_t **)(uPic + (uintptr_t)iRam00a515ec);
      int nLevel = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puMgrSlot);
      int nStep = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puMgrSlot);
      if (nLevel == 1 && (unsigned int)(nStep - 3) < 2u && nSeq < 0) {
        __m<uint32_t>(&this->f019c_u32) = 0;
        return;
      }
    }
  } else {
    if (this->isRockerMode() == 0 && __m<uint8_t>(&this->f018c_u8) != 0) {
      int nHit = 0;
      uint32_t uArrBegin = 0;
      uint32_t uArrEnd = 0;
      stub_TouchControl_Ogre__InputManager_getTouchObjPos(**(uint32_t **)(uPic + (uintptr_t)iRam00a51494));
      uint32_t uIdx = 0;
      if ((int)(uArrEnd - uArrBegin) >> 3 != 0) {
        do {
          uint32_t *puTouch = (uint32_t *)(uintptr_t)(uArrBegin + uIdx * 8);
          if (this->IsInControl((int)puTouch[0], (int)puTouch[1], nHit) == 0) {
            break;
          }
          uIdx = uIdx + 1;
        } while (uIdx < (uint32_t)((int)(uArrEnd - uArrBegin) >> 3));
      }
      __m<uint8_t>(&this->f018d_u8) = 1;
      if (nHit == 0) {
        __m<uint32_t>(&this->f0190_u32) = 0;
        if ((int)__m<uint32_t>(&this->f0100_u32) < 0) {
          fX = 0.0f;
          fY = 0.0f;
          __m<uint8_t>(&this->f018c_u8) = 0;
        }
        __m<uint32_t>(&this->f0194_u32) = 0;
        if ((int)__m<uint32_t>(&this->f0114_u32) < 0) {
          __m<uint8_t>(&this->f00d4_u8) = 0;
        }
      } else if ((nHit & 0x40) == 0) {
        __m<uint32_t>(&this->f0190_u32) = 0;
        __m<uint32_t>(&this->f0194_u32) = 0;
        if ((int)__m<uint32_t>(&this->f0114_u32) < 0) {
          __m<uint8_t>(&this->f00d4_u8) = 0;
        }
        // 位掩码优先级: 1 -> 2 -> 4 -> 8 -> 0x10 -> 0x20 -> 0x80 -> 0x100.
        uint32_t uCode = 1;
        float fNy = -1.0f;
        float fNx = 0.0f;
        bool bDir = true;
        if ((nHit & 1) == 0) {
          uCode = 2;
          if ((nHit & 2) == 0) {
            uCode = 4;
            if ((nHit & 4) == 0) {
              uCode = 8;
              if ((nHit & 8) == 0) {
                uCode = 0x10;
                if ((nHit & 0x10) == 0) {
                  uCode = 0x20;
                  if ((nHit & 0x20) == 0) {
                    uCode = 0x80;
                    if ((nHit & 0x80) == 0) {
                      uCode = 0x100;
                      if ((nHit & 0x100) == 0) {
                        bDir = false;
                      } else {
                        fNx = fNy;
                        fNy = 1.0f;
                      }
                    } else {
                      fNx = -1.0f;
                    }
                  } else {
                    fNy = 1.0f;
                    fNx = 1.0f;
                  }
                } else {
                  fNx = 1.0f;
                  fNy = -1.0f;
                }
              } else {
                fNy = 0.0f;
                fNx = fNy;
                fNy = 1.0f;
              }
            } else {
              fNx = 0.0f;
              fNy = -1.0f;
            }
          } else {
            fNx = -1.0f;
            fNy = 0.0f;
          }
        } else {
          fNx = 1.0f;
          fNy = 0.0f;
        }
        if (bDir) {
          fX = fNx;
          fY = fNy;
          __m<uint32_t>(&this->f0190_u32) = uCode;
        }
      } else {
        // 0x40: 长按判定 (0x12d = 301 ms 窗口), 超时清 0xd4 的镜头拖动标志.
        Ogre::Timer::getSystemTick();
        bool bRefresh;
        if (__m<uint32_t>(&this->f0194_u32) == 0) {
          __m<uint32_t>(&this->f0194_u32) = (uint32_t)Ogre::Timer::getSystemTick();
          bRefresh = true;
        } else {
          int nTick = Ogre::Timer::getSystemTick();
          if ((uint32_t)(nTick - (int32_t)__m<uint32_t>(&this->f0194_u32)) < 0x12d) {
            bRefresh = true;
          } else {
            __m<uint8_t>(&this->f00d4_u8) = 0;
            bRefresh = false;
          }
        }
        if (bRefresh) {
          if (-1 < *(int32_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + 0x98) << 0x1d) {
            __m<uint8_t>(&this->f00d4_u8) = 1;
          }
        }
        this->addBeforeDir();
      }
      if (uArrBegin != 0) {
        ::operator delete((void *)(uintptr_t)uArrBegin);
      }
      nSeq = (int)__m<uint32_t>(&this->f019c_u32);
    } else {
      fX = __asf((uint32_t)this->GetAxis(0));
      fY = __asf((uint32_t)this->GetAxis(1));
      nSeq = (int)__m<uint32_t>(&this->f019c_u32);
    }
  }
  if (0x13 < nSeq) {
    __m<uint32_t>(&this->f019c_u32) = 0xffffffff;
    if (-1 < (int)__m<uint32_t>(&this->f0100_u32)) {
      __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
      fX = 0.0f;
      fY = 0.0f;
    }
    if (-1 < (int)__m<uint32_t>(&this->f0170_u32)) {
      __m<uint32_t>(&this->f0170_u32) = 0xffffffff;
    }
    uintptr_t *puMgrSlot = *(uintptr_t **)(uPic + (uintptr_t)iRam00a51498);
    int nGuideStep = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puMgrSlot);
    stub_TouchControl_ClientPlayer_checkNewbieWorldProgress(1, nGuideStep);
  }
  return;
}

// ---- GetDpadValue @ 00a4aba8  (虚表槽 9)
// 触发序号 0x100 为 -1 或不在摇杆模式时输出 0; 摇杆显示中则取摇杆偏移并归一化,
// 偏移超过 25 * UI 缩放 时按 2 * dy / 0x264 (Y) 与 2 * dx / 0x260 (X) 输出.
void TouchControl::GetDpadValue(float& fX, float& fY)
{
  uint32_t uDist;
  uint32_t uLimit;

  if ((int)__m<uint32_t>(&this->f0100_u32) < 0 || this->isRockerMode() == 0) {
    fX = 0.0f;
    fY = 0.0f;
    return;
  }
  if (this->isShowRocker() == 0) {
    if (-1 < (int)__m<uint32_t>(&this->f0100_u32)) {
      __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
      fX = 0.0f;
      fY = 0.0f;
    }
    return;
  }
  float fDx = (float)(int)(__m<uint32_t>(&this->f010c_u32) - __m<uint32_t>(&this->f0104_u32));
  float fDy = (float)(int)(__m<uint32_t>(&this->f0108_u32) - __m<uint32_t>(&this->f0110_u32));
  uDist = (uint32_t)stub_TouchControl_func_0x00642544();  // sqrt(dx * dx + dy * dy)
  uLimit = __fb(__asf((uint32_t)stub_TouchControl_free_GetScreenUIScale()) * __asf(uRam00a4ac88));
  if (__asf(uDist) <= __asf(uLimit)) {
    return;
  }
  float fNy = __asf(__fb(fDy / (float)(int)__m<uint32_t>(&this->f0264_u32)));
  fX = fNy + fNy;
  float fNx = __asf(__fb(fDx / (float)(int)__m<uint32_t>(&this->f0260_u32)));
  fY = fNx + fNx;
}

// ---- CheckColorCursor @ 00a4b5bc
void TouchControl::CheckColorCursor()
{
    intptr_t iVar1;
    intptr_t iVar2;
    intptr_t *piVar3;
    uintptr_t uVar4;
    uintptr_t uVar5;
    uintptr_t uVar6;
    intptr_t iVar7;
    intptr_t iVar8;
    uintptr_t uVar9;
    intptr_t *piVar10;
    char cStack_e9;
    intptr_t iStack_e8;
    uint8_t auStack_e4 [24];
    uintptr_t uStack_cc;
    uintptr_t uStack_c8;
    intptr_t iStack_c4;

    piVar10 = g_ram_01a4b5cc;
    if (*piVar10 == 0) {
      return;
    }
    uVar9 = *(uintptr_t *)((uintptr_t)*piVar10 + 0x610);
    if ((1 < uVar9) && (uVar9 != 3)) {
      return;
    }
    iVar1 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getCurToolID();
    if (((iVar1 == iRam00a4b808) ||
        (iVar1 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getCurToolID(),
        (uintptr_t)(iVar1 + iRam00a4b80c) < 2)) || (iVar1 + iRam00a4b810 == 0)) {
      uStack_c8 = 1;
      uStack_cc = uRam00a4b81c;
      iStack_c4 = *piVar10;
      __obj<Ogre::Camera *>((void *)(uintptr_t)(*(uintptr_t *)((uintptr_t)*(intptr_t *)((uintptr_t)iStack_c4 + iRam00a4b820) + 0x20)))->getViewRayByScreenPt(__obj<Ogre::WorldRay*>((void *)(uintptr_t)(auStack_e4)), __asf((uint32_t)(0x3f000000)), __asf((uint32_t)(0x3f000000)));
      uStack_cc = uRam00a4b824;
      __obj<ActorExcludes *>((void *)(uintptr_t)(&uStack_c8))->addActorWithRiding(__obj<ClientActor*>((void *)(uintptr_t)(*piVar10)));
      iVar1 = stub_TouchControl_World_pickAll(*(uintptr_t *)((uintptr_t)*piVar10 + 0x90), auStack_e4, (void *)&this->f02e8_u8, &uStack_c8, 0, 0);
      __m<uint32_t>(&this->f0358_u32) = iVar1;
      if (iVar1 == 0) {
        *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b814) = 0;
        *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b818) = 0;
        __m<uint8_t>(&this->f02e0_u8) = 0;
        return;
      }
      cStack_e9 = '\0';
      if (iVar1 == 1) {
        uVar4 = ((FnPtr_t)(*(void **)((uintptr_t)**(intptr_t **)((uintptr_t)*piVar10 + 0x90) + 0x3c)))
                          (*(intptr_t **)((uintptr_t)*piVar10 + 0x90),(void *)&this->f02ec_u32);
        uVar5 = ((FnPtr_t)(*(void **)((uintptr_t)**(intptr_t **)((uintptr_t)*piVar10 + 0x90) + 0x40)))
                          (*(intptr_t **)((uintptr_t)*piVar10 + 0x90),(void *)&this->f02ec_u32);
        uVar6 = (uintptr_t)(Ogre::ScriptVM::game());
        __obj<Ogre::ScriptVM *>((void *)(uintptr_t)(uVar6))->callFunction(__obj<char const*>((void *)(uintptr_t)(("IsColorBlock"))), __obj<char const*>((void *)(uintptr_t)(("mass_limit"))), (uintptr_t)(uVar4), (uintptr_t)(&cStack_e9));  /* 真公式数据槽: mass_limit -> T=0x019a2d90, 原文 (uVar6,(uintptr_t)iRam00a4b840,(uintptr_t)iRam00a4b844,uVar4,&cStack_e9); */
        uVar6 = (uintptr_t)(Ogre::ScriptVM::game());
        __obj<Ogre::ScriptVM *>((void *)(uintptr_t)(uVar6))->callFunction(__obj<char const*>((void *)(uintptr_t)(("GetColorFromBlockInfo"))), __obj<char const*>((void *)(uintptr_t)(("ii>i"))), (uintptr_t)(uVar4), (uintptr_t)(uVar5), (uintptr_t)(&iStack_e8));
        iVar1 = __m<uint32_t>(&this->f02ec_u32) * 100;
        iVar7 = __m<uint32_t>(&this->f02f0_u32) * 100;
        iVar8 = __m<uint32_t>(&this->f02f4_u32) * 100;
      }
      else {
        if (((iVar1 != 2) || (__m<uint32_t>(&this->f02fc_u32) == 0)) ||
           ((iVar1 = __dynamic_cast(__m<uint32_t>(&this->f02fc_u32),g_ram_01a4b6be
                                    ,g_ram_01a4b6c0,0), iVar1 == 0 ||
            (**(intptr_t **)((uintptr_t)iVar1 + 0x210) != iRam00a4b830)))) goto LAB_00a4b61a;
        iStack_e8 = *(intptr_t *)((uintptr_t)iVar1 + 0x21c);
        cStack_e9 = '\x01';
        piVar3 = (intptr_t *)stub_TouchControl_ClientActor_getPosition();
        iVar1 = *piVar3;
        iVar7 = piVar3[1];
        iVar8 = piVar3[2];
      }
      if (cStack_e9 != '\0') {
        iVar2 = *piVar10;
        *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b818) = 1;
        __m<uint8_t>(&this->f02e0_u8) = 1;
        piVar3 = (intptr_t *)stub_TouchControl_ClientActor_getPosition(iVar2);
        __fb((float)(int32_t)__w32((*piVar3 - iVar1) * (*piVar3 - iVar1) + (piVar3[1] - iVar7) * (piVar3[1] - iVar7)
                    + (piVar3[2] - iVar8) * (piVar3[2] - iVar8)));
        uVar4 = stub_TouchControl_func_0x00642544();
        iVar1 = (__asf(uVar4) < __asf(uRam00a4b834));
        if (iVar1 == 0) {
          return;
        }
        if ((*(char *)((uintptr_t)(uint32_t)0 + iRam00a4b814) != '\0') && (__m<uint32_t>(&this->f02e4_u32) == iStack_e8)) {
          return;
        }
        iVar1 = ((FnPtr_t)(*(void **)((uintptr_t)**(intptr_t **)((uintptr_t)*piVar10 + 0x90) + 0xa0)))();
        if (iVar1 == 0) {
          __m<uint32_t>(&this->f02e4_u32) = iStack_e8;
          *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b814) = 1;
          uVar4 = (uintptr_t)(Ogre::ScriptVM::game());
          __obj<Ogre::ScriptVM *>((void *)(uintptr_t)(uVar4))->callFunction(__obj<char const*>((void *)(uintptr_t)(("ShowColorTip"))), __obj<char const*>((void *)(uintptr_t)(("dismount_state"))), (uintptr_t)(iStack_e8));  /* 真公式数据槽: dismount_state -> T=0x019a4554, 原文 (uVar4,(uintptr_t)iRam00a4b838,(uintptr_t)iRam00a4b83c,iStack_e8); */
          return;
        }
        return;
      }
    }
  LAB_00a4b61a:
    *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b814) = 0;
    *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b818) = 0;
    __m<uint8_t>(&this->f02e0_u8) = 0;
    return;
}

// ---- GetAxis @ 00a51014
// 竖轴(0): 'W'(0x57) -> 1.0f, 'S'(0x53) -> -1.0f; 横轴(1): 'D'(0x44) -> 1.0f, 'A'(0x41) -> -1.0f;
// 其余轴号或未按键 -> 0. 查表用 0x1c 的 map<char,bool>::operator[] (缺失即插 false 结点).
// 池值 -1.0f 取自原镜像 0x00a51144 = 0xbf800000 (十进制字面量不可写).
// 注意原库对同一键查两次: 第二次必命中第一次插入的 false 结点, 这正是 S/A 分支返回 -1.0f 的路径,
// 合并成单次查表会改变结果.
undefined4 TouchControl::GetAxis(int nAxis)
{
  TouchRbTree32 &tKey = tcTree(this, 0x1c);
  if (nAxis == 1) {
    if (tcR8(tcMapByteAt(tKey, 'D') + 0x11) != 0) {
      return 0x3f800000u;
    }
    if (tcR8(tcMapByteAt(tKey, 'A') + 0x11) == 0) {
      return 0;
    }
    return 0xbf800000u;
  }
  if (nAxis != 0) {
    return 0;
  }
  if (tcR8(tcMapByteAt(tKey, 'W') + 0x11) != 0) {
    return 0x3f800000u;
  }
  if (tcR8(tcMapByteAt(tKey, 'S') + 0x11) != 0) {
    return 0xbf800000u;
  }
  return 0;
}

// ---- GetRockerTouchDy @ 00a4b5ac
// 原库返回 (float)this->0x26c (0x00a4b5ae 的池值 0x9b<<2), 符号表标 void, 真实返回 float.
float TouchControl::GetRockerTouchDy()
{
  return (float)(int)tcR32(tcSelf(this) + 0x26c);
}

// ---- IsInControl @ 00a4ac8c (未还原: 250 行方向命中判定, 依赖 10 余处池常量与 GetScreenUIScale)
uint TouchControl::IsInControl(int, int, int&)
{
  return (uint)0;
}

// ---- IsInLeftOrRight @ 00a4a598
void TouchControl::IsInLeftOrRight(int n1, int n2, float f3)
{
    intptr_t iVar1;
    intptr_t iVar2;
    uintptr_t uVar3;
    uintptr_t uVar4;
    intptr_t iVar5;
    intptr_t iVar6;
    intptr_t iVar7;

    iVar7 = g_ram_01a4a5aa;
    uVar4 = g_ram_01a4a5b6;
    iVar5 = *(intptr_t *)((uintptr_t)iVar7 + 100);
    iVar6 = *(intptr_t *)((uintptr_t)iVar7 + 0x5c);
    __fb(__asf(uVar4) * __asf(uRam00a4a634));
    iVar1 = ((int32_t)__asf(0));
    __fb(__asf(uVar4) * __asf(uRam00a4a638));
    iVar2 = ((int32_t)__asf(0));
    n1 = n1 - ((iVar6 + iVar5 * -2) - iVar1);
    n2 = n2 - (*(intptr_t *)((uintptr_t)iVar7 + 0x60) - iVar2);
    __fb((float)(int32_t)__w32(n1 * n1 + n2 * n2));
    stub_TouchControl_func_0x00642544();
    ((int32_t)__asf(0));
    uVar4 = __fb((float)(int32_t)__w32(0));
    uVar3 = __fb(__asf(f3) * __asf(uRam00a4a63c));
    iVar1 = (__asf(uVar4) < __asf(uVar3));
    __m<uint32_t>(&this->f0150_u32) = (uintptr_t)(iVar1 != 0);
    return;
}

// ---- RotateCamera @ 00a4a92c
void TouchControl::RotateCamera()
{
    uintptr_t uVar1;
    uintptr_t uVar2;
    intptr_t iVar3;
    uintptr_t uVar4;

    if (__m<uint32_t>(&this->f00dc_ptr) != 0) {
      iVar3 = *(intptr_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + iRam00a4a9c0);
      if (iVar3 != 0) {
        uVar4 = __m<uint32_t>(&this->f0184_u32);
        uVar1 = __fb((float)(int32_t)__w32(__m<uint32_t>(&this->f0258_u32)));
        uVar1 = __fb(__asf(uVar1) * __asf(uVar4));
        uVar2 = __fb((float)(int32_t)__w32(__m<uint32_t>(&this->f01cc_u32)));
        uVar1 = __fb(__asf(uVar1) / __asf(uVar2));
        uVar2 = __fb((float)(int32_t)__w32(__m<uint32_t>(&this->f025c_u32)));
        uVar2 = __fb(__asf(uVar4) * __asf(uVar2));
        uVar4 = __fb((float)(int32_t)__w32(__m<uint32_t>(&this->f01d0_u32)));
        uVar2 = __fb(__asf(uVar2) / __asf(uVar4));
        __obj<GameCamera *>((void *)(uintptr_t)(iVar3))->rotate(__asf((uint32_t)(uVar1)), __asf((uint32_t)(uVar2)));
      }
      if ((__m<uint32_t>(&this->f0258_u32) != 0) || (__m<uint32_t>(&this->f025c_u32) != 0)) {
        __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getGunLogical();
        stub_TouchControl_GunLogical_resetRecoil();
      }
    }
    return;
}

// ---- addBeforeDir @ 00a4a9c8
void TouchControl::addBeforeDir()
{
    if (__m<uint32_t>(&this->f0190_u32) << 0x1f < 0) {
      *(uintptr_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + 0x628) = 0x3f800000;
      *(uintptr_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + iRam00a4aa0c) = 0;
    }
    else if (__m<uint32_t>(&this->f0100_u32) < 0) {
      *(uintptr_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + 0x628) = 0;
      *(uintptr_t *)((uintptr_t)__m<uint32_t>(&this->f00dc_ptr) + iRam00a4aa0c) = 0;
    }
    return;
}

// ---- canOnclick @ 00a4aae0
bool TouchControl::canOnclick()
{
    bool bVar1;
    intptr_t iVar2;
    intptr_t iVar3;
    uintptr_t *puVar4;
    uint64_t uVar5;

    uVar5 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getOWID();
    if (((intptr_t)uVar5 == iRam00a4ab20) && ((intptr_t)((uint64_t)uVar5 >> 0x20) == 0)) {
      puVar4 = g_ram_01a4aafe;
      iVar2 = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puVar4);
      iVar3 = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puVar4);
      bVar1 = iVar3 == 0xe || iVar2 != 1;
    }
    else {
      bVar1 = true;
    }
    return (bool)(bVar1);
}

// ---- canPunch @ 00a4ab28
bool TouchControl::canPunch()
{
    bool bVar1;
    intptr_t iVar2;
    intptr_t iVar3;
    uintptr_t *puVar4;
    uint64_t uVar5;

    uVar5 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getOWID();
    if (((intptr_t)uVar5 == iRam00a4ab74) && ((intptr_t)((uint64_t)uVar5 >> 0x20) == 0)) {
      puVar4 = g_ram_01a4ab46;
      iVar2 = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puVar4);
      iVar3 = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puVar4);
      bVar1 = true;
      if (iVar2 == 1) {
        bVar1 = iVar3 == 0xf || iVar3 == 9;
      }
    }
    else {
      bVar1 = true;
    }
    return (bool)(bVar1);
}

// ---- isLockCamera @ 00a4aa84
bool TouchControl::isLockCamera()
{
    intptr_t iVar1;
    uintptr_t uVar2;
    uintptr_t *puVar3;
    bool bVar4;
    uint64_t uVar5;

    uVar5 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getOWID();
    if (((intptr_t)uVar5 == iRam00a4aad8) && ((intptr_t)((uint64_t)uVar5 >> 0x20) == 0)) {
      puVar3 = g_ram_01a4aaa4;
      iVar1 = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puVar3);
      uVar2 = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puVar3);
      bVar4 = false;
      if ((iVar1 == 1) && (bVar4 = true, (uVar2 & 0xfffffffd) != 9)) {
        bVar4 = uVar2 - 0xc < 4;
      }
    }
    else {
      bVar4 = false;
    }
    return (bool)(bVar4);
}

// ---- isRockerMode @ 00a4ab7c
undefined1 TouchControl::isRockerMode()
{
    uint64_t uVar1;

    if (__m<uint32_t>(&this->f00dc_ptr) != 0) {
      uVar1 = stub_TouchControl_ClientPlayer_getOWID();
      if (((intptr_t)uVar1 == iRam00a4aba4) && ((intptr_t)((uint64_t)uVar1 >> 0x20) == 0)) {
        return (undefined1)(1);
      }
    }
    return (undefined1)(__m<uint8_t>(&this->f018b_u8));
}

// ---- isShowRocker @ 00a4aa10
char TouchControl::isShowRocker()
{
    char cVar1;
    intptr_t iVar2;
    uintptr_t uVar3;
    uintptr_t *puVar4;
    uint64_t uVar5;

    cVar1 = __m<uint8_t>(&this->f018e_u8);
    if (cVar1 != '\0') {
      uVar5 = __obj<ClientPlayer *>((void *)(uintptr_t)(__m<uint32_t>(&this->f00dc_ptr)))->getOWID();
      if ((intptr_t)uVar5 != iRam00a4aa7c) {
        return (char)(cVar1);
      }
      if ((intptr_t)((uint64_t)uVar5 >> 0x20) != 0) {
        return (char)(cVar1);
      }
      puVar4 = g_ram_01a4aa3a;
      iVar2 = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puVar4);
      uVar3 = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puVar4);
      if (iVar2 != 1) {
        return (char)(cVar1);
      }
      if (((((uVar3 & 0xfffffffb) != 1) && (1 < uVar3 - 6)) && (uVar3 != 9)) &&
         ((5 < uVar3 - 0xb && (uVar3 != 0x12)))) {
        return (char)(cVar1);
      }
    }
    return (char)('\0');
}

// ---- onInputEvent @ 00a519e4  (返回 bool; 符号表按 void 记, 调用点用返回值)
// 触摸/按键事件分发:
//   类型 1 (按下) -> 0x1c/0x4c 置 1, 0x94 记帧号, 记为触发键并把事件转给玩家;
//   类型 2 (抬起) -> 0x1c 清 0, 0x34 置 1, 0x7c 记帧号, 取消触发键并转给玩家;
//   类型 0x13 (滑动开始) -> 刷新 0x1cc/0x1d0 的屏幕尺寸, 按方向键命中掩码 (IsInControl)
//     决定 6..10 号触发键与摇杆/跳跃/使用/传球圆盘的入口;
//   类型 0x14 (滑动结束) / 0x15 (取消) -> 复位触点、清理触发键与方向键。
// 说明: 原库在 0xa51a8e 之后的深分支里有大量 Ghidra 丢失寄存器的 extraout_* 记法,
//   这里按同一调用序列还原: 同样的树、同样的 setTriggerKeys/triggerInputEvent 实参顺序。
bool TouchControl::onInputEvent(Ogre::InputEvent const &ev)
{
  const uint32_t *pEv = reinterpret_cast<const uint32_t *>(&ev);
  uintptr_t uPic = (uintptr_t)("joinSpectatorRoom");  /* 真公式数据槽: joinSpectatorRoom -> T=0x01bbc860, 原文 iVar13 = (uintptr_t)iRam00a51d00; */
  uintptr_t uPlayer = (uintptr_t)__m<uint32_t>(&this->f00dc_ptr);
  uintptr_t *puRootSlot = *(uintptr_t **)(uPic + (uintptr_t)iRam00a51d04);
  int nRoot = *puRootSlot;

  __m<uint32_t>(&this->f01cc_u32) = (uint32_t)(*(int32_t *)((uintptr_t)nRoot + 0x5c) +
                                               *(int32_t *)((uintptr_t)nRoot + 100) * -2);
  __m<uint32_t>(&this->f01d0_u32) = *(uint32_t *)((uintptr_t)nRoot + 0x60);
  if (*(char *)(uPlayer + 0x710) == '\0' && (pEv[0] & 0xfffffffd) != 0x14) {
    return true;
  }
  uintptr_t *puMgr = *(uintptr_t **)(uPic + (uintptr_t)iRam00a520e8);
  uint32_t uFrame = 0;
  bool bFlag = false;   // bVar2: 录制回放中
  stub_TouchControl_RecordPkgManager_getInstance();
  int nPlaying = (int)stub_TouchControl_RecordPkgManager_isRecordPlaying();
  bool skipRec = (nPlaying == 0);
  if (!skipRec) {
    skipRec = *(char *)(stub_TouchControl_RecordPkgManager_getInstance() + (uintptr_t)iRam00a51d10) == '\0' ||
              *(char *)(stub_TouchControl_RecordPkgManager_getInstance() + 0x294) == '\0';
  }
  uint32_t uType = pEv[0];
  uint32_t uId = pEv[1];
  if (skipRec) {
    if (uType == 1) {
      tcW8(tcMapByteAt(tcTree(this, 0x1c), (signed char)uId) + 0x11, 1);
      tcW8(tcMapByteAt(tcTree(this, 0x4c), (signed char)uId) + 0x11, 1);
      uFrame = (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr);
      tcW32(tcMapByteIntAt(tcTree(this, 0x94), (signed char)uId) + 0x14, uFrame);
      this->setTriggerKeys((int)uId, 0x44);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(uId, (undefined4)((uintptr_t)("Down")));
      bFlag = false;
    } else if (uType == 2) {
      tcW8(tcMapByteAt(tcTree(this, 0x1c), (signed char)uId) + 0x11, 0);
      tcW8(tcMapByteAt(tcTree(this, 0x34), (signed char)uId) + 0x11, 1);
      uFrame = (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr);
      tcW32(tcMapByteIntAt(tcTree(this, 0x7c), (signed char)uId) + 0x14, uFrame);
      this->setTriggerKeys((int)uId, 0x55);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(uId, (undefined4)((uintptr_t)("Up")));
      bFlag = false;
    } else {
      bFlag = false;
    }
  } else {
    bFlag = true;
  }
  uintptr_t *puMode = *(uintptr_t **)(uPic + (uintptr_t)iRam00a51d08);
  char cMode = *(char *)(*puMode + 0xc1);
  if (cMode != '\0') {
    // UI 独占输入: 只跟踪 0x170 的触点与 0x178/0x17c 的坐标
    if (uType == 0x13) {
      __m<uint32_t>(&this->f0170_u32) = pEv[1];
      __m<uint32_t>(&this->f0178_u32) = pEv[2];
      __m<uint32_t>(&this->f017c_u32) = pEv[3];
      return (bool)cMode;
    }
    if ((uType & 0xfffffffd) == 0x14) {
      __m<uint32_t>(&this->f0170_u32) = 0xffffffff;
      __m<uint32_t>(&this->f0258_u32) = 0;
      __m<uint32_t>(&this->f025c_u32) = 0;
      return (bool)cMode;
    }
    if (uType == 0x15) {
      int nMiniCode = (int)MiniCodeManager::getInstance();
      if (nMiniCode != 0 && *(char *)((uintptr_t)nMiniCode + 0x23) == '\0') {
        return true;
      }
      if ((int)pEv[1] == (int)__m<uint32_t>(&this->f0170_u32)) {
        stub_TouchControl_func_0x00a5291e();
      }
      this->RotateCamera();
      return (bool)cMode;
    }
    // 其它类型: 交给模式对象的虚表槽 0xbc
    int nRet = ((FnPtr_t)(*(void **)(*(uintptr_t *)(uintptr_t)(*puMode) + thVSlot<0xbc>())))();
    if (nRet == 0) {
      return false;
    }
    return (pEv[0] - 1) > 1 && pEv[0] != 0xd;
  }
  if (uType == 0x13) {
    if (this->isRockerMode() == 0) {
      __m<uint8_t>(&this->f018c_u8) = 1;
    }
    uint32_t uX = pEv[2];
    uint32_t uY = pEv[3];
    int nDy = (int)(__m<uint32_t>(&this->f01d0_u32) - uY);
    uint32_t uTouchR = __m<uint32_t>(&this->f01c8_u32);
    int nLimit = (int)(__asf(uTouchR) * __asf(uRam00a520f4));
    (void)nDy;
    __m<uint32_t>(&this->f012c_u32) = (uint32_t)stub_TouchControl_free_CheckFlyArea(uX, uY, (uintptr_t)uTouchR);
    int nHit = 0;
    if (this->IsInControl((int)uX, (int)uY, nHit) != 0 && this->isRockerMode() == 0) {
      if ((nHit & 1) != 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 6) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 6) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        this->setTriggerKeys(6, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)
            ->triggerInputEvent(6, (undefined4)((uintptr_t)("Down")));
      }
      if ((nHit << 0x1d) < 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 8) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 8) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        this->setTriggerKeys(8, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)
            ->triggerInputEvent(8, (undefined4)((uintptr_t)("Down")));
      }
      if ((nHit << 0x1c) < 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 9) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 9) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        this->setTriggerKeys(9, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)
            ->triggerInputEvent(9, (undefined4)((uintptr_t)("Down")));
      }
      if ((nHit << 0x1e) < 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 7) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 7) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        this->setTriggerKeys(7, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)
            ->triggerInputEvent(7, (undefined4)((uintptr_t)("Down")));
      }
      if ((nHit << 0x1b) < 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 10) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 10) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        this->setTriggerKeys(6, 0x44);
        uintptr_t uStr = (uintptr_t)("Down");
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(6, (undefined4)uStr);
        this->setTriggerKeys(8, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(8, (undefined4)uStr);
      }
      if ((nHit << 0x1a) < 0) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), 0x0b) + 0x14, 1);
        tcW32(tcMapIntAt(tcTree(this, 0x234), 0x0b) + 0x14,
              (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
        uintptr_t uStr = (uintptr_t)("Down");
        this->setTriggerKeys(6, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(6, (undefined4)uStr);
        this->setTriggerKeys(9, 0x44);
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(9, (undefined4)uStr);
      }
    }
    // 摇杆模式: 记录触点并按摇杆半径夹紧
    if ((int)__m<uint32_t>(&this->f0170_u32) < 0) {
      if (this->isRockerMode() != 0 && this->isShowRocker() != 0) {
        int nR = (int)(__asf(__m<uint32_t>(&this->f01c8_u32)) * __asf(uRam00a528c8)) / 2;
        int nCx = nR < (int)uX ? (int)uX : nR;
        int nCy = nR < (int)uY ? (int)uY : nR;
        int nMax = (int)(__m<uint32_t>(&this->f01d0_u32) - nR);
        if (nCy < nMax) {
          nMax = nCy;
        }
        __m<uint32_t>(&this->f0100_u32) = pEv[1];
        __m<uint32_t>(&this->f0104_u32) = (uint32_t)nCx;
        __m<uint32_t>(&this->f0108_u32) = (uint32_t)nMax;
        __m<uint32_t>(&this->f010c_u32) = (uint32_t)nCx;
        __m<uint32_t>(&this->f0110_u32) = (uint32_t)nMax;
        return true;
      }
      if (this->isRockerMode() == 0) {
        // 方向键: 左半屏记 2, 右半屏记 1
        if ((int)(__asf(__m<uint32_t>(&this->f01cc_u32)) * 0.5f) <= (int)uX) {
          __m<uint32_t>(&this->f0180_u32) = 1;
        } else {
          __m<uint32_t>(&this->f0180_u32) = 2;
        }
        __m<uint32_t>(&this->f0170_u32) = pEv[1];
        __m<uint32_t>(&this->f0174_u32) = 0;
        __m<uint32_t>(&this->f0178_u32) = uX;
        __m<uint32_t>(&this->f017c_u32) = uY;
        return true;
      }
    }
    (void)nLimit;
    return true;
  }
  if ((uType & 0xfffffffd) != 0x14) {
    if (uType != 0x15) {
      // 其它类型: 走同一套 UI 模式分派
      int nRet = ((FnPtr_t)(*(void **)(*(uintptr_t *)(uintptr_t)(*puMode) + thVSlot<0xbc>())))();
      if (nRet == 0) {
        return false;
      }
      return (pEv[0] - 1) > 1 && pEv[0] != 0xd;
    }
    // 取消: 复位旋转增量与两个方向键
    __m<uint32_t>(&this->f0258_u32) = 0;
    __m<uint32_t>(&this->f025c_u32) = 0;
    __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
    __m<uint32_t>(&this->f012c_u32) = 0;
    tcW8(tcMapIntAt(tcTree(this, 0x1d4), 3) + 0x14, 0);
    tcW8(tcMapIntAt(tcTree(this, 0x1d4), 4) + 0x14, 0);
  }
  // 抬起/结束: 按触点号命中哪一路就清哪一路
  uint32_t uId2 = pEv[1];
  if (uId2 == __m<uint32_t>(&this->f0100_u32)) {
    if (this->isRockerMode() != 0) {
      __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
      __m<uint32_t>(&this->f0268_u32) = 0;
      __m<uint32_t>(&this->f026c_u32) = 0;
    }
  } else if (uId2 == __m<uint32_t>(&this->f0114_u32)) {
    __m<uint32_t>(&this->f0114_u32) = 0xffffffff;
    __m<uint32_t>(&this->f0118_u32) = 0xffffffff;
    tcW8(tcMapIntAt(tcTree(this, 0x1d4), 0) + 0x14, 0);
    tcW8(tcMapIntAt(tcTree(this, 0x204), 0) + 0x14, 1);
    tcW32(tcMapIntAt(tcTree(this, 0x21c), 0) + 0x14,
          (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
    this->setTriggerKeys(0, 0x55);
    __obj<ClientPlayer *>((void *)uPlayer)
        ->triggerInputEvent(0, (undefined4)((uintptr_t)("Up")));
  } else if (uId2 == __m<uint32_t>(&this->f0148_u32)) {
    __m<uint32_t>(&this->f0148_u32) = 0xffffffff;
    __m<uint32_t>(&this->f0118_u32) = 0xffffffff;
    tcW8(tcMapIntAt(tcTree(this, 0x1d4), 1) + 0x14, 0);
    tcW8(tcMapIntAt(tcTree(this, 0x204), 1) + 0x14, 1);
  } else if (uId2 == __m<uint32_t>(&this->f0160_u32)) {
    __m<uint32_t>(&this->f0160_u32) = 0xffffffff;
    tcW8(tcMapIntAt(tcTree(this, 0x1d4), 0x0e) + 0x14, 0);
    tcW8(tcMapIntAt(tcTree(this, 0x204), 0x0e) + 0x14, 1);
    tcW32(tcMapIntAt(tcTree(this, 0x21c), 0x0e) + 0x14,
          (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
  } else if (uId2 == __m<uint32_t>(&this->f0138_u32)) {
    __m<uint32_t>(&this->f0138_u32) = 0xffffffff;
    stub_TouchControl_func_0x00a51d86();
  } else if (uId2 == __m<uint32_t>(&this->f0128_u32)) {
    stub_TouchControl_func_0x00a52890();
  } else if (uId2 == __m<uint32_t>(&this->f0170_u32)) {
    __m<uint32_t>(&this->f0170_u32) = 0xffffffff;
    __m<uint8_t>(&this->f00bc_u8) = 0;
    int nState = (int)__m<uint32_t>(&this->f0174_u32);
    if (nState == 2) {
      __m<uint8_t>(&this->f00cc_u8) = 1;
      __m<uint32_t>(&this->f00d0_u32) = (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr);
      nState = (int)__m<uint32_t>(&this->f0174_u32);
    }
    if (nState == 0) {
      uint32_t uNx;
      uint32_t uNy;
      if (__m<uint8_t>(&this->f0189_u8) == '\0') {
        uNx = __fb((float)(int)__m<uint32_t>(&this->f01cc_u32) == 0.0f
                       ? 0.0f
                       : (float)(int)pEv[2] / (float)(int)__m<uint32_t>(&this->f01cc_u32));
        uNy = __fb((float)(int)__m<uint32_t>(&this->f01d0_u32) == 0.0f
                       ? 0.0f
                       : (float)(int)pEv[3] / (float)(int)__m<uint32_t>(&this->f01d0_u32));
      } else {
        uNx = 0x3f000000;
        uNy = 0x3f000000;
      }
      if (this->canOnclick() != 0) {
        int nWay = (int)__obj<ClientPlayer *>((void *)uPlayer)->getOPWay();
        if (nWay != 1 && nWay != 3) {
          tcW8(tcMapIntAt(tcTree(this, 0x1ec), 5) + 0x14, 1);
          tcW32(tcMapIntAt(tcTree(this, 0x21c), 5) + 0x14,
                (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr));
          __m<uint32_t>(&this->f00ac_u32) = uNx;
          __m<uint32_t>(&this->f00b0_u32) = uNy;
          __m<uint8_t>(&this->f00b4_u8) = 1;
          __m<uint32_t>(&this->f00b8_u32) = (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr);
        }
      }
    }
  } else if (uId2 == __m<uint32_t>(&this->f03cc_u32)) {
    if (__fldb(tcSelf(this), 0x3d0) != 0) {
      uintptr_t uVm = (uintptr_t)Ogre::ScriptVM::game();
      __obj<Ogre::ScriptVM *>((void *)uVm)
          ->callFunction((char const *)(uintptr_t)(("OpenDeveloperModeSetFrame")),
                         (char const *)(uintptr_t)(("JNI_OnImagePicked")));
    }
    __m<uint32_t>(&this->f03cc_u32) = 0xffffffff;
    __fldb(tcSelf(this), 0x3d0) = 0;
  }
  // 方向键抬起: 掩码对应哪个触发键就取消哪一个
  int nHitUp = 0;
  if (this->IsInControl((int)pEv[2], (int)pEv[3], nHitUp) != 0 && this->isRockerMode() == 0) {
    if ((nHitUp << 0x1f) < 0) {
      this->setTriggerKeys(6, 0x55);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(6, (undefined4)((uintptr_t)("Up")));
    } else if ((nHitUp << 0x1d) < 0) {
      this->setTriggerKeys(8, 0x55);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(8, (undefined4)((uintptr_t)("Up")));
    } else if ((nHitUp << 0x1c) < 0) {
      this->setTriggerKeys(9, 0x55);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(9, (undefined4)((uintptr_t)("Up")));
    } else if ((nHitUp << 0x1e) < 0) {
      this->setTriggerKeys(7, 0x55);
      __obj<ClientPlayer *>((void *)uPlayer)
          ->triggerInputEvent(7, (undefined4)((uintptr_t)("Up")));
    } else {
      int nMask = nHitUp;
      if ((nHitUp << 0x1b) < 0) {
        stub_TouchControl_func_0x00a528ec();
      }
      if ((nMask << 0x1a) < 0) {
        uintptr_t uStr = (uintptr_t)("Up");
        this->setTriggerKeys(6, 0x55);
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(6, (undefined4)uStr);
        this->setTriggerKeys(9, 0x55);
        __obj<ClientPlayer *>((void *)uPlayer)->triggerInputEvent(9, (undefined4)uStr);
      }
    }
  }
  // 摇杆模式下把 6..9 号残留的触发键全部取消
  if (this->isRockerMode() != 0) {
    for (int nKey = 6; nKey < 10; nKey++) {
      if (tcMapIntFind(tcTree(this, 0x1a4), nKey) != 0) {
        __obj<ClientPlayer *>((void *)uPlayer)
            ->triggerInputEvent((uint32_t)nKey, (undefined4)((uintptr_t)("Up")));
        tcMapIntErase(tcTree(this, 0x1a4), nKey);
      }
    }
  }
  (void)uFrame;
  (void)bFlag;
  return true;
}

// ---- renderDigProgress @ 00a4c610
// 挖掘进度绘制: 以屏幕中心 (或 0x178/0x17c 的锁定点) 为圆心画两个底盘环, 再按 0x180 分支画
// 左右两侧的进度三角形与百分比数字, 末了画当前工具的物品图标.
// 说明: 与原库一致, 进度条几何写进 0x27c..0x2b8 这 8 个 Vector2 视角的浮点槽.
void TouchControl::renderDigProgress(float fDt)
{
  uintptr_t uPic = (uintptr_t)("addBluePrint");  /* 真公式数据槽: addBluePrint -> T=0x01bbc860, 原文 iVar15 = (uintptr_t)iRam00a4c648; */
  Ogre::UIRenderer *pRenderer = __obj<Ogre::UIRenderer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00d8_ptr));
  uintptr_t *puGp = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4c64c);

  if (*(char *)(*puGp + 0xc1) != '\0') {
    return;
  }
  float fProg = __asf((uint32_t)(uintptr_t)stub_TouchControl_PlayerControlStub_getDigProgress((uintptr_t)__m<uint32_t>(&this->f00dc_ptr)));
  int nCx;
  int nCy;
  bool bDraw;
  if ((int)__m<uint32_t>(&this->f0170_u32) < 0) {
    if (!(fProg >= 0.0f) || (int)__m<uint32_t>(&this->f0148_u32) < 0) {
      pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                           (void *)0, 0.0f, 0, 0);
      ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
      return;
    }
    nCx = (int)((float)(int)stub_TouchControl_free_GetScreenWidth() * 0.5f);
    nCy = (int)((float)(int)stub_TouchControl_free_GetScreenHeight() * 0.5f);
    bDraw = true;
  } else {
    uint32_t uState = __m<uint32_t>(&this->f0174_u32);
    if ((uState & 0xfffffffd) != 0) {
      pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                           (void *)0, 0.0f, 0, 0);
      ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
      return;
    }
    bDraw = (fProg >= 0.0f) && uState == 2;
    nCx = (int)__m<uint32_t>(&this->f0178_u32);
    nCy = (int)__m<uint32_t>(&this->f017c_u32);
  }
  pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                       (void *)0, 0.0f, 0, 0);
  uintptr_t *puXml = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4c9cc);
  int nElem0 = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                   ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                        (char const *)(uintptr_t)(("lzy_37.png")));
  if (nElem0 != 0) {
    int nSize = (int)(fDt * __asf(uRam00a4c9d8));
    tcDrawIcon(pRenderer, nElem0, (float)(nCx - nSize / 2), (float)(nCy - nSize / 2),
               (float)nSize, (float)nSize, 0xffffffff, 0, 0.0f);
  }
  int nElem1 = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                   ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                        (char const *)(uintptr_t)(("lzy_31.png")));
  if (nElem1 != 0) {
    int nSize = (int)(fDt * __asf(uRam00a4c9e4));
    tcDrawIcon(pRenderer, nElem1, (float)(nCx - nSize / 2), (float)(nCy - nSize / 2),
               (float)nSize, (float)nSize, 0xffffffff, 0, 0.0f);
  }
  if (!bDraw) {
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
    return;
  }
  uintptr_t uPlayer = (uintptr_t)__m<uint32_t>(&this->f00dc_ptr);
  uint32_t uToolId = (uint32_t)__obj<ClientPlayer *>((void *)uPlayer)->getCurToolID();
  uintptr_t *puDefMgr = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4c9e8);
  int nBlockId = (int)stub_TouchControl_PlayerControlStub_getDigBlockID((uintptr_t)uPlayer);
  int nBlockDef = (int)stub_TouchControl_DefManagerStub_getBlockDef(*puDefMgr, nBlockId, 1);
  int nElemIcon = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                      ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                           (char const *)(uintptr_t)(("lzy_11.png")));
  int nIconPtr = nElemIcon;
  if (nElemIcon == 0) {
    nIconPtr = (int)stub_TouchControl_func_0x00a4d14c();
  }
  uint32_t uBarW = __fb((float)*(int32_t *)((uintptr_t)nIconPtr + 4));
  uint32_t uBarH = __fb((float)*(int32_t *)((uintptr_t)nElemIcon + 8));
  uint32_t uBarW2 = uBarW;
  uint32_t uBarH2 = uBarH;
  bool bUseAlt = true;
  if (nBlockDef != 0) {
    int nToolDef = (int)stub_TouchControl_DefManagerStub_getToolDef(*puDefMgr, (uintptr_t)uToolId);
    int nElemAlt = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                       ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                            (char const *)(uintptr_t)(("lzy_38.png")));
    if (nElemAlt != 0) {
      if (nToolDef != 0 && *(int32_t *)((uintptr_t)nToolDef + 0x44) == *(int32_t *)((uintptr_t)nBlockDef + 0x80) &&
          *(int32_t *)((uintptr_t)nToolDef + 0x48) >= *(int32_t *)((uintptr_t)nBlockDef + 0x84)) {
        bUseAlt = true;
      } else {
        uBarW2 = __fb((float)*(int32_t *)((uintptr_t)nElemAlt + 4));
        uBarH2 = __fb((float)*(int32_t *)((uintptr_t)nElemAlt + 8));
        bUseAlt = false;
      }
    }
  }
  (void)bUseAlt;
  int nFont = (int)__obj<FrameManager *>((void *)(uintptr_t)(**(uintptr_t **)(uPic + (uintptr_t)iRam00a4c9fc)))
                  ->getUIFontByIndex(5);
  float fCx = (float)nCx;
  float fCy = (float)nCy;
  float fRect[4];
  int nIconX = 0;
  int nIconY = 0;
  if ((int)__m<uint32_t>(&this->f0180_u32) == 1) {
    // 右侧: 图标 + 三角形
    int nLen = (int)(fDt * __asf(uRam00a4ca00));
    int nElemBar = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                       ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                            (char const *)(uintptr_t)(("lzy_10.png")));
    float fOff = __asf(uRam00a4d344);
    float fLenF = (float)nLen;
    if (nElemBar != 0) {
      int nW = (int)(fDt * __asf(uRam00a4d160));
      fOff = fDt * __asf(uRam00a4d164);
      tcDrawIcon(pRenderer, nElemBar, (float)(nCx - nW) - fOff, (float)(nCy - nLen) - fOff,
                 (float)nW, fLenF, 0xffffffff, 0, 0.0f);
    }
    float fTop = (fCy - fLenF) - fOff;
    float fX0 = fCx - fDt * __asf(uRam00a4d168);
    float fBottom = fTop + fDt * __asf(uRam00a4d16c);
    float fRight = fX0 + fDt * __asf(uRam00a4d170);
    nIconX = (int)(fCx - fDt * __asf(uRam00a4d174));
    nIconY = (int)(fCy - fDt * __asf(uRam00a4d178));
    int nDx = (int)(fDt * __asf(uRam00a4d17c));
    int nDy = (int)(fDt * __asf(uRam00a4d180));
    if (!(fProg < 0.5f)) {
      float fE = fDt * __asf(0x42000000);  // 32
      float fP = (float)(nCx - nDx) - fE;
      float fQ = (float)(nCy - nDy) - fE;
      __m<uint32_t>(&this->f027c_u32) = __fb(fP);
      __m<uint32_t>(&this->f0280_u32) = __fb(fQ);
      __m<uint32_t>(&this->f0284_u32) = __fb(fP);
      __m<uint32_t>(&this->f0288_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f028c_u32) = __fb(fCx - fE);
      __m<uint32_t>(&this->f0290_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f0294_u32) = __fb((fCx - fE) - (float)nDx + (float)nDx * (2.0f * (fProg - 0.5f)));
      __m<uint32_t>(&this->f0298_u32) = __fb(fQ);
      __m<uint32_t>(&this->f029c_u32) = uBarW;
      __m<uint32_t>(&this->f02a0_u32) = uBarH;
      __m<uint32_t>(&this->f02a4_u32) = uBarW;
      __m<uint32_t>(&this->f02a8_u32) = __fb(__asf(uBarH) + __asf(uRam00a4d338));
      __m<uint32_t>(&this->f02ac_u32) = __fb(__asf(uBarW) + __asf(uRam00a4d33c));
      __m<uint32_t>(&this->f02b0_u32) = __fb(__asf(uBarH) + __asf(uRam00a4d338));
      __m<uint32_t>(&this->f02b4_u32) = __fb((2.0f * (fProg - 0.5f)) * __asf(uRam00a4d33c) + __asf(uBarW));
      __m<uint32_t>(&this->f02b8_u32) = uBarH;
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32), 0xffffffff);
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f0294_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02b4_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32), 0xffffffff);
    } else {
      float fE = fDt * __asf(0x42000000);
      float fP = (float)(nCx - nDx) - fE;
      float fQ = (fCy - (float)(nDy << 1) * fProg) - fE;
      __m<uint32_t>(&this->f027c_u32) = __fb(fP);
      __m<uint32_t>(&this->f0280_u32) = __fb(fQ);
      __m<uint32_t>(&this->f0284_u32) = __fb(fP);
      __m<uint32_t>(&this->f0288_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f028c_u32) = __fb(fCx - fE);
      __m<uint32_t>(&this->f0290_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f029c_u32) = uBarW;
      __m<uint32_t>(&this->f02a0_u32) = __fb((1.0f - (fProg + fProg)) * __asf(uRam00a4d180) + __asf(uBarH));
      __m<uint32_t>(&this->f02a4_u32) = uBarW;
      __m<uint32_t>(&this->f02a8_u32) = __fb(__asf(uBarH) + __asf(uRam00a4d180));
      __m<uint32_t>(&this->f02ac_u32) = __fb(__asf(uBarW) + __asf(uRam00a4d17c));
      __m<uint32_t>(&this->f02b0_u32) = __fb(__asf(uBarH) + __asf(uRam00a4d180));
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32), 0xffffffff);
    }
    fRect[0] = (float)nIconX;
    fRect[1] = fTop;
    fRect[2] = fRight;
    fRect[3] = fBottom;
    int nPct = (int)(fProg * __asf(uRam00a4d184));
    char szText[64];
    stub_TouchControl_func_0x00642448(szText, (uintptr_t)("%d%%"), nPct);
    uint32_t uColor = 0xffffffff;
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x2c>())))(
        pRenderer, *(uint32_t *)((uintptr_t)nFont + 0x14), 0, szText, fRect, 0, 0, 0, &uColor,
        0x3f800000, 0, (uintptr_t)("quat"));  /* 真公式数据槽: quat -> T=0x020c27d0, 原文 ,&uStack_7c,0x3f800000,0,(uintptr_t)iRam00a4d18c); */
  } else {
    // 左侧: 镜像
    int nLen = (int)(fDt * __asf(uRam00a4ca00));
    int nElemBar = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                       ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                            (char const *)(uintptr_t)(("lzy_10.png")));
    if (nElemBar == 0) {
      stub_TouchControl_func_0x00a4d12e();
    }
    float fLenF = (float)nLen;
    float fOff = fDt * __asf(uRam00a4ca0c);
    tcDrawIcon(pRenderer, nElemBar, fCx + fOff, (fCy - fLenF) - fOff,
               (float)(int)(fDt * __asf(uRam00a4ca10)), fLenF, 0xffffffff, 4, 0.0f);
    float fTop = (fCy - fLenF) - fOff;
    float fX0 = fCx - fDt * __asf(uRam00a4ca14);
    float fBottom = fTop + fDt * __asf(uRam00a4ca18);
    float fRight = fX0 + fDt * __asf(uRam00a4ca1c);
    nIconX = (int)(fCx + fDt * __asf(uRam00a4ca20));
    nIconY = (int)(fCy - fDt * __asf(uRam00a4ca24));
    int nDx = (int)(fDt * __asf(uRam00a4ca28));
    int nDy = (int)(fDt * __asf(uRam00a4ca2c));
    if (!(fProg < 0.5f)) {
      float fE = fDt * __asf(0x42000000);
      float fP = (float)(nDx + nCx) + fE;
      float fQ = (float)(nCy - nDy) - fE;
      __m<uint32_t>(&this->f027c_u32) = __fb(fP);
      __m<uint32_t>(&this->f0280_u32) = __fb(fQ);
      __m<uint32_t>(&this->f0284_u32) = __fb(fP);
      __m<uint32_t>(&this->f0288_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f028c_u32) = __fb(fCx + fE);
      __m<uint32_t>(&this->f0290_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f0294_u32) = __fb((fCx + fE) + (float)nDx - (float)nDx * (2.0f * (fProg - 0.5f)));
      __m<uint32_t>(&this->f0298_u32) = __fb(fQ);
      __m<uint32_t>(&this->f029c_u32) = uBarW;
      __m<uint32_t>(&this->f02a0_u32) = uBarH;
      __m<uint32_t>(&this->f02a4_u32) = uBarW;
      __m<uint32_t>(&this->f02a8_u32) = __fb(__asf(uBarH) + __asf(uRam00a4ce58));
      __m<uint32_t>(&this->f02ac_u32) = __fb(__asf(uBarW) + __asf(uRam00a4ce5c));
      __m<uint32_t>(&this->f02b0_u32) = __fb(__asf(uBarH) + __asf(uRam00a4ce58));
      __m<uint32_t>(&this->f02b4_u32) = __fb((2.0f * (fProg - 0.5f)) * __asf(uRam00a4ce5c) + __asf(uBarW));
      __m<uint32_t>(&this->f02b8_u32) = uBarH;
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32), 0xffffffff);
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f0294_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02b4_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32), 0xffffffff);
    } else {
      float fE = fDt * __asf(0x42000000);
      float fP = (float)(nDx + nCx) + fE;
      float fQ = (fCy - (float)(nDy << 1) * fProg) - fE;
      __m<uint32_t>(&this->f027c_u32) = __fb(fP);
      __m<uint32_t>(&this->f0280_u32) = __fb(fQ);
      __m<uint32_t>(&this->f0284_u32) = __fb(fP);
      __m<uint32_t>(&this->f0288_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f028c_u32) = __fb(fCx + fE);
      __m<uint32_t>(&this->f0290_u32) = __fb(fCy - fE);
      __m<uint32_t>(&this->f029c_u32) = uBarW;
      __m<uint32_t>(&this->f02a0_u32) = __fb((1.0f - (fProg + fProg)) * __asf(uRam00a4ce58) + __asf(uBarH));
      __m<uint32_t>(&this->f02a4_u32) = uBarW;
      __m<uint32_t>(&this->f02a8_u32) = __fb(__asf(uBarH) + __asf(uRam00a4ce58));
      __m<uint32_t>(&this->f02ac_u32) = __fb(__asf(uBarW) + __asf(uRam00a4ce5c));
      __m<uint32_t>(&this->f02b0_u32) = __fb(__asf(uBarH) + __asf(uRam00a4ce58));
      pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                 *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32), 0xffffffff);
    }
    fRect[0] = (float)nIconX;
    fRect[1] = fTop;
    fRect[2] = fBottom;
    fRect[3] = fRight;
    int nPct = (int)(fProg * __asf(uRam00a4ce60));
    char szText[64];
    stub_TouchControl_func_0x00642448(szText, (uintptr_t)("%d%%"), nPct);
    uint32_t uColor = 0xffffffff;
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x2c>())))(
        pRenderer, *(uint32_t *)((uintptr_t)nFont + 0x14), 0, szText, fRect, 0, 0, 0, &uColor,
        0x3f800000, 0, (uintptr_t)("ITEM_MOD"));  /* 真公式数据槽: ITEM_MOD -> T=0x020c27d0, 原文 ,&uStack_7c,0x3f800000,0,(uintptr_t)iRam00a4ce68); */
  }
  {
    // 当前工具的物品图标
    uint32_t uItemId;
    uintptr_t *puHome = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4ce6c);
    if (*puHome == 0 || stub_TouchControl_HomeLandMgrStub_IsHomeLandWorld() == 0 ||
        stub_TouchControl_HomeLandMgrStub_isRightTool(*puHome, *(uint32_t *)(*puHome + 0x1e4)) == 0) {
      int nIconMap = (int)stub_TouchControl_DefManagerStub_getMineToolIcon(*puDefMgr);
      int nKey = *(int32_t *)((uintptr_t)nBlockDef + 0x80) * 100 + *(int32_t *)((uintptr_t)nBlockDef + 0x84);
      unsigned int uNode = tcMapIntFind(*(TouchRbTree32 *)(uintptr_t)nIconMap, nKey);
      uItemId = (uNode != 0) ? tcR32(uNode + 0x14) : 0;
    } else {
      uItemId = (uint32_t)__obj<ClientPlayer *>((void *)(uintptr_t)(**(uintptr_t **)(uPic + (uintptr_t)iRam00a4d340)))
                    ->getCurToolID();
    }
    uint32_t uU0 = 0;
    uint32_t uU1 = 0;
    uint32_t uU2 = 0;
    uint32_t uU3 = 0;
    int nTex = (int)stub_TouchControl_ClientManager_getItemIcon(*puGp, uItemId, &uU0, &uU1, &uU2, &uU3);
    if (nTex != 0) {
      ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
      pRenderer->BeginDraw((void *)(uintptr_t)nTex, (Ogre::BlendModeType)2, (void *)0, 0.0f, 0, 0);
      pRenderer->StretchRect((float)nIconX, (float)nIconY, __asf(uRam00a4ce70), __asf(uRam00a4ce70),
                             0xffffffff, (int)uU0, (int)uU1, (int)uU2, (int)uU3, (Ogre::UiUvType)0, 0.0f);
    }
  }
  ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
  return;
}

// ---- renderNoviceUIEffect @ 00a4a9c4
void TouchControl::renderNoviceUIEffect()
{
  return;
    return;
}

// ---- renderOverheatProgress @ 00a53184
// 载具过热门控绘制: 取当前驾驶载具的座位件表, 对每个部件的过热百分比画底框与进度三角形,
// 最后画百分比数字并 EndDraw.
// 说明 1: 原库先把件表整表拷贝到栈上局部 map 再查, 拷贝只影响分配不影响取值, 这里直接查原表.
// 说明 2: 件表元素循环在原库里是内联的 max/标志合并 (Ghidra 展开成多层树查找), 这里按
//         "取最大百分比 + 任一不可用即过热" 还原, 其余算术逐条照抄.
void TouchControl::renderOverheatProgress(float fDelta)
{
  uintptr_t uPic = (uintptr_t)("updateHomeLandLivesDropList");  /* 真公式数据槽: updateHomeLandLivesDropList -> T=0x01bbc860, 原文 iVar19 = (uintptr_t)iRam00a53460; */
  Ogre::UIRenderer *pRenderer = __obj<Ogre::UIRenderer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00d8_ptr));

  if (*(uint8_t *)(uintptr_t)(**(uintptr_t **)(uPic + (uintptr_t)iRam00a53464) + 0xc1) != 0) {
    return;
  }
  uintptr_t *puMgr = *(uintptr_t **)(uPic + (uintptr_t)iRam00a53468);
  int nVehicle = (int)__obj<PlayerControl *>((void *)(uintptr_t)(*puMgr))->getDrivingVehicle();
  uintptr_t uOwner = **(uintptr_t **)((uintptr_t)nVehicle + (uintptr_t)iRam00a5346c);
  uintptr_t uApi = ((FnPtr_t)(*(void **)((uintptr_t)uOwner + 0xa4)))();
  FnPtr_t pfnSeatByPos = (FnPtr_t)(*(void **)((uintptr_t)uApi + 0x14));
  int aSeatPos[17];
  stub_TouchControl_ActorVehicleAssemble_getRiddenBindSeatPos(aSeatPos, (uintptr_t)nVehicle, *puMgr);
  int nSeat = (int)pfnSeatByPos((uintptr_t)uApi, aSeatPos);
  if (nSeat == 0 || *(int32_t *)((uintptr_t)nSeat + 100) == 0) {
    return;
  }
  int nPartBegin = *(int32_t *)((uintptr_t)nVehicle + (uintptr_t)iRam00a53478);
  int nPartEnd = *(int32_t *)((uintptr_t)nVehicle + (uintptr_t)iRam00a5347c);
  if ((nPartEnd - nPartBegin) >> 2 == 0) {
    return;
  }
  TouchRbTree32 *pSeatMap = (TouchRbTree32 *)(uintptr_t)(nSeat + 0x58);
  uintptr_t uXmlMgr = *(uintptr_t *)(uPic + (uintptr_t)iRam00a538b0);
  for (int *piPart = (int *)(uintptr_t)nPartBegin; piPart != (int *)(uintptr_t)nPartEnd; piPart++) {
    int nPartId = *piPart;
    unsigned int uNode = tcMapIntFind(*pSeatMap, nPartId);
    if (uNode == 0) {
      continue;
    }
    // 结点值: vector<PartKeyData> 的 begin(+0x14) / end(+0x18), 元素 16 字节
    uintptr_t uVecBegin = tcR32(uNode + 0x14);
    uintptr_t uVecEnd = tcR32(uNode + 0x18);
    if ((int)(uVecEnd - uVecBegin) >> 4 == 0) {
      continue;
    }
    float fPercent = 0.0f;
    bool bOverheat = false;
    for (const int32_t *piData = (const int32_t *)uVecBegin; (uintptr_t)piData != uVecEnd; piData += 4) {
      float fPct = __asf((uint32_t)stub_TouchControl_ActorVehicleAssemble_GetPartOverheatPercent(
          (uintptr_t)nVehicle, (uintptr_t)piData[0], (uintptr_t)piData[1], (uintptr_t)piData[2]));
      uint32_t uCanWork = (uint32_t)stub_TouchControl_ActorVehicleAssemble_checkifOverheatPartCanWork(
          (uintptr_t)nVehicle, (uintptr_t)piData[0], (uintptr_t)piData[1], (uintptr_t)piData[2]);
      if (uCanWork == 0) {
        bOverheat = true;
      }
      if (fPct > fPercent) {
        fPercent = fPct;
      }
    }
    pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f4_u32), (Ogre::BlendModeType)2,
                         (void *)0, 0.0f, 0, 0);
    // 底框: 0xa53592 起每件 8 字节 (件号 - 1 索引) 的两条纵向修正量
    uintptr_t uTbl = (uintptr_t)("#ferror in function 'UpdateHomeLandRanchOneAnimalFromClient'.");
    int nX0 = (int)(fDelta * __asf(uRam00a538a8));  // 119.0
    int nY0 = (int)(fDelta * __asf((uint32_t)tcR32(uTbl + (nPartId - 1) * 8)));
    int nY1 = (int)(fDelta * __asf((uint32_t)tcR32(uTbl + (nPartId - 1) * 8 + 4)));
    int nElemBg = (int)__obj<XMLManager *>((void *)(uintptr_t)uXmlMgr)
                      ->requestPackElement((char const *)(uintptr_t)(("invalid 'self' in function 'UpdateHomeLandRanchInfosFromHost'")),
                                           (char const *)(uintptr_t)(("invalid 'self' in function 'UpdateHomeLandRanchInfosFromHost'")));
    if (nElemBg != 0) {
      float fBgX = (float)(nY0 - nX0) - fDelta * __asf(uRam00a538bc);  // -9
      float fBgY = (float)(nY1 - nX0) - fDelta * __asf(uRam00a538c0);  // -5
      pRenderer->StretchRect(fBgX, fBgY, (float)nX0, (float)nX0, 0xffffffff,
                             *(int32_t *)((uintptr_t)nElemBg + 4), *(int32_t *)((uintptr_t)nElemBg + 8),
                             *(int32_t *)((uintptr_t)nElemBg + 0x0c), *(int32_t *)((uintptr_t)nElemBg + 0x10),
                             (Ogre::UiUvType)0, 0.0f);
    }
    int nBarH = (int)(fDelta * __asf(uRam00a538c4));  // 104
    int nElemBar = (int)__obj<XMLManager *>((void *)(uintptr_t)uXmlMgr)
                       ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/vehicle.xml")),
                                            (char const *)(uintptr_t)(("img_operating_bar_r.png")));
    float fBarW;
    float fBarH;
    if (nElemBar == 0) {
      fBarW = __asf(uRam00a53ad0);   // 137.0
      fBarH = __asf(0x40000000);     // 2.0
    } else {
      fBarW = (float)*(int32_t *)((uintptr_t)nElemBar + 4);
      fBarH = (float)*(int32_t *)((uintptr_t)nElemBar + 8);
    }
    float fTop = (float)(nY1 - nBarH) - fDelta * __asf(uRam00a538d0);       // (y1 - h) - 3 * dt
    float fBottom = fTop + fDelta * __asf(uRam00a538d4);                    // + 24 * dt
    float fRight = (float)nY0 + fDelta * __asf(uRam00a538d8);               // y0 + 60 * dt
    (void)fBottom;
    if (bOverheat) {
      if (!(fPercent < 0.5f)) {
        // 百分比 >= 0.5: 两块三角形拼满条
        float fA = (float)(nY0 - nX0) - fDelta * __asf(0x41800000);          // (y0 - x0) - 16 * dt
        float fB = (float)(nY1 - nX0) - fDelta * __asf(uRam00a53ac8);        // (y1 - x0) - 13 * dt
        float fC = (float)nY1 - fDelta * __asf(uRam00a53ac8);                // y1 - 13 * dt
        float fD = (float)nY0 - fDelta * __asf(0x41800000);                  // y0 - 16 * dt
        float fW = (float)nX0 * (2.0f * (fPercent - 0.5f));
        float fE = (fD - (float)nX0) + fW;
        __m<uint32_t>(&this->f027c_u32) = __fb(fA);
        __m<uint32_t>(&this->f0280_u32) = __fb(fB);
        __m<uint32_t>(&this->f0284_u32) = __fb(fA);
        __m<uint32_t>(&this->f0288_u32) = __fb(fC);
        __m<uint32_t>(&this->f028c_u32) = __fb(fD);
        __m<uint32_t>(&this->f0290_u32) = __fb(fC);
        __m<uint32_t>(&this->f0294_u32) = __fb(fE);
        __m<uint32_t>(&this->f0298_u32) = __fb(fB);
        __m<uint32_t>(&this->f029c_u32) = __fb((float)nX0);
        __m<uint32_t>(&this->f02a0_u32) = __fb(fBarW);
        __m<uint32_t>(&this->f02a4_u32) = __fb((float)nX0);
        __m<uint32_t>(&this->f02a8_u32) = __fb(fBarW + __asf(uRam00a53acc));
        __m<uint32_t>(&this->f02ac_u32) = __fb((float)nX0 + __asf(uRam00a53acc));
        __m<uint32_t>(&this->f02b0_u32) = __fb(fBarW + __asf(uRam00a53acc));
        __m<uint32_t>(&this->f02b4_u32) = __fb(2.0f * (fPercent - 0.5f) * __asf(uRam00a53acc) + (float)nX0);
        __m<uint32_t>(&this->f02b8_u32) = __fb(fBarW);
        pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32), 0xffffffff);
        pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f0294_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02b4_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32), 0xffffffff);
      } else {
        // 百分比 < 0.5: 单块三角形
        float fA = (float)(nY0 - nX0) - fDelta * __asf(0x41800000);
        float fB = (float)nY1 - (float)(nX0 << 1) * fPercent - fDelta * __asf(uRam00a538dc);
        float fC = (float)nY1 - fDelta * __asf(uRam00a538dc);
        float fD = (float)nY0 - fDelta * __asf(0x41800000);
        __m<uint32_t>(&this->f027c_u32) = __fb(fA);
        __m<uint32_t>(&this->f0280_u32) = __fb(fB);
        __m<uint32_t>(&this->f0284_u32) = __fb(fA);
        __m<uint32_t>(&this->f0288_u32) = __fb(fC);
        __m<uint32_t>(&this->f028c_u32) = __fb(fD);
        __m<uint32_t>(&this->f0290_u32) = __fb(fC);
        __m<uint32_t>(&this->f029c_u32) = __fb((float)nX0);
        __m<uint32_t>(&this->f02a0_u32) = __fb((1.0f - fPercent) * __asf(uRam00a538c4) + fBarW);
        __m<uint32_t>(&this->f02a4_u32) = __fb((float)nX0);
        __m<uint32_t>(&this->f02a8_u32) = __fb(fBarW + __asf(uRam00a538c4));
        __m<uint32_t>(&this->f02ac_u32) = __fb((float)nX0 + __asf(uRam00a538c4));
        __m<uint32_t>(&this->f02b0_u32) = __fb(fBarW + __asf(uRam00a538c4));
        pRenderer->StretchTriangle(*reinterpret_cast<Ogre::Vector2 *>(&this->f027c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f029c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f028c_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02ac_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f0284_u32),
                                   *reinterpret_cast<Ogre::Vector2 *>(&this->f02a4_u32), 0xffffffff);
      }
    }
    (void)fTop;
    // 百分比数字
    int nFont = (int)__obj<FrameManager *>((void *)(uintptr_t)(**(uintptr_t **)(uPic + (uintptr_t)iRam00a538e0)))
                    ->getUIFontByIndex(5);
    int nPctText = (int)(fPercent * __asf(uRam00a538e4));  // * 100
    float fRectX = (float)nY0;
    uint32_t uColor = 0xffffffff;
    char szText[64];
    stub_TouchControl_func_0x00642448(szText, (uintptr_t)("%d%%"), nPctText);
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x2c>())))(
        pRenderer, *(uint32_t *)((uintptr_t)nFont + 0x14), 0, szText, &fRectX, 0, 0, 0, &uColor,
        0x3f800000, 0, (uintptr_t)("data/http/thumbs_room/"));  /* 真公式数据槽: data/http/thumbs_room/ -> T=0x020c27d0, 原文 ,&piStack_90,0,0,0,&piStack_94,0x3f800000,0,(uintptr_t)iRam00a538ec); */
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
  }
  return;
}

// ---- renderUI @ 00a4d348  (玩家每帧调用)
// 准星: 0x189/0x18a 置位时按枪械聚焦半径与缩放画 4 条矩形; 命中提示: 0x2c9 置位时按 0x2dc 的
// 透明度把 0x2c0 纹理铺成一层; 之后 setVehicleControlUI(), 再按 0x18e / 0x198 / 0x1c0 /
// 0x19a / 0x19b 分支画载具与飞行图标, 0x1bc 画加速图标, 末了画气囊进度与挖掘进度.
// 说明: 原库在 0xa4d706 处用三个 std::string 临时量拼元素名, 这里直接按同一常量取其名.
void TouchControl::renderUI(bool bSkipAim, void *pTexture)
{
  uintptr_t uPic = (uintptr_t)("genActorTexture");  /* 真公式数据槽: genActorTexture -> T=0x01bbc860, 原文 iVar11 = (uintptr_t)iRam00a4d398; */
  Ogre::UIRenderer *pRenderer = __obj<Ogre::UIRenderer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00d8_ptr));
  uintptr_t uPlayer = (uintptr_t)__m<uint32_t>(&this->f00dc_ptr);

  stub_TouchControl_RecordPkgManager_getInstance();
  if (stub_TouchControl_RecordPkgManager_isRecordPlaying() != 0) {
    stub_TouchControl_func_0x00a4db18();
  }
  if (**(uintptr_t **)(uPic + (uintptr_t)iRam00a4d39c) != 0 &&
      stub_TouchControl_SnapshotForGame_isSnapshotFinished() == 0) {
    return;
  }
  uint32_t uScale = (uint32_t)stub_TouchControl_free_GetScreenUIScale();
  if (!bSkipAim && (__m<uint8_t>(&this->f0189_u8) != 0 || __m<uint8_t>(&this->f018a_u8) != 0)) {
    {
      int nFocus2 = (int)(__asf(uScale) * __asf(0x42000000));  // 32 * scale
      int nRoot = **(int **)(uPic + (uintptr_t)iRam00a4d794);
      int nHalfW = (int)((float)(*(int32_t *)((uintptr_t)nRoot + 0x5c) +
                                 *(int32_t *)((uintptr_t)nRoot + 100) * -2) * 0.5f);
      int nHalfH = (int)((float)*(int32_t *)((uintptr_t)nRoot + 0x60) * 0.5f);
      __obj<ClientPlayer *>((void *)uPlayer)->getGunLogical();
      if (stub_TouchControl_GunLogical_getGunDef() == 0) {
        stub_TouchControl_func_0x00a4f094();
      }
      int nFocus = (int)__asf(uScale);
      if (nFocus == 0) {
        nFocus = 1;
      }
      __obj<ClientPlayer *>((void *)uPlayer)->getGunLogical();
      uint32_t uSpread = (uint32_t)stub_TouchControl_GunLogical_getGunSpread();
      __obj<ClientPlayer *>((void *)(uintptr_t)(**(uint32_t **)(uPic + (uintptr_t)iRam00a4d798)))->getGunLogical();
      if (stub_TouchControl_GunLogical_getZoom() != 0) {
        stub_TouchControl_func_0x00a4e9b2();
      }
      __obj<ClientPlayer *>((void *)uPlayer)->getGunLogical();
      int nGunDef = (int)stub_TouchControl_GunLogical_getGunDef();
      if (*(int32_t *)((uintptr_t)nGunDef + 0x6c) > 0) {
        if (__m<uint8_t>(&this->f02e0_u8) != 0) {
          stub_TouchControl_func_0x00a4efd6();
        }
        uint32_t uColor = (uint32_t)uRam00a4d79c;
        int nArm = (int)(__asf(uScale) * __asf(uRam00a4d7a0));
        int nLen = (int)(__asf(uScale) * (float)(int)uSpread);
        pRenderer->BeginDraw(pTexture, (Ogre::BlendModeType)2, (void *)0, 0.0f, 0, 0);
        pRenderer->StretchRect((float)(nHalfW + nLen), (float)(nHalfH - nFocus), (float)nArm,
                               (float)(nFocus << 1), (unsigned long)uColor, 0, 0, 0, 0,
                               (Ogre::UiUvType)0, 0.0f);
        pRenderer->StretchRect((float)(nHalfW - nFocus), (float)(nHalfH + nLen), (float)(nFocus << 1),
                               (float)nArm, (unsigned long)uColor, 0, 0, 0, 0,
                               (Ogre::UiUvType)0, 0.0f);
        pRenderer->StretchRect((float)((nHalfW - nArm) - nLen), (float)(nHalfH - nFocus), (float)nArm,
                               (float)(nFocus << 1), (unsigned long)uColor, 0, 0, 0, 0,
                               (Ogre::UiUvType)0, 0.0f);
        pRenderer->StretchRect((float)(nHalfW - nFocus), (float)((nHalfH - nLen) - nArm),
                               (float)(nFocus << 1), (float)nArm, (unsigned long)uColor, 0, 0, 0, 0,
                               (Ogre::UiUvType)0, 0.0f);
        ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
      }
      uint32_t uTool = (uint32_t)__obj<ClientPlayer *>((void *)uPlayer)->getCurToolID();
      bool bSkipTip = uTool == (uint32_t)iRam00a4d7a4;
      if (!bSkipTip) {
        bSkipTip = (uint32_t)__obj<ClientPlayer *>((void *)uPlayer)->getCurToolID() == (uint32_t)iRam00a4d7a8;
      }
      if (!bSkipTip) {
        bSkipTip = (uint32_t)__obj<ClientPlayer *>((void *)uPlayer)->getCurToolID() == (uint32_t)iRam00a4d7ac;
      }
      if (!bSkipTip) {
        if (__m<uint8_t>(&this->f02c8_u8) != 0) {
          stub_TouchControl_func_0x00a4ec14();
        }
        if (__fldb(tcSelf(this), 0x2c9) != 0) {
          uint32_t uAlpha = __m<uint32_t>(&this->f02dc_u32);
          pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f02c0_u32),
                               (Ogre::BlendModeType)2, (void *)0, 0.0f, 0, 0);
          float fHalf = (float)nFocus2 * 0.75f;
          float fSize = (float)nFocus2 * 1.5f;
          pRenderer->StretchRect((float)nHalfW - fHalf, (float)nHalfH - fHalf, fSize, fSize,
                                 (unsigned long)((uAlpha << 0x10) | (uAlpha << 0x18) | uAlpha |
                                                 (uAlpha << 8)),
                                 0, 0, 0, 0, (Ogre::UiUvType)0, 0.0f);
          ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
        }
      }
    }
    if (__m<uint32_t>(&this->f00dc_ptr) != 0) {
      if (stub_TouchControl_ClientActor_isVehicleController() == 0) {
        stub_TouchControl_func_0x00a4e050();
      }
      this->setVehicleControlUI();
    }
    pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                         (void *)0, 0.0f, 0, 0);
    if (__m<uint8_t>(&this->f018e_u8) != 0) {
      if (stub_TouchControl_ClientPlayer_isFlying() == 0) {
        stub_TouchControl_func_0x00a4f132();
      }
      if (__fldb(tcSelf(this), 0x198) != 0 && *(int32_t *)(uPlayer + 0x460) == 0) {
        stub_TouchControl_func_0x00a4e7f8();
      }
      if (__m<uint8_t>(&this->f01c0_u8) != 0) {
        stub_TouchControl_func_0x00a4e5fa();
      }
      if ((__m<uint8_t>(&this->f019a_u8) != 0 || __m<uint8_t>(&this->f019b_u8) != 0) &&
          *(int32_t *)(uPlayer + 0x460) == 0) {
        // 家园: 四张图标沿左侧纵向排列
        int nRootH = **(int **)(uPic + (uintptr_t)iRam00a4df48);
        int nW = *(int32_t *)((uintptr_t)nRootH + 0x5c);
        int nH = *(int32_t *)((uintptr_t)nRootH + 100);
        int nHy = *(int32_t *)((uintptr_t)nRootH + 0x60);
        uint32_t uCX = g_ram_01a4dc32;
        if ((int)__m<uint32_t>(&this->f0160_u32) < 0) {
          stub_TouchControl_func_0x00a4ef62();
        }
        uint32_t uColorH = (uint32_t)uRam00a4df50;
        uintptr_t *puXmlH = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4df58);
        int nOffX = (int)(__asf(uCX) * __asf(uRam00a4df64));
        int nX = (nW + nH * -2) - nOffX;
        int nOffY = (int)(__asf(uCX) * __asf(uRam00a4df68));
        int nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlH))
                        ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                             (char const *)(uintptr_t)(("SAVE_CLOSE_FCM_UI_SUCCESS")));
        int nIsVehCtl = ((FnPtr_t)(*(void **)(*(uintptr_t *)(uintptr_t)uPlayer + thVSlot<0x330>())))((void *)(uintptr_t)uPlayer);
        if (nIsVehCtl != 0) {
          nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlH))
                      ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                           (char const *)(uintptr_t)(("SAVE_CLOSE_FCM_UI_SUCCESS")));
        }
        if (nElem != 0) {
          pRenderer->StretchRect((float)nX, (float)(nHy - nOffY),
                                 __asf(uScale) * __asf(uRam00a4df6c), __asf(uScale) * __asf(0x43000000),
                                 (unsigned long)uColorH, *(int32_t *)((uintptr_t)nElem + 4),
                                 *(int32_t *)((uintptr_t)nElem + 8), *(int32_t *)((uintptr_t)nElem + 0x0c),
                                 *(int32_t *)((uintptr_t)nElem + 0x10), (Ogre::UiUvType)0, 0.0f);
        }
        if (__m<uint8_t>(&this->f019b_u8) != 0) {
          stub_TouchControl_func_0x00a4ed04();
        }
      }
      // 飞行 / 家园的两组竖排图标
      stub_TouchControl_func_0x00a4ec96();
      {
        uintptr_t *puXmlF = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4df58);
        int nRootF = **(int **)(uPic + (uintptr_t)iRam00a4df48);
        int nW = *(int32_t *)((uintptr_t)nRootF + 0x5c);
        int nH = *(int32_t *)((uintptr_t)nRootF + 100);
        int nHy = *(int32_t *)((uintptr_t)nRootF + 0x60);
        uint32_t uCF = g_ram_01a4dd78;
        int nX = (nW + nH * -2) - (int)(__asf(uCF) * __asf(uRam00a4df70));
        int nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlF))
                        ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                             (char const *)(uintptr_t)(("img_board_res_1.png")));
        if (nElem != 0) {
          int nOffY = (int)(__asf(uCF) * __asf(uRam00a4df80));
          pRenderer->StretchRect((float)nX, (float)(nHy - nOffY),
                                 __asf(uScale) * __asf(uRam00a4df84), __asf(uScale) * __asf(uRam00a4df88),
                                 0xffffffff, *(int32_t *)((uintptr_t)nElem + 4),
                                 *(int32_t *)((uintptr_t)nElem + 8), *(int32_t *)((uintptr_t)nElem + 0x0c),
                                 *(int32_t *)((uintptr_t)nElem + 0x10), (Ogre::UiUvType)0, 0.0f);
        }
        int nOffMid = (int)(__asf(g_ram_01a4de1e) * __asf(uRam00a4df90));
        nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlF))
                    ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                         (char const *)(uintptr_t)(("img_board_res_1.png")));
        if (nElem != 0) {
          pRenderer->StretchRect((float)nX, (float)(nHy - nOffMid),
                                 __asf(uScale) * __asf(uRam00a4df84), __asf(uScale) * __asf(uRam00a4df88),
                                 0xffffffff, *(int32_t *)((uintptr_t)nElem + 4),
                                 *(int32_t *)((uintptr_t)nElem + 8), *(int32_t *)((uintptr_t)nElem + 0x0c),
                                 *(int32_t *)((uintptr_t)nElem + 0x10), (Ogre::UiUvType)5, 0.0f);
        }
        uint32_t uC2 = g_ram_01a4dea6;
        int nX2 = (nW + nH * -2) - (int)(__asf(uC2) * __asf(uRam00a4dfa0));
        int nOffY2 = (int)(__asf(uC2) * __asf(uRam00a4dfa4));
        nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlF))
                    ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                         (char const *)(uintptr_t)(("icon_up_down.png")));
        if (nElem != 0) {
          pRenderer->StretchRect((float)nX2, (float)(nHy - nOffY2),
                                 __asf(uScale) * __asf(uRam00a4dfb0), __asf(uScale) * __asf(uRam00a4dfb4),
                                 0xffffffff, *(int32_t *)((uintptr_t)nElem + 4),
                                 *(int32_t *)((uintptr_t)nElem + 8), *(int32_t *)((uintptr_t)nElem + 0x0c),
                                 *(int32_t *)((uintptr_t)nElem + 0x10), (Ogre::UiUvType)0, 0.0f);
        }
        uint32_t uC3 = g_ram_01a4dfca;
        int nHy2 = *(int32_t *)((uintptr_t)nRootF + 0x60);
        nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXmlF))
                    ->requestPackElement((char const *)(uintptr_t)(("RefreshAreaLib")),  /* 真公式数据槽: RefreshAreaLib -> T=0x01bbd294, 原文 uVar5 = *(undefined4 *)((uintptr_t)iRam00a4e0ec); */
                                         (char const *)(uintptr_t)(("icon_up_down.png")));
        if (nElem != 0) {
          int nOffY3 = (int)(__asf(uC3) * __asf(uRam00a4e0f0));
          pRenderer->StretchRect((float)nX2, (float)(nHy2 - nOffY3),
                                 __asf(uScale) * __asf(uRam00a4e0f4), __asf(uScale) * __asf(uRam00a4e0f8),
                                 0xffffffff, *(int32_t *)((uintptr_t)nElem + 4),
                                 *(int32_t *)((uintptr_t)nElem + 8), *(int32_t *)((uintptr_t)nElem + 0x0c),
                                 *(int32_t *)((uintptr_t)nElem + 0x10), (Ogre::UiUvType)2, 0.0f);
        }
      }
    }
    // 0x1bc 的气囊/蓄力图标: 直径按 (1 - 0x1bc * c) * 缩放, 居中
    if (__asf(__m<uint32_t>(&this->f01bc_u32)) >= 0.0f) {
      int nRootA = **(int **)(uPic + (uintptr_t)iRam00a4d794);
      int nW = *(int32_t *)((uintptr_t)nRootA + 0x5c);
      int nH = *(int32_t *)((uintptr_t)nRootA + 100);
      float fHy = (float)*(int32_t *)((uintptr_t)nRootA + 0x60);
      int nElemA = (int)__obj<XMLManager *>((void *)(uintptr_t)(**(uintptr_t **)(uPic + (uintptr_t)iRam00a4d7c4)))
                       ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                            (char const *)(uintptr_t)(("sight.png")));
      if (nElemA != 0) {
        float fT = 1.0f - __asf(__m<uint32_t>(&this->f01bc_u32)) * __asf(uRam00a4db58);
        int nSize = (int)(__asf(uScale) * fT);
        float fHalf = (float)(int)((float)(nW + nH * -2) * 0.5f);
        pRenderer->StretchRect(fHalf - (float)(nSize / 2), (fHy * 0.5f) - (float)(nSize / 2),
                               (float)nSize, (float)nSize, 0xffffffff,
                               *(int32_t *)((uintptr_t)nElemA + 4), *(int32_t *)((uintptr_t)nElemA + 8),
                               *(int32_t *)((uintptr_t)nElemA + 0x0c), *(int32_t *)((uintptr_t)nElemA + 0x10),
                               (Ogre::UiUvType)0, 0.0f);
      }
    }
  }
  ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
  // 坐骑/气囊计时: 0x114 与 0xdc+0x638 两个槽非负时清理提示
  if (__m<uint32_t>(&this->f00dc_ptr) == 0 ||
      (int)stub_TouchControl_PlayerControl_getMountType((uintptr_t)uPlayer) != 4) {
    if (-1 < (int)__m<uint32_t>(&this->f0114_u32)) {
      stub_TouchControl_func_0x00a4e6b8();
    }
    if (-1 < *(int32_t *)(uPlayer + 0x638) &&
        (int)stub_TouchControl_ClientManager_getGameData(**(uint32_t **)(uPic + (uintptr_t)iRam00a4db60)) < 3) {
      stub_TouchControl_func_0x00a4e6b8();
    }
  }
  // 气囊进度: 0x148 非负且 0x198 置位时按 0x15c 计数画图集一格
  if (-1 < (int)__m<uint32_t>(&this->f0148_u32) && __fldb(tcSelf(this), 0x198) != 0) {
    int nIdx = (int)__m<uint32_t>(&this->f015c_u32) / 5;
    uint32_t uSlot = __m<uint32_t>(&this->f0150_u32);
    if (uSlot != 0) {
      stub_TouchControl_func_0x00a4ea2a();
    }
    uint32_t uCFrame = g_ram_01a4da78;
    pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00e8_u32), (Ogre::BlendModeType)2,
                         (void *)0, 0.0f, (int)uSlot, (int)uSlot);
    int nSize = (int)(__asf(uScale) * __asf(uRam00a4db8c));
    int nOffY = (int)(__asf(uCFrame) * __asf(uRam00a4db90));
    int nOffX = (int)(__asf(uCFrame) * __asf(uRam00a4db94));
    pRenderer->StretchRect((float)nOffY, (float)nOffX, (float)nSize, (float)nSize, 0xffffffff,
                           (nIdx % 4) << 7, ((int)((nIdx + ((uint32_t)(nIdx >> 0x1f) >> 0x1e)) >> 2)) << 7,
                           0x80, 0x80, (Ogre::UiUvType)(int)uSlot, 0.0f);
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
    __m<uint32_t>(&this->f015c_u32) = (__m<uint32_t>(&this->f015c_u32) + 1) % 0x50;
  }
  this->renderDigProgress(__asf(uScale));
  this->renderNoviceUIEffect();
  return;
}

// ---- setAccumulatorState @ 00a4b23c
void TouchControl::setAccumulatorState(float f1)
{
    __m<uint32_t>(&this->f01bc_u32) = f1;
    return;
}

// ---- setBasketBallLockState @ 00a4c344
void TouchControl::setBasketBallLockState(bool b1, float f2, float f3)
{
    __m<uint8_t>(&this->f01c0_u8) = (char)b1;
    if (b1 == 0) {
      __m<uint32_t>(&this->f01c4_u32) = 0;
    }
    else {
      __m<uint32_t>(&this->f0360_u32) = f2;
      __m<uint32_t>(&this->f0364_u32) = f3;
    }
    return;
}

// ---- setReversalY @ 00a4b574
void TouchControl::setReversalY(int n1)
{
    __m<uint8_t>(&this->f0188_u8) = (uint8_t)((uintptr_t)((n1 >> 0x1f) - n1) >> 0x1f);
    return;
}

// ---- setRockerControl @ 00a4b594
void TouchControl::setRockerControl(int n1)
{
    __m<uint8_t>(&this->f018b_u8) = (uint8_t)((uintptr_t)((n1 >> 0x1f) - n1) >> 0x1f);
    return;
}

// ---- setSensitivity @ 00a4b548
void TouchControl::setSensitivity(int n1)
{
    uintptr_t uVar1;

    uVar1 = __fb((float)(int32_t)__w32(n1));
    uVar1 = __fb(__asf(uVar1) / __asf(uRam00a4b568));
    uVar1 = __fb(__asf(uVar1) + __asf(0x40000000));
    __m<uint32_t>(&this->f0184_u32) = uVar1;
    return;
}

// ---- setSensitivity2 @ 00a4b56c
void TouchControl::setSensitivity2(float f1)
{
    __m<uint32_t>(&this->f0184_u32) = f1;
    return;
}

// ---- setSightModel @ 00a4b584
void TouchControl::setSightModel(int n1)
{
    __m<uint8_t>(&this->f0189_u8) = (uint8_t)((uintptr_t)((n1 >> 0x1f) - n1) >> 0x1f);
    return;
}

// ---- setTriggerKeys @ 00a517b8
// 模式 0x44: 记为触发键 (计数清 0, 首次按下时通知玩家), 模式 0x55: 取消, 其它模式只走收尾.
// 收尾: 摇杆模式下把 6..9 号里已按下且不是本键的键依次重发并清掉.
void TouchControl::setTriggerKeys(int nKey, char cMode)
{
  uintptr_t uPlayer = (uintptr_t)__m<uint32_t>(&this->f00dc_ptr);
  uintptr_t uStrRelease = (uintptr_t)("Up");
  uintptr_t uStrPress = (uintptr_t)("Down");

  if (cMode != 0x44) {
    if (cMode == 0x55) {
      tcMapIntErase(tcTree(this, 0x1a4), nKey);
    }
  } else {
    if (this->isRockerMode() != 0 && __m<uint32_t>(&this->f01b8_u32) == 0) {
      __obj<ClientPlayer *>((void *)(uintptr_t)uPlayer)
          ->triggerInputEvent((uint32_t)nKey, (undefined4)((uintptr_t)("CALLBACK_TYPE_BROADCAST")));
    }
    tcMapIntIntClearAt(tcTree(this, 0x1a4), nKey);
  }
  if (this->isRockerMode() != 0 && (uint32_t)(nKey - 6) < 4u) {
    for (int nOther = 6; nOther < 10; nOther++) {
      if (tcMapIntFind(tcTree(this, 0x1a4), nOther) != 0 && nKey != nOther) {
        __obj<ClientPlayer *>((void *)(uintptr_t)uPlayer)
            ->triggerInputEvent((uint32_t)nOther, (undefined4)uStrRelease);
        tcMapIntErase(tcTree(this, 0x1a4), nOther);
        __obj<ClientPlayer *>((void *)(uintptr_t)uPlayer)
            ->triggerInputEvent((uint32_t)nKey, (undefined4)uStrPress);
      }
    }
  }
  return;
}

// ---- setVehicleControlUI @ 00a4b850
// 载具操作按钮绘制:
//   非摇杆模式: 按方向键命中掩码的 0x80000000 / 0x40000000 / 0x20000000 ... 各取一张图标元素
//   (引擎 3 张, 转向 2 张, 双条件再叠 4 张), 每张都是 StretchRect(x, y, w, w, 颜色, elem[1..4], uv, 0).
//   摇杆模式: 画摇杆底盘 (半径 0x264 * 缩放) 与把手 (64 * 缩放), 未按下时固定位置, 按下时按
//   CalMovePointInRange(this+0x104, this+0x10c, (底盘半径 - 把手半径) / 2) 求把手位置.
// 说明: 原库每个图标块的第三段 f2iz 结果被丢弃 (Ghidra 丢实参), 这里按"同值宽高"还原为边长.
void TouchControl::setVehicleControlUI()
{
  uintptr_t uPic = (uintptr_t)("explosion_velocity");  /* 真公式数据槽: explosion_velocity -> T=0x01bbc860, 原文 iVar10 = (uintptr_t)iRam00a4b900; */
  Ogre::UIRenderer *pRenderer = __obj<Ogre::UIRenderer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00d8_ptr));
  int nVehicle = (int)__obj<PlayerControl *>((void *)(uintptr_t)__m<uint32_t>(&this->f00dc_ptr))->getDrivingVehicle();

  if (nVehicle == 0) {
    return;
  }
  if (stub_TouchControl_ActorVehicleAssemble_getEngineNum((uintptr_t)nVehicle) <= 0 &&
      stub_TouchControl_ActorVehicleAssemble_getSteeringSwitch((uintptr_t)nVehicle) == 0) {
    return;
  }
  uint32_t uScale = (uint32_t)stub_TouchControl_free_GetScreenUIScale();
  int nHit = this->isRockerMode();
  uintptr_t uXmlMgr = **(uintptr_t **)(uPic + (uintptr_t)iRam00a4b904);
  if (nHit == 0) {
    if (__m<uint8_t>(&this->f018e_u8) == 0) {
      return;
    }
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();  // EndDraw
    pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                         (void *)0, 0.0f, 0, 0);
    int nElem = (int)__obj<XMLManager *>((void *)(uintptr_t)uXmlMgr)
                    ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                         (char const *)(uintptr_t)(("icon_rocker.png")));
    uint32_t uArrBegin = 0;
    uint32_t uArrEnd = 0;
    stub_TouchControl_Ogre__InputManager_getTouchObjPos(**(uint32_t **)(uPic + (uintptr_t)iRam00a4b910));
    uint32_t uIdx = 0;
    if ((int)(uArrEnd - uArrBegin) >> 3 != 0) {
      do {
        uint32_t *puTouch = (uint32_t *)(uintptr_t)(uArrBegin + uIdx * 8);
        if (this->IsInControl((int)puTouch[0], (int)puTouch[1], nHit) == 0) {
          break;
        }
        uIdx = uIdx + 1;
      } while (uIdx < (uint32_t)((int)(uArrEnd - uArrBegin) >> 3));
    }
    int nRoot;
    if (stub_TouchControl_ActorVehicleAssemble_getEngineNum((uintptr_t)nVehicle) > 0) {
      // 引擎 3 号位: 掩码最高位
      if ((nHit << 0x1f) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c094));
        nRoot = **(int **)(uPic + (uintptr_t)iRam00a4c060);
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4be90) * __asf(uRam00a4c098));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c0a0));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c070, 3, 0.0f);
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4bcac));
        nRoot = **(int **)(uPic + (uintptr_t)iRam00a4bcb0);
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4b96e) * __asf(uRam00a4bcb4));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4bcbc));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4bcc0, 3, 0.0f);
        }
      }
      // 引擎 1 号位
      if ((nHit << 0x1e) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4bcc4));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4ba0c) * __asf(uRam00a4bcc8));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4bcd0));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4bcd4, 1, 0.0f);
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c0c4));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4c03a) * __asf(uRam00a4c0c8));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c0d0));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c090, 1, 0.0f);
        }
      }
    }
    if (stub_TouchControl_ActorVehicleAssemble_getSteeringSwitch((uintptr_t)nVehicle) != 0) {
      // 转向 2 号位
      if ((nHit << 0x1d) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c0b8));
        nRoot = **(int **)(uPic + (uintptr_t)iRam00a4c060);
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4bffe) * __asf(uRam00a4c0bc));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c0a0));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c070, 2, 0.0f);
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4bcd8));
        nRoot = **(int **)(uPic + (uintptr_t)iRam00a4bcb0);
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4bab8) * __asf(uRam00a4bcdc));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4bcbc));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4bcc0, 2, 0.0f);
        }
      }
      // 转向 0 号位
      if ((nHit << 0x1c) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4bce4));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4bb56) * __asf(uRam00a4bce8));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4bcd0));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4bcd4, 0, 0.0f);
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c30c));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4c1fe) * __asf(uRam00a4c310));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c318));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c31c, 0, 0.0f);
        }
      }
    }
    // 引擎与转向同时存在时的 4 张叠加图标
    if (stub_TouchControl_ActorVehicleAssemble_getEngineNum((uintptr_t)nVehicle) > 0 &&
        stub_TouchControl_ActorVehicleAssemble_getSteeringSwitch((uintptr_t)nVehicle) != 0) {
      if (__m<uint8_t>(&this->f018d_u8) == 0) {
        nRoot = **(int **)(uPic + (uintptr_t)iRam00a4c060);
      } else {
        if ((nHit << 0x1b) < 0) {
          int nX = (int)(__asf(uScale) * __asf(uRam00a4c05c));
          nRoot = **(int **)(uPic + (uintptr_t)iRam00a4c060);
          int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                   (int)(__asf(g_ram_01a4bd28) * __asf(uRam00a4c064));
          int nSize = (int)(__asf(uScale) * __asf(uRam00a4c06c));
          if (nElem != 0) {
            tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                       (uint32_t)uRam00a4c070, 0, __asf(uRam00a4c074));
          }
        } else {
          int nX = (int)(__asf(uScale) * __asf(uRam00a4c32c));
          nRoot = **(int **)(uPic + (uintptr_t)iRam00a4c334);
          int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                   (int)(__asf(g_ram_01a4c2a2) * __asf(uRam00a4c338));
          int nSize = (int)(__asf(uScale) * __asf(uRam00a4c31c));
          if (nElem != 0) {
            tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                       (uint32_t)uRam00a4c31c, 0, __asf(uRam00a4c074));
          }
        }
        if ((nHit << 0x1a) < 0) {
          int nX = (int)(__asf(uScale) * __asf(uRam00a4c078));
          int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                   (int)(__asf(g_ram_01a4bdba) * __asf(uRam00a4c064));
          int nSize = (int)(__asf(uScale) * __asf(uRam00a4c06c));
          if (nElem != 0) {
            tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                       (uint32_t)uRam00a4c070, 0, __asf(uRam00a4c080));
          }
        } else {
          int nX = (int)(__asf(uScale) * __asf(uRam00a4c320));
          int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                   (int)(__asf(g_ram_01a4c2cc) * __asf(uRam00a4c338));
          int nSize = (int)(__asf(uScale) * __asf(uRam00a4c32c));
          if (nElem != 0) {
            tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                       (uint32_t)uRam00a4c31c, 0, __asf(uRam00a4c080));
          }
        }
      }
      if ((nHit << 0x18) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c05c));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4beda) * __asf(uRam00a4c0a8));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c06c));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c070, 0, __asf(uRam00a4c0ac));
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c32c));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4c26c) * __asf(uRam00a4c328));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c31c));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c31c, 0, __asf(uRam00a4c0ac));
        }
      }
      if ((nHit << 0x17) < 0) {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c078));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4bf6c) * __asf(uRam00a4c0a8));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c06c));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c070, 0, __asf(uRam00a4c0b4));
        }
      } else {
        int nX = (int)(__asf(uScale) * __asf(uRam00a4c320));
        int nY = *(int32_t *)((uintptr_t)nRoot + 0x60) -
                 (int)(__asf(g_ram_01a4c238) * __asf(uRam00a4c328));
        int nSize = (int)(__asf(uScale) * __asf(uRam00a4c32c));
        if (nElem != 0) {
          tcDrawIcon(pRenderer, nElem, (float)nX, (float)nY, (float)nSize, (float)nSize,
                     (uint32_t)uRam00a4c31c, 0, __asf(uRam00a4c0b4));
        }
      }
    }
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
    if (uArrBegin != 0) {
      ::operator delete((void *)(uintptr_t)uArrBegin);
    }
  } else if (__m<uint8_t>(&this->f018e_u8) != 0) {
    // 摇杆: 底盘 + 把手
    pRenderer->BeginDraw((void *)(uintptr_t)__m<uint32_t>(&this->f00f0_u32), (Ogre::BlendModeType)2,
                         (void *)0, 0.0f, 0, 0);
    uint32_t uBaseR = __m<uint32_t>(&this->f0260_u32);
    int nRadius = (int)(__asf(uScale) * (float)(int)__m<uint32_t>(&this->f0264_u32));
    int nKnob = (int)(__asf(uScale) * __asf(0x42800000));  // 64.0f
    int nCx;
    int nCy;
    uint32_t uColor;
    if ((int)__m<uint32_t>(&this->f0100_u32) < 0) {
      nCx = (int)(__asf(uScale) * __asf(uRam00a4c084));
      uintptr_t uRoot = **(uintptr_t **)(uPic + (uintptr_t)iRam00a4c060);
      nCy = *(int32_t *)(uRoot + 0x60) -
            /* 真公式: (uintptr_t)iRam00a4c08c -> 0x01bbd294, .data 浮点配置槽. */
            (int)(*(float *)(uintptr_t)((uintptr_t)0x01bbd294) * __asf(uRam00a4c088));
      uColor = (uint32_t)uRam00a4c090;
    } else {
      int aCx[2];
      int aCy[2];
      stub_TouchControl_free_CalMovePointInRange(aCx, &this->f0104_u32, &this->f010c_u32, (nRadius - nKnob) / 2);
      (void)aCy;
      nCx = aCx[0];
      nCy = aCx[1];
      uColor = (uint32_t)uRam00a4bcf0;
    }
    (void)uBaseR;
    if (this->isShowRocker() != 0) {
      uintptr_t *puXml = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4c2f8);
      int nElemBase = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                          ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                               (char const *)(uintptr_t)(("operating_steering_wheel.png")));
      if (nElemBase != 0) {
        int nSize = (int)((float)(int)uBaseR * __asf(uScale));
        tcDrawIcon(pRenderer, nElemBase, (float)(nCx - nSize / 2), (float)(nCy - nSize / 2),
                   (float)nSize, (float)nRadius, uColor, 0, 0.0f);
      }
      int nElemKnob = (int)__obj<XMLManager *>((void *)(uintptr_t)(*puXml))
                          ->requestPackElement((char const *)(uintptr_t)(("ui/mobile/texture2/operate.xml")),
                                               (char const *)(uintptr_t)(("img_steering_wheel.png")));
      if (nElemKnob != 0) {
        tcDrawIcon(pRenderer, nElemKnob, (float)(nCx - nKnob / 2), (float)(nCy - nKnob / 2),
                   (float)nKnob, (float)nKnob, uColor, 0, 0.0f);
      }
    }
    ((FnPtr_t)(*(void **)((uintptr_t)__vptr(pRenderer) + thVSlot<0x74>())))();
  }
  return;
}

// ---- showOperateUI @ 00a4b5a4
void TouchControl::showOperateUI(bool b1)
{
    __m<uint8_t>(&this->f018e_u8) = b1;
    return;
}

// ---- tick @ 00a4b294
// 引导序号 0x19c 自增; 有按住序号时按 getOPWay() 分派, 触摸对象在 301 ms 内按 2 号状态
// 跟踪 (0xc4/0xc8 取触摸点与 0x1cc/0x1d0 的比值); 末尾推进按键长按计数与过热提示动画.
void TouchControl::tick()
{
  uintptr_t uPic = (uintptr_t)("play_ball_angularZ_v");  /* 真公式数据槽: play_ball_angularZ_v -> T=0x01bbc860, 原文 iVar6 = (uintptr_t)iRam00a4b528; */
  int nSeq;

  if (-1 < (int)__m<uint32_t>(&this->f019c_u32)) {
    __m<uint32_t>(&this->f019c_u32) = __m<uint32_t>(&this->f019c_u32) + 1;
  }
  if ((int)__m<uint32_t>(&this->f0170_u32) < 0) {
    nSeq = (int)__m<uint32_t>(&this->f019c_u32);
  } else {
    uintptr_t *puMgr = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4b52c);
    if (*(char *)(*puMgr + 0xc1) != '\0') {
      nSeq = (int)__m<uint32_t>(&this->f019c_u32);
    } else {
      ClientPlayer *pPlayer = __obj<ClientPlayer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00dc_ptr));
      int nWay = (int)pPlayer->getOPWay();
      if (nWay == 1 || nWay == 3) {
        nSeq = (int)__m<uint32_t>(&this->f019c_u32);
      } else {
        uintptr_t *puInputMgr = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4b53c);
        Ogre::InputManager *pInput = __obj<Ogre::InputManager *>((void *)(uintptr_t)(*puInputMgr));
        int nTouch = (int)pInput->findTouchObjById((int)__m<uint32_t>(&this->f0170_u32));
        int nState = (int)__m<uint32_t>(&this->f0174_u32);
        if (nTouch != 0 && nState == 0) {
          int nTick = Ogre::Timer::getSystemTick();
          if ((uint32_t)(nTick - *(int32_t *)((uintptr_t)nTouch + 0x20)) < 0x12d ||
              -1 < (int)__m<uint32_t>(&this->f0148_u32) || this->canPunch() == 0) {
            nState = (int)__m<uint32_t>(&this->f0174_u32);
          } else {
            __m<uint32_t>(&this->f0174_u32) = 2;
            __m<uint32_t>(&this->f00c0_u32) = (uint32_t)stub_TouchControl_ClientManager_frameCount(*puMgr);
            __m<uint8_t>(&this->f00bd_u8) = 1;
            __m<uint8_t>(&this->f00bc_u8) = 1;
            nState = (int)__m<uint32_t>(&this->f0174_u32);
          }
        }
        __m<uint32_t>(&this->f00c4_u32) = 0x3f000000;
        __m<uint32_t>(&this->f00c8_u32) = 0x3f000000;
        if (nState == 2) {
          if (nTouch != 0 && __m<uint8_t>(&this->f0189_u8) == 0) {
            __m<uint32_t>(&this->f00c4_u32) = __fb((float)*(int32_t *)((uintptr_t)nTouch + 0x18) /
                                                  (float)(int)__m<uint32_t>(&this->f01cc_u32));
            __m<uint32_t>(&this->f00c8_u32) = __fb((float)*(int32_t *)((uintptr_t)nTouch + 0x1c) /
                                                  (float)(int)__m<uint32_t>(&this->f01d0_u32));
          }
          nSeq = (int)__m<uint32_t>(&this->f019c_u32);
        } else if (nState != 1) {
          nSeq = (int)__m<uint32_t>(&this->f019c_u32);
        } else {
          uint64_t uOwid = pPlayer->getOWID();
          if ((intptr_t)uOwid == (intptr_t)iRam00a4b540 && (intptr_t)((uint64_t)uOwid >> 0x20) == 0) {
            uintptr_t *puGuide = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4b530);
            int nLevel = stub_TouchControl_ClientAccountMgr_getCurGuideLevel(*puGuide);
            int nStep = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puGuide);
            if (nLevel == 1 && ((unsigned int)(nStep - 3) < 2u || (unsigned int)(nStep - 5) < 2u)) {
              if ((int)__m<uint32_t>(&this->f019c_u32) < 0) {
                __m<uint32_t>(&this->f019c_u32) = 0;
              }
            }
          }
          nSeq = (int)__m<uint32_t>(&this->f019c_u32);
        }
      }
    }
  }
  if (0x13 < nSeq) {
    __m<uint32_t>(&this->f019c_u32) = 0xffffffff;
    if (-1 < (int)__m<uint32_t>(&this->f0100_u32)) {
      __m<uint32_t>(&this->f0100_u32) = 0xffffffff;
    }
    if (-1 < (int)__m<uint32_t>(&this->f0170_u32)) {
      __m<uint32_t>(&this->f0170_u32) = 0xffffffff;
    }
    uintptr_t *puGuide = *(uintptr_t **)(uPic + (uintptr_t)iRam00a4b530);
    int nGuideStep = stub_TouchControl_ClientAccountMgr_getCurGuideStep(*puGuide);
    stub_TouchControl_ClientPlayer_checkNewbieWorldProgress(1, nGuideStep);
  }
  // 篮球锁定倒计时: 值 <= 0 时回到 20 秒, 否则减 1 秒.
  if (__m<uint8_t>(&this->f01c0_u8) != 0) {
    uint32_t uLeft = __m<uint32_t>(&this->f01c4_u32);
    if (!(__asf(uLeft) > 0.0f)) {
      __m<uint32_t>(&this->f01c4_u32) = (uint32_t)uRam00a4b544;
    } else {
      __m<uint32_t>(&this->f01c4_u32) = __fb(__asf(uLeft) - __asf(0x3f800000));
    }
  }
  // 触发键重发: 每个键的计数到 5 就归零并重发一次输入事件.
  if (__m<uint32_t>(&this->f01b8_u32) != 0) {
    unsigned int uNode = __m<uint32_t>(&this->f01b0_u32);
    unsigned int uEnd = tcTreeBase(this, 0x1a4) + tcRbColor;
    if (uNode != uEnd) {
      uintptr_t uStr = (uintptr_t)("OnPress");
      do {
        while (*(int32_t *)((uintptr_t)uNode + 0x14) < 5) {
          *(int32_t *)((uintptr_t)uNode + 0x14) = *(int32_t *)((uintptr_t)uNode + 0x14) + 1;
          uNode = tcRbNext(uNode);
          if (uNode == uEnd) {
            return;
          }
        }
        *(uint32_t *)((uintptr_t)uNode + 0x14) = 0;
        __obj<ClientPlayer *>((void *)(uintptr_t)__m<uint32_t>(&this->f00dc_ptr))
            ->triggerInputEvent(*(uint32_t *)((uintptr_t)uNode + 0x10), (undefined4)uStr);
        uNode = tcRbNext(uNode);
      } while (uNode != uEnd);
    }
  }
  return;
}

// ---- triggerHeadshotTip @ 00a4b244
void TouchControl::triggerHeadshotTip()
{
    uintptr_t uVar1;

    __m<uint8_t>(&this->f02c8_u8) = 1;
    __m<uint32_t>(&this->f02dc_u32) = 0;
    uVar1 = Ogre::Timer::getSystemTick();
    __m<uint32_t>(&this->f02d4_u32) = uVar1;
    __m<uint32_t>(&this->f02d8_u32) = 0;
    return;
}

// ---- triggerNormalshotTip @ 00a4b26c
void TouchControl::triggerNormalshotTip()
{
    uintptr_t uVar1;

    *(uint8_t *)((uintptr_t)(uint32_t)0 + iRam00a4b290) = 1;
    __m<uint32_t>(&this->f02dc_u32) = 0;
    uVar1 = Ogre::Timer::getSystemTick();
    __m<uint32_t>(&this->f02d4_u32) = uVar1;
    __m<uint32_t>(&this->f02d8_u32) = 0;
    return;
}

// ---- update @ 00a50a6c
// 每帧: 把 UI 缩放写到全局, 再逐棵清理"帧号已过期"的按键状态 (4 棵树, 键在结点 +0x10,
// 帧号在结点 +0x14), 清 4 个单槽计时器; 末尾推进过热/命中提示的透明度动画 (0x2c8 起).
void TouchControl::update(float fDelta)
{
  uint32_t uScale = (uint32_t)stub_TouchControl_free_GetScreenUIScale();
  uintptr_t uPic = (uintptr_t)("YOUME_EVENT_MY_MIC_LEVEL");  /* 真公式数据槽: YOUME_EVENT_MY_MIC_LEVEL -> T=0x01bbd294, 原文 *(undefined4 *)((uintptr_t)iRam00a50d18) = uVar1; */
  g_ram_01a50a8a = uScale;
  // 树 0x234 (帧号) -> 清 0x1ec 的同键 bool
  unsigned int uEnd = tcTreeBase(this, 0x234) + tcRbColor;
  unsigned int uNode = tcR32(tcTreeBase(this, 0x234) + tcRbLeft);
  while (uNode != uEnd) {
    int nFrame = *(int32_t *)((uintptr_t)uNode + 0x14);
    if (nFrame != -1) {
      int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
      if (nFrame != nCur) {
        tcW8(tcMapIntAt(tcTree(this, 0x1ec), (int)tcR32(uNode + 0x10)) + 0x14, 0);
        *(int32_t *)((uintptr_t)uNode + 0x14) = -1;
      }
    }
    uNode = tcRbNext(uNode);
  }
  // 树 0x21c (帧号) -> 清 0x204 的同键 bool
  uEnd = tcTreeBase(this, 0x21c) + tcRbColor;
  uNode = tcR32(tcTreeBase(this, 0x21c) + tcRbLeft);
  while (uNode != uEnd) {
    int nFrame = *(int32_t *)((uintptr_t)uNode + 0x14);
    if (nFrame != -1) {
      int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
      if (nFrame != nCur) {
        tcW8(tcMapIntAt(tcTree(this, 0x204), (int)tcR32(uNode + 0x10)) + 0x14, 0);
        *(int32_t *)((uintptr_t)uNode + 0x14) = -1;
      }
    }
    uNode = tcRbNext(uNode);
  }
  // 四个单槽计时器: 帧号过期就复位槽值.
  if ((int)__m<uint32_t>(&this->f00b8_u32) != -1) {
    int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
    if ((int)__m<uint32_t>(&this->f00b8_u32) != nCur) {
      __m<uint32_t>(&this->f00b8_u32) = 0xffffffff;
      __m<uint32_t>(&this->f00ac_u32) = (uint32_t)uRam00a50d24;
      __m<uint32_t>(&this->f00b0_u32) = (uint32_t)uRam00a50d24;
      __m<uint8_t>(&this->f00b4_u8) = 0;
    }
  }
  if ((int)__m<uint32_t>(&this->f00c0_u32) != -1) {
    int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
    if ((int)__m<uint32_t>(&this->f00c0_u32) != nCur) {
      __m<uint32_t>(&this->f00c0_u32) = 0xffffffff;
      __m<uint8_t>(&this->f00bd_u8) = 0;
    }
  }
  if ((int)__m<uint32_t>(&this->f00d0_u32) != -1) {
    int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
    if ((int)__m<uint32_t>(&this->f00d0_u32) != nCur) {
      __m<uint32_t>(&this->f00d0_u32) = 0xffffffff;
      __m<uint8_t>(&this->f00cc_u8) = 0;
    }
  }
  // 树 0x94 (帧号) -> 清 0x4c 字符键表同键 bool
  uEnd = tcTreeBase(this, 0x94) + tcRbColor;
  uNode = tcR32(tcTreeBase(this, 0x94) + tcRbLeft);
  while (uNode != uEnd) {
    int nFrame = *(int32_t *)((uintptr_t)uNode + 0x14);
    if (nFrame != -1) {
      int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
      if (nFrame != nCur) {
        tcW8(tcMapByteAt(tcTree(this, 0x4c), (signed char)tcR32(uNode + 0x10)) + 0x11, 0);
        *(int32_t *)((uintptr_t)uNode + 0x14) = -1;
      }
    }
    uNode = tcRbNext(uNode);
  }
  // 树 0x7c (帧号) -> 清 0x34 字符键表同键 bool
  uEnd = tcTreeBase(this, 0x7c) + tcRbColor;
  uNode = tcR32(tcTreeBase(this, 0x7c) + tcRbLeft);
  while (uNode != uEnd) {
    int nFrame = *(int32_t *)((uintptr_t)uNode + 0x14);
    if (nFrame != -1) {
      int nCur = (int)stub_TouchControl_ClientManager_frameCount(**(uint32_t **)(uPic + (uintptr_t)iRam00a50d20));
      if (nFrame != nCur) {
        tcW8(tcMapByteAt(tcTree(this, 0x34), (signed char)tcR32(uNode + 0x10)) + 0x11, 0);
        *(int32_t *)((uintptr_t)uNode + 0x14) = -1;
      }
    }
    uNode = tcRbNext(uNode);
  }
  // 过热/命中提示: 0x2d8 累加毫秒, 0x2cc 段淡入 (255 表示不透明), 0x2d0 段淡出.
  if (__m<uint8_t>(&this->f02c8_u8) != 0 || __fldb(tcSelf(this), 0x2c9) != 0) {
    int nAcc = (int)(fDelta * __asf(uRam00a50d2c)) + (int)__m<uint32_t>(&this->f02d8_u32);
    __m<uint32_t>(&this->f02d8_u32) = (uint32_t)nAcc;
    int nHold = (int)__m<uint32_t>(&this->f02cc_u32);
    int nSpan;
    if (nAcc < nHold) {
      uint32_t uAlpha = (uint32_t)((float)nAcc * __asf(uRam00a50d30) / (float)nHold);
      __m<uint32_t>(&this->f02dc_u32) = uAlpha;
      uAlpha = ((int32_t)uAlpha < 0x100) ? (uAlpha & (uint32_t)((int32_t)~uAlpha >> 0x1f)) : 0xffu;
      __m<uint32_t>(&this->f02dc_u32) = uAlpha;
      nSpan = (int)__m<uint32_t>(&this->f02d0_u32);
    } else {
      nSpan = (int)__m<uint32_t>(&this->f02d0_u32);
      uint32_t uSub = (uint32_t)((float)(nAcc - nHold) * __asf(uRam00a50d30) / (float)nSpan);
      uint32_t uAlpha = 0xff;
      uint32_t uVal = 0xffu - uSub;
      if ((int32_t)uVal < 0x100) {
        uAlpha = (uint32_t)(((int32_t)~uVal >> 0x1f) & (int32_t)uVal);
      }
      __m<uint32_t>(&this->f02dc_u32) = uAlpha;
    }
    if (nSpan + nHold < nAcc) {
      __m<uint32_t>(&this->f02dc_u32) = 0;
      __m<uint8_t>(&this->f02c8_u8) = 0;
      __fldb(tcSelf(this), 0x2c9) = 0;
    }
  }
  return;
}

static_assert(sizeof(TouchControl_layout32) == 984, "sizeof mismatch for TouchControl");
static_assert(offsetof(TouchControl_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mKeyGet) == 0x1c, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mKeyUp) == 0x34, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mKeyDown) == 0x4c, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mButtonGet) == 0x1d4, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mButtonDown) == 0x1ec, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, mButtonUp) == 0x204, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0066_u8) == 102, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00b4_u8) == 180, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00bc_u8) == 188, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00bd_u8) == 189, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00cc_u8) == 204, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00d4_u8) == 212, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00d7_u8) == 215, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00d8_ptr) == 216, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00dc_ptr) == 220, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0188_u8) == 392, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0189_u8) == 393, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f018a_u8) == 394, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f018b_u8) == 395, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f018c_u8) == 396, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f018d_u8) == 397, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f018e_u8) == 398, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0199_u8) == 409, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f019a_u8) == 410, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f019b_u8) == 411, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01c0_u8) == 448, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02c8_u8) == 712, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02e0_u8) == 736, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02e8_u8) == 744, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02e9_u8) == 745, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0324_u32) == 804, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0334_u32) == 820, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0338_u32) == 824, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f034c_u32) == 844, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0350_u32) == 848, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0358_u32) == 856, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(TouchControl_layout32, f03d4_u32) == 980, "offset mismatch");
