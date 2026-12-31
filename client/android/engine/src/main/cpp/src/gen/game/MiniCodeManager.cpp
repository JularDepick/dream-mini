/* class: MiniCodeManager */
#include "gen/game/MiniCodeManager.h"
#include "gen/lua/lua_registry.h"
#include "gen/game/WCoord.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "gen/game/MiniCodeRule.h"
#include "gen/game/MiniCodeRole.h"
#include "gen/input/MiniCodeKeyEvent.h"
#include "gen/th_abi.h"
#include "gen/gnustl_abi.h"
#include "game/World.h"
#include "ogre/core/OgreRoot.h"

#include <cstring>
#include <ctime>
#include <new>
#include <sstream>
#include <string>

#include "data/RecordPkgManager.h"

#include "gen/game/ModManager.h"
#include "gen/game/World.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "game/PlayerControl.h"
#include "game/ClientManager.h"
#include "game/DefManager.h"
#include "game/SurviveGame.h"
#include "gen/game/PCControl.h"
#include "ogre/core/OgreLog.h"
#include "gen/net/netrt_globals.h"
#include "game/wm_stubs.h"
#include "game/g13_stubs.h"
#include "game/ClientActor.h"
#include "game/ClientPlayer.h"
#include "pb/generated/game_hc_pb.h"
#include "pb/generated/game_common_pb.h"

#include "stubs.h"

#include "stubs.h"

#include "stubs.h"
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00fc6a64(int param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, char param_5 = 0);
extern "C" int func_0x006424c0(...);
extern "C" int func_0x0188434c(...);
static uintptr_t iRam00fc6dc0 = 0;
static uintptr_t iRam00fc6dc4 = 0;
static uintptr_t iRam00fc6dc8 = 0;
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 * auto_00fc9070(undefined4 *param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00fc8f9c(...);
extern "C" int func_0x00fcd348(...);
static uintptr_t uRam00fc9148 = 0;
typedef uint64_t uint6;
#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT22
#define CONCAT22(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc914c(int param_1 = 0, int param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int param_5 = 0, undefined1 param_6 = 0);
extern "C" int func_0x006a8db0(...);
extern "C" int func_0x006a8e6c(...);
extern "C" int func_0x00ad6288(...);
extern "C" int func_0x01884338(...);
static uintptr_t iRam00fc953c = 0;
static uintptr_t iRam00fc9544 = 0;
static uintptr_t iRam00fc9548 = 0;
static uintptr_t iRam00fc954c = 0;
static uintptr_t iRam00fc9550 = 0;
static uintptr_t iRam00fc9554 = 0;
static uintptr_t iRam00fc9558 = 0;
static uintptr_t iRam00fc98e0 = 0;
static uintptr_t iRam00fc98e4 = 0;
static uintptr_t iRam00fc98e8 = 0;
static uintptr_t iRam00fc98ec = 0;
static uintptr_t iRam00fc98f0 = 0;
static uintptr_t iRam00fc98f4 = 0;
static uintptr_t iRam00fc98f8 = 0;
static uintptr_t iRam00fc98fc = 0;
static uintptr_t iRam00fc9900 = 0;
static uintptr_t iRam00fc9904 = 0;
static uintptr_t iRam00fc9908 = 0;
static uintptr_t iRam00fc990c = 0;
static uintptr_t iRam00fc9910 = 0;
static uintptr_t iRam00fc9914 = 0;
static uintptr_t iRam00fc9918 = 0;
static uintptr_t iRam00fc991c = 0;
static uintptr_t iRam00fc9920 = 0;
static uintptr_t iRam00fc9924 = 0;
static uintptr_t iRam00fc9928 = 0;
static uintptr_t iRam00fc992c = 0;
static uintptr_t iRam00fc9930 = 0;
static uintptr_t uRam00fc9540 = 0;
static uintptr_t uRam00fc9934 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc9a64(undefined4 *param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x0067faa4(...);
extern "C" int func_0x00fe2dfc(...);
extern "C" int func_0x01884ef8(...);
extern "C" int func_0x018854e4(...);
extern "C" int func_0x018854f8(...);
extern "C" int func_0x01885520(...);
extern "C" int FUN_00fc6998(...);
extern "C" int FUN_00fc9938(...);
static uintptr_t iRam00fc9bb4 = 0;
static uintptr_t iRam00fc9bb8 = 0;
static uintptr_t iRam00fc9bbc = 0;
static uintptr_t iRam00fc9bc0 = 0;
static uintptr_t iRam00fc9bc4 = 0;
static uintptr_t iRam00fc9bc8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc8824(int param_1 = 0);
extern "C" int func_0x00fcd2a0(...);
extern "C" int func_0x00fcd2a8(...);
extern "C" int FUN_00fc5bf0(...);
extern "C" int FUN_00fc85e4(...);
static uintptr_t iRam00fc8950 = 0;
static uintptr_t iRam00fc8954 = 0;
static uintptr_t iRam00fc8958 = 0;
static uintptr_t uRam00fc894c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc7ffc(int param_1 = 0, int param_2 = 0, int param_3 = 0);
extern "C" int func_0x0066da60(...);
extern "C" int func_0x00a2ff98(...);
extern "C" int func_0x00a3d80c(...);
extern "C" int func_0x00ee677c(...);
static uintptr_t iRam00fc80c4 = 0;
static uintptr_t iRam00fc80c8 = 0;
static uintptr_t iRam00fc80cc = 0;
static uintptr_t iRam00fc80d0 = 0;
static uintptr_t iRam00fc80d4 = 0;
static uintptr_t iRam00fc80d8 = 0;
static uintptr_t iRam00fc80dc = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc7210(undefined4 *param_1 = 0, int param_2 = 0);
extern "C" int func_0x00785104(...);
extern "C" int func_0x0096e9ec(...);
extern "C" int func_0x0096ea14(...);
extern "C" int func_0x0096ea3c(...);
extern "C" int func_0x00d57750(...);
extern "C" int func_0x00ee5ffc(...);
extern "C" int func_0x00ee6be8(...);
extern "C" int func_0x00ee6bf8(...);
extern "C" int func_0x00fc4bd8(...);
extern "C" int func_0x00fc6eec(...);
extern "C" int func_0x00fc70ac(...);
extern "C" int func_0x00fcd2b8(...);
extern "C" int func_0x00fcdec0(...);
extern "C" int func_0x00fcf034(...);
extern "C" int func_0x00fcfdb0(...);
extern "C" int func_0x00fe06d4(...);
extern "C" int FUN_00fc502c(...);
extern "C" int FUN_00fc6578(...);
static uintptr_t iRam00fc73f0 = 0;
static uintptr_t iRam00fc73f4 = 0;
static uintptr_t iRam00fc73fc = 0;
static uintptr_t iRam00fc7404 = 0;
static uintptr_t iRam00fc7408 = 0;
static uintptr_t iRam00fc740c = 0;
static uintptr_t iRam00fc7410 = 0;
static uintptr_t iRam00fc7414 = 0;
static uintptr_t iRam00fc7418 = 0;
static uintptr_t iRam00fc741c = 0;
static uintptr_t iRam00fc742c = 0;
static uintptr_t iRam00fc7430 = 0;
static uintptr_t uRam00fc73f8 = 0;
static uintptr_t uRam00fc7400 = 0;
static uintptr_t uRam00fc7420 = 0;
static uintptr_t uRam00fc7424 = 0;
static uintptr_t uRam00fc7428 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc7594(undefined4 param_1 = 0, int param_2 = 0, int *param_3 = 0, int param_4 = 0);
extern "C" int func_0x0064249c(...);
extern "C" int func_0x0064252c(...);
extern "C" int func_0x00642724(...);
extern "C" int func_0x00a0e610(...);
extern "C" int func_0x00ea59c8(...);
extern "C" int func_0x0100d178(...);
extern "C" int func_0x0100d2c8(...);
extern "C" int func_0x01871e84(...);
extern "C" int func_0x018843e8(...);
static uintptr_t iRam00fc7678 = 0;
static uintptr_t iRam00fc7684 = 0;
static uintptr_t iRam00fc7688 = 0;
static uintptr_t iRam00fc768c = 0;
static uintptr_t uRam00fc767c = 0;
static uintptr_t uRam00fc7680 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc502c(int param_1 = 0, int param_2 = 0);
extern "C" int func_0x006c58d8(...);
extern "C" int func_0x009de738(...);
extern "C" int func_0x00ec1a70(...);
extern "C" int func_0x00ec39d0(...);
extern "C" int func_0x01843798(...);
static uintptr_t iRam00fc51a4 = 0;
static uintptr_t iRam00fc51a8 = 0;
static uintptr_t iRam00fc51ac = 0;
static uintptr_t iRam00fc51b0 = 0;
static uintptr_t iRam00fc51b4 = 0;
static uintptr_t iRam00fc51b8 = 0;
static uintptr_t iRam00fc51bc = 0;
static uintptr_t iRam00fc51c0 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc85e4(int param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00642454(...);
extern "C" int func_0x00a021a8(...);
extern "C" int func_0x00a021c0(...);
extern "C" int func_0x00fc68f0(...);
extern "C" int func_0x00fc84e4(...);
extern "C" int func_0x00fcde58(...);
extern "C" int func_0x0187157c(...);
extern "C" int func_0x01871910(...);
extern "C" int func_0x018719ac(...);
static uintptr_t iRam00fc87ec = 0;
static uintptr_t iRam00fc87f0 = 0;
static uintptr_t iRam00fc87f4 = 0;
static uintptr_t iRam00fc87f8 = 0;
static uintptr_t iRam00fc87fc = 0;
static uintptr_t iRam00fc8800 = 0;
static uintptr_t iRam00fc8804 = 0;
static uintptr_t iRam00fc8808 = 0;
static uintptr_t iRam00fc880c = 0;
static uintptr_t iRam00fc8810 = 0;
static uintptr_t iRam00fc8814 = 0;
static uintptr_t iRam00fc8818 = 0;
static uintptr_t iRam00fc881c = 0;
static uintptr_t iRam00fc8820 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc8f9c(int param_1 = 0, undefined4 param_2 = 0, int param_3 = 0, undefined4 param_4 = 0, int *param_5 = 0);
extern "C" int func_0x006a6b34(...);
extern "C" int func_0x00fc5208(...);
extern "C" int func_0x00fc8c0c(...);
static uintptr_t iRam00fc906c = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc7cb0(undefined4 param_1 = 0, undefined4 param_2 = 0);
extern "C" int func_0x00fc4360(...);
extern "C" int func_0x00fc78d4(...);
extern "C" int func_0x00fc7b80(...);
extern "C" int func_0x00fcd5b0(...);
static uintptr_t iRam00fc7d70 = 0;
static uintptr_t iRam00fc7d74 = 0;
static uintptr_t iRam00fc7d78 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static undefined4 auto_00fc4898(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x00642448(...);
extern "C" int func_0x00642478(...);
extern "C" int func_0x00642484(...);
extern "C" int func_0x0066dc70(...);
extern "C" int func_0x00a022e4(...);
extern "C" int func_0x00ea56a8(...);
extern "C" int func_0x00ea5ac8(...);
extern "C" int func_0x00ea5afc(...);
extern "C" int func_0x00fcd2fc(...);
extern "C" int func_0x00fcd794(...);
extern "C" int func_0x00fd4720(...);
extern "C" int func_0x00fd4a0c(...);
extern "C" int func_0x018414bc(...);
extern "C" int func_0x01843874(...);
extern "C" int func_0x01870a48(...);
extern "C" int func_0x018716c0(...);
extern "C" int func_0x01871b44(...);
static uintptr_t iRam00fc4b94 = 0;
static uintptr_t iRam00fc4b98 = 0;
static uintptr_t iRam00fc4b9c = 0;
static uintptr_t iRam00fc4ba0 = 0;
static uintptr_t iRam00fc4ba4 = 0;
static uintptr_t iRam00fc4ba8 = 0;
static uintptr_t iRam00fc4bac = 0;
static uintptr_t iRam00fc4bb0 = 0;
static uintptr_t iRam00fc4bb4 = 0;
static uintptr_t iRam00fc4bb8 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc5fe8(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0, undefined1 param_5 = 0, undefined1 param_6 = 0, undefined1 param_7 = 0, undefined4 param_8 = 0, undefined4 param_9 = 0, undefined1 param_10 = 0, undefined1 param_11 = 0, undefined1 param_12 = 0, undefined1 param_13 = 0, undefined1 param_14 = 0, undefined1 param_15 = 0, undefined4 param_16 = 0, undefined1 param_17 = 0, undefined1 param_18 = 0);
extern "C" int func_0x00ead920(...);
extern "C" int func_0x018414b4(...);
extern "C" int func_0x01845910(...);
extern "C" int func_0x01846560(...);
extern "C" int func_0x01857af0(...);
extern "C" int func_0x0185a8a0(...);
extern "C" int func_0x0185d3c8(...);
static uintptr_t iRam00fc633c = 0;
static uintptr_t iRam00fc6340 = 0;
static uintptr_t iRam00fc6344 = 0;
static uintptr_t iRam00fc6348 = 0;
static uintptr_t iRam00fc634c = 0;
static uintptr_t iRam00fc6350 = 0;
static uintptr_t iRam00fc6354 = 0;
static uintptr_t iRam00fc6358 = 0;
static uintptr_t iRam00fc635c = 0;
static uintptr_t iRam00fc6360 = 0;
static uintptr_t iRam00fc6364 = 0;

#ifndef CONCAT11
#define CONCAT11(a,b) ((uint16_t)(((uint16_t)(uint8_t)(a)<<8)|(uint8_t)(b)))
#endif
#ifndef CONCAT44
#define CONCAT44(a,b) ((uint64_t)((uint64_t)(uint32_t)(a)<<32 | (uint32_t)(b)))
#endif
static void auto_00fc7434(undefined4 param_1 = 0, undefined4 param_2 = 0, undefined4 param_3 = 0, undefined4 param_4 = 0);
extern "C" int func_0x007ee82c(...);
extern "C" int func_0x0080d134(...);
extern "C" int func_0x00814634(...);
extern "C" int func_0x00819a88(...);
extern "C" int func_0x008382ec(...);
extern "C" int func_0x01871148(...);
extern "C" int func_0x01871e10(...);
extern "C" int func_0x018722e4(...);
extern "C" int func_0x018858cc(...);
static uintptr_t iRam00fc7580 = 0;
static uintptr_t iRam00fc7584 = 0;
static uintptr_t iRam00fc7588 = 0;
static uintptr_t iRam00fc758c = 0;
static uintptr_t iRam00fc7590 = 0;

extern "C" undefined4 *g_DefManager_singleton;
float delayTimeForSoundReset1 = 3.0f;
float delayTimeForSoundReset2 = 10.0f;
int32_t posArrowX[3] = {0, 0, 0};
int32_t posArrowY[3] = {0, 0, 0};
int32_t posArrowZ[3] = {0, 0, 0};

namespace {

inline void miniCallVoidVirtual(uintptr_t obj, std::size_t vtableOffset)
{
  if (obj == 0) {
    return;
  }
  uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(obj);
  reinterpret_cast<void (*)(void *)>(
      *reinterpret_cast<uintptr_t *>(vtbl + vtableOffset))(reinterpret_cast<void *>(obj));
}

}  // namespace
MiniCodeManager::MiniCodeManager()
{
  *(uint32_t *)((char *)this + 0x4) = 0;
  *(uint32_t *)((char *)this + 0x8) = 0;
  *(uint8_t *)((char *)this + 0xc) = 0;
  *(uint8_t *)((char *)this + 0xd) = 0;
  *(uint8_t *)((char *)this + 0xf) = 0;
  *(uint32_t *)((char *)this + 0x18) = 0;
  *(uint8_t *)((char *)this + 0x20) = 0;
  *(uint8_t *)((char *)this + 0x21) = 0;
  *(uint8_t *)((char *)this + 0x24) = 0;
  *(uint8_t *)((char *)this + 0x25) = 0;
  *(uint8_t *)((char *)this + 0x26) = 0;
  *(uint32_t *)((char *)this + 0x28) = 0;
  *(uint32_t *)((char *)this + 0x2c) = 0;
  *(uint32_t *)((char *)this + 0x30) = 0;
  *(uint8_t *)((char *)this + 0x34) = 0;
  *(uint32_t *)((char *)this + 0x38) = 0;
  *(uint8_t *)((char *)this + 0x3d) = 0;
  *(uint32_t *)((char *)this + 0x40) = 0;
  *(uint8_t *)((char *)this + 0x47) = 0;
  *(uint32_t *)((char *)this + 0x48) = 0;
  *(uint32_t *)((char *)this + 0x54) = 0;
  *(uint32_t *)((char *)this + 0x5c) = 0;
  *(uint32_t *)((char *)this + 0x60) = 0;
  *(uint8_t *)((char *)this + 0x64) = 0;
  *(uint32_t *)((char *)this + 0x68) = 0;
  *(uint32_t *)((char *)this + 0x6c) = 0;
  *(uint32_t *)((char *)this + 0x70) = 0;
  *(uint32_t *)((char *)this + 0x74) = 0;
  *(uint8_t *)((char *)this + 0x90) = 0;
  *(uint8_t *)((char *)this + 0x91) = 0;
  *(uint32_t *)((char *)this + 0x94) = 0;
  *(uint8_t *)((char *)this + 0x99) = 0;
  *(uint32_t *)((char *)this + 0x9c) = 0;
  *(uint32_t *)((char *)this + 0xa8) = 0;
  *(uint32_t *)((char *)this + 0xac) = 0;
  *(uint32_t *)((char *)this + 0xb0) = 0;
  *(uint32_t *)((char *)this + 0xb4) = 0;
  *(uint32_t *)((char *)this + 0xb8) = 0;
  *(uint32_t *)((char *)this + 0xc0) = 0;
  *(uint32_t *)((char *)this + 0xc4) = 0;
  *(uint32_t *)((char *)this + 0xc8) = 0;
  *(uint32_t *)((char *)this + 0xcc) = 0;
  *(uint8_t *)((char *)this + 0xd0) = 0;
  *(uint32_t *)((char *)this + 0xd4) = 0;
  *(uint32_t *)((char *)this + 0xd8) = 0;
  *(uint32_t *)((char *)this + 0xdc) = 0;
  *(uint32_t *)((char *)this + 0xe0) = 0;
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
  *(uint8_t *)((char *)this + 0x11c) = 0;
  *(uint32_t *)((char *)this + 0x120) = 0;
  *(uint8_t *)((char *)this + 0x124) = 0;
  *(uint32_t *)((char *)this + 0x128) = 0;
}

MiniCodeManager::~MiniCodeManager()
{
}

// ---- isEduVersion @ 00fc4250
undefined4 MiniCodeManager::isEduVersion()
{
  return 0;
}

// ---- isEduRunMode @ 00fc4254
undefined1 MiniCodeManager::isEduRunMode()
{
  return (*(unsigned char *)((char *)thAt<0x3d>(this)));
}

uint MiniCodeManager::isEduVersionOrEduRunMode()
{
  return (uint)0;
}

// ---- getModuleFileDir @ 00fc425c
undefined4 MiniCodeManager::getModuleFileDir()
{
  return (*(unsigned int *)((char *)thAt<0xac>(this)));
}

// ---- miniCodeCallBack @ 00fc446c
void MiniCodeManager::miniCodeCallBack(int arg1, char const *arg2, int type)
{
  if (type == 0) {
    uintptr_t const cb = static_cast<uintptr_t>(*thAt<0x1c, uint32_t>(this));
    if (cb != 0) {
      reinterpret_cast<void (*)(int32_t, char const *)>(cb)(arg1, arg2);
    }
    return;
  }
  if (type != 1 && type != 2 && type != 3) {
    return;
  }
  Ogre::ScriptVM *vm = 0;
  std::string cmd;
  if (type == 2) {
    cmd = "_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('";
    if (arg2 != 0) {
      cmd.append(arg2, ::strlen(arg2));
    }
    cmd += "');";
    vm = Ogre::ScriptVM::game();
  } else {
    cmd = "threadpool:notify(";
    std::ostringstream idStream;
    idStream << arg1;
    cmd += idStream.str();
    cmd += ", [[";
    if (arg2 != 0) {
      cmd.append(arg2, ::strlen(arg2));
    }
    cmd += "]]);";
    vm = (type == 3) ? Ogre::ScriptVM::s_DeveloperScriptVM : Ogre::ScriptVM::game();
  }
  int result = 0;
  std::string out1;
  std::string out2;
  vm->callStringForMiniCode_Task(cmd.c_str(), result, out1, out2);
}

void MiniCodeManager::setReqDeleteUrl(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const o1)
{
  // 原库 0xa1f148: r0 += 0xb0 后转 0x1871e84, 即 +0xb0 串槽的 COW 串拷贝赋值.
  gnustl_abi::assign_share(*thAt<0xb0, uint32_t>(this), *reinterpret_cast<uint32_t const *>(&o1));
}

// ---- getRTInputMode @ 00fc4264
undefined4 MiniCodeManager::getRTInputMode()
{
  return (*(unsigned int *)((char *)thAt<0x48>(this)));
}

// ---- allowFlying @ 00fc6e48
void MiniCodeManager::allowFlying(bool arg1)
{
  f0026_u8 = arg1;
  return;
}

void MiniCodeManager::asynRespond(char const* arg0)
{
  auto_00fc85e4((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0));
}

// ---- changeToEditModeAndSave @ 00fc6540
void MiniCodeManager::changeToEditModeAndSave(long long wid)
{
  ClientCSMgr *const csm = netrt::gsingleton<ClientCSMgr>(0x020c20b8u);
  /* 原库: findWorldDesc(wid) 取世界描述, 状态 3 -> 1 或 5 -> 4 后 saveOWDesc(wid);
     ClientCSMgr 两个入口尚未重建, 按既有做法走空桩. */
  uintptr_t const desc = static_cast<uintptr_t>(
      stub_ClientCSMgr_findWorldDesc(csm, static_cast<int>(wid & 0xffffffff),
                                     static_cast<int>(wid >> 32)));
  if (desc == 0) {
    return;
  }
  uint16_t *const state = reinterpret_cast<uint16_t *>(desc + 0xd0);
  if (*state == 5) {
    *state = 4;
  } else if (*state == 3) {
    *state = 1;
  } else {
    return;
  }
  stub_ClientCSMgr_saveOWDesc(csm, static_cast<int>(wid & 0xffffffff),
                              static_cast<int>(wid >> 32));
}

uint MiniCodeManager::checkBlock(int, int, int, int)
{
  return (uint)0;
}

int MiniCodeManager::checkEduScripts()
{
  return (int)0;
}

bool MiniCodeManager::checkNextMoveAvailable(int a1, int a2)
{
  /* 原库先按 a2 取角色; 无角色返回 0. 有则取角色方块坐标并按方向码微调一步:
     1/2 改 z, 3/4 改 x, 5 加 y, 6 减 y, 其它方向码 y 不变. */
  const uintptr_t role = static_cast<uintptr_t>(getRoleByObjId(a2));
  if (role == 0) {
    return false;
  }
  const int* pos = reinterpret_cast<const int *>(
      static_cast<uintptr_t>(reinterpret_cast<MiniCodeRole *>(role)->getRoleBlockPos()));
  int x = pos[0];
  int y = pos[1];
  int z = pos[2];
  if (a1 == 1) {
    z += 1;
  } else if (a1 == 2) {
    z -= 1;
  } else if (a1 == 3) {
    x += 1;
  } else if (a1 == 4) {
    x -= 1;
  } else if (a1 == 5) {
    y += 1;
  } else if (a1 == 6) {
    y -= 1;
  }
  return checkPositionAvailable(x, y, z, a2, 1);
}

// ---- checkNextMoveAvailableForLua @ 00fc55ac ----
  void MiniCodeManager::checkNextMoveAvailableForLua(int a, int b)
{
  checkNextMoveAvailable(a, b);
  return;
}

bool MiniCodeManager::checkPosition(int, int, int, int)
{
  return (bool)0;
}

bool MiniCodeManager::checkPositionAvailable(int, int, int, int, int)
{
  return (bool)0;
}

uint MiniCodeManager::checkPositionRange(int, int, int, int, int, int, int)
{
  return (uint)0;
}

// ---- checkResetBaseItem @ 00fc5734
bool MiniCodeManager::checkResetBaseItem()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x128>(this)))) == 0);
}

