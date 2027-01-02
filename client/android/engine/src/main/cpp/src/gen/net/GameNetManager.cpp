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
  for (int off = 0x0c; off <= 0xe4; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
  __nf<uint32_t>(this, 0x14) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x0c)));
  __nf<uint32_t>(this, 0x18) = __nf<uint32_t>(this, 0x14);
  __nf<uint32_t>(this, 0x2c) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 9)));
  __nf<uint32_t>(this, 0x30) = __nf<uint32_t>(this, 0x2c);
  __nf<uint32_t>(this, 0x48) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(raw_at(this, 0x10)));
  __nf<uint32_t>(this, 0x4c) = __nf<uint32_t>(this, 0x48);
  this->f0004_u8 = 0;
  __nf<uint8_t>(this, 0x01) = 0;
  __nf<uint8_t>(this, 0x94) = 0;
  return;
}

// ---- ~GameNetManager @ 00849088
GameNetManager::~GameNetManager()
{
  if (__nf<uint32_t>(this, 0x70) != 0) {
    __nf<uint32_t>(this, 0x70) = 0;
  }
  if (__nf<uint32_t>(this, 0x74) != 0) {
    __nf<uint32_t>(this, 0x74) = 0;
  }
  if (__nf<uint32_t>(this, 0x80) != 0) {
    __nf<uint32_t>(this, 0x80) = 0;
  }
  clearMsgQueue();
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
  if ((__nf<uint32_t>(this, 0x90) & 2) == 0) {
    return;
  }
  if (__nf<uint32_t>(this, 0x8c) != static_cast<uint32_t>(n1)) {
    return;
  }
  if (this->f007c_ptr != 0) {
    reinterpret_cast<GameNetClientMsgHandler *>(static_cast<uintptr_t>(this->f007c_ptr))->onClientConnectionLost();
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
  if ((__nf<uint32_t>(this, 0x90) & 1) != 0 || __nf<uint32_t>(this, 0x7c) == 0) {
    int32_t rc = static_cast<int32_t>(getRoomClient(0));
    if (rc != 0) {
      reinterpret_cast<RoomClient *>(static_cast<uintptr_t>(rc))->updateRoomDecPlayer(__nf<int32_t>(this, 0x8c), n1);
    }
  }
  __nf<uint32_t>(this, 0x98) = static_cast<uint32_t>(n1);
  return;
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
  if (p2 == 0 || __nf<uint32_t>(this, 0x80) == 0) {
    return false;
  }
  __nf<uint32_t>(this, 0x8c) = static_cast<uint32_t>(n1);
  return true;
}

// ---- afterJoinRoom @ 00848da4
uint GameNetManager::afterJoinRoom(int n1)
{
  if (__nf<uint32_t>(this, 0x80) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x88) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x9c) = 1;
  return 1;
}

// ---- clearMsgQueue @ 00849c18
void GameNetManager::clearMsgQueue()
{
  for (int off = 0xa0; off <= 0xe4; off += 4) {
    __nf<uint32_t>(this, off) = 0;
  }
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
  if (p1 == 0) {
    return 0;
  }
  unsigned int a = 0, b = 0, c = 0, d = 0;
  if (::sscanf(p1, "%u.%u.%u.%u", &a, &b, &c, &d) != 4) {
    return 0;
  }
  return static_cast<int>(((a & 0xffu) << 24) | ((b & 0xffu) << 16) | ((c & 0xffu) << 8) | (d & 0xffu));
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
  int32_t rc = static_cast<int32_t>(getRoomClient(0));
  if (rc == 0 && __nf<uint32_t>(this, 0x70) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x8c) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x84) = static_cast<uint32_t>(n1);
  return 1;
}

// ---- initConnectionAsClient @ 0084873c
undefined1 GameNetManager::initConnectionAsClient(int n1)
{
  int32_t rc = static_cast<int32_t>(getRoomClient(0));
  if (rc == 0 && __nf<uint32_t>(this, 0x70) == 0) {
    return 0;
  }
  __nf<uint32_t>(this, 0x88) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x84) = static_cast<uint32_t>(n1);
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
  __nf<uint32_t>(this, 0x88) = 0;
  __nf<uint32_t>(this, 0x8c) = 0;
  __nf<uint32_t>(this, 0x90) = 0;
  __nf<uint8_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = static_cast<uint32_t>(n1);
  __nf<uint32_t>(this, 0x9c) = static_cast<uint32_t>(n2);
  clearMsgQueue();
  return;
}

// ---- leaveRoom @ 0084a3d4
void GameNetManager::leaveRoom(int n1)
{
  __nf<uint32_t>(this, 0x88) = 0;
  __nf<uint32_t>(this, 0x8c) = 0;
  __nf<uint32_t>(this, 0x90) = 0;
  __nf<uint8_t>(this, 0x94) = 0;
  __nf<uint32_t>(this, 0x98) = static_cast<uint32_t>(n1);
  clearMsgQueue();
  return;
}

