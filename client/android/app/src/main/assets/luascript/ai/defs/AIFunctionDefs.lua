--声明
local AIFunctionDefs = Class("AIFunctionDefs")

--实例
local instance = nil

--C++调用Lua接口
function AIFunctionDefsGetDefByKey(key)
	return GetInst("AIFunctionDefs"):GetDefByKey(key)
end

--获取实例
function AIFunctionDefs:GetInst()
	if instance == nil then 
		instance = ClassList["AIFunctionDefs"].instance()
	end 
	return instance
end

--初始化
function AIFunctionDefs:Init()
	self.define = 
	{	
		plantTreeRangeWithWorkpos = 7,
		plantTreeRangeWithoutWorkpos = 16,
		plantCropsRangeWithWorkpos = 4,
		plantCropsRangeWithoutWorkpos = 16,
		--交互距离
		interactDisToActor = 2,
		interactDisToBlock = 3,
		interactDisToItem = 4,
		--寻物范围
		searchRange = 8,
		--掉落物搜索范围
		dropRange = 8,
		--拾取距离
		pickDis = 2,
		--单次巡逻时间
		oncePatrolTime = 100,
		--工作范围
		workRange = 32,
		--守卫旗帜巡逻范围
		guardStrollRange = 10,
		--村庄范围
		villageRange = 32,
		--村庄存储范围
		villageStoreRange = 11,
		--远程攻击寻路范围
		longRangeAttackSearch = 16,
		--闲逛范围
		StrollRange = 10,
		--闲逛最大范围
		StrollLimitRange = 7,
		--范围类型
		rangeType = 
		{
			none = 0,
			--工作
			work = 1,
			--村庄
			village = 2,
			--村庄存储
			villageStore = 3,
			--视野
			view = 4,
		},

		--比较值类型
		compareType = 
		{
			none = 0,
			less = 1,	--小于
			equal = 2,	--等于
			more = 3,	--大于
			lessEqual = 4,	--小于等于
			moreEqual = 5,	--大于等于
			notequal = 6,   --不等于
		},
		--判断类型
		judgeType = 
		{
			none = 0,
			--睡觉时间
			sleepTime = 1,
			--是否正在睡觉
			isSleeping = 2,
			--熬夜时间
			stayUpLateTime = 3,
			--是否正在熬夜
			isStayUpLate = 4,
			--起床时间
			getUpTime = 5,
			--饱食度
			fullUp = 6,
			--饥饿状态层数
			huggerStatus = 7,
			--疲劳状态层数
			fatigueStatus = 8,
			--是否叛逃
			isDefection = 9,
			--特定职业
			professionType = 10,
			--特定职业的野人数量
			professionCount = 11,
			--背包中道具数量
			bagItemCount = 12,
			--是否冷却中
			isCooling = 13,
			--是否有绑定点
			isHaveBindPoint = 14,
			--与目标之间的距离
			targetDis = 16,
			--是否方块被占用
			isBlockOccupyed = 17,
			--性格
			disposition = 18,
			--好感度
			favor = 19,
			--濒死值
			extremisVal = 20,
			--是否被驯服
			isTamed = 21,
			--背包的空格子数
			emptygrid = 22,
			--需求
			demand = 23,
			--驯服食物
			foodByTamed = 24,
			--发型id
			hairId = 25,
			--发型颜色
			hairColor = 26,
			--面部id
			faceId = 27,
			--绑定床的位置
			bedBindPos = 28,
			--绑定工作点的位置
			workBindPos = 29,
			--饥饿值
			hugger = 30,
			--方块破坏速度
			speedOfBreakingBlock = 31,
			--移动速度
			moveSpeed = 32,
			--最大生命值
			maxHp = 33,
			--当前生命值
			curHp = 34,
			--近战攻击力
			shortRangeAttack = 35,
			--远程攻击力
			longRangeAttack = 36,
			--近战防御力
			shortRangeDefense = 37,
			--远程防御力
			longRangeDefense = 38,
			--模型大小
			modelScale = 39,
			--手持道具
			handItem = 40,
			--坐下状态
			sitstate = 41,
			--是否与休息点绑定
			isBindWithBedPoint = 42,
			--是否与工作点绑定
			isBindWithWorkPoint = 43,
			--是否与村庄点绑定
			isBindWithVillagePoint = 44,
			--是否到了时间点
			isReachTime = 45,
			--床是否已被别人绑定
			isBedBindWithOthers = 46,
			--随机值
			randomValue = 47,
			--是否在范围内
			isInRange = 48,
			--是否有助手服务
			isHelperWorking = 49,
			--是否生物存在
			isActorExist = 50,
			--手持道具类型
			handItemType = 51,
			--是否在水中
			isInWater = 52,
			--数值
			value = 100,
		},
		--赋值类型
		valueType = 
		{
			none = 0,
			--需求
			demand = 1,
			--驯服需要食物
			foodByTamed = 2,
			--性格
			disposition = 3,
			--好感度
			favor = 4,
			--发型id
			hairId = 5,
			--发型颜色
			hairColor = 6,
			--面部id
			faceId = 7,
			--职业
			profession = 8,
			--绑定床的位置
			bedBindPos = 9,
			--绑定工作点的位置
			workBindPos = 10,
			--饥饿值
			hugger = 11,
			--饱食度
			fullUp = 12,
			--饥饿状态层数
			huggerStatus = 13,
			--起床时间
			getUpTime = 14,
			--睡觉时间
			sleepTime = 15,
			--熬夜时间
			stayUpLateTime = 16,
			--是否正在熬夜
			isStayUpLate = 17,
			--疲劳状态层数
			fatigueStatus = 18,
			--方块破坏速度
			speedOfBreakingBlock = 19,
			--濒死值
			extremisVal = 20,
			--是否叛逃
			isTraitor = 21,
			--冷却时间
			coolingTime = 22,
			--移动速度
			moveSpeed = 23,
			--最大生命值
			maxHp = 24,
			--当前生命值
			curHp = 25,
			--近战攻击力
			shortRangeAttack = 26,
			--远程攻击力
			longRangeAttack = 27,
			--近战防御力
			shortRangeDefense = 28,
			--远程防御力
			longRangeDefense = 29,
			--模型大小
			modelScale = 30,
			--循环动作
			loopAction = 31,
			--数值
			value = 100,
		},
		--寻找对象类型
		findTargetType = 
		{
			none = 0,
			block = 1,	--方块
			actor = 2,	--生物
			player = 3,	--玩家
		},
		--守卫需要攻击的敌人ID集合
		attackEnemyIds = {3101,3102,3105,3107,3103,3110,3112,3113,3114,3115,3116,3117,3118,3130,3131,3132,3413,3600,3107,3873,3874,3875,3876,3877,3872},
		--普通村民需要逃离的敌人ID集合
		escapeEnemyIds = {3101,3102,3105,3107,3103,3110,3112,3113,3114,3115,3116,3117,3118,3130,3131,3132,3413,3600,3107,3873,3874,3875,3876,3877,3872},
		--时间类型
		timeType = 
		{
			none = 0,
			wakeUp = 1,
			offWork = 2,
			sleep = 3,
			stayUpLate = 4,
			work = 5, --这个是加的, commonjudge里没有用到
		},
		--玩家表情类型
		playerAnimType = 
		{
			none = 0,
			--招手
			wave = 1,
			--问号
			question = 2,
			--哭泣
			cry = 3,
			--生气
			angry = 4,
			--伸懒腰
			stretch = 5,
			--胜利
			success = 6,
			--感谢
			thanks = 7,
			--休闲
			idle = 8,
			--倒地
			fallDown = 9,
			--摆姿势
			pose = 10,
		},
		--生物动作类型
		actorAnimType = 
		{
			none = 0,
			--招手
			wave = 100140,
			--问号
			question = 100162,
			--抱抱
			hug = 200103,
			--伸懒腰
			stretch = 100163,
			--拍手
			clap = 200106,
			--感谢
			thanks = 100131,
			--休闲
			idle = 100130,
			--倒地
			fallDown = 100157,
		},

		--食物列表
		foodsList = {},
		--工作相关掉落物列表
		toolsList = {200, 201, 202, 203, 204, 205, 251, 254,
					 212, 213, 214, 215, 216, 217, 253, 256,
					 229, 230, 234, 236, 239, 241, 11400, 11404,
					 380, 382, 383
		},
		--农夫工作相关掉落物列表
		famerToolsList = {229, 230, 234, 236, 239, 241, 11400, 11404},
		--樵夫工作相关掉落物列表
		cutterToolsList = {200, 201, 202, 203, 204, 205, 251, 254,212, 213, 214, 215, 216, 217, 253, 256,
					378, 386, 380, 383, 382, 579, 11595, 11596, 11601
		},

		--操作类型
		operationType = 
		{
			none = 0,
			--加
			add = 1,
			--减
			reduce = 2,
			--乘
			multi = 3,
			--除
			division = 4,
		},

		interactActionDef =
		{
			--animId, effectId, soundName, faceId
			--概率播放
			[1] = {animID = 100164, effectName = "mob_3200_hungery", soundName = "npc.hungry"},
            [2] = {animID = 200202, effectName = "mob_3402_1", soundName = "ent.3402.sleep"},
			[3] = {animID = 100163, effectName = "", soundName = "ent.3421.tired"},
			
            [4] = {effectName = "mob_3200_music", soundName = "dance",bComposeSound = true},-- 跳舞
            [5] = {effectName = "mob_3200_music", soundName = "sing",bComposeSound = true,},-- 唱歌

            --交互事件播放动作
			[1001] = {animID = 200204, effectName = "InteractFalse", soundName = "refuse", bComposeSound = true, faceId=1},
			[1002] = {animID = 200103, effectName = "InteractTure", soundName = "happy", bComposeSound = true, faceId=1},
			[1003] = {animID = 200103, effectName = "clear_prop", soundName = "happy", bComposeSound = true, faceId=4},
			[1004] = {animID = 200159, effectName = "anim_100159", soundName = "cry", bComposeSound = true, faceId=5},
			[1005] = {animID = 100131, effectName = "item_12002_2", soundName = "happy", bComposeSound = true, faceId=4},
			[1006] = {animID = 100131, effectName = "item_12002_2", soundName = "happy", bComposeSound = true, faceId=4},
			[1007] = {animID = 100131, effectName = "item_12002_2", soundName = "happy", bComposeSound = true, faceId=4},
			[1008] = {animID = 100155, effectName = "BUFF_HP_R", soundName = "happy", bComposeSound = true, faceId=4},
			[1009] = {animID = 100131, effectName = "mob_3110_joint", soundName = "happy", bComposeSound = true, faceId=4},
			[1010] = {animID = 100131, effectName = "mob_3110_joint", soundName = "happy", bComposeSound = true, faceId=4},
			[1011] = {animID = 100131, effectName = "mob_3110_joint", soundName = "happy", bComposeSound = true, faceId=4},
			[1012] = {animID = 100131, effectName = "mob_3110_joint", soundName = "happy", bComposeSound = true, faceId=4}, -- 给与农作物果苗表现
		},

		hungryReduceDef = {
			--破坏方块
			destory = 30,
			--种植方块
			plant = 30,
			--合成道具
			compound = 100,
			--受伤
			beHurt = 360,
			--攻击
			attack = 360,
			--游泳
			swim = 25,
			--走路
			walk = 5,
		},

		--道具类型
		itemType = 
		{
			--斧头1
			{11001, 11002, 11003, 11004},
			--铲子2
			{11022, 11023, 11024},
			--锄头3
			{11031, 11032, 11033, 11034},
			--近战武器4
			{12001, 12002, 12003, 12004, 12005},
			--远程武器5
			{12002,12050,12281},
			--食物
			{12502,12540,12543},
		}
	}

	--初始化食物列表
	self:initFoodsList()