/* 撤销重做区块树的递归释放: 先释放左子树, 再删 +0x14 的负载与节点本身.
   对应原库 0x00fc895c 的内部递归例程. */
static void miniCodeFreeBlockTree(uint32_t node)
{
  while (node != 0) {
    char* p = reinterpret_cast<char*>(static_cast<uintptr_t>(node));
    miniCodeFreeBlockTree(*reinterpret_cast<uint32_t*>(p + 0xc));
    const uint32_t next = *reinterpret_cast<uint32_t*>(p + 8);
    const uint32_t payload = *reinterpret_cast<uint32_t*>(p + 0x14);
    if (payload != 0) ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(payload)));
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(node)));
    node = next;
  }
}

void MiniCodeManager::clearUndoRedoBlocksInfo()
{
  /* 原库从 +0xec 起遍历节点: 左子树递归释放, 再删节点本身, 最后把四元表头复位成空表. */
  uint32_t node = f00ec_u32;
  while (node != 0) {
    char* p = reinterpret_cast<char*>(static_cast<uintptr_t>(node));
    miniCodeFreeBlockTree(*reinterpret_cast<uint32_t*>(p + 0xc));
    const uint32_t next = *reinterpret_cast<uint32_t*>(p + 8);
    const uint32_t payload = *reinterpret_cast<uint32_t*>(p + 0x14);
    if (payload != 0) ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(payload)));
    ::operator delete(reinterpret_cast<void*>(static_cast<uintptr_t>(node)));
    node = next;
  }
  const uint32_t head = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(this) + 0xe8);
  f00f0_u32 = head;
  f00ec_u32 = 0;
  f00f4_u32 = head;
  f00f8_u32 = 0;
  return;
}

bool MiniCodeManager::compressFolder(char const*, char const*)
{
  return (bool)0;
}

// ---- copyToRenderTexBuff @ 00fc696c ----
void MiniCodeManager::copyToRenderTexBuff(char *buff, int size, int arg3, int arg4)
{
  if (size + 7 < (*thAt<0x10c, int32_t>(this))) {
      uintptr_t base = (*thAt<0x108, uintptr_t>(this));
      memcpy(reinterpret_cast<void *>(base + 8), buff, static_cast<size_t>(size));
      *reinterpret_cast<uint32_t *>(base) = static_cast<uint32_t>(arg3);
      *reinterpret_cast<uint32_t *>(base + 4) = static_cast<uint32_t>(arg4);
    }
    return;
}

void MiniCodeManager::createModForEdu(long long arg0)
{
  auto_00fc7434((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void MiniCodeManager::createOneArrow(int arg0)
{
  auto_00fc502c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)));
}

void MiniCodeManager::createOneMonsterDef(int arg0, int arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg2, int arg3, bool arg4)
{
  auto_00fc914c((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (int)((uintptr_t)(arg3)), (undefined1)((uintptr_t)(arg4)));
}

// ---- curlGet @ 00fc6438
undefined4 MiniCodeManager::curlGet(char const* arg1)
{
  return 0;
}

undefined4 MiniCodeManager::doAction(int, char const*, int)
{
  return (undefined4)0;
}

int MiniCodeManager::downloadFile(char const*, char const*, int)
{
  return (int)0;
}

undefined4 MiniCodeManager::findActorByWID(long long)
{
  return (undefined4)0;
}

int MiniCodeManager::getActionDealer()
{
  return (int)0;
}

undefined1 MiniCodeManager::getAutoSaveFlag()
{
  return (undefined1)0;
}

int MiniCodeManager::getBlockDirByBlockData(int, int)
{
  return (int)0;
}

int MiniCodeManager::getInstance()
{
  return (int)0;
}

void MiniCodeManager::getIntPos(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0, int& arg1, int& arg2, int& arg3)
{
  auto_00fc5fe8((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0), (undefined4)((uintptr_t)&arg1), (undefined4)((uintptr_t)&arg2), (undefined1)((uintptr_t)&arg3));
}

void MiniCodeManager::getNewMapPathOfUin(int arg0, long long* arg1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char* arg2)
{
  auto_00fc7594((undefined4)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int *)((uintptr_t)arg1), (int)((uintptr_t)arg2));
}

