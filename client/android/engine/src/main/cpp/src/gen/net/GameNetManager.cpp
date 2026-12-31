/* class: GameNetManager */
#include "gen/net/GameNetManager.h"
#include "gen/audio/audio_rt.h"
#include "gen/gnustl_abi.h"
#include "gen/net/netrt.h"
#include "gen/net/UDPConnection.h"
#include "gen/net/RoomClient.h"
#include "gen/net/GameNetClientMsgHandler.h"
#include "gen/net/GameNetHostMsgHandler.h"
#include "gen/net/netrt_globals.h"
#include "gen/game/GameEventQue.h"
#include "gen/render/Ogre_ScriptVM.h"
#include "data/RecordPkgManager.h"
#include <stdio.h>
#include <deque>
#include <utility>
#include <cstdlib>
#include <cstring>
#include "gen/th_abi.h"

static intptr_t iRam00847154 = 0;
static intptr_t iRam00847158 = 0;
static intptr_t iRam0084715c = 0;
static intptr_t iRam00847160 = 0;
static intptr_t iRam00847164 = 0;
static intptr_t iRam00847168 = 0;
static intptr_t iRam0084716c = 0;
static intptr_t iRam00847170 = 0;
static intptr_t iRam00847174 = 0;
static intptr_t iRam00847178 = 0;
static intptr_t iRam0084717c = 0;
static intptr_t iRam00847180 = 0;
static intptr_t iRam00847184 = 0;
static intptr_t iRam00847188 = 0;
static intptr_t iRam0084718c = 0;
static intptr_t iRam00847190 = 0;
static intptr_t iRam00847194 = 0;
static intptr_t iRam00847198 = 0;
static intptr_t iRam0084719c = 0;
static intptr_t iRam008471a0 = 0;
static intptr_t iRam008471a4 = 0;
static intptr_t iRam008471a8 = 0;
static intptr_t iRam008471ac = 0;
static intptr_t iRam008471b0 = 0;
static intptr_t iRam008471b4 = 0;
static intptr_t iRam008471b8 = 0;
static intptr_t iRam008471bc = 0;
static intptr_t iRam008471c0 = 0;
static intptr_t iRam008471c4 = 0;
static intptr_t iRam008471c8 = 0;
static intptr_t iRam008471cc = 0;
static intptr_t iRam008471d0 = 0;
static intptr_t iRam008471d4 = 0;
static intptr_t iRam008471d8 = 0;
static intptr_t iRam008471dc = 0;
static intptr_t iRam008471e0 = 0;
static intptr_t iRam008471e4 = 0;
static intptr_t iRam008471e8 = 0;
static intptr_t iRam008471ec = 0;
static intptr_t iRam008471f0 = 0;
static intptr_t iRam008471f4 = 0;
static intptr_t iRam008471f8 = 0;
static intptr_t iRam008471fc = 0;
static intptr_t iRam00847200 = 0;
static intptr_t iRam00847204 = 0;
static intptr_t iRam00847208 = 0;
static intptr_t iRam0084720c = 0;
static intptr_t iRam00847210 = 0;
static intptr_t iRam00847214 = 0;
static intptr_t iRam0084721c = 0;
static intptr_t iRam00847220 = 0;
static intptr_t iRam00847224 = 0;
static intptr_t iRam00847228 = 0;
static intptr_t iRam0084722c = 0;
static intptr_t iRam00847230 = 0;
static intptr_t iRam00847234 = 0;
static intptr_t iRam00847238 = 0;
static intptr_t iRam0084723c = 0;
static intptr_t iRam00847240 = 0;
static intptr_t iRam00847244 = 0;
static intptr_t iRam00847248 = 0;
static intptr_t iRam0084724c = 0;
static intptr_t iRam00847250 = 0;
static intptr_t iRam00847254 = 0;
static intptr_t iRam00847258 = 0;
static intptr_t iRam0084725c = 0;
static intptr_t iRam00847260 = 0;
static intptr_t iRam00847264 = 0;
static intptr_t iRam00847268 = 0;
static intptr_t iRam0084726c = 0;
static intptr_t iRam00847270 = 0;
static intptr_t iRam00847274 = 0;
static intptr_t iRam00847278 = 0;
static intptr_t iRam0084727c = 0;
static intptr_t iRam00847280 = 0;
static intptr_t iRam00847284 = 0;
static intptr_t iRam00847288 = 0;
static intptr_t iRam0084728c = 0;
static intptr_t iRam00847294 = 0;
static intptr_t iRam00847298 = 0;
static intptr_t iRam0084729c = 0;
static intptr_t iRam008472a0 = 0;
static intptr_t iRam008472a4 = 0;
static intptr_t iRam008472a8 = 0;
static intptr_t iRam008472ac = 0;
static intptr_t iRam008472b0 = 0;
static intptr_t iRam008472b4 = 0;
static intptr_t iRam008472b8 = 0;
static intptr_t iRam008472bc = 0;
static intptr_t iRam008472c0 = 0;
static intptr_t iRam008472c4 = 0;
static intptr_t iRam008472c8 = 0;
static intptr_t iRam008472cc = 0;
static intptr_t iRam008472d0 = 0;
static intptr_t iRam008472d4 = 0;
static intptr_t iRam008472d8 = 0;
static intptr_t iRam008472dc = 0;
static intptr_t iRam008472e0 = 0;
static intptr_t iRam008472e4 = 0;
static intptr_t iRam008472e8 = 0;
static intptr_t iRam008472ec = 0;
static intptr_t iRam008472f0 = 0;
static intptr_t iRam008472f4 = 0;
static intptr_t iRam008472f8 = 0;
static intptr_t iRam008472fc = 0;
static intptr_t iRam00847304 = 0;
static intptr_t iRam00847308 = 0;
static intptr_t iRam0084730c = 0;
static intptr_t iRam00847310 = 0;
static intptr_t iRam00847314 = 0;
static intptr_t iRam00847318 = 0;
static intptr_t iRam0084731c = 0;
static intptr_t iRam00847320 = 0;
static intptr_t iRam00847324 = 0;
static intptr_t iRam00847328 = 0;
static intptr_t iRam0084732c = 0;
static intptr_t iRam00847330 = 0;
static intptr_t iRam00847334 = 0;
static intptr_t iRam00847338 = 0;
static intptr_t iRam0084733c = 0;
static intptr_t iRam00847340 = 0;
static intptr_t iRam00847344 = 0;
static intptr_t iRam00847348 = 0;
static intptr_t iRam0084734c = 0;
static intptr_t iRam00847350 = 0;
static intptr_t iRam00847354 = 0;
static intptr_t iRam00847358 = 0;
static intptr_t iRam0084735c = 0;
static intptr_t iRam00847360 = 0;
static intptr_t iRam00847364 = 0;
static intptr_t iRam00847368 = 0;
static intptr_t iRam0084736c = 0;
static intptr_t iRam00847370 = 0;
static intptr_t iRam00847374 = 0;
static intptr_t iRam00847378 = 0;
static intptr_t iRam0084737c = 0;
static intptr_t iRam00847380 = 0;
static intptr_t iRam00847384 = 0;
static intptr_t iRam00847388 = 0;
static intptr_t iRam0084738c = 0;
static intptr_t iRam00847390 = 0;
static intptr_t iRam00847394 = 0;
static intptr_t iRam00847398 = 0;
static intptr_t iRam0084739c = 0;
static intptr_t iRam008473a4 = 0;
static intptr_t iRam008473a8 = 0;
static intptr_t iRam008473ac = 0;
static intptr_t iRam008473b0 = 0;
static intptr_t iRam008473b4 = 0;
static intptr_t iRam008473b8 = 0;
static intptr_t iRam008473bc = 0;
static intptr_t iRam008473c0 = 0;
static intptr_t iRam008473c4 = 0;
static intptr_t iRam008473c8 = 0;
static intptr_t iRam008473cc = 0;
static intptr_t iRam008473d0 = 0;
static intptr_t iRam008473d4 = 0;
static intptr_t iRam008473d8 = 0;
static intptr_t iRam008473dc = 0;
static intptr_t iRam008473e0 = 0;
static intptr_t iRam008473e4 = 0;
static intptr_t iRam008473e8 = 0;
static intptr_t iRam008473ec = 0;
static intptr_t iRam008473f0 = 0;
static intptr_t iRam008473f4 = 0;
static intptr_t iRam008473f8 = 0;
static intptr_t iRam008473fc = 0;
static intptr_t iRam00847400 = 0;
static intptr_t iRam00847404 = 0;
static intptr_t iRam00847408 = 0;
static intptr_t iRam00847804 = 0;
static intptr_t iRam00847808 = 0;
static intptr_t iRam0084780c = 0;
static intptr_t iRam00847810 = 0;
static intptr_t iRam00847814 = 0;
static intptr_t iRam00847818 = 0;
static intptr_t iRam0084781c = 0;
static intptr_t iRam00847820 = 0;
static intptr_t iRam00847824 = 0;
static intptr_t iRam00847828 = 0;
static intptr_t iRam0084782c = 0;
static intptr_t iRam00847830 = 0;
static intptr_t iRam00847834 = 0;
static intptr_t iRam00847838 = 0;
static intptr_t iRam0084783c = 0;
static intptr_t iRam00847840 = 0;
static intptr_t iRam00847844 = 0;
static intptr_t iRam00847848 = 0;
static intptr_t iRam00847850 = 0;
static intptr_t iRam00847854 = 0;
static intptr_t iRam00847858 = 0;
static intptr_t iRam0084785c = 0;
static intptr_t iRam00847860 = 0;
static intptr_t iRam00847864 = 0;
static intptr_t iRam00847868 = 0;
static intptr_t iRam0084786c = 0;
static intptr_t iRam00847870 = 0;
static intptr_t iRam00847874 = 0;
static intptr_t iRam00847878 = 0;
static intptr_t iRam0084787c = 0;
static intptr_t iRam00847880 = 0;
static intptr_t iRam00847884 = 0;
static intptr_t iRam00847888 = 0;
static intptr_t iRam0084788c = 0;
static intptr_t iRam00847890 = 0;
static intptr_t iRam00847894 = 0;
static intptr_t iRam00847898 = 0;
static intptr_t iRam0084789c = 0;
static intptr_t iRam008478a0 = 0;
static intptr_t iRam008478a4 = 0;
static intptr_t iRam008478a8 = 0;
static intptr_t iRam008478ac = 0;
static intptr_t iRam008478b0 = 0;
static intptr_t iRam008478b4 = 0;
static intptr_t iRam008478b8 = 0;
static intptr_t iRam008478bc = 0;
static intptr_t iRam008478c0 = 0;
static intptr_t iRam008478c4 = 0;
static intptr_t iRam008478c8 = 0;
static intptr_t iRam008478cc = 0;
static intptr_t iRam008478d0 = 0;
static intptr_t iRam008478d4 = 0;
static intptr_t iRam008478d8 = 0;
static intptr_t iRam008478dc = 0;
static intptr_t iRam008478e0 = 0;
static intptr_t iRam008478e4 = 0;
static intptr_t iRam008478e8 = 0;
static intptr_t iRam008478ec = 0;
static intptr_t iRam008478f0 = 0;
static intptr_t iRam008478f4 = 0;
static intptr_t iRam008478f8 = 0;
static intptr_t iRam008478fc = 0;
static intptr_t iRam00847900 = 0;
static intptr_t iRam00847904 = 0;
static intptr_t iRam00847908 = 0;
static intptr_t iRam0084790c = 0;
static intptr_t iRam00847910 = 0;
static intptr_t iRam00847914 = 0;
static intptr_t iRam00847918 = 0;
static intptr_t iRam0084791c = 0;
static intptr_t iRam00847920 = 0;
static intptr_t iRam00847928 = 0;
static intptr_t iRam0084792c = 0;
static intptr_t iRam00847930 = 0;
static intptr_t iRam00847934 = 0;
static intptr_t iRam00847938 = 0;
static intptr_t iRam0084793c = 0;
static intptr_t iRam00847940 = 0;
static intptr_t iRam00847944 = 0;
static intptr_t iRam00847948 = 0;
static intptr_t iRam0084794c = 0;
static intptr_t iRam00847950 = 0;
static intptr_t iRam00847954 = 0;
static intptr_t iRam00847958 = 0;
static intptr_t iRam0084795c = 0;
static intptr_t iRam00847960 = 0;
static intptr_t iRam00847964 = 0;
static intptr_t iRam00847968 = 0;
static intptr_t iRam0084796c = 0;
static intptr_t iRam00847970 = 0;
static intptr_t iRam00847978 = 0;
static intptr_t iRam0084797c = 0;
static intptr_t iRam00847980 = 0;
static intptr_t iRam00847984 = 0;
static intptr_t iRam00847988 = 0;
static intptr_t iRam0084798c = 0;
static intptr_t iRam00847990 = 0;
static intptr_t iRam00847994 = 0;
static intptr_t iRam00847998 = 0;
static intptr_t iRam0084799c = 0;
static intptr_t iRam008479a0 = 0;
static intptr_t iRam008479a4 = 0;
static intptr_t iRam008479a8 = 0;
static intptr_t iRam008479ac = 0;
static intptr_t iRam008479b0 = 0;
static intptr_t iRam008479b4 = 0;
static intptr_t iRam008479b8 = 0;
static intptr_t iRam008479bc = 0;
static intptr_t iRam008479c0 = 0;
static intptr_t iRam008479c4 = 0;
static intptr_t iRam008479c8 = 0;
static intptr_t iRam008479cc = 0;
static intptr_t iRam008479d0 = 0;
static intptr_t iRam008479d4 = 0;
static intptr_t iRam008479d8 = 0;
static intptr_t iRam008479dc = 0;
static intptr_t iRam008479e0 = 0;
static intptr_t iRam008479e4 = 0;
static intptr_t iRam008479e8 = 0;
static intptr_t iRam008479ec = 0;
static intptr_t iRam008479f0 = 0;
static intptr_t iRam008479f4 = 0;
static intptr_t iRam008479f8 = 0;
static intptr_t iRam008479fc = 0;
static intptr_t iRam00847a00 = 0;
static intptr_t iRam00847a04 = 0;
static intptr_t iRam00847a08 = 0;
static intptr_t iRam00847a0c = 0;
static intptr_t iRam00847a10 = 0;
static intptr_t iRam00847a14 = 0;
static intptr_t iRam00847a18 = 0;
static intptr_t iRam00847a1c = 0;
static intptr_t iRam00847a20 = 0;
static intptr_t iRam00847a24 = 0;
static intptr_t iRam00847a28 = 0;
static intptr_t iRam00847a2c = 0;
static intptr_t iRam00847a30 = 0;
static intptr_t iRam00847a34 = 0;
static intptr_t iRam00847a38 = 0;
static intptr_t iRam00847a3c = 0;
static intptr_t iRam00847a40 = 0;
static intptr_t iRam00847a44 = 0;
static intptr_t iRam00847a48 = 0;
static intptr_t iRam00847a4c = 0;
static intptr_t iRam00847a50 = 0;
static intptr_t iRam00847a54 = 0;
static intptr_t iRam00847a58 = 0;
static intptr_t iRam00847a5c = 0;
static intptr_t iRam00847a60 = 0;
static intptr_t iRam00847a64 = 0;
static intptr_t iRam00847a68 = 0;
static intptr_t iRam00847a6c = 0;
static intptr_t iRam00847a70 = 0;
static intptr_t iRam00847a74 = 0;
static intptr_t iRam00847a78 = 0;
static intptr_t iRam00847a7c = 0;
static intptr_t iRam00847a80 = 0;
static intptr_t iRam00847a84 = 0;
static intptr_t iRam00847a88 = 0;
static intptr_t iRam00847a8c = 0;
static intptr_t iRam00847a90 = 0;
static intptr_t iRam00847a94 = 0;
static intptr_t iRam00847a98 = 0;
static intptr_t iRam00847a9c = 0;
static intptr_t iRam00847aa0 = 0;
static intptr_t iRam00847aa4 = 0;
static intptr_t iRam00847aa8 = 0;
static intptr_t iRam00847aac = 0;
static intptr_t iRam00847ab0 = 0;
static intptr_t iRam00847ab4 = 0;
static intptr_t iRam00847ab8 = 0;
static intptr_t iRam00847abc = 0;
static intptr_t iRam00847ac0 = 0;
static intptr_t iRam00847ac4 = 0;
static intptr_t iRam00847ac8 = 0;
static intptr_t iRam00847ec8 = 0;
static intptr_t iRam00847ecc = 0;
static intptr_t iRam00847ed0 = 0;
static intptr_t iRam00847ed4 = 0;
static intptr_t iRam00847ed8 = 0;
static intptr_t iRam00847edc = 0;
static intptr_t iRam00847ee0 = 0;
static intptr_t iRam00847ee4 = 0;
static intptr_t iRam00847ee8 = 0;
static intptr_t iRam00847ef0 = 0;
static intptr_t iRam00847ef4 = 0;
static intptr_t iRam00847ef8 = 0;
static intptr_t iRam00847efc = 0;
static intptr_t iRam00847f00 = 0;
static intptr_t iRam00847f04 = 0;
static intptr_t iRam00847f08 = 0;
static intptr_t iRam00847f0c = 0;
static intptr_t iRam00847f10 = 0;
static intptr_t iRam00847f14 = 0;
static intptr_t iRam00847f18 = 0;
static intptr_t iRam00847f1c = 0;
static intptr_t iRam00847f20 = 0;
static intptr_t iRam00847f24 = 0;
static intptr_t iRam00847f28 = 0;
static intptr_t iRam00847f2c = 0;
static intptr_t iRam00847f30 = 0;
static intptr_t iRam00847f34 = 0;
static intptr_t iRam00847f38 = 0;
static intptr_t iRam00847f3c = 0;
static intptr_t iRam00847f40 = 0;
static intptr_t iRam00847f44 = 0;
static intptr_t iRam00847f48 = 0;
static intptr_t iRam00847f4c = 0;
static intptr_t iRam00847f50 = 0;
static intptr_t iRam00847f54 = 0;
static intptr_t iRam00847f58 = 0;
static intptr_t iRam00847f5c = 0;
static intptr_t iRam00847f60 = 0;
static intptr_t iRam00847f64 = 0;
static intptr_t iRam00847f68 = 0;
static intptr_t iRam00847f6c = 0;
static intptr_t iRam00847f70 = 0;
static intptr_t iRam00847f74 = 0;
static intptr_t iRam00847f78 = 0;
static intptr_t iRam00847f7c = 0;
static intptr_t iRam00847f80 = 0;
static intptr_t iRam00847f84 = 0;
static intptr_t iRam00847f88 = 0;
static intptr_t iRam00847f8c = 0;
static intptr_t iRam00847f90 = 0;
static intptr_t iRam00847f94 = 0;
static intptr_t iRam00847f98 = 0;
static intptr_t iRam00847f9c = 0;
static intptr_t iRam00847fa0 = 0;
static intptr_t iRam00847fa4 = 0;
static intptr_t iRam00847fa8 = 0;
static intptr_t iRam00847fac = 0;
static intptr_t iRam00847fb0 = 0;
static intptr_t iRam00847fb4 = 0;
static intptr_t iRam00847fb8 = 0;
static intptr_t iRam00847fbc = 0;
static intptr_t iRam00847fc0 = 0;
static intptr_t iRam00847fc4 = 0;
static intptr_t iRam00847fc8 = 0;
static intptr_t iRam00847fcc = 0;
static intptr_t iRam00847fd0 = 0;
static intptr_t iRam00847fd4 = 0;
static intptr_t iRam00847fd8 = 0;
static intptr_t iRam00847fdc = 0;
static intptr_t iRam00847fe0 = 0;
static intptr_t iRam00847fe4 = 0;
static intptr_t iRam00847fe8 = 0;
static intptr_t iRam00847fec = 0;
static intptr_t iRam00847ff0 = 0;
static intptr_t iRam00847ff8 = 0;
static intptr_t iRam00847ffc = 0;
static intptr_t iRam00848000 = 0;
static intptr_t iRam00848004 = 0;
static intptr_t iRam00848008 = 0;
static intptr_t iRam0084800c = 0;
static intptr_t iRam00848010 = 0;
static intptr_t iRam00848014 = 0;
static intptr_t iRam00848018 = 0;
static intptr_t iRam0084801c = 0;
static intptr_t iRam00848020 = 0;
static intptr_t iRam00848024 = 0;
static intptr_t iRam00848028 = 0;
static intptr_t iRam0084802c = 0;
static intptr_t iRam00848030 = 0;
static intptr_t iRam00848034 = 0;
static intptr_t iRam00848038 = 0;
static intptr_t iRam0084803c = 0;
static intptr_t iRam00848040 = 0;
static intptr_t iRam00848044 = 0;
static intptr_t iRam00848048 = 0;
static intptr_t iRam0084804c = 0;
static intptr_t iRam00848050 = 0;
static intptr_t iRam00848054 = 0;
static intptr_t iRam00848058 = 0;
static intptr_t iRam0084805c = 0;
static intptr_t iRam00848060 = 0;
static intptr_t iRam00848064 = 0;
static intptr_t iRam00848068 = 0;
static intptr_t iRam0084806c = 0;
static intptr_t iRam00848070 = 0;
static intptr_t iRam00848074 = 0;
static intptr_t iRam00848078 = 0;
static intptr_t iRam0084807c = 0;
static intptr_t iRam00848080 = 0;
static intptr_t iRam00848084 = 0;
static intptr_t iRam00848088 = 0;
static intptr_t iRam0084808c = 0;
static intptr_t iRam00848090 = 0;
static intptr_t iRam00848094 = 0;
static intptr_t iRam00848098 = 0;
static intptr_t iRam0084809c = 0;
static intptr_t iRam008480a0 = 0;
static intptr_t iRam008480a4 = 0;
static intptr_t iRam008480a8 = 0;
static intptr_t iRam008480ac = 0;
static intptr_t iRam008480b0 = 0;
static intptr_t iRam008480b4 = 0;
static intptr_t iRam008480b8 = 0;
static intptr_t iRam008480bc = 0;
static intptr_t iRam008480c0 = 0;
static intptr_t iRam008480c4 = 0;
static intptr_t iRam008480c8 = 0;
static intptr_t iRam008480cc = 0;
static intptr_t iRam008480d0 = 0;
static intptr_t iRam008480d4 = 0;
static intptr_t iRam008480d8 = 0;
static intptr_t iRam008480dc = 0;
static intptr_t iRam008480e0 = 0;
static intptr_t iRam008480e4 = 0;
static intptr_t iRam008480e8 = 0;
static intptr_t iRam008480ec = 0;
static intptr_t iRam008480f0 = 0;
static intptr_t iRam008480f4 = 0;
static intptr_t iRam008480f8 = 0;
static intptr_t iRam008480fc = 0;
static intptr_t iRam00848100 = 0;
static intptr_t iRam00848104 = 0;
static intptr_t iRam0084838c = 0;
static intptr_t iRam00848390 = 0;
static intptr_t iRam00848394 = 0;
static intptr_t iRam00848398 = 0;
static intptr_t iRam0084839c = 0;
static intptr_t iRam008483a0 = 0;
static intptr_t iRam008483a4 = 0;
static intptr_t iRam008483a8 = 0;
static intptr_t iRam008483ac = 0;
static intptr_t iRam008483b0 = 0;
static intptr_t iRam008483b4 = 0;
static intptr_t iRam008483b8 = 0;
static intptr_t iRam008483bc = 0;
static intptr_t iRam008483c0 = 0;
static intptr_t iRam008483c4 = 0;
static intptr_t iRam008483c8 = 0;
static intptr_t iRam008483cc = 0;
static intptr_t iRam008483d0 = 0;
static intptr_t iRam008483d4 = 0;
static intptr_t iRam008483d8 = 0;
static intptr_t iRam008483dc = 0;
static intptr_t iRam008483e4 = 0;
static intptr_t iRam008483e8 = 0;
static intptr_t iRam008483ec = 0;
static intptr_t iRam008483f0 = 0;
static intptr_t iRam008483f4 = 0;
static intptr_t iRam008483f8 = 0;
static intptr_t iRam008483fc = 0;
static intptr_t iRam00848400 = 0;
static intptr_t iRam00848404 = 0;
static intptr_t iRam00848408 = 0;
static intptr_t iRam0084840c = 0;
static intptr_t iRam00848410 = 0;
static intptr_t iRam00848414 = 0;
static intptr_t iRam00848418 = 0;
static intptr_t iRam0084841c = 0;
static intptr_t iRam00848420 = 0;
static intptr_t iRam00848424 = 0;
static intptr_t iRam00848428 = 0;
static intptr_t iRam0084842c = 0;
static intptr_t iRam00848430 = 0;
static intptr_t iRam00848434 = 0;
static intptr_t iRam00848438 = 0;
static intptr_t iRam0084843c = 0;
static intptr_t iRam00848440 = 0;
static intptr_t iRam00848444 = 0;
static intptr_t iRam00848448 = 0;
static intptr_t iRam0084844c = 0;
static intptr_t iRam00848450 = 0;
static intptr_t iRam00848454 = 0;
static intptr_t iRam00848458 = 0;
static intptr_t iRam0084845c = 0;
static intptr_t iRam00848460 = 0;
static intptr_t iRam00848464 = 0;
static intptr_t iRam00848468 = 0;
static intptr_t iRam0084846c = 0;
static intptr_t iRam00848470 = 0;
static intptr_t iRam00848474 = 0;
static intptr_t iRam00848478 = 0;
static intptr_t iRam0084847c = 0;
static intptr_t iRam00848480 = 0;
static intptr_t iRam00848484 = 0;
static intptr_t iRam00848488 = 0;
static intptr_t iRam0084848c = 0;
static intptr_t iRam00848490 = 0;
static intptr_t iRam00848494 = 0;
static intptr_t iRam00848498 = 0;
static intptr_t iRam0084849c = 0;
static intptr_t iRam008484a0 = 0;
static intptr_t iRam008484a4 = 0;
static intptr_t iRam008484a8 = 0;
static intptr_t iRam008484ac = 0;
static intptr_t iRam008484b0 = 0;
static intptr_t iRam008484b4 = 0;
static intptr_t iRam008484b8 = 0;
static intptr_t iRam008484bc = 0;
static intptr_t iRam008484c0 = 0;
static intptr_t iRam008484c4 = 0;
static intptr_t iRam008484c8 = 0;
static intptr_t iRam008484cc = 0;
static intptr_t iRam008484d0 = 0;
static intptr_t iRam008484d4 = 0;
static intptr_t iRam008484d8 = 0;
static intptr_t iRam008484dc = 0;
static intptr_t iRam008484e0 = 0;
static intptr_t iRam008484e4 = 0;
static intptr_t iRam008484e8 = 0;
static intptr_t iRam008484ec = 0;
static intptr_t iRam008484f0 = 0;
static intptr_t iRam008484f4 = 0;
static intptr_t iRam008484f8 = 0;
static intptr_t iRam008484fc = 0;
static intptr_t iRam00848500 = 0;
static intptr_t iRam00848504 = 0;
static intptr_t iRam00848508 = 0;
static intptr_t iRam0084850c = 0;
static intptr_t iRam00848510 = 0;
static intptr_t iRam00848514 = 0;
static intptr_t iRam00848518 = 0;
static intptr_t iRam0084851c = 0;
static intptr_t iRam00848520 = 0;
static intptr_t iRam00848524 = 0;
static intptr_t iRam00848528 = 0;
static intptr_t iRam0084852c = 0;
static intptr_t iRam00848a04 = 0;
static intptr_t iRam0084926c = 0;
static intptr_t iRam008494fc = 0;
static intptr_t iRam008496e4 = 0;
static intptr_t iRam008496e8 = 0;
static intptr_t iRam008496ec = 0;
static intptr_t iRam008497d8 = 0;
static intptr_t iRam008498d4 = 0;
static intptr_t iRam00849c14 = 0;