end

--根据道具ID获取道具类型
function AIFunctionDefs:GetItemType(itemId,profession)
	if itemId == 12002 then 
		--石矛这个武器可近战可远程, 需要特殊判断
		if profession == 4 then 
			return 5
		else
			return 4
		end 
	else
		local itemTypes = AIFunctionDefsGetDefByKey("itemType")
		for i = 1,#itemTypes do 
			local aItemType = itemTypes[i]
			local isFind = false
			for j = 1,#aItemType do 
				local aItemId = aItemType[j]
				if aItemId == itemId then
					isFind = true 
					break 
				end 
			end 
			if isFind then 
				return i 
			end 
		end 
	end 
	return 0
end
-- 获取工具配置
function AIFunctionDefs:GetToolCfg(itemtype)
	local datas = AIFunctionDefsGetDefByKey("itemType")
	if not datas then
		return {}
	end

	local list = itemtype and datas[itemtype]
	if not list then
		return {}
	end

	local iteminfos = {}
	for _, itemid in ipairs(list) do
		table.insert(iteminfos, {itemid=itemid, num=1})
	end
	return iteminfos
end

--根据Key值获取定义
function AIFunctionDefs:GetDefByKey(key)
	return self.define[key]
end

--根据玩家动作类型获取野人对应的动作ID
function AIFunctionDefs:GetAnimIDByPlayer(playerAnimType)
	local playerAnimTypeEnum = self:GetDefByKey("playerAnimType")
	local actorAnimTypeEnum = self:GetDefByKey("actorAnimType")
	if playerAnimType == playerAnimTypeEnum.wave then
		return actorAnimTypeEnum.wave
	elseif playerAnimType == playerAnimTypeEnum.question then
		return actorAnimTypeEnum.question
	elseif playerAnimType == playerAnimTypeEnum.cry then
		return actorAnimTypeEnum.hug
	elseif playerAnimType == playerAnimTypeEnum.angry then
		return actorAnimTypeEnum.question
	elseif playerAnimType == playerAnimTypeEnum.stretch then
		return actorAnimTypeEnum.stretch
	elseif playerAnimType == playerAnimTypeEnum.success then
		return actorAnimTypeEnum.clap
	elseif playerAnimType == playerAnimTypeEnum.thanks then
		return actorAnimTypeEnum.thanks
	elseif playerAnimType == playerAnimTypeEnum.idle then
		return actorAnimTypeEnum.idle
	elseif playerAnimType == playerAnimTypeEnum.fallDown then
		return actorAnimTypeEnum.fallDown
	elseif playerAnimType == playerAnimTypeEnum.pose then
		return actorAnimTypeEnum.wave
	end  
	return actorAnimTypeEnum.idle
end

function AIFunctionDefs:initFoodsList()
	local num = DefMgr:getFoodNum() - 1
	for i=0, num do
		local foodDef = DefMgr:getFoodDefByIndex(i)
		if foodDef and foodDef.ChoosePriority and foodDef.ChoosePriority > 0 then
			table.insert(self.define.foodsList, foodDef.ID)
		end
	end
end

--根据野人动作类型消耗饥饿值
function AIFunctionDefs_GetHungryReduceByType(type)
	local instance = GetInst("AIFunctionDefs");
	if instance.define.hungryReduceDef and instance.define.hungryReduceDef[type] then
		return instance.define.hungryReduceDef[type];
	end
	return 0;
end