undefined4 MiniCodeManager::getPlayerInitInfoResult(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

undefined4 MiniCodeManager::getPlayerPosInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

undefined4 MiniCodeManager::getPlayerShortcutInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

WCoord MiniCodeManager::getPosByBlockPos(WCoord& a1)
{
  /* 原库把方块坐标按 1/100 格换算: x 与 z 各加 0x32(半格), y 原样. */
  WCoord out;
  out.x = a1.x * 100 + 0x32;
  out.y = a1.y * 100;
  out.z = a1.z * 100 + 0x32;
  return out;
}

int MiniCodeManager::getRoleByObjId(int)
{
  return (int)0;
}

void MiniCodeManager::getRoleSpawnBlockPos(int arg0, WCoord& arg1)
{
  auto_00fc9070((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (undefined4)((uintptr_t)&arg1));
}

// ---- getRule @ 00fc6e5c
undefined1 MiniCodeManager::getRule(int arg1)
{
  uint8_t uVar1 = 0;
  uVar1 = 0;
  if ((arg1 == (-(5))))
  {
    uVar1 = (*(unsigned char *)((char *)thAt<0x25>(this)));
  }
  return uVar1;
}

void MiniCodeManager::getSimilarity(char const* arg0, char const* arg1, char const* arg2, bool arg3)
{
  auto_00fc6a64((int)((uintptr_t)this), (undefined4)((uintptr_t)arg0), (undefined4)((uintptr_t)arg1), (undefined4)((uintptr_t)arg2), (char)((uintptr_t)(arg3)));
}

// ---- getSpecialItemDealer @ 00fc6a5c
undefined4 MiniCodeManager::getSpecialItemDealer()
{
  return (*(unsigned int *)((char *)thAt<0xc0>(this)));
}

std::string MiniCodeManager::getStrPos(int, int, int)
{
  return std::string();
}

void MiniCodeManager::getWorldLua(long long arg0)
{
  auto_00fc4898((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

void MiniCodeManager::initShortcuts()
{
  /* 原库只执行一段 Lua 片段, 由脚本侧决定教育版与普通版的初始化分支. */
  Ogre::ScriptVM::game()->callString("if InitShortcuts_Edu then InitShortcuts_Edu() end", 0);
  return;
}



undefined4 MiniCodeManager::isEduScriptExist(long long, char const*)
{
  return (undefined4)0;
}

// ---- isMiniCodeRTStart @ 00fc68e4
bool MiniCodeManager::isMiniCodeRTStart()
{
  return (((int32_t)(*(unsigned int *)((char *)thAt<0x110>(this)))) != 0);
}

// ---- jimuLuaReflectToJs @ 0x00fc7c9c
void MiniCodeManager::jimuLuaReflectToJs(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char arg1)
{
  /* 原库 0x00fc7c9c: ldr r3,[r0,0x1c]; cmp; r0 = -21; r1 = 实参串对象首字; blx r3. */
  uintptr_t cb = (uintptr_t)*thAt<0x1C, uint32_t>(this);
  if (cb != 0) {
    ((void (*)(int32_t, uintptr_t))cb)(-21, *(uintptr_t *)&arg1);
  }
  return;
}

int MiniCodeManager::loadEduScript(long long, char const*, int)
{
  return (int)0;
}

// ---- loadTerrainMod @ 0x00fc6820 ----
void MiniCodeManager::loadTerrainMod()
{
  /* 原库经 GOT 槽 0x01bb670c -> 0x01bf8488 取 ModManager 单例, 以 this+0xb8 调 loadMod_Minicode. */
  ModManager *const mods = reinterpret_cast<ModManager *>(g_DefManager_singleton);
  mods->loadMod_Minicode(static_cast<uintptr_t>(*thAt<0xb8, uint32_t>(this)));
  return;
}



// ---- notifyPosChanged @ 00fc5bf0
void MiniCodeManager::notifyPosChanged(int objId, float value)
{
  if (!isEduVersion()) {
    return;
  }
  int32_t x = 0;
  int32_t y = 0;
  int32_t z = 0;
  if (objId == 0) {
    x = *thAt<0x6c, int32_t>(this);
    y = *thAt<0x70, int32_t>(this);
    z = *thAt<0x74, int32_t>(this);
  } else {
    uintptr_t const role = static_cast<uintptr_t>(getRoleByObjId(objId));
    if (role == 0) {
      uintptr_t const cb = static_cast<uintptr_t>(*thAt<0x1c, uint32_t>(this));
      if (cb != 0) {
        reinterpret_cast<void (*)(int32_t, char const *)>(cb)(-12, "[-1]");
      }
      return;
    }
    x = *reinterpret_cast<int32_t const *>(role + 0x2cc);
    y = *reinterpret_cast<int32_t const *>(role + 0x2d0);
    z = *reinterpret_cast<int32_t const *>(role + 0x2d4);
  }
  std::string const pos = getStrPos(x, y, z);
  std::ostringstream idStream;
  idStream << objId;
  std::string cmd = "[0,";
  cmd += idStream.str();
  cmd += ",\"";
  cmd += pos;
  if (value == -1.0f) {
    cmd += "\"]";
  } else {
    std::ostringstream valueStream;
    valueStream << static_cast<double>(value);
    cmd += "\",";
    cmd += valueStream.str();
    cmd += "]";
  }
  uintptr_t const cb = static_cast<uintptr_t>(*thAt<0x1c, uint32_t>(this));
  if (cb != 0) {
    reinterpret_cast<void (*)(int32_t, char const *)>(cb)(-12, cmd.c_str());
  }
}

// ---- onGainFocus @ 00fc7d7c ----
void MiniCodeManager::onGainFocus()
{
  Ogre::ScriptVM::game()->callFunction("OnGainFocus_MiniCode", "");
  if (f0110_u32 != 0) {
    return;
  }
  Ogre::LogSetCurParam("F:/trunk/env2/client/miniModule/MiniCode/MiniCodeManager.cpp", 0x7de, 2);
  Ogre::LogMessage("GIE_GAINFOCUS And Enter StarMode");
  PlayerControl *const player = reinterpret_cast<PlayerControl *>(
      static_cast<uintptr_t>(*thAt<0x58, uint32_t>(this)));
  uintptr_t const pcControl = *reinterpret_cast<uint32_t *>(
      reinterpret_cast<char *>(player) + 0x6f4);
  reinterpret_cast<PCControl *>(pcControl)->setSightModel(1);
  ClientManager *const client = netrt::clientManager();
  uintptr_t const game = static_cast<uintptr_t>(client->getCurGame());
  uintptr_t const vtbl = *reinterpret_cast<uintptr_t *>(game);
  uintptr_t const inGame = reinterpret_cast<uintptr_t (*)(void *)>(
      *reinterpret_cast<uintptr_t *>(vtbl + thVSlot<0x18>()))(
      reinterpret_cast<void *>(game));
  if (inGame != 0) {
    Ogre::ScriptVM::game()->callFunction("AccelKey_OEM_3", "");
    reinterpret_cast<SurviveGame *>(static_cast<uintptr_t>(client->getCurGame()))
        ->ResetOperateState();
  }
  uintptr_t const cb = static_cast<uintptr_t>(*thAt<0x1c, uint32_t>(this));
  reinterpret_cast<void (*)(int32_t, uintptr_t)>(cb)(
      -13, reinterpret_cast<uintptr_t>("[0, 1]"));
}

// ---- onLeaveWorld @ 00fc8ea0 ----
void MiniCodeManager::onLeaveWorld()
{
  if (isEduVersion()) {
    f0090_u8 = 0;
    removeChosenEffect();
    miniCallVoidVirtual(static_cast<uintptr_t>(f0084_ptr), thVSlot<0x38>());
    miniCallVoidVirtual(static_cast<uintptr_t>(f0088_ptr), thVSlot<0x38>());
    miniCallVoidVirtual(static_cast<uintptr_t>(f008c_ptr), thVSlot<0x38>());
    if (f0084_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f0084_ptr), thVSlot<0x4>());
      f0084_ptr = 0;
    }
    if (f0088_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f0088_ptr), thVSlot<0x4>());
      f0088_ptr = 0;
    }
    if (f008c_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f008c_ptr), thVSlot<0x4>());
      f008c_ptr = 0;
    }
    if (f0078_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f0078_ptr), thVSlot<0x4>());
      f0078_ptr = 0;
    }
    if (f007c_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f007c_ptr), thVSlot<0x4>());
      f007c_ptr = 0;
    }
    if (f0080_ptr != 0) {
      miniCallVoidVirtual(static_cast<uintptr_t>(f0080_ptr), thVSlot<0x4>());
      f0080_ptr = 0;
    }
    f00c8_u32 = 0xffffffffu;
    clearUndoRedoBlocksInfo();
    f0128_u32 = 0;
  }
  f000d_u8 = 0;
  releaseEduScript();
  removeAllRoles();
  f0058_ptr = 0;
  delayTimeForSoundReset1 = 3.0f;
  delayTimeForSoundReset2 = 10.0f;
}

void MiniCodeManager::onLeaveWorldBefore()
{
  Ogre::ScriptVM::game()->callString("OnLeaveMap()", 0);
  return;
}



// ---- onLostFocus @ 0x00FC7E20 ----
void MiniCodeManager::onLostFocus()
{
  if (!(*(uint32_t *)((uintptr_t)thAt<0x110>(this)))) {
    undefined4 _t0 = (*(code *)(uintptr_t)(*(uint32_t *)(uintptr_t)((uintptr_t)this) + 0x1C))((uintptr_t)((uintptr_t)this));
    undefined4 _t1 = (*(code *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x58, uint32_t>(this)) + 0x6F4))) + 0x1C))((uintptr_t)(*(uint32_t *)(uintptr_t)(*(uint32_t *)((uintptr_t)(*thAt<0x58, uint32_t>(this)) + 0x6F4))));
  }
}

// ---- onResume @ 0x00fc5720
void MiniCodeManager::onResume()
{
  MiniCodeManager::playBGM((bool)(*thAt<0xD0, uint8_t>(this)));
  return;
}

void MiniCodeManager::playBGM(bool arg1)
{
  f00d0_u8 = (uint8_t)arg1;
  Ogre::Root *const root = Ogre::Root::getSingleton();
  if (root == 0) return;
  root->setGlobalMusicVolume(arg1 ? 1.0f : 0.0f);
  root->setGlobalSoundVolume(1.0f);
  return;
}

// ---- playChosenEffect @ 00fc69f0 ----
void MiniCodeManager::playChosenEffect(MiniCodeRole *role)
{
  if (!isEduVersion()) {
    return;
  }
  removeChosenEffect();
  *thAt<0xbc, uint32_t>(this) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(role));
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int *const def = defs->getParticleDef(0x49b);
  if (def == 0) {
    return;
  }
  *reinterpret_cast<float *>(reinterpret_cast<char *>(role) + 0x2f4) = 5.0f;
  char buf[0x100];
  ::strcpy(buf, reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(def) + 0x1c))));
  role->playBodyEffectForTrigger(reinterpret_cast<uintptr_t>(buf), 0.9f, true);
}

// ---- registerEventByKey @ 00fc76c8 ----
void MiniCodeManager::registerEventByKey()
{
  // +0xd4 处内嵌的按键事件表自己登记事件.
  reinterpret_cast<MiniCodeKeyEvent *>(thAt<0xd4, void>(this))->registerEventByKey();
  return;
}

void MiniCodeManager::releaseEduScript()
{
  reinterpret_cast<MiniCodeKeyEvent *>(thAt<0xd4, void>(this))->registerEventByKey();
  return;
}

// ---- removeAllRoles @ 00fc6578 ----
void MiniCodeManager::removeAllRoles()
{
  if (f000d_u8 != 0) {
    return;
  }
  gnustl_abi::Vec &roles = *thAt<0x10, gnustl_abi::Vec>(this);
  uint32_t const count = (roles.end - roles.begin) >> 2;
  if (count == 0) {
    return;
  }
  uintptr_t const copy = reinterpret_cast<uintptr_t>(::operator new(count * 4));
  ::memcpy(reinterpret_cast<void *>(copy),
           reinterpret_cast<void const *>(static_cast<uintptr_t>(roles.begin)), count * 4);
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t const roleAddr = *reinterpret_cast<uint32_t *>(copy + i * 4);
    MiniCodeRole *const role =
        reinterpret_cast<MiniCodeRole *>(static_cast<uintptr_t>(roleAddr));
    role->leaveWorld(false);
    role->release();
  }
  ::operator delete(reinterpret_cast<void *>(copy));
}

// ---- removeChosenEffect @ 00fc6998 ----
void MiniCodeManager::removeChosenEffect()
{
  if (!isEduVersion()) {
    return;
  }
  uint32_t &chosen = *thAt<0xbc, uint32_t>(this);
  if (chosen == 0) {
    return;
  }
  DefManager *const defs = reinterpret_cast<DefManager *>(g_DefManager_singleton);
  int *const def = defs->getParticleDef(0x49b);
  char buf[0x100];
  ::strcpy(buf, reinterpret_cast<char const *>(static_cast<uintptr_t>(
      *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(def) + 0x1c))));
  ClientActor *const role = reinterpret_cast<ClientActor *>(static_cast<uintptr_t>(chosen));
  role->stopBodyEffectForTrigger(reinterpret_cast<uintptr_t>(buf), true);
  chosen = 0;
}

void MiniCodeManager::reset(PlayerControl* arg0)
{
  auto_00fc7210((undefined4 *)((uintptr_t)this), (int)((uintptr_t)arg0));
}

// ---- setArrowsPosition @ 00fc6450 ----
void MiniCodeManager::setArrowsPosition(Ogre::WorldPos const &arg1)
{
  if (f0090_u8 == 0) {
    return;
  }
  char const *const src = reinterpret_cast<char const *>(&arg1);
  int32_t const x = *reinterpret_cast<int32_t const *>(src);
  int32_t const y = *reinterpret_cast<int32_t const *>(src + 4);
  int32_t const z = *reinterpret_cast<int32_t const *>(src + 8);
  posArrowX[0] = x + 0x578;
  posArrowX[1] = y;
  posArrowX[2] = z;
  posArrowY[0] = x;
  posArrowY[1] = y + 0x708;
  posArrowY[2] = z;
  posArrowZ[0] = x;
  posArrowZ[1] = y;
  posArrowZ[2] = z + 0x578;
  uintptr_t const arrowX = static_cast<uintptr_t>(f0078_ptr);
  if (arrowX != 0) {
    *reinterpret_cast<int32_t *>(arrowX + 8) = posArrowX[0];
    *reinterpret_cast<int32_t *>(arrowX + 0xc) = posArrowX[1];
    *reinterpret_cast<int32_t *>(arrowX + 0x10) = posArrowX[2];
    miniCallVoidVirtual(arrowX, thVSlot<0x44>());
  }
  uintptr_t const arrowY = static_cast<uintptr_t>(f007c_ptr);
  if (arrowY != 0) {
    *reinterpret_cast<int32_t *>(arrowY + 8) = posArrowY[0];
    *reinterpret_cast<int32_t *>(arrowY + 0xc) = posArrowY[1];
    *reinterpret_cast<int32_t *>(arrowY + 0x10) = posArrowY[2];
    miniCallVoidVirtual(arrowY, thVSlot<0x44>());
  }
  uintptr_t const arrowZ = static_cast<uintptr_t>(f0080_ptr);
  if (arrowZ != 0) {
    *reinterpret_cast<int32_t *>(arrowZ + 8) = posArrowZ[0];
    *reinterpret_cast<int32_t *>(arrowZ + 0xc) = posArrowZ[1];
    *reinterpret_cast<int32_t *>(arrowZ + 0x10) = posArrowZ[2];
    miniCallVoidVirtual(arrowZ, thVSlot<0x44>());
  }
  uint8_t const show =
      netrt::clientManager()->getGameData(reinterpret_cast<uintptr_t>("minicode_show_arrow"))
          ? 1
          : 0;
  uintptr_t const overlay84 = static_cast<uintptr_t>(f0084_ptr);
  if (overlay84 != 0) {
    *reinterpret_cast<uint8_t *>(overlay84 + 0xc3) = show;
  }
  uintptr_t const overlay88 = static_cast<uintptr_t>(f0088_ptr);
  if (overlay88 != 0) {
    *reinterpret_cast<uint8_t *>(overlay88 + 0xc3) = show;
  }
  uintptr_t const overlay8c = static_cast<uintptr_t>(f008c_ptr);
  if (overlay8c != 0) {
    *reinterpret_cast<uint8_t *>(overlay8c + 0xc3) = show;
  }
}

void MiniCodeManager::setAutoSaveFlag(bool a1)
{
  /* 原库记录开关并立即取一次当前时间(秒)作为下一次自动存盘基准. */
  f0064_u8 = a1 ? 1 : 0;
  f0068_u32 = static_cast<unsigned int>(::time(0));
  return;
}

void MiniCodeManager::setAutoSaveFlagLong(bool a1)
{
  /* 与短间隔版本同形, 基准时间额外加 0x1c20 秒(两小时). */
  f0064_u8 = a1 ? 1 : 0;
  f0068_u32 = static_cast<unsigned int>(::time(0)) + 0x1c20u;
  return;
}

// ---- setChannel @ 00fc4bbc
void MiniCodeManager::setChannel(int arg1)
{
  f0040_u32 = arg1;
  return;
}

// ---- setJimuRunning @ 00fc55cc
void MiniCodeManager::setJimuRunning(bool arg1)
{
  f000c_u8 = arg1;
  return;
}

// ---- setMapLoadingState @ 00fc55d0
void MiniCodeManager::setMapLoadingState(int arg1)
{
  f0054_u32 = arg1;
  return;
}

// ---- setMouseFilter @ 00fc55d4
void MiniCodeManager::setMouseFilter(bool arg1, int arg2)
{
  if ((arg2 == 0))
  {
    f0020_u8 = arg1;
    f0021_u8 = arg1;
  }
  else
    if ((arg2 == 1))
    {
      f0020_u8 = arg1;
    }
    else
      if ((arg2 == 2))
      {
        f0021_u8 = arg1;
      }
  return;
}

// ---- setPlayerBackpackPriority @ 00fc572c
void MiniCodeManager::setPlayerBackpackPriority(int arg1)
{
  f0128_u32 = arg1;
  return;
}

void MiniCodeManager::setPlayerInitInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char& arg0)
{
  auto_00fc7cb0((undefined4)((uintptr_t)this), (undefined4)((uintptr_t)&arg0));
}