namespace {

// 0x00848e60 / 0x00848ac8: 镜像里对象释放是 vt[1] (删除析构) 直调, 这里用同形的多态基类还原.
struct PolyDeleter
{
  virtual ~PolyDeleter();
};

}

// ---- GameNetManager @ 008499ec
GameNetManager::GameNetManager()
{
  uintptr_t x1 = 0;
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint8_t auStack_2c[8];
  iVar1 = __unres();
  __nf<uint32_t>(this, 0x14) = (int)(((uintptr_t)((uintptr_t)this) + 0xc));
  iVar2 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x18) = (int)(((uintptr_t)((uintptr_t)this) + 0xc));
  __nf<uint32_t>(this, 0x2c) = (int)(((uintptr_t)((uintptr_t)this) + 9));
  __nf<uint32_t>(this, 0x30) = (int)(((uintptr_t)((uintptr_t)this) + 9));
  __nf<uint32_t>(this, 0x48) = (int)(((uintptr_t)((uintptr_t)this) + 0x10));
  __nf<uint32_t>(this, 0x4c) = (int)(((uintptr_t)((uintptr_t)this) + 0x10));
  iVar1 = __unres();
  iVar2 = iVar2 + 0xc;
  __nf<uint32_t>(this, 0x58) = iVar2;
  iVar1 = ((uint32_t)__unres());
  __nf<uint32_t>(this, 0x60) = iVar2;
  __nf<uint32_t>(this, 0x68) = iVar2;
  // 未还原: *param_1 = iVar1 + 8;
  iVar1 = __unres();
  __nf<uint8_t>(this, 0x1) = 0;
  this->f0004_u8 = 0;
  __nf<uint32_t>(this, 0xc) = 0;
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<uint32_t>(this, 0x1c) = 0;
  __nf<uint32_t>(this, 0x24) = 0;
  __nf<uint32_t>(this, 0x28) = 0;
  __nf<uint32_t>(this, 0x34) = 0;
  __nf<uint32_t>(this, 0x38) = 0;
  __nf<uint32_t>(this, 0x40) = 0;
  __nf<uint32_t>(this, 0x44) = 0;
  __nf<uint32_t>(this, 0x50) = 0;
  __nf<uint32_t>(this, 0x54) = 0;
  __nf<uint32_t>(this, 0x70) = 0;
  __nf<uint32_t>(this, 0x74) = 0;
  __nf<uint32_t>(this, 0x78) = 0;
  __nf<uint32_t>(this, 0x7c) = 0;
  __nf<uint32_t>(this, 0x80) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0x84),iVar1 + 0x849a5a,auStack_2c);
  __nf<uint32_t>(this, 0x88) = 0;
  __nf<uint32_t>(this, 0x8c) = 0;
  __nf<uint32_t>(this, 0x90) = 0;
  __nf<uint8_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = 0;
  __nf<uint32_t>(this, 0x9c) = 0;
  __nf<uint32_t>(this, 0xa0) = 0;
  __nf<uint32_t>(this, 0xa4) = 0;
  __nf<uint32_t>(this, 0xa8) = 0;
  __nf<uint32_t>(this, 0xac) = 0;
  __nf<uint32_t>(this, 0xb0) = 0;
  __nf<uint32_t>(this, 0xb4) = 0;
  __nf<uint32_t>(this, 0xb8) = 0;
  __nf<uint32_t>(this, 0xbc) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0x98),0);
  __nf<uint32_t>(this, 0xc0) = 0;
  __nf<uint32_t>(this, 0xc4) = 0;
  __nf<uint32_t>(this, 0xc8) = 0;
  __nf<uint32_t>(this, 0xcc) = 0;
  __nf<uint32_t>(this, 0xd0) = 0;
  __nf<uint32_t>(this, 0xd4) = 0;
  __nf<uint32_t>(this, 0xd8) = 0;
  __nf<uint32_t>(this, 0xdc) = 0;
  __nf<uint32_t>(this, 0xe0) = 0;
  __nf<uint32_t>(this, 0xe4) = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0x30),0);
  __unres(((uintptr_t)this));
  __unres(((uintptr_t)((uintptr_t)this) + 0x16),x1);
  __nf<uint32_t>(this, 0x5c) = ((uint32_t)__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 0x18),x1 + 8);
  __nf<uint32_t>(this, 0x64) = ((uint32_t)__unres());
  __unres(((uintptr_t)((uintptr_t)this) + 0x1a),x1 + 0x10);
  __nf<uint32_t>(this, 0x6c) = ((uint32_t)__unres());
  // 未还原: *(int **)((uintptr_t)iRam00849c14) = param_1;
  return;
}

