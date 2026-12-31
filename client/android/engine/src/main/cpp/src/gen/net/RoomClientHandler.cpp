/* class: RoomClientHandler */
#include "gen/net/RoomClientHandler.h"
#include "gen/net/netrt.h"

RoomClientHandler::RoomClientHandler()
{
  // 无对应反编译块 (原库内联或已剥离), 保持空实现
}

// ---- ~RoomClientHandler @ 009fee58
RoomClientHandler::~RoomClientHandler()
{
  return;
}

// ---- onRSLoginRes @ 009fee5c
void RoomClientHandler::onRSLoginRes(game::room::PB_LoginRoomServerRes const& p1)
{
  return;
  return;
}

// ---- onRSGetRoomsRes @ 009fee60
void RoomClientHandler::onRSGetRoomsRes(game::room::PB_GetRoomsInfoRes const& p1)
{
  return;
  return;
}

// ---- onNearByGetRoomsRes @ 009fee64
void RoomClientHandler::onNearByGetRoomsRes(game::room::PB_GetRoomsInfoRes const& p1)
{
  return;
  return;
}

// ---- onJoinRoomReqRes @ 009fee68
void RoomClientHandler::onJoinRoomReqRes(game::room::PB_JoinRoomRes const& p1)
{
  return;
  return;
}

// ---- onLastPing @ 009fee6c
void RoomClientHandler::onLastPing(int n1, bool b2)
{
  return;
  return;
}

static_assert(sizeof(RoomClientHandler_layout32) == 4, "sizeof mismatch for RoomClientHandler");
static_assert(offsetof(RoomClientHandler_layout32, f0000_vfptr) == 0, "offset mismatch");