undefined4 MiniCodeManager::setPlayerPosInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

undefined4 MiniCodeManager::setPlayerShortcutInfo(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char&)
{
  return (undefined4)0;
}

void MiniCodeManager::setPotentialSpawnPoints(int arg0, int arg1, _cg_tmpl_std_vector_WCoord_std_allocator_WCoord& arg2, WCoord& arg3)
{
  auto_00fc8f9c((int)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)), (undefined4)((uintptr_t)&arg2), (int *)((uintptr_t)&arg3));
}

void MiniCodeManager::setRTInputMode(int arg0, bool arg1)
{
  auto_00fc7ffc((int)((uintptr_t)this), (int)((uintptr_t)(arg0)), (int)((uintptr_t)(arg1)));
}

// ---- setRenderTexBuff @ 00fc683c
void MiniCodeManager::setRenderTexBuff(char* arg1, int arg2)
{
  f0108_u32 = (uint32_t)(uintptr_t)arg1;
  f010c_u32 = arg2;
  return;
}

// ---- setRule @ 00fc6e50 ----
void MiniCodeManager::setRule(int arg1, bool arg2)
{
  // 原库把 +0x20 处内嵌的 MiniCodeRule 子对象转交出去改写单个开关.
  // 原库枚举类型在本仓库只有不透明占位, 按首 4 字节承载原库的整型枚举值.
  _cg_ns_MiniCodeRule_MiniCodeRuleEnum key = {};
  *reinterpret_cast<int32_t *>(&key) = arg1;
  reinterpret_cast<MiniCodeRule *>(thAt<0x20, char>(this))->setRule(key, arg2);
  return;
}

// ---- setTime @ 00fc55f8 ----
void MiniCodeManager::setTime(float arg1)
{
  // +0x58 处是房间/世界宿主, 其 +0x90 才是 World; 两者齐备才改第 1 条规则的 8 号项.
  uintptr_t host = *thAt<0x58, uintptr_t>(this);
  if (host != 0) {
    uintptr_t world = *reinterpret_cast<uintptr_t *>(host + 0x90);
    if (world != 0) {
      reinterpret_cast<World *>(world)->setGameRule(1, 8, arg1);
    }
  }
  return;
}

// ---- setTimerId @ 00fc5680
void MiniCodeManager::setTimerId(int arg1)
{
  f00c8_u32 = arg1;
  return;
}

// ---- setView @ 0x00fc5630 ----
void MiniCodeManager::setView(int arg1, bool arg2)
{
  if ((int32_t)(*thAt<0x4, uint32_t>(this)) <= 3) {
    uintptr_t const pc = static_cast<uintptr_t>(*thAt<0x58, uint32_t>(this));
    if (pc != 0) {
      reinterpret_cast<PlayerControl *>(pc)->setViewMode(arg1, false);
    }
    *thAt<0x4, int32_t>(this) = 3;
  }
  if (arg1 < 4 && arg2 != 0) {
    ClientManager *const client = netrt::clientManager();
    if (client != 0) {
      client->setGameData(reinterpret_cast<uintptr_t>("view"), arg1 + 1);
    }
  }
  return;
}

void MiniCodeManager::setWeather(int a1)
{
  /* 与 setTime 共用 +0x58/+0x90 的 World 宿主, 仅在第 1 条规则的 3 号项写入天气. */
  uintptr_t const host = *thAt<0x58, uintptr_t>(this);
  if (host != 0) {
    uintptr_t const world = *reinterpret_cast<uintptr_t *>(host + 0x90);
    if (world != 0) {
      reinterpret_cast<World *>(world)->setGameRule(1, 3, a1);
    }
  }
  return;
}

// ---- setWindowState @ 00fc643c
void MiniCodeManager::setWindowState(int arg1)
{
  uint32_t uVar1 = 0;
  uVar1 = 0;
  if ((((int32_t)f0110_u32) == 0))
  {
    uVar1 = arg1;
  }
  f0094_u32 = uVar1;
  return;
}

undefined4 MiniCodeManager::showFloatingMsg(char const*)
{
  return (undefined4)0;
}

// ---- startMiniCodeRT @ 0x00fc684c ----
void MiniCodeManager::startMiniCodeRT(int p1, int p2)
{
  if ((*thAt<0x11c, uint8_t>(this)) == 0) {
    if ((p1 > 0) && (p2 > 0) && (*thAt<0x110, uint32_t>(this)) == 0) {
      *thAt<0x114, int32_t>(this) = p1;
      *thAt<0x118, int32_t>(this) = p2;
      RecordPkgManager::getInstance()->startMinicodeRT(p1, p2);
      *thAt<0x110, uint32_t>(this) = 1;
    }
  }
  else if ((p1 > 0) && (p2 > 0)) {
    *thAt<0x114, int32_t>(this) = p1;
    *thAt<0x118, int32_t>(this) = p2;
    *thAt<0x110, uint32_t>(this) = 1;
  }
  return;
}

void MiniCodeManager::startMiniCodeRTFromSnapShot()
{
  if ((*thAt<0x11c, uint8_t>(this)) != 0) {
      (*thAt<0x11c, uint8_t>(this)) = 0;
      if ((*thAt<0x114, int32_t>(this)) > 0 && (*thAt<0x118, int32_t>(this)) > 0 &&
          (*thAt<0x110, uint32_t>(this)) != 0) {
        RecordPkgManager::getInstance()->startMinicodeRT((*thAt<0x114, int32_t>(this)),
                                                        (*thAt<0x118, int32_t>(this)));
      }
    }
    return;
}

// ---- stopMiniCodeRT @ 00fc68ac ----
void MiniCodeManager::stopMiniCodeRT()
{
  if ((*thAt<0x110, uint32_t>(this)) != 0) {
      (*thAt<0x110, uint32_t>(this)) = 0;
    }
    if ((*thAt<0x11c, uint8_t>(this)) == 0) {
      RecordPkgManager::getInstance()->stopMinicodeRT();
      memset(thAt<0x108, void>(this), 0, (*thAt<0x10c, uint32_t>(this)));
    }
    return;
}

// ---- stopMiniCodeRTForSnapShot @ 00fc6930 ----
void MiniCodeManager::stopMiniCodeRTForSnapShot()
{
  if ((*thAt<0x11c, uint8_t>(this)) == 0) {
      (*thAt<0x11c, uint8_t>(this)) = 1;
      if ((*thAt<0x110, uint32_t>(this)) != 0) {
        RecordPkgManager::getInstance()->stopMinicodeRT();
        memset(thAt<0x108, void>(this), 0, (*thAt<0x10c, uint32_t>(this)));
      }
    }
    return;
}

void MiniCodeManager::synRolesInfo2Client(float arg1)
{
  /* 原库 0x00fc9938: 先校验局内对象与本地玩家 isHost, 累加 +0x50 计时, 满 1.0f 才向
   * 其他客户端广播角色 objId/朝向; 角色向量在 this+0x10/+0x14, 元素为 4 字节角色指针. */
  ClientManager *const client = netrt::clientManager();
  if (client == nullptr) {
    return;
  }
  if (*thAt<0xd4, uint32_t>(client) == 0) {
    return;
  }
  ClientPlayer *const player =
      reinterpret_cast<ClientPlayer *>(netrt::gsingleton<ClientActor>(netrt::kSlotPlayerCtrl));
  if (player == nullptr || !player->isHost()) {
    return;
  }
  f0050_f32 += arg1;
  if (f0050_f32 < 1.0f) {
    return;
  }
  f0050_f32 = 0.0f;

  game::hc::PB_Edu_RolesInfoHC pb;
  gnustl_abi::Vec &roles = *thAt<0x10, gnustl_abi::Vec>(this);
  uint32_t const count = (roles.end - roles.begin) >> 2;
  for (uint32_t i = 0; i < count; ++i) {
    uint32_t const roleAddr = *reinterpret_cast<uint32_t *>(
        static_cast<char *>(reinterpret_cast<void *>(static_cast<uintptr_t>(roles.begin))) + i * 4);
    MiniCodeRole *const role = reinterpret_cast<MiniCodeRole *>(static_cast<uintptr_t>(roleAddr));
    game::common::PB_Edu_RoleInfo *const info = pb.add_rolesInfo();
    info->set_objId(role->fld_0x2e8_u32());
    *reinterpret_cast<uint32_t *>(reinterpret_cast<char *>(info) + 0x14) =
        reinterpret_cast<ClientActor *>(role)->getFaceYaw();
  }

  intptr_t const netMgr = stub_GameNetManager_getInstance();
  stub_GameNetManager_sendBroadCast(netMgr,
      static_cast<intptr_t>(game::common::PB_EDU_ROLEINFO_HC), &pb, 0, 1, 3);
}

void MiniCodeManager::tick()
{
  auto_00fc8824((int)((uintptr_t)this));
}

void MiniCodeManager::toluaOpen()
{
  /* 原库: bl ScriptVM::game(); bl getLuaState(); bl tolua_MiniCodeToLua_open. */
  tolua_MiniCodeToLua_open((lua_State*)Ogre::ScriptVM::game()->getLuaState());
}

bool MiniCodeManager::uncompressZip(char const*, char const*)
{
  return (bool)0;
}

void MiniCodeManager::update(float arg0)
{
  auto_00fc9a64((undefined4 *)((uintptr_t)this), (undefined4)((uintptr_t)(arg0)));
}

undefined4 * MiniCodeManager::worldPos2BlockPos(WCoord& pos)
{
  undefined4 *out = (undefined4 *)&pos;
  out[0] = (undefined4)((pos.x - 50) / 100);
  out[1] = (undefined4)(pos.y / 100);
  out[2] = (undefined4)((pos.z - 50) / 100);
  return out;
}

unsigned int MiniCodeManager::instance = 0;

static_assert(sizeof(MiniCodeManager_layout32) == 300, "sizeof mismatch for MiniCodeManager");
static_assert(offsetof(MiniCodeManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f000c_u8) == 12, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f000d_u8) == 13, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f000f_u8) == 15, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0010_ptr) == 16, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0014_ptr) == 20, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f001c_ptr) == 28, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0020_u8) == 32, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0021_u8) == 33, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0024_u8) == 36, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0025_u8) == 37, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0026_u8) == 38, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0034_u8) == 52, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f003d_u8) == 61, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0047_u8) == 71, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0050_f32) == 80, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0058_ptr) == 88, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0064_u8) == 100, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0078_ptr) == 120, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0084_ptr) == 132, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0088_ptr) == 136, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f008c_ptr) == 140, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0090_u8) == 144, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0091_u8) == 145, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0099_u8) == 153, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00bc_f32) == 188, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00d0_u8) == 208, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f011c_u8) == 284, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0124_u8) == 292, "offset mismatch");
static_assert(offsetof(MiniCodeManager_layout32, f0128_u32) == 296, "offset mismatch");


static void auto_00fc7434(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined1 auStack_30 [4];
  int aiStack_2c [2];
  
  iVar4 = iRam00fc7580 + 0xfc744a;
  puVar5 = *(undefined4 **)(iVar4 + iRam00fc7584);
  iVar1 = func_0x008382ec(*puVar5,param_2,param_3,param_4,0);
  if (iVar1 == 0) {
    func_0x007ee82c(**(undefined4 **)(iVar4 + iRam00fc7588));
    piVar2 = (int *)func_0x0080d134(*puVar5);
    if (piVar2[1] - *piVar2 >> 2 == 0) {
      func_0x018722e4(aiStack_2c,iRam00fc758c + 0xfc749e,auStack_30);
      func_0x00814634(*puVar5,aiStack_2c);
      iVar1 = aiStack_2c[0] + -0xc;
      if ((iVar1 != *(int *)(iVar4 + iRam00fc7590)) &&
         (iVar6 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar6 < 1)) {
        func_0x01871148(iVar1,auStack_30);
      }
    }
    piVar2 = (int *)func_0x0080d134(*puVar5);
    if (piVar2[1] - *piVar2 >> 2 != 0) {
      piVar2 = (int *)func_0x0080d134(*puVar5);
      iVar1 = *piVar2;
      if (iVar1 != piVar2[1]) {
        iVar4 = *(int *)(iVar4 + iRam00fc7590);
        do {
          func_0x01871e10(aiStack_2c,iVar1);
          func_0x00819a88(*puVar5,aiStack_2c[0],param_3,param_4,0);
          iVar6 = aiStack_2c[0] + -0xc;
          if ((iVar6 != iVar4) &&
             (iVar3 = func_0x018858cc(aiStack_2c[0] + -4,0xffffffff), iVar3 < 1)) {
            func_0x01871148(iVar6,auStack_30);
          }
          iVar1 = iVar1 + 4;
        } while (piVar2[1] != iVar1);
      }
    }
  }
  return;
}