GameNetManager::GameNetManager(GameNetCfg const& p1)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~GameNetManager @ 00849088
GameNetManager::~GameNetManager()
{
  uint32_t uVar1 = 0;
  uintptr_t piVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  uintptr_t puVar6 = 0;
  int32_t iVar7 = 0;
  uintptr_t puVar8 = 0;
  uintptr_t puVar9 = 0;
  uint8_t auStack_2c[8];
  // 未还原: *param_1 = *(int *)((uintptr_t)iRam0084926c) + 8;
  if ((uintptr_t)__nf<uint32_t>(this, 0x70) != 0) {
  __unres();
  __nf<uint32_t>(this, 0x70) = 0;
  }
  if ((uintptr_t)__nf<uint32_t>(this, 0x74) == 0) {
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x80);
  }
  else {
  __unres();
  __nf<uint32_t>(this, 0x74) = 0;
  piVar2 = (uintptr_t)__nf<uint32_t>(this, 0x80);
  }
  if (piVar2 != 0) {
  __unres();
  __nf<uint32_t>(this, 0x80) = 0;
  }
  iVar3 = __nf<uint32_t>(this, 0xa0);
  iVar4 = __nf<uint32_t>(this, 0xa4);
  iVar5 = __nf<uint32_t>(this, 0xa8);
  puVar6 = (uintptr_t)__nf<uint32_t>(this, 0xac);
  iVar7 = __nf<uint32_t>(this, 0xbc);
  puVar9 = puVar6;
  while (puVar9 = puVar9 + 1, puVar9 < (uintptr_t)(iVar7 + 4)) {
  __unres(((uint32_t)__unres()));
  }
  __nf<uint32_t>(this, 0xb0) = iVar3;
  __nf<uint32_t>(this, 0xb4) = iVar4;
  __nf<uint32_t>(this, 0xb8) = iVar5;
  __nf<uint32_t>(this, 0xbc) = (uintptr_t)puVar6;
  iVar3 = __nf<uint32_t>(this, 0xc8);
  iVar4 = __nf<uint32_t>(this, 0xcc);
  iVar5 = __nf<uint32_t>(this, 0xd0);
  puVar6 = (uintptr_t)__nf<uint32_t>(this, 0xd4);
  puVar8 = puVar6 + 1;
  iVar7 = __nf<uint32_t>(this, 0xe4);
  puVar9 = puVar8;
  if (puVar8 < (uintptr_t)(iVar7 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar9 = puVar9 + 1;
  __unres(uVar1);
  } while (puVar9 < (uintptr_t)(iVar7 + 4));
  puVar9 = (uintptr_t)__nf<uint32_t>(this, 0xd4);
  }
  else {
  puVar9 = puVar6;
  }
  __nf<uint32_t>(this, 0xd8) = iVar3;
  __nf<uint32_t>(this, 0xdc) = iVar4;
  __nf<uint32_t>(this, 0xe0) = iVar5;
  __nf<uint32_t>(this, 0xe4) = (uintptr_t)puVar6;
  iVar3 = __nf<uint32_t>(this, 0xc0);
  if (iVar3 != 0) {
  if (puVar9 < puVar8) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar9 = puVar9 + 1;
  __unres(uVar1);
  } while (puVar9 < puVar8);
  iVar3 = __nf<uint32_t>(this, 0xc0);
  }
  __unres(iVar3);
  }
  iVar4 = __nf<uint32_t>(this, 0xbc);
  iVar3 = __nf<uint32_t>(this, 0x98);
  puVar9 = (uintptr_t)__nf<uint32_t>(this, 0xac);
  if (iVar3 != 0) {
  if (puVar9 < (uintptr_t)(iVar4 + 4)) {
  do {
  uVar1 = ((uint32_t)__unres());
  puVar9 = puVar9 + 1;
  __unres(uVar1);
  } while (puVar9 < (uintptr_t)(iVar4 + 4));
  iVar3 = __nf<uint32_t>(this, 0x98);
  }
  __unres(iVar3);
  }
  iVar3 = __nf<uint32_t>(this, 0x84) + -0xc;
  if ((iVar3 != ((uint32_t)__unres())) && (iVar4 = __unres(__nf<uint32_t>(this, 0x84) + -4,0xffffffff), iVar4 < 1)) {
  __unres(iVar3,auStack_2c);
  }
  __unres(((uintptr_t)((uintptr_t)this) + 0x58));
  iVar3 = __nf<uint32_t>(this, 0x44);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x3c>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar4 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar4;
  }
  iVar3 = __nf<uint32_t>(this, 0x28);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x20>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar4 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar4;
  }
  iVar3 = __nf<uint32_t>(this, 0x10);
  while (iVar3 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)thAt<0x8>(this)), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 0xc));
  iVar4 = __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar3, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar3);
  iVar3 = iVar4;
  }
  return;
}

// ---- onRnClientConnectSuccess @ 00846c24
void GameNetManager::onRnClientConnectSuccess()
{
  // 0x00846c24: 0x90 的 bit1 表示客户端侧; 0x7c 是 GameNetClientMsgHandler*, 目标槽 vt[2].
  if ((__nf<uint32_t>(this, 0x90) & 2) != 0 && this->f007c_ptr != 0) {
    ((GameNetClientMsgHandler *)(uintptr_t)this->f007c_ptr)->onClientConnectSuccess();
  }
  return;
}

// ---- onRnClientConnectFailed @ 00846bac
void GameNetManager::onRnClientConnectFailed(int n1)
{
  // vt[3]; r1 未被调用点改写, 原样下发 n1.
  if ((__nf<uint32_t>(this, 0x90) & 2) != 0 && this->f007c_ptr != 0) {
    ((GameNetClientMsgHandler *)(uintptr_t)this->f007c_ptr)->onClientConnectFailed(n1);
  }
  return;
}

// ---- onRnClientAuthenFailed @ 00846bfc
void GameNetManager::onRnClientAuthenFailed()
{
  // vt[4].
  if ((__nf<uint32_t>(this, 0x90) & 2) != 0 && this->f007c_ptr != 0) {
    ((GameNetClientMsgHandler *)(uintptr_t)this->f007c_ptr)->onClientAuthenFailed();
  }
  return;
}

// ---- onRnClientConnectionLost @ 00846c74
void GameNetManager::onRnClientConnectionLost(int n1)
{
  // 0x00846c78: ldr r3,[r0,#0x90]; lsls r3,r3,#0x1e; bpl —— 0x90 的 bit1 表示客户端侧,
  // 该位为 0 时整个函数直接返回.
  if ((__nf<uint32_t>(this, 0x90) & 2) == 0) {
    return;
  }
  // 0x00846c80: ldr r3,[r0,#0x8c] 与传入的连接标识比较; 不等时先取全局槽里的对象
  // (0x00846c88 的 pc 相对字面量 + 两次解引用) 调 0x00671c3c, 只有返回 2 才继续派发.
  if (__nf<uint32_t>(this, 0x8c) != (uint32_t)n1) {
    if (__unres((uintptr_t)__nf<uint32_t>(this, 0x8c), n1) != 2) {
      return;
    }
  }
  // 0x00846c9a: 0x7c 是 GameNetClientMsgHandler*, 目标槽 vt[6] onClientConnectionLost().
  if (this->f007c_ptr != 0) {
    ((GameNetClientMsgHandler *)(uintptr_t)this->f007c_ptr)->onClientConnectionLost();
  }
  return;
}

// ---- onRnClientAddPartner @ 00846bd4
void GameNetManager::onRnClientAddPartner(int n1)
{
  // vt[5]; r1 = n1.
  if ((__nf<uint32_t>(this, 0x90) & 2) != 0 && this->f007c_ptr != 0) {
    ((GameNetClientMsgHandler *)(uintptr_t)this->f007c_ptr)->onClientAddPartner(n1);
  }
  return;
}

// ---- onRnHostAddPartner @ 00846b84
void GameNetManager::onRnHostAddPartner(int n1)
{
  // 0x90 的 bit0 表示主机侧; 0x78 是 GameNetHostMsgHandler*, 目标槽 vt[2].
  if ((__nf<uint32_t>(this, 0x90) & 1) != 0 && this->f0078_ptr != 0) {
    ((GameNetHostMsgHandler *)(uintptr_t)this->f0078_ptr)->onHostAddPartner(n1);
  }
  return;
}

// ---- onRnHostConnectFailed @ 00846c4c
void GameNetManager::onRnHostConnectFailed()
{
  // vt[3].
  if ((__nf<uint32_t>(this, 0x90) & 1) != 0 && this->f0078_ptr != 0) {
    ((GameNetHostMsgHandler *)(uintptr_t)this->f0078_ptr)->onHostConnectFailed();
  }
  return;
}

// ---- onRnHostConnectionLost @ 00848534
void GameNetManager::onRnHostConnectionLost(int n1)
{
  // 0x00848538: (this[0x90] << 31) < 0 或 this[0x7c] == 0 走 host 侧清理.
  if (((int32_t)(__nf<uint32_t>(this, 0x90) << 0x1f) < 0) || (__nf<uint32_t>(this, 0x7c) == 0)) {
  // 0x0084854a: this[0x78] 是 GameNetHostMsgHandler*, 目标槽 vt[4] (offset 0x10).
  // 该槽位本轮不做槽位算术, 调用点保留占位; 但句柄槽 0x78 与槽值比较照旧.
  uint32_t uHandler = __nf<uint32_t>(this, 0x78);
  if (uHandler != 0) {
  uintptr_t pcVar4 = (uintptr_t)__unres();
  if (pcVar4 != (uintptr_t)__unres()) {
  __unres(pcVar4);
  }
  }
  // 0x0084856c: getRoomClient(0); 0x0084857c: updateRoomDecPlayer(this[0x8c], n1).
  int32_t iVar2 = (int32_t)getRoomClient(0);
  if (iVar2 != 0) {
  uint32_t uVar3 = (uint32_t)getRoomClient(0);
  (void)((RoomClient *)(uintptr_t)uVar3)->updateRoomDecPlayer(__nf<int32_t>(this, 0x8c), n1);
  }
  }
  else {
  // 0x0084858e: this[0x7c] 是 GameNetClientMsgHandler*, 目标槽 vt[6] (offset 0x18), 同样只登记.
  uintptr_t pcVar4 = (uintptr_t)__unres();
  if (pcVar4 != (uintptr_t)__unres()) {
  __unres(pcVar4);
  }
  }
}

// ---- onRnRecvPacket @ 0084992c
void GameNetManager::onRnRecvPacket(long long n1, char const *p2, unsigned int n3)
{
  // 0x0084992c: r1 = r2 (64 位形参的高半字), r2 = p2 (取自 [sp+8]), r3 = n3 (取自 [sp+0xc]);
  // bl recvFromPartner(int, char const*, unsigned int).
  this->recvFromPartner((int)(n1 >> 32), p2, n3);
  return;
}

// ---- onRnRecvPong @ 00846b70
// 原库: ldr/add pc 取 GOT 槽 0x01bb66e8 -> ldr 得 Ogre::Singleton<GameEventQue>::ms_Singleton
// (0x01bf84b8) -> ldr 得实例. 两个形参原样留在 r1/r2 直接成为 postPingRoom 的实参.
void GameNetManager::onRnRecvPong(int n1, int n2)
{
  netrt::gameEventQue()->postPingRoom(n1, n2);
}

// ---- _terminateSelf @ 00848e60
undefined4 GameNetManager::_terminateSelf()
{
  // 0x00848e60: 0x80 槽是带虚表的客户端对象, 经 vt[1] (删除析构) 释放后清槽; 再清 0x90 状态字.
  if (this->f0080_ptr != 0) {
    delete (PolyDeleter *)(uintptr_t)this->f0080_ptr;
    this->f0080_ptr = 0;
  }
  this->f0090_u32 = 0;
  return 1;
}

// ---- addPendingPkgOnClient @ 0084950c
undefined4 GameNetManager::addPendingPkgOnClient(int n1, tagPackData const* p2, bool b3, int n4)
{
  // 0x00849512-0x0084951e: 同 addPendingPkgOnHost 的录像分支.
  RecordPkgManager *pRec = RecordPkgManager::getInstance();
  if (pRec->isRecordUin(n1)) {
  pRec = RecordPkgManager::getInstance();
  pRec->pushNetPkg(const_cast<char *>(reinterpret_cast<char const *>(p2)), (int32_t)__nf<uint16_t>(p2, 0x2));
  }
  // 0x0084952c: (this[0x90] << 30) < 0 即 bit1 = client 侧; 否则回放中仍放行.
  bool bQueue = (int32_t)(__nf<uint32_t>(this, 0x90) << 0x1e) < 0;
  if (!bQueue) {
  (void)RecordPkgManager::getInstance();
  bQueue = RecordPkgManager::getInstance()->isRecordPlaying();
  }
  if (!bQueue) {
  return (undefined4)0;
  }
  char *pCopy = const_cast<char *>(reinterpret_cast<char const *>(p2));
  bool bOk = true;
  // 0x00849540: b3 为真时的深拷贝分支 (MAP: 00642370 = malloc, 0064237c = memcpy).
  if (b3) {
  uint16_t uVar1 = __nf<uint16_t>(p2, 0x2);
  pCopy = (char *)malloc((size_t)uVar1);
  if (pCopy == 0) {
  bOk = false;
  }
  else {
  memcpy(pCopy, p2, (size_t)uVar1);
  }
  }
  if (bOk) {
  // 0x0084955a: std::deque<std::pair<int,tagPackData*>>::emplace_back(this + 0xc0, {n1, p2}).
  std::deque<std::pair<int, tagPackData *> > *pQueue =
      reinterpret_cast<std::deque<std::pair<int, tagPackData *> > *>(raw_at(this, 0xc0));
  pQueue->emplace_back(std::pair<int, tagPackData *>(n1, const_cast<tagPackData *>(p2)));
  }
  (void)n4;
  return (undefined4)0;
}

// ---- addPendingPkgOnHost @ 008493bc
undefined4 GameNetManager::addPendingPkgOnHost(int n1, tagPackData const* p2, bool b3, int n4)
{
  // 0x008493c2-0x008493ce: 录像在线时把整包塞进 RecordPkgManager.
  RecordPkgManager *pRec = RecordPkgManager::getInstance();
  if (pRec->isRecordUin(n1)) {
  pRec = RecordPkgManager::getInstance();
  pRec->pushNetPkg(const_cast<char *>(reinterpret_cast<char const *>(p2)), (int32_t)__nf<uint16_t>(p2, 0x2));
  }
  // 0x008493dc: (this[0x90] << 31) < 0 即 bit0 = host 侧.
  if ((int32_t)(__nf<uint32_t>(this, 0x90) << 0x1f) < 0) {
  char *pCopy = const_cast<char *>(reinterpret_cast<char const *>(p2));
  bool bOk = true;
  // 0x008493e6: b3 为真时按 *(u16*)(p2 + 2) 深拷贝整包 (MAP: 00642370 = malloc, 0064237c = memcpy).
  if (b3) {
  uint16_t uVar1 = __nf<uint16_t>(p2, 0x2);
  pCopy = (char *)malloc((size_t)uVar1);
  if (pCopy == 0) {
  bOk = false;
  }
  else {
  memcpy(pCopy, p2, (size_t)uVar1);
  }
  }
  if (bOk) {
  // 0x008493f8: std::deque<std::pair<int,tagPackData*>>::emplace_back(this + 0x98, {n1, p2}).
  std::deque<std::pair<int, tagPackData *> > *pQueue =
      reinterpret_cast<std::deque<std::pair<int, tagPackData *> > *>(raw_at(this, 0x98));
  pQueue->emplace_back(std::pair<int, tagPackData *>(n1, const_cast<tagPackData *>(p2)));
  }
  }
  (void)n4;
}

// ---- addRentHostAddress @ 00848f28
void GameNetManager::addRentHostAddress(char const *p1, char const *p2, unsigned short n3)
{
  // 0x00848f28: getRoomClient 的第二实参恒为 0; 取到房间客户端才转发.
  RoomClient *rc = (RoomClient *)(uintptr_t)this->getRoomClient(0);
  if (rc != 0) {
    rc->addRentHostAddrByUin(p1, p2, n3);
  }
}

// ---- afterJoinRentRoom @ 00848fd8
bool GameNetManager::afterJoinRentRoom(int n1, char const* p2)
{
  uintptr_t x3 = 0;
  bool bVar1;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  bool bVar5;
  iVar2 = __unres();
  bVar5 = p2 != 0;
  bVar1 = __nf<int32_t>(this, 0x80) == 0 || iVar2 == 0;
  if (bVar1 < bVar5) {
// 编译降级: __unres(*((uint32_t)__unres()),2,bVar5, ((uint32_t)__unres()),x3);
  uVar4 = __nf<uint32_t>(this, 0x80);
  uVar3 = __unres(iVar2,p2);
  __unres(uVar4,__unres(),uVar3);
  }
  return bVar1 < bVar5;
}

