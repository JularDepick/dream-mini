
-- 休闲动作
local bt_action_idle_Leisure = {
    node = "BTNodeTaskLua",
    param =
    {
        script = "BTTask_commonPlayAction",
        desc = "休闲动作",
        subparam = 
        {
            animID = 100108,
            soundName = "bb_relaxSoundName",
            duration = 10,
        },
    },
}
-- 四处看看
local bt_action_idle_lookAround ={
    node = "BTNodeTaskLua",
    param = {
        script = "BTTask_LookAt",
        subparam = {
            searchRange  = 4,    -- 绑定对象搜寻玩家范围
            actorwaittime  = 0.2,  -- 看向某个玩家每次刷新时间
            waittimemin  = 1,     -- 左右看看 持续的最低时间
            waittimemax  = 4,     -- 左右看看 持续的最高时间
        },
    },
}
-- 闲逛
local bt_action_idle_stroll ={
    node = "BTNodeSequence",
    param = {
        tip = "bt_action_idle_stroll",
    },
    children = {
        -- 获取村庄绑定点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                subparam = {
                    bb_villagepos = "villagepos", 
                },
            }
        },
        -- 村庄附近的闲逛点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getRandStollPos",
                subparam = {
                    bb_stollpos = "stollPos",
                    bigCenterPos = "villagepos",
                    bigRange = {x=AIFunctionDefsGetDefByKey("villageRange"), y=AIFunctionDefsGetDefByKey("villageRange"), z=AIFunctionDefsGetDefByKey("villageRange")},
                },
            },
        },
        -- 寻路
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "stollPos", -- 目标位置
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
    }
}
-- 坐下
local bt_action_idle_sitWander = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeSelector",
            children = {
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindPosByNeedType",
                                subparam = {
                                    searchType = 4,
                                    equipslot = 0,
                                    bempty = true,
                                    bbkey_itemid = "", -- 不需要存
                                    bbkey_targetpos = "findChairPos", -- 查询到的位置
                                },
                            },
                        },
            
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "findChairPos", -- 目标位置
                                minDistance = 1,--限制范围
                                speed = 1, --速度
                                CollideHorizontallyStop = false, --碰撞实体检测
                            },
                        },
            
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_sitDown",
                                subparam = {
                                    bbkey_chairPos  = "findChairPos",    -- 椅子位置
                                },
                            },
                        },
            
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = {
                                    animID = 100103,
                                    soundName = "fantasy.ogg",
                                    duration = 10,
                                },
                            },
                        },
                    },
                },
    
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_sitDown",
                            },
                        },
            
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = {
                                    animID = 100103,
                                    duration = 10,
                                },
                            },
                        },
                    }
                },
    
            }
        },
        {
            node = "BTNodeWait",
            param = {
                wait = 2, -- 多坐2s再起来
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_standUp",
            },
        },
    }
}
-- 唱歌/跳舞
local bt_action_idle_dance = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonFindTargetPos",
                subparam =
                {
                    range = 16,
                    targetType = AIFunctionDefsGetDefByKey("findTargetType").block,
                    targetID = 1200,
                    bbKeyTargetPos = "bonfirepos",
                },
            },
        },
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "bonfirepos", -- 目标位置
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        {
            node = "BTNodeSimpleParallel", 
            children = 
            {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_PEventPlayAction",
                        subparam = {
                            flag = false,     --false:不触发概率事件
                            type = 4,         -- interactActionDef 5
                            duration = 5,
                        },
                    },
                },
                {
                    node = "BTNodeSequence",
                    children = {
                        --播放动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_DANCE,true},
                                    value = true, 
                                },
                            },
                        },
                        -- 间隔
                        {
                            node = "BTNodeWait",
                            param = {
                                wait = 5,                        
                            },
                        },
                        --停止动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_DANCE,true},
                                    value = false, 
                                },
                            },
                        },
                    },
                },
            },
        },
    }
}
-- 唱歌/跳舞
local bt_action_idle_sing = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonFindTargetPos",
                subparam =
                {
                    range = 16,
                    targetType = AIFunctionDefsGetDefByKey("findTargetType").block,
                    targetID = 1200,
                    bbKeyTargetPos = "bonfirepos",
                },
            },
        },
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "bonfirepos", -- 目标位置
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        {
            node = "BTNodeSimpleParallel", 
            children = 
            {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_PEventPlayAction",
                        subparam = {
                            flag = false,     --false:不触发概率事件
                            type = 5,         -- interactActionDef 5
                            duration = 5,
                        },
                    },
                },
                {
                    node = "BTNodeSequence",
                    children = {
                        --播放动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_SING,true},
                                    value = true, 
                                },
                            },
                        },
                        -- 间隔
                        {
                            node = "BTNodeWait",
                            param = {
                                wait = 5,                        
                            },
                        },
                        --停止动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_SING,true},
                                    value = false, 
                                },
                            },
                        },
                    },
                },
            },
        },
    }
}
-- 交谈
local bt_action_idle_talk ={
    node = "BTNodeSequence",
    children = {
        --判断是能说会道
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").disposition,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = 2, -- 性格能说会道
                },
            },
        },
        -- 获取交谈对象
        {
            node = "BTNodeSelector",
            children = {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonFindTargetPos",
                        subparam = {
                            range = 16,
                            targetType = AIFunctionDefsGetDefByKey("findTargetType").actor,
                            actorObjType = 62 , -- OBJ_TYPE_VILLAGER
                            targetID = 3200,
                            bbKeyTargetPos = "chatActorPos",
                        },
                    },
                },
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonFindTargetPos",
                        subparam = {
                            range = 16,
                            targetType = AIFunctionDefsGetDefByKey("findTargetType").actor,
                            actorObjType = 62 , -- OBJ_TYPE_VILLAGER
                            targetID = 3201,
                            bbKeyTargetPos = "chatActorPos",
                        },
                    },
                },
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonFindTargetPos",
                        subparam = {
                            range = 16,
                            targetType = AIFunctionDefsGetDefByKey("findTargetType").actor,
                            actorObjType = 62 , -- OBJ_TYPE_VILLAGER
                            targetID = 3202,
                            bbKeyTargetPos = "chatActorPos",
                        },
                    },
                },
            }
        },
        --判断是否可以交谈 (两个actor之间的距离小于多少)
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").targetDis,
                    compareType = AIFunctionDefsGetDefByKey("compareType").less,
                    compareValue = 400,
                    extraValue = "chatActorPos",
                },
            },
        },
        -- 交谈动作
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonPlayAction",
                subparam = {
                    animID = 200206,
                    duration = 10,
                },
            },
        },
    }
}

-- 濒死
local bt_neardeath = 
{
    node = "BTNodeSequence",
    children = 
    {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "通用判断叶子，所有的判断都可用此叶子实现",  --当前濒死值
                subparam = 
                {
                    judgeType = 20,	--濒死值
                    compareValue = 100,
                    compareType = 1,	--小于
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "通用判断叶子，所有的判断都可用此叶子实现",  --当前濒死值
                subparam = 
                {
                    judgeType = 20,	--濒死值
                    compareValue = 70,
                    compareType = 5,	--大于等于
                },
            },
        },
        {
                node = "BTNodeTaskLua",
                param = {
                script = "BTTask_checkEscape",
                desc = "是否需要逃离",	--检查周围有野人
                subparam = {
                    range = 16, --逃离范围
                    bbKeyTargetPos = "bbKeyEscapeTargetPos",  --保存的逃离对象位置
                    bbKeyTargetObjId = "bbKeyEscapeTargetObjId", --保存的逃离对象OBJID
                },
            },
        },
        {
            node = "BTNodeSimpleParallel",	--平行节点，一边逃跑一边播动作
            children = {
                {
                    node = "BTNTaskMoveTo",	--逃跑节点
                    --desc = "移动",
                    param = {
                        bbkey_targetpos = "bbKeyEscapeTargetPos", --移动目的地--逃跑位置
                        minDistance = 1,--限制范围
                        speed = 0.5, --速度
                        CollideHorizontallyStop = false, --碰撞实体检测
                    },
                },
                {
                    node = "BTNodeTaskLua",	
                    param = {
                        script = "BTTask_commonPlayAction",	--播逃跑动作节点
                        desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                        subparam = 
                        {
                            --animID = 200108,
                            soundName = "bb_dying1SoundName",
                            --effectID = "",
                            -- tipsType = "",
                            -- tipsBgName = "",
                            --tipsContentName = 12594,
                            duration = 5,
                            -- (以上参数至少需要1个),
                        },
                    },
                },
            },
        }
    }
}

------------------------------------------------------------------------------------------------------
-- 需要驯服状态
local bt_action_work_needTrain = 
{
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置驯服需求状态4
                subparam = 
                {
                    valueType = 1,--"值类型(必要参数,类型定义在AIFunctionDefs)",
                    key = "",--"需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
                    value = 4, --"需要设置的值（必要参数）",
                    extraValue = "",--"增量值(非必要参数,用于一些特殊设置)",
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置驯服需要道具12502面包
                subparam = 
                {
                    valueType = 2,--"值类型(必要参数,类型定义在AIFunctionDefs)",
                    key = "",--"需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
                    value = 12502, --"需要设置的值（必要参数）",
                    extraValue = "",--"增量值(非必要参数,用于一些特殊设置)",
                },
            },
        },
    
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                desc = "通用提示叶子",
                subparam = 
                {
                    content = "老哥快驯服我",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNodeWait",
            desc = "等待节点，叶子节点，等待n秒(由参数决定，默认一个tick)后，返回成功",
            param = {
                wait = 3, -- 等待1.2s后返回成功
            },
        },  
    },
}

------------------------------------------------------------------------------------------------------

local bt_Untamed_Escape =	--发现野人逃跑
{
    node = "BTNodeSequence",
    children = {
        {
             node = "BTNodeTaskLua",
             param = {
				script = "BTTask_checkEscape",
				desc = "是否需要逃离",	--检查周围有野人
				subparam = {
					range = 16, --逃离范围
					bbKeyTargetPos = "bbKeyEscapeTargetPos",  --保存的逃离对象位置
					bbKeyTargetObjId = "bbKeyEscapeTargetObjId", --保存的逃离对象OBJID
				},
            },
        },
        --[[
        {
             node = "BTNodeTaskLua",
             param = {
                 script = "BTTask_commonJudge",
                 desc = "通用判断叶子，所有的判断都可用此叶子实现",	--判断野人距离
                 subparam = 
                 {
                     judgeType = 16,--"判断类型(必要参数,类型定义在AIFunctionDefs)",
                     compareType = 1,--"比较类型(必要参数,类型定义在AIFunctionDefs)",
                     compareValue = 16,--"比较值(必要参数,如果是bool类型，真为1，假为0)",
                     extraValue = "bbKeyEscapeTargetPos",--"增量值(非必要参数,用于一些特殊判断)",
                 },
             },
        },
        ]]
		{
			node = "BTNodeTaskLua",
            param = {
				script = "BTTask_commonSetValue",
				desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置需求状态为 0不能被驯服
				subparam = 
				{
					valueType = 1,--"值类型(必要参数,类型定义在AIFunctionDefs)",
					key = "",--"需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
					value = 0, --"需要设置的值（必要参数）",
					extraValue = "",--"增量值(非必要参数,用于一些特殊设置)",
				},
			},
		},
		{
			node = "BTNodeTaskLua",
            param = {
				script = "BTTask_commonTips",	--打印信息
				desc = "通用提示叶子",
				subparam = 
				{
					content = "发现野人！",
					contentType = 0,
					type = 1,
					targetUin = 0,
				},
			},
		},
		{
			node = "BTNodeSimpleParallel",	--平行节点，一边逃跑一边播动作
			children = {
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 逃跑动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_FLEE,true},
                                    value = true, 
                                },
                            },
                        },
                        {
                            node = "BTNTaskMoveTo",	--逃跑节点
                            --desc = "移动",
                            param = {
                                bbkey_targetpos = "bbKeyEscapeTargetPos", --移动目的地--逃跑位置
                                minDistance = 1,--限制范围
                                speed = 1, --速度
                                CollideHorizontallyStop = false, --碰撞实体检测
                            },
                        },
                        -- 结束逃跑动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                    extraValue = {ACTOR_ANIM_FLAG_FLEE,true},
                                    value = false, 
                                },
                            },
                        },
                    },
                },
				{
					node = "BTNodeTaskLua",	
					param = {
						script = "BTTask_commonPlayAction",	--播逃跑动作节点
						desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
						subparam = 
						{
							animID = 200104,
							soundName = "bb_escapeSoundName",
							effectID = "",
							-- tipsType = "",
							-- tipsBgName = "",
							-- tipsContentName = "",
							duration = 5,
							-- (以上参数至少需要1个),
						},
					},
				},
			},
		},
    }
}

local bt_Untamed_NeedTame =	--需求被驯服
{
    node = "BTNodeSequence",
    children = {
		{
			node = "BTNodeInversion",
			children = {
				{
					node = "BTNodeTaskLua",
					param = {
						script = "BTTask_checkEscape",
						desc = "是否需要逃离",	--检查周围有野人
						subparam = {
							range = 16, --逃离范围
							bbKeyTargetPos = "bbKeyEscapeTargetPos",  --保存的逃离对象位置
							bbKeyTargetObjId = "bbKeyEscapeTargetObjId", --保存的逃离对象OBJID
						},
					},
				},
			},
		},
		
		{
			node = "BTNodeSequence",
			children = {
				{
					node = "BTNodeTaskLua",
					param = {
						script = "BTTask_commonSetValue",
						desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置驯服需求状态4 需要被驯服
						subparam = 
						{
							valueType = 1,--"值类型(必要参数,类型定义在AIFunctionDefs)",
							key = "",--"需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
							value = 4, --"需要设置的值（必要参数）",
							extraValue = "",--"增量值(非必要参数,用于一些特殊设置)",
						},
					},
				},

				{
					node = "BTNodeTaskLua",
					param = {
						script = "BTTask_commonSetValue",
						desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置驯服需要道具12502面包
						subparam = 
						{
							valueType = 2,--"值类型(必要参数,类型定义在AIFunctionDefs)",
							key = "",--"需要设置的值的key(非必要参数，当valueType = 100时为纯数值才有意义)",
							value = 12502, --"需要设置的值（必要参数）",
							extraValue = "",--"增量值(非必要参数,用于一些特殊设置)",
						},
					},
				},
				{
					node = "BTNodeTaskLua",
					param = {
						script = "BTTask_commonTips",	--打印信息
						desc = "通用提示叶子",
						subparam = {
							content = "老哥快驯服我",
							contentType = 0,
							type = 1,
							targetUin = 0,
						},
					},
                },
                {
                    node = "BTNodeRandom",
                    children = {
                        -- 坐下(需求驯服)
                        {
                            node = "BTNodeSimpleParallel",
                            children = {
                                bt_action_idle_sitWander,
                                -- 需求
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonPlayAction",	--坐下饿肚子动作，需要面包
                                        desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                                        subparam = 
                                        {
                                            animID = 100103,
                                            soundName = "npc.hungry",
                                            effectID = "mob_3200_hungery",
                                            tipsType = "",
                                            tipsBgName = "",
                                            tipsItemId = 12502,
                                            duration = 5,
                                            -- (以上参数至少需要1个),
                                        },
                                    },
                                },
                            }
                        },
                        -- 休闲动作
                        {
                            node = "BTNodeRandom",
                            children = {
                                -- 驯服->行为->休闲->休闲动作
                                bt_action_idle_Leisure,
                                -- 驯服->行为->休闲->转头四处看
                                bt_action_idle_lookAround,
                            },
                        },
                    }
                },
				{
					node = "BTNodeWait",
					desc = "等待节点，叶子节点，等待n秒(由参数决定，默认一个tick)后，返回成功",
					param = {
						wait = 3, -- 等待1.2s后返回成功
					},
				},	
			},
		},
		
	},
}

