
-- 黑板数据
local bb = {
    {
        key = "bbkey_targetpos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbkey_targetId",
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "find_food_pos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbKeyTargetPos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbKeyTargetObjId",
        type = BTLuaDataType_Object,
        value = {
            actor = 0,
        },
    },
    {
        key = "bbKeyEscapeTargetPos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbKeyEscapeTargetObjId",
        type = BTLuaDataType_Object,
        value = {
			actor = 0,
		},
    },
    {
        key = "BTTask_FindStoragePos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "finditem",
        type = BTLuaDataType_Number,
        value = 0,
    },
    -----------------------------------------------------------------------------
    {
        key = "targetpos", -- 合成差材料数量
        type = BTLuaDataType_Vector3,
        value = {
            x = 0,
            y = 0,
            z = 0,
        },
    },
    {
        key = "stollPos", -- 闲逛位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    {
        key = "findChairPos", -- 查询到的椅子位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    {
        key = "bonfirepos", --篝火位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    {
        key = "chatActorPos", --交谈对象位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    {
        key = "OwnerPos", --主人位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    {
        key = "OwnerID", --主人ID
        type = BTLuaDataType_Object,
        value = {actor = 0,},
    },
    {
        key = "bbKeyHomePos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    -----------------------------------------------------------------------------
    {
        key = "bedpos", -- 床位置
        type = BTLuaDataType_Vector3,
        value = { x = 0,y = 0,z = 0,},
    },
    -----------------------------------------------------------------------------
    {
        key = "craft_working", -- 合成工作标记
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "craft_guest_target",
        type = BTLuaDataType_Object,
        value = {
            actor = 4321967591,
        },
    },
    {
        key = "craft_need_type",
        type = BTLuaDataType_Number,
        value = 2,
    },
    {
        key = "craft_need_items",
        type = BTLuaDataType_ArrayItem,
        value = {},
    },
    {
        key = "craft_ID", -- 合成道具ID
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "baseitemid", --当前查找到的基础材料
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "basenum", --当前查找到的基础材料
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "takeitemid", --需要拿的材料
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "centerPos",
        type = BTLuaDataType_Vector3,
        value = { x = 0, y = 0,  z = 0 },
    },
    ---------------------------------------------------------------
    {
        key = "bbKeyAttackTargetPos",
        type = BTLuaDataType_Vector3,
        value = { x = 0, y = 0,  z = 0 },
    },
    {
        key = "bbKeyAttackTargetObjId",
        type = BTLuaDataType_Object,
        value = { actor = 0 },
    },
    {
        key = "greeted_obj_id",
        type = BTLuaDataType_Object,
        value = {
            actor = 0,
        },
    },
    {
        key = "greeted_act_id",
        type = BTLuaDataType_Number,
        value = 100140,
    },
    {
        key = "InteractEvent",
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "enemy_pos",
        type = BTLuaDataType_Vector3,
        value = { x = 0, y = 0,  z = 0 },
    },
    {
        key = "enemy_id",
        type = BTLuaDataType_Object,
        value = { actor = 0 },
    },
    {
        key = "bbKeyBeHurtTargetPos",
        type = BTLuaDataType_Vector3,
        value = { x = 0, y = 0,  z = 0 },
    },
    {
        key = "bbKeyBeHurtTargetObjId",
        type = BTLuaDataType_Object,
        value = { actor = 0 },
    },
    ---------------------------------------------------------------
    {
        key = "find_bind_workPoint",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "random_stollPos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "find_drop_targetid",
        type = BTLuaDataType_Object,
        value = {actor=0},
    },
    {
        key = "find_drop_pos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "villagepos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbPlantTreesWorkPos",
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "isEating", -- 吃饭状态
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "equipItemId",
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "bbHackTreesWorkPos", -- 砍树工作点
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbHackTreeTargetPos", -- 砍树木头位置
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "bbHackTreeIng", -- 砍树中
        type = BTLuaDataType_Number,
        value = 0,
    },
    ---------------------------------------------------------------
    -- 找道具相关
    {
        key = "finditem_itemtype", -- 找道具类型 AI_FINDTYPE
        type = BTLuaDataType_Number,
        value = AI_FIND_FOOD,
    },
    {
        key = "finditem_itemids", -- 找道具ID列表
        type = BTLuaDataType_ArrayItem,
        value = {},
    },
    {
        key = "finditem_StoreRangeFlag", -- 找道具标志(存储区附近)
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "finditem_idle_times", -- 闲逛找材料次数
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "finditem_out_boxpos", -- 找到道具的箱子的位置
        type = BTLuaDataType_Vector3,
        value = {x = 0, y = 0, z = 0},
    },
    {
        key = "finditem_out_iteminfo", -- 道具ID
        type = BTLuaDataType_Item,
        value = {itemid=0, num=1},
    },
    ---------------------------------------------------------------
    -- 找方块相关
    ---------------------------------------------------------------
    -- 合成
    {
        key = "craftItem_flag", -- 合成标记
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "craftItem_target_items", -- 目标道具
        type = BTLuaDataType_ArrayItem,
        value = {},
    },
    {
        key = "craftItem_cur_item", -- 当前道具
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "craftItem_need_materials", -- 缺少材料
        type = BTLuaDataType_ArrayItem,
        value = {},
    },
    {
        key = "craftItem_success_item", -- 成功道具
        type = BTLuaDataType_Number,
        value = 0,
    },
    {
        key = "craftItem_craft_times", -- 当前道具
        type = BTLuaDataType_Number,
        value = 0,
    },
    ---------------------------------------------------------------
    {
        key = "bb_escapeSoundName",
        type = BTLuaDataType_String,
        value = "ent.3200.scare",
    },
    {
        key = "bb_relaxSoundName",
        type = BTLuaDataType_String,
        value = "ent.3200.relax",
    },
    {
        key = "bb_dying1SoundName",
        type = BTLuaDataType_String,
        value = "ent.3200.dying1",
    },
}

return bb