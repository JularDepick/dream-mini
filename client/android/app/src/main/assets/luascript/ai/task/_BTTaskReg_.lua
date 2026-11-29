
--[==[
    叶子节点功能说明
    已经实现的叶子节点需要在这个文件里面列举出来，方便以后开发同学找到哪个节点是什么功能
    使用格式如下:
        {
            script = "BTTask_demo", -- 叶子节点文件
            desc = "叶子节点案例，提供给开发叶子同学参考", -- 叶子节点说明
            subparam = {    -- 参数，如有
                key = 0,
            },
        }
]==]

return {
    {
        script = "BTTask_commonJudge",
        desc = "通用判断叶子，所有的判断都可用此叶子实现",
        subparam = 
        {
            judgeType = "判断类型(必要参数,类型定义在AIFunctionDefs)",
            compareType = "比较类型(必要参数,类型定义在AIFunctionDefs)",
            compareValue = "比较值(必要参数,如果是bool类型，真为1，假为0)",
            extraValue = "增量值(非必要参数,用于一些特殊判断)",
        },
    },
    {
        script = "BTTask_commonPlayAction",
        desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
        subparam = 
        {
            animID = "动作ID",
            soundName = "音效名",
            effectID = "特效ID",
            tipsType = "头顶提示类型",
            tipsBgName = "头顶提示背景图名",
            tipsItemId = "头顶提示内容(这里可以使用黑板数据)",
            faceId = "面部表情(这里可以使用黑板数据)",
            duration = "持续时间",
            --(以上参数至少需要1个),
        },
    },
    {
        script = "BTTask_commonFindTargetPos",
        desc = "通用寻找目标位置叶子，所有的寻找目标位置都可用此叶子实现",
        subparam = 
        {
            range = "寻找范围(必要参数)",
            targetType = "寻找对象的类型(必要参数,类型定义在AIFunctionDefs)",
            actorObjType = "生物的类型",
            targetID = "寻找对象的ID(必要参数)",
            bbKeyTargetPos = "保存寻找对象的位置",
            bbKeyTargetObjId = "保存寻找对象的OBJID",
        },
    },
    {
        script = "BTTask_commonSetValue",
        desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",
        subparam = 
        {
            valueType = "值类型(必要参数,类型定义在AIFunctionDefs)",
            key = "需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
            value = "需要设置的值（必要参数）",
            operationType = "运算类型（加，减，乘，除），直接设置值的话，不需要填该字段",
            extraValue = "增量值(非必要参数,用于一些特殊设置)",
        },
    },
    {
        script = "BTTask_commonTips",
        desc = "通用提示叶子",
        subparam = 
        {
            content = "提示内容",
            contentType = "0表示手写文本，1表示从黑板取信息",
            type = "0表示普通聊天，1表示系统消息",
            targetUin = "0表示发给所有玩家 >0表示发给uin为targetuin的玩家",
        },
    },
    {
        script = "BTTask_LookAt",
        desc = "看向某个玩家或者或左右看看 ",
        subparam = {
            searchRange  = 8,    -- 绑定对象周围搜寻玩家格子范围
            actorwaittime  = 0.2,  -- 看向某个玩家每次刷新时间(此函数不可为0)
            waittimemin  = 1,     --随机左右看看 持续的最低时间
            waittimemax  = 4,     --随机左右看看 持续的最高时间
        },
    },

    {
        script = "BTTask_FindPosByNeedType",
        desc = "尝试移动到需求位置 ",
        subparam = {
            searchType = 1, -- AI_FINDTYPE 枚举值 1最近储物箱中所需的道具 2 最近储物箱中所需的食物 3 最近所需床的位置 4 最近所需椅子的位置
            equipslot = 0, -- 装备栏位置 0->4  头 胸甲 裤子  鞋子
            bempty = false, -- 床或椅子类道具是否是空的
            bbkey_itemid = "finditem", -- 查询到的需要的id
            bbkey_targetpos = "BTTask_FindStoragePos", -- 查询到的位置
        },
    },
    {
        script = "BTTask_getBedPos",
        desc = "前往已绑定床位",
        subparam = {
            bb_bedpos = "bedpos", --vector 床的位置，{x=0, y=0, z=0}
        },
    },
    {
        script = "BTTask_getWorkPos",
        desc = "前往已绑定床位",
        subparam = {
            bb_workpos = "workpos", --vector 床的位置，{x=0, y=0, z=0}
        },
    },
    {
        script = "BTTask_getVillagePos",
        desc = "前往已绑定床位",
        subparam = {
            bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
        },
    },
    {
        script = "BTTask_sleepOnAndBindBed",
        desc = "驯服后的野人睡觉，同时绑定自己的私人床位",
        subparam = {
            bb_bedpos = "bedpos", --{x=0, y=0, z=0} --vector 床的位置
        },
    },
    {
        script = "BTTask_wakeup",
        desc = "起床",
    },

    {
        script = "BTTask_sitDown",
        desc = "坐下",
        subparam = {
            bbkey_chairPos  = "",    -- 椅子位置 没有此参数原地坐下
        },
    },
    {
        script = "BTTask_standUp",
        desc = "站起",
    },
    
    {
        script = "BTTask_doonce",
        desc = "执行一次",
    },

    {
        script = "BTTask_getRandStollPos",
        desc = "获取随机闲逛位置",
        subparam = {
            centerPos = "centerPos",
            bb_stollpos = "stollpos", --vector 闲逛目标位置，{x=0, y=0, z=0}
            rangeWidth = "rangeWidth", --宽度范围
            rangeHeight = "rangeHeight", --高度范围
        },
    },
    {
        script = "BTTask_findPosOfObjects",
        desc = "获取指定的一组id，在指定范围内最近的位置",
        subparam = {
            bb_centerpos = "centerpos", --vector 寻找范围的中心位置，{x=0, y=0, z=0}
            bb_targetpos = "targetpos", --vector 找到的目标位置，{x=0, y=0, z=0}
            rangexyz = {x=1, y=1, z=1}, --指定中心点xyz三个方向的搜索半径（格）
            objects = {200,201}, --指定的一组id(如果是一个就这样填 objects = {200} )
        },
    },
    {
        script = "BTTask_giveItem",
        desc = "给与物品",
        subparam = {
            bbKeyTargetObjId = "bbKeyTargetObjId", --给予对象的objId,
            bbKeyGiveItemId = "bbKeyGiveItemId",   --给予物品ID
            bbKeyGiveItemCount = "bbKeyGiveItemCount", --给予物品数量
            bbKeyGiveItemFromHand = "bbKeyGiveItemFromHand" --是否从手中给予，默认false
        },
    },
    {
        script = "BTTask_storeItem",
        desc = "存储物品",
        subparam = {
            bbKeyTargetPos = "bbKeyTargetPos", --存储位置,
            bbKeyStoreItemId = "bbKeyStoreItemId",   --存储物品ID
            bbKeyStoreItemCount = "bbKeyStoreItemCount", --存储物品数量
        },
    },
    {
        script = "BTTask_storeAllItem",
        desc = "存储所有物品",
        subparam = {
            bbkey_targetpos = "bbKeyTargetPos", --存储位置,
        },
    },
    {
        script = "BTTask_PEventPlayAction",
        desc = "概率事件播放动作",
        subparam = {
            flag = false,                       --false:不触发概率事件 true:触发概率事件
            type = 2,                           --1:饥饿摸肚子 2:打瞌睡 3:打哈欠
            duration = 0,                       --持续时间 >0 持续时间才会生效
        },
    },
    {
        script = "BTTask_FindBiologyPos",
        desc = "寻找生物的位置",
        subparam = {
            biologyId = 3202, --生物id
            bbBiologyPosKey = "find_helper_pos", -- 记录在黑板中所需寻找生物的位置
        },
    },
    {
        script = "BTTask_AskHelperForNeed",
        desc = "向帮手申请需求",
        subparam = {
            needNum = 1, --需求数量
            needType = 1, --需求类型: AIFunctionDefsGetDefByKey("itemType")
        },
    },
    {
        script = "BTTask_cancelHelperService",
        desc = "取消帮手需求",
        subparam = { 
        },
    },
    {
        script = "BTTask_putFoodInHand",
        desc = "把食物放在手上",
        subparam = {
            bbFoodId = "", --把手上的食物id记录在黑板中
        },
    },
    {
        script = "BTTask_Pick",
        desc = "捡起掉落物到背包",
        subparam = {
            dropItemId = "bbKeyTargetObjId",
        },
    },

    {
        script = "BTTask_craftingItem",
        desc = "合成道具",
        subparam = {
            subparam = {
                bbkey_craftID = "craft_ID", -- 合成ID
                bbkey_needtype = "need_type", --需要合成的道具类型
                bbkey_takeItemID = "baseitemid", -- 当前需要去储物箱拿的材料
                bbkey_takenum = "basenum", -- 当前需要去储物箱拿的材料

                craftdifferID = 0, -- 差材料ID
                craftdiffernum = 0, --差材料数量
            },
        },
    },
    {
        script = "BTTask_craftCondition",
        desc = "查询可以合成的道具",
        subparam = {
            bbkey_needtype = "need_type", -- 合成类型  可以填成具体的道具ID
            bbkey_targetActor = "mob_Target", -- 需要的对象
            bbkey_craftID = "craft_ID", -- 能够合成的道具ID
        },
    },

    {
        script = "BTTask_FindPosByStorageID",
        desc = "寻找有某个道具ID的储物箱位置",
        subparam = {
            bbkey_itemid = "", --  查询的ID
            bbkey_targetpos = "", --查询到的箱子位置
        },
    },
    {
        script = "BTTask_TakeItemToPack",
        desc = "从箱子中取出一定数量的道具",
        subparam = {
            takeitemmode = 2, -- 补充道具
            bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
            bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
        },
    },
	{
        script = "BTTask_FindDropFoodPos",
        desc = "搜寻范围内掉落食物的位置",
        subparam = {
            bbTargetIdKey = "find_food_targetid", -- 记录在黑板中所需寻找掉落食物的targerId
            bbPosKey = "find_food_pos", -- 记录在黑板中所需寻找掉落食物的位置
        },
    },
	{
        node = "BTNTaskDigBlock",
        --desc = "挖方块",
        param = {
            block_pos_key = "bbkey_targetpos", --目标方块的位置（黑板数据）
            speed = 1,--挖方块的速度
            dist = 1600, --生物距离目标方块的最大距离
            dig_dist = 230,--可以挖方块时生物距离方块的最大距离
        },
    },
    {
        node = "BTNTaskPlant",
        --desc = "耕地/种植",
        param = {
            block_pos_key = "bbkey_targetpos",
            speed = 1,--移动速度
            dist = 1600,--距离目标点的最大距离
            plant_type = 1, --1为种树，2为种庄稼
            isauto_change_land = 0, --是否自动把适合方块改变为可种植方块 0否，1是
        },
    },
    {
        node = "BTNTaskFollow",
        --desc = "跟随",
        param = {
            bbkey_followobj = "bb_actor", -- 黑板数据(类型actor)，跟随目标，为空字符串或者不配置表示跟随玩家
            bbkey_targetpos = "bbkey_targetpos", --目标位置，此处不需要取黑板值
            refreshtick = 100, -- 更新寻路轨迹频率，100tick表示5s更新一次，默认100tick
        },
    },
    {
        node = "BTNTaskAttack",
        --desc = "攻击",
        param = {
            bbkey_attackobj = "bbkey_attackobj", --攻击的objId
            keeptick = 1,--频率
        },
    },
    {
        node = "BTNTaskMoveTo",
        --desc = "移动",
        param = {
            bbkey_targetpos = "bbkey_targetpos", --移动目的地
            bbkey_limitrange = 1,--限制范围
            speed = 1, --移动速度
            CollideHorizontallyStop = 1, --水平碰撞实体检测， 1表示水平碰撞即停止，0表示水平碰撞后不停止
            minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
            avoidWater = 1, --是否避水，1表示避水，0表示不避水
        },
    },
    {
        node = "BTNTaskFollowDirection",
        desc = "跟随导向牌，沿着导向牌移动，找不到导向牌返回失败，否则导向完成后返回成功",
        param = {
            speed = 1.0, -- 移动速度，默认1.0
        },
    },
    {
        script = "BTTask_checkEscape",
        desc = "是否需要逃离",
        subparam = {
            range = 32, --逃离范围
            bbKeyTargetPos = "bbKeyEscapeTargetPos",  --保存的逃离对象位置
            bbKeyTargetObjId = "bbKeyEscapeTargetObjId", --保存的逃离对象OBJID
        },
    },
    {
        script = "BTTask_checkAttack",
        desc = "是否需要攻击",
        subparam = {
            range = 32, --攻击范围
            bbKeyTargetPos = "bbKeyAttackTargetPos",  --保存的攻击对象位置
            bbKeyTargetObjId = "bbKeyAttackTargetObjId", --保存的攻击对象OBJID
        },
    },
    {
        script = "BTTask_EatHandFood",
        desc = "吃手上的食物",
    },
    {
        script = "BTTask_TurnToTarget",
        desc = "转向目标",
        subparam = {
            bbTargetKey = "target_actor", --记录在黑板中的目标
        },
    },
    {
        node = "BTNTaskRangeAttack", 
        desc = "远程攻击",
         param = {
            bbkey_attackobj = "bbkey_attackobj", --攻击的objId
            min_attack_time = 1, --最小攻击时间
            max_attack_time = 5,--最大的攻击时间
            bufferId = 1, --buffer Id
            power = 0.5,--投射物的强度(范围0-1.0)
            count = 1,--一次发射投射物的数据
        },
    },
    {
        script = "BTTask_GetBagData",
        desc = "获得背包数据",
        subparam = {
            bbFirstItemId = "first_id",     --第一个id
            typeId = 1, -- 类型 1为所有，2为树苗
        },
    },
    {
        script = "BTTask_getOwnerInfo",
        desc = "主人信息获取",
        subparam = {
            bbKey_ownerPos = "", --  主人位置
            bbKey_ownerID = "", --主人ID
            bbKey_ownerRevive = "", --主人出生点()
        },
    },
    {
        script = "BTTask_EquipWeapon",
        desc = "把背包道具拿到手上",
        subparam = {
            bbEquipItemId = 200, -- 物品Id
            bbEquipItemNum = 1, -- 物品数量
        },
    },
    {
        script = "BTTask_PutHandItemInBags",
        desc = "把手持道具放回背包"
    },
    {
        script = "BTTask_FindDropByList",
        desc = "搜寻范围内列表里的掉落物的位置",
        subparam = {
            listsKey = "foodsList", --掉落物列表
            bbTargetIdKey = "find_drop_targetid", -- 记录在黑板中所需寻找掉落物的targerId
            bbPosKey = "find_drop_pos", -- 记录在黑板中所需寻找掉落物的位置
        },
    },
    {
        script = "BTTask_storeItemByList",
        desc = "把列表里的物品往箱子里存放",
        subparam = {
            in_TargetPos = nil, -- <必须>存储位置
            storeMode = 1, -- <默认全部道具>
            customList = {}, -- 自定义存储列表(可选) storeMode==100时有效
        },
    },
    {
        script = "BTTask_FindWorkTarget",
        desc = "寻找获取有合成需求的村民",
        subparam = {
            bbkey_targetId = "Attr_Target",--记录在黑板中的目标
            bbkey_needType = "need_type", --需要合成的类型
            bbkey_needNum = "need_num", --默认为1 暂时不需要
        },
    },
    {
        script = "BTTask_UnbindWorkTarget",
        desc = "解除需求绑定,重置需求数据",
        subparam = {
            bbkey_targetId = "Attr_Target",
            bbkey_needType = "need_type",
        },
    },
    {
        -- 找周围箱子里的道具
        script = "BTTask_FindItemFromBox",
        subparam = {
            findItemType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
            findCustomItems = {}, -- 自定义道具类型，数组，类型是AI_FIND_CUSTOM时有效
            findPositionType = 100, -- <默认自定义>地点类型 FindPositionType
            custom_centerPos = nil, -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
            range = 32, -- 搜寻范围
        },
    },
    {
        -- 找周围方块
        script = "BTTask_FindBlock",
        subparam = {
            findBlockType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
            findCustomBlocks = {}, -- 自定义道具类型，数组，类型是AI_FIND_CUSTOM时有效
            findPositionType = 100, -- <默认自定义>地点类型 FindPositionType
            custom_centerPos = nil, -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
            range = 32, -- 搜寻范围
            rangeY = 20, -- 垂直高度，默认20
            result_blockpos = nil, -- 输出位置
        },
    },
    {
        -- 获取身上道具
        script = "BTTask_GetItemFromBody",
        subparam = {
            getMode = AI_FINDPOSITION_HAND_BAG, -- <默认手上和背包都找>获取道具的模式
            itemType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
            itemCustomDatas = {}, -- <非必要>自定义道具类型，数组，AI_FIND_CUSTOM 时起效
            result_out_items = nil, -- <非必要>输出道具
            result_out_itemid = nil, -- <非必要>输出道具ID
        },
    },
    {
        -- 从身上合成道具
        script = "BTTask_CraftingItemCompound",
        subparam = {
            compoundMode = 1, -- <默认全部都要合成> CompoundMode
            bbkey_targetItems = nil, -- <必须>合成目标道具(数组)
        },
    },
    {
        -- 拆分道具需要的材料
        script = "BTTask_CraftingItemSplit",
        subparam = {
            bbkey_targetItem = nil, -- <必须>合成目标道具
            bbkey_out_materails = nil, -- <必须>计算的合成材料
        },
    },
    {
        -- 下一个合成道具
        script = "BTTask_CraftingItemNext",
        subparam = {
            bbkey_targetItems = nil, -- <必须>合成目标道具(数组)
            bbkey_out_first = nil, -- <必须>取出首个黑板值 
        },
    },
    {
        script = "BTTask_FindEmptyStoreByType",
        desc = "寻找某个寻范围内空箱子的位置",
        subparam = {
            type = 1, --类型:1寻找某个中心的范围 2寻找自身的范围
            range = 8, --范围格数
            bbCenterpos = "centerpos", --寻找范围的中心位置
            bbTargetpos = "targetpos", --找到的目标位置
        }
    },
    {
        script = "BTTask_isReachTime",
        desc = "是否在某个时间段内",
        subparam = {
            timeType = 0, --类型:AIFunctionDefsGetDefByKey("timeType").work等
        }
    },
}