-- 未驯服
local bt_untamed = 
{
    node = "BTNodeSelector",
    children = {
        -- 未驯服->逃跑
        bt_Untamed_Escape,
        -- 在水中
        {
            node = "BTNodeCondition",
            children = {
                -- 已经在水中
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInWater,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                        },
                    },
                },
                -- 闲逛
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "stroll_in_water",
                    },
                    children = {
                        -- 闲逛点
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_getRandStollPos",
                                subparam = {
                                    bb_stollpos = "stollPos",
                                },
                            },
                        },
                        -- 寻路
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "stollPos", -- 目标位置
                                speed = 1, --速度
                            },
                        },
                    }
                },
            }
        },
        -- 未驯服->需求驯服
        bt_Untamed_NeedTame,
        -- 未驯服->闲逛
        {
            node = "BTNodeFail",
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 找、存

-- 找材料，助手职业用
local bt_node_find_material = {
    node = "BTNodeSelector",
    param = {
        tip = "find_material",
    },
    children = {
        -- 获取村庄绑定点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getVillagePos",
                    subparam = {
                        bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                    },
                }
            },
        },
        -- 回村庄
        {
            node = "BTNodeCondition",
            children = {
                -- 不在村庄
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 0,
                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                        },
                    },
                },
                -- 前往村庄绑定点
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "villagepos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 先回到储存区范围内
                        avoidWater = true, --默认避水
                    }, 
                },
            }
        },
        -- 从存储区找
        {
            node = "BTNodeSequence",
            children = {
                -- 有存储区
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithVillagePoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "villagepos",
                        },
                    },
                },
                -- 找去
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "store range find items",
                    },
                    children = {
                        -- 找存储区道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindItemFromBox",
                                subparam = {
                                    findItemType = AI_FIND_CUSTOM, -- 自定义道具类型，使用 findCustomItems
                                    findCustomItems = "finditem_itemids", -- 黑板，数组
                                    findPositionType = 1, -- 存储区
                                    bbkey_out_boxpos = "finditem_out_boxpos",
                                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                                },
                            },
                        },
                        -- 去箱子附近
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "finditem_out_boxpos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                avoidWater = true, --默认避水
                            }, 
                        },
                        -- 拿出来
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_TakeItemToPack",
                                subparam = {
                                    takeitemmode = 2, -- 补充道具
                                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                                    bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
                                },
                            },
                        },
                    }
                }
            }
        },
        -- 闲逛找道具
        {
            node = "BTNodeSequence",
            children = {
                -- 找身边道具
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindItemFromBox",
                        subparam = {
                            findItemType = AI_FIND_CUSTOM, -- 自定义道具类型，使用 findCustomItems
                            findCustomItems = "finditem_itemids", -- 黑板，数组
                            findPositionType = 2, -- 自己周围
                            range = 11, -- 周围11格范围
                            bbkey_out_boxpos = "finditem_out_boxpos",
                        },
                    },
                },
                -- 去箱子附近
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "finditem_out_boxpos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                        avoidWater = true, --默认避水
                    }, 
                },
                -- 拿出来
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_TakeItemToPack",
                        subparam = {
                            takeitemmode = 2, -- 补充道具
                            bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                            bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
                        },
                    },
                },
            }
        },
        -- 闲逛3次
        {
            node = "BTNodeSequence",
            children = {
                -- 次数
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                            compareType = AIFunctionDefsGetDefByKey("compareType").more,
                            compareValue = 0,
                            curValue = "finditem_idle_times",
                        },
                    },
                },
                -- 减1
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonSetValue",
                        subparam = 
                        {
                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                            key = "finditem_idle_times",
                            operationType = AIFunctionDefsGetDefByKey("operationType").reduce, -- 减1
                            value = 1,
                        },
                    },
                },
                -- 村庄附近闲逛
                bt_action_idle_stroll,
            }
        }
    }
}
-- 找道具，其他职业用
local bt_node_find_item = {
    node = "BTNodeSelector",
    param = {
        tip = "find_item",
    },
    children = {
        -- 获取村庄绑定点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getVillagePos",
                    subparam = {
                        bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                    },
                }
            },
        },
        -- 获取工作点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getWorkPos",
                    subparam = {
                        bb_workpos = "find_bind_workPoint", --vector 工作绑定点的位置，{x=0, y=0, z=0}
                    },
                },
            }
        },
        -- 不在村庄，工作点找/回村庄
        {
            node = "BTNodeSequence",
            children = {
                -- 不在村庄
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 0,
                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                        },
                    },
                },
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 工作点找
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 是否有工作点旗帜
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithWorkPoint,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 1,
                                            extraValue = "find_bind_workPoint",
                                        },
                                    },
                                },
                                -- 前往工作点
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "find_bind_workPoint",
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = AIFunctionDefsGetDefByKey("workRange"),
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                                -- 找工作点道具
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_FindItemFromBox",
                                        subparam = {
                                            findItemType = AI_FIND_CUSTOM, -- 自定义道具类型，使用 findCustomItems
                                            findCustomItems = "finditem_itemids", -- 黑板，数组
                                            findPositionType = 4, -- 工作点
                                            bbkey_out_boxpos = "finditem_out_boxpos",
                                            bbkey_out_iteminfo = "finditem_out_iteminfo",
                                        },
                                    },
                                },
                                -- 去箱子附近
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "finditem_out_boxpos",
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                                -- 拿出来
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_TakeItemToPack",
                                        subparam = {
                                            takeitemmode = 2, -- 补充道具
                                            bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                                            bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
                                        },
                                    },
                                },
                            }
                        },
                        -- 前往村庄绑定点
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "villagepos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 先回到储存区范围内
                                avoidWater = true, --默认避水
                            }, 
                        },
                    }
                }
            }
        },
        -- 存储区找
        {
            node = "BTNodeSequence",
            children = {
                -- 有存储区
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithVillagePoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "villagepos",
                        },
                    },
                },
                -- 找去
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "store range find items",
                    },
                    children = {
                        -- 找存储区道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindItemFromBox",
                                subparam = {
                                    findItemType = AI_FIND_CUSTOM, -- 自定义道具类型，使用 findCustomItems
                                    findCustomItems = "finditem_itemids", -- 黑板，数组
                                    findPositionType = 1, -- 存储区
                                    bbkey_out_boxpos = "finditem_out_boxpos",
                                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                                },
                            },
                        },
                        -- 去箱子附近
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "finditem_out_boxpos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                avoidWater = true, --默认避水
                            }, 
                        },
                        -- 拿出来
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_TakeItemToPack",
                                subparam = {
                                    takeitemmode = 2, -- 补充道具
                                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                                    bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
                                },
                            },
                        },
                    }
                },
            }
        },
        -- 闲逛找道具
        {
            node = "BTNodeSequence",
            children = {
                -- 找身边道具
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindItemFromBox",
                        subparam = {
                            findItemType = AI_FIND_CUSTOM, -- 自定义道具类型，使用 findCustomItems
                            findCustomItems = "finditem_itemids", -- 黑板，数组
                            findPositionType = 2, -- 自己周围
                            range = 11, -- 周围11格范围
                            bbkey_out_boxpos = "finditem_out_boxpos",
                        },
                    },
                },
                -- 去箱子附近
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "finditem_out_boxpos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                        avoidWater = true, --默认避水
                    }, 
                },
                -- 拿出来
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_TakeItemToPack",
                        subparam = {
                            takeitemmode = 2, -- 补充道具
                            bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                            bbkey_multi_iteminfos = "finditem_itemids", -- 取出ID
                        },
                    },
                },
            }
        },
        -- 村庄附近闲逛
        bt_action_idle_stroll,
    }
}
-- 存材料，助手职业用
local bt_node_store_material = {
    node = "BTNodeSelector",
    param = {
        tip = "find_material",
    },
    children = {
        -- 获取村庄绑定点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getVillagePos",
                    subparam = {
                        bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                    },
                }
            },
        },
        -- 回村庄
        {
            node = "BTNodeCondition",
            children = {
                -- 不在村庄
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 0,
                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                        },
                    },
                },
                -- 前往村庄绑定点
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "villagepos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 先回到储存区范围内
                        avoidWater = true, --默认避水
                    }, 
                },
            }
        },
        -- 从存储区找
        {
            node = "BTNodeSequence",
            children = {
                -- 有存储区
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithVillagePoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "villagepos",
                        },
                    },
                },
                -- 找去
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "store range find items",
                    },
                    children = {
                        -- 找存储区未满箱子
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_BOX_NOT_FULL, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                                    findPositionType = 1, -- 存储区
                                    range = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 搜寻范围
                                    rangeY = 10, -- 垂直高度，默认20
                                    result_blockpos = "finditem_out_boxpos",
                                },
                            },
                        },
                        -- 去箱子附近
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "finditem_out_boxpos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                avoidWater = true, --默认避水
                            }, 
                        },
                        -- 存材料(全部)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_storeItemByList",
                                subparam = {
                                    in_TargetPos = "finditem_out_boxpos", -- <必须>存储位置
                                },
                            },
                        },
                        -- 播放动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction", --播放存放动作
                                subparam = {
                                    animID = 100105,
                                    duration = 1,
                                },
                            },
                        },
                    }
                }
            }
        },
        -- 闲逛找道具
        {
            node = "BTNodeSequence",
            children = {
                -- 找身边未满箱子
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindBlock",
                        subparam = {
                            findBlockType = AI_FIND_BOX_NOT_FULL, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                            findPositionType = 2, -- 自己
                            range = 11, -- 搜寻范围
                            rangeY = 10, -- 垂直高度，默认20
                            result_blockpos = "finditem_out_boxpos",
                        },
                    },
                },
                -- 去箱子附近
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "finditem_out_boxpos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                        avoidWater = true, --默认避水
                    }, 
                },
                -- 存材料(全部)
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_storeItemByList",
                        subparam = {
                            in_TargetPos = "finditem_out_boxpos", -- <必须>存储位置
                        },
                    },
                },
                -- 播放动作
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonPlayAction", --播放存放动作
                        subparam = {
                            animID = 100105,
                            duration = 1,
                        },
                    },
                },
            }
        },
        -- 村庄附近闲逛
        bt_action_idle_stroll,
    }
}
-- 存道具，其他职业用
local bt_node_store_item = {
    node = "BTNodeSelector",
    param = {
        tip = "find_item",
    },
    children = {
        -- 获取村庄绑定点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getVillagePos",
                    subparam = {
                        bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                    },
                }
            },
        },
        -- 获取工作点
        {
            node = "BTNodeInversion",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_getWorkPos",
                    subparam = {
                        bb_workpos = "find_bind_workPoint", --vector 工作绑定点的位置，{x=0, y=0, z=0}
                    },
                },
            }
        },
        -- 不在村庄，工作点找/回村庄
        {
            node = "BTNodeSequence",
            children = {
                -- 不在村庄
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 0,
                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                        },
                    },
                },
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 工作点存
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 是否有工作点旗帜
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithWorkPoint,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 1,
                                            extraValue = "find_bind_workPoint",
                                        },
                                    },
                                },
                                -- 前往工作点
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "find_bind_workPoint",
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = AIFunctionDefsGetDefByKey("workRange"),
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                                -- 工作点存道具
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_FindBlock",
                                        subparam = {
                                            findBlockType = AI_FIND_BOX_NOT_FULL, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                                            findPositionType = 4, -- 工作点
                                            range = AIFunctionDefsGetDefByKey("workRange"), -- 搜寻范围
                                            rangeY = 10, -- 垂直高度，默认20
                                            result_blockpos = "finditem_out_boxpos",
                                        },
                                    },
                                },
                                -- 去箱子附近
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "finditem_out_boxpos",
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                                -- 存道具(掉落物)
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_storeItemByList",
                                        subparam = {
                                            in_TargetPos = "finditem_out_boxpos", -- <必须>存储位置
                                            storeMode = 2, -- 工作相关掉落物
                                        },
                                    },
                                },
                                -- 播放动作
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonPlayAction", --播放存放动作
                                        subparam = {
                                            animID = 100105,
                                            duration = 1,
                                        },
                                    },
                                },
                            }
                        },
                        -- 前往村庄绑定点
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "villagepos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 先回到储存区范围内
                                avoidWater = true, --默认避水
                            }, 
                        },
                    }
                }
            }
        },
        -- 存储区找
        {
            node = "BTNodeSequence",
            children = {
                -- 有存储区
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithVillagePoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "villagepos",
                        },
                    },
                },
                -- 找去
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "store range find items",
                    },
                    children = {
                        -- 存储区存道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_BOX_NOT_FULL, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                                    findPositionType = 1, -- 存储区
                                    range = AIFunctionDefsGetDefByKey("villageStoreRange"), -- 搜寻范围
                                    rangeY = 10, -- 垂直高度，默认20
                                    result_blockpos = "finditem_out_boxpos",
                                },
                            },
                        },
                        -- 去箱子附近
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "finditem_out_boxpos",
                                speed = 1.0, -- 移动速度，默认1.0
                                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                avoidWater = true, --默认避水
                            }, 
                        },
                        -- 存道具(掉落物)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_storeItemByList",
                                subparam = {
                                    in_TargetPos = "finditem_out_boxpos", -- <必须>存储位置
                                    storeMode = 2, -- 工作相关掉落物
                                },
                            },
                        },
                        -- 播放动作
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction", --播放存放动作
                                subparam = {
                                    animID = 100105,
                                    duration = 1,
                                },
                            },
                        },
                    }
                },
            }
        },
        -- 闲逛找道具
        {
            node = "BTNodeSequence",
            children = {
                -- 找身边未满箱子
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindBlock",
                        subparam = {
                            findBlockType = AI_FIND_BOX_NOT_FULL, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                            findPositionType = 2, -- 自己
                            range = 11, -- 搜寻范围
                            rangeY = 10, -- 垂直高度，默认20
                            result_blockpos = "finditem_out_boxpos",
                        },
                    },
                },
                -- 去箱子附近
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "finditem_out_boxpos",
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                        avoidWater = true, --默认避水
                    }, 
                },
                -- 存材料(全部)
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_storeItemByList",
                        subparam = {
                            in_TargetPos = "finditem_out_boxpos", -- <必须>存储位置
                            storeMode = 2, -- 工作相关掉落物
                        },
                    },
                },
                -- 播放动作
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonPlayAction", --播放存放动作
                        subparam = {
                            animID = 100105,
                            duration = 1,
                        },
                    },
                },
            }
        },
        -- 村庄附近闲逛
        bt_action_idle_stroll,
    }
}