static void auto_00fc5fe8(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined4 param_8, undefined4 param_9, undefined1 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined1 param_14, undefined1 param_15, undefined4 param_16, undefined1 param_17, undefined1 param_18){
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined1 uStack00000000;
  undefined1 uStack00000050;
  undefined1 uStack00000058;
  undefined1 uStack0000005c;
  undefined1 uStack000000e4;
  undefined1 uStack000000ec;
  undefined1 uStack000000f0;
  undefined1 uStack0000010c;
  undefined1 uStack00000114;
  undefined1 uStack00000118;
  undefined1 uStack000001a0;
  undefined1 uStack000001a8;
  undefined1 uStack000001ac;
  undefined1 uStack000001c8;
  undefined1 uStack000001d0;
  undefined1 uStack000001d4;
  undefined4 auStack_7ffffffc [536870902];
  
  iVar5 = iRam00fc633c;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iRam00fc633c + 0x7fffffdc) = param_4;
  puVar1 = &param_12 + iRam00fc633c;
  *(undefined1 **)(&param_7 + iRam00fc633c) = puVar1;
  puVar2 = &param_10 + iRam00fc633c;
  *(undefined4 *)(&param_13 + iRam00fc633c) = 0;
  *(undefined4 *)(&param_14 + iRam00fc633c) = 0;
  iVar13 = iRam00fc6340 + 0xfc6012;
  *(undefined4 *)(&param_12 + iRam00fc633c) = 0;
  func_0x01871e10(puVar2);
  puVar3 = &param_11 + iVar5;
  puVar4 = &uStack000000e4 + iVar5;
  func_0x018722e4(puVar3,iRam00fc6344 + 0xfc6022,puVar4);
  func_0x00ead920(puVar1,puVar2,puVar3);
  iVar11 = *(int *)(iVar13 + iRam00fc6348);
  iVar12 = *(int *)(&param_11 + iVar5) + -0xc;
  if ((iVar12 != iVar11) &&
     (iVar8 = func_0x018858cc(*(int *)(&param_11 + iVar5) + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar12,&uStack000001a0 + iVar5);
  }
  iVar12 = *(int *)(&param_10 + iVar5) + -0xc;
  if ((iVar12 != iVar11) &&
     (iVar8 = func_0x018858cc(*(int *)(&param_10 + iVar5) + -4,0xffffffff), iVar8 < 1)) {
    func_0x01871148(iVar12,&uStack000001a0 + iVar5);
  }
  func_0x0185d3c8(&param_15 + iVar5,0x18);
  func_0x0185d3c8(puVar4,0x18);
  puVar1 = &uStack000001a0 + iVar5;
  func_0x0185d3c8(puVar1,0x18);
  func_0x0185a8a0(&param_17 + iVar5,**(int **)(&param_12 + iVar5),
                  *(undefined4 *)(**(int **)(&param_12 + iVar5) + -0xc));
  func_0x0185a8a0(&uStack000000ec + iVar5,*(int *)(*(int *)(&param_12 + iVar5) + 4),
                  *(undefined4 *)(*(int *)(*(int *)(&param_12 + iVar5) + 4) + -0xc));
  func_0x0185a8a0(&uStack000001a8 + iVar5,*(int *)(*(int *)(&param_12 + iVar5) + 8),
                  *(undefined4 *)(*(int *)(*(int *)(&param_12 + iVar5) + 8) + -0xc));
  func_0x01846560(&param_15 + iVar5,param_3);
  func_0x01846560(puVar4,*(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc));
  func_0x01846560(puVar1,*(undefined4 *)((intptr_t)register0x00000054 + iVar5 + 0x284));
  iVar12 = *(int *)(iVar13 + iRam00fc634c);
  *(int *)(&param_5 + iVar5) = iVar12;
  *(int *)(&uStack000001a0 + iVar5) = iVar12 + 0xc;
  *(int *)(&uStack000001d4 + iVar5) = iVar12 + 0x34;
  *(int *)(&uStack000001a8 + iVar5) = iVar12 + 0x20;
  iVar12 = *(int *)(&uStack000001d0 + iVar5);
  iVar8 = *(int *)(iVar13 + iRam00fc6350);
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) = iVar8;
  *(int *)(&uStack000001ac + iVar5) = iVar8 + 8;
  iVar8 = iVar12 + -0xc;
  if ((iVar8 != iVar11) && (iVar12 = func_0x018858cc(iVar12 + -4,0xffffffff), iVar12 < 1)) {
    func_0x01871148(iVar8,puVar3);
  }
  iVar12 = *(int *)(iVar13 + iRam00fc6354);
  *(int *)(&param_6 + iVar5) = iVar12;
  *(int *)(&uStack000001ac + iVar5) = iVar12 + 8;
  func_0x01857af0(&uStack000001c8 + iVar5);
  iVar8 = *(int *)(iVar13 + iRam00fc6358);
  iVar12 = *(int *)(iVar8 + 4);
  uVar9 = *(undefined4 *)(iVar8 + 0x18);
  *(int *)(&uStack000001a0 + iVar5) = iVar12;
  piVar6 = (int *)(iVar12 + -0xc);
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc) = iVar12;
  *(undefined4 *)(puVar1 + *piVar6) = uVar9;
  iVar12 = *(int *)(iVar8 + 0x10);
  *(int *)(&uStack000001a8 + iVar5) = iVar12;
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe4) = iVar12;
  piVar7 = (int *)(iVar12 + -0xc);
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0) = uVar9;
  uVar9 = *(undefined4 *)(iVar8 + 0x14);
  iVar12 = *piVar7;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8) = uVar9;
  *(undefined4 *)(&uStack000001a8 + iVar5 + iVar12) = uVar9;
  iVar12 = *(int *)(iVar8 + 8);
  *(int *)(&uStack000001a0 + iVar5) = iVar12;
  piVar10 = (int *)(iVar12 + -0xc);
  uVar9 = *(undefined4 *)(iVar8 + 0xc);
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec) = iVar12;
  iVar12 = *piVar10;
  *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0) = uVar9;
  *(undefined4 *)(puVar1 + iVar12) = uVar9;
  iVar12 = *(int *)(iVar13 + iRam00fc635c);
  *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) = iVar12;
  *(int *)(&uStack000001d4 + iVar5) = iVar12 + 8;
  func_0x01845910(&uStack000001d4 + iVar5);
  iVar12 = *(int *)(&param_5 + iVar5);
  *(int *)(&uStack000000e4 + iVar5) = iVar12 + 0xc;
  *(int *)(&uStack00000118 + iVar5) = iVar12 + 0x34;
  *(int *)(&uStack000000ec + iVar5) = iVar12 + 0x20;
  iVar12 = *(int *)(&uStack00000114 + iVar5) + -0xc;
  *(int *)(&uStack000000f0 + iVar5) = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) + 8;
  if ((iVar12 != iVar11) &&
     (iVar13 = func_0x018858cc(*(int *)(&uStack00000114 + iVar5) + -4,0xffffffff), iVar13 < 1)) {
    func_0x01871148(iVar12,puVar1);
  }
  *(int *)(&uStack000000f0 + iVar5) = *(int *)(&param_6 + iVar5) + 8;
  func_0x01857af0(&uStack0000010c + iVar5);
  *(undefined4 *)(&uStack000000e4 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc);
  *(undefined4 *)(&uStack000000e4 + *piVar6 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  *(undefined4 *)(&uStack000000ec + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe4);
  *(undefined4 *)(&uStack000000ec + *piVar7 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
  *(undefined4 *)(&uStack000000e4 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
  *(undefined4 *)(&uStack000000e4 + *piVar10 + iVar5) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
  *(int *)(&uStack00000118 + iVar5) = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4) + 8;
  func_0x01845910(&uStack00000118 + iVar5);
  iVar12 = *(int *)(&param_5 + iVar5);
  *(int *)(&param_15 + iVar5) = iVar12 + 0xc;
  *(int *)(&uStack0000005c + iVar5) = iVar12 + 0x34;
  *(int *)(&param_17 + iVar5) = iVar12 + 0x20;
  iVar12 = *(int *)(&uStack00000058 + iVar5) + -0xc;
  *(int *)(&param_18 + iVar5) = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff8) + 8;
  if ((iVar12 != iVar11) &&
     (iVar13 = func_0x018858cc(*(int *)(&uStack00000058 + iVar5) + -4,0xffffffff), iVar13 < 1)) {
    func_0x01871148(iVar12,puVar1);
  }
  *(int *)(&param_18 + iVar5) = *(int *)(&param_6 + iVar5) + 8;
  func_0x01857af0(&uStack00000050 + iVar5);
  *(undefined4 *)(&param_15 + iVar5) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffdc);
  iVar12 = *(int *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff4);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00fc6360 + *piVar6 + iVar5 + 0x25c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe0);
  *(undefined4 *)(&param_17 + iVar5) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe4);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00fc6364 + *piVar7 + iVar5 + 0x25c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffe8);
  *(undefined4 *)(&param_15 + iVar5) = *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7fffffec);
  *(undefined4 *)((intptr_t)register0x00000054 + iRam00fc6360 + *piVar10 + iVar5 + 0x25c) =
       *(undefined4 *)((intptr_t)auStack_7ffffffc + iVar5 + 0x7ffffff0);
  *(int *)(&uStack0000005c + iVar5) = iVar12 + 8;
  func_0x01845910(&uStack0000005c + iVar5);
  piVar6 = *(int **)(&param_12 + iVar5);
  piVar7 = *(int **)(*(int *)(&param_7 + iVar5) + 4);
  if (piVar6 != piVar7) {
    do {
      while( true ) {
        iVar12 = *piVar6 + -0xc;
        if ((iVar12 == iVar11) || (iVar13 = func_0x018858cc(*piVar6 + -4,0xffffffff), 0 < iVar13))
        break;
        piVar6 = piVar6 + 1;
        func_0x01871148(iVar12,puVar1);
        if (piVar7 == piVar6) goto code_r0x00fc629a;
      }
      piVar6 = piVar6 + 1;
    } while (piVar7 != piVar6);
code_r0x00fc629a:
    piVar7 = *(int **)(&param_12 + iVar5);
  }
  if (piVar7 != (int *)0x0) {
    func_0x018414b4(piVar7);
  }
  return;
}





static undefined4 auto_00fc4898(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined1 auStack_148 [4];
  int iStack_144;
  int iStack_140;
  int iStack_13c;
  int iStack_138;
  int iStack_134;
  int iStack_130;
  int iStack_12c;
  undefined1 auStack_128 [260];
  
  iVar6 = iRam00fc4b94 + 0xfc48b0;
  func_0x018722e4(param_1,iRam00fc4b98 + 0xfc48b8,auStack_128);
  func_0x00a022e4(&iStack_138,**(undefined4 **)(iVar6 + iRam00fc4b9c),param_3,param_4,0);
  piVar1 = (int *)func_0x01871b44(&iStack_138,iRam00fc4ba0 + 0xfc48e0,9);
  iStack_144 = *piVar1;
  iVar7 = *(int *)(iVar6 + iRam00fc4ba4);
  *piVar1 = iVar7 + 0xc;
  if ((iStack_138 + -0xc != iVar7) &&
     (iVar5 = func_0x018858cc(iStack_138 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iStack_138 + -0xc,auStack_128);
  }
  iStack_138 = iVar7 + 0xc;
  iStack_12c = 0;
  iStack_134 = iStack_138;
  iStack_130 = iStack_138;
  uVar2 = func_0x00fd4720();
  iVar5 = func_0x00fd4a0c(uVar2,&iStack_144,&iStack_138);
  if ((-1 < iVar5) &&
     ((iVar5 = func_0x0066dc70(**(undefined4 **)(iVar6 + iRam00fc4ba8),iRam00fc4bac + 0xfc492e),
      iVar5 == 1 || (iStack_12c != 0)))) {
    func_0x00642448(auStack_128,iRam00fc4bb0 + 0xfc497c,param_3,param_4);
    puVar8 = *(undefined4 **)(iVar6 + iRam00fc4bb4);
    iVar6 = func_0x00ea5ac8(*puVar8,auStack_128);
    if ((iVar6 != 0) &&
       (iVar6 = func_0x00ea56a8(*puVar8,auStack_128,iRam00fc4bb8 + 0xfc499e), iVar6 != 0)) {
      iVar5 = func_0x00ea5afc(*puVar8,auStack_128);
      iVar3 = func_0x01843874(iVar5 + 1);
      iVar4 = func_0x00642478(iVar3,1,iVar5,iVar6);
      if (iVar5 == iVar4) {
        *(undefined1 *)(iVar3 + iVar5) = 0;
        iStack_140 = iVar7 + 0xc;
        func_0x018716c0(&iStack_140,0,iVar3,iVar5);
        uVar2 = func_0x00fcd2fc();
        func_0x00fcd794(&iStack_13c,uVar2,&iStack_140,0,0);
        func_0x01870a48(param_1,&iStack_13c);
        if ((iStack_13c + -0xc != iVar7) &&
           (iVar5 = func_0x018858cc(iStack_13c + -4,0xffffffff), iVar5 < 1)) {
          func_0x01871148(iStack_13c + -0xc,auStack_148);
        }
        iVar5 = iStack_140 + -0xc;
        if ((iVar5 != iVar7) && (iVar4 = func_0x018858cc(iStack_140 + -4,0xffffffff), iVar4 < 1)) {
          func_0x01871148(iVar5,&iStack_13c);
        }
      }
      func_0x00642484(iVar6);
      func_0x018414bc(iVar3);
    }
  }
  iVar6 = iStack_130 + -0xc;
  if ((iVar6 != iVar7) && (iVar5 = func_0x018858cc(iStack_130 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar6,&iStack_13c);
  }
  iVar6 = iStack_134 + -0xc;
  if ((iVar6 != iVar7) && (iVar5 = func_0x018858cc(iStack_134 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar6,&iStack_13c);
  }
  iVar6 = iStack_138 + -0xc;
  if ((iVar6 != iVar7) && (iVar5 = func_0x018858cc(iStack_138 + -4,0xffffffff), iVar5 < 1)) {
    func_0x01871148(iVar6,&iStack_13c);
  }
  iVar6 = iStack_144 + -0xc;
  if ((iVar6 != iVar7) && (iVar7 = func_0x018858cc(iStack_144 + -4,0xffffffff), iVar7 < 1)) {
    func_0x01871148(iVar6,&iStack_138);
  }
  return param_1;
}





static void auto_00fc7cb0(undefined4 param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 auStack_24 [4];
  int iStack_20;
  int aiStack_1c [2];
  
  if ((**(int **)(iRam00fc7d70 + 0xfc7cb8) != 0) &&
     (*(int *)(**(int **)(iRam00fc7d70 + 0xfc7cb8) + 0x60) != 5)) {
    piVar4 = (int *)(iRam00fc7d74 + 0xfc7cce);
    func_0x00fc78d4();
    iVar5 = *piVar4;
    iStack_20 = iVar5 + 0xc;
    aiStack_1c[0] = iStack_20;
    iVar1 = func_0x00fc4360(param_2,iRam00fc7d78 + 0xfc7ce2,&iStack_20);
    if (iVar1 == 0) {
      uVar2 = func_0x00fcd2fc();
      func_0x00fcd5b0(uVar2,&iStack_20,aiStack_1c);
      func_0x00fc7b80(param_1,aiStack_1c);
    }
    iVar1 = aiStack_1c[0] + -0xc;
    if ((iVar1 != iVar5) && (iVar3 = func_0x018858cc(aiStack_1c[0] + -4,0xffffffff), iVar3 < 1)) {
      func_0x01871148(iVar1,auStack_24);
    }
    iVar1 = iStack_20 + -0xc;
    if ((iVar1 != iVar5) && (iVar5 = func_0x018858cc(iStack_20 + -4,0xffffffff), iVar5 < 1)) {
      func_0x01871148(iVar1,aiStack_1c);
    }
  }
  return;
}





static void auto_00fc8f9c(int param_1, undefined4 param_2, int param_3, undefined4 param_4, int *param_5){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar6 = param_5[1];
  if (iVar6 == iRam00fc906c) {
    iVar8 = *(int *)(param_1 + 0x6c);
    iVar6 = *(int *)(param_1 + 0x70);
    iVar7 = *(int *)(param_1 + 0x74);
  }
  else {
    iVar8 = *param_5;
    iVar7 = param_5[2];
    uVar2 = func_0x00fc8c0c();
    iVar3 = func_0x00fc5208(uVar2,iVar8,iVar6,iVar7,param_2,3);
    if (iVar3 != 0) {
      func_0x006a6b34(param_4);
      return;
    }
  }
  iVar3 = iVar6 + param_3;
  if (iVar6 <= iVar3) {
    iVar1 = param_3 + iVar8;
    do {
      for (; iVar8 - param_3 <= iVar1; iVar1 = iVar1 + -1) {
        if (iVar7 - param_3 <= param_3 + iVar7) {
          iVar5 = param_3 + iVar7;
          do {
            if (6 < iVar6) {
              uVar2 = func_0x00fc8c0c();
              iVar4 = func_0x00fc5208(uVar2,iVar1,iVar6,iVar5,param_2,0);
              if (iVar4 != 0) {
                func_0x006a6b34(param_4);
                return;
              }
            }
            iVar5 = iVar5 + -1;
          } while (iVar7 - param_3 <= iVar5);
        }
      }
      iVar6 = iVar6 + 1;
      iVar1 = param_3 + iVar8;
    } while (iVar6 <= iVar3);
  }
  return;
}





static void auto_00fc85e4(int param_1, undefined4 param_2){
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  undefined1 auStack_30 [4];
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x018722e4(&iStack_2c,iRam00fc87ec + 0xfc85fc,&iStack_24);
  iVar5 = iRam00fc87f4 + 0xfc8610;
  iVar1 = func_0x00642454(param_2,iRam00fc87f0 + 0xfc860e);
  if (iVar1 == 0) {
    func_0x00fc84e4(param_1,&iStack_2c);
    iVar1 = 0xa4;
  }
  else {
    iVar1 = func_0x00642454(param_2,iRam00fc87f8 + 0xfc861e);
    if (iVar1 != 0) {
      iVar1 = func_0x00642454(param_2,iRam00fc87fc + 0xfc862c);
      if (iVar1 == 0) {
        func_0x00fc68f0(param_1);
        uVar6 = *(undefined4 *)(param_1 + 0xa8);
        puVar4 = *(undefined4 **)(iVar5 + iRam00fc880c);
        uVar8 = func_0x00a021a8(*puVar4);
        func_0x00a021c0(&iStack_28,*puVar4,(intptr_t)uVar8,(intptr_t)((ulonglong)uVar8 >> 0x20),0);
        func_0x01871b44(&iStack_28,iRam00fc8810 + 0xfc86da,0xb);
        uVar2 = func_0x00fcd2fc();
        func_0x00fcde58(uVar2,&iStack_28);
        iVar1 = *(int *)(iVar5 + iRam00fc8800);
        iStack_24 = iVar1 + 0xc;
        func_0x01871910(&iStack_24,*(int *)(iStack_28 + -0xc) + 0x11);
        func_0x01871b44(&iStack_24,iRam00fc8814 + 0xfc8712,0x11);
        func_0x018719ac(&iStack_24,&iStack_28);
        func_0x01870a48(&iStack_28,&iStack_24);
        iVar7 = iStack_24 + -0xc;
        if ((iVar7 != iVar1) && (iVar3 = func_0x018858cc(iStack_24 + -4,0xffffffff), iVar3 < 1)) {
          func_0x01871148(iVar7,auStack_30);
        }
        func_0x0187157c(&iStack_2c,iRam00fc8818 + 0xfc873c,3);
        func_0x01871b44(&iStack_2c,iRam00fc881c + 0xfc8748,1);
        func_0x018719ac(&iStack_2c,&iStack_28);
        func_0x01871b44(&iStack_2c,iRam00fc8820 + 0xfc875c,2);
        if ((iStack_28 + -0xc != iVar1) &&
           (iVar7 = func_0x018858cc(iStack_28 + -4,0xffffffff), iVar7 < 1)) {
          func_0x01871148(iStack_28 + -0xc,&iStack_24);
        }
      }
      else {
        uVar6 = 0;
        iVar1 = *(int *)(iVar5 + iRam00fc8800);
      }
      goto code_r0x00fc863a;
    }
    func_0x0187157c(&iStack_2c,iRam00fc8808 + 0xfc8688,5);
    iVar1 = 0xa0;
  }
  uVar6 = *(undefined4 *)(param_1 + iVar1);
  iVar1 = *(int *)(iVar5 + iRam00fc8800);
code_r0x00fc863a:
  (**(code **)(**(int **)(iVar5 + iRam00fc8804) + 0x124))(uVar6,iStack_2c);
  if ((iStack_2c + -0xc != iVar1) && (iVar1 = func_0x018858cc(iStack_2c + -4,0xffffffff), iVar1 < 1)
     ) {
    func_0x01871148(iStack_2c + -0xc,&iStack_24);
  }
  return;
}





static void auto_00fc502c(int param_1, int param_2){
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  iVar3 = iRam00fc51a4 + 0xfc5036;
  if ((*(int *)(param_1 + 0x58) != 0) && (*(int *)(*(int *)(param_1 + 0x58) + 0x90) != 0)) {
    if (param_2 == 1) {
      if (*(int **)(param_1 + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x84) + 4))();
        *(undefined4 *)(param_1 + 0x84) = 0;
      }
      if (*(int **)(param_1 + 0x78) != (int *)0x0) {
        (**(code **)(**(int **)(param_1 + 0x78) + 4))();
        *(undefined4 *)(param_1 + 0x78) = 0;
      }
      piVar1 = (int *)func_0x006c58d8(**(undefined4 **)(iVar3 + iRam00fc51a8),
                                      iRam00fc51bc + 0xfc516c,0,0x200);
      *(int **)(param_1 + 0x84) = piVar1;
      uVar2 = func_0x01843798(0x260);
      func_0x00ec1a70();
      *(undefined4 *)(param_1 + 0x78) = uVar2;
      func_0x00ec39d0(uVar2,piVar1);
      iVar3 = iRam00fc51c0;
    }
    else {
      if (param_2 == 2) {
        if (*(int **)(param_1 + 0x88) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x88) + 4))();
          *(undefined4 *)(param_1 + 0x88) = 0;
        }
        if (*(int **)(param_1 + 0x7c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x7c) + 4))();
          *(undefined4 *)(param_1 + 0x7c) = 0;
        }
        piVar1 = (int *)func_0x006c58d8(**(undefined4 **)(iVar3 + iRam00fc51a8),
                                        iRam00fc51b8 + 0xfc511e,0,0x200);
        *(int **)(param_1 + 0x88) = piVar1;
        uVar2 = func_0x01843798(0x260);
        func_0x00ec1a70();
        *(undefined4 *)(param_1 + 0x7c) = uVar2;
      }
      else {
        if (*(int **)(param_1 + 0x8c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x8c) + 4))();
          *(undefined4 *)(param_1 + 0x8c) = 0;
        }
        if (*(int **)(param_1 + 0x80) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x80) + 4))();
          *(undefined4 *)(param_1 + 0x80) = 0;
        }
        piVar1 = (int *)func_0x006c58d8(**(undefined4 **)(iVar3 + iRam00fc51a8),
                                        iRam00fc51ac + 0xfc507c,0,0x200);
        *(int **)(param_1 + 0x8c) = piVar1;
        uVar2 = func_0x01843798(0x260);
        func_0x00ec1a70();
        *(undefined4 *)(param_1 + 0x80) = uVar2;
      }
      func_0x00ec39d0(uVar2,piVar1);
      iVar3 = iRam00fc51b0;
    }
    piVar1[0x86] = iVar3;
    piVar1[0x87] = iVar3;
    piVar1[0x88] = iVar3;
    piVar1[0x89] = 0x3f800000;
    pcVar4 = *(code **)(*piVar1 + 0x34);
    uVar2 = func_0x009de738(*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x90));
    (*pcVar4)(piVar1,uVar2,0);
    iVar3 = iRam00fc51b4;
    piVar1[9] = iRam00fc51b4;
    piVar1[10] = iVar3;
    piVar1[0xb] = iVar3;
    (**(code **)(*piVar1 + 0x44))(piVar1);
    *(undefined1 *)((intptr_t)piVar1 + 0xc3) = 0;
  }
  return;
}