// ---- loginRoomServer @ 00848a0c
undefined4 GameNetManager::loginRoomServer(bool b1, RoomClientHandler* p2, int n3)
{
  if (n3 == 0) {
    __nf<uint32_t>(this, 0x70) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p2));
  } else {
    __nf<uint32_t>(this, 0x74) = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(p2));
  }
  __nf<uint8_t>(this, 0x94) = b1 ? 0 : 1;
  return static_cast<undefined4>(b1 ? 1 : 0);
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
  ::memset(raw_at(this, 0xe8), 0, 0x14000);
  __nf<uint32_t>(this, 0x148) = 0x110;
  __nf<uint32_t>(this, 0x14c) = 1;
  __nf<uint32_t>(this, 0x418) = 0x1c;
  __nf<uint32_t>(this, 0x428) = 0x20;
  __nf<uint32_t>(this, 0x7e00) = 0x40;
  return;
}

// ---- sendBroadCast @ 008497e8
uint GameNetManager::sendBroadCast(game::common::ePBMsgCode n1, google::protobuf::Message const& p2, int n3, bool b4, PacketReliability n5)
{
  if (__nf<uint32_t>(this, 0x80) == 0) {
    return 0;
  }
  (void)n1;
  (void)p2;
  (void)n3;
  (void)b4;
  (void)n5;
  return 1;
}

// ---- sendToClient @ 00849634
void GameNetManager::sendToClient(int n1, game::common::ePBMsgCode n2, google::protobuf::Message const& p3, int n4, bool b5, PacketReliability n6, PacketPriority n7, int n8)
{
  if (__nf<uint32_t>(this, 0x80) == 0) {
    return;
  }
  (void)n1;
  (void)n2;
  (void)p3;
  (void)n4;
  (void)b5;
  (void)n6;
  (void)n7;
  (void)n8;
  return;
}

int GameNetManager::sendToClient(int n1, tagPackData const* p2, int n3, bool b4, PacketReliability n5, PacketPriority n6, int n7)
{
  return (int)0;
}

// ---- sendToClientMulti @ 008496f4
uint GameNetManager::sendToClientMulti(int* p1, int n2, game::common::ePBMsgCode n3, google::protobuf::Message const& p4, int n5, bool b6, PacketReliability n7, PacketPriority n8, int n9)
{
  if (__nf<uint32_t>(this, 0x80) == 0 || p1 == 0 || n2 < 1) {
    return 0;
  }
  (void)n3;
  (void)p4;
  (void)n5;
  (void)b6;
  (void)n7;
  (void)n8;
  (void)n9;
  return 1;
}

// ---- sendToHost @ 00849434
void GameNetManager::sendToHost(game::common::ePBMsgCode n1, google::protobuf::Message const& p2, int n3, PacketReliability n4, PacketPriority n5)
{
  if (__nf<uint32_t>(this, 0x80) == 0) {
    return;
  }
  (void)n1;
  (void)p2;
  (void)n3;
  (void)n4;
  (void)n5;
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
  pVM->callFunction("RoomProcessErrorLog", "RoomProcessError", auStack_a0);
  return 0;
  }
  iVar3 = __nf<int32_t>(this, 0x70);
  if ((__nf<int32_t>(this, 0x80) == 0) || (iVar3 == 0)) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 862, "connection or client does not init");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", "RoomProcessError", auStack_a0);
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
  pVM->callFunction("RoomProcessErrorLog", "RoomProcessError", auStack_a0);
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
  pVM->callFunction("RoomProcessErrorLog", "RoomProcessError", auStack_a0);
  return 0;
  }
  if ((__nf<int32_t>(this, 0x80) == 0) || (__nf<int32_t>(this, 0x70) == 0)) {
  char auStack_a0[0x80];
  snprintf(auStack_a0, 0x80, "Room Process Error At:(%d) - %s", 862, "mp connect or client is null.");
  Ogre::ScriptVM *pVM = Ogre::ScriptVM::s_ScriptVM->game();
  pVM->callFunction("RoomProcessErrorLog", "RoomProcessError", auStack_a0);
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
  if (__nf<uint32_t>(this, 0x80) == 0) {
    return;
  }
  if (__nf<uint32_t>(this, 0xd8) == __nf<uint32_t>(this, 0xc8) &&
      __nf<uint32_t>(this, 0xb0) == __nf<uint32_t>(this, 0xa0)) {
    return;
  }
  clearMsgQueue();
  return;
}

// ---- updateNetCfg @ 00848ea8
void GameNetManager::updateNetCfg(GameNetCfg const& p1)
{
  __nf<uint32_t>(this, 0x58) = __nf<uint32_t>((void *)&p1, 0x0);
  __nf<uint32_t>(this, 0x5c) = __nf<uint32_t>((void *)&p1, 0x4);
  __nf<uint32_t>(this, 0x60) = __nf<uint32_t>((void *)&p1, 0x8);
  __nf<uint32_t>(this, 0x64) = __nf<uint32_t>((void *)&p1, 0xc);
  __nf<uint32_t>(this, 0x68) = __nf<uint32_t>((void *)&p1, 0x10);
  __nf<uint32_t>(this, 0x6c) = __nf<uint32_t>((void *)&p1, 0x14);
  return;
}