------------------------------------------------------------------------------------------------------
-- 合成
-- 设置合成
local bt_node_set_craftItem = {
    node = "BTNodeSequence",
    children = {
        -- 设置标记
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_flag",
                    value = 1,
                },
            },
        },
        -- 设置目标道具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_target_items",
                    value = "craft_need_items",
                    --[[value = {
                        {itemid=11001, num=1}, -- 斧头1
                        {itemid=11002, num=1}, -- 斧头2
                        {itemid=11003, num=1}, -- 斧头3
                    },]]
                },
            },
        },
        -- 设置找东西闲逛次数
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "finditem_idle_times",
                    value = 3,
                },
            },
        },
    }
}
-- 清理合成
local bt_node_clear_craftItem = {
    node = "BTNodeSequence",
    children = {
        -- 清标记
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_flag",
                    value = 0,
                },
            },
        },
        -- 清目标道具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_target_items",
                    value = {},
                },
            },
        },
        -- 清当前道具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_cur_item",
                    value = 0,
                },
            },
        },
        -- 清缺少材料
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_need_materials",
                    value = {},
                },
            },
        },
    }
}
-- 交货
local bt_node_craftItem_delivery = {
    node = "BTNodeCondition",
    param = {
        tip = "delivery",
    },
    children = {
        -- 是否成功
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                    compareType = AIFunctionDefsGetDefByKey("compareType").notequal,
                    compareValue = 0,
                    curValue = "craftItem_success_item",
                },
            },
        },
        -- 交货
        {
            node = "BTNodeSequence",
            children = {
                {
                    node = "BTNodeSuccess",
                    children = {
                        node = "BTNodeSequence",
                        children = {
                            -- 手持需求物品
                            {
                                node = "BTNodeSuccess",
                                children = {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon", --给目标道具
                                        subparam = {
                                            bbEquipItemId = "craftItem_success_item", -- 物品Id
                                            bbEquipItemNum = 1, --手持单个道具
                                        },
                                    },
                                }
                            },
                            -- 跟着对方
                            {
                                node = "BTNTaskFollow",
                                param = {
                                    bbkey_followobj = "craft_guest_target",
                                    speed = 1.3, -- 走快点
                                    minDistance = 2.5,
                                },
                            },
                            -- 执行赠予道具
                            {
                                node = "BTNodeTaskLua",
                                param = {
                                    script = "BTTask_giveItem", --给目标道具
                                    subparam = {
                                        bbKeyTargetObjId = "craft_guest_target", --给予对象的objId,
                                        bbKeyGiveItemId = "craftItem_success_item",   --给予物品ID
                                        bbKeyGiveItemCount = 1, --赠予道具数量
                                        bbKeyGiveItemFromHand = true,
                                    },
                                },
                            },
                        }
                    }
                },
                -- 解绑，完成了
                {
                    node = "BTNodeSuccess",
                    children = {
                        node = "BTNodeTaskLua",
                        param = {
                            script = "BTTask_UnbindWorkTarget",
                        },
                    }
                },
                -- 存材料
                {
                    node = "BTNodeSuccess",
                    children = {
                        bt_node_store_material
                    }
                },
                -- 清理成功道具
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonSetValue",
                        subparam = 
                        {
                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                            key = "craftItem_success_item",
                            value = 0,
                        },
                    },
                },
            }
        },
    }
}
-- 合成成功
local bt_node_craftItem_success = {
    node = "BTNodeSequence",
    param = {
        tip = "craftItem_success",
    },
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = {
                    content = "合成成功",
                },  
            },
        },
        -- 设置成功道具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craftItem_success_item",
                    value = "craftItem_cur_item",
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = {
                    bbflag = 1,
                    content = "craftItem_success_item",
                },  
            },
        },
        -- 工作状态取消
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craft_working",
                    value = 0,
                },
            },
        },
        --播放制作完成特效
        {
            node = "BTNodeTaskLua",
            param = {
            script = "BTTask_commonPlayAction",
                subparam = {
                    soundName = "crafted.ogg",
                    tipsBgName = "mob_3200_craft",
                },
            },
        },
        -- 清理合成信息
        bt_node_clear_craftItem,
    }
}
-- 合成失败
local bt_node_craftItem_fail = {
    node = "BTNodeSequence",
    children = {
        -- 工作状态取消
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "craft_working",
                    value = 0,
                },
            },
        },
        -- 存材料
        {
            node = "BTNodeSuccess",
            children = {
                bt_node_store_material,
            }
        },
        -- 清理合成信息
        bt_node_clear_craftItem,
    }
}
-- 合成
local bt_node_craftItem = {
    node = "BTNodeCondition",
    param = {
        tip = "craftItem",
    },
    children = {
        -- 合成标记
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = 1,
                    curValue = "craftItem_flag",
                },
            },
        },
        -- 合成
        {
            node = "BTNodeSelector",
            children = {
                -- 有其中一个道具
                {
                    node = "BTNodeCondition",
                    children = {
                        -- 有道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_GetItemFromBody",
                                subparam = {
                                    getMode = AI_FINDPOSITION_HAND_BAG, -- <默认手上和背包都找>获取道具的模式
                                    itemType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                                    itemCustomDatas = "craft_need_items", -- <非必要>自定义道具类型，数组，AI_FIND_CUSTOM 时起效
                                    result_out_itemid = "craftItem_cur_item", -- <非必要>输出道具
                                },
                            },
                        },
                        -- 成功
                        bt_node_craftItem_success
                    }
                },
                -- 背包里是否有道具
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "compound from bag",
                    },
                    children = {
                        -- 当前道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").notequal,
                                    compareValue = 0,
                                    curValue = "craftItem_cur_item",
                                },
                            },
                        },
                        {
                            node = "BTNodeSelector",
                            children = {
                                -- 背包找道具(合成)
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_CraftingItemCompound",
                                        subparam = {
                                            compoundMode = 2, -- 合成任一即可
                                            bbkey_targetItems = "craftItem_cur_item",
                                            bbkey_out_craftTimes = "craftItem_craft_times",
                                        },
                                    },
                                },
                                -- 失败了
                                {
                                    node = "BTNodeFail",
                                    children = {
                                        node = "BTNodeSequence",
                                        children = {
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_commonJudge",
                                                    subparam = {
                                                        judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                                                        compareType = AIFunctionDefsGetDefByKey("compareType").more,
                                                        compareValue = 0,
                                                        curValue = "craftItem_craft_times",
                                                    },
                                                },
                                            },
                                            -- 合成过播放特效
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_commonPlayAction",
                                                    subparam = {
                                                        animID = 100112,
                                                        soundName = "crafting.ogg",
                                                        tipsBgName = "mob_3200_make",
                                                        duration = 2,
                                                    },
                                                },
                                            }
                                        }
                                    }
                                }
                            }
                        },
                        -- 成功了
                        {
                            node = "BTNodeSuccess",
                            children = {
                                node = "BTNodeSequence",
                                children = {
                                    {
                                        node = "BTNodeTaskLua",
                                        param = {
                                            script = "BTTask_commonJudge",
                                            subparam = {
                                                judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                                                compareType = AIFunctionDefsGetDefByKey("compareType").more,
                                                compareValue = 0,
                                                curValue = "craftItem_craft_times",
                                            },
                                        },
                                    },
                                    -- 合成过播放特效
                                    {
                                        node = "BTNodeTaskLua",
                                        param = {
                                            script = "BTTask_commonPlayAction",
                                            subparam = {
                                                animID = 100112,
                                                soundName = "crafting.ogg",
                                                tipsBgName = "mob_3200_make",
                                                duration = 2,
                                            },
                                        },
                                    }
                                }
                            }
                        },
                        -- 合成完成
                        bt_node_craftItem_success
                    }
                },
                -- 处理材料
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 有当前道具
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").notequal,
                                    compareValue = 0,
                                    curValue = "craftItem_cur_item",
                                },
                            },
                        },
                        -- 计算缺少材料
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                -- 拆分道具需要的材料
                                script = "BTTask_CraftingItemSplit",
                                subparam = {
                                    bbkey_targetItem = "craftItem_cur_item", -- <必须>合成目标道具
                                    bbkey_out_materails = "craftItem_need_materials", -- <必须>计算的合成材料
                                },
                            },
                        },
                        -- 找材料
                        {
                            node = "BTNodeSequence",
                            param = {
                                tip = "find materials",
                            },
                            children = {
                                -- 黑板赋值
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonSetValue",
                                        subparam = 
                                        {
                                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                            key = "finditem_itemids",
                                            value = "craftItem_need_materials",
                                        },
                                    },
                                },
                                -- 找材料
                                bt_node_find_material,
                            }
                        }
                    }
                },
                -- 下一个道具
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 下一个
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_CraftingItemNext",
                                subparam = {
                                    bbkey_targetItems = "craftItem_target_items", -- <必须>合成目标道具(数组)
                                    bbkey_out_first = "craftItem_cur_item", -- <必须>取出首个黑板值 
                                },
                            },
                        },
                        {
                            node = "BTNodeSuccess",
                            children = {
                                node = "BTNodeTaskLua",
                                param = {
                                    tip = "craftItem_cur_item",
                                    script = "BTTask_commonTips",
                                    subparam = {
                                        bbflag = 1,
                                        content = "craftItem_cur_item",
                                    },
                                },
                            }
                        },
                        -- 设置找东西闲逛次数
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "finditem_idle_times",
                                    value = 3,
                                },
                            },
                        },
                    }
                },
                -- 合成失败
                bt_node_craftItem_fail
            }
        },
    }
}

------------------------------------------------------------------------------------------------------