// ---- afterJoinRoom @ 00848da4
uint GameNetManager::afterJoinRoom(int n1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  uint32_t uVar3 = 0;
  uint32_t uVar4 = 0;
  int32_t iVar5 = 0;
  uint32_t uVar6 = 0;
  iVar1 = __unres();
  iVar5 = __unres() + 0x848dba;
  if ((iVar1 == 0) || (__nf<int32_t>(this, 0x80) == 0)) {
  uVar2 = 0;
  }
  else {
  uVar2 = __unres(iVar1,__nf<uint32_t>(this, 0x8c));
  if (uVar2 == 0) {
  uVar2 = (uint)((uint32_t)__unres());
// 编译降级: uVar3 = *((uint32_t)__unres());
  if (uVar2 == 0) {
  __unres(uVar3,0);
  __unres(__nf<uint32_t>(this, 0x80),__nf<uint32_t>(this, 0x8c),0);
  uVar2 = 1;
  }
  else {
  __unres(uVar3,0);
  uVar6 = __nf<uint32_t>(this, 0x80);
  uVar4 = __nf<uint32_t>(this, 0x8c);
  uVar3 = __unres(iVar1,uVar4);
  __unres(uVar6,uVar4,uVar3);
  }
  }
  else {
// 编译降级: __unres(*((uint32_t)__unres()),1);
  uVar4 = __nf<uint32_t>(this, 0x80);
  uVar3 = __unres(iVar1,__nf<uint32_t>(this, 0x8c));
  __unres(uVar4,__unres(),uVar3);
  }
  }
  return uVar2;
}

// ---- clearMsgQueue @ 00849c18
void GameNetManager::clearMsgQueue()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint32_t uVar5 = 0;
  int32_t iVar6 = 0;
  uint32_t uVar7 = 0;
  uintptr_t puVar8 = 0;
  int32_t iVar9 = 0;
  uintptr_t puVar10 = 0;
  int32_t iVar11 = 0;
  int32_t iStack_50 = 0;
  uint32_t uStack_4c = 0;
  int32_t iStack_48 = 0;
  int32_t iStack_44 = 0;
  int32_t iStack_40 = 0;
  uintptr_t puStack_3c = 0;
  int32_t iStack_38 = 0;
  uint32_t uStack_34 = 0;
  uint32_t uStack_30 = 0;
  int32_t iStack_2c = 0;
  if (__nf<int32_t>(this, 0xd8) == __nf<int32_t>(this, 0xc8)) {
  iVar9 = __nf<int32_t>(this, 0xa0);
  if (__nf<int32_t>(this, 0xb0) == iVar9) goto LAB_00849e1e;
  }
  else {
  iStack_50 = 0;
  uStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_50,8);
  iVar9 = __nf<int32_t>(this, 0xc8);
  iVar2 = __nf<int32_t>(this, 0xcc);
  iVar6 = __nf<int32_t>(this, 0xd0);
  puVar10 = (uintptr_t)__nf<uint32_t>(this, 0xd4);
  __nf<int32_t>(this, 0xc8) = iStack_48;
  __nf<int32_t>(this, 0xcc) = iStack_44;
  __nf<int32_t>(this, 0xd0) = iStack_40;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xd4) = (uint32_t)(uintptr_t)puStack_3c;
  iVar1 = __nf<int32_t>(this, 0xd8);
  uVar3 = __nf<uint32_t>(this, 0xdc);
  uVar7 = __nf<uint32_t>(this, 0xe0);
  iVar11 = __nf<int32_t>(this, 0xe4);
  __nf<int32_t>(this, 0xd8) = iStack_38;
  __nf<uint32_t>(this, 0xdc) = uStack_34;
  __nf<uint32_t>(this, 0xe0) = uStack_30;
  __nf<int32_t>(this, 0xe4) = iStack_2c;
  iVar4 = __nf<int32_t>(this, 0xc0);
  __nf<int32_t>(this, 0xc0) = iStack_50;
  uVar5 = __nf<uint32_t>(this, 0xc4);
  __nf<uint32_t>(this, 0xc4) = uStack_4c;
  iStack_50 = iVar4;
  uStack_4c = uVar5;
  iStack_48 = iVar9;
  iStack_44 = iVar2;
  iStack_40 = iVar6;
  puStack_3c = puVar10;
  iStack_38 = iVar1;
  uStack_34 = uVar3;
  uStack_30 = uVar7;
  iStack_2c = iVar11;
  while (iStack_38 != iStack_48) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  if (iStack_48 == iStack_40 + -8) {
  __unres(iStack_44);
  iStack_48 = ((uint32_t)__unres());
  iStack_40 = iStack_48 + 0x200;
  iStack_44 = iStack_48;
  puStack_3c = puStack_3c + 1;
  }
  else {
  iStack_48 = iStack_48 + 8;
  }
  }
  if (iStack_50 != 0) {
  puVar8 = (uintptr_t)(iStack_2c + 4);
  for (puVar10 = puStack_3c; puVar10 < puVar8; puVar10 = puVar10 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  iVar9 = __nf<int32_t>(this, 0xa0);
  if (__nf<int32_t>(this, 0xb0) == iVar9) goto LAB_00849e1e;
  }
  iStack_50 = 0;
  uStack_4c = 0;
  iStack_48 = 0;
  iStack_44 = 0;
  iStack_40 = 0;
  puStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  iStack_2c = 0;
  audio_rt::deque_init(*(audio_rt::Deque *)&iStack_50,8);
  iVar9 = __nf<int32_t>(this, 0xa0);
  iVar2 = __nf<int32_t>(this, 0xa4);
  iVar6 = __nf<int32_t>(this, 0xa8);
  puVar10 = (uintptr_t)__nf<uint32_t>(this, 0xac);
  __nf<int32_t>(this, 0xa0) = iStack_48;
  __nf<int32_t>(this, 0xa4) = iStack_44;
  __nf<int32_t>(this, 0xa8) = iStack_40;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xac) = (uint32_t)(uintptr_t)puStack_3c;
  iVar1 = __nf<int32_t>(this, 0xb0);
  uVar3 = __nf<uint32_t>(this, 0xb4);
  uVar7 = __nf<uint32_t>(this, 0xb8);
  iVar11 = __nf<int32_t>(this, 0xbc);
  __nf<int32_t>(this, 0xb0) = iStack_38;
  __nf<uint32_t>(this, 0xb4) = uStack_34;
  __nf<uint32_t>(this, 0xb8) = uStack_30;
  __nf<int32_t>(this, 0xbc) = iStack_2c;
  iVar4 = __nf<int32_t>(this, 0x98);
  __nf<int32_t>(this, 0x98) = iStack_50;
  uVar5 = __nf<uint32_t>(this, 0x9c);
  __nf<uint32_t>(this, 0x9c) = uStack_4c;
  iStack_50 = iVar4;
  uStack_4c = uVar5;
  iStack_48 = iVar9;
  iStack_44 = iVar2;
  iStack_40 = iVar6;
  puStack_3c = puVar10;
  iStack_38 = iVar1;
  uStack_34 = uVar3;
  uStack_30 = uVar7;
  iStack_2c = iVar11;
  while (iStack_38 != iStack_48) {
  if (((uint32_t)__unres()) != 0) {
  __unres();
  }
  if (iStack_48 == iStack_40 + -8) {
  __unres(iStack_44);
  iStack_48 = ((uint32_t)__unres());
  iStack_40 = iStack_48 + 0x200;
  iStack_44 = iStack_48;
  puStack_3c = puStack_3c + 1;
  }
  else {
  iStack_48 = iStack_48 + 8;
  }
  }
  if (iStack_50 != 0) {
  puVar8 = (uintptr_t)(iStack_2c + 4);
  for (puVar10 = puStack_3c; puVar10 < puVar8; puVar10 = puVar10 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  iVar9 = __nf<int32_t>(this, 0xa0);
  LAB_00849e1e:
  uVar3 = __nf<uint32_t>(this, 0xa4);
  uVar5 = __nf<uint32_t>(this, 0xa8);
  puVar8 = (uintptr_t)__nf<uint32_t>(this, 0xac);
  iVar1 = __nf<int32_t>(this, 0xbc);
  puVar10 = puVar8;
  while (puVar10 = puVar10 + 1, puVar10 < (uintptr_t)(iVar1 + 4)) {
  __unres(((uint32_t)__unres()));
  }
  __nf<int32_t>(this, 0xb0) = iVar9;
  __nf<uint32_t>(this, 0xb4) = uVar3;
  __nf<uint32_t>(this, 0xb8) = uVar5;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xbc) = (uint32_t)(uintptr_t)puVar8;
  uVar7 = __nf<uint32_t>(this, 0xc8);
  uVar3 = __nf<uint32_t>(this, 0xcc);
  puVar8 = (uintptr_t)__nf<uint32_t>(this, 0xd4);
  uVar5 = __nf<uint32_t>(this, 0xd0);
  iVar9 = __nf<int32_t>(this, 0xe4);
  puVar10 = puVar8;
  while (puVar10 = puVar10 + 1, puVar10 < (uintptr_t)(iVar9 + 4)) {
  __unres(((uint32_t)__unres()));
  }
  __nf<uint32_t>(this, 0xd8) = uVar7;
  __nf<uint32_t>(this, 0xdc) = uVar3;
  __nf<uint32_t>(this, 0xe0) = uVar5;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xe4) = (uint32_t)(uintptr_t)puVar8;
  return;
}

// ---- getConnection @ 0084859c
undefined4 GameNetManager::getConnection()
{
  return __nf<uint32_t>(this, 0x80);
}

// ---- getInstance @ 00846d38
GameNetManager *GameNetManager::getInstance()
{
  // 0x00846d38: ldr r3,[pc,#4]; add r3,pc; ldr r0,[r3] -> 只读全局指针槽 (0x1bff7b0), r0 从不被当 this,
  // 按静态成员还原; 槽在镜像里零初值, 重建侧用函数内静态副本.
  static GameNetManager *s_instance = 0;

  return s_instance;
}

// ---- getIpFromStr @ 00848888
int GameNetManager::getIpFromStr(char const* p1)
{
  uintptr_t piVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int32_t iVar6 = 0;
  uint8_t auStack_e4[4];
  uint8_t auStack_e0[4];
  int32_t iStack_dc = 0;
  int32_t aiStack_d8[9];
  uint8_t auStack_b4[8];
  int32_t iStack_ac = 0;
  int32_t aiStack_a8[32];
  iVar5 = __unres() + 0x8488a0;
  iVar6 = 0;
  if ((uint8_t)(((uint32_t)__unres()) - 0x30U) < 10) {
  __unres(&iStack_dc,p1,auStack_e4);
  __unres(((uintptr_t)aiStack_d8),&iStack_dc,8);
  iVar3 = ((uint32_t)__unres());
  if ((iStack_dc + -0xc != iVar3) && (iVar6 = __unres(iStack_dc + -4,0xffffffff), iVar6 < 1)) {
  __unres(iStack_dc + -0xc,auStack_e0);
  }
  iStack_dc = iVar3 + 0xc;
  iVar6 = 0;
  while( true ) {
  piVar1 = (uintptr_t)__unres(((uintptr_t)aiStack_d8),&iStack_dc,0x2e);
  if ((((uint32_t)__unres()) & 5) != 0) break;
  if (((uint32_t)__unres()) != 0) {
  iVar4 = __unres();
  iVar6 = iVar6 * 0x100 + iVar4;
  }
  }
  iVar4 = iStack_dc + -0xc;
  if ((iVar4 != iVar3) && (iVar2 = __unres(iStack_dc + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar4,auStack_e0);
  }
  aiStack_a8[0] = ((uint32_t)__unres()) + 0x20;
  aiStack_d8[0] = ((uint32_t)__unres()) + 0xc;
  aiStack_d8[2] = ((uint32_t)__unres()) + 8;
  if ((iStack_ac + -0xc != iVar3) && (iVar3 = __unres(iStack_ac + -4,0xffffffff), iVar3 < 1)) {
  __unres(iStack_ac + -0xc,&iStack_dc);
  }
  aiStack_d8[2] = ((uint32_t)__unres()) + 8;
  __unres(auStack_b4);
  aiStack_d8[0] = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)aiStack_d8 + *(int *)(aiStack_d8[0] + -0xc)) = *(undefined4 *)(*(int *)(iVar5 + iRam00848a04) + 8);
  aiStack_a8[0] = ((uint32_t)__unres()) + 8;
  __unres(aiStack_a8);
  }
  return iVar6;
}

// ---- getIpToStr @ 00848850
// 原库: 静态缓冲 0x1bff658 (300 字节) 上 snprintf 成点分十进制, 返回缓冲首地址.
int GameNetManager::getIpToStr(int n1)
{
  static char s_buf[300];
  snprintf(s_buf, 300, "%d.%d.%d.%d", n1 >> 0x18, (n1 >> 0x10) & 0xff, (n1 >> 8) & 0xff, n1 & 0xff);
  return (int)(intptr_t)s_buf;
}

// ---- getMaxPlayerNum @ 00848e94
undefined4 GameNetManager::getMaxPlayerNum()
{
  // 0x00848e94: f0080_ptr 为空返回 0, 否则转 UDP 连接取上限.
  UDPConnection *u = (UDPConnection *)(uintptr_t)this->f0080_ptr;
  if (u != 0) {
    return (undefined4)u->getMaxMemberNum();
  }
  return 0;
}

// ---- getRoomClient @ 00848530
undefined4 GameNetManager::getRoomClient(int n1)
{
  return __nf<uint32_t>(this, 0x70);
}

// ---- getServerUin @ 00848e58
undefined4 GameNetManager::getServerUin()
{
  return __nf<uint32_t>(this, 0x8c);
}

// ---- initConnection @ 008485cc
undefined1 GameNetManager::initConnection(int n1)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_44[4];
  int32_t iStack_40 = 0;
  uint32_t uStack_3c = 0;
  int32_t iStack_38 = 0;
  uint32_t uStack_34 = 0;
  int32_t aiStack_30[4];
  int32_t iStack_28 = 0;
  uint32_t uStack_24 = 0;
  int32_t iStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar1 = __unres();
  if (iVar1 == 0) {
  if (__nf<int32_t>(this, 0x70) == 0) {
  return 0;
  }
  if (((uint32_t)__unres()) == '\0') {
  return 0;
  }
  }
  iVar1 = ((uint32_t)__unres());
  iStack_40 = iVar1 + 0xc;
  iStack_38 = iStack_40;
  __unres(aiStack_30);
  __unres(&iStack_40,&iStack_28);
  uStack_3c = uStack_24;
  __unres(&iStack_38,&iStack_20);
  uStack_34 = uStack_1c;
  if ((uintptr_t)__nf<uint32_t>(this, 0x80) != 0) {
  __unres();
  __nf<uint32_t>(this, 0x80) = 0;
  }
  uVar2 = __unres(0xe8);
  __unres(uVar2,&iStack_40);
  __nf<uint32_t>(this, 0x80) = uVar2;
  __unres(uVar2,((uintptr_t)this));
  if ((iStack_20 + -0xc != iVar1) && (iVar4 = __unres(iStack_20 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_20 + -0xc,auStack_44);
  }
  if ((iStack_28 + -0xc != iVar1) && (iVar4 = __unres(iStack_28 + -4,0xffffffff), iVar4 < 1) ) {
  __unres(iStack_28 + -0xc,auStack_44);
  }
  if ((aiStack_30[0] + -0xc != iVar1) && (iVar4 = __unres(aiStack_30[0] + -4,0xffffffff), iVar4 < 1)) {
  __unres(aiStack_30[0] + -0xc,auStack_44);
  }
  iVar4 = iStack_38 + -0xc;
  if ((iVar4 != iVar1) && (iVar3 = __unres(iStack_38 + -4,0xffffffff), iVar3 < 1)) {
  __unres(iVar4,aiStack_30);
  }
  iVar4 = iStack_40 + -0xc;
  if ((iVar4 != iVar1) && (iVar1 = __unres(iStack_40 + -4,0xffffffff), iVar1 < 1)) {
  __unres(iVar4,aiStack_30);
  }
  return 1;
}

