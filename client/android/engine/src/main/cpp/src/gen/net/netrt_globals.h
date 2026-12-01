// net 子系统引用的原库全局槽: 双解引用单例 `**(T**)global` 的落地处.
//
// 原库取法 (temp/g8-net2/got2.py 逐指令还原, Thumb-2 下 PC = Align(addr+4,4)):
//   (a) ldr Rd,[pc,#n] ; add Rd,pc ; ldr Rt,[Rd]          -> Rd 是 GOT 槽地址, [Rd] 是全局地址
//   (b) ldr Rb,[pc,#n1]; add Rb,pc ; ldr Ro,[pc,#n2] ; ldr Rt,[Rb,Ro]
//                                                         -> Rb 是 .got 基址, Ro 是有符号偏移
//   `**(T**)global` = 先取槽地址, 再 ldr 一次得槽里的实例指针.
// 每个槽在原库都是 .bss 4 字节指针槽, 由该类的单例构造写入.
//
// 64 位侧不把真指针塞进 4 字节槽 (会截断高位), 改为按原库槽地址登记的 1:1 侧表:
// 槽地址只当 key, 真指针进 64 位表, 与 src/game/gt13_rt.h 的 gt13SetPtrSlot 同一口径.
// 已经有真实全局实例指针的类 (GameEventQue) 直接复用那个全局, 不走侧表.
#ifndef CODEGEN_NET_NETRT_GLOBALS_H
#define CODEGEN_NET_NETRT_GLOBALS_H

#include "gen/prelude.h"

class GameEventQue;
class ClientManager;
class ClientAccountMgr;
class ClientDiagnoseMgr;
class HttpFileUpDownMgr;
class HttpDownloadMgr;
class RoomSyncResMgr;
class MpGameSurviveCdnResMgr;

namespace netrt {

// 原库全局槽地址 (虚拟地址即符号地址, 见各条注释).
enum GlobalSlot {
  kSlotGameEventQue     = 0x01bf84b8,  // _ZN4Ogre9SingletonI12GameEventQueE12ms_SingletonE
  kSlotClientManager    = 0x01bf84d8,  // _ZN4Ogre9SingletonI13ClientManagerE12ms_SingletonE
  kSlotAccountMgr       = 0x020c1f9c,  // g_AccountMgr
  kSlotHttpFileUpDown   = 0x01bff7cc,  // g_httpFileUpDownMgr
  kSlotHttpDownload     = 0x01bff7f4,  // g_httpDownloadMgr
  kSlotRoomSyncResMgr   = 0x01bf849c,  // _ZN4Ogre9SingletonI14RoomSyncResMgrE12ms_SingletonE
  kSlotMpGameSurviveCdn = 0x01bf8808,  // _ZN4Ogre9SingletonI20MpGameSurviveCdnResMgrE12ms_SingletonE
  kSlotClientDiagnose   = 0x01bf8478,  // _ZN4Ogre9SingletonI17ClientDiagnoseMgrE12ms_SingletonE
  kSlotPlayerCtrl       = 0x01c00c40,  // g_pPlayerCtrl
  kSlotCowEmptyRep      = 0x01bf83b8,  // net 串类共用空串 rep 哨兵 (netrt_string_cow.h 的 empty_rep)
};

// 槽 -> 真实指针. addr 不是上面的常量也接受 (按原库槽地址登记即可).
void gslotSet(uint32_t addr, void *p);
void *gslotGet(uint32_t addr);

// 双解引用: `**(T**)global`. 槽未写入时返回 0, 与原库"未构造时槽为 0"同语义.
template <class T>
static inline T *gsingleton(uint32_t addr)
{
  return reinterpret_cast<T *>(gslotGet(addr));
}

// 各类单例入口. 声明在 .cpp 里给出取值来源与地址.
GameEventQue *gameEventQue();
ClientManager *clientManager();
ClientAccountMgr *accountMgr();
HttpFileUpDownMgr *httpFileUpDownMgr();
HttpDownloadMgr *httpDownloadMgr();
RoomSyncResMgr *roomSyncResMgr();
MpGameSurviveCdnResMgr *mpGameSurviveCdnResMgr();
ClientDiagnoseMgr *clientDiagnoseMgr();

} // namespace netrt

#endif