-- 是守护者
local bt_fire_battle_is_guard = {
    node = "BTNodeSelector",
    children = {
        -- 性格判断 = 勇敢
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").disposition,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = DISPOSITION_BRAVE, --勇敢
                },
            },
        },
        -- 职业判断：近战守卫
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = PROFESSION_MELEE_GUARD, --近战守卫职业
                },
            },
        },
        -- 职业判断：远程守卫
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = PROFESSION_REMOTE_GUARD, --远程守卫
                },
            },
        },
    }
}
-- 攻击正在打本尊的敌人
local bt_fire_battle_attack_behurt = {
    node = "BTNodeSelector",
    children = {
        -- 近战
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_MELEE_GUARD, --近战守卫职业
                        },
                    },
                },
                --检测近战武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为近战武器
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 4,--近战武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                            typeId = 8,
                                        },
                                    },
                                },
                                --装备近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                -- 近战攻击
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 跟着目标
                        {
                            node = "BTNTaskFollow",
                            param = {
                                bbkey_followobj = "bbKeyBeHurtTargetObjId",
                                speed = 1.1, -- 走快点
                                minDistance = 2.5,
                            },
                        },
                        --转身
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_TurnToTarget",
                                subparam = {
                                    bbTargetKey = "bbKeyBeHurtTargetObjId", --记录在黑板中的目标
                                },
                            },
                        },
                        -- 实施近战攻击
                        {
                            node = "BTNTaskAttack",
                            param = {
                                bbkey_attackobj = "bbKeyBeHurtTargetObjId",
                                keeptick = 10,
                            },
                        },
                    },
                }
            }
        },
        -- 远程
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_REMOTE_GUARD, --远程守卫
                        },
                    },
                },
                --检测远程武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为远程守卫
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 5,--远程武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                            typeId = 9,
                                        },
                                    },
                                },
                                --装备远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                --实施远程攻击
                {
                    node = "BTNTaskRangeAttack",
                    param = {
                        bbkey_attackobj = "bbKeyBeHurtTargetObjId", --攻击的objId
                        bbkey_attackrange = AIFunctionDefsGetDefByKey("longRangeAttackSearch"),--攻击的范围
                        min_attack_time = 1, --最小攻击时间
                        max_attack_time = 5,--最大的攻击时间
                        power = 0.5,--投射物的强度(范围0-1.0)
                        count = 1,--一次发射投射物的数据
                    },
                },
            }
        },
    }
}
-- 被动攻击敌人
local bt_fire_battle_attack_enemy = {
    node = "BTNodeSelector",
    children = {
        -- 近战
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_MELEE_GUARD, --近战守卫职业
                        },
                    },
                },
                --检测近战武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为近战守卫
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 4,--近战武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                            typeId = 8,
                                        },
                                    },
                                },
                                --装备近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                -- 近战攻击
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 移动到目标位置
                        {
                            node = "BTNTaskFollow",
                            param = {
                                bbkey_followobj = "enemy_id",
                                speed = 1.3, -- 走快点
                                minDistance = 2.5,
                            },
                        },
                        --转身
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_TurnToTarget",
                                subparam = {
                                    bbTargetKey = "enemy_id", --记录在黑板中的目标
                                },
                            },
                        },
                        -- 实施近战攻击
                        {
                            node = "BTNTaskAttack",
                            param = {
                                bbkey_attackobj = "enemy_id",
                                keeptick = 10,
                            },
                        },
                    },
                }
            }
        },
        -- 远程
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_REMOTE_GUARD, --远程守卫
                        },
                    },
                },
                --检测远程武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为远程守卫
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 5,--远程武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                            typeId = 9,
                                        },
                                    },
                                },
                                --装备远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                --实施远程攻击
                {
                    node = "BTNTaskRangeAttack",
                    param = {
                        bbkey_attackobj = "enemy_id", --攻击的objId
                        bbkey_attackrange = AIFunctionDefsGetDefByKey("longRangeAttackSearch"),--攻击的范围
                        min_attack_time = 1, --最小攻击时间
                        max_attack_time = 5,--最大的攻击时间
                        power = 0.5,--投射物的强度(范围0-1.0)
                        count = 1,--一次发射投射物的数据
                    },
                },
            }
        },
    }
}
-- 自动搜寻敌人
local bt_fire_battle_attack_target = {
    node = "BTNodeSelector",
    children = {
        -- 近战
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_MELEE_GUARD, --近战守卫职业
                        },
                    },
                },
                --检测近战武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为近战守卫
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 4,--近战武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                            typeId = 8,
                                        },
                                    },
                                },
                                --装备近战武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                -- 近战攻击
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 移动到目标位置
                        {
                            node = "BTNTaskFollow",
                            param = {
                                bbkey_followobj = "bbKeyAttackTargetObjId",
                                speed = 1.3, -- 走快点
                                minDistance = 2.5,
                            },
                        },
                        --转身
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_TurnToTarget",
                                subparam = {
                                    bbTargetKey = "bbKeyAttackTargetObjId", --记录在黑板中的目标
                                },
                            },
                        },
                        -- 实施近战攻击
                        {
                            node = "BTNTaskAttack",
                            param = {
                                bbkey_attackobj = "bbKeyAttackTargetObjId",
                                keeptick = 10,
                            },
                        },
                    },
                }
            }
        },
        -- 远程
        {
            node = "BTNodeSequence",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_REMOTE_GUARD, --远程守卫
                        },
                    },
                },
                --检测远程武器
                {
                    node = "BTNodeSelector",
                    children = {
                        --判断手持道具是否为远程守卫
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 5,--远程武器
                                },
                            },
                        },
                        {
                            node = "BTNodeSequence",
                            children = {
                                --获取远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_GetBagData",
                                        subparam = {
                                            bbFirstItemId = "equipItemId",
                                                            typeId = 9,
                                        },
                                    },
                                },
                                --装备远程武器ID
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_EquipWeapon",
                                        subparam = {
                                            bbEquipItemId = "equipItemId",
                                            bbEquipItemNum = 1,
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                --实施远程攻击
                {
                    node = "BTNTaskRangeAttack",
                    param = {
                        bbkey_attackobj = "bbKeyAttackTargetObjId", --攻击的objId
                        bbkey_attackrange = AIFunctionDefsGetDefByKey("longRangeAttackSearch"),--攻击的范围
                        min_attack_time = 1, --最小攻击时间
                        max_attack_time = 5,--最大的攻击时间
                        power = 0.5,--投射物的强度(范围0-1.0)
                        count = 1,--一次发射投射物的数据
                    },
                },
            }
        },
    }

}
-- 战斗
local bt_fire = {
    node = "BTNodeBranch",
    param = {
        tip = "bt_fire",
    },
    children = {
        -- 是守卫
        bt_fire_battle_is_guard,
        -- 战斗
        {
            node = "BTNodeSelector",
            param = {
                tip = "bt_fire1",
            },
            children = {
                -- 主动攻击本尊的敌人
                {
                    node = "BTNodeBranch",
                    children = {
                        -- 条件
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 判断黑板bbKeyAttackTargetObjId值是否有效
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isActorExist,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            extraValue = "bbKeyBeHurtTargetObjId",
                                            compareValue = 1, --判断actor存在
                                        },
                                    },
                                },
                                --判断是否在视野内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 1,
                                            extraValue = {AIFunctionDefsGetDefByKey("rangeType").view,"bbKeyBeHurtTargetObjId"},
                                        },
                                    },
                                },
                            },
                        },
                        -- 攻击
                        bt_fire_battle_attack_behurt,
                        --清空敌人
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 不满足上边两个条件，清空黑板值
                                {
                                    node = "BTNodeFail",
                                    children = {
                                        node = "BTNodeTaskLua",
                                        param = {
                                            script = "BTTask_commonSetValue",
                                            subparam = {
                                                valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                key = "bbKeyBeHurtTargetObjId",
                                                value = {actor = 0}, --"需要设置的值（必要参数）",
                                            },
                                        },
                                    }
                                },
                                --播放Idle动作
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonSetValue",
                                        subparam = 
                                        {
                                            valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                            extraValue = {ACTOR_ANIM_FLAG_SHOOT,false},
                                            value = false, 
                                        },
                                    },
                                },
                            }
                        },
                    }
                },
                -- 被动攻击敌人
                {
                    node = "BTNodeBranch",
                    param = {
                        tip = "bt_fire2",
                    },
                    children = {
                        -- 条件
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 判断黑板 enemy_id 是否存在
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isActorExist,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            extraValue = "enemy_id",
                                            compareValue = 1, --判断actor存在
                                        },
                                    },
                                },
                                --判断是否在视野内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 1,
                                            extraValue = {AIFunctionDefsGetDefByKey("rangeType").view,"enemy_id"},
                                        },
                                    },
                                },
                            },
                        },
                        -- 攻击
                        bt_fire_battle_attack_enemy,
                        --清空敌人
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 不满足上边两个条件，清空黑板值
                                {
                                    node = "BTNodeFail",
                                    children = {
                                        node = "BTNodeTaskLua",
                                        param = {
                                            script = "BTTask_commonSetValue",
                                            subparam = {
                                                valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                key = "enemy_id",
                                                value = {actor = 0}, --"需要设置的值（必要参数）",
                                            },
                                        },
                                    }
                                },
                                --播放Idle动作
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonSetValue",
                                        subparam = 
                                        {
                                            valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                            extraValue = {ACTOR_ANIM_FLAG_SHOOT,false},
                                            value = false, 
                                        },
                                    },
                                },
                            }
                        },
                    },
                },
                -- 自动搜寻敌人
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "bt_fire3",
                    },
                    children = {
                        -- 是否攻击
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_checkAttack",
                                subparam = {
                                    range = 16, --攻击范围
                                    bbKeyTargetPos = "bbKeyAttackTargetPos",  --保存的攻击对象位置
                                    bbKeyTargetObjId = "bbKeyAttackTargetObjId", --保存的攻击对象OBJID
                                },
                            },
                        },
                        -- 攻击
                        bt_fire_battle_attack_target,
                    }
                },
            }
        },
        -- 逃跑
        {
            node = "BTNodeCondition",
            children = {
                -- 是否有需要逃离的对象
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_checkEscape",
                        subparam = {
                            range = 12, --攻击范围
                            bbKeyTargetPos = "bbKeyEscapeTargetPos",        --保存的逃离的目标位置
                        },
                    },
                },
                -- 移动到逃离目标位置
                -- {
                --     node = "BTNTaskMoveTo",
                --     param = {
                --         bbkey_targetpos = "bbKeyEscapeTargetPos", -- 目标位置
                --         speed = 1, -- 前往的速度
                --         refreshtick = 22000,
                --     },
                -- },
                -- 播动作和音效
                {
                    node = "BTNodeSimpleParallel",	--平行节点，一边逃跑一边播动作
                    children = {
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 逃跑动作
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonSetValue",
                                        subparam = 
                                        {
                                            valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                            extraValue = {ACTOR_ANIM_FLAG_FLEE,true},
                                            value = true, 
                                        },
                                    },
                                },
                                {
                                    node = "BTNTaskMoveTo",	--逃跑节点
                                    --desc = "移动",
                                    param = {
                                        bbkey_targetpos = "bbKeyEscapeTargetPos", --移动目的地--逃跑位置
                                        minDistance = 1,--限制范围
                                        speed = 1, --速度
                                        CollideHorizontallyStop = false, --碰撞实体检测
                                    },
                                },
                                -- 结束逃跑动作
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonSetValue",
                                        subparam = 
                                        {
                                            valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                                            extraValue = {ACTOR_ANIM_FLAG_FLEE,true},
                                            value = false, 
                                        },
                                    },
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",	
                            param = {
                                script = "BTTask_commonPlayAction",	--播逃跑动作节点
                                -- desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                                subparam = 
                                {
                                    animID = 200104,
                                    soundName = "bb_escapeSoundName",
                                    effectID = "",
                                    -- tipsType = "",
                                    -- tipsBgName = "",
                                    -- tipsContentName = "",
                                    duration = 5,
                                    -- (以上参数至少需要1个),
                                },
                            },
                        },
                    },
                },
            }
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 背包有食物
local bt_need_Tamed_Eat_BagHaveFood = {
    node = "BTNodeSequence",
    children = {
        -- 背包内有食物
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包内有食物",  --判断：背包内有食物
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 3,    -- 大于
                    extraValue = {1, true},
                },
            },
        },
        -- 把食物放在手上
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_putFoodInHand",
                desc = "把食物放在手上",
                subparam = {
                    bbFoodId = "", --把手上的食物id记录在黑板中
                },
            },
        },
        -- 间隔1秒
        {
            node = "BTNodeWait",
            param = {
                wait = 1,                        
            },
        },
        --播放动作
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                    extraValue = {ACTOR_ANIM_FLAG_EAT,true},
                    value = true, 
                },
            },
        },
        -- 间隔1秒
        {
            node = "BTNodeWait",
            param = {
                wait = 5,                        
            },
        },
        -- 吃手上的食物
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_EatHandFood",
                desc = "吃手上的食物",
            },
        },
        --停止动作
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                    extraValue = {ACTOR_ANIM_FLAG_EAT,true},
                    value = false, 
                },
            },
        },
    },
}
-- 背包没有食物
local bt_need_Tamed_Eat_BagHaveNotFood = {
    node = "BTNodeSequence",
    children = {
        -- 背包中没有食物
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有食物",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {1, true},
                },
            },
        },
        -- 找最近储物箱中所需的食物
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindPosByNeedType",
                desc = "获取需求箱子位置 ",
                subparam = {
                    searchType = 2, -- AI_FINDTYPE 枚举值 1最近储物箱中所需的道具 2 最近储物箱中所需的食物 3 最近所需床的位置 4 最近所需椅子的位置
                    equipslot = 0,  -- 如果是查找装备，则需要传入装备位置 0-4
                    bbkey_itemid = "finditem", -- 查询到的需要的id
                    bbkey_targetpos = "BTTask_FindStoragePos", -- 查询到的位置
                },
            },
        },
        -- 前往
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "BTTask_FindStoragePos", --移动目的地
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        -- 取出道具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                desc = "从箱子中取出一定数量的道具",
                subparam = {
                    bbkey_one_takeid = "finditem", -- 取出ID
                    bbkey_one_takenum = 2, -- 取出数量
                    bbkey_in_boxpos = "BTTask_FindStoragePos", -- 箱子位置
                },
            },
        },
    },
}
-- 找玩家要
local bt_need_Tamed_Hungry_Ask = {
    node = "BTNodeSequence",
    children = {
        -- 发现玩家
        {
            node = "BTNodeTaskLua", 
            param = {
                script = "BTTask_commonFindTargetPos",
                desc = "通用寻找目标位置叶子，所有的寻找目标位置都可用此叶子实现",  --在视野范围内获取【玩家】的位置
                subparam = 
                {
                    range = 16,
                    targetType = 3,
                    bbKeyTargetPos = "bbkey_targetpos",
                    bbKeyTargetObjId = "bbKeyTargetObjId",
                },
            },
        },
        -- 前往
        {
            node = "BTNTaskFollow",
            param = {
                bbkey_followobj = "bbKeyTargetObjId",
                speed = 1.3, -- 走快点
                minDistance = 5,
            },
        },
        -- 要
        {
            node = "BTNodeTaskLua", 
            param = {
                script = "BTTask_commonPlayAction", --播放索取食物动作
                desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                subparam = 
                {
                    soundName = "hungry.ogg",
                    effectID = "",
                    tipsType = "",
                    tipsBgName = "",
                    tipsContentName = 12502,
                    -- (以上参数至少需要1个),
                },
            },
        },
        --播放动作
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                    extraValue = {ACTOR_ANIM_FLAG_STAND_BY_HUNGER,true},
                    value = true, 
                },
            },
        },
        -- 间隔5秒
        {
            node = "BTNodeWait",
            param = {
                wait = 5,                        
            },
        },
        --停止动作
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").loopAction,
                    extraValue = {ACTOR_ANIM_FLAG_STAND_BY_HUNGER,true},
                    value = false, 
                },
            },
        },
    },
}
-- 捡地上的食物
local bt_need_Tamed_Hungry_Pickup = {
    node = "BTNodeSequence",
    children = {
        -- 在视野范围内获取【食物掉落物】的位置
        {
            node = "BTNodeTaskLua", 
            param = {
                script = "BTTask_FindDropFoodPos", --在视野范围内获取【食物掉落物】的位置
                desc = "搜寻范围内掉落食物的位置",
                subparam = {
                    bbTargetIdKey = "find_food_targetid", -- 记录在黑板中所需寻找掉落食物的targerId
                    bbPosKey = "find_food_pos", -- 记录在黑板中所需寻找掉落食物的位置
                },
            },
        },
        -- 前往
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "find_food_pos", -- 目标位置
                speed = 1, -- 前往的速度
            },
        },
        -- 捡起掉落物到背包
        {
            node = "BTNodeTaskLua", 
            param = {
                script = "BTTask_Pick",
                desc = "捡起掉落物到背包",
                subparam = {
                    dropItemId = "find_food_targetid",
                },
            },
        },
    },
}
-- 需求->吃
local bt_need_eat = {
    node = "BTNodeSelector",
    param = {
        tip = "need eat",
    },
    children = {
        -- 找吃的
        {
            node = "BTNodeSequence",
            children = {
                -- 正在找吃的
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            curValue = "isEating",
                            compareValue = 1, -- 在找吃的
                        },
                    },
                },
                -- 继续找吃的吃
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 饱了
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 吃到60以上了吗
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = 
                                        {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").fullUp, -- 饱食度
                                            compareValue = 60,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, -- 大于等于
                                        },
                                    },
                                },
                                -- 吃饱了
                                {
                                    node = "BTNodeSuccess",
                                    children = {
                                        node = "BTNodeTaskLua",
                                        param = {
                                            script = "BTTask_commonSetValue",
                                            subparam = 
                                            {
                                                valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                key = "isEating",
                                                value = 0, -- 退出找吃的状态
                                            },
                                        },
                                    }
                                },
                            }
                        },
                        -- 背包有吃的，吃
                        bt_need_Tamed_Eat_BagHaveFood,
                        {
                            node = "BTNodeSimpleParallel",
                            children = {
                                {
                                    node = "BTNodeSelector",
                                    children = 
                                    {
                                        -- 找吃的放背包
                                        bt_need_Tamed_Eat_BagHaveNotFood,
                                        -- 饥饿层数>0，继续找
                                        {
                                            node = "BTNodeSequence",
                                            children = {
                                                {
                                                    node = "BTNodeTaskLua",
                                                    param = {
                                                        script = "BTTask_commonJudge",
                                                        subparam = 
                                                        {
                                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").huggerStatus, -- 饥饿状态层数
                                                            compareType = AIFunctionDefsGetDefByKey("compareType").more, -- 大于
                                                            compareValue = 0,
                                                        },
                                                    },
                                                },
                                                {
                                                    node = "BTNodeSelector",
                                                    children = {
                                                        -- 捡地上吃的
                                                        bt_need_Tamed_Hungry_Pickup,
                                                        -- 层数>=3，继续找
                                                        {
                                                            node = "BTNodeSequence",
                                                            children = {
                                                                {
                                                                    node = "BTNodeTaskLua",
                                                                    param = {
                                                                        script = "BTTask_commonJudge",
                                                                        subparam = 
                                                                        {
                                                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").huggerStatus, -- 饥饿状态层数
                                                                            compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, -- 大于等于
                                                                            compareValue = 3,
                                                                        },
                                                                    },
                                                                },
                                                                {
                                                                    node = "BTNodeSelector",
                                                                    children = {
                                                                        -- 求玩家给
                                                                        bt_need_Tamed_Hungry_Ask,
                                                                        -- 求，听天由命
                                                                        {
                                                                            node = "BTNodeFail",
                                                                            children = {
                                                                                node = "BTNodeTaskLua", 
                                                                                param = {
                                                                                    script = "BTTask_commonPlayAction", --播放索取食物动作
                                                                                    subparam = 
                                                                                    {
                                                                                        animID = 100164,
                                                                                        soundName = "hungry.ogg",
                                                                                        effectID = "mob_3200_hungery",
                                                                                        duration = 5,
                                                                                        -- (以上参数至少需要1个),
                                                                                    },
                                                                                },
                                                                            }
                                                                        },
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        },
                                        -- 找不到吃的，闲逛
                                        bt_action_idle_stroll,
                                    }
                                },
                                {
                                    node = "BTNodeSequence",
                                    children = {
                                        -- 头顶需求图标
                                        {
                                            node = "BTNodeSuccess",
                                            children = {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_commonPlayAction",
                                                    subparam = 
                                                    {
                                                        tipsItemId = 12502,
                                                        duration = 3,
                                                    },
                                                },
                                            }
                                        },
                                        -- 请求
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_AskHelperForNeed",
                                                desc = "向帮手申请需求",
                                                subparam = {
                                                    needType = 6, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                },
                                            },
                                        },
                                    }
                                }
                            }
                        }
                    }
                },
            }
        },
        -- 饥饿值<=10，去找吃的
        {
            node = "BTNodeSequence",
            children = {
                -- 当前饱食度 <= 10
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").fullUp, -- 饱食度
                            compareType = AIFunctionDefsGetDefByKey("compareType").lessEqual, -- 小于等于
                            compareValue = 10,
                        },
                    },
                },
                -- 要去找吃的
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonSetValue",
                        subparam = 
                        {
                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                            key = "isEating",
                            value = 1, -- 进入找吃的状态
                        },
                    },
                },
            },
        },
        -- 找不到吃的，不再找了
        {
            node = "BTNodeFail",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_commonSetValue",
                    subparam = 
                    {
                        valueType = AIFunctionDefsGetDefByKey("valueType").value,
                        key = "isEating",
                        value = 0, -- 退出找吃的状态
                    },
                },
            }
        },
    },
}

------------------------------------------------------------------------------------------------------