// ---- initConnectionAsClient @ 0084873c
undefined1 GameNetManager::initConnectionAsClient(int n1)
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  uint32_t uVar3 = 0;
  int32_t iVar4 = 0;
  uint8_t auStack_2c[4];
  int32_t iStack_28 = 0;
  uint32_t uStack_24 = 0;
  int32_t iStack_20 = 0;
  uint32_t uStack_1c = 0;
  iVar1 = __unres(((uintptr_t)this),0);
  if (iVar1 == 0) {
  iVar1 = __nf<int32_t>(this, 0x70);
  if (iVar1 == 0) {
  return 0;
  }
  if (((uint32_t)__unres()) == '\0') {
  return 0;
  }
  }
  iVar4 = ((uint32_t)__unres());
  iStack_28 = iVar4 + 0xc;
  iStack_20 = iStack_28;
  iVar2 = __unres(iVar1,n1);
  if (iVar2 == 0) {
  iVar2 = __unres(iVar1);
  }
  __unres(&iStack_28,iVar2 + 8);
  uStack_24 = ((uint32_t)__unres());
  __unres(&iStack_20,iVar2 + 0x10);
  uStack_1c = ((uint32_t)__unres());
  if ((uintptr_t)__nf<uint32_t>(this, 0x80) != 0) {
  __unres();
  __nf<uint32_t>(this, 0x80) = 0;
  }
  uVar3 = __unres(0xe8);
  __unres(uVar3,&iStack_28);
  __nf<uint32_t>(this, 0x80) = uVar3;
  __unres(uVar3,((uintptr_t)this));
  iVar1 = iStack_20 + -0xc;
  if ((iVar1 != iVar4) && (iVar2 = __unres(iStack_20 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar1,auStack_2c);
  }
  iVar1 = iStack_28 + -0xc;
  if ((iVar1 != iVar4) && (iVar2 = __unres(iStack_28 + -4,0xffffffff), iVar2 < 1)) {
  __unres(iVar1,auStack_2c);
  }
  return 1;
}

// ---- kickoffUin @ 00848e80
undefined4 GameNetManager::kickoffUin(int n1, bool b2)
{
  UDPConnection *u = (UDPConnection *)(uintptr_t)this->f0080_ptr;
  if (u != 0) {
    u->kickoffClient(n1, b2);
  }
  return 0;
}

// ---- leaveRentRoom @ 0084a43c
void GameNetManager::leaveRentRoom(int n1, int n2)
{
  uint8_t auStack_30[8];
  uint32_t uStack_28 = 0;
  uint32_t uStack_20 = 0;
  uint32_t uStack_1c = 0;
  __unres(auStack_30);
  uStack_28 = uStack_28 | 3;
  uStack_20 = n1;
  uStack_1c = n2;
  __unres(__unres() + 0x84a45c,__unres(),2);
  __unres(__unres() + 0x84a46c);
  __unres(((uintptr_t)this),__unres(),((uintptr_t)auStack_30),0,3,1);
  __unres(auStack_30);
  return;
}

// ---- leaveRoom @ 0084a3d4
void GameNetManager::leaveRoom(int n1)
{
  uint8_t auStack_24[8];
  uint32_t uStack_1c = 0;
  uint32_t uStack_14 = 0;
  __unres(auStack_24);
  uStack_1c = uStack_1c | 1;
  uStack_14 = n1;
  __unres(__unres() + 0x84a3f2,__unres(),2);
  __unres(__unres() + 0x84a400);
  __unres(((uintptr_t)this),__unres(),((uintptr_t)auStack_24),0,3,1);
  __unres(auStack_24);
  return;
}

// ---- loginRoomServer @ 00848a0c
undefined4 GameNetManager::loginRoomServer(bool b1, RoomClientHandler* p2, int n3)
{
  int32_t iVar1 = 0;
  uint32_t uVar2 = 0;
  __unres(__unres() + 0x848a1e,__unres(),2,n3,n3);
  __unres(__unres() + 0x848a2a,b1,n3);
  if (n3 == 0) {
  if ((uintptr_t)__nf<uint32_t>(this, 0x70) != 0) {
  __unres();
  __nf<uint32_t>(this, 0x70) = 0;
  }
  iVar1 = __unres(0x6d8);
  __unres();
  __nf<int32_t>(this, 0x70) = iVar1;
  // 未还原: *(undefined4 *)(iVar1 + 8) = param_3;
  __unres(__nf<uint32_t>(this, 0x70),((uintptr_t)((uintptr_t)this) + 0x58));
  uVar2 = __nf<uint32_t>(this, 0x70);
  }
  else {
  iVar1 = __unres(((uintptr_t)this),n3);
  if (iVar1 != 0) {
  return 0;
  }
  if ((uintptr_t)__nf<uint32_t>(this, 0x74) != 0) {
  __unres();
  __nf<uint32_t>(this, 0x74) = 0;
  }
  iVar1 = __unres(0x6d8);
  __unres();
  __nf<int32_t>(this, 0x74) = iVar1;
  // 未还原: *(undefined4 *)(iVar1 + 8) = param_3;
  __unres(__nf<uint32_t>(this, 0x74),((uintptr_t)((uintptr_t)this) + 0x58));
  uVar2 = __nf<uint32_t>(this, 0x74);
  }
  if (b1 == 0) {
  uVar2 = __unres();
  }
  else {
  uVar2 = __unres(uVar2);
  }
  return uVar2;
}

// ---- logoutRoomServer @ 00848ac8
undefined4 GameNetManager::logoutRoomServer()
{
  // 0x00848ac8: 0x70 / 0x74 两个房间服务对象各自经 vt[1] 释放并清槽, 顺序与镜像一致.
  if (this->f0070_ptr != 0) {
    delete (PolyDeleter *)(uintptr_t)this->f0070_ptr;
    this->f0070_ptr = 0;
  }
  if (this->f0074_ptr != 0) {
    delete (PolyDeleter *)(uintptr_t)this->f0074_ptr;
    this->f0074_ptr = 0;
  }
  return 1;
}

// ---- onGameEvent @ 008485a4
void GameNetManager::onGameEvent(GameEvent* p1)
{
  // 0x008485a4: 两个 RoomClient 槽 (0x70/0x74) 依次转发同一事件.
  if (this->f0070_ptr != 0) {
    ((RoomClient *)(uintptr_t)this->f0070_ptr)->onGameEvent(p1);
  }
  if (this->f0074_ptr != 0) {
    ((RoomClient *)(uintptr_t)this->f0074_ptr)->onGameEvent(p1);
  }
  return;
}

// ---- recvFromPartner @ 008498e0
undefined4 GameNetManager::recvFromPartner(int n1, char const* p2, unsigned int n3)
{
  if (n3 == 0 || p2 == 0) { return 0; }
  if (__nf<uint16_t>(p2, 0x2) <= n3) {
    if ((__nf<int32_t>(this, 0x90) & (int32_t)0x80000000) != 0) {
      this->addPendingPkgOnHost(n1, (tagPackData const *)p2, true, (int)n3);
    } else if ((__nf<int32_t>(this, 0x90) & (int32_t)0x40000000) != 0) {
      this->addPendingPkgOnClient(n1, (tagPackData const *)p2, true, (int)n3);
    }
    return 1;
  }
  return 0;
}