static void auto_00fc7594(undefined4 param_1, int param_2, int *param_3, int param_4){
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int extraout_r1;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined1 auStack_128 [4];
  int iStack_124;
  undefined1 auStack_120 [256];
  
  uVar1 = uRam00fc767c;
  puVar6 = *(undefined4 **)(iRam00fc7678 + 0xfc75b2);
  do {
    func_0x0064249c(0);
    func_0x00642724();
    uVar2 = func_0x0064252c();
    func_0x018843e8(uVar2,uRam00fc7680);
    uVar4 = 0xff;
    if (extraout_r1 + 0x100U != uVar1) {
      uVar4 = extraout_r1 + 0x100U;
    }
    uVar4 = param_2 >> 0x1f | uVar4;
    iVar3 = func_0x00a0e610(*puVar6,extraout_r1,param_2,uVar4,0);
  } while (iVar3 != 0);
  if (param_3 != (int *)0x0) {
    *param_3 = param_2;
    param_3[1] = uVar4;
  }
  iVar3 = *(int *)(iRam00fc7684 + 0xfc75fc);
  iStack_124 = iVar3 + 0xc;
  func_0x00642448(auStack_120,iRam00fc7688 + 0xfc7600,param_2,uVar4);
  func_0x00ea59c8(**(undefined4 **)(iRam00fc768c + 0xfc7618),&iStack_124,auStack_120);
  uVar2 = func_0x0100d178();
  func_0x0100d2c8(uVar2,iStack_124);
  if (param_4 != 0) {
    func_0x01871e84(param_4,&iStack_124);
  }
  iVar5 = iStack_124 + -0xc;
  if ((iVar5 != iVar3) && (iVar3 = func_0x018858cc(iStack_124 + -4,0xffffffff), iVar3 < 1)) {
    func_0x01871148(iVar5,auStack_128);
  }
  return;
}





static void auto_00fc7210(undefined4 *param_1, int param_2){
  undefined4 uVar1;
  undefined4 extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  
  iVar5 = iRam00fc73f0 + 0xfc721e;
  uVar1 = func_0x00ee6be8();
  func_0x00ee5ffc(uVar1,iVar5,0);
  uVar1 = func_0x00ee6bf8();
  func_0x00ee5ffc(uVar1,iVar5,0);
  if (*(char *)((intptr_t)param_1 + 0xd) == '\0') {
    FUN_00fc6578(param_1);
  }
  param_1[0x16] = param_2;
  param_1[2] = *(undefined4 *)(param_2 + 0x90);
  param_1[0x2d] = 1;
  func_0x00fcdec0(param_1[0x30]);
  param_1[0x14] = 0;
  **(undefined4 **)(iRam00fc73f4 + 0xfc725c) = uRam00fc73f8;
  **(undefined4 **)(iRam00fc73fc + 0xfc7266) = uRam00fc7400;
  uVar1 = *(undefined4 *)(**(int **)(iRam00fc7404 + 0xfc7270) + 0x30);
  uVar6 = *(undefined4 *)(**(int **)(iRam00fc7404 + 0xfc7270) + 0x34);
  if ((intptr_t)(param_1[0x40] - param_1[0x3f]) >> 2 != 0) goto code_r0x00fc7284;
  uVar2 = extraout_r1;
  if (*(code **)*param_1 == (code *)(iRam00fc740c + 0xfc72b6)) {
code_r0x00fc72ba:
    uVar7 = func_0x00fc6eec(param_1,uVar2,uVar1,uVar6,iRam00fc7410 + 0xfc72c2);
    if ((intptr_t)uVar7 == 0) {
      uVar7 = func_0x00fc6eec(param_1,(intptr_t)((ulonglong)uVar7 >> 0x20),uVar1,uVar6,
                              iRam00fc742c + 0xfc73c8);
      if (((intptr_t)uVar7 == 0) ||
         (iVar5 = func_0x00fc6eec(param_1,(intptr_t)((ulonglong)uVar7 >> 0x20),uVar1,uVar6,
                                  iRam00fc7430 + 0xfc73de), iVar5 == 0)) goto code_r0x00fc7284;
    }
  }
  else {
    uVar7 = (**(code **)*param_1)(param_1);
    uVar2 = (uintptr_t)((ulonglong)uVar7 >> 0x20);
    if ((intptr_t)uVar7 == 0) goto code_r0x00fc72ba;
  }
  uVar1 = func_0x00ee6be8();
  func_0x00ee5ffc(uVar1,iRam00fc7414 + 0xfc72da,0);
code_r0x00fc7284:
  func_0x00fc4bd8(param_1);
  func_0x00fe06d4();
  func_0x00fc70ac(param_1);
  if ((*(code **)*param_1 != (code *)(iRam00fc7408 + 0xfc729e)) &&
     (iVar5 = (**(code **)*param_1)(param_1), iVar5 != 0)) {
    uVar1 = func_0x00fcfdb0();
    func_0x00fcf034(uVar1,0);
    param_1[10] = 0;
    uVar1 = func_0x00ee6be8();
    func_0x00ee5ffc(uVar1,iRam00fc7418 + 0xfc7300,0);
    *(undefined1 *)((intptr_t)param_1 + 0x26) = 1;
    *(undefined1 *)(param_1 + 3) = 0;
    uVar1 = func_0x0096e9ec(param_1[0x16]);
    param_1[0x1b] = uVar1;
    uVar1 = func_0x0096ea14(param_1[0x16]);
    param_1[0x1c] = uVar1;
    uVar1 = func_0x0096ea3c(param_1[0x16]);
    param_1[0x1d] = uVar1;
    if (param_1[0xc] == 0) {
      *(undefined1 *)(param_1 + 0x19) = 1;
      param_1[0x1a] = 0;
    }
    param_1[0x25] = 0;
    *(undefined1 *)(param_1 + 0x26) = 0;
    param_1[0x27] = 0;
    *(undefined1 *)((intptr_t)param_1 + 0x99) = 0;
    iVar5 = func_0x00785104();
    *(undefined1 *)(iVar5 + 0x338) = 0;
    param_1[0x2f] = 0;
    param_1[1] = 0;
    func_0x00fcd2b8(param_1 + 8);
    iVar5 = **(int **)(iRam00fc741c + 0xfc7362);
    uVar3 = (uintptr_t)*(ushort *)(iVar5 + 0xbe);
    param_1[0x17] = uVar3;
    uVar4 = (uintptr_t)*(ushort *)(iVar5 + 0xc0);
    param_1[0x18] = uVar4;
    if (uVar3 == 0) {
      param_1[0x17] = uRam00fc7420;
    }
    if (uVar4 == 0) {
      param_1[0x18] = uRam00fc7420;
    }
    FUN_00fc502c(param_1,1);
    FUN_00fc502c(param_1,2);
    FUN_00fc502c(param_1,3);
    func_0x00d57750(param_1[0x16],uRam00fc7424,0);
    uVar1 = uRam00fc7428;
    param_1[0x15] = 1;
    param_1[0x31] = uVar1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    param_1[0x32] = 0xffffffff;
  }
  return;
}





static void auto_00fc7ffc(int param_1, int param_2, int param_3){
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  *(int *)(param_1 + 0x48) = param_2;
  iVar1 = iRam00fc80c4;
  if (param_3 == 0) {
    if (param_2 == 1) {
      if (*(int *)(param_1 + 0x58) != 0) {
        if (*(int *)(*(int *)(param_1 + 0x58) + iRam00fc80c4) != 0) {
          func_0x00a3d80c();
        }
      }
      puVar4 = *(undefined4 **)(iRam00fc80d0 + 0xfc807e);
      iVar1 = func_0x0066da60(*puVar4);
      if (iVar1 != 0) {
        piVar2 = (int *)func_0x0066da60(*puVar4);
        iVar1 = (**(code **)(*piVar2 + 0x18))();
        if (iVar1 != 0) {
          uVar3 = func_0x00ee6be8();
          func_0x00ee677c(uVar3,iRam00fc80d4 + 0xfc80a4,iRam00fc80d8 + 0xfc80a6);
          func_0x0066da60(*puVar4);
          func_0x00a2ff98();
        }
      }
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        (**(code **)(param_1 + 0x1c))(0xfffffff3,iRam00fc80dc + 0xfc80c2);
      }
    }
    else if (param_2 == 0) {
      if (*(int *)(param_1 + 0x58) != 0) {
        if (*(int *)(*(int *)(param_1 + 0x58) + iRam00fc80c4) != 0) {
          func_0x00a3d80c();
          (**(code **)(**(int **)(*(int *)(param_1 + 0x58) + iVar1) + 0x1c))();
        }
      }
      puVar4 = *(undefined4 **)(iRam00fc80c8 + 0xfc8030);
      iVar1 = func_0x0066da60(*puVar4);
      if (iVar1 != 0) {
        piVar2 = (int *)func_0x0066da60(*puVar4);
        iVar1 = (**(code **)(*piVar2 + 0x18))();
        if (iVar1 != 0) {
          func_0x0066da60(*puVar4);
          func_0x00a2ff98();
        }
      }
      if (*(code **)(param_1 + 0x1c) != (code *)0x0) {
        (**(code **)(param_1 + 0x1c))(0xfffffff3,iRam00fc80cc + 0xfc8064);
      }
    }
  }
  return;
}