-- 睡觉
local bt_action_sleep = {
    node = "BTNodeSequence",
    children = {
        -- 找床
        {
            node = "BTNodeSelector",
            children = {
                -- 寻找绑定床
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_getBedPos",
                                subparam = {
                                    bb_bedpos = "bedpos",
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithBedPoint,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 1,
                                    extraValue = "bedpos",
                                },
                            },
                        },
                    }
                },
                -- 寻找空床
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindPosByNeedType",
                        subparam = {
                            searchType = 3, -- AI_FINDTYPE 枚举值 1最近储物箱中所需的道具 2 最近储物箱中所需的食物 3 最近所需床的位置 4 最近所需椅子的位置
                            equipslot = 0, -- 装备栏位置 0->4  头 胸甲 裤子  鞋子
                            bempty = true, -- 床或椅子类道具是否是空的
                            bbkey_targetpos = "bedpos", -- 查询到的位置
                        },
                    },
                },
            }
        },
        --寻路到床位
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "bedpos", -- [必须]黑板数据(类型vector)，移动目标位置
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 0, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            },
        },
        --判断是否可以绑定床
        {
            node = "BTNodeSelector",
            children = {
                -- 自己的床
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 床是自己的
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithBedPoint,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 1,
                                    extraValue = "bedpos",
                                },
                            },
                        },
                        -- 床没有被玩家占用
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").isBlockOccupyed,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 0,
                                    extraValue = "bedpos",
                                },
                            },
                        },
                    },
                },
                -- 空床
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBedBindWithOthers,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 0,
                            extraValue = "bedpos",
                        },
                    },
                },
            }
        },
        --躺下并绑定床
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_sleepOnAndBindBed",
                subparam = {
                    bb_bedpos = "bedpos", --{x=0, y=0, z=0} --vector 床的位置
                },
            },
        },
    }
}
-- 熬夜状态
local bt_action_stayingUpLate = {
    node = "BTNodeSequence",
    children = {
        -- 是熬夜状态
        -- {
        --     node = "BTNodeTaskLua",
        --     param = {
        --         script = "BTTask_commonJudge",
        --         subparam = 
        --         {
        --             judgeType = 4,--是否是熬夜状态
        --             compareType = 2, --等于
        --             compareValue = 1,--是
        --         },
        --     },
        -- },
        -- 熬夜行为
        {
            node = "BTNodeSelector",
            children = {
                -- 熬夜动作1
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_PEventPlayAction",
                        subparam = {
                            flag = true,                       --false:不触发概率事件 true:触发概率事件
                            type = 2,                           --1:饥饿摸肚子 2:打瞌睡 3:打哈欠
                            duration = 3,                       --持续时间 >0 持续时间才会生效
                        },
                    },
                },
                -- 熬夜动作2
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_PEventPlayAction",
                        subparam = {
                            flag = true,                       --false:不触发概率事件 true:触发概率事件
                            type = 3,                           --1:饥饿摸肚子 2:打瞌睡 3:打哈欠
                            duration = 3,                       --持续时间 >0 持续时间才会生效
                        },
                    },
                },
                -- 村庄附近闲逛
                bt_action_idle_stroll,
            },
        },
    }
}
-- 要不要起床
local bt_action_wakeup = {
    node = "BTNodeCondition",
    param = {
        tip = "bt_action_wakeup",
    },
    children = {
        -- 该起床了
        {
            node = "BTNodeSelector",
            children={
                -- 床被敲掉了
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_getBedPos",
                                subparam = {
                                    bb_bedpos = "bedpos",
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithBedPoint,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 0,
                                    extraValue = "bedpos",
                                },
                            },
                        },
                    },
                },

                -- 非睡觉时间
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 起床时间后
                        -- {
                        --     node = "BTNodeTaskLua",
                        --     param = {
                        --         script = "BTTask_commonJudge",
                        --         subparam = {
                        --             judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
                        --             compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual,
                        --             compareValue = 1,
                        --             extraValue = AIFunctionDefsGetDefByKey("timeType").wakeUp,
                        --         },
                        --     },
                        -- },
                        -- -- 睡觉时间前
                        -- {
                        --     node = "BTNodeTaskLua",
                        --     param = {
                        --         script = "BTTask_commonJudge",
                        --         subparam = {
                        --             judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
                        --             compareType = AIFunctionDefsGetDefByKey("compareType").less,
                        --             compareValue = 1,
                        --             extraValue = AIFunctionDefsGetDefByKey("timeType").sleep,
                        --         },
                        --     },
                        -- },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_isReachTime",
                                subparam = {
                                    timeType = AIFunctionDefsGetDefByKey("timeType").wakeUp,
                                },
                            },
                        },
                    },
                },
            },
        },
        -- 起床
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_wakeup",
            },
        },
    }
}
-- 需求->睡+起床
local bt_need_sleep = {
    node = "BTNodeSelector",
    param = {
        tip = "sleep",
    },
    children = {
        -- 没有睡觉，到了熬夜时间，只能熬夜
        {
            node = "BTNodeSequence",
            children = {
                -- 过了熬夜时间
                -- {
                --     node = "BTNodeSequence",
                --     children = {
                --         {
                --             node = "BTNodeTaskLua",
                --             param = {
                --                 script = "BTTask_commonJudge",
                --                 subparam = {
                --                     judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
                --                     compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual,
                --                     compareValue = 1,
                --                     extraValue = AIFunctionDefsGetDefByKey("timeType").stayUpLate,
                --                 },
                --             },
                --         },
                --         {
                --             node = "BTNodeTaskLua",
                --             param = {
                --                 script = "BTTask_commonJudge",
                --                 subparam = {
                --                     judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
                --                     compareType = AIFunctionDefsGetDefByKey("compareType").less,
                --                     compareValue = 1,
                --                     extraValue = AIFunctionDefsGetDefByKey("timeType").wakeUp,
                --                 },
                --             },
                --         }
                --     }
                -- },
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_isReachTime",
                        subparam = {
                            timeType = AIFunctionDefsGetDefByKey("timeType").stayUpLate,
                        },
                    },
                },
                -- 熬夜去吧
                bt_action_stayingUpLate,
            }
        },
        -- 没有在睡觉，是否要去睡觉
        {
            node = "BTNodeSequence",
            children = {
                -- 到了睡觉时间
                -- {
                --     node = "BTNodeTaskLua",
                --     param = {
                --         script = "BTTask_commonJudge",
                --         subparam = {
                --             judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
                --             compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual,
                --             compareValue = 1,
                --             extraValue = AIFunctionDefsGetDefByKey("timeType").sleep,
                --         },
                --     },
                -- },
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_isReachTime",
                        subparam = {
                            timeType = AIFunctionDefsGetDefByKey("timeType").sleep,
                        },
                    },
                },
                -- 需求床
                {
                    node = "BTNodeSimpleParallel", --同时执行
                    children={
                        --执行需求
                        {
                            node = "BTNodeSelector",
                            children = {
                                -- 睡觉
                                bt_action_sleep,
                                -- 闲逛
                                bt_action_idle_stroll,
                                -- 不能闲逛，等待1s
                                {
                                    node = "BTNodeWait",
                                    param = {
                                        wait = 1.0,
                                    }
                                },
                            },
                        },
                        --头顶图标
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = 
                                {
                                    tipsItemId = 828,
                                    duration = 3,
                                },
                            },
                        },
                    },
                },
            }
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 需求
local bt_need = {
    node = "BTNodeSelector",
    param = {
        tip = "need",
    },
    children = {
        -- 睡觉
        bt_need_sleep,
        -- 吃
        bt_need_eat,
    },
}

------------------------------------------------------------------------------------------------------

-- 互动
local bt_interact_look_node = {
    node = "BTNodeSequence",
    children = {
        {
            -- 判断是否有人对我做表情
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                    curValue = "greeted_act_id",
                    compareType = AIFunctionDefsGetDefByKey("compareType").more,
                    compareValue = 0, --是否大于0
                },
            },
        },
        {
            --转身
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TurnToTarget",
                subparam = {
                    bbTargetKey = "greeted_obj_id", --记录在黑板中的目标
                },
            },
        },
        {
            -- 播放对应动作
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonPlayAction",
                subparam = {
                    animID = "greeted_act_id",
                },
            },
        },
        {
            -- 清理黑板数据
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "greeted_act_id",
                    value = 0
                },
            },
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 休闲AI
-- 回村庄
local bt_action_idle_goHome = {
    node = "BTNodeSelector",
    children = {
        -- 已经在家
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                    compareValue = 1,
                    extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                },
            },
        },
        -- 不在家，回家
        {
            node = "BTNodeSequence",
            children = {
                --获取村庄绑定点
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_getVillagePos",
                        subparam = {
                            bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                        },
                    }
                },
                -- 移动到目标位置
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "villagepos", -- 目标位置
                        minDistance = AIFunctionDefsGetDefByKey("villageRange") - 5,-- 进入村庄，多几格
                        speed = 1, --速度
                    },
                },
            }
        },
    }
}
-- 随机显示需求
local bt_action_idle_need = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").demand,
                    compareType = AIFunctionDefsGetDefByKey("compareType").more,
                    compareValue = 0,--DEMAND_HAIR_CUT
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").demand,
                    compareType = AIFunctionDefsGetDefByKey("compareType").less,
                    compareValue = 4,--DEMAND_HAIR_CUT
                },
            },
        },
        --获取主人位置
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getOwnerInfo",
                subparam = {
                    bbKey_ownerPos = "OwnerPos",
                    bbKey_ownerID = "OwnerID",
                    
                },
            },
        },
        --判断距离是否小于400
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").targetDis,
                    compareType = AIFunctionDefsGetDefByKey("compareType").less,
                    compareValue = 400,
                    extraValue = "OwnerPos",
                },
            },
        },
        -- 转向
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TurnToTarget",
                subparam = {
                    bbTargetKey = "OwnerID", 
                },
            },
        },
        -- 显示需求
        {
            node = "BTNodeSelector",
            children = {
                -- 理发
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").demand,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 3,--DEMAND_HAIR_CUT
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = {
                                    animID = 200206,
                                    soundName = "need",
                                    tipsType = 1,
                                    tipsBgName = "mob_3200_bubble_do",
                                    tipsItemId = 11056,
                                    duration = 3,
                                },
                            },
                        }
                    }
                },
                -- 礼物
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").demand,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 1, --DEMAND_GIFT
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = {
                                    animID = 200206,
                                    soundName = "need",
                                    tipsType = 1,
                                    tipsBgName = "mob_3200_bubble_do",
                                    tipsItemId = 12851,
                                    duration = 3,
                                },
                            },
                        }
                    }
                },
                -- 染色
                {
                    node = "BTNodeSequence",
                    children = {
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").demand,
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                    compareValue = 2, --DEMAND_HAIR_DYE
                                },
                            },
                        },
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonPlayAction",
                                subparam = {
                                    animID = 200206,
                                    soundName = "need",
                                    tipsType = 1,
                                    tipsBgName = "mob_3200_bubble_do",
                                    tipsItemId = 12851,
                                    duration = 3,
                                },
                            },
                        }
                    }
                },
            },
        },
    }
}
-- 休闲
local bt_action_idle = {
    node = "BTNodeSequence",
    children = {
        -- 驯服->行为->休闲->下班回村庄
        bt_action_idle_goHome,
        {
            node = "BTNodeRandom",
            children = {
                -- 驯服->行为->休闲->休闲动作
                bt_action_idle_Leisure,
                -- 驯服->行为->休闲->转头四处看
                bt_action_idle_lookAround,
                -- 驯服->行为->休闲->闲逛
                bt_action_idle_stroll,
                -- 驯服->行为->休闲->坐下发呆
                bt_action_idle_sitWander,
                -- 驯服->行为->休闲->跳舞
                bt_action_idle_dance,
                -- 驯服->行为->休闲->唱歌
                bt_action_idle_sing,
                -- 驯服->行为->休闲->交谈
                --bt_action_idle_talk,
                -- 驯服->行为->休闲->特殊需求
                bt_action_idle_need,
            }
        },
    }
}
-- 偷懒
local bt_action_idle_lazy = {
    node = "BTNodeSequence",
    param = {
        tip = "lazy",
    },
    children = {
        --随机偷懒
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                subparam = {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").randomValue,
                    compareType = AIFunctionDefsGetDefByKey("compareType").lessEqual,
                    compareValue = 3,
                    extraValue = 1000, -- 随机范围
                },
            },
        },
        bt_action_idle, -- 休闲
    }
}

------------------------------------------------------------------------------------------------------
-- 巡逻
local bt_action_idle_stroll_for_guard = {
    node = "BTNodeSequence",
    param = {
        tip = "guard",
    },
    children = {
        --获取村庄绑定点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                subparam = {
                    bb_villagepos = "villagepos", --vector 村庄的位置{x=0, y=0, z=0}
                },
            }
        },
        -- 获取工作点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getWorkPos",
                subparam = {
                    bb_workpos = "find_bind_workPoint", --vector 工作绑定点的位置，{x=0, y=0, z=0}
                },
            },
        },
        {
            node = "BTNodeBranch",
            children = {
                -- 是否有工作点旗帜
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithWorkPoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "find_bind_workPoint",
                        },
                    },
                },
                -- 工作点
                {
                    node = "BTNodeSelector",
                    children = {
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 是否不在工作点范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").work,
                                        },
                                    },
                                },
                                --移动到绑定点
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "find_bind_workPoint", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    },
                                },
                            }
                        },
						{
						    node = "BTNodeSequence",
							children = {
								-- 在工作点附近闲逛
								{
									node = "BTNodeTaskLua",
									param = {
										script = "BTTask_getRandStollPos",
										subparam = {
											bb_stollpos = "stollPos",
											bigCenterPos = "find_bind_workPoint",
											bigRange = {x=AIFunctionDefsGetDefByKey("guardStrollRange"), y=AIFunctionDefsGetDefByKey("guardStrollRange"), z=AIFunctionDefsGetDefByKey("guardStrollRange")},
										},
									},
								},
								-- 寻路
								{
									node = "BTNTaskMoveTo",
									param = {
										bbkey_targetpos = "stollPos", -- 目标位置
										minDistance = 1,--限制范围
										speed = 1, --速度
										CollideHorizontallyStop = false, --碰撞实体检测
									},
								},
							}
						}
                    }
                },
                -- 村庄绑定点
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 是否在村庄内
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 是否不在村庄范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                                        },
                                    },
                                },
                                --移动到村庄
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "villagepos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    },
                                },
                            }
                        },
					    {
							node = "BTNodeSequence",
							children = {
								-- 在村庄附近闲逛
								{
									node = "BTNodeTaskLua",
									param = {
										script = "BTTask_getRandStollPos",
										subparam = {
											bb_stollpos = "stollPos",
											bigCenterPos = "villagepos",
											bigRange = {x=AIFunctionDefsGetDefByKey("villageRange"), y=AIFunctionDefsGetDefByKey("villageRange"), z=AIFunctionDefsGetDefByKey("villageRange")},
										},
									},
								},
								-- 寻路
								{
									node = "BTNTaskMoveTo",
									param = {
										bbkey_targetpos = "stollPos", -- 目标位置
										minDistance = 1,--限制范围
										speed = 1, --速度
										CollideHorizontallyStop = false, --碰撞实体检测
									},
								},
						 	}
						}
                    }
                },
            }
        }
    }
}

------------------------------------------------------------------------------------------------------

