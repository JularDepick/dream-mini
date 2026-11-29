// tolua 模块 MiniCodeToLua 的注册序列, 由原库 tolua_MiniCodeToLua_open @ 反汇编逐条还原.
// 入口符号与原库一致: _Z*tolua_MiniCodeToLua_openP9lua_State
#include "gen/lua/lua_registry.h"

namespace {
using namespace LuaReg;

// 操作码 K_*; 字段顺序 kind, aux, n, n2, f1, f2, a, b, c
const LuaReg::Entry s_ops[] = {
  {K_OPEN,0,0,0,0,0,0,0,0},
  {K_USERTYPE,0,0,0,0,0,"ClientMob",0,0},
  {K_USERTYPE,0,0,0,0,0,"MiniCodeManager",0,0},
  {K_USERTYPE,0,0,0,0,0,"ActorLiving",0,0},
  {K_USERTYPE,0,0,0,0,0,"MiniCodeRole",0,0},
  {K_USERTYPE,0,0,0,0,0,"Ogre::MiniGameConfig",0,0},
  {K_MODULE,0,0,0,0,0,0,0,0},
  {K_CCLASS,0,0,0,0,0,"MiniCodeManager","MiniCodeManager","Ogre::MiniGameConfig"},
  {K_BEGINMODULE,0,0,0,0,0,"MiniCodeManager",0,0},
  {K_FUNCTION,0,0,0,0x00fcc108,0,"checkNextMoveAvailableForLua",0,0},
  {K_FUNCTION,0,0,0,0x00fcbfe0,0,"checkPosition",0,0},
  {K_FUNCTION,0,0,0,0x00fcbeb8,0,"checkBlock",0,0},
  {K_FUNCTION,0,0,0,0x00fcbd20,0,"checkPositionRange",0,0},
  {K_FUNCTION,0,0,0,0x00fcbc60,0,"setMouseFilter",0,0},
  {K_FUNCTION,0,0,0,0x00fcbbc0,0,"setTime",0,0},
  {K_FUNCTION,0,0,0,0x00fcbb20,0,"setWeather",0,0},
  {K_FUNCTION,0,0,0,0x00fcba60,0,"setView",0,0},
  {K_FUNCTION,0,0,0,0x00fcb954,0,"getSimilarity",0,0},
  {K_FUNCTION,0,0,0,0x00fcb8c8,0,"allowFlying",0,0},
  {K_FUNCTION,0,0,0,0x00fcb808,0,"setRule",0,0},
  {K_FUNCTION,0,0,0,0x00fcb760,0,"getRule",0,0},
  {K_FUNCTION,0,0,0,0x00fcc3d4,0,"getChannel",0,0},
  {K_FUNCTION,0,0,0,0x00fcc2e8,0,"isEduVersion",0,0},
  {K_FUNCTION,0,0,0,0x00fcc270,0,"isEduRunMode",0,0},
  {K_FUNCTION,0,0,0,0x00fcc1f8,0,"isEduVersionOrEduRunMode",0,0},
  {K_FUNCTION,0,0,0,0x00fcb138,0,"miniCodeCallBack",0,0},
  {K_FUNCTION,0,0,0,0x00fcb6b0,0,"getRoleByObjId",0,0},
  {K_FUNCTION,0,0,0,0x00fcb620,0,"setJimuRunning",0,0},
  {K_FUNCTION,0,0,0,0x00fcb580,0,"setMapLoadingState",0,0},
  {K_FUNCTION,0,0,0,0x00fcc4c0,0,"jimuLuaReflectToJs",0,0},
  {K_FUNCTION,0,0,0,0x00fcb4e0,0,"setTimerId",0,0},
  {K_FUNCTION,0,0,0,0x00fccbc0,0,"setReqDeleteUrl",0,0},
  {K_FUNCTION,0,0,0,0x00fcc9e8,0,"createOneMonsterDef",0,0},
  {K_FUNCTION,0,0,0,0x00fcb3f8,0,"doAction",0,0},
  {K_FUNCTION,0,0,0,0x00fcb348,0,"findActorByWID",0,0},
  {K_FUNCTION,0,0,0,0x00fcb2a8,0,"setPlayerBackpackPriority",0,0},
  {K_FUNCTION,0,0,0,0x00fcc360,0,"checkResetBaseItem",0,0},
  {K_FUNCTION,0,0,0,0x00fcb218,0,"setStageState",0,0},
  {K_FUNCTION,0,0,0,0x00fcc44c,0,"isOnWorldStage",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_CCLASS,0,0,0,0,0,"MiniCodeRole","MiniCodeRole","ClientMob"},
  {K_BEGINMODULE,0,0,0,0,0,"MiniCodeRole",0,0},
  {K_FUNCTION,0,0,0,0x00fcc618,0,"walkUp",0,0},
  {K_FUNCTION,0,0,0,0x00fcc800,0,"walkRight",0,0},
  {K_FUNCTION,0,0,0,0x00fccd08,0,"walkAlongY",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
};

const LuaReg::Module s_mod = {"MiniCodeToLua", s_ops, 47};

}  // namespace

int tolua_MiniCodeToLua_open(lua_State *L) {
  LuaReg::Stats s = LuaReg::Apply(s_mod, L);
  return s.applied && !s.backend_missing ? 1 : 0;
}