// ---- resetHandlerFPs @ 00846d44
void GameNetManager::resetHandlerFPs()
{
  int32_t iVar1 = 0;
  __unres(((uintptr_t)this) + __unres(),0,0x14000);
  __unres(((uintptr_t)((uintptr_t)this) + 0xe8),0,0x14000);
  __nf<uint32_t>(this, 0x148) = 0x110;
  __nf<uint32_t>(this, 0x14c) = 1;
  __nf<uint32_t>(this, 0x418) = 0x1c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847154) = 1;
  __nf<uint32_t>(this, 0x428) = 0x20;
  // 未还原: *(undefined4 *)(param_1 + iRam00847158) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084715c) = 0x28;
  // 未还原: *(undefined4 *)(param_1 + iRam00847160) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847164) = 0x2c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847168) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084716c) = 0x30;
  // 未还原: *(undefined4 *)(param_1 + iRam00847170) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847174) = 0x34;
  // 未还原: *(undefined4 *)(param_1 + iRam00847178) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084717c) = 0x3c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847180) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847184) = 0x48;
  // 未还原: *(undefined4 *)(param_1 + iRam00847188) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084718c) = 0x4c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847190) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847194) = 0x24;
  // 未还原: *(undefined4 *)(param_1 + iRam00847198) = 1;
  __nf<uint32_t>(this, 0x7e00) = 0x40;
  // 未还原: *(undefined4 *)(param_1 + iRam0084719c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471a0) = 0x44;
  // 未还原: *(undefined4 *)(param_1 + iRam008471a4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471a8) = 0x5c;
  // 未还原: *(undefined4 *)(param_1 + iRam008471ac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471b0) = 0x60;
  // 未还原: *(undefined4 *)(param_1 + iRam008471b4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471b8) = 100;
  // 未还原: *(undefined4 *)(param_1 + iRam008471bc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471c0) = 0x68;
  // 未还原: *(undefined4 *)(param_1 + iRam008471c4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471c8) = 0x6c;
  // 未还原: *(undefined4 *)(param_1 + iRam008471cc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471d0) = 0x70;
  // 未还原: *(undefined4 *)(param_1 + iRam008471d4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471d8) = 0x74;
  // 未还原: *(undefined4 *)(param_1 + iRam008471dc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471e0) = 0x78;
  // 未还原: *(undefined4 *)(param_1 + iRam008471e4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471e8) = 0x7c;
  // 未还原: *(undefined4 *)(param_1 + iRam008471ec) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471f0) = 0x80;
  // 未还原: *(undefined4 *)(param_1 + iRam008471f4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008471f8) = 0x84;
  // 未还原: *(undefined4 *)(param_1 + iRam008471fc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847200) = 0x88;
  // 未还原: *(undefined4 *)(param_1 + iRam00847204) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847208) = 0x8c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084720c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847210) = 0x50;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847214) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084721c) = 0x54;
  // 未还原: *(undefined4 *)(param_1 + iRam00847220) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x58;
  // 未还原: *(undefined4 *)(param_1 + iRam00847224) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847228) = 0x90;
  // 未还原: *(undefined4 *)(param_1 + iRam0084722c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847230) = 0x94;
  // 未还原: *(undefined4 *)(param_1 + iRam00847234) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847238) = 0x98;
  // 未还原: *(undefined4 *)(param_1 + iRam0084723c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847240) = 0x9c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847244) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847248) = 0xa0;
  // 未还原: *(undefined4 *)(param_1 + iRam0084724c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847250) = 0xa4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847254) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847258) = 0xa8;
  // 未还原: *(undefined4 *)(param_1 + iRam0084725c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847260) = 0xac;
  // 未还原: *(undefined4 *)(param_1 + iRam00847264) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847268) = 0xb0;
  // 未还原: *(undefined4 *)(param_1 + iRam0084726c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847270) = 0xb4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847274) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847278) = 0xb8;
  // 未还原: *(undefined4 *)(param_1 + iRam0084727c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847280) = 0xbc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847284) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847288) = 0xc0;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam0084728c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0xc4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847294) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847298) = 200;
  // 未还原: *(undefined4 *)(param_1 + iRam0084729c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472a0) = 0xcc;
  // 未还原: *(undefined4 *)(param_1 + iRam008472a4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472a8) = 0xd0;
  // 未还原: *(undefined4 *)(param_1 + iRam008472ac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472b0) = 0xd4;
  // 未还原: *(undefined4 *)(param_1 + iRam008472b4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472b8) = 0xd8;
  // 未还原: *(undefined4 *)(param_1 + iRam008472bc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472c0) = 0xe4;
  // 未还原: *(undefined4 *)(param_1 + iRam008472c4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472c8) = 0xe8;
  // 未还原: *(undefined4 *)(param_1 + iRam008472cc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472d0) = 0xec;
  // 未还原: *(undefined4 *)(param_1 + iRam008472d4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472d8) = 0xf0;
  // 未还原: *(undefined4 *)(param_1 + iRam008472dc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472e0) = 0xf4;
  // 未还原: *(undefined4 *)(param_1 + iRam008472e4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472e8) = 0xf8;
  // 未还原: *(undefined4 *)(param_1 + iRam008472ec) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472f0) = 0xfc;
  // 未还原: *(undefined4 *)(param_1 + iRam008472f4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008472f8) = 0x100;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam008472fc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0xdc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847304) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847308) = 0xe0;
  // 未还原: *(undefined4 *)(param_1 + iRam0084730c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847310) = 0x104;
  // 未还原: *(undefined4 *)(param_1 + iRam00847314) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847318) = 0x108;
  // 未还原: *(undefined4 *)(param_1 + iRam0084731c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847320) = 0x114;
  // 未还原: *(undefined4 *)(param_1 + iRam00847324) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847328) = 0x118;
  // 未还原: *(undefined4 *)(param_1 + iRam0084732c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847330) = 0x120;
  // 未还原: *(undefined4 *)(param_1 + iRam00847334) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847338) = 0x124;
  // 未还原: *(undefined4 *)(param_1 + iRam0084733c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847340) = 0x128;
  // 未还原: *(undefined4 *)(param_1 + iRam00847344) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847348) = 300;
  // 未还原: *(undefined4 *)(param_1 + iRam0084734c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847350) = 0x130;
  // 未还原: *(undefined4 *)(param_1 + iRam00847354) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847358) = 0x134;
  // 未还原: *(undefined4 *)(param_1 + iRam0084735c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847360) = 0x138;
  // 未还原: *(undefined4 *)(param_1 + iRam00847364) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847368) = 0x13c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084736c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847370) = 0x140;
  // 未还原: *(undefined4 *)(param_1 + iRam00847374) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847378) = 0x144;
  // 未还原: *(undefined4 *)(param_1 + iRam0084737c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847380) = 0x148;
  // 未还原: *(undefined4 *)(param_1 + iRam00847384) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847388) = 0x14c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084738c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847390) = 0x150;
  // 未还原: *(undefined4 *)(param_1 + iRam00847394) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847398) = 0x154;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam0084739c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x11c;
  // 未还原: *(undefined4 *)(param_1 + iRam008473a4) = 1;
  __nf<uint32_t>(this, 0x9e00) = 0x158;
  // 未还原: *(undefined4 *)(param_1 + iRam008473a8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473ac) = 0x15c;
  // 未还原: *(undefined4 *)(param_1 + iRam008473b0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473b4) = 0x160;
  // 未还原: *(undefined4 *)(param_1 + iRam008473b8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473bc) = 0x164;
  // 未还原: *(undefined4 *)(param_1 + iRam008473c0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473c4) = 0x168;
  // 未还原: *(undefined4 *)(param_1 + iRam008473c8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473cc) = 0x16c;
  // 未还原: *(undefined4 *)(param_1 + iRam008473d0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473d4) = 0x170;
  // 未还原: *(undefined4 *)(param_1 + iRam008473d8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473dc) = 0x174;
  // 未还原: *(undefined4 *)(param_1 + iRam008473e0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473e4) = 0x178;
  // 未还原: *(undefined4 *)(param_1 + iRam008473e8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473ec) = 0x17c;
  // 未还原: *(undefined4 *)(param_1 + iRam008473f0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473f4) = 0x180;
  // 未还原: *(undefined4 *)(param_1 + iRam008473f8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008473fc) = 0x184;
  // 未还原: *(undefined4 *)(param_1 + iRam00847400) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847404) = 0x188;
  // 未还原: *(undefined4 *)(param_1 + iRam00847408) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847804) = 0x18c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847808) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084780c) = 400;
  // 未还原: *(undefined4 *)(param_1 + iRam00847810) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847814) = 0x194;
  // 未还原: *(undefined4 *)(param_1 + iRam00847818) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084781c) = 0x198;
  // 未还原: *(undefined4 *)(param_1 + iRam00847820) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847824) = 0x19c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847828) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084782c) = 0x1e0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847830) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847834) = 0x1a0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847838) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084783c) = 0x1a4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847840) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847844) = 0x1a8;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847848) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x1f8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847850) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847854) = 0x1fc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847858) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084785c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847860) = 0x204;
  // 未还原: *(undefined4 *)(param_1 + iRam00847864) = 0x208;
  // 未还原: *(undefined4 *)(param_1 + iRam00847868) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084786c) = 0x214;
  // 未还原: *(undefined4 *)(param_1 + iRam00847870) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847874) = 0x21c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847878) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084787c) = 600;
  // 未还原: *(undefined4 *)(param_1 + iRam00847880) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847884) = 0x218;
  // 未还原: *(undefined4 *)(param_1 + iRam00847888) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084788c) = 0x170;
  // 未还原: *(undefined4 *)(param_1 + iRam00847890) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847894) = 0x220;
  // 未还原: *(undefined4 *)(param_1 + iRam00847898) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084789c) = 0x17c;
  // 未还原: *(undefined4 *)(param_1 + iRam008478a0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478a4) = 0x224;
  // 未还原: *(undefined4 *)(param_1 + iRam008478a8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478ac) = 0x238;
  // 未还原: *(undefined4 *)(param_1 + iRam008478b0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478b4) = 0x268;
  // 未还原: *(undefined4 *)(param_1 + iRam008478b8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478bc) = 0x27c;
  // 未还原: *(undefined4 *)(param_1 + iRam008478c0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478c4) = 0x1d8;
  // 未还原: *(undefined4 *)(param_1 + iRam008478c8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478cc) = 0x278;
  // 未还原: *(undefined4 *)(param_1 + iRam008478d0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478d4) = 0xc4;
  // 未还原: *(undefined4 *)(param_1 + iRam008478d8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478dc) = 0x14;
  // 未还原: *(undefined4 *)(param_1 + iRam008478e0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478e4) = 0x18;
  // 未还原: *(undefined4 *)(param_1 + iRam008478e8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478ec) = 0x1c;
  // 未还原: *(undefined4 *)(param_1 + iRam008478f0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478f4) = 0x20;
  // 未还原: *(undefined4 *)(param_1 + iRam008478f8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008478fc) = 0x24;
  // 未还原: *(undefined4 *)(param_1 + iRam00847900) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847904) = 0x28;
  // 未还原: *(undefined4 *)(param_1 + iRam00847908) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084790c) = 0x2c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847910) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847914) = 0x30;
  // 未还原: *(undefined4 *)(param_1 + iRam00847918) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084791c) = 0x34;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847920) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x38;
  // 未还原: *(undefined4 *)(param_1 + iRam00847928) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084792c) = 0x3c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847930) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847934) = 0x40;
  // 未还原: *(undefined4 *)(param_1 + iRam00847938) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084793c) = 0x44;
  // 未还原: *(undefined4 *)(param_1 + iRam00847940) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847944) = 0x1ec;
  // 未还原: *(undefined4 *)(param_1 + iRam00847948) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084794c) = 0x48;
  // 未还原: *(undefined4 *)(param_1 + iRam00847950) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847954) = 0x4c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847958) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084795c) = 0x50;
  // 未还原: *(undefined4 *)(param_1 + iRam00847960) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847964) = 0x54;
  // 未还原: *(undefined4 *)(param_1 + iRam00847968) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084796c) = 0x58;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847970) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847978) = 0x5c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084797c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847980) = 0x60;
  // 未还原: *(undefined4 *)(param_1 + iRam00847984) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847988) = 100;
  // 未还原: *(undefined4 *)(param_1 + iRam0084798c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847990) = 0x68;
  // 未还原: *(undefined4 *)(param_1 + iRam00847994) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847998) = 0x6c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084799c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479a0) = 0x70;
  // 未还原: *(undefined4 *)(param_1 + iRam008479a4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479a8) = 0x74;
  // 未还原: *(undefined4 *)(param_1 + iRam008479ac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479b0) = 0x7c;
  // 未还原: *(undefined4 *)(param_1 + iRam008479b4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479b8) = 0x80;
  // 未还原: *(undefined4 *)(param_1 + iRam008479bc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479c0) = 0x84;
  // 未还原: *(undefined4 *)(param_1 + iRam008479c4) = 1;
  __nf<uint32_t>(this, 0x1a000) = 0x88;
  // 未还原: *(undefined4 *)(param_1 + iRam008479c8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479cc) = 0x8c;
  // 未还原: *(undefined4 *)(param_1 + iRam008479d0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479d4) = 0x90;
  // 未还原: *(undefined4 *)(param_1 + iRam008479d8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479dc) = 0x94;
  // 未还原: *(undefined4 *)(param_1 + iRam008479e0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479e4) = 0x9c;
  // 未还原: *(undefined4 *)(param_1 + iRam008479e8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479ec) = 0xa0;
  // 未还原: *(undefined4 *)(param_1 + iRam008479f0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479f4) = 0xa4;
  // 未还原: *(undefined4 *)(param_1 + iRam008479f8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008479fc) = 0x98;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a00) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a04) = 0xa8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a08) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a0c) = 0xac;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a10) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a14) = 0xb0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a18) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a1c) = 0xb4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a20) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a24) = 0xb8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a28) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a2c) = 0xbc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a30) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a34) = 0xc0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a38) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a3c) = 200;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a40) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a44) = 0xcc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a48) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a4c) = 0xd4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a50) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a54) = 0xd0;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a58) = 0xd8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a5c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a60) = 0xdc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a64) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a68) = 0xe4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a6c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a70) = 0xe8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a74) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a78) = 0xec;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a7c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a80) = 0xf0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a84) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a88) = 0xf4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a8c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a90) = 0xf8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a94) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a98) = 0xfc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847a9c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847aa0) = 0x100;
  // 未还原: *(undefined4 *)(param_1 + iRam00847aa4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847aa8) = 0xe0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847aac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ab0) = 0x104;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ab4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ab8) = 0x108;
  // 未还原: *(undefined4 *)(param_1 + iRam00847abc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ac0) = 0x10c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ac4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ac8) = 0x110;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ec8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ecc) = 0x114;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ed0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ed4) = 0x118;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ed8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847edc) = 0x11c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ee0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ee4) = 0x120;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847ee8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x1dc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ef0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ef4) = 0x1f0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ef8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847efc) = 500;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f00) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f04) = 0x1f8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f08) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f0c) = 0x1ac;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f10) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f14) = 0x124;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f18) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f1c) = 0x1b4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f20) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f24) = 0x128;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f28) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f2c) = 0x1b0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f30) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f34) = 0x1b8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f38) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f3c) = 0x130;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f40) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f44) = 0x1bc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f48) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f4c) = 0x1c0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f50) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f54) = 300;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f58) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f5c) = 0x134;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f60) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f64) = 0x138;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f68) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f6c) = 0x1c4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f70) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f74) = 0x1c8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f78) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f7c) = 0x140;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f80) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f84) = 0x38;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f88) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f8c) = 0x1cc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f90) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f94) = 0x13c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f98) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847f9c) = 0x1d0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fa0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fa4) = 0x1d4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fa8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fac) = 0x144;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fb0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fb4) = 0x1d8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fb8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fbc) = 0x148;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fc0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fc4) = 0x14c;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fc8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fcc) = 0x1dc;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fd0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fd4) = 0x1e0;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fd8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fdc) = 0x1e4;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fe0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fe4) = 0x150;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fe8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847fec) = 0x154;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam00847ff0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 0x1e8;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ff8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00847ffc) = 0x1ec;
  // 未还原: *(undefined4 *)(param_1 + iRam00848000) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848004) = 0x158;
  // 未还原: *(undefined4 *)(param_1 + iRam00848008) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084800c) = 0x1f0;
  // 未还原: *(undefined4 *)(param_1 + iRam00848010) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848014) = 500;
  // 未还原: *(undefined4 *)(param_1 + iRam00848018) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084801c) = 0x15c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848020) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848024) = 0x160;
  // 未还原: *(undefined4 *)(param_1 + iRam00848028) = 1;
  __nf<uint32_t>(this, 0x1e000) = 0x164;
  // 未还原: *(undefined4 *)(param_1 + iRam0084802c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848030) = 0x168;
  // 未还原: *(undefined4 *)(param_1 + iRam00848034) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848038) = 0x16c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084803c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848040) = 0x20c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848044) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848048) = 0x210;
  // 未还原: *(undefined4 *)(param_1 + iRam0084804c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848050) = 0x228;
  // 未还原: *(undefined4 *)(param_1 + iRam00848054) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848058) = 0x22c;
  // 未还原: *(undefined4 *)(param_1 + iRam0084805c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848060) = 0x174;
  // 未还原: *(undefined4 *)(param_1 + iRam00848064) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848068) = 0x178;
  // 未还原: *(undefined4 *)(param_1 + iRam0084806c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848070) = 0x230;
  // 未还原: *(undefined4 *)(param_1 + iRam00848074) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848078) = 0x234;
  // 未还原: *(undefined4 *)(param_1 + iRam0084807c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848080) = 0x180;
  // 未还原: *(undefined4 *)(param_1 + iRam00848084) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848088) = 0x184;
  // 未还原: *(undefined4 *)(param_1 + iRam0084808c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848090) = 0x188;
  // 未还原: *(undefined4 *)(param_1 + iRam00848094) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848098) = 0x248;
  // 未还原: *(undefined4 *)(param_1 + iRam0084809c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480a0) = 0x24c;
  // 未还原: *(undefined4 *)(param_1 + iRam008480a4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480a8) = 0x18c;
  // 未还原: *(undefined4 *)(param_1 + iRam008480ac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480b0) = 0x250;
  // 未还原: *(undefined4 *)(param_1 + iRam008480b4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480b8) = 400;
  // 未还原: *(undefined4 *)(param_1 + iRam008480bc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480c0) = 0x194;
  // 未还原: *(undefined4 *)(param_1 + iRam008480c4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480c8) = 0x23c;
  // 未还原: *(undefined4 *)(param_1 + iRam008480cc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480d0) = 0x198;
  // 未还原: *(undefined4 *)(param_1 + iRam008480d4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480d8) = 0x240;
  // 未还原: *(undefined4 *)(param_1 + iRam008480dc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480e0) = 0x244;
  // 未还原: *(undefined4 *)(param_1 + iRam008480e4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480e8) = 0x19c;
  // 未还原: *(undefined4 *)(param_1 + iRam008480ec) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480f0) = 0x1a0;
  // 未还原: *(undefined4 *)(param_1 + iRam008480f4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008480f8) = 0x1a4;
  // 未还原: *(undefined4 *)(param_1 + iRam008480fc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848100) = 0x254;
  // 未还原: *(undefined4 *)(param_1 + iRam00848104) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084838c) = 0x1a8;
  // 未还原: *(undefined4 *)(param_1 + iRam00848390) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848394) = 0x1ac;
  // 未还原: *(undefined4 *)(param_1 + iRam00848398) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084839c) = 0x1b0;
  // 未还原: *(undefined4 *)(param_1 + iRam008483a0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483a4) = 0x1b4;
  // 未还原: *(undefined4 *)(param_1 + iRam008483a8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483ac) = 0x1b8;
  // 未还原: *(undefined4 *)(param_1 + iRam008483b0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483b4) = 0x1bc;
  // 未还原: *(undefined4 *)(param_1 + iRam008483b8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483bc) = 0x1c0;
  // 未还原: *(undefined4 *)(param_1 + iRam008483c0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483c4) = 0x25c;
  // 未还原: *(undefined4 *)(param_1 + iRam008483c8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483cc) = 0x1c4;
  // 未还原: *(undefined4 *)(param_1 + iRam008483d0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483d4) = 0x260;
  // 未还原: *(undefined4 *)(param_1 + iRam008483d8) = 1;
  __nf<uint32_t>(this, 0xbe00) = 0x264;
  iVar1 = __unres();
  // 未还原: *(undefined4 *)(param_1 + iRam008483dc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483e4) = 0x1c8;
  // 未还原: *(undefined4 *)(param_1 + iRam008483e8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483ec) = 0x1cc;
  // 未还原: *(undefined4 *)(param_1 + iRam008483f0) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483f4) = 0x1d0;
  // 未还原: *(undefined4 *)(param_1 + iRam008483f8) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008483fc) = 0x26c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848400) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848404) = 0x270;
  // 未还原: *(undefined4 *)(param_1 + iRam00848408) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam0084840c) = 0x1d4;
  // 未还原: *(undefined4 *)(param_1 + iVar1) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848410) = 0x274;
  // 未还原: *(undefined4 *)(param_1 + iRam00848414) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848418) = 0x280;
  // 未还原: *(undefined4 *)(param_1 + iRam0084841c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848420) = 0x284;
  // 未还原: *(undefined4 *)(param_1 + iRam00848424) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848428) = 0x288;
  // 未还原: *(undefined4 *)(param_1 + iRam0084842c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848430) = 0x28c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848434) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848438) = 0x290;
  // 未还原: *(undefined4 *)(param_1 + iRam0084843c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848440) = 0x294;
  // 未还原: *(undefined4 *)(param_1 + iRam00848444) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848448) = 0x298;
  // 未还原: *(undefined4 *)(param_1 + iRam0084844c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848450) = 0x29c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848454) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848458) = 0x2a0;
  // 未还原: *(undefined4 *)(param_1 + iRam0084845c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848460) = 0x2b8;
  // 未还原: *(undefined4 *)(param_1 + iRam00848464) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848468) = 700;
  // 未还原: *(undefined4 *)(param_1 + iRam0084846c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848470) = 0x2c0;
  // 未还原: *(undefined4 *)(param_1 + iRam00848474) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848478) = 0x1e4;
  // 未还原: *(undefined4 *)(param_1 + iRam0084847c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848480) = 0x2c4;
  // 未还原: *(undefined4 *)(param_1 + iRam00848484) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848488) = 0x1e8;
  // 未还原: *(undefined4 *)(param_1 + iRam0084848c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848490) = 0x2c8;
  // 未还原: *(undefined4 *)(param_1 + iRam00848494) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848498) = 0x1fc;
  // 未还原: *(undefined4 *)(param_1 + iRam0084849c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484a0) = 0x2cc;
  // 未还原: *(undefined4 *)(param_1 + iRam008484a4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484a8) = 0x2a4;
  // 未还原: *(undefined4 *)(param_1 + iRam008484ac) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484b0) = 0x2ac;
  // 未还原: *(undefined4 *)(param_1 + iRam008484b4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484b8) = 0x2a8;
  // 未还原: *(undefined4 *)(param_1 + iRam008484bc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484c0) = 0x2b0;
  // 未还原: *(undefined4 *)(param_1 + iRam008484c4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484c8) = 0x2b4;
  // 未还原: *(undefined4 *)(param_1 + iRam008484cc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484d0) = 0x200;
  // 未还原: *(undefined4 *)(param_1 + iRam008484d4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484d8) = 0x2d0;
  // 未还原: *(undefined4 *)(param_1 + iRam008484dc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484e0) = 0x2d4;
  // 未还原: *(undefined4 *)(param_1 + iRam008484e4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484e8) = 0x204;
  // 未还原: *(undefined4 *)(param_1 + iRam008484ec) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484f0) = 0x2d8;
  // 未还原: *(undefined4 *)(param_1 + iRam008484f4) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam008484f8) = 0x208;
  // 未还原: *(undefined4 *)(param_1 + iRam008484fc) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848500) = 0x2dc;
  // 未还原: *(undefined4 *)(param_1 + iRam00848504) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848508) = 0x2e0;
  // 未还原: *(undefined4 *)(param_1 + iRam0084850c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848510) = 0x2e4;
  // 未还原: *(undefined4 *)(param_1 + iRam00848514) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848518) = 0x2e8;
  // 未还原: *(undefined4 *)(param_1 + iRam0084851c) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848520) = 0x20c;
  // 未还原: *(undefined4 *)(param_1 + iRam00848524) = 1;
  // 未还原: *(undefined4 *)(param_1 + iRam00848528) = 0x2ec;
  // 未还原: *(undefined4 *)(param_1 + iRam0084852c) = 1;
  return;
}