--拾取
local bt_work_Tamed_Pick_Work_Drop = {
    node = "BTNodeSequence",
    children = {
        -- 找掉落物
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindDropByList",
                desc = "搜寻范围内列表里的掉落物的位置",
                subparam = {
                    listsKey = "toolsList", --掉落物列表
                    bbTargetIdKey = "find_drop_targetid", -- 记录在黑板中所需寻找掉落物的targerId
                    bbPosKey = "find_drop_pos", -- 记录在黑板中所需寻找掉落物的位置
                },
            },
        },
        -- 过去
        {
            node = "BTNTaskMoveTo",
            --desc = "移动",
            param = {
                bbkey_targetpos = "find_drop_pos", --移动目的地
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        -- 捡起来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_Pick",
                desc = "捡起掉落物到背包",
                subparam = {
                    dropItemId = "find_drop_targetid",
                },
            },
        },
        -- 动画
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonPlayAction", --播放拾取动作
                desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                subparam =
                {
                    animID = 100105,
                    duration = 0.5,
                },
            },
        },
    },
}
--村庄图腾存储
local bt_work_store_drop_totem = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-1-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                desc = "获取村子绑定点位置",
                subparam = {
                    bb_villagepos = "villagepos",
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-2-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "通用判断叶子，所有的判断都可用此叶子实现",  --判断是否村庄图腾
                subparam =
                {
                    judgeType = 44,	--"判断类型(必要参数,类型定义在AIFunctionDefs)",
                    compareValue = 1,	--"比较值(右值，必要参数,如果是bool类型，真为1，假为0)",
                    compareType = 2,	--"比较类型(必要参数,类型定义在AIFunctionDefs)",
                    extraValue = "villagepos", --"增量值(非必要参数,用于一些特殊判断)",
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-3-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        --需求箱子
        {
            node="BTNodeSimpleParallel",
            children={
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindEmptyStoreByType",
                        desc = "寻找某个寻范围内空箱子的位置",
                        subparam = {
                            type = 1, --类型:1寻找某个中心的范围 2寻找自身的范围
                            range = 16, --范围格数
                            bbCenterpos = "villagepos", --寻找范围的中心位置
                            bbTargetpos = "bbkey_targetpos", --找到的目标位置
                        },
                    },
                },
                --头顶箱子图标
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonPlayAction",
                        subparam = 
                        {
                            tipsItemId = 801,
                            duration = 3,
                        },
                    },
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-4-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "bbkey_targetpos", --移动目的地
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-5-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonPlayAction", --播放存放动作
                desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                subparam =
                {
                    animID = 100105,
                    duration = 1,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-6-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_storeItemByList",
                desc = "把列表里的物品往箱子里存放",
                subparam = {
                    in_TargetPos = "bbkey_targetpos", --存储位置
                    storeMode = 2, -- 工作相关掉落物
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonTips",
                subparam = 
                {
                    content = "放东西-7-",
                    contentType = 0,
                    type = 1,
                    targetUin = 0,
                },
            },
        },
    },
}
--村庄绑定点存储
local bt_work_store_drop_village = {
    node = "BTNodeSequence",
    children = {
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                desc = "获取村子绑定点位置",
                subparam = {
                    bb_villagepos = "villagepos", --vector 村庄绑定点的位置，{x=0, y=0, z=0}
                },
            },
        },
        {
            node = "BTNodeSuccess",
            children = {
                {
                    node = "BTNodeLoop",
                    param = {
                        timeover = 30, --超时时间2分钟
                    },
                    desc = "闲逛搜索箱子",
                    children = {
                        {
                            node = "BTNodeSequence",
                            children = {
                                {
                                    node = "BTNodeInversion",
                                    children = {
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_FindEmptyStoreByType",
                                                desc = "寻找某个寻范围内空箱子的位置",
                                                subparam = {
                                                    type = 2, --类型:1寻找某个中心的范围 2寻找自身的范围
                                                    range = 16, --范围格数
                                                    bbTargetpos = "bbkey_targetpos", --找到的目标位置
                                                },
                                            },
                                        },
                                    }
                                },
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_getRandStollPos",
                                        subparam = {
                                            centerPos = "villagepos",
                                            rangeWidth = 8,
                                            rangeHeight = 8,
                                            bb_stollpos = "stollPos",
                                        },
                                    },
                                },
                                {
                                    node="BTNodeSimpleParallel",
                                    children={
                                        {
                                            node = "BTNTaskMoveTo",
                                            param = {
                                                bbkey_targetpos = "stollPos", -- 目标位置
                                                minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                                speed = 1, --速度
                                                CollideHorizontallyStop = false, --碰撞实体检测
                                            },
                                        },
                                        --头顶箱子图标
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonPlayAction",
                                                subparam = 
                                                {
                                                    tipsItemId = 801,
                                                    duration = 3,
                                                },
                                            },
                                        },
                                    },
                                },
                            },
                        }
                    },
                }
            }
        },
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "bbkey_targetpos", --移动目的地
                minDistance = 1,--限制范围
                speed = 1, --速度
                CollideHorizontallyStop = false, --碰撞实体检测
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonPlayAction", --播放存放动作
                desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                subparam =
                {
                    animID = 100105,
                    duration = 1,
                },
            },
        },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_storeItemByList",
                desc = "把列表里的物品往箱子里存放",
                subparam = {
                    listKey = "toolsList", --存储列表key (读配置)
                    bbKeyTargetPos = "bbkey_targetpos", --存储位置
                    in_TargetPos = "bbkey_targetpos", --存储位置
                    storeMode = 2, -- 工作相关掉落物
                },
            },
        },
    },
}
-- 种庄稼
local bt_work_Plant_Seed = {
    node = "BTNodeSequence",
    param = {
        tip = "plant seed",
    },
    children = {
        -- 检测背包有种子
        -- {
        --     node = "BTNodeTaskLua",
        --     param = {
        --         script = "BTTask_GetBagData",
        --         subparam = {
        --             typeId = 10, -- 有种子
        --         },
        --     },
        -- },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getWorkPos",
                subparam = {
                    bb_workpos = "bbPlantTreesWorkPos", --vector 伐木的位置，{x=0, y=0, z=0}
                },
            },
        },
        {
            node = "BTNTaskPlant",
            param = {
                block_pos_key = "bbPlantTreesWorkPos",
                speed = 1,--移动速度
                dist = 1600,--距离目标点的最大距离
                plant_type = 2,
            },
        },
        {
            node = "BTNodeWait",
            param = {
                wait = 0.5, -- 内置CD
            },
        },
    }
}
-- 种树
local bt_work_Plant_Trees = {
    node = "BTNodeSequence",
    param = {
        tip = "plant trees",
    },
    children = {
        -- 检测背包有树苗
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_GetBagData",
                subparam = {
                    typeId = 2, -- 有树苗
                },
            },
        },
        -- 换铲子
        {
            node = "BTNodeSuccess",
            children = {
                {
                    node = "BTNodeSequence",
                    children = 
                    {   
                        --判断手持道具是否为铲子
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                    compareType = AIFunctionDefsGetDefByKey("compareType").notequal, --等于
                                    compareValue = 2,
                                },
                            },
                        },
                        --将手上道具放回背包
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_PutHandItemInBags",
                                subparam = {
                                    
                                },
                            },
                        },
                        --获取铲子ID
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_GetBagData",
                                subparam = {
                                    bbFirstItemId = "equipItemId",
                                    typeId = 6,
                                },
                            },
                        },
                        --拿取铲子
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_EquipWeapon",
                                subparam = {
                                    bbEquipItemId = "equipItemId",
                                    bbEquipItemNum = 1,
                                },
                            },
                        },
                    }
                }
            }
        },
        -- 工作点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getWorkPos",
                subparam = {
                    bb_workpos = "bbPlantTreesWorkPos",
                },
            },
        },
        -- 工作点范围内种树
        {
            node = "BTNTaskPlant",
            param = {
                block_pos_key = "bbPlantTreesWorkPos",
                speed = 1,--移动速度
                dist = 1600,--距离目标点的最大距离
                plant_type = 1,
                isauto_change_land = 1, --是否自动把适合方块改变为可种植方块 0否，1是
            },
        },
        {
            node = "BTNodeWait",
            param = {
                wait = 0.5, -- 内置CD
            },
        },
    }
}
-- 砍树标记，砍树
local bt_rehack_tree = {
    node = "BTNodeSelector",
    param = {
        tip = "rehack",
    },
    children = {
        {
            node = "BTNodeSequence",
            children = {
                -- 有标记，继续砍树
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            curValue = "bbHackTreeIng",
                        },
                    },
                },
                {
                    node = "BTNodeSelector",
                    children = {
                        {
                            node = "BTNodeSequence",
                            children = {
                                -- 寻找木头(含树叶)
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_FindBlock",
                                        subparam = {
                                            findBlockType = AI_FIND_WOOD_AND_LEAVE, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                                            findPositionType = 100, -- 自定义，使用custom_centerPos
                                            custom_centerPos = "bbHackTreesWorkPos", -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
                                            range = 5, -- 搜寻范围
                                            rangeY = 20, -- 垂直高度，默认20
                                            result_blockpos = "bbHackTreeTargetPos", -- 木头位置
                                        },
                                    },
                                },
                                -- 移动到木头
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "bbHackTreeTargetPos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 4, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    },
                                },
                                -- 换斧头
                                {
                                    node = "BTNodeSuccess",
                                    children = {
                                        node = "BTNodeSequence",
                                        children = 
                                        {   
                                            --判断手持道具是否为斧头
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_commonJudge",
                                                    subparam = {
                                                        judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                                        compareType = AIFunctionDefsGetDefByKey("compareType").notequal, --等于
                                                        compareValue = 1,
                                                    },
                                                },
                                            },
                                            --将手上道具放回背包
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_PutHandItemInBags",
                                                    subparam = {
                                                        
                                                    },
                                                },
                                            },
                                            --获取斧头ID
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_GetBagData",
                                                    subparam = {
                                                        bbFirstItemId = "equipItemId",
                                                        typeId = 5,
                                                    },
                                                },
                                            },
                                            --拿取斧头
                                            {
                                                node = "BTNodeTaskLua",
                                                param = {
                                                    script = "BTTask_EquipWeapon",
                                                    subparam = {
                                                        bbEquipItemId = "equipItemId",
                                                        bbEquipItemNum = 1,
                                                    },
                                                },
                                            },
                                        }
                                    }
                                },
                                -- 砍树
                                {
                                    node = "BTNTaskDigBlock",
                                    param = {
                                        block_pos_key = "bbHackTreeTargetPos", --目标方块的位置（黑板数据）
                                        speed = 1,--挖方块的速度
                                        dist = 6400, --生物距离目标方块的最大距离
                                        dig_dist = 2000,--可以挖方块时生物距离方块的最大距离
                                    },
                                },
                                {
                                    node = "BTNodeWait",
                                    param = {
                                        wait = 0.5, -- 内置CD
                                    },
                                },
                            },
                        },
                        --闲逛
                        {
                            node = "BTNodeFail", -- 失败，后面逻辑继续走
                            children = {
                                bt_action_idle_stroll,
                            }
                        }
                    }
                }
            }
        },
        -- 重置黑板标记
        {
            node = "BTNodeFail", -- 失败，后面逻辑继续走
            children = {
                -- 重置标记
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_commonSetValue",
                    subparam = 
                    {
                        valueType = AIFunctionDefsGetDefByKey("valueType").value,
                        key = "bbHackTreeIng",
                        value = 0,
                    },
                },
            }
        },
    }
}
-- 庄稼标记，采集庄稼
local bt_node_collide_crop = {
    node = "BTNodeSelector",
    param = {
        tip = "collide_crop",
    },
    children = {
        {
            node = "BTNodeSequence",
            children = {
                -- 有标记，继续采集庄稼
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            curValue = "bbHackTreeIng",
                        },
                    },
                },
                -- 换锄头
                {
                    node = "BTNodeSuccess",
                    children = {
                        node = "BTNodeSequence",
                        children = 
                        {   
                            --判断手持道具是否为锄头
                            {
                                node = "BTNodeTaskLua",
                                param = {
                                    script = "BTTask_commonJudge",
                                    subparam = {
                                        judgeType = AIFunctionDefsGetDefByKey("judgeType").handItemType, 
                                        compareType = AIFunctionDefsGetDefByKey("compareType").notequal, --等于
                                        compareValue = 3,
                                    },
                                },
                            },
                            --将手上道具放回背包
                            {
                                node = "BTNodeTaskLua",
                                param = {
                                    script = "BTTask_PutHandItemInBags",
                                    subparam = {
                                        
                                    },
                                },
                            },
                            --获取锄头ID
                            {
                                node = "BTNodeTaskLua",
                                param = {
                                    script = "BTTask_GetBagData",
                                    subparam = {
                                        bbFirstItemId = "equipItemId",
                                        typeId = 7,
                                    },
                                },
                            },
                            --拿取锄头
                            {
                                node = "BTNodeTaskLua",
                                param = {
                                    script = "BTTask_EquipWeapon",
                                    subparam = {
                                        bbEquipItemId = "equipItemId",
                                        bbEquipItemNum = 1,
                                    },
                                },
                            },
                        }
                    }
                },
                -- 寻找庄稼
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_getWorkPos",
                        subparam = {
                            bb_workpos = "bbHackTreesWorkPos",
                        },
                    },
                },
                -- 寻找庄稼
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindBlock",
                        subparam = {
                            findBlockType = AI_FIND_CROP, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
                            findPositionType = 100, -- 自定义，使用custom_centerPos
                            custom_centerPos = "bbHackTreesWorkPos", -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
                            range = AIFunctionDefsGetDefByKey("workRange"), -- 搜寻范围
                            rangeY = 5, -- 垂直高度，默认20
                            result_blockpos = "bbHackTreeTargetPos", -- 木头位置
                        },
                    },
                },
                -- 移动
                {
                    node = "BTNTaskMoveTo",
                    param = {
                        bbkey_targetpos = "bbHackTreeTargetPos", -- [必须]黑板数据(类型vector)，移动目标位置
                        speed = 1.0, -- 移动速度，默认1.0
                        minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                        avoidWater = true, --默认避水
                    },
                },
                -- 采集
                {
                    node = "BTNTaskDigBlock",
                    param = {
                        block_pos_key = "bbHackTreeTargetPos", --目标方块的位置（黑板数据）
                        speed = 1,--挖方块的速度
                        dist = 6400, --生物距离目标方块的最大距离
                        dig_dist = 200,--可以挖方块时生物距离方块的最大距离
                    },
                },
                {
                    node = "BTNodeWait",
                    param = {
                        wait = 0.5, -- 内置CD
                    },
                },
            }
        },
        -- 重置黑板标记
        {
            node = "BTNodeFail", -- 失败，后面逻辑继续走
            children = {
                -- 重置标记
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_commonSetValue",
                    subparam = 
                    {
                        valueType = AIFunctionDefsGetDefByKey("valueType").value,
                        key = "bbHackTreeIng",
                        value = 0,
                    },
                },
            }
        },
    }
}
-- 伐木流程(工作点)
local bt_work_fell_wood_1 = {
    node = "BTNodeSelector",
    children = {
        -- 种树
        bt_work_Plant_Trees,
        -- 存储
        {
            node = "BTNodeSequence",
            children = {
                -- 满足存储的条件
                {
                    node = "BTNodeSelector",
                    tip = "work props judge",
                    children = {
                        {
                            -- 背包是否已满
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").emptygrid, --背包的空格子数
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 0,
                                },
                            },
                        },
                        {
                            -- 背包道具超过40个(暂定)
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount, --背包中道具数量
                                    compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, --大于等于
                                    compareValue = 40,
                                    extraValue = {2, true}, -- 工作产生相关的道具
                                },
                            },
                        },
                    },
                },
                -- {
                --     node = "BTNodeSelector",
                --     children = {
                --         bt_work_store_drop_totem,
                --         bt_work_store_drop_village,
                --     },
                -- },
                -- 存道具
                bt_node_store_item,
            }
        },
        -- 拾取
        bt_work_Tamed_Pick_Work_Drop,
        -- 砍树
        {
            node = "BTNodeSelector",
            children = {
                -- 有砍树标记，砍树去
                bt_rehack_tree,
                -- 重新找树1
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 寻找木头 (只找木头)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_WOOD, -- 只找木头
                                    findPositionType = 2, -- 自己
                                    range = 5, -- 搜寻范围
                                    rangeY = 20, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置砍树标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                },
                -- 重新找树2
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 寻找木头 (只找木头)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_WOOD, -- 只找木头
                                    findPositionType = 4, -- 工作点
                                    range = AIFunctionDefsGetDefByKey("workRange"), -- 搜寻范围
                                    rangeY = 20, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置砍树标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                }
            }
        }
    }
}
-- 伐木流程(村庄)
local bt_work_fell_wood_2 = {
    node = "BTNodeSelector",
    children = {
        -- 种树
        bt_work_Plant_Trees,
        -- 存储
        {
            node = "BTNodeSequence",
            children = {
                -- 满足存储的条件
                {
                    node = "BTNodeSelector",
                    tip = "work props judge",
                    children = {
                        {
                            -- 背包是否已满
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").emptygrid, --背包的空格子数
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 0,
                                },
                            },
                        },
                        {
                            -- 背包道具超过40个(暂定)
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount, --背包中道具数量
                                    compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, --大于等于
                                    compareValue = 40,
                                    extraValue = {2, true}, -- 工作产生相关的道具
                                },
                            },
                        },
                    },
                },
                -- {
                --     node = "BTNodeSelector",
                --     children = {
                --         bt_work_store_drop_totem,
                --         bt_work_store_drop_village,
                --     },
                -- },
                -- 存道具
                bt_node_store_item,
            }
        },
        -- 拾取
        bt_work_Tamed_Pick_Work_Drop,
        -- 砍树
        {
            node = "BTNodeSelector",
            children = {
                -- 有砍树标记，砍树去
                bt_rehack_tree,
                -- 重新找树1
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 寻找木头 (只找木头)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_WOOD, -- 只找木头
                                    findPositionType = 2, -- 工作点
                                    range = 5, -- 搜寻范围
                                    rangeY = 20, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置砍树标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                },
                -- 重新找树2
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 寻找木头 (只找木头)
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_WOOD, -- 只找木头
                                    findPositionType = 3, -- 工作点
                                    range = AIFunctionDefsGetDefByKey("villageRange"), -- 搜寻范围
                                    rangeY = 20, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置砍树标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                }
            }
        }
    }
}
-- 采集庄稼(工作点)
local bt_work_collide_crops_1 = {
    node = "BTNodeSelector",
    children = {
        -- 种农作物
        bt_work_Plant_Seed,
        -- 存储
        {
            node = "BTNodeCondition",
            children = {
                -- 满足存储的条件
                {
                    node = "BTNodeSelector",
                    tip = "work props judge",
                    children = {
                        {
                            -- 背包是否已满
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").emptygrid, --背包的空格子数
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 0,
                                },
                            },
                        },
                        {
                            -- 背包道具超过40个(暂定)
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount, --背包中道具数量
                                    compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, --大于等于
                                    compareValue = 40,
                                    extraValue = {2, true}, -- 工作产生相关的道具
                                },
                            },
                        },
                    },
                },
                -- {
                --     node = "BTNodeSelector",
                --     children = {
                --         bt_work_store_drop_totem,
                --         bt_work_store_drop_village,
                --     },
                -- },
                -- 存道具
                bt_node_store_item,
            }
        },
        -- 拾取
        bt_work_Tamed_Pick_Work_Drop,
        -- 采集庄稼
        {
            node = "BTNodeSelector",
            children = {
                -- 有标记，采集庄稼去
                bt_node_collide_crop,
                -- 重新找庄稼
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 庄稼
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_CROP, -- 找农作物
                                    findPositionType = 4, -- 工作点
                                    range = AIFunctionDefsGetDefByKey("workRange"), -- 搜寻范围
                                    rangeY = 5, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                }
            }
        },
    }
}
-- 采集庄稼(村庄)
local bt_work_collide_crops_2 = {
    node = "BTNodeSelector",
    children = {
        -- 种农作物
        bt_work_Plant_Seed,
        -- 存储
        {
            node = "BTNodeCondition",
            children = {
                -- 满足存储的条件
                {
                    node = "BTNodeSelector",
                    tip = "work props judge",
                    children = {
                        {
                            -- 背包是否已满
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").emptygrid, --背包的空格子数
                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal, --等于
                                    compareValue = 0,
                                },
                            },
                        },
                        {
                            -- 背包道具超过40个(暂定)
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonJudge",
                                subparam = {
                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount, --背包中道具数量
                                    compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual, --大于等于
                                    compareValue = 40,
                                    extraValue = {2, true}, -- 工作产生相关的道具
                                },
                            },
                        },
                    },
                },
                -- {
                --     node = "BTNodeSelector",
                --     children = {
                --         bt_work_store_drop_totem,
                --         bt_work_store_drop_village,
                --     },
                -- },
                -- 存道具
                bt_node_store_item,
            }
        },
        -- 拾取
        bt_work_Tamed_Pick_Work_Drop,
        -- 采集庄稼
        {
            node = "BTNodeSelector",
            children = {
                -- 有标记，采集庄稼去
                bt_node_collide_crop,
                -- 重新找庄稼
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 庄稼
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_FindBlock",
                                subparam = {
                                    findBlockType = AI_FIND_CROP, -- 找农作物
                                    findPositionType = 3, -- 工作点
                                    range = AIFunctionDefsGetDefByKey("villageRange"), -- 搜寻范围
                                    rangeY = 5, -- 垂直高度，默认20
                                    result_blockpos = "bbHackTreesWorkPos", -- 木头位置
                                },
                            },
                        },
                        -- 设置标记
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                    key = "bbHackTreeIng",
                                    value = 1,
                                },
                            },
                        },
                    }
                }
            }
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 叛逃
local bt_dead = {
    node = "BTNodeSequence",
    param = {
        tip = "dead",
    },
    children = {
        -- 饿死了，或者累死了
        {
            node = "BTNodeSelector",
            children = {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        desc = "通用判断叶子，所有的判断都可用此叶子实现",  
                        subparam = 
                        {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").huggerStatus,	--判断野人饥饿层数，野人饥饿层数为5时，野人死亡
                            compareValue = 4,	
                            compareType = 5,	--大于等于
                        },
                    },
                },
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        desc = "通用判断叶子，所有的判断都可用此叶子实现",  
                        subparam = 
                        {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").fatigueStatus,	--判断野人疲劳层数，野人疲劳层数为5时，野人死亡
                            compareValue = 4,	
                            compareType = 5,	--大于等于
                        },
                    },
                },
            }
        },
        -- 休闲或者叛逃
        {   
            node = "BTNodeRandom",
            children = {
                -- 驯服->行为->休闲->休闲动作
                bt_action_idle_Leisure,
                -- 驯服->行为->休闲->转头四处看
                bt_action_idle_lookAround,
                -- 驯服->行为->休闲->闲逛
                bt_action_idle_stroll,
                -- 驯服->行为->休闲->坐下发呆
                bt_action_idle_sitWander,
                -- 叛逃
                {
                    node = "BTNodeSequence",
                    children = {
                        -- 播放动作
                        {
                            node = "BTNodeTaskLua", 
                            param = {
                                script = "BTTask_commonPlayAction", --播放放置东西的动作
                                desc = "通用播放动作叶子，所有的播放动作都可用此叶子实现",
                                subparam = 
                                {
                                    animID = 100124,
                                    duration = 1.5,
                                },
                            },
                        },
                        -- 设置叛逃
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_commonSetValue",
                                desc = "通用设置值叶子，所有的设置值操作都可用此叶子实现",  --设置需求状态为 0不能被驯服
                                subparam = 
                                {
                                    valueType = AIFunctionDefsGetDefByKey("valueType").isTraitor,--设置野人叛逃为true，野人会自动被清理掉      
                                    key = "",
                                    value = true, 
                                    extraValue = "",
                                },
                            },
                        },
                    }
                },
            }
        }
    }
}

