// 由 src/pb/tools/gen_pb.py 生成, 勿手改.
// 来源: client/android/game/src/main/proto/*.proto + 参考实现的对象布局证据.
#ifndef DREAM_MINI_PB_GEN_GAME_COMMON_PB_H_
#define DREAM_MINI_PB_GEN_GAME_COMMON_PB_H_

#include <stddef.h>

#include <string>

#include "pb/pb.h"


namespace game {
namespace common {

class PB_ActorBuff;
class PB_ActorBuffList;
class PB_ActorGeneral;
class PB_ActorInfo;
class PB_ActorOneAvatarModelData;
class PB_ActorOneBoneModelData;
class PB_ActorRoleInfo;
class PB_Arm;
class PB_ArmFumo;
class PB_ArmPak;
class PB_BasketBallOperate;
class PB_BodyDir;
class PB_BodyEffectBrief;
class PB_BuffAttr;
class PB_CSAuthorityData;
class PB_CSPermitData;
class PB_ChunkBlob;
class PB_ChunkSaveDB;
class PB_CustomModelClassData;
class PB_Edu_RoleInfo;
class PB_EffectActorBody;
class PB_EffectCrackBlock;
class PB_EffectDestroyBlock;
class PB_EffectParticle;
class PB_EffectPickItem;
class PB_EffectPlayMusicGrid;
class PB_EffectSound;
class PB_EffectStopMusicGrid;
class PB_EffectStringActorBody;
class PB_EffectTriggerSound;
class PB_EffectVehicle;
class PB_GlobalBin;
class PB_GraphicsAttr;
class PB_GridPak;
class PB_ImportModelData;
class PB_IntertactData;
class PB_Item;
class PB_ItemData;
class PB_ItemGrid;
class PB_ItemGridData;
class PB_ItemSpecial;
class PB_MobDisplayData;
class PB_MoveMotion;
class PB_NpcShopData;
class PB_NpcShopItemData;
class PB_OWGlobal;
class PB_OWGlobalMisc;
class PB_PlayerBriefInfo;
class PB_PlayerInfo;
class PB_PlayerVipInfo;
class PB_Pos;
class PB_PreBlockData;
class PB_Quaternion;
class PB_RedStoneData;
class PB_RedStoneIdx;
class PB_RoleBackpack;
class PB_RoleData;
class PB_RoleInfo;
class PB_RolePackage;
class PB_ShortcutPak;
class PB_SkillCDData;
class PB_TaskContentData;
class PB_TaskInfoData;
class PB_Vector3;
class PB_WorldCreateData;
class PB_WorldDesc;

enum ePBActorTypes {
  PB_ACTORTYPEGENERAL = 0,
  PB_ACTORTYPEROLE = 1,
  PB_ACTORTYPEMONSTER = 2,
  PB_ACTORTYPEBOSS = 3,
  PB_ACTORTYPEBLOCK = 4,
  PB_ACTORTYPEITEM = 5,
};

enum ePBEffectType {
  PB_EFFECT_PARTICLE = 0,
  PB_EFFECT_PICKITEM = 1,
  PB_EFFECT_SOUND = 2,
  PB_EFFECT_ACTORBODY = 3,
  PB_EFFECT_DESTROYBLOCK = 4,
  PB_EFFECT_PLAYMUSICGRID = 5,
  PB_EFFECT_STOPMUSICGRID = 6,
  PB_EFFECT_STRINGACTORBODY = 7,
  PB_EFFECT_CRACKBLOCK = 8,
  PB_EFFECT_TIRGGERSOUND = 9,
  PB_EFFECT_VEHICLE = 10,
  PB_EFFECT_STOPPARTICLE = 11,
};

enum ePBErrorCode {
  PB_ERROR_UNKNOWN = 1,
  PB_ERROR_WRONG_MSG_CODE = 11,
  PB_ERROR_WRONG_REQUESTER = 12,
  PB_ERROR_WRONG_ARGS = 13,
  PB_ERROR_PLAYER_NOT_LOGIN = 14,
  PB_ERROR_ILLEGAL_ARGS = 15,
  PB_ERROR_OP_NOT_FOUND = 16,
  PB_ERROR_BACKPACK_FULL = 21,
  PB_ERROR_STORAGE_FULL = 22,
  PB_ERROR_ENCHANT_NOT_ENOUGH = 25,
  PB_ERROR_ENCHANT_FAILED = 26,
  PB_ERROR_ENCHANT_NOT_CHANGED = 27,
  PB_ERROR_CRAFT_NOT_ENOUGH = 28,
  PB_ERROR_STAR_NOT_ENOUGH = 29,
  PB_ERROR_REPAIR_NOT_ENOUGH = 30,
  PB_ERROR_REPAIR_NOT_DAMAGED = 31,
  PB_ERROR_ROLE_ENTER_BANNED = 10011,
  PB_ERROR_ROLE_ENTER_TOO_OFTEN = 10012,
  PB_ERROR_ROLE_ENTER_SERVER_FULL = 10013,
  PB_ERROR_ROLE_MOVE_ILLEGAL_POS = 20031,
  PB_MAX_ERROR_CODE = 102410,
};

enum ePBJoinRoomResCode {
  PB_JOIN_ROOM_SUCCESS = 0,
  PB_JOIN_ROOM_FULL = 1,
  PB_JOIN_ROOM_WRONG_PASSWD = 2,
  PB_JOIN_ROOM_NOT_EXISTS = 3,
};

enum ePBMsgCode {
  PB_REQ_ERROR_HC = 10,
  PB_HEARTBEAT_CH = 11,
  PB_HEARTBEAT_HC = 12,
  PB_SYNC_CHUNK_DATA_CH = 101,
  PB_SYNC_CHUNK_DATA_HC = 102,
  PB_BLOCK_DATA_UPDATE_CH = 103,
  PB_BLOCK_DATA_UPDATE_HC = 104,
  PB_ROLE_ENTER_WORLD_CH = 1001,
  PB_ROLE_ENTER_WORLD_HC = 1002,
  PB_ROLE_LEAVE_WORLD_CH = 1003,
  PB_ROLE_LEAVE_WORLD_HC = 1004,
  PB_ACTOR_ENTER_AOI_HC = 1006,
  PB_ACTOR_LEAVE_AOI_HC = 1008,
  PB_ROLE_MOVE_CH = 2001,
  PB_TRAIN_MOVE_CH = 2002,
  PB_ACTOR_MOVE_HC = 2004,
  PB_TRAIN_MOVE_HC = 2005,
  PB_ACTOR_TELEPORT_CH = 2007,
  PB_ACTOR_TELEPORT_HC = 2008,
  PB_ACTOR_MOTION_HC = 2009,
  PB_MECHA_MOTION_HC = 2010,
  PB_GUN_INFO_CH = 2011,
  PB_SYNC_SETINFO_CH = 2012,
  PB_SYNC_GRIDUSERDATA_CH = 2013,
  PB_SYNC_GRIDUSERDATA_HC = 2014,
  PB_SYNC_TRIGGERBLOCK_HC = 2015,
  PB_BLOCK_INTERACT_HC = 2997,
  PB_BLOCK_PUNCH_HC = 2998,
  PB_ITEM_USE_HC = 2999,
  PB_ACTOR_INTERACT_HC = 3000,
  PB_BLOCK_INTERACT_CH = 3002,
  PB_BLOCK_PUNCH_CH = 3003,
  PB_ITEM_USE_CH = 3004,
  PB_ACTOR_INTERACT_CH = 3005,
  PB_ACTOR_ANIM_CH = 3006,
  PB_ACTOR_ANIM_HC = 3007,
  PB_BACKPACK_GRID_UPDATE_HC = 3008,
  PB_BACKPACK_GRID_SWAP_CH = 3009,
  PB_BACKPACK_MOVEITEM_CH = 3010,
  PB_BACKPACK_GRID_DISCARD_CH = 3011,
  PB_BACKPACK_EQUIP_WEAPON_CH = 3015,
  PB_BACKPACK_EQUIP_WEAPON_HC = 3016,
  PB_CLOSE_CONTAINER_CH = 3017,
  PB_CLOSE_CONTAINER_HC = 3018,
  PB_OPEN_CONTAINER_HC = 3020,
  PB_UPDATE_CONTAINER_HC = 3022,
  PB_SET_CONTAINERTEXT_CH = 3023,
  PB_ACTOR_EQUIP_ITEM_HC = 3026,
  PB_BACKPACK_STORE_CH = 3029,
  PB_BACKPACK_LOOT_CH = 3031,
  PB_BACKPACK_SORT_CH = 3033,
  PB_BACKPACK_SETITEM_CH = 3034,
  PB_STORAGEBOX_SORT_CH = 3035,
  PB_CRAFT_ITEM_CH = 3037,
  PB_ENCHANT_ITEM_CH = 3039,
  PB_ENCHANT_ITEM_RANDOM_CH = 3041,
  PB_ENCHANT_ITEM_SUCCESS_HC = 3042,
  PB_REPAIR_ITEM_CH = 3043,
  PB_REPAIR_ITEM_SUCCESS_HC = 3044,
  PB_GUN_DORELOAD_CH = 3045,
  PB_GUN_DORELOAD_HC = 3046,
  PB_ACCOUNT_HORSE_CH = 3050,
  PB_ACCOUNT_HORSE_HC = 3051,
  PB_ACTOT_SET_CUSTOM_CH = 3052,
  PB_ACTOT_SET_CUSTOM_HC = 3053,
  PB_ACTOR_ATTR_CHANGE_HC = 4000,
  PB_ACTOR_BUFF_CHANGE_HC = 4001,
  PB_ACTOR_REVIVE_CH = 4002,
  PB_ACTOR_REVIVE_HC = 4003,
  PB_PLAYER_ATTR_CHANGE_HC = 4004,
  PB_MOB_BODY_CHANGE_HC = 4005,
  PB_ROOM_JRUISDICTION_CH = 4006,
  PB_ROOM_JRUISDICTION_HC = 4007,
  PB_CHAT_CH = 4010,
  PB_CHAT_HC = 4011,
  PB_WGLOBAL_UPDATE_HC = 4012,
  PB_PLAYERS_UPDATEINFO_HC = 4013,
  PB_GAME_TIPS_HC = 4014,
  PB_PLAYEFFECT_HC = 4015,
  PB_PLAYER_MOUNTACTOR_CH = 4016,
  PB_PLAYER_MOUNTACTOR_HC = 4017,
  PB_PLAYER_MOVEINPUT_CH = 4018,
  PB_PLAYER_SLEEP_HC = 4020,
  PB_PLAYER_SLEEP_CH = 4021,
  PB_OPENWINDOW_HC = 4022,
  PB_NPCTRADE_CH = 4023,
  PB_LASTPING_HC = 4024,
  PB_CGAMESTAGE_HC = 4025,
  PB_PLAYERPERMIT_HC = 4026,
  PB_SKILLCD_HC = 4029,
  PB_ACTOR_MOUNTACTOR_HC = 4030,
  PB_ACTOR_REVERSE_HC = 4031,
  PB_ACTOR_BIND_HC = 4032,
  PB_PLAYWEAPONEFFECT_HC = 4033,
  PB_SCRIPTVAR_HC = 4034,
  PB_SET_SPECTATORMODE_CH = 4037,
  PB_SET_SPECTATORMODE_HC = 4038,
  PB_SET_SPECTATORTYPE_CH = 4039,
  PB_SET_SPECTATORTYPE_HC = 4040,
  PB_SET_SPECTATOR_PLAYER_CH = 4041,
  PB_OTHER_PLAYER_ATTR_CHANGE_HC = 4042,
  PB_ACTOR_GET_ACCOUNT_ITEM = 5001,
  PB_SPECIALITEM_USE_CH = 5002,
  PB_SPECIALITEM_USE_HC = 5003,
  PB_LEAVE_ROOM_INFO_HC = 5004,
  PB_INVITEJOINROOM_HC = 5005,
  PB_SET_SPECTATOR_PLAYER_HC = 5006,
  PB_SET_PLAYER_MODEL_ANI_CH = 5007,
  PB_SET_PLAYER_MODEL_ANI_HC = 5008,
  PB_SEND_VIEWMODE_SPECTATOR_CH = 5009,
  PB_SEND_VIEWMODE_SPECTATOR_HC = 5010,
  PB_SET_BOBBING_SPECTATOR_CH = 5011,
  PB_SET_BOBBING_SPECTATOR_HC = 5012,
  PB_ITEM_SKILL_USE_CH = 5013,
  PB_ITEM_SKILL_USE_HC = 5014,
  PB_BALL_OPERATE_CH = 5015,
  PB_BALL_OPERATE_HC = 5016,
  PB_RESET_ROUND_HC = 5017,
  PB_ROCKET_ATTRIB_CHANGE_HC = 5018,
  PB_ROCKET_TELEPORT_CH = 5019,
  PB_SET_HOOK_HC = 5020,
  PB_SET_HOOK_CH = 5021,
  PB_WORLD_TIMES_HC = 5022,
  PB_STATISTIC_HC = 5023,
  PB_TOTEMPOINT_HC = 5024,
  PB_NEED_CONTAINER_PASSWORD_HC = 5025,
  PB_NEED_CONTAINER_PASSWORD_CH = 5026,
  PB_HORSEFLYSTATE_HC = 5027,
  PB_OPENDIALOGUE_HC = 5028,
  PB_CLOSEDIALOGUE_HC = 5029,
  PB_CLOSEDIALOGUE_CH = 5030,
  PB_ANSWERTASK_CH = 5031,
  PB_UPDATETASK_HC = 5032,
  PB_SYNCTASK_ENTERWORLD_HC = 5033,
  PB_COMPLETE_TASK_HC = 5034,
  PB_COMPLETE_TASK_CH = 5035,
  PB_ATTRACT_ATTRIB_CHANGE_HC = 5036,
  PB_ACTOR_BODY_TEXTURE_HC = 5037,
  PB_PLAYER_ADDAVARTAR_HC = 5038,
  PB_PLAYER_CHANGEMODEL_HC = 5039,
  PB_PLAYER_AVARTARCOLOR_HC = 5040,
  PB_PLAYER_ACT_CH = 5041,
  PB_PLAYER_ACT_HC = 5042,
  PB_CREATE_BLUEPRINT_HC = 5043,
  PB_MEASURE_DISTANCE_HC = 5044,
  PB_BLUEPRINT_PREBLOCK_CH = 5045,
  PB_BLUEPRINT_PREBLOCK_HC = 5046,
  PB_GRAVITY_OPERATE_CH = 5047,
  PB_GRAVITY_OPERATE_HC = 5048,
  PB_PLAYER_BODY_COLOR_HC = 5049,
  PB_CUSTOM_MODEL_HC = 5050,
  PB_CUSTOM_ITEMIDS_HC = 5051,
  PB_PLAYER_SPAWN_POINT_HC = 5052,
  PB_MAKE_CUSTOM_MODEL_CH = 5053,
  PB_SELECT_MOB_SPAWN_CH = 5054,
  PB_CUSTOM_MODELCLASS_HC = 5055,
  PB_TRANSFER_RECORD_HC = 5056,
  PB_TRANSFER_RECORD_CH = 5057,
  PB_TRANSFER_ADD_DEL_HC = 5058,
  PB_TRANSFER_STATUS_CH = 5059,
  PB_TRANSFER_STATUS_HC = 5060,
  PB_SYNC_LOVEAMBASSADOR_ICONID_HC = 5061,
  PB_SYNC_LOVEAMBASSADOR_ICONID_CH = 5062,
  PB_TRANSFER_DATA_HC = 5063,
  PB_ACTOR_TRANSFER_CH = 5064,
  PB_ACTOR_TRANSFER_HC = 5065,
  PB_BACKPACK_SETITEMWITHOUTLIMIT_CH = 5066,
  PB_NPCSHOP_GETSHOPINFO_CH = 5067,
  PB_NPCSHOP_RESPGETSHOPINFO_HC = 5068,
  PB_NPCSHOP_BUYSKU_CH = 5069,
  PB_NPCSHOP_NOTIFYBUY_HC = 5070,
  PB_VEHICLE_MOVE_HC = 5071,
  PB_OPEN_EDIT_ACTORMODEL_HC = 5072,
  PB_CLOSE_EDIT_ACTORMODEL_CH = 5073,
  PB_CLOSE_EDIT_ACTORMODEL_HC = 5074,
  PB_CUSTOMACTOR_MODELDATA_HC = 5075,
  PB_PACKGIFT_NOTIFYITEMCHANGE_HC = 5076,
  PB_VEHICLE_PREBLOCK_CH = 5077,
  PB_VEHICLE_PREBLOCK_HC = 5078,
  PB_VEHICLE_ITEMUSE_CH = 5079,
  PB_VEHICLE_STARTBLOCK_CH = 5080,
  PB_VEHICLE_ALL_ITEMID_HC = 5081,
  PB_VEHICLE_ONE_ITEMID_HC = 5082,
  PB_VEHICLE_ATTRIB_CHANGE_HC = 5083,
  PB_VEHICLE_ATTRIB_CHANGE_CH = 5084,
  PB_WORKSHOP_ITEMINFO_CH = 5085,
  PB_WORKSHOP_ITEMINFO_HC = 5086,
  PB_VEHICLEASSEMBLEBLOCK_UPDATE_HC = 5087,
  PB_PLAYER_VEHICLE_MOVEINPUT_CH = 5088,
  PB_PLAYER_RESETVEHICLE_CH = 5089,
  PB_PLAYER_MOTIONSTATECHANGE_CH = 5090,
  PB_PLAYER_CLICK_CH = 5091,
  PB_PLAYER_CAMERAROTATE_HC = 5092,
  PB_PLAYER_CHANGEVIEWMODE_HC = 5093,
  PB_PLAYER_CANMOVE_HC = 5094,
  PB_PLAYER_CANCONTROL_HC = 5095,
  PB_PLAYER_SETATTR_HC = 5096,
  PB_PLAYER_FREEZING_HC = 5097,
  PB_PLAYER_SELECTSHORTCUT_CH = 5098,
  PB_GAMERULE_HC = 5099,
  PB_BASKETBALL_OPERATE_HC = 5100,
  PB_BASKETBALL_OPERATE_CH = 5101,
  PB_TRIGGER_TIMER_HC = 6000,
  PB_WORKSHOP_BUILD_HC = 6001,
  PB_TRIGGER_PLAYER_ATTRI_CH = 6002,
  PB_PLAYER_ATTR_SCALE_HC = 6003,
  PB_PLAYER_ATTR_SCALE_CH = 6004,
  PB_PLAYER_NAVIGATE_HC = 6005,
  PB_PLAYER_FACE_YAW_HC = 6006,
  PB_OPENEDIT_FULLYCUSTOMMODEL_HC = 6007,
  PB_REQ_DOWNLOADRES_URL_CH = 6008,
  PB_CLOSE_FULLYCUSTOMMODEL_UI_CH = 6009,
  PB_CLOSE_FULLYCUSTOMMODEL_UI_HC = 6010,
  PB_RESP_DOWNLOADRES_URL_HC = 6011,
  PB_PRE_OPEN_EDIT_FCM_UI = 6012,
  PB_EFFECTSCALE_HC = 6013,
  PB_PLAYER_NAVFINISHED_CH = 6014,
  PB_TRIGGER_MUSIC_HC = 6015,
  PB_TRIGGER_SOUND_CH = 6016,
  PB_PLAYER_JUMP_HC = 6017,
  PB_PLAYER_JUMP_CH = 6018,
  PB_PLAYER_SPECIAL_SKILL_CH = 6019,
  PB_HORSE_SKILLCD_HC = 6020,
  PB_CLOUDSERVER_PERMIT_CH = 6021,
  PB_CLOUDSERVER_PERMIT_HC = 6022,
  PB_CLOUDSERVER_AUTHORITY_HC = 6023,
  PB_CLOUDSERVER_AUTHORITY_CH = 6024,
  PB_SS_SYNC_TASK_HC = 6025,
  PB_SS_SYNC_TASK_CH = 6026,
  PB_VEHICLEASSEMBLEBLOCK_ALL_HC = 6027,
  PB_VEHICLE_ASSEMBLE_LINE_CH = 6028,
  PB_VEHICLE_ASSEMBLE_LINE_HC = 6029,
  PB_VEHICLE_ASSEMBLE_LINE_OPERATE_CH = 6030,
  PB_VEHICLE_ASSEMBLE_LINE_OPERATE_HC = 6031,
  PB_ACTIONEDATA_UPDATE_CH = 6032,
  PB_VEHICLE_WORKSHOP_LINE_CH = 6033,
  PB_CLOUDSERVER_CHANGE_TEAM_CH = 6034,
  PB_CLOUDSERVER_CHANGE_STATE_HC = 6035,
  PB_YM_CHANGEROLE_HC = 6036,
  PB_YM_CHANGEROLE_CH = 6037,
  PB_YM_VOICE_CH = 6038,
  PB_YM_VOICE_HC = 6039,
  PB_CLOUDSERVER_ROOM_AUTOMUTE_CH = 6040,
  PB_VEHICLE_WORKSHOP_LINE_UPDATE_CH = 6041,
  PB_MAP_EDIT_HANDLE_CH = 6042,
  PB_MAP_EDIT_REVOKE_CH = 6043,
  PB_CLOUD_ROOM_OWNER_START_GAME_CH = 6044,
  PB_CLOUD_ROOM_KICK_OFF_CH = 6045,
  PB_TRIGGER_OPENSTORE_HC = 6046,
  PB_USE_PACKINGFCMITEM_CH = 6047,
  PB_USE_PACKINGFCMITEM_HC = 6048,
  PB_CREATE_PACKINGCM_CH = 6049,
  PB_CREATE_PACKINGCM_HC = 6050,
  PB_PACKING_FCMDATA_HC = 6051,
  PB_PLAYER_INPUTCONTENT_CH = 6052,
  PB_PLAYER_INPUTKEYS_CH = 6053,
  PB_CLOUD_ROOM_STATUSTIME_HC = 6054,
  PB_PLAYER_VEHICLE_SLEEP_HC = 6055,
  PB_SENSOR_CONTAINER_DATA_CH = 6056,
  PB_SENSOR_CONTAINER_DATA_HC = 6057,
  PB_VEHICLE_BIND_ACTOR_HC = 6058,
  PB_DOOR_DATA_HC = 6059,
  PB_PLAYER_CARRYACTOR_CH = 6060,
  PB_PLAYER_CARRYACTOR_HC = 6061,
  PB_VILLAGER_BODY_CHANGE_HC = 6062,
  PB_PLAYER_TAME_ACTOR_HC = 6063,
  PB_VILLAGER_MODIFY_NAME_CH = 6064,
  PB_VILLAGER_CLOTH_HC = 6065,
  PB_ACTOR_HEAD_DISPLAY_ICON_HC = 6066,
  PB_ACTOR_PLAY_ANIM_BY_ID_HC = 6067,
  PB_VILLAGE_TOTEM_TIP_HC = 6068,
  PB_VILLAGE_TOTEM_ACTIVE_HC = 6069,
  PB_SAVE_TOMB_STONE_HC = 6070,
  PB_PLAYER_LEVELMODE_HC = 6071,
  PB_ACTION_ATTR_STATE_HC = 6072,
  PB_EDU_ROLEINFO_HC = 6073,
  PB_PLAYER_GOTOPOS_CH = 6074,
  PB_IMPORT_MODEL_HC = 6075,
  PB_CUSTOM_MODEL_PRE_HC = 6076,
  PB_CUSTOM_MODEL_PRE_CH = 6077,
  PB_RESETDEFORMATION_CH = 6078,
  PB_DEFORMATION_SKIN_CH = 6079,
  PB_PLAYERTRANSFORMSKIN_HC = 6080,
  PB_RESTORE_DEFORMATION_CH = 6081,
  PB_PLAYER_SAVE_ARCH_HC = 6082,
  PB_PLAYER_PUSH_ARCH_CH = 6083,
  PB_LIGHTNING_HC = 6084,
  PB_INTERACT_MOBPACK_HC = 6085,
  PB_UPDATE_MOB_BACKPACK_HC = 6086,
  PB_MOVE_MOBBACKPACKITEM_CH = 6087,
  PB_INTERACT_MOBBACKPACKITEM_CH = 6088,
  PB_ALTAR_LUCKY_DRAW_CH = 6089,
  PB_SFACTIVITY_HC = 6090,
  PB_OPEN_DEVGOODSBUY_DIALOGHC = 6091,
  PB_HOME_PRAY_INFO_HC = 6092,
  PB_HOME_PRAY_TREE_STATE_HC = 6093,
  PB_HOME_PRAY_REQ_HC = 6094,
  PB_HOME_PRAY_TIME_CH = 6095,
  PB_HOME_PRAY_TIMEUPDATE_HC = 6096,
  PB_HOME_PRAY_ERROR_HC = 6097,
  PB_OPEN_HOMENPC_HC = 6098,
  PB_OPEN_HOMECLOSET_HC = 6099,
  PB_GODTEMPLE_CREATE_HC = 6100,
  PB_SHAPE_ADDITION_ANIM_HC = 6101,
  PB_HOME_SUMMONPET_CH = 6102,
  PB_HOMELAND_RANCH_HC = 6103,
  PB_HOMELAND_RANCH_ANIMAL_UPDATE_CH = 6104,
  PB_TRIGGER_GRAPHICS_HC = 6105,
  PB_USEITEM_BY_HOMELAND_HC = 6106,
  PB_PLAYER_CUSTOM_BASEMODEL_HC = 6107,
  PB_CHANGE_ACTOR_MODEL_HC = 6108,
  PB_REQUEST_MODEL_CH = 6109,
  PB_NOTIFIY_MODEL_HC = 6110,
  PB_WORLD_SYNC_SAVE_HC = 10002,
  PB_MAX_MSG_CODE = 10240,
};

enum ePBRoomCmd {
  PB_LOGIN_ROOM_SERVER_REQ = 1,
  PB_LOGIN_ROOM_SERVER_RES = 2,
  PB_CREATE_ROOM_REQ = 11,
  PB_CREATE_ROOM_RES = 12,
  PB_UPDATE_ROOM_INFO_REQ = 31,
  PB_UPDATE_ROOM_INFO_RES = 32,
  PB_ROOM_HEARTBEAT_REQ = 33,
  PB_ROOM_HEARTBEAT_RES = 34,
  PB_GET_ROOMS_INFO_REQ = 101,
  PB_GET_ROOMS_INFO_RES = 102,
  PB_GET_ROOMS_INFO_BY_USERS_REQ = 103,
  PB_GET_ROOMS_INFO_BY_USERS_RES = 104,
  PB_GET_ROOMS_INFO_BY_IS_PASSWORD_REQ = 105,
  PB_GET_ROOMS_INFO_BY_IS_PASSWORD_RES = 106,
  PB_GET_ROOMS_INFO_BY_STRING_REQ = 107,
  PB_GET_ROOMS_INFO_BY_STRING_RES = 108,
  PB_GET_ROOMS_INFO_BY_GAME_TYPE_REQ = 109,
  PB_GET_ROOMS_INFO_BY_GAME_TYPE_RES = 110,
  PB_GET_ROOMS_INFO_BY_GPS_REQ = 111,
  PB_GET_ROOMS_INFO_BY_GPS_RES = 112,
  PB_GET_ROOMS_INFO_BY_MAX_PLAYER_REQ = 113,
  PB_GET_ROOMS_INFO_BY_MAX_PLAYER_RES = 114,
  PB_GET_ROOMS_INFO_BY_ISP_REQ = 115,
  PB_GET_ROOMS_INFO_BY_ISP_RES = 116,
  PB_GET_ROOMS_INFO_BY_GAME_LABEL_REQ = 117,
  PB_GET_ROOMS_INFO_BY_GAME_LABEL_RES = 118,
  PB_DELETE_ROOM_REQ = 201,
  PB_DELETE_ROOM_RES = 202,
  PB_JOIN_ROOM_NOTIFICATION = 211,
  PB_LEAVE_ROOM_NOTIFICATION = 213,
  PB_JOIN_ROOM_REQ = 214,
  PB_JOIN_ROOM_RES = 215,
  PB_UPDATE_ROOM_OWORLD_PIC_REQ = 216,
  PB_UPDATE_ROOM_OWORLD_PIC_RES = 217,
  PB_SELECT_ROOM_OWORLD_PIC_REQ = 218,
  PB_SELECT_ROOM_OWORLD_PIC_RES = 219,
  PB_MAX_ROOM_SERVER_CMD = 255,
};

enum ePBRoomResCode {
  PB_ROOM_OP_SUCCESS = 1,
  PB_ROOM_OP_SUCCESS_LIMIT = 2,
  PB_ROOM_OP_FAILED = 10,
  PB_ROOM_OP_ERROR_UNKNOW = 250,
  PB_ROOM_OP_NEARBY_SUCCESS = 3,
};

enum ePBStanceType {
  PB_STANCESTAND = 1,
  PB_STANCEWALK = 2,
  PB_STANCERUN = 3,
  PB_STANCEJUMP = 4,
  PB_STANCELAY = 5,
  PB_STANCESWIM = 6,
  PB_STANCEFLY = 7,
};

// ---- game.common.PB_ActorBuff ----
class PB_ActorBuff {
 public:
  PB_ActorBuff();
  PB_ActorBuff(const PB_ActorBuff& from);
  ~PB_ActorBuff();
  static const PB_ActorBuff& default_instance();
  PB_ActorBuff* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorBuff& from);
  void CopyFrom(const PB_ActorBuff& from);
  void Swap(PB_ActorBuff* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBuffIDFieldNumber = 1;
  bool has_BuffID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BuffID();
  ::uint32_t BuffID() const { return BuffID_; }
  void set_BuffID(::uint32_t v) { BuffID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBuffLVFieldNumber = 2;
  bool has_BuffLV() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BuffLV();
  ::uint32_t BuffLV() const { return BuffLV_; }
  void set_BuffLV(::uint32_t v) { BuffLV_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTicksFieldNumber = 3;
  bool has_Ticks() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Ticks();
  ::int32_t Ticks() const { return Ticks_; }
  void set_Ticks(::int32_t v) { Ticks_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kBuffInstanceIdFieldNumber = 4;
  bool has_BuffInstanceId() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_BuffInstanceId();
  ::int32_t BuffInstanceId() const { return BuffInstanceId_; }
  void set_BuffInstanceId(::int32_t v) { BuffInstanceId_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BuffID_;
  ::uint32_t BuffLV_;
  ::int32_t Ticks_;
  ::int32_t BuffInstanceId_;
};

static_assert(sizeof(game::common::PB_ActorBuff) == 32, "PB_ActorBuff sizeof");
static_assert(offsetof(game::common::PB_ActorBuff, BuffID_) == 16, "PB_ActorBuff::BuffID offset");
static_assert(offsetof(game::common::PB_ActorBuff, BuffLV_) == 20, "PB_ActorBuff::BuffLV offset");
static_assert(offsetof(game::common::PB_ActorBuff, Ticks_) == 24, "PB_ActorBuff::Ticks offset");
static_assert(offsetof(game::common::PB_ActorBuff, BuffInstanceId_) == 28, "PB_ActorBuff::BuffInstanceId offset");

// ---- game.common.PB_ActorBuffList ----
class PB_ActorBuffList {
 public:
  PB_ActorBuffList();
  PB_ActorBuffList(const PB_ActorBuffList& from);
  ~PB_ActorBuffList();
  static const PB_ActorBuffList& default_instance();
  PB_ActorBuffList* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorBuffList& from);
  void CopyFrom(const PB_ActorBuffList& from);
  void Swap(PB_ActorBuffList* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBuffsFieldNumber = 1;
  int Buffs_size() const { return Buffs_.cur; }
  const ::game::common::PB_ActorBuff& Buffs(int i) const;
  ::game::common::PB_ActorBuff* mutable_Buffs(int i);
  ::game::common::PB_ActorBuff* add_Buffs();
  void clear_Buffs();
  static const int kRelBuffAttrsFieldNumber = 2;
  int RelBuffAttrs_size() const { return RelBuffAttrs_.cur; }
  const ::game::common::PB_BuffAttr& RelBuffAttrs(int i) const;
  ::game::common::PB_BuffAttr* mutable_RelBuffAttrs(int i);
  ::game::common::PB_BuffAttr* add_RelBuffAttrs();
  void clear_RelBuffAttrs();
  static const int kAbsBuffAttrsFieldNumber = 3;
  int AbsBuffAttrs_size() const { return AbsBuffAttrs_.cur; }
  const ::game::common::PB_BuffAttr& AbsBuffAttrs(int i) const;
  ::game::common::PB_BuffAttr* mutable_AbsBuffAttrs(int i);
  ::game::common::PB_BuffAttr* add_AbsBuffAttrs();
  void clear_AbsBuffAttrs();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Buffs_;
  ::pb::RepeatedPtrField RelBuffAttrs_;
  ::pb::RepeatedPtrField AbsBuffAttrs_;
};

static_assert(sizeof(game::common::PB_ActorBuffList) == 64, "PB_ActorBuffList sizeof");
static_assert(offsetof(game::common::PB_ActorBuffList, Buffs_) == 16, "PB_ActorBuffList::Buffs offset");
static_assert(offsetof(game::common::PB_ActorBuffList, RelBuffAttrs_) == 32, "PB_ActorBuffList::RelBuffAttrs offset");
static_assert(offsetof(game::common::PB_ActorBuffList, AbsBuffAttrs_) == 48, "PB_ActorBuffList::AbsBuffAttrs offset");

// ---- game.common.PB_ActorGeneral ----
class PB_ActorGeneral {
 public:
  PB_ActorGeneral();
  PB_ActorGeneral(const PB_ActorGeneral& from);
  ~PB_ActorGeneral();
  static const PB_ActorGeneral& default_instance();
  PB_ActorGeneral* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorGeneral& from);
  void CopyFrom(const PB_ActorGeneral& from);
  void Swap(PB_ActorGeneral* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kMapIdFieldNumber = 1;
  bool has_MapId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_MapId();
  ::int32_t MapId() const { return MapId_; }
  void set_MapId(::int32_t v) { MapId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kInfoLenFieldNumber = 2;
  bool has_InfoLen() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_InfoLen();
  ::int32_t InfoLen() const { return InfoLen_; }
  void set_InfoLen(::int32_t v) { InfoLen_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kActorDetailFieldNumber = 3;
  bool has_ActorDetail() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ActorDetail();
  const ::std::string& ActorDetail() const;
  void set_ActorDetail(const ::std::string& v);
  void set_ActorDetail(const char* v);
  ::std::string* mutable_ActorDetail();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t MapId_;
  ::int32_t InfoLen_;
  ::uint32_t ActorDetail_;
};

static_assert(sizeof(game::common::PB_ActorGeneral) == 28, "PB_ActorGeneral sizeof");
static_assert(offsetof(game::common::PB_ActorGeneral, MapId_) == 16, "PB_ActorGeneral::MapId offset");
static_assert(offsetof(game::common::PB_ActorGeneral, InfoLen_) == 20, "PB_ActorGeneral::InfoLen offset");
static_assert(offsetof(game::common::PB_ActorGeneral, ActorDetail_) == 24, "PB_ActorGeneral::ActorDetail offset");

// ---- game.common.PB_ActorInfo ----
class PB_ActorInfo {
 public:
  PB_ActorInfo();
  PB_ActorInfo(const PB_ActorInfo& from);
  ~PB_ActorInfo();
  static const PB_ActorInfo& default_instance();
  PB_ActorInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorInfo& from);
  void CopyFrom(const PB_ActorInfo& from);
  void Swap(PB_ActorInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorGeneralFieldNumber = 1;
  bool has_ActorGeneral() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ActorGeneral();
  const ::game::common::PB_ActorGeneral& ActorGeneral() const;
  ::game::common::PB_ActorGeneral* mutable_ActorGeneral();
  static const int kRoleInfoFieldNumber = 2;
  bool has_RoleInfo() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RoleInfo();
  const ::game::common::PB_ActorRoleInfo& RoleInfo() const;
  ::game::common::PB_ActorRoleInfo* mutable_RoleInfo();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ActorGeneral_;
  ::uint32_t RoleInfo_;
};

static_assert(sizeof(game::common::PB_ActorInfo) == 24, "PB_ActorInfo sizeof");
static_assert(offsetof(game::common::PB_ActorInfo, ActorGeneral_) == 16, "PB_ActorInfo::ActorGeneral offset");
static_assert(offsetof(game::common::PB_ActorInfo, RoleInfo_) == 20, "PB_ActorInfo::RoleInfo offset");

// ---- game.common.PB_ActorOneAvatarModelData ----
class PB_ActorOneAvatarModelData {
 public:
  PB_ActorOneAvatarModelData();
  PB_ActorOneAvatarModelData(const PB_ActorOneAvatarModelData& from);
  ~PB_ActorOneAvatarModelData();
  static const PB_ActorOneAvatarModelData& default_instance();
  PB_ActorOneAvatarModelData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorOneAvatarModelData& from);
  void CopyFrom(const PB_ActorOneAvatarModelData& from);
  void Swap(PB_ActorOneAvatarModelData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kModelFilenameFieldNumber = 1;
  bool has_ModelFilename() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ModelFilename();
  const ::std::string& ModelFilename() const;
  void set_ModelFilename(const ::std::string& v);
  void set_ModelFilename(const char* v);
  ::std::string* mutable_ModelFilename();
  static const int kScaleFieldNumber = 2;
  bool has_Scale() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Scale();
  float Scale() const { return Scale_; }
  void set_Scale(float v) { Scale_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kYawFieldNumber = 3;
  bool has_Yaw() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Yaw();
  ::int32_t Yaw() const { return Yaw_; }
  void set_Yaw(::int32_t v) { Yaw_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kOffsetPosFieldNumber = 5;
  bool has_OffsetPos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_OffsetPos();
  const ::game::common::PB_Vector3& OffsetPos() const;
  ::game::common::PB_Vector3* mutable_OffsetPos();
  static const int kPitchFieldNumber = 4;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Pitch();
  ::int32_t Pitch() const { return Pitch_; }
  void set_Pitch(::int32_t v) { Pitch_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kRollFieldNumber = 6;
  bool has_Roll() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Roll();
  ::int32_t Roll() const { return Roll_; }
  void set_Roll(::int32_t v) { Roll_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kNewRotateModeFieldNumber = 7;
  bool has_NewRotateMode() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_NewRotateMode();
  bool NewRotateMode() const { return NewRotateMode_; }
  void set_NewRotateMode(bool v) { NewRotateMode_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ModelFilename_;
  float Scale_;
  ::int32_t Yaw_;
  ::uint32_t OffsetPos_;
  ::int32_t Pitch_;
  ::int32_t Roll_;
  bool NewRotateMode_;
  ::pb::u8 pad_tail_[3];
};

static_assert(sizeof(game::common::PB_ActorOneAvatarModelData) == 44, "PB_ActorOneAvatarModelData sizeof");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, ModelFilename_) == 16, "PB_ActorOneAvatarModelData::ModelFilename offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, Scale_) == 20, "PB_ActorOneAvatarModelData::Scale offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, Yaw_) == 24, "PB_ActorOneAvatarModelData::Yaw offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, OffsetPos_) == 28, "PB_ActorOneAvatarModelData::OffsetPos offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, Pitch_) == 32, "PB_ActorOneAvatarModelData::Pitch offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, Roll_) == 36, "PB_ActorOneAvatarModelData::Roll offset");
static_assert(offsetof(game::common::PB_ActorOneAvatarModelData, NewRotateMode_) == 40, "PB_ActorOneAvatarModelData::NewRotateMode offset");

// ---- game.common.PB_ActorOneBoneModelData ----
class PB_ActorOneBoneModelData {
 public:
  PB_ActorOneBoneModelData();
  PB_ActorOneBoneModelData(const PB_ActorOneBoneModelData& from);
  ~PB_ActorOneBoneModelData();
  static const PB_ActorOneBoneModelData& default_instance();
  PB_ActorOneBoneModelData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorOneBoneModelData& from);
  void CopyFrom(const PB_ActorOneBoneModelData& from);
  void Swap(PB_ActorOneBoneModelData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBoneNameFieldNumber = 1;
  bool has_BoneName() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BoneName();
  const ::std::string& BoneName() const;
  void set_BoneName(const ::std::string& v);
  void set_BoneName(const char* v);
  ::std::string* mutable_BoneName();
  static const int kAvatarModelsFieldNumber = 2;
  int AvatarModels_size() const { return AvatarModels_.cur; }
  const ::game::common::PB_ActorOneAvatarModelData& AvatarModels(int i) const;
  ::game::common::PB_ActorOneAvatarModelData* mutable_AvatarModels(int i);
  ::game::common::PB_ActorOneAvatarModelData* add_AvatarModels();
  void clear_AvatarModels();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BoneName_;
  ::pb::RepeatedPtrField AvatarModels_;
};

static_assert(sizeof(game::common::PB_ActorOneBoneModelData) == 36, "PB_ActorOneBoneModelData sizeof");
static_assert(offsetof(game::common::PB_ActorOneBoneModelData, BoneName_) == 16, "PB_ActorOneBoneModelData::BoneName offset");
static_assert(offsetof(game::common::PB_ActorOneBoneModelData, AvatarModels_) == 20, "PB_ActorOneBoneModelData::AvatarModels offset");

// ---- game.common.PB_ActorRoleInfo ----
class PB_ActorRoleInfo {
 public:
  PB_ActorRoleInfo();
  PB_ActorRoleInfo(const PB_ActorRoleInfo& from);
  ~PB_ActorRoleInfo();
  static const PB_ActorRoleInfo& default_instance();
  PB_ActorRoleInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ActorRoleInfo& from);
  void CopyFrom(const PB_ActorRoleInfo& from);
  void Swap(PB_ActorRoleInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kInfoFieldNumber = 1;
  bool has_Info() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Info();
  const ::game::common::PB_RoleInfo& Info() const;
  ::game::common::PB_RoleInfo* mutable_Info();
  static const int kPlayerFieldNumber = 2;
  bool has_Player() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Player();
  const ::game::common::PB_PlayerInfo& Player() const;
  ::game::common::PB_PlayerInfo* mutable_Player();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Info_;
  ::uint32_t Player_;
};

static_assert(sizeof(game::common::PB_ActorRoleInfo) == 24, "PB_ActorRoleInfo sizeof");
static_assert(offsetof(game::common::PB_ActorRoleInfo, Info_) == 16, "PB_ActorRoleInfo::Info offset");
static_assert(offsetof(game::common::PB_ActorRoleInfo, Player_) == 20, "PB_ActorRoleInfo::Player offset");

// ---- game.common.PB_Arm ----
class PB_Arm {
 public:
  PB_Arm();
  PB_Arm(const PB_Arm& from);
  ~PB_Arm();
  static const PB_Arm& default_instance();
  PB_Arm* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Arm& from);
  void CopyFrom(const PB_Arm& from);
  void Swap(PB_Arm* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDefIDFieldNumber = 1;
  bool has_DefID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_DefID();
  ::uint32_t DefID() const { return DefID_; }
  void set_DefID(::uint32_t v) { DefID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIdxFieldNumber = 2;
  bool has_Idx() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Idx();
  ::uint32_t Idx() const { return Idx_; }
  void set_Idx(::uint32_t v) { Idx_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kColorFieldNumber = 3;
  bool has_Color() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Color();
  ::uint32_t Color() const { return Color_; }
  void set_Color(::uint32_t v) { Color_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kDurFieldNumber = 4;
  bool has_Dur() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Dur();
  ::uint32_t Dur() const { return Dur_; }
  void set_Dur(::uint32_t v) { Dur_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kNameFieldNumber = 6;
  bool has_Name() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kFumoFieldNumber = 7;
  bool has_Fumo() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Fumo();
  const ::game::common::PB_ArmFumo& Fumo() const;
  ::game::common::PB_ArmFumo* mutable_Fumo();
  static const int kRepairNumFieldNumber = 5;
  bool has_RepairNum() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_RepairNum();
  ::uint32_t RepairNum() const { return RepairNum_; }
  void set_RepairNum(::uint32_t v) { RepairNum_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t DefID_;
  ::uint32_t Idx_;
  ::uint32_t Color_;
  ::uint32_t Dur_;
  ::uint32_t Name_;
  ::uint32_t Fumo_;
  ::uint32_t RepairNum_;
};

static_assert(sizeof(game::common::PB_Arm) == 44, "PB_Arm sizeof");
static_assert(offsetof(game::common::PB_Arm, DefID_) == 16, "PB_Arm::DefID offset");
static_assert(offsetof(game::common::PB_Arm, Idx_) == 20, "PB_Arm::Idx offset");
static_assert(offsetof(game::common::PB_Arm, Color_) == 24, "PB_Arm::Color offset");
static_assert(offsetof(game::common::PB_Arm, Dur_) == 28, "PB_Arm::Dur offset");
static_assert(offsetof(game::common::PB_Arm, Name_) == 32, "PB_Arm::Name offset");
static_assert(offsetof(game::common::PB_Arm, Fumo_) == 36, "PB_Arm::Fumo offset");
static_assert(offsetof(game::common::PB_Arm, RepairNum_) == 40, "PB_Arm::RepairNum offset");

// ---- game.common.PB_ArmFumo ----
class PB_ArmFumo {
 public:
  PB_ArmFumo();
  PB_ArmFumo(const PB_ArmFumo& from);
  ~PB_ArmFumo();
  static const PB_ArmFumo& default_instance();
  PB_ArmFumo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ArmFumo& from);
  void CopyFrom(const PB_ArmFumo& from);
  void Swap(PB_ArmFumo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFumoIDsFieldNumber = 1;
  int FumoIDs_size() const { return FumoIDs_.cur; }
  ::int32_t FumoIDs(int i) const;
  void set_FumoIDs(int i, ::int32_t v);
  void add_FumoIDs(::int32_t v);
  void clear_FumoIDs();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField FumoIDs_;
};

static_assert(sizeof(game::common::PB_ArmFumo) == 28, "PB_ArmFumo sizeof");
static_assert(offsetof(game::common::PB_ArmFumo, FumoIDs_) == 16, "PB_ArmFumo::FumoIDs offset");

// ---- game.common.PB_ArmPak ----
class PB_ArmPak {
 public:
  PB_ArmPak();
  PB_ArmPak(const PB_ArmPak& from);
  ~PB_ArmPak();
  static const PB_ArmPak& default_instance();
  PB_ArmPak* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ArmPak& from);
  void CopyFrom(const PB_ArmPak& from);
  void Swap(PB_ArmPak* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridsFieldNumber = 1;
  int Grids_size() const { return Grids_.cur; }
  const ::game::common::PB_ItemGrid& Grids(int i) const;
  ::game::common::PB_ItemGrid* mutable_Grids(int i);
  ::game::common::PB_ItemGrid* add_Grids();
  void clear_Grids();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Grids_;
};

static_assert(sizeof(game::common::PB_ArmPak) == 32, "PB_ArmPak sizeof");
static_assert(offsetof(game::common::PB_ArmPak, Grids_) == 16, "PB_ArmPak::Grids offset");

// ---- game.common.PB_BasketBallOperate ----
class PB_BasketBallOperate {
 public:
  PB_BasketBallOperate();
  PB_BasketBallOperate(const PB_BasketBallOperate& from);
  ~PB_BasketBallOperate();
  static const PB_BasketBallOperate& default_instance();
  PB_BasketBallOperate* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BasketBallOperate& from);
  void CopyFrom(const PB_BasketBallOperate& from);
  void Swap(PB_BasketBallOperate* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIDFieldNumber = 2;
  bool has_ActorID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorID();
  ::uint64_t ActorID() const { return ActorID_; }
  void set_ActorID(::uint64_t v) { ActorID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIsSelectedTargetFieldNumber = 3;
  bool has_IsSelectedTarget() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_IsSelectedTarget();
  bool IsSelectedTarget() const { return IsSelectedTarget_; }
  void set_IsSelectedTarget(bool v) { IsSelectedTarget_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kFallResultFieldNumber = 4;
  bool has_FallResult() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_FallResult();
  ::int32_t FallResult() const { return FallResult_; }
  void set_FallResult(::int32_t v) { FallResult_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kExtendDataFieldNumber = 5;
  bool has_ExtendData() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ExtendData();
  ::int32_t ExtendData() const { return ExtendData_; }
  void set_ExtendData(::int32_t v) { ExtendData_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kposFieldNumber = 7;
  bool has_pos() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_pos();
  const ::game::common::PB_Vector3& pos() const;
  ::game::common::PB_Vector3* mutable_pos();
  static const int kUinFieldNumber = 6;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kyawFieldNumber = 8;
  bool has_yaw() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_yaw();
  float yaw() const { return yaw_; }
  void set_yaw(float v) { yaw_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kSelectedActorIDFieldNumber = 9;
  bool has_SelectedActorID() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_SelectedActorID();
  ::int32_t SelectedActorID() const { return SelectedActorID_; }
  void set_SelectedActorID(::int32_t v) { SelectedActorID_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kpitchFieldNumber = 10;
  bool has_pitch() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_pitch();
  float pitch() const { return pitch_; }
  void set_pitch(float v) { pitch_ = v; _has_bits_[0] |= (1u << 9); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorID_;
  ::int32_t Type_;
  bool IsSelectedTarget_;
  ::pb::u8 pad_1d_[3];
  ::int32_t FallResult_;
  ::int32_t ExtendData_;
  ::uint32_t pos_;
  ::int32_t Uin_;
  float yaw_;
  ::int32_t SelectedActorID_;
  float pitch_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::common::PB_BasketBallOperate) == 64, "PB_BasketBallOperate sizeof");
static_assert(offsetof(game::common::PB_BasketBallOperate, ActorID_) == 16, "PB_BasketBallOperate::ActorID offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, Type_) == 24, "PB_BasketBallOperate::Type offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, IsSelectedTarget_) == 28, "PB_BasketBallOperate::IsSelectedTarget offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, FallResult_) == 32, "PB_BasketBallOperate::FallResult offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, ExtendData_) == 36, "PB_BasketBallOperate::ExtendData offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, pos_) == 40, "PB_BasketBallOperate::pos offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, Uin_) == 44, "PB_BasketBallOperate::Uin offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, yaw_) == 48, "PB_BasketBallOperate::yaw offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, SelectedActorID_) == 52, "PB_BasketBallOperate::SelectedActorID offset");
static_assert(offsetof(game::common::PB_BasketBallOperate, pitch_) == 56, "PB_BasketBallOperate::pitch offset");

// ---- game.common.PB_BodyDir ----
class PB_BodyDir {
 public:
  PB_BodyDir();
  PB_BodyDir(const PB_BodyDir& from);
  ~PB_BodyDir();
  static const PB_BodyDir& default_instance();
  PB_BodyDir* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BodyDir& from);
  void CopyFrom(const PB_BodyDir& from);
  void Swap(PB_BodyDir* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRotationYawFieldNumber = 1;
  bool has_RotationYaw() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_RotationYaw();
  float RotationYaw() const { return RotationYaw_; }
  void set_RotationYaw(float v) { RotationYaw_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kRotationPitchFieldNumber = 2;
  bool has_RotationPitch() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RotationPitch();
  float RotationPitch() const { return RotationPitch_; }
  void set_RotationPitch(float v) { RotationPitch_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kMotionFieldNumber = 3;
  bool has_Motion() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Motion();
  const ::game::common::PB_Vector3& Motion() const;
  ::game::common::PB_Vector3* mutable_Motion();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float RotationYaw_;
  float RotationPitch_;
  ::uint32_t Motion_;
};

static_assert(sizeof(game::common::PB_BodyDir) == 28, "PB_BodyDir sizeof");
static_assert(offsetof(game::common::PB_BodyDir, RotationYaw_) == 16, "PB_BodyDir::RotationYaw offset");
static_assert(offsetof(game::common::PB_BodyDir, RotationPitch_) == 20, "PB_BodyDir::RotationPitch offset");
static_assert(offsetof(game::common::PB_BodyDir, Motion_) == 24, "PB_BodyDir::Motion offset");

// ---- game.common.PB_BodyEffectBrief ----
class PB_BodyEffectBrief {
 public:
  PB_BodyEffectBrief();
  PB_BodyEffectBrief(const PB_BodyEffectBrief& from);
  ~PB_BodyEffectBrief();
  static const PB_BodyEffectBrief& default_instance();
  PB_BodyEffectBrief* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BodyEffectBrief& from);
  void CopyFrom(const PB_BodyEffectBrief& from);
  void Swap(PB_BodyEffectBrief* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int keffectIDFieldNumber = 1;
  bool has_effectID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_effectID();
  ::int32_t effectID() const { return effectID_; }
  void set_effectID(::int32_t v) { effectID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int keffectScaleFieldNumber = 2;
  bool has_effectScale() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_effectScale();
  float effectScale() const { return effectScale_; }
  void set_effectScale(float v) { effectScale_ = v; _has_bits_[0] |= (1u << 1); }
  static const int keffectClassFieldNumber = 3;
  bool has_effectClass() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_effectClass();
  ::int32_t effectClass() const { return effectClass_; }
  void set_effectClass(::int32_t v) { effectClass_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t effectID_;
  float effectScale_;
  ::int32_t effectClass_;
};

static_assert(sizeof(game::common::PB_BodyEffectBrief) == 28, "PB_BodyEffectBrief sizeof");
static_assert(offsetof(game::common::PB_BodyEffectBrief, effectID_) == 16, "PB_BodyEffectBrief::effectID offset");
static_assert(offsetof(game::common::PB_BodyEffectBrief, effectScale_) == 20, "PB_BodyEffectBrief::effectScale offset");
static_assert(offsetof(game::common::PB_BodyEffectBrief, effectClass_) == 24, "PB_BodyEffectBrief::effectClass offset");

// ---- game.common.PB_BuffAttr ----
class PB_BuffAttr {
 public:
  PB_BuffAttr();
  PB_BuffAttr(const PB_BuffAttr& from);
  ~PB_BuffAttr();
  static const PB_BuffAttr& default_instance();
  PB_BuffAttr* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_BuffAttr& from);
  void CopyFrom(const PB_BuffAttr& from);
  void Swap(PB_BuffAttr* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kAttrIDFieldNumber = 1;
  bool has_AttrID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_AttrID();
  ::uint32_t AttrID() const { return AttrID_; }
  void set_AttrID(::uint32_t v) { AttrID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kValFieldNumber = 2;
  bool has_Val() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Val();
  float Val() const { return Val_; }
  void set_Val(float v) { Val_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t AttrID_;
  float Val_;
};

static_assert(sizeof(game::common::PB_BuffAttr) == 24, "PB_BuffAttr sizeof");
static_assert(offsetof(game::common::PB_BuffAttr, AttrID_) == 16, "PB_BuffAttr::AttrID offset");
static_assert(offsetof(game::common::PB_BuffAttr, Val_) == 20, "PB_BuffAttr::Val offset");

// ---- game.common.PB_CSAuthorityData ----
class PB_CSAuthorityData {
 public:
  PB_CSAuthorityData();
  PB_CSAuthorityData(const PB_CSAuthorityData& from);
  ~PB_CSAuthorityData();
  static const PB_CSAuthorityData& default_instance();
  PB_CSAuthorityData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSAuthorityData& from);
  void CopyFrom(const PB_CSAuthorityData& from);
  void Swap(PB_CSAuthorityData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTypeFieldNumber = 2;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFlagFieldNumber = 3;
  bool has_Flag() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Flag();
  ::uint32_t Flag() const { return Flag_; }
  void set_Flag(::uint32_t v) { Flag_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t Type_;
  ::uint32_t Flag_;
};

static_assert(sizeof(game::common::PB_CSAuthorityData) == 28, "PB_CSAuthorityData sizeof");
static_assert(offsetof(game::common::PB_CSAuthorityData, Uin_) == 16, "PB_CSAuthorityData::Uin offset");
static_assert(offsetof(game::common::PB_CSAuthorityData, Type_) == 20, "PB_CSAuthorityData::Type offset");
static_assert(offsetof(game::common::PB_CSAuthorityData, Flag_) == 24, "PB_CSAuthorityData::Flag offset");

// ---- game.common.PB_CSPermitData ----
class PB_CSPermitData {
 public:
  PB_CSPermitData();
  PB_CSPermitData(const PB_CSPermitData& from);
  ~PB_CSPermitData();
  static const PB_CSPermitData& default_instance();
  PB_CSPermitData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CSPermitData& from);
  void CopyFrom(const PB_CSPermitData& from);
  void Swap(PB_CSPermitData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTypeFieldNumber = 2;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFlagFieldNumber = 3;
  bool has_Flag() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Flag();
  ::uint32_t Flag() const { return Flag_; }
  void set_Flag(::uint32_t v) { Flag_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t Type_;
  ::uint32_t Flag_;
};

static_assert(sizeof(game::common::PB_CSPermitData) == 28, "PB_CSPermitData sizeof");
static_assert(offsetof(game::common::PB_CSPermitData, Uin_) == 16, "PB_CSPermitData::Uin offset");
static_assert(offsetof(game::common::PB_CSPermitData, Type_) == 20, "PB_CSPermitData::Type offset");
static_assert(offsetof(game::common::PB_CSPermitData, Flag_) == 24, "PB_CSPermitData::Flag offset");

// ---- game.common.PB_ChunkBlob ----
class PB_ChunkBlob {
 public:
  PB_ChunkBlob();
  PB_ChunkBlob(const PB_ChunkBlob& from);
  ~PB_ChunkBlob();
  static const PB_ChunkBlob& default_instance();
  PB_ChunkBlob* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ChunkBlob& from);
  void CopyFrom(const PB_ChunkBlob& from);
  void Swap(PB_ChunkBlob* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUnzipLenFieldNumber = 1;
  bool has_UnzipLen() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_UnzipLen();
  ::int32_t UnzipLen() const { return UnzipLen_; }
  void set_UnzipLen(::int32_t v) { UnzipLen_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBlobLenFieldNumber = 2;
  bool has_BlobLen() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BlobLen();
  ::int32_t BlobLen() const { return BlobLen_; }
  void set_BlobLen(::int32_t v) { BlobLen_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlobDetailFieldNumber = 3;
  bool has_BlobDetail() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlobDetail();
  const ::std::string& BlobDetail() const;
  void set_BlobDetail(const ::std::string& v);
  void set_BlobDetail(const char* v);
  ::std::string* mutable_BlobDetail();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t UnzipLen_;
  ::int32_t BlobLen_;
  ::uint32_t BlobDetail_;
};

static_assert(sizeof(game::common::PB_ChunkBlob) == 28, "PB_ChunkBlob sizeof");
static_assert(offsetof(game::common::PB_ChunkBlob, UnzipLen_) == 16, "PB_ChunkBlob::UnzipLen offset");
static_assert(offsetof(game::common::PB_ChunkBlob, BlobLen_) == 20, "PB_ChunkBlob::BlobLen offset");
static_assert(offsetof(game::common::PB_ChunkBlob, BlobDetail_) == 24, "PB_ChunkBlob::BlobDetail offset");

// ---- game.common.PB_ChunkSaveDB ----
class PB_ChunkSaveDB {
 public:
  PB_ChunkSaveDB();
  PB_ChunkSaveDB(const PB_ChunkSaveDB& from);
  ~PB_ChunkSaveDB();
  static const PB_ChunkSaveDB& default_instance();
  PB_ChunkSaveDB* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ChunkSaveDB& from);
  void CopyFrom(const PB_ChunkSaveDB& from);
  void Swap(PB_ChunkSaveDB* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOWIDFieldNumber = 1;
  bool has_OWID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OWID();
  ::uint64_t OWID() const { return OWID_; }
  void set_OWID(::uint64_t v) { OWID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::uint32_t MapID() const { return MapID_; }
  void set_MapID(::uint32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kxFieldNumber = 3;
  bool has_x() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_x();
  ::int32_t x() const { return x_; }
  void set_x(::int32_t v) { x_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kzFieldNumber = 4;
  bool has_z() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_z();
  ::int32_t z() const { return z_; }
  void set_z(::int32_t v) { z_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kVersionFieldNumber = 5;
  bool has_Version() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Version();
  ::int32_t Version() const { return Version_; }
  void set_Version(::int32_t v) { Version_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kChunkBlobFieldNumber = 7;
  bool has_ChunkBlob() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_ChunkBlob();
  const ::game::common::PB_ChunkBlob& ChunkBlob() const;
  ::game::common::PB_ChunkBlob* mutable_ChunkBlob();
  static const int kShareFlagFieldNumber = 6;
  bool has_ShareFlag() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_ShareFlag();
  ::int32_t ShareFlag() const { return ShareFlag_; }
  void set_ShareFlag(::int32_t v) { ShareFlag_ = v; _has_bits_[0] |= (1u << 5); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t OWID_;
  ::uint32_t MapID_;
  ::int32_t x_;
  ::int32_t z_;
  ::int32_t Version_;
  ::uint32_t ChunkBlob_;
  ::int32_t ShareFlag_;
};

static_assert(sizeof(game::common::PB_ChunkSaveDB) == 48, "PB_ChunkSaveDB sizeof");
static_assert(offsetof(game::common::PB_ChunkSaveDB, OWID_) == 16, "PB_ChunkSaveDB::OWID offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, MapID_) == 24, "PB_ChunkSaveDB::MapID offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, x_) == 28, "PB_ChunkSaveDB::x offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, z_) == 32, "PB_ChunkSaveDB::z offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, Version_) == 36, "PB_ChunkSaveDB::Version offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, ChunkBlob_) == 40, "PB_ChunkSaveDB::ChunkBlob offset");
static_assert(offsetof(game::common::PB_ChunkSaveDB, ShareFlag_) == 44, "PB_ChunkSaveDB::ShareFlag offset");

// ---- game.common.PB_CustomModelClassData ----
class PB_CustomModelClassData {
 public:
  PB_CustomModelClassData();
  PB_CustomModelClassData(const PB_CustomModelClassData& from);
  ~PB_CustomModelClassData();
  static const PB_CustomModelClassData& default_instance();
  PB_CustomModelClassData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_CustomModelClassData& from);
  void CopyFrom(const PB_CustomModelClassData& from);
  void Swap(PB_CustomModelClassData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kClassNameFieldNumber = 1;
  bool has_ClassName() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ClassName();
  const ::std::string& ClassName() const;
  void set_ClassName(const ::std::string& v);
  void set_ClassName(const char* v);
  ::std::string* mutable_ClassName();
  static const int kModelNamesFieldNumber = 2;
  int ModelNames_size() const { return ModelNames_.cur; }
  const ::std::string& ModelNames(int i) const;
  ::std::string* mutable_ModelNames(int i);
  ::std::string* add_ModelNames();
  void add_ModelNames(const ::std::string& v);
  void clear_ModelNames();
  static const int kfolderindexFieldNumber = 3;
  bool has_folderindex() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_folderindex();
  ::int32_t folderindex() const { return folderindex_; }
  void set_folderindex(::int32_t v) { folderindex_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ClassName_;
  ::pb::RepeatedPtrField ModelNames_;
  ::int32_t folderindex_;
};

static_assert(sizeof(game::common::PB_CustomModelClassData) == 40, "PB_CustomModelClassData sizeof");
static_assert(offsetof(game::common::PB_CustomModelClassData, ClassName_) == 16, "PB_CustomModelClassData::ClassName offset");
static_assert(offsetof(game::common::PB_CustomModelClassData, ModelNames_) == 20, "PB_CustomModelClassData::ModelNames offset");
static_assert(offsetof(game::common::PB_CustomModelClassData, folderindex_) == 36, "PB_CustomModelClassData::folderindex offset");

// ---- game.common.PB_Edu_RoleInfo ----
class PB_Edu_RoleInfo {
 public:
  PB_Edu_RoleInfo();
  PB_Edu_RoleInfo(const PB_Edu_RoleInfo& from);
  ~PB_Edu_RoleInfo();
  static const PB_Edu_RoleInfo& default_instance();
  PB_Edu_RoleInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Edu_RoleInfo& from);
  void CopyFrom(const PB_Edu_RoleInfo& from);
  void Swap(PB_Edu_RoleInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kobjIdFieldNumber = 1;
  bool has_objId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_objId();
  ::uint32_t objId() const { return objId_; }
  void set_objId(::uint32_t v) { objId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kyawFieldNumber = 2;
  bool has_yaw() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_yaw();
  float yaw() const { return yaw_; }
  void set_yaw(float v) { yaw_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t objId_;
  float yaw_;
};

static_assert(sizeof(game::common::PB_Edu_RoleInfo) == 24, "PB_Edu_RoleInfo sizeof");
static_assert(offsetof(game::common::PB_Edu_RoleInfo, objId_) == 16, "PB_Edu_RoleInfo::objId offset");
static_assert(offsetof(game::common::PB_Edu_RoleInfo, yaw_) == 20, "PB_Edu_RoleInfo::yaw offset");

// ---- game.common.PB_EffectActorBody ----
class PB_EffectActorBody {
 public:
  PB_EffectActorBody();
  PB_EffectActorBody(const PB_EffectActorBody& from);
  ~PB_EffectActorBody();
  static const PB_EffectActorBody& default_instance();
  PB_EffectActorBody* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectActorBody& from);
  void CopyFrom(const PB_EffectActorBody& from);
  void Swap(PB_EffectActorBody* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kBodyEffectFieldNumber = 2;
  bool has_BodyEffect() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BodyEffect();
  ::int32_t BodyEffect() const { return BodyEffect_; }
  void set_BodyEffect(::int32_t v) { BodyEffect_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kStatusFieldNumber = 3;
  bool has_Status() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::int32_t BodyEffect_;
  ::int32_t Status_;
};

static_assert(sizeof(game::common::PB_EffectActorBody) == 32, "PB_EffectActorBody sizeof");
static_assert(offsetof(game::common::PB_EffectActorBody, ObjId_) == 16, "PB_EffectActorBody::ObjId offset");
static_assert(offsetof(game::common::PB_EffectActorBody, BodyEffect_) == 24, "PB_EffectActorBody::BodyEffect offset");
static_assert(offsetof(game::common::PB_EffectActorBody, Status_) == 28, "PB_EffectActorBody::Status offset");

// ---- game.common.PB_EffectCrackBlock ----
class PB_EffectCrackBlock {
 public:
  PB_EffectCrackBlock();
  PB_EffectCrackBlock(const PB_EffectCrackBlock& from);
  ~PB_EffectCrackBlock();
  static const PB_EffectCrackBlock& default_instance();
  PB_EffectCrackBlock* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectCrackBlock& from);
  void CopyFrom(const PB_EffectCrackBlock& from);
  void Swap(PB_EffectCrackBlock* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kActorIdFieldNumber = 2;
  bool has_ActorId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorId();
  ::uint64_t ActorId() const { return ActorId_; }
  void set_ActorId(::uint64_t v) { ActorId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlockPosFieldNumber = 3;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kStageFieldNumber = 1;
  bool has_Stage() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Stage();
  ::int32_t Stage() const { return Stage_; }
  void set_Stage(::int32_t v) { Stage_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ActorId_;
  ::uint32_t BlockPos_;
  ::int32_t Stage_;
};

static_assert(sizeof(game::common::PB_EffectCrackBlock) == 32, "PB_EffectCrackBlock sizeof");
static_assert(offsetof(game::common::PB_EffectCrackBlock, ActorId_) == 16, "PB_EffectCrackBlock::ActorId offset");
static_assert(offsetof(game::common::PB_EffectCrackBlock, BlockPos_) == 24, "PB_EffectCrackBlock::BlockPos offset");
static_assert(offsetof(game::common::PB_EffectCrackBlock, Stage_) == 28, "PB_EffectCrackBlock::Stage offset");

// ---- game.common.PB_EffectDestroyBlock ----
class PB_EffectDestroyBlock {
 public:
  PB_EffectDestroyBlock();
  PB_EffectDestroyBlock(const PB_EffectDestroyBlock& from);
  ~PB_EffectDestroyBlock();
  static const PB_EffectDestroyBlock& default_instance();
  PB_EffectDestroyBlock* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectDestroyBlock& from);
  void CopyFrom(const PB_EffectDestroyBlock& from);
  void Swap(PB_EffectDestroyBlock* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kFaceFieldNumber = 1;
  bool has_Face() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Face();
  ::int32_t Face() const { return Face_; }
  void set_Face(::int32_t v) { Face_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSubTypeFieldNumber = 2;
  bool has_SubType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_SubType();
  ::int32_t SubType() const { return SubType_; }
  void set_SubType(::int32_t v) { SubType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPosFieldNumber = 4;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kAgeFieldNumber = 3;
  bool has_Age() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Age();
  ::int32_t Age() const { return Age_; }
  void set_Age(::int32_t v) { Age_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kIDFieldNumber = 5;
  bool has_ID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Face_;
  ::int32_t SubType_;
  ::uint32_t Pos_;
  ::int32_t Age_;
  ::int32_t ID_;
};

static_assert(sizeof(game::common::PB_EffectDestroyBlock) == 36, "PB_EffectDestroyBlock sizeof");
static_assert(offsetof(game::common::PB_EffectDestroyBlock, Face_) == 16, "PB_EffectDestroyBlock::Face offset");
static_assert(offsetof(game::common::PB_EffectDestroyBlock, SubType_) == 20, "PB_EffectDestroyBlock::SubType offset");
static_assert(offsetof(game::common::PB_EffectDestroyBlock, Pos_) == 24, "PB_EffectDestroyBlock::Pos offset");
static_assert(offsetof(game::common::PB_EffectDestroyBlock, Age_) == 28, "PB_EffectDestroyBlock::Age offset");
static_assert(offsetof(game::common::PB_EffectDestroyBlock, ID_) == 32, "PB_EffectDestroyBlock::ID offset");

// ---- game.common.PB_EffectParticle ----
class PB_EffectParticle {
 public:
  PB_EffectParticle();
  PB_EffectParticle(const PB_EffectParticle& from);
  ~PB_EffectParticle();
  static const PB_EffectParticle& default_instance();
  PB_EffectParticle* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectParticle& from);
  void CopyFrom(const PB_EffectParticle& from);
  void Swap(PB_EffectParticle* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kAgeFieldNumber = 2;
  bool has_Age() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Age();
  ::int32_t Age() const { return Age_; }
  void set_Age(::int32_t v) { Age_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kColorFieldNumber = 3;
  bool has_Color() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Color();
  ::int32_t Color() const { return Color_; }
  void set_Color(::int32_t v) { Color_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kYawFieldNumber = 4;
  bool has_Yaw() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Yaw();
  float Yaw() const { return Yaw_; }
  void set_Yaw(float v) { Yaw_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kPitchFieldNumber = 5;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kPosFieldNumber = 6;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  ::int32_t Age_;
  ::int32_t Color_;
  float Yaw_;
  float Pitch_;
  ::uint32_t Pos_;
};

static_assert(sizeof(game::common::PB_EffectParticle) == 40, "PB_EffectParticle sizeof");
static_assert(offsetof(game::common::PB_EffectParticle, Name_) == 16, "PB_EffectParticle::Name offset");
static_assert(offsetof(game::common::PB_EffectParticle, Age_) == 20, "PB_EffectParticle::Age offset");
static_assert(offsetof(game::common::PB_EffectParticle, Color_) == 24, "PB_EffectParticle::Color offset");
static_assert(offsetof(game::common::PB_EffectParticle, Yaw_) == 28, "PB_EffectParticle::Yaw offset");
static_assert(offsetof(game::common::PB_EffectParticle, Pitch_) == 32, "PB_EffectParticle::Pitch offset");
static_assert(offsetof(game::common::PB_EffectParticle, Pos_) == 36, "PB_EffectParticle::Pos offset");

// ---- game.common.PB_EffectPickItem ----
class PB_EffectPickItem {
 public:
  PB_EffectPickItem();
  PB_EffectPickItem(const PB_EffectPickItem& from);
  ~PB_EffectPickItem();
  static const PB_EffectPickItem& default_instance();
  PB_EffectPickItem* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectPickItem& from);
  void CopyFrom(const PB_EffectPickItem& from);
  void Swap(PB_EffectPickItem* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPickerObjFieldNumber = 1;
  bool has_PickerObj() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_PickerObj();
  ::uint64_t PickerObj() const { return PickerObj_; }
  void set_PickerObj(::uint64_t v) { PickerObj_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemObjFieldNumber = 2;
  bool has_ItemObj() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemObj();
  ::uint64_t ItemObj() const { return ItemObj_; }
  void set_ItemObj(::uint64_t v) { ItemObj_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kYOffsetFieldNumber = 3;
  bool has_YOffset() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_YOffset();
  ::int32_t YOffset() const { return YOffset_; }
  void set_YOffset(::int32_t v) { YOffset_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t PickerObj_;
  ::uint64_t ItemObj_;
  ::int32_t YOffset_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::common::PB_EffectPickItem) == 40, "PB_EffectPickItem sizeof");
static_assert(offsetof(game::common::PB_EffectPickItem, PickerObj_) == 16, "PB_EffectPickItem::PickerObj offset");
static_assert(offsetof(game::common::PB_EffectPickItem, ItemObj_) == 24, "PB_EffectPickItem::ItemObj offset");
static_assert(offsetof(game::common::PB_EffectPickItem, YOffset_) == 32, "PB_EffectPickItem::YOffset offset");

// ---- game.common.PB_EffectPlayMusicGrid ----
class PB_EffectPlayMusicGrid {
 public:
  PB_EffectPlayMusicGrid();
  PB_EffectPlayMusicGrid(const PB_EffectPlayMusicGrid& from);
  ~PB_EffectPlayMusicGrid();
  static const PB_EffectPlayMusicGrid& default_instance();
  PB_EffectPlayMusicGrid* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectPlayMusicGrid& from);
  void CopyFrom(const PB_EffectPlayMusicGrid& from);
  void Swap(PB_EffectPlayMusicGrid* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kPitchFieldNumber = 2;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kFlagsFieldNumber = 3;
  bool has_Flags() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Flags();
  ::int32_t Flags() const { return Flags_; }
  void set_Flags(::int32_t v) { Flags_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kBlockPosFieldNumber = 5;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kSegmentFieldNumber = 4;
  bool has_Segment() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Segment();
  ::int32_t Segment() const { return Segment_; }
  void set_Segment(::int32_t v) { Segment_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  float Pitch_;
  ::int32_t Flags_;
  ::uint32_t BlockPos_;
  ::int32_t Segment_;
};

static_assert(sizeof(game::common::PB_EffectPlayMusicGrid) == 36, "PB_EffectPlayMusicGrid sizeof");
static_assert(offsetof(game::common::PB_EffectPlayMusicGrid, Name_) == 16, "PB_EffectPlayMusicGrid::Name offset");
static_assert(offsetof(game::common::PB_EffectPlayMusicGrid, Pitch_) == 20, "PB_EffectPlayMusicGrid::Pitch offset");
static_assert(offsetof(game::common::PB_EffectPlayMusicGrid, Flags_) == 24, "PB_EffectPlayMusicGrid::Flags offset");
static_assert(offsetof(game::common::PB_EffectPlayMusicGrid, BlockPos_) == 28, "PB_EffectPlayMusicGrid::BlockPos offset");
static_assert(offsetof(game::common::PB_EffectPlayMusicGrid, Segment_) == 32, "PB_EffectPlayMusicGrid::Segment offset");

// ---- game.common.PB_EffectSound ----
class PB_EffectSound {
 public:
  PB_EffectSound();
  PB_EffectSound(const PB_EffectSound& from);
  ~PB_EffectSound();
  static const PB_EffectSound& default_instance();
  PB_EffectSound* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectSound& from);
  void CopyFrom(const PB_EffectSound& from);
  void Swap(PB_EffectSound* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kVolumeFieldNumber = 2;
  bool has_Volume() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Volume();
  float Volume() const { return Volume_; }
  void set_Volume(float v) { Volume_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPitchFieldNumber = 3;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kFlagsFieldNumber = 4;
  bool has_Flags() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Flags();
  ::int32_t Flags() const { return Flags_; }
  void set_Flags(::int32_t v) { Flags_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kSegmentFieldNumber = 5;
  bool has_Segment() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Segment();
  ::int32_t Segment() const { return Segment_; }
  void set_Segment(::int32_t v) { Segment_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kPosFieldNumber = 6;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  float Volume_;
  float Pitch_;
  ::int32_t Flags_;
  ::int32_t Segment_;
  ::uint32_t Pos_;
};

static_assert(sizeof(game::common::PB_EffectSound) == 40, "PB_EffectSound sizeof");
static_assert(offsetof(game::common::PB_EffectSound, Name_) == 16, "PB_EffectSound::Name offset");
static_assert(offsetof(game::common::PB_EffectSound, Volume_) == 20, "PB_EffectSound::Volume offset");
static_assert(offsetof(game::common::PB_EffectSound, Pitch_) == 24, "PB_EffectSound::Pitch offset");
static_assert(offsetof(game::common::PB_EffectSound, Flags_) == 28, "PB_EffectSound::Flags offset");
static_assert(offsetof(game::common::PB_EffectSound, Segment_) == 32, "PB_EffectSound::Segment offset");
static_assert(offsetof(game::common::PB_EffectSound, Pos_) == 36, "PB_EffectSound::Pos offset");

// ---- game.common.PB_EffectStopMusicGrid ----
class PB_EffectStopMusicGrid {
 public:
  PB_EffectStopMusicGrid();
  PB_EffectStopMusicGrid(const PB_EffectStopMusicGrid& from);
  ~PB_EffectStopMusicGrid();
  static const PB_EffectStopMusicGrid& default_instance();
  PB_EffectStopMusicGrid* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectStopMusicGrid& from);
  void CopyFrom(const PB_EffectStopMusicGrid& from);
  void Swap(PB_EffectStopMusicGrid* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 1;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
};

static_assert(sizeof(game::common::PB_EffectStopMusicGrid) == 20, "PB_EffectStopMusicGrid sizeof");
static_assert(offsetof(game::common::PB_EffectStopMusicGrid, BlockPos_) == 16, "PB_EffectStopMusicGrid::BlockPos offset");

// ---- game.common.PB_EffectStringActorBody ----
class PB_EffectStringActorBody {
 public:
  PB_EffectStringActorBody();
  PB_EffectStringActorBody(const PB_EffectStringActorBody& from);
  ~PB_EffectStringActorBody();
  static const PB_EffectStringActorBody& default_instance();
  PB_EffectStringActorBody* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectStringActorBody& from);
  void CopyFrom(const PB_EffectStringActorBody& from);
  void Swap(PB_EffectStringActorBody* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIdFieldNumber = 1;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kEffectNameFieldNumber = 2;
  bool has_EffectName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_EffectName();
  const ::std::string& EffectName() const;
  void set_EffectName(const ::std::string& v);
  void set_EffectName(const char* v);
  ::std::string* mutable_EffectName();
  static const int kStatusFieldNumber = 3;
  bool has_Status() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Status();
  ::int32_t Status() const { return Status_; }
  void set_Status(::int32_t v) { Status_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjId_;
  ::uint32_t EffectName_;
  ::int32_t Status_;
};

static_assert(sizeof(game::common::PB_EffectStringActorBody) == 32, "PB_EffectStringActorBody sizeof");
static_assert(offsetof(game::common::PB_EffectStringActorBody, ObjId_) == 16, "PB_EffectStringActorBody::ObjId offset");
static_assert(offsetof(game::common::PB_EffectStringActorBody, EffectName_) == 24, "PB_EffectStringActorBody::EffectName offset");
static_assert(offsetof(game::common::PB_EffectStringActorBody, Status_) == 28, "PB_EffectStringActorBody::Status offset");

// ---- game.common.PB_EffectTriggerSound ----
class PB_EffectTriggerSound {
 public:
  PB_EffectTriggerSound();
  PB_EffectTriggerSound(const PB_EffectTriggerSound& from);
  ~PB_EffectTriggerSound();
  static const PB_EffectTriggerSound& default_instance();
  PB_EffectTriggerSound* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectTriggerSound& from);
  void CopyFrom(const PB_EffectTriggerSound& from);
  void Swap(PB_EffectTriggerSound* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kVolumeFieldNumber = 2;
  bool has_Volume() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Volume();
  float Volume() const { return Volume_; }
  void set_Volume(float v) { Volume_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPitchFieldNumber = 3;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Pitch();
  float Pitch() const { return Pitch_; }
  void set_Pitch(float v) { Pitch_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kIsLoopFieldNumber = 4;
  bool has_IsLoop() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_IsLoop();
  bool IsLoop() const { return IsLoop_; }
  void set_IsLoop(bool v) { IsLoop_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kPlayStateFieldNumber = 5;
  bool has_PlayState() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_PlayState();
  ::int32_t PlayState() const { return PlayState_; }
  void set_PlayState(::int32_t v) { PlayState_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kObjIdFieldNumber = 6;
  bool has_ObjId() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_ObjId();
  ::uint64_t ObjId() const { return ObjId_; }
  void set_ObjId(::uint64_t v) { ObjId_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kPosFieldNumber = 7;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kpositionFieldNumber = 8;
  bool has_position() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_position();
  ::int32_t position() const { return position_; }
  void set_position(::int32_t v) { position_ = v; _has_bits_[0] |= (1u << 7); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  float Volume_;
  float Pitch_;
  bool IsLoop_;
  ::pb::u8 pad_1d_[3];
  ::int32_t PlayState_;
  ::pb::u8 pad_24_[4];
  ::uint64_t ObjId_;
  ::uint32_t Pos_;
  ::int32_t position_;
};

static_assert(sizeof(game::common::PB_EffectTriggerSound) == 56, "PB_EffectTriggerSound sizeof");
static_assert(offsetof(game::common::PB_EffectTriggerSound, Name_) == 16, "PB_EffectTriggerSound::Name offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, Volume_) == 20, "PB_EffectTriggerSound::Volume offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, Pitch_) == 24, "PB_EffectTriggerSound::Pitch offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, IsLoop_) == 28, "PB_EffectTriggerSound::IsLoop offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, PlayState_) == 32, "PB_EffectTriggerSound::PlayState offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, ObjId_) == 40, "PB_EffectTriggerSound::ObjId offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, Pos_) == 48, "PB_EffectTriggerSound::Pos offset");
static_assert(offsetof(game::common::PB_EffectTriggerSound, position_) == 52, "PB_EffectTriggerSound::position offset");

// ---- game.common.PB_EffectVehicle ----
class PB_EffectVehicle {
 public:
  PB_EffectVehicle();
  PB_EffectVehicle(const PB_EffectVehicle& from);
  ~PB_EffectVehicle();
  static const PB_EffectVehicle& default_instance();
  PB_EffectVehicle* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_EffectVehicle& from);
  void CopyFrom(const PB_EffectVehicle& from);
  void Swap(PB_EffectVehicle* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNameFieldNumber = 1;
  bool has_Name() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kActorIdFieldNumber = 2;
  bool has_ActorId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ActorId();
  ::uint64_t ActorId() const { return ActorId_; }
  void set_ActorId(::uint64_t v) { ActorId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kBlockPosFieldNumber = 3;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kAgeFieldNumber = 4;
  bool has_Age() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Age();
  ::int32_t Age() const { return Age_; }
  void set_Age(::int32_t v) { Age_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Name_;
  ::pb::u8 pad_14_[4];
  ::uint64_t ActorId_;
  ::uint32_t BlockPos_;
  ::int32_t Age_;
};

static_assert(sizeof(game::common::PB_EffectVehicle) == 40, "PB_EffectVehicle sizeof");
static_assert(offsetof(game::common::PB_EffectVehicle, Name_) == 16, "PB_EffectVehicle::Name offset");
static_assert(offsetof(game::common::PB_EffectVehicle, ActorId_) == 24, "PB_EffectVehicle::ActorId offset");
static_assert(offsetof(game::common::PB_EffectVehicle, BlockPos_) == 32, "PB_EffectVehicle::BlockPos offset");
static_assert(offsetof(game::common::PB_EffectVehicle, Age_) == 36, "PB_EffectVehicle::Age offset");

// ---- game.common.PB_GlobalBin ----
class PB_GlobalBin {
 public:
  PB_GlobalBin();
  PB_GlobalBin(const PB_GlobalBin& from);
  ~PB_GlobalBin();
  static const PB_GlobalBin& default_instance();
  PB_GlobalBin* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GlobalBin& from);
  void CopyFrom(const PB_GlobalBin& from);
  void Swap(PB_GlobalBin* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBinContentFieldNumber = 2;
  bool has_BinContent() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BinContent();
  const ::std::string& BinContent() const;
  void set_BinContent(const ::std::string& v);
  void set_BinContent(const char* v);
  ::std::string* mutable_BinContent();
  static const int kBinLenFieldNumber = 1;
  bool has_BinLen() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_BinLen();
  ::int32_t BinLen() const { return BinLen_; }
  void set_BinLen(::int32_t v) { BinLen_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BinContent_;
  ::int32_t BinLen_;
};

static_assert(sizeof(game::common::PB_GlobalBin) == 24, "PB_GlobalBin sizeof");
static_assert(offsetof(game::common::PB_GlobalBin, BinContent_) == 16, "PB_GlobalBin::BinContent offset");
static_assert(offsetof(game::common::PB_GlobalBin, BinLen_) == 20, "PB_GlobalBin::BinLen offset");

// ---- game.common.PB_GraphicsAttr ----
class PB_GraphicsAttr {
 public:
  PB_GraphicsAttr();
  PB_GraphicsAttr(const PB_GraphicsAttr& from);
  ~PB_GraphicsAttr();
  static const PB_GraphicsAttr& default_instance();
  PB_GraphicsAttr* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GraphicsAttr& from);
  void CopyFrom(const PB_GraphicsAttr& from);
  void Swap(PB_GraphicsAttr* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kgrapicsidFieldNumber = 1;
  bool has_grapicsid() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_grapicsid();
  ::int32_t grapicsid() const { return grapicsid_; }
  void set_grapicsid(::int32_t v) { grapicsid_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kTypeFieldNumber = 2;
  bool has_Type() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kTitleFieldNumber = 4;
  bool has_Title() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Title();
  const ::std::string& Title() const;
  void set_Title(const ::std::string& v);
  void set_Title(const char* v);
  ::std::string* mutable_Title();
  static const int kGroupidFieldNumber = 3;
  bool has_Groupid() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Groupid();
  ::int32_t Groupid() const { return Groupid_; }
  void set_Groupid(::int32_t v) { Groupid_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kAphaFieldNumber = 5;
  bool has_Apha() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_Apha();
  ::int32_t Apha() const { return Apha_; }
  void set_Apha(::int32_t v) { Apha_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kCurValFieldNumber = 6;
  bool has_CurVal() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_CurVal();
  ::int32_t CurVal() const { return CurVal_; }
  void set_CurVal(::int32_t v) { CurVal_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kMaxValFieldNumber = 7;
  bool has_MaxVal() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_MaxVal();
  ::int32_t MaxVal() const { return MaxVal_; }
  void set_MaxVal(::int32_t v) { MaxVal_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kColorFieldNumber = 8;
  bool has_Color() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_Color();
  ::int32_t Color() const { return Color_; }
  void set_Color(::int32_t v) { Color_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kFontsizeFieldNumber = 9;
  bool has_Fontsize() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_Fontsize();
  ::int32_t Fontsize() const { return Fontsize_; }
  void set_Fontsize(::int32_t v) { Fontsize_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kWordPosFieldNumber = 10;
  bool has_WordPos() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_WordPos();
  const ::game::common::PB_Vector3& WordPos() const;
  ::game::common::PB_Vector3* mutable_WordPos();
  static const int kbindObjIDFieldNumber = 11;
  bool has_bindObjID() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_bindObjID();
  ::uint64_t bindObjID() const { return bindObjID_; }
  void set_bindObjID(::uint64_t v) { bindObjID_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kx2FieldNumber = 12;
  bool has_x2() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_x2();
  ::int32_t x2() const { return x2_; }
  void set_x2(::int32_t v) { x2_ = v; _has_bits_[0] |= (1u << 11); }
  static const int ky2FieldNumber = 13;
  bool has_y2() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_y2();
  ::int32_t y2() const { return y2_; }
  void set_y2(::int32_t v) { y2_ = v; _has_bits_[0] |= (1u << 12); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t grapicsid_;
  ::int32_t Type_;
  ::uint32_t Title_;
  ::int32_t Groupid_;
  ::int32_t Apha_;
  ::int32_t CurVal_;
  ::int32_t MaxVal_;
  ::int32_t Color_;
  ::int32_t Fontsize_;
  ::uint32_t WordPos_;
  ::uint64_t bindObjID_;
  ::int32_t x2_;
  ::int32_t y2_;
};

static_assert(sizeof(game::common::PB_GraphicsAttr) == 72, "PB_GraphicsAttr sizeof");
static_assert(offsetof(game::common::PB_GraphicsAttr, grapicsid_) == 16, "PB_GraphicsAttr::grapicsid offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Type_) == 20, "PB_GraphicsAttr::Type offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Title_) == 24, "PB_GraphicsAttr::Title offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Groupid_) == 28, "PB_GraphicsAttr::Groupid offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Apha_) == 32, "PB_GraphicsAttr::Apha offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, CurVal_) == 36, "PB_GraphicsAttr::CurVal offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, MaxVal_) == 40, "PB_GraphicsAttr::MaxVal offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Color_) == 44, "PB_GraphicsAttr::Color offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, Fontsize_) == 48, "PB_GraphicsAttr::Fontsize offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, WordPos_) == 52, "PB_GraphicsAttr::WordPos offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, bindObjID_) == 56, "PB_GraphicsAttr::bindObjID offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, x2_) == 64, "PB_GraphicsAttr::x2 offset");
static_assert(offsetof(game::common::PB_GraphicsAttr, y2_) == 68, "PB_GraphicsAttr::y2 offset");

// ---- game.common.PB_GridPak ----
class PB_GridPak {
 public:
  PB_GridPak();
  PB_GridPak(const PB_GridPak& from);
  ~PB_GridPak();
  static const PB_GridPak& default_instance();
  PB_GridPak* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_GridPak& from);
  void CopyFrom(const PB_GridPak& from);
  void Swap(PB_GridPak* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridsFieldNumber = 1;
  int Grids_size() const { return Grids_.cur; }
  const ::game::common::PB_ItemGrid& Grids(int i) const;
  ::game::common::PB_ItemGrid* mutable_Grids(int i);
  ::game::common::PB_ItemGrid* add_Grids();
  void clear_Grids();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Grids_;
};

static_assert(sizeof(game::common::PB_GridPak) == 32, "PB_GridPak sizeof");
static_assert(offsetof(game::common::PB_GridPak, Grids_) == 16, "PB_GridPak::Grids offset");

// ---- game.common.PB_ImportModelData ----
class PB_ImportModelData {
 public:
  PB_ImportModelData();
  PB_ImportModelData(const PB_ImportModelData& from);
  ~PB_ImportModelData();
  static const PB_ImportModelData& default_instance();
  PB_ImportModelData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ImportModelData& from);
  void CopyFrom(const PB_ImportModelData& from);
  void Swap(PB_ImportModelData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kKeyFieldNumber = 1;
  bool has_Key() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Key();
  const ::std::string& Key() const;
  void set_Key(const ::std::string& v);
  void set_Key(const char* v);
  ::std::string* mutable_Key();
  static const int kNameFieldNumber = 2;
  bool has_Name() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Name();
  const ::std::string& Name() const;
  void set_Name(const ::std::string& v);
  void set_Name(const char* v);
  ::std::string* mutable_Name();
  static const int kDescFieldNumber = 3;
  bool has_Desc() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Desc();
  const ::std::string& Desc() const;
  void set_Desc(const ::std::string& v);
  void set_Desc(const char* v);
  ::std::string* mutable_Desc();
  static const int kTypeFieldNumber = 4;
  bool has_Type() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kAuthUinFieldNumber = 5;
  bool has_AuthUin() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_AuthUin();
  ::int32_t AuthUin() const { return AuthUin_; }
  void set_AuthUin(::int32_t v) { AuthUin_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kAuthNameFieldNumber = 6;
  bool has_AuthName() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_AuthName();
  const ::std::string& AuthName() const;
  void set_AuthName(const ::std::string& v);
  void set_AuthName(const char* v);
  ::std::string* mutable_AuthName();
  static const int kFileNameFieldNumber = 7;
  bool has_FileName() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_FileName();
  const ::std::string& FileName() const;
  void set_FileName(const ::std::string& v);
  void set_FileName(const char* v);
  ::std::string* mutable_FileName();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Key_;
  ::uint32_t Name_;
  ::uint32_t Desc_;
  ::int32_t Type_;
  ::int32_t AuthUin_;
  ::uint32_t AuthName_;
  ::uint32_t FileName_;
};

static_assert(sizeof(game::common::PB_ImportModelData) == 44, "PB_ImportModelData sizeof");
static_assert(offsetof(game::common::PB_ImportModelData, Key_) == 16, "PB_ImportModelData::Key offset");
static_assert(offsetof(game::common::PB_ImportModelData, Name_) == 20, "PB_ImportModelData::Name offset");
static_assert(offsetof(game::common::PB_ImportModelData, Desc_) == 24, "PB_ImportModelData::Desc offset");
static_assert(offsetof(game::common::PB_ImportModelData, Type_) == 28, "PB_ImportModelData::Type offset");
static_assert(offsetof(game::common::PB_ImportModelData, AuthUin_) == 32, "PB_ImportModelData::AuthUin offset");
static_assert(offsetof(game::common::PB_ImportModelData, AuthName_) == 36, "PB_ImportModelData::AuthName offset");
static_assert(offsetof(game::common::PB_ImportModelData, FileName_) == 40, "PB_ImportModelData::FileName offset");

// ---- game.common.PB_IntertactData ----
class PB_IntertactData {
 public:
  PB_IntertactData();
  PB_IntertactData(const PB_IntertactData& from);
  ~PB_IntertactData();
  static const PB_IntertactData& default_instance();
  PB_IntertactData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_IntertactData& from);
  void CopyFrom(const PB_IntertactData& from);
  void Swap(PB_IntertactData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIDFieldNumber = 2;
  bool has_ID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kShowFieldNumber = 3;
  bool has_Show() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Show();
  ::int32_t Show() const { return Show_; }
  void set_Show(::int32_t v) { Show_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Type_;
  ::int32_t ID_;
  ::int32_t Show_;
};

static_assert(sizeof(game::common::PB_IntertactData) == 28, "PB_IntertactData sizeof");
static_assert(offsetof(game::common::PB_IntertactData, Type_) == 16, "PB_IntertactData::Type offset");
static_assert(offsetof(game::common::PB_IntertactData, ID_) == 20, "PB_IntertactData::ID offset");
static_assert(offsetof(game::common::PB_IntertactData, Show_) == 24, "PB_IntertactData::Show offset");

// ---- game.common.PB_Item ----
class PB_Item {
 public:
  PB_Item();
  PB_Item(const PB_Item& from);
  ~PB_Item();
  static const PB_Item& default_instance();
  PB_Item* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Item& from);
  void CopyFrom(const PB_Item& from);
  void Swap(PB_Item* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDefIDFieldNumber = 1;
  bool has_DefID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_DefID();
  ::uint32_t DefID() const { return DefID_; }
  void set_DefID(::uint32_t v) { DefID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIdxFieldNumber = 2;
  bool has_Idx() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Idx();
  ::uint32_t Idx() const { return Idx_; }
  void set_Idx(::uint32_t v) { Idx_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUserDataStrFieldNumber = 4;
  bool has_UserDataStr() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_UserDataStr();
  const ::std::string& UserDataStr() const;
  void set_UserDataStr(const ::std::string& v);
  void set_UserDataStr(const char* v);
  ::std::string* mutable_UserDataStr();
  static const int kPileFieldNumber = 3;
  bool has_Pile() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Pile();
  ::uint32_t Pile() const { return Pile_; }
  void set_Pile(::uint32_t v) { Pile_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t DefID_;
  ::uint32_t Idx_;
  ::uint32_t UserDataStr_;
  ::uint32_t Pile_;
};

static_assert(sizeof(game::common::PB_Item) == 32, "PB_Item sizeof");
static_assert(offsetof(game::common::PB_Item, DefID_) == 16, "PB_Item::DefID offset");
static_assert(offsetof(game::common::PB_Item, Idx_) == 20, "PB_Item::Idx offset");
static_assert(offsetof(game::common::PB_Item, UserDataStr_) == 24, "PB_Item::UserDataStr offset");
static_assert(offsetof(game::common::PB_Item, Pile_) == 28, "PB_Item::Pile offset");

// ---- game.common.PB_ItemData ----
class PB_ItemData {
 public:
  PB_ItemData();
  PB_ItemData(const PB_ItemData& from);
  ~PB_ItemData();
  static const PB_ItemData& default_instance();
  PB_ItemData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemData& from);
  void CopyFrom(const PB_ItemData& from);
  void Swap(PB_ItemData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kIndexFieldNumber = 1;
  bool has_Index() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Index();
  ::int32_t Index() const { return Index_; }
  void set_Index(::int32_t v) { Index_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemIDFieldNumber = 2;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kDurableFieldNumber = 3;
  bool has_Durable() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Durable();
  ::int32_t Durable() const { return Durable_; }
  void set_Durable(::int32_t v) { Durable_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kNumFieldNumber = 4;
  bool has_Num() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Num();
  ::uint32_t Num() const { return Num_; }
  void set_Num(::uint32_t v) { Num_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kEnchsFieldNumber = 6;
  int Enchs_size() const { return Enchs_.cur; }
  ::int32_t Enchs(int i) const;
  void set_Enchs(int i, ::int32_t v);
  void add_Enchs(::int32_t v);
  void clear_Enchs();
  static const int kUserDataStrFieldNumber = 7;
  bool has_UserDataStr() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_UserDataStr();
  const ::std::string& UserDataStr() const;
  void set_UserDataStr(const ::std::string& v);
  void set_UserDataStr(const char* v);
  ::std::string* mutable_UserDataStr();
  static const int kUserDataFieldNumber = 5;
  bool has_UserData() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_UserData();
  ::int32_t UserData() const { return UserData_; }
  void set_UserData(::int32_t v) { UserData_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Index_;
  ::int32_t ItemID_;
  ::int32_t Durable_;
  ::uint32_t Num_;
  ::pb::RepeatedField Enchs_;
  ::uint32_t UserDataStr_;
  ::int32_t UserData_;
};

static_assert(sizeof(game::common::PB_ItemData) == 52, "PB_ItemData sizeof");
static_assert(offsetof(game::common::PB_ItemData, Index_) == 16, "PB_ItemData::Index offset");
static_assert(offsetof(game::common::PB_ItemData, ItemID_) == 20, "PB_ItemData::ItemID offset");
static_assert(offsetof(game::common::PB_ItemData, Durable_) == 24, "PB_ItemData::Durable offset");
static_assert(offsetof(game::common::PB_ItemData, Num_) == 28, "PB_ItemData::Num offset");
static_assert(offsetof(game::common::PB_ItemData, Enchs_) == 32, "PB_ItemData::Enchs offset");
static_assert(offsetof(game::common::PB_ItemData, UserDataStr_) == 44, "PB_ItemData::UserDataStr offset");
static_assert(offsetof(game::common::PB_ItemData, UserData_) == 48, "PB_ItemData::UserData offset");

// ---- game.common.PB_ItemGrid ----
class PB_ItemGrid {
 public:
  PB_ItemGrid();
  PB_ItemGrid(const PB_ItemGrid& from);
  ~PB_ItemGrid();
  static const PB_ItemGrid& default_instance();
  PB_ItemGrid* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemGrid& from);
  void CopyFrom(const PB_ItemGrid& from);
  void Swap(PB_ItemGrid* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kDirFieldNumber = 1;
  bool has_Dir() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Dir();
  const ::game::common::PB_BodyDir& Dir() const;
  ::game::common::PB_BodyDir* mutable_Dir();
  static const int kFallDistanceFieldNumber = 2;
  bool has_FallDistance() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_FallDistance();
  float FallDistance() const { return FallDistance_; }
  void set_FallDistance(float v) { FallDistance_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kSpecialFlagFieldNumber = 3;
  bool has_SpecialFlag() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SpecialFlag();
  ::int32_t SpecialFlag() const { return SpecialFlag_; }
  void set_SpecialFlag(::int32_t v) { SpecialFlag_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kItemGridDataFieldNumber = 5;
  bool has_ItemGridData() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ItemGridData();
  const ::game::common::PB_ItemGridData& ItemGridData() const;
  ::game::common::PB_ItemGridData* mutable_ItemGridData();
  static const int kTypeFieldNumber = 4;
  bool has_Type() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Dir_;
  float FallDistance_;
  ::int32_t SpecialFlag_;
  ::uint32_t ItemGridData_;
  ::int32_t Type_;
};

static_assert(sizeof(game::common::PB_ItemGrid) == 36, "PB_ItemGrid sizeof");
static_assert(offsetof(game::common::PB_ItemGrid, Dir_) == 16, "PB_ItemGrid::Dir offset");
static_assert(offsetof(game::common::PB_ItemGrid, FallDistance_) == 20, "PB_ItemGrid::FallDistance offset");
static_assert(offsetof(game::common::PB_ItemGrid, SpecialFlag_) == 24, "PB_ItemGrid::SpecialFlag offset");
static_assert(offsetof(game::common::PB_ItemGrid, ItemGridData_) == 28, "PB_ItemGrid::ItemGridData offset");
static_assert(offsetof(game::common::PB_ItemGrid, Type_) == 32, "PB_ItemGrid::Type offset");

// ---- game.common.PB_ItemGridData ----
class PB_ItemGridData {
 public:
  PB_ItemGridData();
  PB_ItemGridData(const PB_ItemGridData& from);
  ~PB_ItemGridData();
  static const PB_ItemGridData& default_instance();
  PB_ItemGridData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemGridData& from);
  void CopyFrom(const PB_ItemGridData& from);
  void Swap(PB_ItemGridData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemFieldNumber = 1;
  bool has_Item() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Item();
  const ::game::common::PB_Item& Item() const;
  ::game::common::PB_Item* mutable_Item();
  static const int kArmFieldNumber = 2;
  bool has_Arm() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Arm();
  const ::game::common::PB_Arm& Arm() const;
  ::game::common::PB_Arm* mutable_Arm();
  static const int kItemSpecialFieldNumber = 3;
  bool has_ItemSpecial() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ItemSpecial();
  const ::game::common::PB_ItemSpecial& ItemSpecial() const;
  ::game::common::PB_ItemSpecial* mutable_ItemSpecial();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Item_;
  ::uint32_t Arm_;
  ::uint32_t ItemSpecial_;
};

static_assert(sizeof(game::common::PB_ItemGridData) == 28, "PB_ItemGridData sizeof");
static_assert(offsetof(game::common::PB_ItemGridData, Item_) == 16, "PB_ItemGridData::Item offset");
static_assert(offsetof(game::common::PB_ItemGridData, Arm_) == 20, "PB_ItemGridData::Arm offset");
static_assert(offsetof(game::common::PB_ItemGridData, ItemSpecial_) == 24, "PB_ItemGridData::ItemSpecial offset");

// ---- game.common.PB_ItemSpecial ----
class PB_ItemSpecial {
 public:
  PB_ItemSpecial();
  PB_ItemSpecial(const PB_ItemSpecial& from);
  ~PB_ItemSpecial();
  static const PB_ItemSpecial& default_instance();
  PB_ItemSpecial* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ItemSpecial& from);
  void CopyFrom(const PB_ItemSpecial& from);
  void Swap(PB_ItemSpecial* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBuffFieldNumber = 2;
  bool has_Buff() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Buff();
  const ::std::string& Buff() const;
  void set_Buff(const ::std::string& v);
  void set_Buff(const char* v);
  ::std::string* mutable_Buff();
  static const int kSpecailTypeIDFieldNumber = 1;
  bool has_SpecailTypeID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SpecailTypeID();
  ::int32_t SpecailTypeID() const { return SpecailTypeID_; }
  void set_SpecailTypeID(::int32_t v) { SpecailTypeID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Buff_;
  ::int32_t SpecailTypeID_;
};

static_assert(sizeof(game::common::PB_ItemSpecial) == 24, "PB_ItemSpecial sizeof");
static_assert(offsetof(game::common::PB_ItemSpecial, Buff_) == 16, "PB_ItemSpecial::Buff offset");
static_assert(offsetof(game::common::PB_ItemSpecial, SpecailTypeID_) == 20, "PB_ItemSpecial::SpecailTypeID offset");

// ---- game.common.PB_MobDisplayData ----
class PB_MobDisplayData {
 public:
  PB_MobDisplayData();
  PB_MobDisplayData(const PB_MobDisplayData& from);
  ~PB_MobDisplayData();
  static const PB_MobDisplayData& default_instance();
  PB_MobDisplayData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MobDisplayData& from);
  void CopyFrom(const PB_MobDisplayData& from);
  void Swap(PB_MobDisplayData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kmobIdFieldNumber = 1;
  bool has_mobId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_mobId();
  ::int32_t mobId() const { return mobId_; }
  void set_mobId(::int32_t v) { mobId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kitemIdFieldNumber = 2;
  bool has_itemId() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_itemId();
  ::int32_t itemId() const { return itemId_; }
  void set_itemId(::int32_t v) { itemId_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kitemCountFieldNumber = 3;
  bool has_itemCount() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_itemCount();
  ::int32_t itemCount() const { return itemCount_; }
  void set_itemCount(::int32_t v) { itemCount_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kanimIdFieldNumber = 4;
  bool has_animId() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_animId();
  ::int32_t animId() const { return animId_; }
  void set_animId(::int32_t v) { animId_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t mobId_;
  ::int32_t itemId_;
  ::int32_t itemCount_;
  ::int32_t animId_;
};

static_assert(sizeof(game::common::PB_MobDisplayData) == 32, "PB_MobDisplayData sizeof");
static_assert(offsetof(game::common::PB_MobDisplayData, mobId_) == 16, "PB_MobDisplayData::mobId offset");
static_assert(offsetof(game::common::PB_MobDisplayData, itemId_) == 20, "PB_MobDisplayData::itemId offset");
static_assert(offsetof(game::common::PB_MobDisplayData, itemCount_) == 24, "PB_MobDisplayData::itemCount offset");
static_assert(offsetof(game::common::PB_MobDisplayData, animId_) == 28, "PB_MobDisplayData::animId offset");

// ---- game.common.PB_MoveMotion ----
class PB_MoveMotion {
 public:
  PB_MoveMotion();
  PB_MoveMotion(const PB_MoveMotion& from);
  ~PB_MoveMotion();
  static const PB_MoveMotion& default_instance();
  PB_MoveMotion* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_MoveMotion& from);
  void CopyFrom(const PB_MoveMotion& from);
  void Swap(PB_MoveMotion* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPositionFieldNumber = 1;
  bool has_Position() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Position();
  const ::game::common::PB_Vector3& Position() const;
  ::game::common::PB_Vector3* mutable_Position();
  static const int kYawFieldNumber = 2;
  bool has_Yaw() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Yaw();
  ::uint32_t Yaw() const { return Yaw_; }
  void set_Yaw(::uint32_t v) { Yaw_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kPitchFieldNumber = 3;
  bool has_Pitch() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Pitch();
  ::uint32_t Pitch() const { return Pitch_; }
  void set_Pitch(::uint32_t v) { Pitch_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMapIDFieldNumber = 4;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_MapID();
  ::uint32_t MapID() const { return MapID_; }
  void set_MapID(::uint32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kChangeFlagsFieldNumber = 5;
  bool has_ChangeFlags() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_ChangeFlags();
  ::int32_t ChangeFlags() const { return ChangeFlags_; }
  void set_ChangeFlags(::int32_t v) { ChangeFlags_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t Position_;
  ::uint32_t Yaw_;
  ::uint32_t Pitch_;
  ::uint32_t MapID_;
  ::int32_t ChangeFlags_;
};

static_assert(sizeof(game::common::PB_MoveMotion) == 36, "PB_MoveMotion sizeof");
static_assert(offsetof(game::common::PB_MoveMotion, Position_) == 16, "PB_MoveMotion::Position offset");
static_assert(offsetof(game::common::PB_MoveMotion, Yaw_) == 20, "PB_MoveMotion::Yaw offset");
static_assert(offsetof(game::common::PB_MoveMotion, Pitch_) == 24, "PB_MoveMotion::Pitch offset");
static_assert(offsetof(game::common::PB_MoveMotion, MapID_) == 28, "PB_MoveMotion::MapID offset");
static_assert(offsetof(game::common::PB_MoveMotion, ChangeFlags_) == 32, "PB_MoveMotion::ChangeFlags offset");

// ---- game.common.PB_NpcShopData ----
class PB_NpcShopData {
 public:
  PB_NpcShopData();
  PB_NpcShopData(const PB_NpcShopData& from);
  ~PB_NpcShopData();
  static const PB_NpcShopData& default_instance();
  PB_NpcShopData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NpcShopData& from);
  void CopyFrom(const PB_NpcShopData& from);
  void Swap(PB_NpcShopData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kShopNameFieldNumber = 2;
  bool has_ShopName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ShopName();
  const ::std::string& ShopName() const;
  void set_ShopName(const ::std::string& v);
  void set_ShopName(const char* v);
  ::std::string* mutable_ShopName();
  static const int kShopDescFieldNumber = 3;
  bool has_ShopDesc() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ShopDesc();
  const ::std::string& ShopDesc() const;
  void set_ShopDesc(const ::std::string& v);
  void set_ShopDesc(const char* v);
  ::std::string* mutable_ShopDesc();
  static const int kInnerKeyFieldNumber = 4;
  bool has_InnerKey() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_InnerKey();
  const ::std::string& InnerKey() const;
  void set_InnerKey(const ::std::string& v);
  void set_InnerKey(const char* v);
  ::std::string* mutable_InnerKey();
  static const int kShopItemDataFieldNumber = 5;
  int ShopItemData_size() const { return ShopItemData_.cur; }
  const ::game::common::PB_NpcShopItemData& ShopItemData(int i) const;
  ::game::common::PB_NpcShopItemData* mutable_ShopItemData(int i);
  ::game::common::PB_NpcShopItemData* add_ShopItemData();
  void clear_ShopItemData();
  static const int kShopIDFieldNumber = 1;
  bool has_ShopID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ShopID();
  ::int32_t ShopID() const { return ShopID_; }
  void set_ShopID(::int32_t v) { ShopID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t ShopName_;
  ::uint32_t ShopDesc_;
  ::uint32_t InnerKey_;
  ::pb::RepeatedPtrField ShopItemData_;
  ::int32_t ShopID_;
};

static_assert(sizeof(game::common::PB_NpcShopData) == 48, "PB_NpcShopData sizeof");
static_assert(offsetof(game::common::PB_NpcShopData, ShopName_) == 16, "PB_NpcShopData::ShopName offset");
static_assert(offsetof(game::common::PB_NpcShopData, ShopDesc_) == 20, "PB_NpcShopData::ShopDesc offset");
static_assert(offsetof(game::common::PB_NpcShopData, InnerKey_) == 24, "PB_NpcShopData::InnerKey offset");
static_assert(offsetof(game::common::PB_NpcShopData, ShopItemData_) == 28, "PB_NpcShopData::ShopItemData offset");
static_assert(offsetof(game::common::PB_NpcShopData, ShopID_) == 44, "PB_NpcShopData::ShopID offset");

// ---- game.common.PB_NpcShopItemData ----
class PB_NpcShopItemData {
 public:
  PB_NpcShopItemData();
  PB_NpcShopItemData(const PB_NpcShopItemData& from);
  ~PB_NpcShopItemData();
  static const PB_NpcShopItemData& default_instance();
  PB_NpcShopItemData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_NpcShopItemData& from);
  void CopyFrom(const PB_NpcShopItemData& from);
  void Swap(PB_NpcShopItemData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kSkuIDFieldNumber = 1;
  bool has_SkuID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_SkuID();
  ::int32_t SkuID() const { return SkuID_; }
  void set_SkuID(::int32_t v) { SkuID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kItemIDFieldNumber = 2;
  bool has_ItemID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ItemID();
  ::int32_t ItemID() const { return ItemID_; }
  void set_ItemID(::int32_t v) { ItemID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kOnceBuyNumFieldNumber = 3;
  bool has_OnceBuyNum() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_OnceBuyNum();
  ::int32_t OnceBuyNum() const { return OnceBuyNum_; }
  void set_OnceBuyNum(::int32_t v) { OnceBuyNum_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMaxCanBuyCountFieldNumber = 4;
  bool has_MaxCanBuyCount() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_MaxCanBuyCount();
  ::int32_t MaxCanBuyCount() const { return MaxCanBuyCount_; }
  void set_MaxCanBuyCount(::int32_t v) { MaxCanBuyCount_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kRefreshDurationFieldNumber = 5;
  bool has_RefreshDuration() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_RefreshDuration();
  ::int32_t RefreshDuration() const { return RefreshDuration_; }
  void set_RefreshDuration(::int32_t v) { RefreshDuration_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kStarNumFieldNumber = 6;
  bool has_StarNum() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_StarNum();
  ::int32_t StarNum() const { return StarNum_; }
  void set_StarNum(::int32_t v) { StarNum_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kCostItemInfo1FieldNumber = 7;
  bool has_CostItemInfo1() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_CostItemInfo1();
  ::int32_t CostItemInfo1() const { return CostItemInfo1_; }
  void set_CostItemInfo1(::int32_t v) { CostItemInfo1_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kCostItemInfo2FieldNumber = 8;
  bool has_CostItemInfo2() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_CostItemInfo2();
  ::int32_t CostItemInfo2() const { return CostItemInfo2_; }
  void set_CostItemInfo2(::int32_t v) { CostItemInfo2_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kLeftCountFieldNumber = 9;
  bool has_LeftCount() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_LeftCount();
  ::int32_t LeftCount() const { return LeftCount_; }
  void set_LeftCount(::int32_t v) { LeftCount_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kEndTimeFieldNumber = 10;
  bool has_EndTime() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_EndTime();
  ::int32_t EndTime() const { return EndTime_; }
  void set_EndTime(::int32_t v) { EndTime_ = v; _has_bits_[0] |= (1u << 9); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t SkuID_;
  ::int32_t ItemID_;
  ::int32_t OnceBuyNum_;
  ::int32_t MaxCanBuyCount_;
  ::int32_t RefreshDuration_;
  ::int32_t StarNum_;
  ::int32_t CostItemInfo1_;
  ::int32_t CostItemInfo2_;
  ::int32_t LeftCount_;
  ::int32_t EndTime_;
};

static_assert(sizeof(game::common::PB_NpcShopItemData) == 56, "PB_NpcShopItemData sizeof");
static_assert(offsetof(game::common::PB_NpcShopItemData, SkuID_) == 16, "PB_NpcShopItemData::SkuID offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, ItemID_) == 20, "PB_NpcShopItemData::ItemID offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, OnceBuyNum_) == 24, "PB_NpcShopItemData::OnceBuyNum offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, MaxCanBuyCount_) == 28, "PB_NpcShopItemData::MaxCanBuyCount offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, RefreshDuration_) == 32, "PB_NpcShopItemData::RefreshDuration offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, StarNum_) == 36, "PB_NpcShopItemData::StarNum offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, CostItemInfo1_) == 40, "PB_NpcShopItemData::CostItemInfo1 offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, CostItemInfo2_) == 44, "PB_NpcShopItemData::CostItemInfo2 offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, LeftCount_) == 48, "PB_NpcShopItemData::LeftCount offset");
static_assert(offsetof(game::common::PB_NpcShopItemData, EndTime_) == 52, "PB_NpcShopItemData::EndTime offset");

// ---- game.common.PB_OWGlobal ----
class PB_OWGlobal {
 public:
  PB_OWGlobal();
  PB_OWGlobal(const PB_OWGlobal& from);
  ~PB_OWGlobal();
  static const PB_OWGlobal& default_instance();
  PB_OWGlobal* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OWGlobal& from);
  void CopyFrom(const PB_OWGlobal& from);
  void Swap(PB_OWGlobal* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOWIDFieldNumber = 1;
  bool has_OWID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_OWID();
  ::uint64_t OWID() const { return OWID_; }
  void set_OWID(::uint64_t v) { OWID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIDFieldNumber = 2;
  bool has_ID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUinFieldNumber = 3;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kSvrStartFieldNumber = 4;
  bool has_SvrStart() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_SvrStart();
  ::int32_t SvrStart() const { return SvrStart_; }
  void set_SvrStart(::int32_t v) { SvrStart_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kGridChgNumFieldNumber = 5;
  bool has_GridChgNum() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_GridChgNum();
  ::int32_t GridChgNum() const { return GridChgNum_; }
  void set_GridChgNum(::int32_t v) { GridChgNum_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kMiscFieldNumber = 6;
  bool has_Misc() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_Misc();
  const ::game::common::PB_OWGlobalMisc& Misc() const;
  ::game::common::PB_OWGlobalMisc* mutable_Misc();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t OWID_;
  ::int32_t ID_;
  ::int32_t Uin_;
  ::int32_t SvrStart_;
  ::int32_t GridChgNum_;
  ::uint32_t Misc_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::common::PB_OWGlobal) == 48, "PB_OWGlobal sizeof");
static_assert(offsetof(game::common::PB_OWGlobal, OWID_) == 16, "PB_OWGlobal::OWID offset");
static_assert(offsetof(game::common::PB_OWGlobal, ID_) == 24, "PB_OWGlobal::ID offset");
static_assert(offsetof(game::common::PB_OWGlobal, Uin_) == 28, "PB_OWGlobal::Uin offset");
static_assert(offsetof(game::common::PB_OWGlobal, SvrStart_) == 32, "PB_OWGlobal::SvrStart offset");
static_assert(offsetof(game::common::PB_OWGlobal, GridChgNum_) == 36, "PB_OWGlobal::GridChgNum offset");
static_assert(offsetof(game::common::PB_OWGlobal, Misc_) == 40, "PB_OWGlobal::Misc offset");

// ---- game.common.PB_OWGlobalMisc ----
class PB_OWGlobalMisc {
 public:
  PB_OWGlobalMisc();
  PB_OWGlobalMisc(const PB_OWGlobalMisc& from);
  ~PB_OWGlobalMisc();
  static const PB_OWGlobalMisc& default_instance();
  PB_OWGlobalMisc* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_OWGlobalMisc& from);
  void CopyFrom(const PB_OWGlobalMisc& from);
  void Swap(PB_OWGlobalMisc* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGlobalFlagFieldNumber = 1;
  bool has_GlobalFlag() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GlobalFlag();
  ::int32_t GlobalFlag() const { return GlobalFlag_; }
  void set_GlobalFlag(::int32_t v) { GlobalFlag_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kChunkVerFieldNumber = 2;
  bool has_ChunkVer() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ChunkVer();
  ::int32_t ChunkVer() const { return ChunkVer_; }
  void set_ChunkVer(::int32_t v) { ChunkVer_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kInitPosFieldNumber = 4;
  bool has_InitPos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_InitPos();
  const ::game::common::PB_Pos& InitPos() const;
  ::game::common::PB_Pos* mutable_InitPos();
  static const int kRevicePosFieldNumber = 5;
  bool has_RevicePos() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_RevicePos();
  const ::game::common::PB_Pos& RevicePos() const;
  ::game::common::PB_Pos* mutable_RevicePos();
  static const int kRedStoneDataFieldNumber = 6;
  bool has_RedStoneData() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_RedStoneData();
  const ::game::common::PB_RedStoneData& RedStoneData() const;
  ::game::common::PB_RedStoneData* mutable_RedStoneData();
  static const int kGlobalBinFieldNumber = 7;
  bool has_GlobalBin() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_GlobalBin();
  const ::game::common::PB_GlobalBin& GlobalBin() const;
  ::game::common::PB_GlobalBin* mutable_GlobalBin();
  static const int kChunkVerBroadCastFieldNumber = 3;
  bool has_ChunkVerBroadCast() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ChunkVerBroadCast();
  ::int32_t ChunkVerBroadCast() const { return ChunkVerBroadCast_; }
  void set_ChunkVerBroadCast(::int32_t v) { ChunkVerBroadCast_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t GlobalFlag_;
  ::int32_t ChunkVer_;
  ::uint32_t InitPos_;
  ::uint32_t RevicePos_;
  ::uint32_t RedStoneData_;
  ::uint32_t GlobalBin_;
  ::int32_t ChunkVerBroadCast_;
};

static_assert(sizeof(game::common::PB_OWGlobalMisc) == 44, "PB_OWGlobalMisc sizeof");
static_assert(offsetof(game::common::PB_OWGlobalMisc, GlobalFlag_) == 16, "PB_OWGlobalMisc::GlobalFlag offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, ChunkVer_) == 20, "PB_OWGlobalMisc::ChunkVer offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, InitPos_) == 24, "PB_OWGlobalMisc::InitPos offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, RevicePos_) == 28, "PB_OWGlobalMisc::RevicePos offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, RedStoneData_) == 32, "PB_OWGlobalMisc::RedStoneData offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, GlobalBin_) == 36, "PB_OWGlobalMisc::GlobalBin offset");
static_assert(offsetof(game::common::PB_OWGlobalMisc, ChunkVerBroadCast_) == 40, "PB_OWGlobalMisc::ChunkVerBroadCast offset");

// ---- game.common.PB_PlayerBriefInfo ----
class PB_PlayerBriefInfo {
 public:
  PB_PlayerBriefInfo();
  PB_PlayerBriefInfo(const PB_PlayerBriefInfo& from);
  ~PB_PlayerBriefInfo();
  static const PB_PlayerBriefInfo& default_instance();
  PB_PlayerBriefInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerBriefInfo& from);
  void CopyFrom(const PB_PlayerBriefInfo& from);
  void Swap(PB_PlayerBriefInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kMapIDFieldNumber = 2;
  bool has_MapID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_MapID();
  ::int32_t MapID() const { return MapID_; }
  void set_MapID(::int32_t v) { MapID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kNickNameFieldNumber = 4;
  bool has_NickName() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_NickName();
  const ::std::string& NickName() const;
  void set_NickName(const ::std::string& v);
  void set_NickName(const char* v);
  ::std::string* mutable_NickName();
  static const int kHPFieldNumber = 3;
  bool has_HP() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_HP();
  ::int32_t HP() const { return HP_; }
  void set_HP(::int32_t v) { HP_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kPlayerIndexFieldNumber = 5;
  bool has_PlayerIndex() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_PlayerIndex();
  ::int32_t PlayerIndex() const { return PlayerIndex_; }
  void set_PlayerIndex(::int32_t v) { PlayerIndex_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kCGVarsFieldNumber = 7;
  int CGVars_size() const { return CGVars_.cur; }
  ::int32_t CGVars(int i) const;
  void set_CGVars(int i, ::int32_t v);
  void add_CGVars(::int32_t v);
  void clear_CGVars();
  static const int kTeamIDFieldNumber = 6;
  bool has_TeamID() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_TeamID();
  ::int32_t TeamID() const { return TeamID_; }
  void set_TeamID(::int32_t v) { TeamID_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kInSpectatorFieldNumber = 8;
  bool has_InSpectator() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_InSpectator();
  ::int32_t InSpectator() const { return InSpectator_; }
  void set_InSpectator(::int32_t v) { InSpectator_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kPosFieldNumber = 9;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Vector3& Pos() const;
  ::game::common::PB_Vector3* mutable_Pos();
  static const int kVipInfoFieldNumber = 10;
  bool has_VipInfo() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_VipInfo();
  const ::game::common::PB_PlayerVipInfo& VipInfo() const;
  ::game::common::PB_PlayerVipInfo* mutable_VipInfo();
  static const int kCustomJsonFieldNumber = 11;
  bool has_CustomJson() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_CustomJson();
  const ::std::string& CustomJson() const;
  void set_CustomJson(const ::std::string& v);
  void set_CustomJson(const char* v);
  ::std::string* mutable_CustomJson();
  static const int kSkinIDFieldNumber = 12;
  bool has_SkinID() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_SkinID();
  ::int32_t SkinID() const { return SkinID_; }
  void set_SkinID(::int32_t v) { SkinID_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kFrameIDFieldNumber = 13;
  bool has_FrameID() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_FrameID();
  ::int32_t FrameID() const { return FrameID_; }
  void set_FrameID(::int32_t v) { FrameID_ = v; _has_bits_[0] |= (1u << 11); }
  static const int kCustomModelFieldNumber = 14;
  bool has_CustomModel() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_CustomModel();
  const ::std::string& CustomModel() const;
  void set_CustomModel(const ::std::string& v);
  void set_CustomModel(const char* v);
  ::std::string* mutable_CustomModel();
  static const int kAcctountSkinIDFieldNumber = 15;
  bool has_AcctountSkinID() const { return (_has_bits_[0] & (1u << 13)) != 0; }
  void clear_AcctountSkinID();
  ::int32_t AcctountSkinID() const { return AcctountSkinID_; }
  void set_AcctountSkinID(::int32_t v) { AcctountSkinID_ = v; _has_bits_[0] |= (1u << 13); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Uin_;
  ::int32_t MapID_;
  ::uint32_t NickName_;
  ::int32_t HP_;
  ::int32_t PlayerIndex_;
  ::pb::RepeatedField CGVars_;
  ::int32_t TeamID_;
  ::int32_t InSpectator_;
  ::uint32_t Pos_;
  ::uint32_t VipInfo_;
  ::uint32_t CustomJson_;
  ::int32_t SkinID_;
  ::int32_t FrameID_;
  ::uint32_t CustomModel_;
  ::int32_t AcctountSkinID_;
};

static_assert(sizeof(game::common::PB_PlayerBriefInfo) == 84, "PB_PlayerBriefInfo sizeof");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, Uin_) == 16, "PB_PlayerBriefInfo::Uin offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, MapID_) == 20, "PB_PlayerBriefInfo::MapID offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, NickName_) == 24, "PB_PlayerBriefInfo::NickName offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, HP_) == 28, "PB_PlayerBriefInfo::HP offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, PlayerIndex_) == 32, "PB_PlayerBriefInfo::PlayerIndex offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, CGVars_) == 36, "PB_PlayerBriefInfo::CGVars offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, TeamID_) == 48, "PB_PlayerBriefInfo::TeamID offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, InSpectator_) == 52, "PB_PlayerBriefInfo::InSpectator offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, Pos_) == 56, "PB_PlayerBriefInfo::Pos offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, VipInfo_) == 60, "PB_PlayerBriefInfo::VipInfo offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, CustomJson_) == 64, "PB_PlayerBriefInfo::CustomJson offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, SkinID_) == 68, "PB_PlayerBriefInfo::SkinID offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, FrameID_) == 72, "PB_PlayerBriefInfo::FrameID offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, CustomModel_) == 76, "PB_PlayerBriefInfo::CustomModel offset");
static_assert(offsetof(game::common::PB_PlayerBriefInfo, AcctountSkinID_) == 80, "PB_PlayerBriefInfo::AcctountSkinID offset");

// ---- game.common.PB_PlayerInfo ----
class PB_PlayerInfo {
 public:
  PB_PlayerInfo();
  PB_PlayerInfo(const PB_PlayerInfo& from);
  ~PB_PlayerInfo();
  static const PB_PlayerInfo& default_instance();
  PB_PlayerInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerInfo& from);
  void CopyFrom(const PB_PlayerInfo& from);
  void Swap(PB_PlayerInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kObjIDFieldNumber = 1;
  bool has_ObjID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ObjID();
  ::uint64_t ObjID() const { return ObjID_; }
  void set_ObjID(::uint64_t v) { ObjID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kanimFieldNumber = 2;
  bool has_anim() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_anim();
  ::int32_t anim() const { return anim_; }
  void set_anim(::int32_t v) { anim_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kanim1FieldNumber = 3;
  bool has_anim1() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_anim1();
  ::int32_t anim1() const { return anim1_; }
  void set_anim1(::int32_t v) { anim1_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kRoleDataFieldNumber = 4;
  bool has_RoleData() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_RoleData();
  const ::game::common::PB_RoleData& RoleData() const;
  ::game::common::PB_RoleData* mutable_RoleData();
  static const int kBodyColorFieldNumber = 5;
  bool has_BodyColor() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_BodyColor();
  ::uint32_t BodyColor() const { return BodyColor_; }
  void set_BodyColor(::uint32_t v) { BodyColor_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kbodyscale_invalidFieldNumber = 6;
  bool has_bodyscale_invalid() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_bodyscale_invalid();
  float bodyscale_invalid() const { return bodyscale_invalid_; }
  void set_bodyscale_invalid(float v) { bodyscale_invalid_ = v; _has_bits_[0] |= (1u << 5); }
  static const int keffectListFieldNumber = 7;
  int effectList_size() const { return effectList_.cur; }
  const ::game::common::PB_BodyEffectBrief& effectList(int i) const;
  ::game::common::PB_BodyEffectBrief* mutable_effectList(int i);
  ::game::common::PB_BodyEffectBrief* add_effectList();
  void clear_effectList();
  static const int ksoundListFieldNumber = 9;
  int soundList_size() const { return soundList_.cur; }
  const ::game::common::PB_EffectTriggerSound& soundList(int i) const;
  ::game::common::PB_EffectTriggerSound* mutable_soundList(int i);
  ::game::common::PB_EffectTriggerSound* add_soundList();
  void clear_soundList();
  static const int kcustomscaleFieldNumber = 8;
  bool has_customscale() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_customscale();
  float customscale() const { return customscale_; }
  void set_customscale(float v) { customscale_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kactSeqIdFieldNumber = 10;
  bool has_actSeqId() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_actSeqId();
  ::int32_t actSeqId() const { return actSeqId_; }
  void set_actSeqId(::int32_t v) { actSeqId_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kaccountSkinIDFieldNumber = 11;
  bool has_accountSkinID() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_accountSkinID();
  ::int32_t accountSkinID() const { return accountSkinID_; }
  void set_accountSkinID(::int32_t v) { accountSkinID_ = v; _has_bits_[0] |= (1u << 8); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t ObjID_;
  ::int32_t anim_;
  ::int32_t anim1_;
  ::uint32_t RoleData_;
  ::uint32_t BodyColor_;
  float bodyscale_invalid_;
  ::pb::RepeatedPtrField effectList_;
  ::pb::RepeatedPtrField soundList_;
  float customscale_;
  ::int32_t actSeqId_;
  ::int32_t accountSkinID_;
};

static_assert(sizeof(game::common::PB_PlayerInfo) == 88, "PB_PlayerInfo sizeof");
static_assert(offsetof(game::common::PB_PlayerInfo, ObjID_) == 16, "PB_PlayerInfo::ObjID offset");
static_assert(offsetof(game::common::PB_PlayerInfo, anim_) == 24, "PB_PlayerInfo::anim offset");
static_assert(offsetof(game::common::PB_PlayerInfo, anim1_) == 28, "PB_PlayerInfo::anim1 offset");
static_assert(offsetof(game::common::PB_PlayerInfo, RoleData_) == 32, "PB_PlayerInfo::RoleData offset");
static_assert(offsetof(game::common::PB_PlayerInfo, BodyColor_) == 36, "PB_PlayerInfo::BodyColor offset");
static_assert(offsetof(game::common::PB_PlayerInfo, bodyscale_invalid_) == 40, "PB_PlayerInfo::bodyscale_invalid offset");
static_assert(offsetof(game::common::PB_PlayerInfo, effectList_) == 44, "PB_PlayerInfo::effectList offset");
static_assert(offsetof(game::common::PB_PlayerInfo, soundList_) == 60, "PB_PlayerInfo::soundList offset");
static_assert(offsetof(game::common::PB_PlayerInfo, customscale_) == 76, "PB_PlayerInfo::customscale offset");
static_assert(offsetof(game::common::PB_PlayerInfo, actSeqId_) == 80, "PB_PlayerInfo::actSeqId offset");
static_assert(offsetof(game::common::PB_PlayerInfo, accountSkinID_) == 84, "PB_PlayerInfo::accountSkinID offset");

// ---- game.common.PB_PlayerVipInfo ----
class PB_PlayerVipInfo {
 public:
  PB_PlayerVipInfo();
  PB_PlayerVipInfo(const PB_PlayerVipInfo& from);
  ~PB_PlayerVipInfo();
  static const PB_PlayerVipInfo& default_instance();
  PB_PlayerVipInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PlayerVipInfo& from);
  void CopyFrom(const PB_PlayerVipInfo& from);
  void Swap(PB_PlayerVipInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kVipTypeFieldNumber = 1;
  bool has_VipType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_VipType();
  ::int32_t VipType() const { return VipType_; }
  void set_VipType(::int32_t v) { VipType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kVipLevelFieldNumber = 2;
  bool has_VipLevel() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_VipLevel();
  ::int32_t VipLevel() const { return VipLevel_; }
  void set_VipLevel(::int32_t v) { VipLevel_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kVipExpFieldNumber = 3;
  bool has_VipExp() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_VipExp();
  ::int32_t VipExp() const { return VipExp_; }
  void set_VipExp(::int32_t v) { VipExp_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t VipType_;
  ::int32_t VipLevel_;
  ::int32_t VipExp_;
};

static_assert(sizeof(game::common::PB_PlayerVipInfo) == 28, "PB_PlayerVipInfo sizeof");
static_assert(offsetof(game::common::PB_PlayerVipInfo, VipType_) == 16, "PB_PlayerVipInfo::VipType offset");
static_assert(offsetof(game::common::PB_PlayerVipInfo, VipLevel_) == 20, "PB_PlayerVipInfo::VipLevel offset");
static_assert(offsetof(game::common::PB_PlayerVipInfo, VipExp_) == 24, "PB_PlayerVipInfo::VipExp offset");

// ---- game.common.PB_Pos ----
class PB_Pos {
 public:
  PB_Pos();
  PB_Pos(const PB_Pos& from);
  ~PB_Pos();
  static const PB_Pos& default_instance();
  PB_Pos* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Pos& from);
  void CopyFrom(const PB_Pos& from);
  void Swap(PB_Pos* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kXFieldNumber = 1;
  bool has_X() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_X();
  ::int32_t X() const { return X_; }
  void set_X(::int32_t v) { X_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYFieldNumber = 2;
  bool has_Y() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Y();
  ::int32_t Y() const { return Y_; }
  void set_Y(::int32_t v) { Y_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kZFieldNumber = 3;
  bool has_Z() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Z();
  ::int32_t Z() const { return Z_; }
  void set_Z(::int32_t v) { Z_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kMapFieldNumber = 4;
  bool has_Map() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Map();
  ::uint32_t Map() const { return Map_; }
  void set_Map(::uint32_t v) { Map_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t X_;
  ::int32_t Y_;
  ::int32_t Z_;
  ::uint32_t Map_;
};

static_assert(sizeof(game::common::PB_Pos) == 32, "PB_Pos sizeof");
static_assert(offsetof(game::common::PB_Pos, X_) == 16, "PB_Pos::X offset");
static_assert(offsetof(game::common::PB_Pos, Y_) == 20, "PB_Pos::Y offset");
static_assert(offsetof(game::common::PB_Pos, Z_) == 24, "PB_Pos::Z offset");
static_assert(offsetof(game::common::PB_Pos, Map_) == 28, "PB_Pos::Map offset");

// ---- game.common.PB_PreBlockData ----
class PB_PreBlockData {
 public:
  PB_PreBlockData();
  PB_PreBlockData(const PB_PreBlockData& from);
  ~PB_PreBlockData();
  static const PB_PreBlockData& default_instance();
  PB_PreBlockData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_PreBlockData& from);
  void CopyFrom(const PB_PreBlockData& from);
  void Swap(PB_PreBlockData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kBlockPosFieldNumber = 2;
  bool has_BlockPos() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_BlockPos();
  const ::game::common::PB_Vector3& BlockPos() const;
  ::game::common::PB_Vector3* mutable_BlockPos();
  static const int kIDFieldNumber = 1;
  bool has_ID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t BlockPos_;
  ::int32_t ID_;
};

static_assert(sizeof(game::common::PB_PreBlockData) == 24, "PB_PreBlockData sizeof");
static_assert(offsetof(game::common::PB_PreBlockData, BlockPos_) == 16, "PB_PreBlockData::BlockPos offset");
static_assert(offsetof(game::common::PB_PreBlockData, ID_) == 20, "PB_PreBlockData::ID offset");

// ---- game.common.PB_Quaternion ----
class PB_Quaternion {
 public:
  PB_Quaternion();
  PB_Quaternion(const PB_Quaternion& from);
  ~PB_Quaternion();
  static const PB_Quaternion& default_instance();
  PB_Quaternion* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Quaternion& from);
  void CopyFrom(const PB_Quaternion& from);
  void Swap(PB_Quaternion* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kXFieldNumber = 1;
  bool has_X() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_X();
  float X() const { return X_; }
  void set_X(float v) { X_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYFieldNumber = 2;
  bool has_Y() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Y();
  float Y() const { return Y_; }
  void set_Y(float v) { Y_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kZFieldNumber = 3;
  bool has_Z() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Z();
  float Z() const { return Z_; }
  void set_Z(float v) { Z_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kWFieldNumber = 4;
  bool has_W() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_W();
  float W() const { return W_; }
  void set_W(float v) { W_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  float X_;
  float Y_;
  float Z_;
  float W_;
};

static_assert(sizeof(game::common::PB_Quaternion) == 32, "PB_Quaternion sizeof");
static_assert(offsetof(game::common::PB_Quaternion, X_) == 16, "PB_Quaternion::X offset");
static_assert(offsetof(game::common::PB_Quaternion, Y_) == 20, "PB_Quaternion::Y offset");
static_assert(offsetof(game::common::PB_Quaternion, Z_) == 24, "PB_Quaternion::Z offset");
static_assert(offsetof(game::common::PB_Quaternion, W_) == 28, "PB_Quaternion::W offset");

// ---- game.common.PB_RedStoneData ----
class PB_RedStoneData {
 public:
  PB_RedStoneData();
  PB_RedStoneData(const PB_RedStoneData& from);
  ~PB_RedStoneData();
  static const PB_RedStoneData& default_instance();
  PB_RedStoneData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RedStoneData& from);
  void CopyFrom(const PB_RedStoneData& from);
  void Swap(PB_RedStoneData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kRedStoneIdxListFieldNumber = 1;
  int RedStoneIdxList_size() const { return RedStoneIdxList_.cur; }
  const ::game::common::PB_RedStoneIdx& RedStoneIdxList(int i) const;
  ::game::common::PB_RedStoneIdx* mutable_RedStoneIdxList(int i);
  ::game::common::PB_RedStoneIdx* add_RedStoneIdxList();
  void clear_RedStoneIdxList();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField RedStoneIdxList_;
};

static_assert(sizeof(game::common::PB_RedStoneData) == 32, "PB_RedStoneData sizeof");
static_assert(offsetof(game::common::PB_RedStoneData, RedStoneIdxList_) == 16, "PB_RedStoneData::RedStoneIdxList offset");

// ---- game.common.PB_RedStoneIdx ----
class PB_RedStoneIdx {
 public:
  PB_RedStoneIdx();
  PB_RedStoneIdx(const PB_RedStoneIdx& from);
  ~PB_RedStoneIdx();
  static const PB_RedStoneIdx& default_instance();
  PB_RedStoneIdx* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RedStoneIdx& from);
  void CopyFrom(const PB_RedStoneIdx& from);
  void Swap(PB_RedStoneIdx* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kxFieldNumber = 1;
  bool has_x() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_x();
  ::int32_t x() const { return x_; }
  void set_x(::int32_t v) { x_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kzFieldNumber = 2;
  bool has_z() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_z();
  ::int32_t z() const { return z_; }
  void set_z(::int32_t v) { z_ = v; _has_bits_[0] |= (1u << 1); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t x_;
  ::int32_t z_;
};

static_assert(sizeof(game::common::PB_RedStoneIdx) == 24, "PB_RedStoneIdx sizeof");
static_assert(offsetof(game::common::PB_RedStoneIdx, x_) == 16, "PB_RedStoneIdx::x offset");
static_assert(offsetof(game::common::PB_RedStoneIdx, z_) == 20, "PB_RedStoneIdx::z offset");

// ---- game.common.PB_RoleBackpack ----
class PB_RoleBackpack {
 public:
  PB_RoleBackpack();
  PB_RoleBackpack(const PB_RoleBackpack& from);
  ~PB_RoleBackpack();
  static const PB_RoleBackpack& default_instance();
  PB_RoleBackpack* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleBackpack& from);
  void CopyFrom(const PB_RoleBackpack& from);
  void Swap(PB_RoleBackpack* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kPackTmpFieldNumber = 1;
  bool has_PackTmp() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_PackTmp();
  ::int32_t PackTmp() const { return PackTmp_; }
  void set_PackTmp(::int32_t v) { PackTmp_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t PackTmp_;
};

static_assert(sizeof(game::common::PB_RoleBackpack) == 20, "PB_RoleBackpack sizeof");
static_assert(offsetof(game::common::PB_RoleBackpack, PackTmp_) == 16, "PB_RoleBackpack::PackTmp offset");

// ---- game.common.PB_RoleData ----
class PB_RoleData {
 public:
  PB_RoleData();
  PB_RoleData(const PB_RoleData& from);
  ~PB_RoleData();
  static const PB_RoleData& default_instance();
  PB_RoleData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleData& from);
  void CopyFrom(const PB_RoleData& from);
  void Swap(PB_RoleData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kOWIDFieldNumber = 2;
  bool has_OWID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_OWID();
  ::uint64_t OWID() const { return OWID_; }
  void set_OWID(::uint64_t v) { OWID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kUinFieldNumber = 1;
  bool has_Uin() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Uin();
  ::int32_t Uin() const { return Uin_; }
  void set_Uin(::int32_t v) { Uin_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kHPFieldNumber = 3;
  bool has_HP() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_HP();
  ::int32_t HP() const { return HP_; }
  void set_HP(::int32_t v) { HP_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kOxygenFieldNumber = 4;
  bool has_Oxygen() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_Oxygen();
  ::int32_t Oxygen() const { return Oxygen_; }
  void set_Oxygen(::int32_t v) { Oxygen_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kFoodLevelFieldNumber = 5;
  bool has_FoodLevel() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_FoodLevel();
  ::int32_t FoodLevel() const { return FoodLevel_; }
  void set_FoodLevel(::int32_t v) { FoodLevel_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kFoodSatLevelFieldNumber = 6;
  bool has_FoodSatLevel() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_FoodSatLevel();
  ::int32_t FoodSatLevel() const { return FoodSatLevel_; }
  void set_FoodSatLevel(::int32_t v) { FoodSatLevel_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kUsedStaminaFieldNumber = 7;
  bool has_UsedStamina() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_UsedStamina();
  ::int32_t UsedStamina() const { return UsedStamina_; }
  void set_UsedStamina(::int32_t v) { UsedStamina_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kExpFieldNumber = 8;
  bool has_Exp() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_Exp();
  ::int32_t Exp() const { return Exp_; }
  void set_Exp(::int32_t v) { Exp_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kLevelFieldNumber = 9;
  bool has_Level() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_Level();
  ::int32_t Level() const { return Level_; }
  void set_Level(::int32_t v) { Level_ = v; _has_bits_[0] |= (1u << 8); }
  static const int kLastLoginTimeFieldNumber = 10;
  bool has_LastLoginTime() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_LastLoginTime();
  ::int32_t LastLoginTime() const { return LastLoginTime_; }
  void set_LastLoginTime(::int32_t v) { LastLoginTime_ = v; _has_bits_[0] |= (1u << 9); }
  static const int kLoginNumFieldNumber = 11;
  bool has_LoginNum() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_LoginNum();
  ::int32_t LoginNum() const { return LoginNum_; }
  void set_LoginNum(::int32_t v) { LoginNum_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kFallDistFieldNumber = 12;
  bool has_FallDist() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_FallDist();
  float FallDist() const { return FallDist_; }
  void set_FallDist(float v) { FallDist_ = v; _has_bits_[0] |= (1u << 11); }
  static const int kFlagsFieldNumber = 13;
  bool has_Flags() const { return (_has_bits_[0] & (1u << 12)) != 0; }
  void clear_Flags();
  ::int32_t Flags() const { return Flags_; }
  void set_Flags(::int32_t v) { Flags_ = v; _has_bits_[0] |= (1u << 12); }
  static const int kRideActorIDFieldNumber = 15;
  bool has_RideActorID() const { return (_has_bits_[0] & (1u << 14)) != 0; }
  void clear_RideActorID();
  ::uint64_t RideActorID() const { return RideActorID_; }
  void set_RideActorID(::uint64_t v) { RideActorID_ = v; _has_bits_[0] |= (1u << 14); }
  static const int kPosFieldNumber = 16;
  bool has_Pos() const { return (_has_bits_[0] & (1u << 15)) != 0; }
  void clear_Pos();
  const ::game::common::PB_Pos& Pos() const;
  ::game::common::PB_Pos* mutable_Pos();
  static const int kDirFieldNumber = 17;
  bool has_Dir() const { return (_has_bits_[0] & (1u << 16)) != 0; }
  void clear_Dir();
  const ::game::common::PB_BodyDir& Dir() const;
  ::game::common::PB_BodyDir* mutable_Dir();
  static const int kPackageFieldNumber = 18;
  bool has_Package() const { return (_has_bits_[0] & (1u << 17)) != 0; }
  void clear_Package();
  const ::game::common::PB_RolePackage& Package() const;
  ::game::common::PB_RolePackage* mutable_Package();
  static const int kBuffFieldNumber = 19;
  bool has_Buff() const { return (_has_bits_[0] & (1u << 18)) != 0; }
  void clear_Buff();
  const ::game::common::PB_ActorBuffList& Buff() const;
  ::game::common::PB_ActorBuffList* mutable_Buff();
  static const int kCarringActorIDFieldNumber = 20;
  bool has_CarringActorID() const { return (_has_bits_[0] & (1u << 19)) != 0; }
  void clear_CarringActorID();
  ::uint64_t CarringActorID() const { return CarringActorID_; }
  void set_CarringActorID(::uint64_t v) { CarringActorID_ = v; _has_bits_[0] |= (1u << 19); }
  static const int kLiveTicksFieldNumber = 14;
  bool has_LiveTicks() const { return (_has_bits_[0] & (1u << 13)) != 0; }
  void clear_LiveTicks();
  ::int32_t LiveTicks() const { return LiveTicks_; }
  void set_LiveTicks(::int32_t v) { LiveTicks_ = v; _has_bits_[0] |= (1u << 13); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t OWID_;
  ::int32_t Uin_;
  ::int32_t HP_;
  ::int32_t Oxygen_;
  ::int32_t FoodLevel_;
  ::int32_t FoodSatLevel_;
  ::int32_t UsedStamina_;
  ::int32_t Exp_;
  ::int32_t Level_;
  ::int32_t LastLoginTime_;
  ::int32_t LoginNum_;
  float FallDist_;
  ::int32_t Flags_;
  ::uint64_t RideActorID_;
  ::uint32_t Pos_;
  ::uint32_t Dir_;
  ::uint32_t Package_;
  ::uint32_t Buff_;
  ::uint64_t CarringActorID_;
  ::int32_t LiveTicks_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::common::PB_RoleData) == 112, "PB_RoleData sizeof");
static_assert(offsetof(game::common::PB_RoleData, OWID_) == 16, "PB_RoleData::OWID offset");
static_assert(offsetof(game::common::PB_RoleData, Uin_) == 24, "PB_RoleData::Uin offset");
static_assert(offsetof(game::common::PB_RoleData, HP_) == 28, "PB_RoleData::HP offset");
static_assert(offsetof(game::common::PB_RoleData, Oxygen_) == 32, "PB_RoleData::Oxygen offset");
static_assert(offsetof(game::common::PB_RoleData, FoodLevel_) == 36, "PB_RoleData::FoodLevel offset");
static_assert(offsetof(game::common::PB_RoleData, FoodSatLevel_) == 40, "PB_RoleData::FoodSatLevel offset");
static_assert(offsetof(game::common::PB_RoleData, UsedStamina_) == 44, "PB_RoleData::UsedStamina offset");
static_assert(offsetof(game::common::PB_RoleData, Exp_) == 48, "PB_RoleData::Exp offset");
static_assert(offsetof(game::common::PB_RoleData, Level_) == 52, "PB_RoleData::Level offset");
static_assert(offsetof(game::common::PB_RoleData, LastLoginTime_) == 56, "PB_RoleData::LastLoginTime offset");
static_assert(offsetof(game::common::PB_RoleData, LoginNum_) == 60, "PB_RoleData::LoginNum offset");
static_assert(offsetof(game::common::PB_RoleData, FallDist_) == 64, "PB_RoleData::FallDist offset");
static_assert(offsetof(game::common::PB_RoleData, Flags_) == 68, "PB_RoleData::Flags offset");
static_assert(offsetof(game::common::PB_RoleData, RideActorID_) == 72, "PB_RoleData::RideActorID offset");
static_assert(offsetof(game::common::PB_RoleData, Pos_) == 80, "PB_RoleData::Pos offset");
static_assert(offsetof(game::common::PB_RoleData, Dir_) == 84, "PB_RoleData::Dir offset");
static_assert(offsetof(game::common::PB_RoleData, Package_) == 88, "PB_RoleData::Package offset");
static_assert(offsetof(game::common::PB_RoleData, Buff_) == 92, "PB_RoleData::Buff offset");
static_assert(offsetof(game::common::PB_RoleData, CarringActorID_) == 96, "PB_RoleData::CarringActorID offset");
static_assert(offsetof(game::common::PB_RoleData, LiveTicks_) == 104, "PB_RoleData::LiveTicks offset");

// ---- game.common.PB_RoleInfo ----
class PB_RoleInfo {
 public:
  PB_RoleInfo();
  PB_RoleInfo(const PB_RoleInfo& from);
  ~PB_RoleInfo();
  static const PB_RoleInfo& default_instance();
  PB_RoleInfo* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RoleInfo& from);
  void CopyFrom(const PB_RoleInfo& from);
  void Swap(PB_RoleInfo* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kNickNameFieldNumber = 2;
  bool has_NickName() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_NickName();
  const ::std::string& NickName() const;
  void set_NickName(const ::std::string& v);
  void set_NickName(const char* v);
  ::std::string* mutable_NickName();
  static const int kModelFieldNumber = 1;
  bool has_Model() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Model();
  ::int32_t Model() const { return Model_; }
  void set_Model(::int32_t v) { Model_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kSkinIDFieldNumber = 3;
  bool has_SkinID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_SkinID();
  ::int32_t SkinID() const { return SkinID_; }
  void set_SkinID(::int32_t v) { SkinID_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCustomJsonFieldNumber = 4;
  bool has_CustomJson() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CustomJson();
  const ::std::string& CustomJson() const;
  void set_CustomJson(const ::std::string& v);
  void set_CustomJson(const char* v);
  ::std::string* mutable_CustomJson();
  static const int kFrameIDFieldNumber = 5;
  bool has_FrameID() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_FrameID();
  ::int32_t FrameID() const { return FrameID_; }
  void set_FrameID(::int32_t v) { FrameID_ = v; _has_bits_[0] |= (1u << 4); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t NickName_;
  ::int32_t Model_;
  ::int32_t SkinID_;
  ::uint32_t CustomJson_;
  ::int32_t FrameID_;
};

static_assert(sizeof(game::common::PB_RoleInfo) == 36, "PB_RoleInfo sizeof");
static_assert(offsetof(game::common::PB_RoleInfo, NickName_) == 16, "PB_RoleInfo::NickName offset");
static_assert(offsetof(game::common::PB_RoleInfo, Model_) == 20, "PB_RoleInfo::Model offset");
static_assert(offsetof(game::common::PB_RoleInfo, SkinID_) == 24, "PB_RoleInfo::SkinID offset");
static_assert(offsetof(game::common::PB_RoleInfo, CustomJson_) == 28, "PB_RoleInfo::CustomJson offset");
static_assert(offsetof(game::common::PB_RoleInfo, FrameID_) == 32, "PB_RoleInfo::FrameID offset");

// ---- game.common.PB_RolePackage ----
class PB_RolePackage {
 public:
  PB_RolePackage();
  PB_RolePackage(const PB_RolePackage& from);
  ~PB_RolePackage();
  static const PB_RolePackage& default_instance();
  PB_RolePackage* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_RolePackage& from);
  void CopyFrom(const PB_RolePackage& from);
  void Swap(PB_RolePackage* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridPakFieldNumber = 1;
  bool has_GridPak() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_GridPak();
  const ::game::common::PB_GridPak& GridPak() const;
  ::game::common::PB_GridPak* mutable_GridPak();
  static const int kShortcutPakFieldNumber = 2;
  bool has_ShortcutPak() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ShortcutPak();
  const ::game::common::PB_ShortcutPak& ShortcutPak() const;
  ::game::common::PB_ShortcutPak* mutable_ShortcutPak();
  static const int kArmPakFieldNumber = 3;
  bool has_ArmPak() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_ArmPak();
  const ::game::common::PB_ArmPak& ArmPak() const;
  ::game::common::PB_ArmPak* mutable_ArmPak();
  static const int kRevicePosFieldNumber = 4;
  bool has_RevicePos() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_RevicePos();
  const ::game::common::PB_Pos& RevicePos() const;
  ::game::common::PB_Pos* mutable_RevicePos();

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint32_t GridPak_;
  ::uint32_t ShortcutPak_;
  ::uint32_t ArmPak_;
  ::uint32_t RevicePos_;
};

static_assert(sizeof(game::common::PB_RolePackage) == 32, "PB_RolePackage sizeof");
static_assert(offsetof(game::common::PB_RolePackage, GridPak_) == 16, "PB_RolePackage::GridPak offset");
static_assert(offsetof(game::common::PB_RolePackage, ShortcutPak_) == 20, "PB_RolePackage::ShortcutPak offset");
static_assert(offsetof(game::common::PB_RolePackage, ArmPak_) == 24, "PB_RolePackage::ArmPak offset");
static_assert(offsetof(game::common::PB_RolePackage, RevicePos_) == 28, "PB_RolePackage::RevicePos offset");

// ---- game.common.PB_ShortcutPak ----
class PB_ShortcutPak {
 public:
  PB_ShortcutPak();
  PB_ShortcutPak(const PB_ShortcutPak& from);
  ~PB_ShortcutPak();
  static const PB_ShortcutPak& default_instance();
  PB_ShortcutPak* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_ShortcutPak& from);
  void CopyFrom(const PB_ShortcutPak& from);
  void Swap(PB_ShortcutPak* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kGridsFieldNumber = 2;
  int Grids_size() const { return Grids_.cur; }
  const ::game::common::PB_ItemGrid& Grids(int i) const;
  ::game::common::PB_ItemGrid* mutable_Grids(int i);
  ::game::common::PB_ItemGrid* add_Grids();
  void clear_Grids();
  static const int kHandIdxFieldNumber = 1;
  bool has_HandIdx() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_HandIdx();
  ::int32_t HandIdx() const { return HandIdx_; }
  void set_HandIdx(::int32_t v) { HandIdx_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedPtrField Grids_;
  ::int32_t HandIdx_;
};

static_assert(sizeof(game::common::PB_ShortcutPak) == 36, "PB_ShortcutPak sizeof");
static_assert(offsetof(game::common::PB_ShortcutPak, Grids_) == 16, "PB_ShortcutPak::Grids offset");
static_assert(offsetof(game::common::PB_ShortcutPak, HandIdx_) == 32, "PB_ShortcutPak::HandIdx offset");

// ---- game.common.PB_SkillCDData ----
class PB_SkillCDData {
 public:
  PB_SkillCDData();
  PB_SkillCDData(const PB_SkillCDData& from);
  ~PB_SkillCDData();
  static const PB_SkillCDData& default_instance();
  PB_SkillCDData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_SkillCDData& from);
  void CopyFrom(const PB_SkillCDData& from);
  void Swap(PB_SkillCDData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kItemIDFieldNumber = 2;
  int ItemID_size() const { return ItemID_.cur; }
  ::int32_t ItemID(int i) const;
  void set_ItemID(int i, ::int32_t v);
  void add_ItemID(::int32_t v);
  void clear_ItemID();
  static const int kCDFieldNumber = 3;
  int CD_size() const { return CD_.cur; }
  float CD(int i) const;
  void set_CD(int i, float v);
  void add_CD(float v);
  void clear_CD();
  static const int kNumSkillCDFieldNumber = 1;
  bool has_NumSkillCD() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_NumSkillCD();
  ::int32_t NumSkillCD() const { return NumSkillCD_; }
  void set_NumSkillCD(::int32_t v) { NumSkillCD_ = v; _has_bits_[0] |= (1u << 0); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::pb::RepeatedField ItemID_;
  ::pb::RepeatedField CD_;
  ::int32_t NumSkillCD_;
};

static_assert(sizeof(game::common::PB_SkillCDData) == 44, "PB_SkillCDData sizeof");
static_assert(offsetof(game::common::PB_SkillCDData, ItemID_) == 16, "PB_SkillCDData::ItemID offset");
static_assert(offsetof(game::common::PB_SkillCDData, CD_) == 28, "PB_SkillCDData::CD offset");
static_assert(offsetof(game::common::PB_SkillCDData, NumSkillCD_) == 40, "PB_SkillCDData::NumSkillCD offset");

// ---- game.common.PB_TaskContentData ----
class PB_TaskContentData {
 public:
  PB_TaskContentData();
  PB_TaskContentData(const PB_TaskContentData& from);
  ~PB_TaskContentData();
  static const PB_TaskContentData& default_instance();
  PB_TaskContentData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TaskContentData& from);
  void CopyFrom(const PB_TaskContentData& from);
  void Swap(PB_TaskContentData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTypeFieldNumber = 1;
  bool has_Type() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_Type();
  ::int32_t Type() const { return Type_; }
  void set_Type(::int32_t v) { Type_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kIDFieldNumber = 2;
  bool has_ID() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kNumFieldNumber = 3;
  bool has_Num() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Num();
  ::int32_t Num() const { return Num_; }
  void set_Num(::int32_t v) { Num_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCompletedNumFieldNumber = 4;
  bool has_CompletedNum() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CompletedNum();
  ::int32_t CompletedNum() const { return CompletedNum_; }
  void set_CompletedNum(::int32_t v) { CompletedNum_ = v; _has_bits_[0] |= (1u << 3); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t Type_;
  ::int32_t ID_;
  ::int32_t Num_;
  ::int32_t CompletedNum_;
};

static_assert(sizeof(game::common::PB_TaskContentData) == 32, "PB_TaskContentData sizeof");
static_assert(offsetof(game::common::PB_TaskContentData, Type_) == 16, "PB_TaskContentData::Type offset");
static_assert(offsetof(game::common::PB_TaskContentData, ID_) == 20, "PB_TaskContentData::ID offset");
static_assert(offsetof(game::common::PB_TaskContentData, Num_) == 24, "PB_TaskContentData::Num offset");
static_assert(offsetof(game::common::PB_TaskContentData, CompletedNum_) == 28, "PB_TaskContentData::CompletedNum offset");

// ---- game.common.PB_TaskInfoData ----
class PB_TaskInfoData {
 public:
  PB_TaskInfoData();
  PB_TaskInfoData(const PB_TaskInfoData& from);
  ~PB_TaskInfoData();
  static const PB_TaskInfoData& default_instance();
  PB_TaskInfoData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_TaskInfoData& from);
  void CopyFrom(const PB_TaskInfoData& from);
  void Swap(PB_TaskInfoData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kIDFieldNumber = 1;
  bool has_ID() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_ID();
  ::int32_t ID() const { return ID_; }
  void set_ID(::int32_t v) { ID_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kStateFieldNumber = 2;
  bool has_State() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_State();
  ::int32_t State() const { return State_; }
  void set_State(::int32_t v) { State_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kContentsFieldNumber = 4;
  int Contents_size() const { return Contents_.cur; }
  const ::game::common::PB_TaskContentData& Contents(int i) const;
  ::game::common::PB_TaskContentData* mutable_Contents(int i);
  ::game::common::PB_TaskContentData* add_Contents();
  void clear_Contents();
  static const int kPlotIDFieldNumber = 3;
  bool has_PlotID() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_PlotID();
  ::int32_t PlotID() const { return PlotID_; }
  void set_PlotID(::int32_t v) { PlotID_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t ID_;
  ::int32_t State_;
  ::pb::RepeatedPtrField Contents_;
  ::int32_t PlotID_;
};

static_assert(sizeof(game::common::PB_TaskInfoData) == 44, "PB_TaskInfoData sizeof");
static_assert(offsetof(game::common::PB_TaskInfoData, ID_) == 16, "PB_TaskInfoData::ID offset");
static_assert(offsetof(game::common::PB_TaskInfoData, State_) == 20, "PB_TaskInfoData::State offset");
static_assert(offsetof(game::common::PB_TaskInfoData, Contents_) == 24, "PB_TaskInfoData::Contents offset");
static_assert(offsetof(game::common::PB_TaskInfoData, PlotID_) == 40, "PB_TaskInfoData::PlotID offset");

// ---- game.common.PB_Vector3 ----
class PB_Vector3 {
 public:
  PB_Vector3();
  PB_Vector3(const PB_Vector3& from);
  ~PB_Vector3();
  static const PB_Vector3& default_instance();
  PB_Vector3* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_Vector3& from);
  void CopyFrom(const PB_Vector3& from);
  void Swap(PB_Vector3* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kXFieldNumber = 1;
  bool has_X() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_X();
  ::int32_t X() const { return X_; }
  void set_X(::int32_t v) { X_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kYFieldNumber = 2;
  bool has_Y() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_Y();
  ::int32_t Y() const { return Y_; }
  void set_Y(::int32_t v) { Y_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kZFieldNumber = 3;
  bool has_Z() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_Z();
  ::int32_t Z() const { return Z_; }
  void set_Z(::int32_t v) { Z_ = v; _has_bits_[0] |= (1u << 2); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t X_;
  ::int32_t Y_;
  ::int32_t Z_;
};

static_assert(sizeof(game::common::PB_Vector3) == 28, "PB_Vector3 sizeof");
static_assert(offsetof(game::common::PB_Vector3, X_) == 16, "PB_Vector3::X offset");
static_assert(offsetof(game::common::PB_Vector3, Y_) == 20, "PB_Vector3::Y offset");
static_assert(offsetof(game::common::PB_Vector3, Z_) == 24, "PB_Vector3::Z offset");

// ---- game.common.PB_WorldCreateData ----
class PB_WorldCreateData {
 public:
  PB_WorldCreateData();
  PB_WorldCreateData(const PB_WorldCreateData& from);
  ~PB_WorldCreateData();
  static const PB_WorldCreateData& default_instance();
  PB_WorldCreateData* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorldCreateData& from);
  void CopyFrom(const PB_WorldCreateData& from);
  void Swap(PB_WorldCreateData* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kTerrTypeFieldNumber = 1;
  bool has_TerrType() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_TerrType();
  ::int32_t TerrType() const { return TerrType_; }
  void set_TerrType(::int32_t v) { TerrType_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kRandSeed1FieldNumber = 2;
  bool has_RandSeed1() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_RandSeed1();
  ::uint32_t RandSeed1() const { return RandSeed1_; }
  void set_RandSeed1(::uint32_t v) { RandSeed1_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kRandSeed2FieldNumber = 3;
  bool has_RandSeed2() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_RandSeed2();
  ::uint32_t RandSeed2() const { return RandSeed2_; }
  void set_RandSeed2(::uint32_t v) { RandSeed2_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kRoleModelFieldNumber = 4;
  bool has_RoleModel() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_RoleModel();
  ::int32_t RoleModel() const { return RoleModel_; }
  void set_RoleModel(::int32_t v) { RoleModel_ = v; _has_bits_[0] |= (1u << 3); }
  static const int kSeedStrFieldNumber = 5;
  bool has_SeedStr() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_SeedStr();
  const ::std::string& SeedStr() const;
  void set_SeedStr(const ::std::string& v);
  void set_SeedStr(const char* v);
  ::std::string* mutable_SeedStr();
  static const int kTilesXFieldNumber = 6;
  bool has_TilesX() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_TilesX();
  ::uint32_t TilesX() const { return TilesX_; }
  void set_TilesX(::uint32_t v) { TilesX_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kTilesZFieldNumber = 7;
  bool has_TilesZ() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_TilesZ();
  ::uint32_t TilesZ() const { return TilesZ_; }
  void set_TilesZ(::uint32_t v) { TilesZ_ = v; _has_bits_[0] |= (1u << 6); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::int32_t TerrType_;
  ::uint32_t RandSeed1_;
  ::uint32_t RandSeed2_;
  ::int32_t RoleModel_;
  ::uint32_t SeedStr_;
  ::uint32_t TilesX_;
  ::uint32_t TilesZ_;
};

static_assert(sizeof(game::common::PB_WorldCreateData) == 44, "PB_WorldCreateData sizeof");
static_assert(offsetof(game::common::PB_WorldCreateData, TerrType_) == 16, "PB_WorldCreateData::TerrType offset");
static_assert(offsetof(game::common::PB_WorldCreateData, RandSeed1_) == 20, "PB_WorldCreateData::RandSeed1 offset");
static_assert(offsetof(game::common::PB_WorldCreateData, RandSeed2_) == 24, "PB_WorldCreateData::RandSeed2 offset");
static_assert(offsetof(game::common::PB_WorldCreateData, RoleModel_) == 28, "PB_WorldCreateData::RoleModel offset");
static_assert(offsetof(game::common::PB_WorldCreateData, SeedStr_) == 32, "PB_WorldCreateData::SeedStr offset");
static_assert(offsetof(game::common::PB_WorldCreateData, TilesX_) == 36, "PB_WorldCreateData::TilesX offset");
static_assert(offsetof(game::common::PB_WorldCreateData, TilesZ_) == 40, "PB_WorldCreateData::TilesZ offset");

// ---- game.common.PB_WorldDesc ----
class PB_WorldDesc {
 public:
  PB_WorldDesc();
  PB_WorldDesc(const PB_WorldDesc& from);
  ~PB_WorldDesc();
  static const PB_WorldDesc& default_instance();
  PB_WorldDesc* New() const;
  void Clear();
  bool IsInitialized() const;
  int ByteSize() const;
  int GetCachedSize() const;
  void SetCachedSize(int size) const;
  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;
  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);
  void MergeFrom(const PB_WorldDesc& from);
  void CopyFrom(const PB_WorldDesc& from);
  void Swap(PB_WorldDesc* other);
  bool SerializeToString(::std::string* out) const;
  bool ParseFromArray(const void* data, int size);
  static const int kWorldIdFieldNumber = 1;
  bool has_WorldId() const { return (_has_bits_[0] & (1u << 0)) != 0; }
  void clear_WorldId();
  ::uint64_t WorldId() const { return WorldId_; }
  void set_WorldId(::uint64_t v) { WorldId_ = v; _has_bits_[0] |= (1u << 0); }
  static const int kWorldTypeFieldNumber = 2;
  bool has_WorldType() const { return (_has_bits_[0] & (1u << 1)) != 0; }
  void clear_WorldType();
  ::int32_t WorldType() const { return WorldType_; }
  void set_WorldType(::int32_t v) { WorldType_ = v; _has_bits_[0] |= (1u << 1); }
  static const int kOwnerUinFieldNumber = 3;
  bool has_OwnerUin() const { return (_has_bits_[0] & (1u << 2)) != 0; }
  void clear_OwnerUin();
  ::int32_t OwnerUin() const { return OwnerUin_; }
  void set_OwnerUin(::int32_t v) { OwnerUin_ = v; _has_bits_[0] |= (1u << 2); }
  static const int kCreateDataFieldNumber = 4;
  bool has_CreateData() const { return (_has_bits_[0] & (1u << 3)) != 0; }
  void clear_CreateData();
  const ::game::common::PB_WorldCreateData& CreateData() const;
  ::game::common::PB_WorldCreateData* mutable_CreateData();
  static const int kFromOWIDFieldNumber = 6;
  bool has_FromOWID() const { return (_has_bits_[0] & (1u << 5)) != 0; }
  void clear_FromOWID();
  ::uint64_t FromOWID() const { return FromOWID_; }
  void set_FromOWID(::uint64_t v) { FromOWID_ = v; _has_bits_[0] |= (1u << 5); }
  static const int kDeveloperFlagFieldNumber = 5;
  bool has_DeveloperFlag() const { return (_has_bits_[0] & (1u << 4)) != 0; }
  void clear_DeveloperFlag();
  ::int32_t DeveloperFlag() const { return DeveloperFlag_; }
  void set_DeveloperFlag(::int32_t v) { DeveloperFlag_ = v; _has_bits_[0] |= (1u << 4); }
  static const int kRealOwnerUinFieldNumber = 7;
  bool has_RealOwnerUin() const { return (_has_bits_[0] & (1u << 6)) != 0; }
  void clear_RealOwnerUin();
  ::int32_t RealOwnerUin() const { return RealOwnerUin_; }
  void set_RealOwnerUin(::int32_t v) { RealOwnerUin_ = v; _has_bits_[0] |= (1u << 6); }
  static const int kWorldNameFieldNumber = 9;
  bool has_WorldName() const { return (_has_bits_[0] & (1u << 8)) != 0; }
  void clear_WorldName();
  const ::std::string& WorldName() const;
  void set_WorldName(const ::std::string& v);
  void set_WorldName(const char* v);
  ::std::string* mutable_WorldName();
  static const int kWorldOpenFieldNumber = 8;
  bool has_WorldOpen() const { return (_has_bits_[0] & (1u << 7)) != 0; }
  void clear_WorldOpen();
  ::int32_t WorldOpen() const { return WorldOpen_; }
  void set_WorldOpen(::int32_t v) { WorldOpen_ = v; _has_bits_[0] |= (1u << 7); }
  static const int kTempTypeFieldNumber = 10;
  bool has_TempType() const { return (_has_bits_[0] & (1u << 9)) != 0; }
  void clear_TempType();
  ::int32_t TempType() const { return TempType_; }
  void set_TempType(::int32_t v) { TempType_ = v; _has_bits_[0] |= (1u << 9); }
  static const int kpwidFieldNumber = 11;
  bool has_pwid() const { return (_has_bits_[0] & (1u << 10)) != 0; }
  void clear_pwid();
  ::int64_t pwid() const { return pwid_; }
  void set_pwid(::int64_t v) { pwid_ = v; _has_bits_[0] |= (1u << 10); }
  static const int kSpecialTypeFieldNumber = 12;
  bool has_SpecialType() const { return (_has_bits_[0] & (1u << 11)) != 0; }
  void clear_SpecialType();
  ::uint32_t SpecialType() const { return SpecialType_; }
  void set_SpecialType(::uint32_t v) { SpecialType_ = v; _has_bits_[0] |= (1u << 11); }

  void SharedCtor();
  void SharedDtor();

  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.
  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派
  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄
  ::uint32_t _has_bits_[1];
  ::int32_t _cached_size_;
  ::uint64_t WorldId_;
  ::int32_t WorldType_;
  ::int32_t OwnerUin_;
  ::uint32_t CreateData_;
  ::pb::u8 pad_24_[4];
  ::uint64_t FromOWID_;
  ::int32_t DeveloperFlag_;
  ::int32_t RealOwnerUin_;
  ::uint32_t WorldName_;
  ::int32_t WorldOpen_;
  ::int32_t TempType_;
  ::pb::u8 pad_44_[4];
  ::int64_t pwid_;
  ::uint32_t SpecialType_;
  ::pb::u8 pad_tail_[4];
};

static_assert(sizeof(game::common::PB_WorldDesc) == 88, "PB_WorldDesc sizeof");
static_assert(offsetof(game::common::PB_WorldDesc, WorldId_) == 16, "PB_WorldDesc::WorldId offset");
static_assert(offsetof(game::common::PB_WorldDesc, WorldType_) == 24, "PB_WorldDesc::WorldType offset");
static_assert(offsetof(game::common::PB_WorldDesc, OwnerUin_) == 28, "PB_WorldDesc::OwnerUin offset");
static_assert(offsetof(game::common::PB_WorldDesc, CreateData_) == 32, "PB_WorldDesc::CreateData offset");
static_assert(offsetof(game::common::PB_WorldDesc, FromOWID_) == 40, "PB_WorldDesc::FromOWID offset");
static_assert(offsetof(game::common::PB_WorldDesc, DeveloperFlag_) == 48, "PB_WorldDesc::DeveloperFlag offset");
static_assert(offsetof(game::common::PB_WorldDesc, RealOwnerUin_) == 52, "PB_WorldDesc::RealOwnerUin offset");
static_assert(offsetof(game::common::PB_WorldDesc, WorldName_) == 56, "PB_WorldDesc::WorldName offset");
static_assert(offsetof(game::common::PB_WorldDesc, WorldOpen_) == 60, "PB_WorldDesc::WorldOpen offset");
static_assert(offsetof(game::common::PB_WorldDesc, TempType_) == 64, "PB_WorldDesc::TempType offset");
static_assert(offsetof(game::common::PB_WorldDesc, pwid_) == 72, "PB_WorldDesc::pwid offset");
static_assert(offsetof(game::common::PB_WorldDesc, SpecialType_) == 80, "PB_WorldDesc::SpecialType offset");

}  // namespace common
}  // namespace game

#endif  // DREAM_MINI_PB_GEN_GAME_COMMON_PB_H_