// ---- sendBroadCast @ 008497e8
uint GameNetManager::sendBroadCast(game::common::ePBMsgCode n1, google::protobuf::Message const& p2, int n3, bool b4, PacketReliability n5)
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int16_t sVar6 = 0;
  uint32_t uVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t uVar9 = 0;
  uint32_t uVar10 = 0;
  uint32_t uVar11 = 0;
  uint32_t auStack_220[32];
  iVar5 = __unres();
  iVar2 = __unres() + 0x200;
  iVar3 = __unres() + 0x200;
  iVar4 = __unres() + 0x200;
  uVar11 = (uint)((uint32_t)__unres());
  if (-1 < __nf<int32_t>(this, 0x90) << 0x1f) {
  __unres();
  iVar8 = __unres();
  if (iVar8 == 0) {
  return 0;
  }
  }
  sVar6 = __unres();
  puVar1 = (uintptr_t)((int)((uintptr_t)auStack_220) + iVar5 + 0x210);
  // 未还原: *puVar1 = param_2;
  // 未还原: *(short *)((int)auStack_220 + iVar5 + 0x212) = sVar6 + 6;
  iVar8 = (int)((uintptr_t)auStack_220) + iVar5 + 0x216;
  // 未还原: *(short *)((int)auStack_220 + iVar5 + 0x214) = sVar6;
  __unres(iVar8,0,0x10000);
  __unres(p2,iVar8,sVar6);
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar2) = 1;
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x204) = *(undefined4 *)((int)auStack_220 + iRam008498d4 + iVar5 + 0x200);
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x208) = 1;
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x20c) = 0;
  uVar7 = __unres(((uintptr_t)this),0,puVar1,n3);
  if (__nf<int8_t>(this, 0x94) == '\0') {
  uVar9 = __nf<uint32_t>(this, 0x88);
  // 未还原: *(uint *)((int)auStack_220 + iVar4) = uVar11;
  uVar10 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x20c) = 0;
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x208) = 1;
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar5 + 0x204) = uVar10;
  uVar11 = __unres(((uintptr_t)this),uVar9,puVar1,n3);
  uVar7 = uVar7 & uVar11 & 0xff;
  }
  else if (uVar11 == 0) {
  // 未还原: *(undefined4 *)((int)auStack_220 + iVar3) = param_4;
  uVar11 = __unres(((uintptr_t)this),__unres(),puVar1,1);
  uVar7 = uVar7 & uVar11 & 0xff;
  }
  return uVar7;
}

// ---- sendToClient @ 00849634
void GameNetManager::sendToClient(int n1, game::common::ePBMsgCode n2, google::protobuf::Message const& p3, int n4, bool b5, PacketReliability n6, PacketPriority n7, int n8)
{
  uintptr_t puVar1 = 0;
  uint8_t bVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int16_t sVar5 = 0;
  uint32_t uVar6 = 0;
  int32_t iVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t puVar9 = 0;
  uint32_t auStack_224[32];
  iVar4 = __unres();
  iVar3 = __unres() + 0x200;
  puVar9 = (uintptr_t)((int)((uintptr_t)auStack_224) + __unres() + __unres() + 0x200);
  uVar8 = ((uint32_t)__unres());
  bVar2 = ((uint32_t)__unres());
  if (-1 < __nf<int32_t>(this, 0x90) << 0x1f) {
  uVar6 = __unres();
  iVar7 = __unres(uVar6,n1);
  if (iVar7 == 0) {
  return;
  }
  }
  sVar5 = __unres();
  puVar1 = (uintptr_t)((int)((uintptr_t)auStack_224) + iVar4 + 0x210);
  // 未还原: *puVar1 = param_3;
  // 未还原: *(short *)((int)auStack_224 + iVar4 + 0x212) = sVar5 + 6;
  iVar7 = (int)((uintptr_t)auStack_224) + iVar4 + 0x216;
  // 未还原: *(short *)((int)auStack_224 + iVar4 + 0x214) = sVar5;
  __unres(iVar7,0,0x10000);
  __unres(p3,iVar7,sVar5);
  // 未还原: *(uint *)((int)auStack_224 + iVar3) = (uint)bVar2;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x204) = *(undefined4 *)((int)auStack_224 + iRam008496e4 + iVar4 + 0x200);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x208) = *(undefined4 *)((int)auStack_224 + iRam008496e8 + iVar4 + 0x200);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x20c) = *(undefined4 *)((int)auStack_224 + iRam008496ec + iVar4 + 0x200);
  __unres(((uintptr_t)this),n1,puVar1,uVar8);
  return;
}

int GameNetManager::sendToClient(int n1, tagPackData const* p2, int n3, bool b4, PacketReliability n5, PacketPriority n6, int n7)
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
  return (int)0;
}

// ---- sendToClientMulti @ 008496f4
uint GameNetManager::sendToClientMulti(int* p1, int n2, game::common::ePBMsgCode n3, google::protobuf::Message const& p4, int n5, bool b6, PacketReliability n7, PacketPriority n8, int n9)
{
  uintptr_t puVar1 = 0;
  uint8_t bVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int16_t sVar5 = 0;
  uint32_t uVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  int32_t iVar9 = 0;
  uint32_t uVar10 = 0;
  uint32_t uVar11 = 0;
  uint32_t auStack_224[32];
  iVar4 = __unres();
  iVar3 = __unres() + 0x200;
  bVar2 = ((uint32_t)__unres());
  if (-1 < __nf<int32_t>(this, 0x90) << 0x1f) {
  __unres();
  iVar9 = __unres();
  if (iVar9 == 0) {
  return 0;
  }
  }
  if (p1 == 0) {
  return 0;
  }
  sVar5 = __unres();
  puVar1 = (uintptr_t)((int)((uintptr_t)auStack_224) + iVar4 + 0x210);
  // 未还原: *puVar1 = param_4;
  // 未还原: *(short *)((int)auStack_224 + iVar4 + 0x214) = sVar5;
  // 未还原: *(short *)((int)auStack_224 + iVar4 + 0x212) = sVar5 + 6;
  iVar9 = (int)((uintptr_t)auStack_224) + iVar4 + 0x216;
  __unres(iVar9,0,0x10000);
  __unres(((uint32_t)__unres()),iVar9,sVar5);
  if (n2 < 1) {
  uVar10 = 1;
  }
  else {
  iVar9 = 0;
  uVar10 = 1;
  uVar11 = ((uint32_t)__unres());
  do {
  // 未还原: *(uint *)((int)auStack_224 + iVar3) = (uint)bVar2;
  uVar7 = ((uint32_t)__unres());
// 编译降级: p1 = ((uintptr_t)p1 + 1);
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x204) = *(undefined4 *)((int)auStack_224 + iRam008497d8 + iVar4 + 0x200);
  iVar9 = iVar9 + 1;
  uVar8 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x20c) = uVar11;
  // 未还原: *(undefined4 *)((int)auStack_224 + iVar4 + 0x208) = uVar8;
  uVar6 = __unres(((uintptr_t)this),uVar7,puVar1, ((uint32_t)__unres()));
  uVar10 = uVar10 & uVar6;
  } while (iVar9 != n2);
  }
  return uVar10;
}

// ---- sendToHost @ 00849434
void GameNetManager::sendToHost(game::common::ePBMsgCode n1, google::protobuf::Message const& p2, int n3, PacketReliability n4, PacketPriority n5)
{
  uintptr_t puVar1 = 0;
  int32_t iVar2 = 0;
  int32_t iVar3 = 0;
  int32_t iVar4 = 0;
  int32_t iVar5 = 0;
  int16_t sVar6 = 0;
  int32_t iVar7 = 0;
  int32_t iVar8 = 0;
  uint32_t uVar9 = 0;
  uint32_t auStack_21c[32];
  iVar5 = __unres();
  iVar2 = __unres() + 0x200;
  iVar3 = __unres() + 0x200;
  iVar4 = __unres() + 0x200;
  sVar6 = __unres();
  puVar1 = (uintptr_t)((int)((uintptr_t)auStack_21c) + iVar5 + 0x210);
  // 未还原: *puVar1 = param_2;
  // 未还原: *(short *)((int)auStack_21c + iVar5 + 0x212) = sVar6 + 6;
  iVar7 = (int)((uintptr_t)auStack_21c) + iVar5 + 0x216;
  // 未还原: *(short *)((int)auStack_21c + iVar5 + 0x214) = sVar6;
  __unres(iVar7,0,0x10000);
  __unres(p2,iVar7,sVar6);
  iVar8 = __nf<int32_t>(this, 0x88);
  iVar7 = __nf<int32_t>(this, 0x8c);
  if ((iVar8 == iVar7) && (__nf<int32_t>(this, 0x90) << 0x1f < 0)) {
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar4) = param_4;
  __unres(((uintptr_t)this),iVar8,puVar1,1);
  }
  else if (__nf<int8_t>(this, 0x94) == '\0') {
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar2) = 0;
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x204) = *(undefined4 *)((int)auStack_21c + iRam008494fc + iVar5 + 0x200);
  uVar9 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x20c) = 0;
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x208) = uVar9;
  __unres(((uintptr_t)this),iVar7,puVar1,n3);
  }
  else {
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar3) = 0;
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x204) = *(undefined4 *)((int)auStack_21c + iRam008494fc + iVar5 + 0x200);
  uVar9 = ((uint32_t)__unres());
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x20c) = 0;
  // 未还原: *(undefined4 *)((int)auStack_21c + iVar5 + 0x208) = uVar9;
  __unres(((uintptr_t)this),__unres(),puVar1,n3);
  }
  return;
}

// ---- sendToPartner @ 00848edc
void GameNetManager::sendToPartner(int n1, tagPackData* p2, int n3, bool b4, PacketReliability n5, PacketPriority n6, int n7)
{
  UDPConnection *u = (UDPConnection *)(uintptr_t)__nf<uint32_t>(this, 0x80);
  if (u == 0) { return; }
  uint32_t len = __nf<uint16_t>(p2, 0x2);
  if (b4) {
    u->sendBroadcast((char *)p2, len, n5);
  } else {
    u->send(n1, (char *)p2, len, n5, n6, n7);
  }
  return;
}

// ---- setClientMsgHandler @ 008485c8
void GameNetManager::setClientMsgHandler(GameNetClientMsgHandler* p1)
{
  __nf<uint32_t>(this, 0x7c) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setHostMsgHandler @ 008485c4
void GameNetManager::setHostMsgHandler(GameNetHostMsgHandler* p1)
{
  __nf<uint32_t>(this, 0x78) = (uint32_t)(uintptr_t)p1;
  return;
}

// ---- setRentPassword @ 00848f48
void GameNetManager::setRentPassword(char const* p1)
{
  UDPConnection *u = (UDPConnection *)(uintptr_t)this->f0080_ptr;
  if (u != 0) {
    u->setRentPassword(p1);
  }
  return;
}

// ---- startClient @ 00848c54
undefined4 GameNetManager::startClient(int n1, int n2, char const* p3, int n4, int n5, int n6)
{
  // 0x00848c5a: getRoomClient(0); 0x00848c5e: initConnectionAsClient(n2).
  RoomClient *pRc = reinterpret_cast<RoomClient *>((uintptr_t)getRoomClient(0));
  int32_t iVar3 = (int32_t)initConnectionAsClient(n2);
  if (iVar3 == 0) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 858, "init connection failed.");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", (char const *)(uintptr_t)__unres(), auStack_a0);
  return 0;
  }
  iVar3 = __nf<int32_t>(this, 0x70);
  if ((__nf<int32_t>(this, 0x80) == 0) || (iVar3 == 0)) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 862, "connection or client does not init");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", (char const *)(uintptr_t)__unres(), auStack_a0);
  return 0;
  }
  // 0x00848cb4-0x00848cc0: 写 (0x8c = n2, 0x88 = n1, 0x90 = 2).
  __nf<uint32_t>(this, 0x8c) = (uint32_t)n2;
  __nf<uint32_t>(this, 0x88) = (uint32_t)n1;
  __nf<uint32_t>(this, 0x90) = 2;
  if (*(uint8_t *)((char *)(uintptr_t)iVar3 + 0xc) != 0) {
  pRc = (RoomClient *)(uintptr_t)iVar3;
  }
  // 0x00848cd2: isServerRoom(n2) 结果写 0x94.
  __nf<uint8_t>(this, 0x94) = (uint8_t)pRc->isServerRoom(n2);
  UDPConnection *pConn = reinterpret_cast<UDPConnection *>((uintptr_t)__nf<uint32_t>(this, 0x80));
  iVar3 = pConn->onInit(false, n1, n4, p3, *(uint8_t *)((char *)(uintptr_t)pRc + 0xc) != 0);
  if (iVar3 == 0) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 0x398, "mp connection init failed.");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", (char const *)(uintptr_t)__unres(), auStack_a0);
  return 0;
  }
  // 0x00848d24: joinRoom(this[0x88], this[0x8c], p3, n6).
  uint uRet = pRc->joinRoom(__nf<int32_t>(this, 0x88), __nf<int32_t>(this, 0x8c), p3, n6);
  (void)n5;
  // 0x00848d24 bl RoomClient::joinRoom 后 r0 未改写, 直达分裂尾段; dec 末句 return uVar4;
  return (undefined4)uRet;
}

// ---- startHost @ 00848af0
undefined4 GameNetManager::startHost(int n1, tagRoomInfo const& p2, int n3, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p4)
{
  // 0x00848b02: ldr r1,[r2, r3] 其中 r3 = 0xac << 3 = 0x560, 即 *(int*)(&p2 + 0x560).
  int32_t iVar2 = (int32_t)initConnection(__nf<int32_t>(&p2, 0x560));
  if (iVar2 == 0) {
  // 0x00848bb4-0x00848bd8: 组错误文案后进 Lua 日志.
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 858, "init connection failed.");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", (char const *)(uintptr_t)__unres(), auStack_a0);
  return 0;
  }
  if ((__nf<int32_t>(this, 0x80) == 0) || (__nf<int32_t>(this, 0x70) == 0)) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 862, "mp connect or client is null.");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", (char const *)(uintptr_t)__unres(), auStack_a0);
  return 0;
  }
  // 0x00848b20-0x00848b2c: 写 (0x88 = n1, 0x8c = n1, 0x90 = 3).
  __nf<uint32_t>(this, 0x88) = (uint32_t)n1;
  __nf<uint32_t>(this, 0x8c) = (uint32_t)n1;
  __nf<uint32_t>(this, 0x90) = 3;
  int8_t cVar1 = (int8_t)*(int8_t *)((char *)(uintptr_t)__nf<uint32_t>(this, 0x70) + 0xc);
  uint32_t uVar3 = (uint32_t)getRoomClient(__nf<int32_t>(&p2, 0x560));
  if (cVar1 != 0) {
  uVar3 = __nf<uint32_t>(this, 0x70);
  }
  __nf<uint8_t>(this, 0x94) = 0;
  UDPConnection *pConn = reinterpret_cast<UDPConnection *>((uintptr_t)__nf<uint32_t>(this, 0x80));
  // 0x00848b5e: onInit(true, n1, *(short*)(&p2 + 6), &p2 + 0x8c, cVar1).
  iVar2 = pConn->onInit(true, n1, (int)__nf<int16_t>(&p2, 0x6), (char const *)raw_at(&p2, 0x8c), cVar1 != 0);
  if (iVar2 != 0) {
  // 0x00848b78: std::string 拷贝构造 (MAP: 00a37990 = basic_string(basic_string const&, allocator const&)).
  _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char strRoomInfo(p4);
  // createRoom 的 r0 直达分裂尾段; dec 末句 return uVar4; 且 uVar4 即该调用的 r0
  // (RoomClient::createRoom 契约同时由 void 订正为 undefined4).
  return (undefined4)((RoomClient *)(uintptr_t)uVar3)->createRoom(n1, p2, n3, strRoomInfo);
  }
}

// ---- startRentClient @ 00848f58
undefined4 GameNetManager::startRentClient(int n1, int n2, char const* p3, int n4, int n5, int n6, char const* p7)
{
  undefined4 uRetRent = 0;
  // 0x00848f5e: getRoomClient(0); 0x00848f66: initConnectionAsClient(n2).
  RoomClient *pRc = reinterpret_cast<RoomClient *>((uintptr_t)getRoomClient(0));
  int32_t iVar2 = (int32_t)initConnectionAsClient(n2);
  if (iVar2 == 0) {
  return 0;
  }
  if (__nf<uint32_t>(this, 0x80) == 0) {
  return 0;
  }
  iVar2 = __nf<int32_t>(this, 0x70);
  if (iVar2 == 0) {
  return 0;
  }
  // 0x00848f88-0x00848f94: 写 (0x8c, 0x88, 0x90) 三槽.
  __nf<uint32_t>(this, 0x8c) = (uint32_t)n2;
  __nf<uint32_t>(this, 0x88) = (uint32_t)n1;
  __nf<uint32_t>(this, 0x90) = 2;
  // 0x00848f9a: ldrb r0,[iVar2 + 0xc] 为真时租用房间对象取 client 槽本身.
  uint8_t bClientSide = *(uint8_t *)((char *)(uintptr_t)iVar2 + 0xc);
  if (bClientSide != 0) {
  pRc = (RoomClient *)(uintptr_t)iVar2;
  }
  __nf<uint8_t>(this, 0x94) = 1;
  UDPConnection *pConn = reinterpret_cast<UDPConnection *>((uintptr_t)__nf<uint32_t>(this, 0x80));
  // 0x00848fae: onInit(false, n1, n4, p3, client 侧字节).
  iVar2 = pConn->onInit(false, n1, n4, p3, *(uint8_t *)((char *)(uintptr_t)pRc + 0xc) != 0);
  if (iVar2 != 0) {
  // 0x00848fc6: joinRentRoom(p7, p3); 反编译体把 r0 当返回值, .h 声明 void, 值不再使用.
  // 0x00848fc6 bl RoomClient::joinRentRoom 后 r0 未改写; dec 末句 return uVar3;
  uRetRent = (undefined4)pRc->joinRentRoom(p7, p3);
  }
  (void)n5;
  (void)n6;
  return uRetRent;
}