------------------------------------------------------------------------------------------------------
-- 交互反馈动作
local bt_Interact_PlayAction = {
    node = "BTNodeSequence",
    children = {
        -- 互动值是否大于0
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断黑板【道具交互】状态",
                subparam = 
                {
                    judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                    compareType = AIFunctionDefsGetDefByKey("compareType").more,
                    compareValue = 0,
                    curValue = "InteractEvent",
                },
            },
        },
        -- 加个转身
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TurnToTarget",
                subparam = {
                    bbTargetKey = "greeted_obj_id", --记录在黑板中的目标
                },
            },
        },
        -- 互动
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_PEventPlayAction",
                subparam = {
                    flag = false,                       --false:不触发概率事件 true:触发概率事件
                    type = "InteractEvent",             --InteractEvent事件
                    duration = 2,                       --持续时间 >0 持续时间才会生效
                },
            },
        },
        -- 互动完了，把互动值设置回去
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonSetValue",
                subparam = 
                {
                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                    key = "InteractEvent",
                    value = 0, -- 退出互动
                },
            },
        },
    },
}

------------------------------------------------------------------------------------------------------
-- 1、背包没有斧头 提需求找箱子
local bt_acton_Tamed_Check_Tool_AXE = {
    node = "BTNodeSequence",
    children = {
        -- 背包中没有工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有工具",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {AI_FIND_AXE, true},
                },
            },
        },
        {   --找不到对应的工具，先提个需求
            node = "BTNodeSuccess",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_AskHelperForNeed",
                    desc = "向帮手申请需求",
                    subparam = {
                        needType = 1, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                    },
                },
            }
        },
        -- 找最近储物箱中所需的工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindItemFromBox",
                subparam = {
                    findItemType = AI_FIND_AXE,
                    findCustomItems = "finditem_itemids", -- 黑板，数组
                    findPositionType = 2, -- 以自己为中心
                    range = 16, --周围16格范围
                    bbkey_out_boxpos = "finditem_out_boxpos",
                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                },
            },
        },
        -- 去箱子附近
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "finditem_out_boxpos",
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            }, 
        },
        -- 拿出来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增道具
                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                    bbkey_multi_iteminfos = "finditem_out_iteminfo", -- 取出ID
                },
            },
        },
    },
}

-- 2、背包没有铲子 提需求找箱子
local bt_acton_Tamed_Check_Tool_SHOVEL = {
    node = "BTNodeSequence",
    children = {
        -- 背包中没有工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有工具",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {AI_FIND_SHOVEL, true},
                },
            },
        },
        {   --找不到对应的工具，先提个需求
            node = "BTNodeSuccess",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_AskHelperForNeed",
                    desc = "向帮手申请需求",
                    subparam = {
                        needType = 2, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                    },
                },
            }
        },
        -- 找最近储物箱中所需的工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindItemFromBox",
                subparam = {
                    findItemType = AI_FIND_SHOVEL,
                    findCustomItems = "finditem_itemids", -- 黑板，数组
                    findPositionType = 2, -- 以自己为中心
                    range = 16, --周围16格范围
                    bbkey_out_boxpos = "finditem_out_boxpos",
                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                },
            },
        },
        -- 去箱子附近
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "finditem_out_boxpos",
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            }, 
        },
        -- 拿出来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增道具
                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                    bbkey_multi_iteminfos = "finditem_out_iteminfo", -- 取出ID
                },
            },
        },
    },
}

-- 3、背包没有锄头 提需求找箱子
local bt_acton_Tamed_Check_Tool_HOEL = {
    node = "BTNodeSequence",
    children = {
        -- 背包中没有工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有工具",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {AI_FIND_HOEL, true},
                },
            },
        },
        {   --找不到对应的工具，先提个需求
            node = "BTNodeSuccess",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_AskHelperForNeed",
                    desc = "向帮手申请需求",
                    subparam = {
                        needType = 3, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                    },
                },
            }
        },
        -- 找最近储物箱中所需的工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindItemFromBox",
                subparam = {
                    findItemType = AI_FIND_HOEL,
                    findCustomItems = "finditem_itemids", -- 黑板，数组
                    findPositionType = 2, -- 以自己为中心
                    range = 16, --周围16格范围
                    bbkey_out_boxpos = "finditem_out_boxpos",
                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                },
            },
        },
        -- 去箱子附近
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "finditem_out_boxpos",
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            }, 
        },
        -- 拿出来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增道具
                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                    bbkey_multi_iteminfos = "finditem_out_iteminfo", -- 取出ID
                },
            },
        },
    },
}

-- 4、背包没有近战武器 提需求找箱子
local bt_acton_Tamed_Check_Tool_MELEE_WEAPON = 
{
    node = "BTNodeSequence",
    children = {
        -- 背包中没有工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有工具",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {AI_FIND_MELEE_WEAPON, true},
                },
            },
        },
        {   --找不到对应的工具，先提个需求
            node = "BTNodeSuccess",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_AskHelperForNeed",
                    desc = "向帮手申请需求",
                    subparam = {
                        needType = 4, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                    },
                },
            }
        },
        -- 找最近储物箱中所需的工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindItemFromBox",
                subparam = {
                    findItemType = AI_FIND_MELEE_WEAPON,
                    findCustomItems = "finditem_itemids", -- 黑板，数组
                    findPositionType = 2, -- 以自己为中心
                    range = 16, --周围16格范围
                    bbkey_out_boxpos = "finditem_out_boxpos",
                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                },
            },
        },
        -- 去箱子附近
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "finditem_out_boxpos",
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            }, 
        },
        -- 拿出来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增道具
                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                    bbkey_multi_iteminfos = "finditem_out_iteminfo", -- 取出ID
                },
            },
        },
    },
}

-- 5、背包没有锄头 提需求找箱子
local bt_acton_Tamed_Check_Tool_REMOTE_WEAPON = {
    node = "BTNodeSequence",
    children = {
        -- 背包中没有工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_commonJudge",
                desc = "判断：背包中没有工具",
                subparam = 
                {
                    judgeType = 12, -- 背包中道具数量
                    compareValue = 0,
                    compareType = 2,    -- 等于
                    extraValue = {AI_FIND_REMOTE_WEAPON, true},
                },
            },
        },
        {   --找不到对应的工具，先提个需求
            node = "BTNodeSuccess",
            children = {
                node = "BTNodeTaskLua",
                param = {
                    script = "BTTask_AskHelperForNeed",
                    desc = "向帮手申请需求",
                    subparam = {
                        needType = 5, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                    },
                },
            }
        },
        -- 找最近储物箱中所需的工具
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_FindItemFromBox",
                subparam = {
                    findItemType = AI_FIND_REMOTE_WEAPON,
                    findCustomItems = "finditem_itemids", -- 黑板，数组
                    findPositionType = 2, -- 以自己为中心
                    range = 16, --周围16格范围
                    bbkey_out_boxpos = "finditem_out_boxpos",
                    bbkey_out_iteminfo = "finditem_out_iteminfo",
                },
            },
        },
        -- 去箱子附近
        {
            node = "BTNTaskMoveTo",
            param = {
                bbkey_targetpos = "finditem_out_boxpos",
                speed = 1.0, -- 移动速度，默认1.0
                minDistance = 1, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                avoidWater = true, --默认避水
            }, 
        },
        -- 拿出来
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_TakeItemToPack",
                subparam = {
                    takeitemmode = 1, -- 新增道具
                    bbkey_in_boxpos = "finditem_out_boxpos", -- 箱子位置
                    bbkey_multi_iteminfos = "finditem_out_iteminfo", -- 取出ID
                },
            },
        },
    },
}

-- 樵夫
local bt_work_woodCutter = {
    node = "BTNodeSequence",
    param = {
        tip = "wood cutter",
    },
    children = {
        --获取村庄绑定点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                subparam = {
                    bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                },
            }
        },
        -- 获取工作点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getWorkPos",
                subparam = {
                    bb_workpos = "find_bind_workPoint", --vector 伐木的位置，{x=0, y=0, z=0}
                },
            },
        },
        {
            node = "BTNodeBranch",
            children = {
                -- 是否有工作点旗帜
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithWorkPoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "find_bind_workPoint",
                        },
                    },
                },
                -- 工作点
                {
                    node = "BTNodeSelector",
                    param = {
                        tip = "wood cutter work pos",
                    },
                    children = {
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 不在工作点范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").work,
                                        },
                                    },
                                },
                                -- 不在工作点范围内
                                {
                                    node = "BTNodeSequence",
                                    children = {
                                        -- 清除工作点
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonSetValue",
                                                subparam = 
                                                {
                                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                    key = "bbHackTreeIng",
                                                    value = 0,
                                                },
                                            },
                                        },
                                        --移动到绑定点
                                        {
                                            node = "BTNTaskMoveTo",
                                            param = {
                                                bbkey_targetpos = "find_bind_workPoint", -- [必须]黑板数据(类型vector)，移动目标位置
                                                speed = 1.0, -- 移动速度，默认1.0
                                                minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                                avoidWater = true, --默认避水
                                            },
                                        },
                                    },
                                },
                            }
                        },
                        -- 伐木
                        bt_work_fell_wood_1,

                        -- 在工作点无法伐木，执行休闲操作
                        {
                            node = "BTNodeRandom",
                            children = {
                                -- 休闲动作
                                bt_action_idle_Leisure,
                                -- 转头四处看
                                bt_action_idle_lookAround,
                                -- 闲逛
                                bt_action_idle_stroll,
                                -- 坐下发呆
                                bt_action_idle_sitWander,
                            },
                        },
                    }
                },
                -- 村庄绑定点
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 是否在村庄内
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 是否不在村庄范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                                        },
                                    },
                                },
                                --移动到村庄
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "villagepos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    },
                                },
                            }
                        },
                        -- 伐木
                        bt_work_fell_wood_2,
                        -- 闲逛
                        {
                            node = "BTNodeSequence",
                            children = {
                                --随机闲逛位置
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_getRandStollPos",
                                        subparam = {
                                            centerPos = "villagepos",
                                            rangeWidth = 32, --宽度范围
                                            rangeHeight = 2, --高度范围
                                            bb_stollpos = "bbHackTreesWorkPos", --vector 闲逛目标位置，{x=0, y=0, z=0}
                                        },
                                    }
                                },
                                --闲逛
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "bbHackTreesWorkPos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        minDistance = 1,
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                            }
                        },
                    }
                }
            }
        }
    }
}
-- 农夫
local bt_work_farmer = {
    node = "BTNodeSequence",
    param = {
        tip = "farmer",
    },
    children = {
        --获取村庄绑定点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getVillagePos",
                subparam = {
                    bb_villagepos = "villagepos", --vector 床的位置，{x=0, y=0, z=0}
                },
            }
        },
        -- 获取工作点
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_getWorkPos",
                subparam = {
                    bb_workpos = "bbHackTreesWorkPos", --vector 伐木的位置，{x=0, y=0, z=0}
                },
            },
        },
        {
            node = "BTNodeBranch",
            children = {
                -- 是否有工作点旗帜
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isBindWithWorkPoint,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            extraValue = "bbHackTreesWorkPos",
                        },
                    },
                },
                -- 工作点
                {
                    node = "BTNodeSelector",
                    children = {
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 是否不在工作点范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").work,
                                        },
                                    },
                                },
                                {
                                    node = "BTNodeSequence",
                                    children = {
                                        -- 重置黑板标记
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonSetValue",
                                                subparam = 
                                                {
                                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                    key = "bbHackTreeIng",
                                                    value = 0,
                                                },
                                            },
                                        },
                                        --移动到绑定点
                                        {
                                            node = "BTNTaskMoveTo",
                                            param = {
                                                bbkey_targetpos = "bbHackTreesWorkPos", -- [必须]黑板数据(类型vector)，移动目标位置
                                                speed = 1.0, -- 移动速度，默认1.0
                                                minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                                avoidWater = true, --默认避水
                                            },
                                        },
                                    }
                                }
                            }
                        },
                        -- 收集庄稼
                        bt_work_collide_crops_1,

                        -- 在工作点无法收集，执行休闲操作
                        {
                            node = "BTNodeRandom",
                            children = {
                                -- 休闲动作
                                bt_action_idle_Leisure,
                                -- 转头四处看
                                bt_action_idle_lookAround,
                                -- 闲逛
                                bt_action_idle_stroll,
                                -- 坐下发呆
                                bt_action_idle_sitWander,
                            },
                        },
                    }
                },
                -- 村庄绑定点
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 是否在村庄内
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 是否不在村庄范围内
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInRange,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = AIFunctionDefsGetDefByKey("rangeType").village,
                                        },
                                    },
                                },
                                --移动到村庄
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "villagepos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    },
                                },
                            }
                        },
                        -- 收集庄稼
                        bt_work_collide_crops_2,
                        -- 闲逛
                        {
                            node = "BTNodeSequence",
                            children = {
                                --随机闲逛位置
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_getRandStollPos",
                                        subparam = {
                                            centerPos = "villagepos",
                                            rangeWidth = 32, --宽度范围
                                            rangeHeight = 2, --高度范围
                                            bb_stollpos = "bbHackTreesWorkPos", --vector 闲逛目标位置，{x=0, y=0, z=0}
                                        },
                                    }
                                },
                                --闲逛
                                {
                                    node = "BTNTaskMoveTo",
                                    param = {
                                        bbkey_targetpos = "bbHackTreesWorkPos", -- [必须]黑板数据(类型vector)，移动目标位置
                                        speed = 1.0, -- 移动速度，默认1.0
                                        minDistance = 2, -- 距离目标位置长度小于minDistance(方块)，寻路完成，返回成功
                                        avoidWater = true, --默认避水
                                    }, 
                                },
                            }
                        },
                    }
                },
            }
        }
    }
}
-- 助手
local bt_work_helper = {
    node = "BTNodeSelector",
    param = {
        tip = "helper",
    },
    children = {
        -- 完成后给道具
        bt_node_craftItem_delivery,
        -- 合成
        bt_node_craftItem,
        -- 工作
        {
            node = "BTNodeSequence",
            children = {
                -- 在工作中
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").value,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                            curValue = "craft_working",
                        },
                    },
                },
                -- 找需求方，对接需求
                {
                    node = "BTNTaskFollow",
                    param = {
                        bbkey_followobj = "craft_guest_target",
                        speed = 1.3, -- 走快点
                        minDistance = 2.5,
                    },
                },
                -- 开启合成，合成标记
                bt_node_set_craftItem,
            }
        },
        -- 没有工作那看看有没有活要接
        {
            node = "BTNodeSequence",
            children = {
                -- 接活
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_FindWorkTarget",
                        subparam = {
                            bbkey_out_targetId = "craft_guest_target", -- 需求方
                            bbkey_out_needType = "craft_need_type", -- 需求类型
                            bbkey_out_needItems = "craft_need_items", -- 需求数量
                        },
                    },
                },
                -- 设置工作状态
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonSetValue",
                        subparam = {
                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                            key = "craft_working",
                            value = 1,
                        },
                    },
                },
            }
        },
        -- 闲逛
        bt_action_idle_stroll,
    }
}

