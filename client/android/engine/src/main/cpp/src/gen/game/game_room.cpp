/* namespace: game::room */
#include "gen/game/game_room.h"

bool game::room::ePBJoinRoomResCode_IsValid(int value)
{
  return (uint32_t)value <= 3u;
}

undefined4 game::room::ePBJoinRoomResCode_descriptor()
{
  return (undefined4)0;
}

undefined4 game::room::ePBRoomCmd_IsValid(int)
{
  return (undefined4)0;
}

undefined4 game::room::ePBRoomCmd_descriptor()
{
  return (undefined4)0;
}

undefined4 game::room::ePBRoomResCode_IsValid(int value)
{
  // 原库: value == 10 或 (1 <= value <= 3) 或 value == 250 时返回 1, 其余 0.
  const unsigned int u = static_cast<unsigned int>(value);
  if (u == 10u || (u >= 1u && u <= 3u) || u == 250u) {
    return (undefined4)1;
  }
  return (undefined4)0;
}

undefined4 game::room::ePBRoomResCode_descriptor()
{
  return (undefined4)0;
}

void game::room::protobuf_AddDesc_proto_5froom_2eproto()
{
}

void game::room::protobuf_AssignDesc_proto_5froom_2eproto()
{
}

void game::room::protobuf_ShutdownFile_proto_5froom_2eproto()
{
}