// ---- terminateMpGame @ 00849050
undefined4 GameNetManager::terminateMpGame()
{
  int32_t iVar1 = 0;
  int32_t iVar2 = 0;
  __nf<uint8_t>(this, 0x4) = 1;
  iVar1 = __nf<int32_t>(this, 0x10);
  while (iVar1 != 0) {
  gnustl_abi::rb_erase_trivial((uint32_t)(uintptr_t)((uintptr_t)this + 8), __nf<uint32_t>((void *)(uintptr_t)(uint32_t)iVar1, 0xc));
  iVar2 = __nf<int32_t>((void *)(uintptr_t)(uint32_t)iVar1, 8);
  ::operator delete((void *)(uintptr_t)(uint32_t)iVar1);
  iVar1 = iVar2;
  }
  __nf<int32_t>(this, 0x14) = ((uintptr_t)((uintptr_t)this) + 0xc);
  __nf<uint32_t>(this, 0x10) = 0;
  __nf<int32_t>(this, 0x18) = ((uintptr_t)((uintptr_t)this) + 0xc);
  __nf<uint32_t>(this, 0x1c) = 0;
  return 1;
}

// ---- tick @ 00849f10
void GameNetManager::tick()
{
  uint32_t uVar1 = 0;
  int32_t iVar2 = 0;
  uintptr_t puVar3 = 0;
  uintptr_t puVar4 = 0;
  uintptr_t piVar5 = 0;
  uintptr_t puVar6 = 0;
  uint32_t uVar7 = 0;
  uint32_t uVar8 = 0;
  uintptr_t puVar9 = 0;
  int32_t iVar10 = 0;
  uintptr_t pcVar11 = 0;
  int32_t iVar12 = 0;
  uint32_t uVar13 = 0;
  uintptr_t puVar14 = 0;
  uint32_t uVar15 = 0;
  uintptr_t puVar16 = 0;
  int32_t iStack_50 = 0;
  int32_t iStack_4c = 0;
  uintptr_t puStack_48 = 0;
  uintptr_t puStack_44 = 0;
  uintptr_t puStack_40 = 0;
  uintptr_t puStack_3c = 0;
  uintptr_t puStack_38 = 0;
  int32_t iStack_34 = 0;
  int32_t iStack_30 = 0;
  int32_t iStack_2c = 0;
  iVar12 = __unres() + 0x849f26;
  if ((__nf<int32_t>(this, 0x70) != 0) && (iVar2 = __unres(), iVar2 == 0)) {
if (0) {
  __unres(((uintptr_t)this));
  }
  else {
  __unres();
  }
  }
  if ((__nf<int32_t>(this, 0x74) != 0) && (iVar2 = __unres(), iVar2 == 0)) {
  __unres(((uintptr_t)this));
  }
  if (__nf<int32_t>(this, 0x80) != 0) {
  __unres();
  }
  __unres();
  iVar2 = __unres();
  uVar1 = __unres();
  if (iVar2 != 0) {
  iVar2 = 0;
  do {
  if (__nf<int32_t>(this, 0xd8) == __nf<int32_t>(this, 0xc8)) {
  return;
  }
  piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x7c);
  if (piVar5 == 0) {
  return;
  }
  puVar16 = ((uint32_t)__unres());
  uVar13 = (uint)((uint32_t)__unres());
  if (uVar13 == 10) {
  if (((uint32_t)__unres()) != ((uint32_t)__unres())) {
  __unres();
  }
  }
  else if (uVar13 - 1 <= uVar1) {
  iVar10 = ((uintptr_t)this) + uVar13 * 8;
  pcVar11 = ((uint32_t)__unres());
  iVar10 = ((uint32_t)__unres());
  if (pcVar11 == 0) {
  if (iVar10 << 0x1f < 0) goto LAB_0084a042;
  }
  else {
  if (iVar10 << 0x1f < 0) {
  LAB_0084a042:
  pcVar11 = ((uint32_t)__unres());
  }
  // 未还原: (*pcVar11)((int)piVar5 + (iVar10 >> 1),puVar16);
  }
  }
  __unres(puVar16);
  if (__nf<int32_t>(this, 0xc8) == __nf<int32_t>(this, 0xd0) + -8) {
  __unres(__nf<uint32_t>(this, 0xcc));
  iVar10 = __nf<int32_t>(this, 0xd4);
  __nf<int32_t>(this, 0xd4) = iVar10 + 4;
  iVar10 = ((uint32_t)__unres());
  __nf<int32_t>(this, 0xcc) = iVar10;
  __nf<int32_t>(this, 0xd0) = iVar10 + 0x200;
  __nf<int32_t>(this, 0xc8) = iVar10;
  }
  else {
  __nf<int32_t>(this, 0xc8) = __nf<int32_t>(this, 0xc8) + 8;
  }
  iVar10 = __unres();
  iVar2 = iVar2 + 1;
  // 未还原: *(int *)(iVar10 + 0x2a8) = *(int *)(iVar10 + 0x2a8) + 1;
  iVar10 = __unres();
  if (__unres() < ((uint32_t)__unres())) {
  if (iVar2 == 600) {
  return;
  }
  }
  else if (0x1d < iVar2) {
  return;
  }
  } while ( true );
  }
  if (__nf<int32_t>(this, 0xd8) != __nf<int32_t>(this, 0xc8)) {
  iStack_50 = iVar2;
  iStack_4c = iVar2;
  puStack_48 = (uintptr_t)iVar2;
  puStack_44 = (uintptr_t)iVar2;
  puStack_40 = (uintptr_t)iVar2;
  puStack_3c = (uintptr_t)iVar2;
  puStack_38 = (uintptr_t)iVar2;
  iStack_34 = iVar2;
  iStack_30 = iVar2;
  iStack_2c = iVar2;
  __unres(&iStack_50,0);
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0xc8);
  puVar6 = (uintptr_t)__nf<uint32_t>(this, 0xcc);
  puVar14 = (uintptr_t)__nf<uint32_t>(this, 0xd0);
  puVar9 = (uintptr_t)__nf<uint32_t>(this, 0xd4);
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xc8) = (uint32_t)(uintptr_t)puStack_48;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xcc) = (uint32_t)(uintptr_t)puStack_44;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xd0) = (uint32_t)(uintptr_t)puStack_40;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xd4) = (uint32_t)(uintptr_t)puStack_3c;
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0xd8);
  uVar7 = __nf<uint32_t>(this, 0xdc);
  uVar15 = __nf<uint32_t>(this, 0xe0);
  iVar10 = __nf<int32_t>(this, 0xe4);
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xd8) = (uint32_t)(uintptr_t)puStack_38;
  __nf<int32_t>(this, 0xdc) = iStack_34;
  __nf<int32_t>(this, 0xe0) = iStack_30;
  __nf<int32_t>(this, 0xe4) = iStack_2c;
  iVar2 = __nf<int32_t>(this, 0xc0);
  __nf<int32_t>(this, 0xc0) = iStack_50;
  uVar8 = __nf<uint32_t>(this, 0xc4);
  __nf<int32_t>(this, 0xc4) = iStack_4c;
  uVar1 = __unres();
  iStack_50 = iVar2;
  iStack_4c = uVar8;
  puStack_48 = puVar3;
  puStack_44 = puVar6;
  puStack_40 = puVar14;
  puStack_3c = puVar9;
  puStack_38 = puVar4;
  iStack_34 = uVar7;
  iStack_30 = uVar15;
  iStack_2c = iVar10;
  while (((puStack_38 != puStack_48 && (piVar5 = (uintptr_t)__nf<uint32_t>(this, 0x7c), piVar5 != 0)) && ((__nf<uint32_t>(this, 0x90) & 2) != 0))) {
  puVar16 = (uintptr_t)((uint32_t)__unres());
  uVar13 = (uint)((uint32_t)__unres());
  if (uVar13 == 10) {
  if (((uint32_t)__unres()) == ((uint32_t)__unres())) goto LAB_0084a288;
  __unres();
  __unres(puVar16);
  if (puStack_48 == puStack_40 + -2) goto LAB_0084a30c;
  LAB_0084a298:
  puStack_48 = puStack_48 + 2;
  }
  else {
  if (uVar13 - 1 <= uVar1) {
  iVar2 = ((uintptr_t)this) + uVar13 * 8;
  pcVar11 = ((uint32_t)__unres());
  iVar2 = ((uint32_t)__unres());
  if (pcVar11 == 0) {
  if (iVar2 << 0x1f < 0) goto LAB_0084a32c;
  }
  else {
  if (iVar2 << 0x1f < 0) {
  LAB_0084a32c:
  pcVar11 = ((uint32_t)__unres());
  }
  // 未还原: (*pcVar11)((int)piVar5 + (iVar2 >> 1),puVar16);
  }
  }
  LAB_0084a288:
  __unres(puVar16);
  if (puStack_48 != puStack_40 + -2) goto LAB_0084a298;
  LAB_0084a30c:
  __unres(puStack_44);
  puStack_48 = (uintptr_t)((uint32_t)__unres());
  puStack_40 = puStack_48 + 0x80;
  puStack_44 = puStack_48;
  puStack_3c = puStack_3c + 1;
  }
  }
  if (iStack_50 != 0) {
  puVar4 = (uintptr_t)(iStack_2c + 4);
  for (puVar3 = puStack_3c; puVar3 < puVar4; puVar3 = puVar3 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  }
  if (__nf<int32_t>(this, 0xb0) != __nf<int32_t>(this, 0xa0)) {
  iStack_50 = 0;
  iStack_4c = 0;
  puStack_48 = 0;
  puStack_44 = 0;
  puStack_40 = 0;
  puStack_3c = 0;
  puStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  iStack_2c = 0;
  __unres(&iStack_50,0);
  puVar3 = (uintptr_t)__nf<uint32_t>(this, 0xa0);
  puVar6 = (uintptr_t)__nf<uint32_t>(this, 0xa4);
  puVar14 = (uintptr_t)__nf<uint32_t>(this, 0xa8);
  puVar9 = (uintptr_t)__nf<uint32_t>(this, 0xac);
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xa0) = (uint32_t)(uintptr_t)puStack_48;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xa4) = (uint32_t)(uintptr_t)puStack_44;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xa8) = (uint32_t)(uintptr_t)puStack_40;
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xac) = (uint32_t)(uintptr_t)puStack_3c;
  puVar4 = (uintptr_t)__nf<uint32_t>(this, 0xb0);
  uVar7 = __nf<uint32_t>(this, 0xb4);
  uVar15 = __nf<uint32_t>(this, 0xb8);
  iVar2 = __nf<int32_t>(this, 0xbc);
// 编译降级: (uintptr_t)__nf<uint32_t>(this, 0xb0) = (uint32_t)(uintptr_t)puStack_38;
  __nf<int32_t>(this, 0xb4) = iStack_34;
  __nf<int32_t>(this, 0xb8) = iStack_30;
  __nf<int32_t>(this, 0xbc) = iStack_2c;
  iVar12 = __nf<int32_t>(this, 0x98);
  __nf<int32_t>(this, 0x98) = iStack_50;
  uVar8 = __nf<uint32_t>(this, 0x9c);
  __nf<int32_t>(this, 0x9c) = iStack_4c;
  uVar1 = __unres();
  iStack_50 = iVar12;
  iStack_4c = uVar8;
  puStack_48 = puVar3;
  puStack_44 = puVar6;
  puStack_40 = puVar14;
  puStack_3c = puVar9;
  puStack_38 = puVar4;
  iStack_34 = uVar7;
  iStack_30 = uVar15;
  iStack_2c = iVar2;
  while (((puStack_38 != puStack_48 && (iVar12 = __nf<int32_t>(this, 0x78), iVar12 != 0)) && ((__nf<uint32_t>(this, 0x90) & 1) != 0))) {
  puVar16 = (uintptr_t)((uint32_t)__unres());
  if (((uint32_t)__unres()) - 1 <= uVar1) {
  iVar2 = ((uintptr_t)this) + (uint)((uint32_t)__unres()) * 8;
  pcVar11 = ((uint32_t)__unres());
  if (pcVar11 == 0) {
  uVar13 = ((uint32_t)__unres());
  if ((uVar13 & 1) != 0) goto LAB_0084a33e;
  }
  else {
  uVar13 = ((uint32_t)__unres());
  if ((uVar13 & 1) == 0) {
  piVar5 = (uintptr_t)(iVar12 + ((int)uVar13 >> 1));
  }
  else {
  LAB_0084a33e:
  piVar5 = (uintptr_t)(iVar12 + ((int)uVar13 >> 1));
  pcVar11 = ((uint32_t)__unres());
  }
  // 未还原: (*pcVar11)(piVar5,*puStack_48,puVar16);
  }
  }
  __unres(puVar16);
  if (puStack_48 == puStack_40 + -2) {
  __unres(puStack_44);
  puStack_48 = (uintptr_t)((uint32_t)__unres());
  puStack_40 = puStack_48 + 0x80;
  puStack_44 = puStack_48;
  puStack_3c = puStack_3c + 1;
  }
  else {
  puStack_48 = puStack_48 + 2;
  }
  }
  if (iStack_50 != 0) {
  puVar4 = (uintptr_t)(iStack_2c + 4);
  for (puVar3 = puStack_3c; puVar3 < puVar4; puVar3 = puVar3 + 1) {
  __unres(((uint32_t)__unres()));
  }
  __unres(iStack_50);
  }
  }
  if (__nf<int8_t>(this, 0x4) != '\0') {
  __nf<uint8_t>(this, 0x4) = 0;
  __unres(((uintptr_t)this));
  }
  return;
}

// ---- updateNetCfg @ 00848ea8
void GameNetManager::updateNetCfg(GameNetCfg const& p1)
{
  uintptr_t x2 = 0;
  uintptr_t x3 = 0;
  uint32_t extraout_r2 = 0;
  uint32_t uVar1 = 0;
  __unres(((uintptr_t)((uintptr_t)this) + 0x58));
  uVar1 = __nf<uint32_t>((void *)&p1, 0x4);
  __nf<uint32_t>(this, 0x5c) = uVar1;
  __unres(((uintptr_t)((uintptr_t)this) + 0x60),((uintptr_t)((uintptr_t)&p1 + 8)),extraout_r2,uVar1,x3);
  __nf<uint32_t>(this, 0x64) = __nf<uint32_t>((void *)&p1, 0xc);
  __unres(((uintptr_t)((uintptr_t)this) + 0x68),((uintptr_t)((uintptr_t)&p1 + 0x10)));
  __nf<uint32_t>(this, 0x6c) = __nf<uint32_t>((void *)&p1, 0x14);
  return;
}

static_assert(sizeof(GameNetManager_layout32) == 122884, "sizeof mismatch for GameNetManager");
static_assert(offsetof(GameNetManager_layout32, f0000_vfptr) == 0, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0004_u8) == 4, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0028_u32) == 40, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0038_u32) == 56, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0070_ptr) == 112, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0074_ptr) == 116, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0078_ptr) == 120, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f007c_ptr) == 124, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0080_ptr) == 128, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00a0_ptr) == 160, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00a4_ptr) == 164, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00a8_ptr) == 168, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00ac_ptr) == 172, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00b0_ptr) == 176, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00bc_ptr) == 188, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00c8_ptr) == 200, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00cc_ptr) == 204, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00d0_ptr) == 208, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00d4_ptr) == 212, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00d8_ptr) == 216, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f00e4_ptr) == 228, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0418_u32) == 1048, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f7e00_u32) == 32256, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f9e00_u32) == 40448, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, fbe00_u32) == 48640, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f1a000_u32) == 106496, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, f1e000_u32) == 122880, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0005) == 5, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0008) == 8, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0009) == 9, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0020) == 32, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0021) == 33, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_003c) == 60, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0094) == 148, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_00e8) == 232, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_0150) == 336, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_041c) == 1052, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_042c) == 1068, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_7e04) == 32260, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_9e04) == 40452, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_be04) == 48644, "offset mismatch");
static_assert(offsetof(GameNetManager_layout32, _pad_1a004) == 106500, "offset mismatch");