-- 近战守卫
local bt_work_meleeGuard = bt_action_idle_stroll_for_guard
-- 远程守卫
local bt_work_remoteGuard = bt_action_idle_stroll_for_guard

-- 工作时间
local bt_work_time = {
    node = "BTNodeSequence",
    children = {
        -- 起床后
        -- {
        --     node = "BTNodeTaskLua",
        --     param = {
        --         script = "BTTask_commonJudge",
        --         subparam = {
        --             judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
        --             compareType = AIFunctionDefsGetDefByKey("compareType").moreEqual,
        --             compareValue = 1,
        --             extraValue = AIFunctionDefsGetDefByKey("timeType").wakeUp,
        --         },
        --     },
        -- },
        -- -- 下班前
        -- {
        --     node = "BTNodeTaskLua",
        --     param = {
        --         script = "BTTask_commonJudge",
        --         subparam = {
        --             judgeType = AIFunctionDefsGetDefByKey("judgeType").isReachTime,
        --             compareType = AIFunctionDefsGetDefByKey("compareType").less,
        --             compareValue = 1,
        --             extraValue = AIFunctionDefsGetDefByKey("timeType").offWork,
        --         },
        --     },
        -- },
        {
            node = "BTNodeTaskLua",
            param = {
                script = "BTTask_isReachTime",
                subparam = {
                    timeType = AIFunctionDefsGetDefByKey("timeType").work,
                },
            },
        },
    }
}
-- 工作
local bt_work = {
    node = "BTNodeSelector",
    param = {
        tip = "work",
    },
    children = {
        -- 工作：樵夫
        {
            node = "BTNodeCondition",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_WOODCUTTER, --樵夫
                        },
                    },
                },
                -- 樵夫
                {
                    node = "BTNodeBranch",
                    children = {
                        -- 是否工作时间
                        bt_work_time,
                        -- 工作
                        {
                            node = "BTNodeSelector",
                            children = {
                                -- 斧头
                                {
                                    node = "BTNodeCondition",
                                    children = {
                                        -- 没有斧头
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonJudge",
                                                subparam = {
                                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount,
                                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                                    compareValue = 0,
                                                    extraValue = {AI_FIND_AXE, true},
                                                },
                                            },
                                        },
                                        -- 找斧头
                                        {
                                            node = "BTNodeSimpleParallel",
                                            children = {
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        -- 黑板赋值
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_commonSetValue",
                                                                subparam = 
                                                                {
                                                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                                    key = "finditem_itemids",
                                                                    value = GetInst("AIFunctionDefs"):GetToolCfg(1) -- 斧头
                                                                },
                                                            },
                                                        },
                                                        -- 找道具
                                                        bt_node_find_item
                                                    }
                                                },
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        --头顶需求图标
                                                        {
                                                            node = "BTNodeSuccess",
                                                            children = {
                                                                node = "BTNodeTaskLua",
                                                                param = {
                                                                    script = "BTTask_commonPlayAction",
                                                                    subparam = {
                                                                        tipsItemId = 11002,
                                                                        duration = 3,
                                                                    },
                                                                },
                                                            }
                                                        },
                                                        -- 提个需求
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_AskHelperForNeed",
                                                                subparam = {
                                                                    needType = 1, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                                },
                                                            },
                                                        }
                                                    }
                                                }
                                            }
                                        },
                                    },
                                },
                                -- 铲子
                                {
                                    node = "BTNodeCondition",
                                    children = {
                                        -- 没有铲子
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonJudge",
                                                desc = "判断：背包中有铲子工具",
                                                subparam = 
                                                {
                                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount,
                                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                                    compareValue = 0,
                                                    extraValue = {AI_FIND_SHOVEL, true},
                                                },
                                            },
                                        },
                                        -- 找铲子
                                        {
                                            node = "BTNodeSimpleParallel",
                                            children = {
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        -- 黑板赋值
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_commonSetValue",
                                                                subparam = 
                                                                {
                                                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                                    key = "finditem_itemids",
                                                                    value = GetInst("AIFunctionDefs"):GetToolCfg(2) -- 铲子
                                                                },
                                                            },
                                                        },
                                                        -- 找道具
                                                        bt_node_find_item
                                                    }
                                                },
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        --头顶需求图标
                                                        {
                                                            node = "BTNodeSuccess",
                                                            children = {
                                                                node = "BTNodeTaskLua",
                                                                param = {
                                                                    script = "BTTask_commonPlayAction",
                                                                    subparam = 
                                                                    {
                                                                        tipsItemId = 11022,
                                                                        duration = 3,
                                                                    },
                                                                },
                                                            }
                                                        },
                                                        -- 提个需求
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_AskHelperForNeed",
                                                                subparam = {
                                                                    needType = 2, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                                },
                                                            },
                                                        }
                                                    }
                                                }
                                            }
                                        },
                                    },
                                },
                                bt_work_woodCutter,
                            }
                        },
                        -- 休闲
                        bt_action_idle,
                    }
                }
            }
        },
        -- 工作：农夫
        {
            node = "BTNodeCondition",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_FARMER, --农夫
                        },
                    },
                },
                -- 农夫
                {
                    node = "BTNodeBranch",
                    children = {
                        -- 是否工作时间
                        bt_work_time,
                        -- 工作
                        {
                            node = "BTNodeSelector",
                            children = {
                                -- 锄头
                                {
                                    node = "BTNodeCondition",
                                    children = {
                                        -- 没有锄头
                                        {
                                            node = "BTNodeTaskLua",
                                            param = {
                                                script = "BTTask_commonJudge",
                                                subparam = 
                                                {
                                                    judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount,
                                                    compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                                    compareValue = 0,
                                                    extraValue = {AI_FIND_HOEL, true},
                                                },
                                            },
                                        },
                                        -- 找锄头
                                        {
                                            node = "BTNodeSimpleParallel",
                                            children = {
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        -- 黑板赋值
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_commonSetValue",
                                                                subparam = 
                                                                {
                                                                    valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                                    key = "finditem_itemids",
                                                                    value = GetInst("AIFunctionDefs"):GetToolCfg(3) -- 锄头
                                                                },
                                                            },
                                                        },
                                                        -- 找道具
                                                        bt_node_find_item
                                                    }
                                                },
                                                {
                                                    node = "BTNodeSequence",
                                                    children = {
                                                        --头顶需求图标
                                                        {
                                                            node = "BTNodeSuccess",
                                                            children = {
                                                                node = "BTNodeTaskLua",
                                                                param = {
                                                                    script = "BTTask_commonPlayAction",
                                                                    subparam = 
                                                                    {
                                                                        tipsItemId = 11032,
                                                                        duration = 3,
                                                                    },
                                                                },
                                                            }
                                                        },
                                                        -- 提个需求
                                                        {
                                                            node = "BTNodeTaskLua",
                                                            param = {
                                                                script = "BTTask_AskHelperForNeed",
                                                                subparam = {
                                                                    needType = 3, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                                },
                                                            },
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                },
                                bt_work_farmer,
                            }
                        },
                        -- 休闲
                        bt_action_idle,
                    }
                }
            }
        },
        -- 工作：助手
        {
            node = "BTNodeCondition",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_HELPER, --助手
                        },
                    },
                },
                -- 助手
                {
                    node = "BTNodeBranch",
                    children = {
                        -- 是否工作时间
                        bt_work_time,
                        -- 工作
                        bt_work_helper,
                        -- 休闲
                        bt_action_idle,
                    }
                }
            }
        },
        -- 工作：近战守卫
        {
            node = "BTNodeCondition",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_MELEE_GUARD, --近战守卫
                        },
                    },
                },
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 近战武器
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 没有近战武器
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = 
                                        {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = {AI_FIND_MELEE_WEAPON, true},
                                        },
                                    },
                                },
                                -- 找近战武器
                                {
                                    node = "BTNodeSimpleParallel",
                                    children = {
                                        {
                                            node = "BTNodeSequence",
                                            children = {
                                                -- 黑板赋值
                                                {
                                                    node = "BTNodeTaskLua",
                                                    param = {
                                                        script = "BTTask_commonSetValue",
                                                        subparam = 
                                                        {
                                                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                            key = "finditem_itemids",
                                                            value = GetInst("AIFunctionDefs"):GetToolCfg(4) -- 近战武器
                                                        },
                                                    },
                                                },
                                                -- 找道具
                                                bt_node_find_item
                                            },
                                        },
                                        {
                                            node = "BTNodeSequence",
                                            children = {
                                                --头顶需求图标
                                                {
                                                    node = "BTNodeSuccess",
                                                    children = {
                                                        node = "BTNodeTaskLua",
                                                        param = {
                                                            script = "BTTask_commonPlayAction",
                                                            subparam = {
                                                                tipsItemId = 12003,
                                                                duration = 3,
                                                            },
                                                        },
                                                    }
                                                },
                                                -- 提个需求
                                                {
                                                    node = "BTNodeTaskLua",
                                                    param = {
                                                        script = "BTTask_AskHelperForNeed",
                                                        subparam = {
                                                            needType = 4, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                        },
                                                    },
                                                }
                                            },
                                        }
                                    }
                                },
                            }
                        },
                        -- 近战守卫
                        bt_work_meleeGuard,
                    },
                },
            }
        },
        -- 工作：远程守卫
        {
            node = "BTNodeCondition",
            children = {
                -- 职业判断
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").professionType,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = PROFESSION_REMOTE_GUARD, --远程守卫
                        },
                    },
                },
                {
                    node = "BTNodeSelector",
                    children = {
                        -- 远程武器
                        {
                            node = "BTNodeCondition",
                            children = {
                                -- 没有远程武器
                                {
                                    node = "BTNodeTaskLua",
                                    param = {
                                        script = "BTTask_commonJudge",
                                        subparam = {
                                            judgeType = AIFunctionDefsGetDefByKey("judgeType").bagItemCount,
                                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                                            compareValue = 0,
                                            extraValue = {AI_FIND_REMOTE_WEAPON, true},
                                        },
                                    },
                                },
                                {
                                    node = "BTNodeSimpleParallel",
                                    children = {
                                        -- 找远程武器
                                        {
                                            node = "BTNodeSequence",
                                            children = {
                                                -- 黑板赋值
                                                {
                                                    node = "BTNodeTaskLua",
                                                    param = {
                                                        script = "BTTask_commonSetValue",
                                                        subparam = {
                                                            valueType = AIFunctionDefsGetDefByKey("valueType").value,
                                                            key = "finditem_itemids",
                                                            value = GetInst("AIFunctionDefs"):GetToolCfg(5) -- 远程武器
                                                        },
                                                    },
                                                },
                                                -- 找道具
                                                bt_node_find_item
                                            },
                                        },
                                        {
                                            node = "BTNodeSequence",
                                            children = {
                                                --头顶需求图标
                                                {
                                                    node = "BTNodeSuccess",
                                                    children = {
                                                        node = "BTNodeTaskLua",
                                                        param = {
                                                            script = "BTTask_commonPlayAction",
                                                            subparam = {
                                                                tipsItemId = 12050,
                                                                duration = 3,
                                                            },
                                                        }
                                                    }
                                                },
                                                -- 提个需求
                                                {
                                                    node = "BTNodeTaskLua",
                                                    param = {
                                                        script = "BTTask_AskHelperForNeed",
                                                        subparam = {
                                                            needType = 5, --需求类型: AIFunctionDefsGetDefByKey("itemType")
                                                        },
                                                    },
                                                }
                                            },
                                        }
                                    }
                                }
                            }
                        },
                        -- 远程守卫
                        bt_work_remoteGuard,
                    },
                },
            }
        },
    }
}

------------------------------------------------------------------------------------------------------
-- 已驯服
local bt_tamed = {
    node = "BTNodeSelector",
    param = {
        tip = "tamed",
    },
    children = {
        -- 睡觉中
        {
            node = "BTNodeCondition",
            children = {
                -- 已经在睡觉中
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isSleeping,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                        },
                    },
                },
                -- 是否要起床
                bt_action_wakeup,
            }
        },
        -- 在水中
        {
            node = "BTNodeCondition",
            children = {
                -- 已经在水中
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = {
                            judgeType = AIFunctionDefsGetDefByKey("judgeType").isInWater,
                            compareType = AIFunctionDefsGetDefByKey("compareType").equal,
                            compareValue = 1,
                        },
                    },
                },
                -- 闲逛
                {
                    node = "BTNodeSequence",
                    param = {
                        tip = "stroll_in_water",
                    },
                    children = {
                        -- 村庄附近的闲逛点
                        {
                            node = "BTNodeTaskLua",
                            param = {
                                script = "BTTask_getRandStollPos",
                                subparam = {
                                    bb_stollpos = "stollPos",
                                },
                            },
                        },
                        -- 寻路
                        {
                            node = "BTNTaskMoveTo",
                            param = {
                                bbkey_targetpos = "stollPos", -- 目标位置
                                speed = 1, --速度
                            },
                        },
                    }
                },
            }
        },
        -- 死亡(叛逃)
        bt_dead,
        -- 战斗
        bt_fire,
        -- 需求
        bt_need,
        -- 动作交互
        bt_interact_look_node,
        -- 工作
        bt_work,
        -- 休闲
        bt_action_idle,
    }
}

-- 主体
local bt_main = {
    node = "BTNodeSelector",
    children = {
        -- 濒死
        {
            node = "BTNodeCondition",
            children = {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = 
                        {
                            judgeType = 20,	-- extremisVal 濒死值
                            compareValue = 100,
                            compareType = 1,	-- 小于
                        },
                    },
                },
                bt_neardeath, -- 濒死
            }
        },
        -- 交互
        bt_Interact_PlayAction,
        -- 未驯服
        {
            node = "BTNodeCondition",
            param = {
                tip = "untamed",
            },
            children = {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_commonJudge",
                        subparam = 
                        {
                            judgeType = 21,	-- isTamed 驯服
                            compareValue = 0,	-- 0 表示假，未驯服
                            compareType = 2,	-- 等于
                        },
                    },
                },
                bt_untamed,
            }
        },
        -- 已驯服
        bt_tamed,
    }
}

return bt_main