static void auto_00fc8824(int param_1){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  
  iVar5 = *(int *)(param_1 + 0x58);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(iVar5 + 0x90) == 0) {
    return;
  }
  iVar5 = func_0x0096e9ec(iVar5);
  iVar2 = func_0x0096ea14(*(undefined4 *)(param_1 + 0x58));
  iVar3 = func_0x0096ea3c(*(undefined4 *)(param_1 + 0x58));
  func_0x00fcd2a8(&iStack_24,param_1 + 0x6c);
  if (((iVar5 != iStack_24) || (iVar2 != iStack_20)) || (iVar3 != iStack_1c)) {
    func_0x00fcd2a0(&iStack_24,iVar5,iVar2,iVar3);
    *(int *)(param_1 + 0x6c) = iStack_24;
    *(int *)(param_1 + 0x70) = iStack_20;
    uVar1 = uRam00fc894c;
    *(int *)(param_1 + 0x74) = iStack_1c;
    FUN_00fc5bf0(param_1,0,uVar1);
  }
  if (*(char *)(param_1 + 0x124) != '\0') {
    *(undefined1 *)(param_1 + 0x124) = 0;
    iStack_20 = iVar2 + -1;
    piVar4 = *(int **)(*(int *)(param_1 + 0x58) + 0x90);
    iStack_24 = iVar5;
    iStack_1c = iVar3;
    iVar5 = (**(code **)(*piVar4 + 0x3c))(piVar4,&iStack_24);
    if ((0 < iVar5) && (iVar5 + iRam00fc8954 != 0)) {
      piVar4 = *(int **)(*(int *)(param_1 + 0x58) + 0x90);
      piVar4 = (int *)(**(code **)(*piVar4 + 0x30))(piVar4,&iStack_24);
      iVar5 = (**(code **)(*piVar4 + 0x70))
                        (piVar4,*(undefined4 *)(*(int *)(param_1 + 0x58) + 0x90),&iStack_24);
      if (iVar5 != 0) {
        (**(code **)(**(int **)(param_1 + 0x58) + 0x170))(*(int **)(param_1 + 0x58),1);
        (**(code **)(**(int **)(param_1 + 0x58) + 0x170))(*(int **)(param_1 + 0x58),0);
        goto code_r0x00fc8892;
      }
    }
    (**(code **)(**(int **)(param_1 + 0x58) + 0x170))(*(int **)(param_1 + 0x58),1);
  }
code_r0x00fc8892:
  if ((*(int *)(param_1 + 0x9c) != 0) && (*(char *)(param_1 + 0x99) == '\0')) {
    if (*(int *)(param_1 + 0x9c) == 1) {
      FUN_00fc85e4(param_1,iRam00fc8958 + 0xfc8946);
    }
    else {
      FUN_00fc85e4(param_1,iRam00fc8950 + 0xfc88b0);
    }
    *(undefined4 *)(param_1 + 0x9c) = 0;
  }
  return;
}





static void auto_00fc9a64(undefined4 *param_1, undefined4 param_2){
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  
  puVar4 = (undefined4 *)*param_1;
  iVar5 = iRam00fc9bb8 + 0xfc9a7c;
  if ((code *)*puVar4 != (code *)(iRam00fc9bb4 + 0xfc9a7a)) {
    iVar2 = (*(code *)*puVar4)();
    if (iVar2 != 0) {
      iVar2 = param_1[0x2f];
      if (iVar2 != 0) {
        uVar3 = func_0x01884ef8(*(undefined4 *)(iVar2 + 0x2f4),param_2);
        *(undefined4 *)(iVar2 + 0x2f4) = uVar3;
        iVar2 = func_0x018854f8(*(undefined4 *)(param_1[0x2f] + 0x2f4),0);
        if (iVar2 != 0) {
          FUN_00fc6998(param_1);
        }
      }
      uVar3 = param_1[0x31];
      iVar2 = func_0x01885520(uVar3,0);
      if (iVar2 != 0) {
        uVar3 = func_0x01884ef8(uVar3,param_2);
        param_1[0x31] = uVar3;
        iVar2 = func_0x018854f8(uVar3,0);
        if ((iVar2 != 0) && ((code *)param_1[7] != (code *)0x0)) {
          (*(code *)param_1[7])(0xfffffff2,iRam00fc9bc4 + 0xfc9b8e);
        }
      }
      puVar4 = *(undefined4 **)(iVar5 + iRam00fc9bbc);
      uVar3 = *puVar4;
      iVar2 = func_0x01885520(uVar3,0);
      if (iVar2 != 0) {
        uVar3 = func_0x01884ef8(uVar3,param_2);
        *puVar4 = uVar3;
        iVar2 = func_0x018854e4(uVar3,0);
        if (iVar2 != 0) {
          func_0x0067faa4(**(undefined4 **)(iVar5 + iRam00fc9bc8));
        }
      }
      puVar4 = *(undefined4 **)(iVar5 + iRam00fc9bc0);
      uVar3 = *puVar4;
      iVar2 = func_0x01885520(uVar3,0);
      if (iVar2 != 0) {
        uVar3 = func_0x01884ef8(uVar3,param_2);
        *puVar4 = uVar3;
        iVar2 = func_0x018854e4(uVar3,0);
        if (iVar2 != 0) {
          func_0x0067faa4(**(undefined4 **)(iVar5 + iRam00fc9bc8));
          puVar4 = (undefined4 *)*param_1;
          goto code_r0x00fc9a80;
        }
      }
    }
    puVar4 = (undefined4 *)*param_1;
  }
code_r0x00fc9a80:
  iVar5 = (*(code *)puVar4[2])(param_1);
  if (iVar5 != 0) {
    iVar5 = param_1[4];
    uVar6 = 0;
    if (param_1[5] - iVar5 >> 2 != 0) {
      do {
        piVar1 = *(int **)(uVar6 * 4 + iVar5);
        uVar6 = uVar6 + 1;
        (**(code **)(*piVar1 + 0x2c))(piVar1,param_2);
        iVar5 = param_1[4];
      } while (uVar6 < (uintptr_t)(param_1[5] - iVar5 >> 2));
    }
    FUN_00fc9938(param_1,param_2);
    if (param_1[0x48] != 0) {
      func_0x00fe2dfc(param_1[0x48],param_2);
    }
  }
  return;
}





static void auto_00fc914c(int param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined1 param_6){
  int *piVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  int *piVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  undefined1 auStack_2c [8];
  
  piVar1 = (int *)func_0x00ad6288(**(undefined4 **)(iRam00fc953c + 0xfc9170),param_2,param_5);
  if (piVar1[3] != 0) {
    iVar13 = piVar1[1];
    func_0x01884338(param_3,iVar13);
    piVar1 = *(int **)(extraout_r1 * 4 + *piVar1);
    if (piVar1 != (int *)0x0) {
      iVar10 = ((int *)*piVar1)[1];
      piVar8 = (int *)*piVar1;
      do {
        if (param_3 == iVar10) {
          iVar13 = *piVar1;
          if (iVar13 == 0) {
            return;
          }
          piVar1 = (int *)func_0x01843798(uRam00fc9540);
          func_0x0064240c(piVar1,0,uRam00fc9540);
          iVar6 = *(int *)(iRam00fc9544 + 0xfc91ec);
          iVar7 = iVar6 + 0xc;
          piVar1[4] = iVar7;
          piVar1[5] = iVar7;
          piVar1[6] = iVar7;
          piVar1[0x18] = iVar7;
          piVar1[0x108] = iVar7;
          piVar1[0x114] = iVar7;
          *(int *)((intptr_t)piVar1 + iRam00fc9548) = iVar7;
          *(int *)((intptr_t)piVar1 + iRam00fc954c) = iVar7;
          iVar10 = iRam00fc9550;
          piVar1[0x11a] = iVar7;
          *(int *)((intptr_t)piVar1 + iVar10) = iVar7;
          piVar1[0x11c] = iVar7;
          iVar16 = iRam00fc9554 + (intptr_t)piVar1;
          piVar8 = piVar1 + 0x11e;
          *(int **)(iVar16 + 0xc) = piVar8;
          *(int **)(iVar16 + 0x10) = piVar8;
          *(int *)((intptr_t)piVar1 + iRam00fc9558) = iVar7;
          piVar1[0x124] = iVar7;
          *piVar1 = *(int *)(iVar13 + 8);
          piVar1[1] = *(int *)(iVar13 + 0xc);
          piVar1[2] = *(int *)(iVar13 + 0x10);
          piVar1[3] = *(int *)(iVar13 + 0x14);
          func_0x01871e84(piVar1 + 4,iVar13 + 0x18);
          func_0x01871e84(piVar1 + 5,iVar13 + 0x1c);
          func_0x01871e84(piVar1 + 6,iVar13 + 0x20);
          piVar1[7] = *(int *)(iVar13 + 0x24);
          func_0x0064237c(piVar1 + 8,iVar13 + 0x28,0x40);
          func_0x01871e84(piVar1 + 0x18,iVar13 + 0x68);
          piVar1[0x19] = *(int *)(iVar13 + 0x6c);
          piVar1[0x1a] = *(int *)(iVar13 + 0x70);
          *(undefined1 *)(piVar1 + 0x1b) = *(undefined1 *)(iVar13 + 0x74);
          piVar1[0x1c] = *(int *)(iVar13 + 0x78);
          piVar1[0x1d] = *(int *)(iVar13 + 0x7c);
          func_0x0064237c(piVar1 + 0x1e,iVar13 + 0x80,0x40);
          func_0x0064237c(piVar1 + 0x2e,iVar13 + 0xc0,0x40);
          *(undefined2 *)(piVar1 + 0x3e) = *(undefined2 *)(iVar13 + 0x100);
          piVar1[0x3f] = *(int *)(iVar13 + 0x104);
          piVar1[0x40] = *(int *)(iVar13 + 0x108);
          piVar1[0x41] = *(int *)(iVar13 + 0x10c);
          *(undefined2 *)(piVar1 + 0x42) = *(undefined2 *)(iVar13 + 0x110);
          *(undefined2 *)((intptr_t)piVar1 + 0x10a) = *(undefined2 *)(iVar13 + 0x112);
          *(undefined2 *)(piVar1 + 0x43) = *(undefined2 *)(iVar13 + 0x114);
          piVar1[0x44] = *(int *)(iVar13 + 0x118);
          *(undefined2 *)(piVar1 + 0x45) = *(undefined2 *)(iVar13 + 0x11c);
          *(undefined2 *)((intptr_t)piVar1 + 0x116) = *(undefined2 *)(iVar13 + 0x11e);
          *(undefined2 *)(piVar1 + 0x46) = *(undefined2 *)(iVar13 + 0x120);
          *(undefined2 *)((intptr_t)piVar1 + 0x11a) = *(undefined2 *)(iVar13 + 0x122);
          *(undefined2 *)(piVar1 + 0x47) = *(undefined2 *)(iVar13 + 0x124);
          piVar1[0x48] = *(int *)(iVar13 + 0x128);
          *(undefined2 *)(piVar1 + 0x49) = *(undefined2 *)(iVar13 + 300);
          piVar1[0x4a] = *(int *)(iVar13 + 0x130);
          piVar1[0x4b] = *(int *)(iVar13 + 0x134);
          piVar1[0x4c] = *(int *)(iVar13 + 0x138);
          piVar1[0x4d] = *(int *)(iVar13 + 0x13c);
          piVar1[0x4e] = *(int *)(iVar13 + 0x140);
          piVar1[0x4f] = *(int *)(iVar13 + 0x144);
          piVar1[0x50] = *(int *)(iVar13 + 0x148);
          piVar1[0x51] = *(int *)(iVar13 + 0x14c);
          piVar1[0x52] = *(int *)(iVar13 + 0x150);
          piVar1[0x53] = *(int *)(iVar13 + 0x154);
          piVar1[0x54] = *(int *)(iVar13 + 0x158);
          piVar1[0x55] = *(int *)(iVar13 + 0x15c);
          piVar1[0x56] = *(int *)(iVar13 + 0x160);
          piVar1[0x57] = *(int *)(iVar13 + 0x164);
          piVar1[0x58] = *(int *)(iVar13 + 0x168);
          piVar1[0x59] = *(int *)(iVar13 + 0x16c);
          piVar1[0x5a] = *(int *)(iVar13 + 0x170);
          piVar1[0x5b] = *(int *)(iVar13 + 0x174);
          piVar1[0x5c] = *(int *)(iVar13 + 0x178);
          piVar1[0x5d] = *(int *)(iVar13 + 0x17c);
          piVar1[0x5e] = *(int *)(iVar13 + 0x180);
          piVar1[0x5f] = *(int *)(iVar13 + 0x184);
          piVar1[0x60] = *(int *)(iVar13 + 0x188);
          piVar1[0x61] = *(int *)(iVar13 + 0x18c);
          piVar1[0x62] = *(int *)(iVar13 + 400);
          piVar1[99] = *(int *)(iVar13 + 0x194);
          piVar1[100] = *(int *)(iVar13 + 0x198);
          piVar1[0x65] = *(int *)(iVar13 + 0x19c);
          piVar1[0x66] = *(int *)(iVar13 + 0x1a0);
          piVar1[0x67] = *(int *)(iVar13 + 0x1a4);
          piVar1[0x68] = *(int *)(iVar13 + 0x1a8);
          piVar1[0x69] = *(int *)(iVar13 + 0x1ac);
          piVar1[0x6a] = *(int *)(iVar13 + 0x1b0);
          piVar1[0x6b] = *(int *)(iVar13 + 0x1b4);
          piVar1[0x6c] = *(int *)(iVar13 + 0x1b8);
          piVar1[0x6d] = *(int *)(iVar13 + 0x1bc);
          piVar1[0x6e] = *(int *)(iVar13 + 0x1c0);
          piVar1[0x6f] = *(int *)(iVar13 + 0x1c4);
          *(undefined1 *)(piVar1 + 0x70) = *(undefined1 *)(iVar13 + 0x1c8);
          *(undefined1 *)((intptr_t)piVar1 + 0x1c1) = *(undefined1 *)(iVar13 + 0x1c9);
          *(undefined1 *)((intptr_t)piVar1 + 0x1c2) = *(undefined1 *)(iVar13 + 0x1ca);
          *(undefined1 *)((intptr_t)piVar1 + 0x1c3) = *(undefined1 *)(iVar13 + 0x1cb);
          *(undefined1 *)(piVar1 + 0x71) = *(undefined1 *)(iVar13 + 0x1cc);
          *(undefined1 *)((intptr_t)piVar1 + 0x1c5) = *(undefined1 *)(iVar13 + 0x1cd);
          *(undefined1 *)((intptr_t)piVar1 + 0x1c6) = *(undefined1 *)(iVar13 + 0x1ce);
          piVar1[0x72] = *(int *)(iVar13 + 0x1d0);
          *(undefined1 *)(piVar1 + 0x73) = *(undefined1 *)(iVar13 + 0x1d4);
          *(undefined1 *)((intptr_t)piVar1 + 0x1cd) = *(undefined1 *)(iVar13 + 0x1d5);
          *(undefined1 *)((intptr_t)piVar1 + 0x1ce) = *(undefined1 *)(iVar13 + 0x1d6);
          func_0x0064237c(piVar1 + 0x74,iVar13 + 0x1d8,0x50);
          func_0x0064237c(piVar1 + 0x88,iVar13 + 0x228,0x40);
          func_0x0064237c(piVar1 + 0x98,iVar13 + 0x268,0x40);
          func_0x0064237c(piVar1 + 0xa8,iVar13 + 0x2a8,0x40);
          func_0x0064237c(piVar1 + 0xb8,iVar13 + 0x2e8,0x40);
          func_0x0064237c(piVar1 + 200,iVar13 + 0x328,0x40);
          func_0x0064237c(piVar1 + 0xd8,iVar13 + 0x368,0x40);
          func_0x0064237c(piVar1 + 0xe8,iVar13 + 0x3a8,0x40);
          func_0x0064237c(piVar1 + 0xf8,iVar13 + 1000,0x40);
          func_0x01871e84(piVar1 + 0x108,iVar13 + 0x428);
          iVar7 = iRam00fc98e8;
          iVar10 = iRam00fc98e0;
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc98e4) = *(undefined4 *)(iVar13 + iRam00fc98e0);
          piVar1[0x10a] = *(int *)(iVar13 + 0x430);
          iVar5 = iRam00fc98ec;
          *(undefined4 *)((intptr_t)piVar1 + iVar10) = *(undefined4 *)(iVar13 + iRam00fc98ec);
          piVar1[0x10c] = *(int *)(iVar13 + 0x438);
          iVar10 = iRam00fc98f0;
          *(undefined4 *)((intptr_t)piVar1 + iVar5) = *(undefined4 *)(iVar13 + iRam00fc98f0);
          *(undefined1 *)(piVar1 + 0x10e) = *(undefined1 *)(iVar13 + 0x440);
          *(undefined1 *)((intptr_t)piVar1 + iRam00fc98f8) = *(undefined1 *)(iVar13 + iRam00fc98f4);
          iVar5 = iRam00fc98fc;
          *(undefined4 *)((intptr_t)piVar1 + iVar10) = *(undefined4 *)(iVar13 + iRam00fc98fc);
          piVar1[0x110] = *(int *)(iVar13 + 0x448);
          iVar10 = iRam00fc9900;
          *(undefined4 *)((intptr_t)piVar1 + iVar5) = *(undefined4 *)(iVar13 + iRam00fc9900);
          piVar1[0x112] = *(int *)(iVar13 + 0x450);
          *(undefined1 *)((intptr_t)piVar1 + iVar10) = *(undefined1 *)(iVar13 + iVar7);
          func_0x01871e84(piVar1 + 0x114,iVar13 + 0x458);
          *(undefined4 *)((intptr_t)piVar1 + iVar7) = *(undefined4 *)(iVar13 + iRam00fc9904);
          piVar1[0x116] = *(int *)(iVar13 + 0x460);
          func_0x01871e84((intptr_t)piVar1 + iRam00fc9904,iVar13 + iRam00fc9908);
          piVar1[0x118] = *(int *)(iVar13 + 0x468);
          func_0x01871e84((intptr_t)piVar1 + iRam00fc9908,iVar13 + iRam00fc990c);
          func_0x01871e84(piVar1 + 0x11a,iVar13 + 0x470);
          func_0x01871e84((intptr_t)piVar1 + iRam00fc990c,iVar13 + iRam00fc9910);
          func_0x01871e84(piVar1 + 0x11c,iVar13 + 0x478);
          iVar10 = iRam00fc9914 + iVar13;
          if (iVar16 != iVar10) {
            iVar7 = *(int *)((intptr_t)piVar1 + iRam00fc9914);
            while (iVar5 = iVar7, iVar7 != 0) {
              while( true ) {
                func_0x006a8db0(iVar16,*(undefined4 *)(iVar5 + 0xc));
                iVar7 = *(int *)(iVar5 + 8);
                iVar14 = *(int *)(iVar5 + 0x14) + -0xc;
                if ((iVar14 != iVar6) &&
                   (iVar2 = func_0x018858cc(*(int *)(iVar5 + 0x14) + -4,0xffffffff), iVar2 < 1))
                break;
                func_0x018414b4(iVar5);
                iVar5 = iVar7;
                if (iVar7 == 0) goto code_r0x00fc971a;
              }
              func_0x01871148(iVar14,auStack_2c);
              func_0x018414b4(iVar5);
            }
code_r0x00fc971a:
            iVar7 = iRam00fc9914;
            piVar1[0x120] = (intptr_t)piVar8;
            iVar5 = iRam00fc9918;
            *(undefined4 *)((intptr_t)piVar1 + iVar7) = 0;
            *(int **)((intptr_t)piVar1 + iVar5) = piVar8;
            *(undefined4 *)(iVar16 + 0x14) = 0;
            iVar5 = *(int *)(iVar13 + iVar5);
            if (iVar5 != 0) {
              iVar5 = func_0x006a8e6c(iVar16,iVar5,piVar8);
              *(int *)((intptr_t)piVar1 + iVar7) = iVar5;
              for (iVar7 = iVar5; *(int *)(iVar7 + 8) != 0; iVar7 = *(int *)(iVar7 + 8)) {
              }
              piVar1[0x120] = iVar7;
              for (; *(int *)(iVar5 + 0xc) != 0; iVar5 = *(int *)(iVar5 + 0xc)) {
              }
              *(int *)((intptr_t)piVar1 + iRam00fc9918) = iVar5;
              *(undefined4 *)(iVar16 + 0x14) = *(undefined4 *)(iVar10 + 0x14);
            }
          }
          func_0x01871e84((intptr_t)piVar1 + iRam00fc9920,iVar13 + iRam00fc991c);
          func_0x01871e84(piVar1 + 0x124,iVar13 + 0x498);
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc991c) = *(undefined4 *)(iVar13 + iRam00fc9924);
          piVar1[0x126] = *(int *)(iVar13 + 0x4a0);
          piVar8 = *(int **)(param_1 + 0x100);
          if (piVar8 != *(int **)(param_1 + 0x104)) {
            iVar13 = 0;
            if (piVar8 != (int *)0x0) {
              *piVar8 = (intptr_t)piVar1;
              iVar13 = *(int *)(param_1 + 0x100);
            }
            *(int *)(param_1 + 0x100) = iVar13 + 4;
            goto code_r0x00fc97b0;
          }
          piVar11 = *(int **)(param_1 + 0xfc);
          iVar13 = (intptr_t)piVar8 - (intptr_t)piVar11;
          uVar3 = iVar13 >> 2;
          if (uVar3 == 0) {
            iVar10 = 4;
code_r0x00fc9854:
            piVar4 = (int *)func_0x01843798(iVar10);
            piVar11 = *(int **)(param_1 + 0xfc);
            piVar8 = *(int **)(param_1 + 0x100);
            piVar15 = piVar4 + 1;
            iVar13 = (intptr_t)piVar8 - (intptr_t)piVar11;
          }
          else {
            uVar12 = uVar3 * 2;
            if (uVar12 < uVar3) {
              iVar10 = -4;
              goto code_r0x00fc9854;
            }
            iVar10 = -4;
            if (uRam00fc9934 < uVar12) goto code_r0x00fc9854;
            iVar10 = uVar3 << 3;
            piVar15 = (int *)&UndefinedInstruction;
            piVar4 = (int *)0x0;
            if (uVar12 != 0) goto code_r0x00fc9854;
          }
          if ((int *)((intptr_t)piVar4 + iVar13) != (int *)0x0) {
            *(int *)((intptr_t)piVar4 + iVar13) = (intptr_t)piVar1;
            piVar8 = *(int **)(param_1 + 0x100);
            piVar11 = *(int **)(param_1 + 0xfc);
          }
          if (piVar11 != piVar8) {
            piVar15 = piVar4;
            piVar9 = piVar11;
            do {
              if (piVar15 != (int *)0x0) {
                *piVar15 = *piVar9;
              }
              piVar9 = piVar9 + 1;
              piVar15 = piVar15 + 1;
            } while (piVar8 != piVar9);
            uVar3 = (intptr_t)piVar8 - (intptr_t)(piVar11 + 1);
            piVar8 = *(int **)(param_1 + 0xfc);
            piVar15 = (int *)((intptr_t)piVar4 + (uVar3 & 0xfffffffc) + 8);
          }
          if (piVar8 != (int *)0x0) {
            func_0x018414b4();
          }
          *(int **)(param_1 + 0xfc) = piVar4;
          *(int **)(param_1 + 0x100) = piVar15;
          *(int *)(param_1 + 0x104) = (intptr_t)piVar4 + iVar10;
code_r0x00fc97b0:
          func_0x01871e84(piVar1 + 6,param_4);
          piVar1[7] = param_5;
          *(undefined1 *)((intptr_t)piVar1 + 0x1cd) = param_6;
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc98f0) = 0x1e;
          *piVar1 = param_2 + iRam00fc9928;
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc98e8) = 0;
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc98e4) = 0x3f800000;
          iVar13 = iRam00fc992c;
          *(short *)(piVar1 + 0x3e) = (short)iRam00fc992c;
          piVar1[0x3f] = 0x3f800000;
          piVar1[0x110] = iVar13;
          *(undefined4 *)((intptr_t)piVar1 + iRam00fc98fc) = 0;
          piVar1[0x116] = param_3;
          piVar1[0x52] = 0x118;
          *(undefined1 *)(piVar1 + 0x70) = 0;
          *(undefined2 *)((intptr_t)piVar1 + 0x116) = 5;
          *(undefined2 *)(piVar1 + 0x49) = 7;
          piVar1[0x51] = iRam00fc9930;
          *(undefined2 *)(piVar1 + 0x45) = 0;
          return;
        }
        piVar11 = (int *)*piVar8;
        if (piVar11 == (int *)0x0) {
          return;
        }
        iVar10 = piVar11[1];
        func_0x01884338(iVar10,iVar13);
        piVar1 = piVar8;
        piVar8 = piVar11;
      } while (extraout_r1 == extraout_r1_00);
    }
  }
  return;
}





