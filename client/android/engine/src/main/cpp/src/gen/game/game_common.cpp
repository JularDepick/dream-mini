/* namespace: game::common */
#include "gen/game/game_common.h"

bool game::common::ePBActorTypes_IsValid(int value)
{
  return (uint32_t)value <= 5u;
}

undefined4 game::common::ePBActorTypes_descriptor()
{
  return (undefined4)0;
}

bool game::common::ePBEffectType_IsValid(int value)
{
  return (uint32_t)value <= 0xbu;
}

undefined4 game::common::ePBEffectType_descriptor()
{
  return (undefined4)0;
}

undefined4 game::common::ePBErrorCode_IsValid(int)
{
  return (undefined4)0;
}

undefined4 game::common::ePBErrorCode_descriptor()
{
  return (undefined4)0;
}

undefined4 game::common::ePBMsgCode_IsValid(int)
{
  return (undefined4)0;
}

undefined4 game::common::ePBMsgCode_descriptor()
{
  return (undefined4)0;
}

bool game::common::ePBStanceType_IsValid(int value)
{
  uint32_t d = (uint32_t)value - 1u;
  return d <= 6u;
}

undefined4 game::common::ePBStanceType_descriptor()
{
  return (undefined4)0;
}

void game::common::protobuf_AddDesc_proto_5fcommon_2eproto()
{
}

void game::common::protobuf_AssignDesc_proto_5fcommon_2eproto()
{
}

void game::common::protobuf_ShutdownFile_proto_5fcommon_2eproto()
{
}
