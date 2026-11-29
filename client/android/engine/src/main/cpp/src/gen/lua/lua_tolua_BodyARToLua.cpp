// tolua 模块 BodyARToLua 的注册序列, 由原库 tolua_BodyARToLua_open @ 反汇编逐条还原.
// 入口符号与原库一致: _Z*tolua_BodyARToLua_openP9lua_State
#include "gen/lua/lua_registry.h"

namespace {
using namespace LuaReg;

// 操作码 K_*; 字段顺序 kind, aux, n, n2, f1, f2, a, b, c
const LuaReg::Entry s_ops[] = {
  {K_OPEN,0,0,0,0,0,0,0,0},
  {K_USERTYPE,0,0,0,0,0,"AbsBodyAR",0,0},
  {K_USERTYPE,0,0,0,0,0,"ActorBody",0,0},
  {K_USERTYPE,0,0,0,0,0,"CustomMotion",0,0},
  {K_USERTYPE,0,0,0,0,0,"HWBodyAR",0,0},
  {K_USERTYPE,0,0,0,0,0,"Ogre::AnimationData",0,0},
  {K_MODULE,0,0,0,0,0,0,0,0},
  {K_CCLASS,0,0,0,0,0,"AbsBodyAR","AbsBodyAR",""},
  {K_BEGINMODULE,0,0,0,0,0,"AbsBodyAR",0,0},
  {K_FUNCTION,0,0,0,0x00fb0504,0,"bindModelViewLeft",0,0},
  {K_FUNCTION,0,0,0,0x00fb047c,0,"bindModelViewRight",0,0},
  {K_FUNCTION,0,0,0,0x00fb03e8,0,"readDemoData",0,0},
  {K_FUNCTION,0,0,0,0x00fb1070,0,"loopReadingDemoPoints",0,0},
  {K_FUNCTION,0,0,0,0x00fb0ff4,0,"getCurLoopPlayingRow",0,0},
  {K_FUNCTION,0,0,0,0x00fb0348,0,"setCurLoopPlayingRow",0,0},
  {K_FUNCTION,0,0,0,0x00fb02c0,0,"switchPlayingDemo",0,0},
  {K_FUNCTION,0,0,0,0x00fb0238,0,"startPlayingDemo",0,0},
  {K_FUNCTION,0,0,0,0x00fb0f8c,0,"stopPlayingDemo",0,0},
  {K_FUNCTION,0,0,0,0x00fb0f24,0,"resetPlayDemo",0,0},
  {K_FUNCTION,0,0,0,0x00fb01a8,0,"setActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fb00c8,0,"getActingAvatarActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00faffe8,0,"newAvatarActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00faff38,0,"getSkinActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafe88,0,"newSkinActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafdd8,0,"getRoleActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafd28,0,"newRoleActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafc78,0,"getMonsterActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafbc8,0,"newMonsterActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00fafae0,0,"getActingFullyCustomModelActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00faf9f8,0,"newFullyCustomModelActorBody",0,0},
  {K_FUNCTION,0,0,0,0x00faf948,0,"setAnimTypeId",0,0},
  {K_FUNCTION,0,0,0,0x00fb1198,0,"setAnimName",0,0},
  {K_FUNCTION,0,0,0,0x00fb10d8,0,"getRecordingFilename",0,0},
  {K_FUNCTION,0,0,0,0x00fb0ebc,0,"startRecording",0,0},
  {K_FUNCTION,0,0,0,0x00fb0e54,0,"stopRecording",0,0},
  {K_FUNCTION,0,0,0,0x00fb0dec,0,"saveRecordedData",0,0},
  {K_FUNCTION,0,0,0,0x00faf8b0,0,"saveCustomMotion",0,0},
  {K_FUNCTION,0,0,0,0x00fb0d84,0,"setLoadingMode",0,0},
  {K_FUNCTION,0,0,0,0x00fb0d1c,0,"loadRecordedKeyFrames",0,0},
  {K_FUNCTION,0,0,0,0x00fb12f0,0,"loadKeyFrames",0,0},
  {K_FUNCTION,0,0,0,0x00fb0c94,0,"playLoadingActorBodies",0,0},
  {K_FUNCTION,0,0,0,0x00faf7a8,0,"createLoadingActorBodies",0,0},
  {K_FUNCTION,0,0,0,0x00fb0c20,0,"isRecording",0,0},
  {K_FUNCTION,0,0,0,0x00fb0ba4,0,"getRecordedTicks",0,0},
  {K_FUNCTION,0,0,0,0x00fb0b28,0,"getRecordedKeyframeCount",0,0},
  {K_FUNCTION,0,0,0,0x00faf6e0,0,"loadMapCustomModelData",0,0},
  {K_FUNCTION,0,0,0,0x00faf618,0,"loadMapFullyCustomModelData",0,0},
  {K_FUNCTION,0,0,0,0x00fb0ac0,0,"testModelData",0,0},
  {K_FUNCTION,0,0,0,0x00fb0a44,0,"getSequenceIdCount",0,0},
  {K_FUNCTION,0,0,0,0x00faf568,0,"getSequenceIdByIndex",0,0},
  {K_FUNCTION,0,0,0,0x00faf4c8,0,"imitateSkinAppearance",0,0},
  {K_FUNCTION,0,0,0,0x00faf440,0,"loadToCustomMotion",0,0},
  {K_FUNCTION,0,0,0,0x00faf388,0,"loadCustomMotion",0,0},
  {K_FUNCTION,0,0,0,0x00faf2fc,0,"setSimplifyRecordingTick",0,0},
  {K_FUNCTION,0,0,0,0x00fb09dc,0,"switchFittingSDKPoints",0,0},
  {K_FUNCTION,0,0,0,0x00faf270,0,"setUseSDKPointsFitting",0,0},
  {K_FUNCTION,0,0,0,0x00fb0960,0,"getSDKPointsFittingCount",0,0},
  {K_FUNCTION,0,0,0,0x00faf1d0,0,"setSDKPointsFittingCount",0,0},
  {K_FUNCTION,0,0,0,0x00faf130,0,"setSDKPointsFittingMaxRMSE",0,0},
  {K_FUNCTION,0,0,0,0x00faf0a0,0,"setShowSDKData",0,0},
  {K_FUNCTION,0,0,0,0x00faf014,0,"setUseWorldCenter",0,0},
  {K_FUNCTION,0,0,0,0x00fb087c,0,"switchUseWorldCenter",0,0},
  {K_FUNCTION,0,0,0,0x00faef88,0,"setDataInput",0,0},
  {K_FUNCTION,0,0,0,0x00faeea8,0,"setGuideMotionTextures",0,0},
  {K_FUNCTION,0,0,0,0x00faee18,0,"setGuideMotionVisibility",0,0},
  {K_FUNCTION,0,0,0,0x00fb07a8,0,"setUpperBodyAR",0,0},
  {K_FUNCTION,0,0,0,0x00fb073c,0,"setBodyAR",0,0},
  {K_FUNCTION,0,0,0,0x00fb06d0,0,"switchDataShowingPositionFlag",0,0},
  {K_FUNCTION,0,0,0,0x00faed8c,0,"setARMode",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_BEGINMODULE,0,0,0,0,0,0,0,0},
  {K_FUNCTION,0,0,0,0x00fb0814,0,"clearWorldHipPosition",0,0},
  {K_FUNCTION,0,0,0,0x00fb0664,0,"setUpperBodyAR",0,0},
  {K_FUNCTION,0,0,0,0x00fb05f8,0,"setBodyAR",0,0},
  {K_FUNCTION,0,0,0,0x00fb058c,0,"switchDataShowingPositionFlag",0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
  {K_ENDMODULE,0,0,0,0,0,0,0,0},
};

const LuaReg::Module s_mod = {"BodyARToLua", s_ops, 77};

}  // namespace

int tolua_BodyARToLua_open(lua_State *L) {
  LuaReg::Stats s = LuaReg::Apply(s_mod, L);
  return s.applied && !s.backend_missing ? 1 : 0;
}