static undefined4 * auto_00fc9070(undefined4 *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4){
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  iVar3 = 0;
  do {
    iVar3 = iVar3 + 1;
    func_0x00fc8f9c(param_2,param_3,iVar3,&iStack_2c,param_4);
    iVar2 = (iStack_28 - iStack_2c >> 2) * -0x55555555;
    if (iVar2 != 0) break;
  } while (iVar3 < 6);
  if (iVar2 == 0) {
    *param_1 = 0;
    uVar1 = uRam00fc9148;
    param_1[2] = 0;
    param_1[1] = uVar1;
  }
  else {
    uVar1 = func_0x00fcd2fc();
    iVar3 = func_0x00fcd348(uVar1,0,(iStack_28 - iStack_2c >> 2) * -0x55555555 + -1);
    iVar2 = iStack_2c + iVar3 * 0xc;
    *param_1 = *(undefined4 *)(iVar3 * 0xc + iStack_2c);
    uVar1 = *(undefined4 *)(iVar2 + 8);
    param_1[1] = *(undefined4 *)(iVar2 + 4);
    param_1[2] = uVar1;
  }
  if (iStack_2c != 0) {
    func_0x018414b4();
  }
  return param_1;
}





/* WARNING: Restarted to delay deadcode elimination for space: stack */

static undefined4 auto_00fc6a64(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, char param_5){
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iStack_b0;
  int iStack_ac;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int aiStack_70 [4];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  if ((*(int *)(param_1 + 0x58) == 0) || (*(int *)(*(int *)(param_1 + 0x58) + 0x90) == 0)) {
    return 0;
  }
  piVar7 = &iStack_4c;
  iVar10 = *(int *)(iRam00fc6dc0 + 0xfc6a9e);
  aiStack_70[0] = iVar10 + 0xc;
  aiStack_70[1] = aiStack_70[0];
  aiStack_70[2] = aiStack_70[0];
  func_0x018722e4(&iStack_80,param_2,piVar7);
  func_0x018722e4(&iStack_7c,param_3,piVar7);
  func_0x018722e4(&iStack_78,param_4,piVar7);
  func_0x01871e84(aiStack_70,&iStack_80);
  func_0x01871e84(aiStack_70 + 1,&iStack_7c);
  func_0x01871e84(aiStack_70 + 2,&iStack_78);
  iStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  iStack_3c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  iVar11 = iRam00fc6dc4 + 0xfc6b08;
  iVar14 = 0;
  do {
    func_0x006424c0(*(undefined4 *)((intptr_t)aiStack_70 + iVar14),iVar11,&iStack_74,aiStack_70 + 3,
                    &iStack_58);
    iVar14 = iVar14 + 4;
    *piVar7 = iStack_74;
    iVar1 = iStack_4c;
    piVar7[1] = aiStack_70[3];
    iVar2 = iStack_48;
    piVar7[2] = iStack_58;
    iVar5 = iStack_3c;
    iVar4 = iStack_40;
    piVar7 = piVar7 + 3;
  } while (iVar14 != 0xc);
  if (iStack_4c <= iStack_40) {
    iVar14 = 0;
    iStack_b0 = 0;
    iVar11 = iStack_4c;
    do {
      iVar6 = iStack_38;
      iVar3 = iStack_44;
      if (iVar2 <= iVar5) {
        iStack_ac = iVar2;
        do {
          if (iVar3 <= iVar6) {
            iVar12 = iVar3;
            do {
              while( true ) {
                piVar7 = *(int **)(*(int *)(param_1 + 0x58) + 0x90);
                iVar14 = iVar14 + 1;
                aiStack_70[3] = iVar11;
                iStack_60 = iStack_ac + 7;
                iStack_5c = iVar12;
                iVar8 = (**(code **)(*piVar7 + 0x3c))(piVar7,aiStack_70 + 3);
                iStack_54 = ((iStack_ac + iStack_30) - iVar2) + 7;
                iStack_50 = (iVar12 + iStack_2c) - iVar3;
                iStack_58 = (iStack_34 + iVar11) - iVar1;
                piVar7 = *(int **)(*(int *)(param_1 + 0x58) + 0x90);
                iVar9 = (**(code **)(*piVar7 + 0x3c))(piVar7,&iStack_58);
                if ((iVar8 == 0) || (iRam00fc6dc8 + iVar8 == 0)) break;
                if ((iVar9 == 0) || (iVar9 + iRam00fc6dc8 == 0)) goto code_r0x00fc6c1e;
                if (param_5 == '\0') goto code_r0x00fc6c6e;
code_r0x00fc6b9c:
                iStack_b0 = iStack_b0 + (uintptr_t)(iVar8 == iVar9);
code_r0x00fc6bae:
                iVar12 = iVar12 + 1;
                if (iVar6 < iVar12) goto code_r0x00fc6c2c;
              }
              if ((iVar9 == 0) || (iVar9 + iRam00fc6dc8 == 0)) {
code_r0x00fc6c6e:
                iStack_b0 = iStack_b0 + 1;
                goto code_r0x00fc6bae;
              }
code_r0x00fc6c1e:
              if (param_5 != '\0') goto code_r0x00fc6b9c;
              iVar12 = iVar12 + 1;
            } while (iVar12 <= iVar6);
          }
code_r0x00fc6c2c:
          iStack_ac = iStack_ac + 1;
        } while (iStack_ac <= iVar5);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 <= iVar4);
    if (iVar14 != 0) {
      uVar13 = func_0x0188434c(iStack_b0 * 100,iVar14);
      goto code_r0x00fc6c78;
    }
  }
  uVar13 = 0;
code_r0x00fc6c78:
  if ((iStack_78 + -0xc != iVar10) &&
     (iVar11 = func_0x018858cc(iStack_78 + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iStack_78 + -0xc,&iStack_58);
  }
  if ((iStack_7c + -0xc != iVar10) &&
     (iVar11 = func_0x018858cc(iStack_7c + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iStack_7c + -0xc,&iStack_58);
  }
  if ((iStack_80 + -0xc != iVar10) &&
     (iVar11 = func_0x018858cc(iStack_80 + -4,0xffffffff), iVar11 < 1)) {
    func_0x01871148(iStack_80 + -0xc,&iStack_58);
  }
  iVar11 = aiStack_70[2] + -0xc;
  if ((iVar11 != iVar10) && (iVar14 = func_0x018858cc(aiStack_70[2] + -4,0xffffffff), iVar14 < 1)) {
    func_0x01871148(iVar11,&iStack_58);
  }
  iVar11 = aiStack_70[1] + -0xc;
  if ((iVar11 != iVar10) && (iVar14 = func_0x018858cc(aiStack_70[1] + -4,0xffffffff), iVar14 < 1)) {
    func_0x01871148(iVar11,&iStack_58);
  }
  iVar11 = aiStack_70[0] + -0xc;
  if ((iVar11 != iVar10) && (iVar10 = func_0x018858cc(aiStack_70[0] + -4,0xffffffff), iVar10 < 1)) {
    func_0x01871148(iVar11,&iStack_58);
  }
  return uVar13;
}



