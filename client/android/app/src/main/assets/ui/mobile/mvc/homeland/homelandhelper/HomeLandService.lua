--这个文件用于处理网络协议相关

--声明
local HomeLandService = Class("HomeLandService")

--实例
local instance = nil

--获取实例
function HomeLandService:GetInst()
	if instance == nil then 
		instance = ClassList["HomeLandService"].instance()
	end 
	return instance
end

--初始化
function HomeLandService:Init()
	self.define = {}
	self.data = {}

	self.reqAllBackpackCallbackCnt = 0 --用来标记 请求全背包数据 回调计数
	self.hasReqAllBackpackData = false --是否已经请求了全背包数据
end

--清理下拉取的数据
function HomeLandService:ClearServerData()
	--
end

--获取定义
function HomeLandService:GetDef()
	return self.define
end

--获取data下的数据
function HomeLandService:GetData(tab, key)
	if not tab or not key then return {} end

	local data = self.data[tab]
	if not data then return {} end

	return data[key]
end

--请求连接 做缓存
function HomeLandService:Getserver()
	if not self.serverurl then
		self.serverurl = g_http_common
	end

	return self.serverurl
end

--[[
    新家园简单封装一个网络请求接口
    params：请求参数
    {
    	act = building_bag_info,
        a = 11,
        b = "miniwan",
    }
    callbacktype：回调函数索引
]]

local RespFunction =
{
	["get_bag_data"] = function(ret,userdata)
		HomeLandService:RespBackpackDataByType(ret, userdata)
	end,
	["building_bag_buy"] = function(ret,userdata)
		HomeLandService:RespBuyGoods(ret, userdata)
	end,
	["building_bag_sell"] = function(ret,userdata)
		HomeLandService:RespSellGoods(ret, userdata)
	end,
	["pet_all_get_info"] = function(ret,userdata) --宠物列表
		HomeLandService:RespAllPetInfo(ret, userdata)
	end,
	["get_all_pet_info_by_uin"] = function(ret,userdata) --访问好友宠物列表
		HomeLandService:RespFriendAllPetInfo(ret, userdata)
	end,	
	["pet_development"] = function(ret,userdata)  --宠物进化
		HomeLandService:ResqPetEvolution(ret, userdata)
	end,
	["pet_synthesis"] = function(ret,userdata)--宠物合成
		HomeLandService:RespSynthesisPet(ret, userdata)
	end,
	["pet_free"] = function(ret,userdata)  --宠物放生
		HomeLandService:ResqPetRelease(ret, userdata)
	end,
	["pet_training"] = function(ret,userdata)  --宠物培养
		HomeLandService:ResqPetGroom(ret, userdata)
	end,
	["get_all_pet_explore_info"] = function(ret,userdata)  --宠物探险全部信息
		HomeLandService:ResqAllPetExploreInfo(ret, userdata)
	end,
	["get_all_pet_explore_info_by_uin"] = function(ret,userdata)  --宠物探险全部信息
		HomeLandService:ResqAllPetExploreInfo(ret, userdata)
	end,	
	["pet_explore_start"] = function(ret,userdata)  --宠物开始探险
		HomeLandService:ResqPetExploreStartInfo(ret, userdata)
	end,
	["pet_explore_end"] = function(ret,userdata)  --宠物探险结束
		HomeLandService:ResqPetExploreEndInfo(ret, userdata)
	end,
	["pet_feed"] = function(ret,userdata)  --宠物喂养
		HomeLandService:ResqPetFeed(ret, userdata)
	end,
	["pet_carry"] = function(ret,userdata)  --宠物召唤
		HomeLandService:ResqSummonPet(ret, userdata)
	end,
	--家园养殖场生物蛋使用
	["Homeland_MobEgg_OnUse"] = function(ret,userdata)
		HomeLandService:RespHomelandMobEgg_OnUse(ret, userdata)
	end,
	--家园养殖场生物信息获取
	["Homeland_Rank_Info"] = function(ret,userdata)
		HomeLandService:RespHomelandRankInfo(ret, userdata)
	end,
	--家园养殖场升级
	["Homeland_Rank_Next_Unlock"] = function(ret,userdata)
		HomeLandService:RespHomelandRankNextUnlock(ret, userdata)
	end,
	--家园养殖场拾取掉落物
	["Homeland_DropItem_Pickup"] = function(ret, userdata)
		HomeLandService:RespHomelandRankDropItemPickUp(ret, userdata)
	end,
	--家园养殖场喂养
	["Homeland_Rank_Breed_Feed"] = function(ret, userdata)
		HomeLandService:RespHomelandRankBreedFoods(ret, userdata)
	end,
	--家园养殖场收割
	["Homeland_Rank_Breed_Harvest"] = function(ret, userdata)
		HomeLandService:RespHomelandRankBreedHarvest(ret, userdata)
	end,
	-- 家园养殖场 更新饥饿状态
	["Homeland_Rank_Breed_EnterHunger"] = function(ret, userdata)
		HomeLandService:RespHomelandRankBreedEnterHunger(ret, userdata)
	end,
	-- 家园养殖场 更新成熟状态
	["Homeland_Rank_Breed_EnterMature"] = function(ret, userdata)
		HomeLandService:RespHomelandRankBreedEnterMature(ret, userdata)
	end,
	["craft_info"] = function(ret,userdata)
		HomeLandService:ResqProducerInfo(ret, userdata)
	end,
	["craft_ask"] = function(ret,userdata)
		HomeLandService:ResqProducerAsk(ret, userdata)
	end,
	["shop_info"]   = function(ret, userdata)           -- 农场商店、神秘商人获取物品列表
		HomeLandService:RespFarmShopItemList(ret, userdata)
    end,
    ["shop_buy"]    = function(ret, userdata)           -- 农场商店购买物品
        HomeLandService:RespFarmShopBuyItem(ret, userdata)
    end,
    ["shop_sell"]   = function(ret, userdata)           -- 农场商店、神秘商人出售物品
        HomeLandService:RespFarmShopSellItem(ret, userdata)
    end,
    ["farm_info"]   = function(ret, userdata)           -- 农场，获取信息
        HomeLandService:RespFarmInfo(ret, userdata)
    end,
    ["farm_unlock"]   = function(ret, userdata)         -- 农场，解锁土地
        HomeLandService:RespFarmUnlock(ret, userdata)
    end,
    ["farm_sow_seed"]   = function(ret, userdata)       -- 农场，种植
        HomeLandService:RespFarmPlant(ret, userdata)
    end,
    ["farm_fertilization"]   = function(ret, userdata)  -- 农场，施肥
        HomeLandService:RespFarmFertilize(ret, userdata)
    end,
    ["farm_harvest"]   = function(ret, userdata)        -- 农场,收获
        HomeLandService:RespFarmHarvest(ret, userdata)
    end,
    ["farm_change_state"]   = function(ret, userdata)   -- 农场,农田状态刷新
        HomeLandService:RespFarmlandChangeState(ret, userdata)
    end,
	["prayer_info"] = function(ret,userdata)
		HomeLandService:ResqPrayInfo(ret, userdata)
	end,
	["prayer_update"] = function(ret,userdata)
		HomeLandService:ResqPrayUpdate(ret, userdata)
	end,
	["prayer_tree_open"] = function(ret,userdata)
		HomeLandService:ResqPrayTreeOpen(ret, userdata)
	end,
	["prayer_tree_close"] = function(ret,userdata)
		HomeLandService:ResqPrayTreeClose(ret, userdata)
	end,
	["prayer_tree_op"] = function(ret,userdata)
		HomeLandService:ResqPrayOp(ret, userdata)
	end,
	["draw_info"] = function(ret, userdata)
		HomeLandService:RespDrawInfo(ret, userdata)
	end,
	["try_draw"] = function(ret, userdata)
		HomeLandService:RespTryDraw(ret, userdata)
	end,
	["building_info"] = function(ret, userdata)
		HomeLandService:RespBuildingInfo(ret, userdata)
	end,
	["building_extend"] = function(ret, userdata)
		HomeLandService:RespBuildingExtend(ret, userdata)
	end,
	["set_manor_operation"] = function (ret, userdata)
		HomeLandService:ResqSetHomeLandManorOperation(ret, userdata)
	end,
	["use_playing_item"] = function(ret, userdata) --玩法背包使用
		HomeLandService:RespUsePlayingItem(ret, userdata)
	end,
	["use_playing_items"] = function(ret, userdata) --批量使用物品
		HomeLandService:RespUsePlayingItems(ret, userdata)
	end,
	["get_unlock_groupreward"] = function(ret, userdata) --请求领取系列解锁奖励
		HomeLandService:RespGetUnlockGroupReward(ret, userdata)
	end,
	["building_bag_unlock"] = function(ret, userdata) --请求物品解锁
		HomeLandService:RespBuildingBagUnlock(ret, userdata)
	end,
	["building_bag_unlock_clean_firstshow"] = function(ret, userdata)
		HomeLandService:RespBuildingBagUnlockCleanFirstShow(ret, userdata)
	end,
	["collect_book_info"] = function(ret, userdata)
		HomeLandService:RespCollectUnlockInfo(ret, userdata)
	end,
	["collect_book_info_by_uin"] = function(ret, userdata)
		HomeLandService:RespCollectUnlockInfo(ret, userdata)
	end,	
	--家园抽奖数据请求
	["get_draw_notice"] = function(ret, userdata)
		HomeLandService:RespHomelandGetDrawNotice(ret, userdata)
	end,
	["building_bag_info_opp"] = function(ret, userdata)			--请求好友背包数据 回调
		HomeLandService:RespBuildingBagInfoOpp(ret, userdata)
	end,
	["pet_free_by_bag"] = function(ret,userdata)  --宠物_背包中放生
		HomeLandService:ResqPetReleaseByBag(ret, userdata)
	end,
	["recycle_goods"] = function(ret, userdata) --回收农场未成熟植物和牧场未成熟动物
		HomeLandService:ResqRecoverCropOrAnimal(ret, userdata)
	end
}

--错误
local  RespErrorFunction = {
	["get_bag_data"] = function(ret,userdata)
		HomeLandService:ResqErrorBackpackDataByType(ret, userdata)
	end,
	["prayer_info"] = function(ret,userdata)
		HomeLandService:ResqErrorPrayInfo(ret, userdata)
	end,
	["prayer_update"] = function(ret,userdata)
		HomeLandService:ResqErrorPrayUpdate(ret, userdata)
	end,
	["building_bag_info_opp"] = function(ret,userdata)
		HomeLandService:RespErrorBuildingBagInfoOpp(ret, userdata)
	end,
	["Homeland_DropItem_Pickup"] = function(ret,userdata)
		HomeLandService:RespErrorHomelandRankDropItemPickUp(ret, userdata)
	end,
	["craft_ask"] = function(ret,userdata)
		HomeLandService:RespErrorProducerAsk(ret, userdata)
	end,
	
}

--忽略统一处理的网络回调的函数配置
--需要特别处理回调的函数 可以放在这里
local IgnoreProcessRespDataFunction = {
	["get_draw_notice"] = true,  		--大奖播报的信息 就不用进入统一处理的
	["get_bag_data"] = true,	 		--获取背包数据 特别处理
	["building_bag_info_opp"] = true, 	--请求好友创造背包数据 
	["use_playing_item"] = true,		--使用物品 这个结构跟之前不一样 得特殊处理 放在具体的函数内再调用
	["use_playing_items"] = true,		--批量使用物品 这个结构跟之前不一样 得特殊处理 放在具体的函数内再调用
}

function HomeLandService:RequestHomeNetwork(params, callbacktype, userdata)
	local url = self:Getserver().."miniw/manor?"
	for key, val in pairs(params) do
		url = url..tostring(key) .."=".. tostring(val).. "&"
	end
	url = url.. http_getS1Map()
	print("[my_print]: RequestHomeNetwork", url)
	
	local callback = function(ret,userdata)
		ShowLoadLoopFrame(false)
		print("callbacktype", callbacktype)
		print("HomeLandService ret = ", ret, "...",userdata)
        if ret then
            if ret.ret == 0 then
                --网络回调 集中处理数据
                if not IgnoreProcessRespDataFunction[callbacktype] then
                    self:ProcessNetworkRespData(ret, callbacktype)
                end

                if RespFunction[callbacktype] then
                    RespFunction[callbacktype](ret,userdata)
                end
            else
                if RespErrorFunction[callbacktype] then
					RespErrorFunction[callbacktype](ret,userdata)
				else
					--显示错误信息 --默认显示
					-- ShowGameTips("@server data error!!!act=" .. callbacktype, 3) --已经配置了对应的错误提示，不需要弹这个了
					ns_error_msg.show( ret, 3, true)
                end
            end
        else
			ShowGameTipsWithoutFilter(GetS(3112),3)
			--ShowGameTipsWithoutFilter("@server no reply!!!act=" .. callbacktype, 3)
            print("家园协议请求，服务器无返回:"..url)
		end
	end
	threadpool:work(function()
		ns_http.func.rpc( url, callback, userdata, GetHomeLandHttpPri(), true )
	end)
end

--集中处理网络回调数据 然后具体的函数回调就不要再处理数据放进背包，加家园币等了
--如果特别情况 再做特别处理
-- {
-- 	ret=0,							--回调标志
-- 	data= { 						--得到的物品
-- 		coin_items = {}, 			--获得的货币 包括账号服
-- 		building_bag_items = {},	--获得创造背包的物品 --{id, num, sid, secondtab, expiry_time, ...}
-- 		playing_bag_items = {},		--获得玩法背包的物品 --(owner_uin, goods_id, item_id, goods_class, goods_sub, goods_num, goods_quality, goods_extend,...)
-- 	   	account_bag_items = {},		--获得账号服的物品
-- 		petData = {},				--获得的宠物信息

-- 		exp = 888,					--获得的经验
-- 		...
-- 	},
-- 	rm_data = { 								--消耗的物品	
-- 		rm_bag_items = {{id ,num ,sid},...}, 	--消耗的背包物品（包括创造背包 + 玩法背包）
-- 		rm_manor_coins = {{ id,num},...  },		--消耗的货币 包括账号服
-- }
function HomeLandService:ProcessNetworkRespData(ret,callbacktype)
	--增加安全检查
	if not ret or ret.ret ~= 0 then
		return
	end

	----------------------获得-----------------------
	local data = ret.data or {}
	--货币
	for _, v in pairs(data.coin_items or {}) do
		if v.id == 10013 then--家园币 其他币种通过账号服推送了 不用特别处理
			local curManorCoin = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
            GetInst("HomeLandDataManager"):SetMasterHomeCoin(curManorCoin + v.num)
		end
	end

	--创造背包
	if data.building_bag_items and next(data.building_bag_items) then
		GetInst("HomeLandDataManager"):UpdateBackpackItemDatas(data.building_bag_items)
	end

	--玩法背包
	if data.playing_bag_items and next(data.playing_bag_items) then
		GetInst("HomeLandDataManager"):UpdateBackpackItemDatas(data.playing_bag_items)
	end

	--账号服的物品 这里不用处理 因为账号服会推送过来
	-- for k, v in pairs(data.account_bag_items or {}) do
	-- end

	--宠物信息
	if data.petData and next(data.petData) then
		GetInst("HomeLandDataManager"):AddPetData(data.petData)
	end

	--经验
	if data.exp then
		-- 刷新经验值进度条UI并更新经验值和等级数据
		MasterHomeAddExp(data.exp)
	end

	----------------------损耗-----------------------
	local rmData = ret.rm_data or {}
	--消耗的家园背包的物品
	print("return callbacktype:",callbacktype)
    if rmData.rm_bag_items and next(rmData.rm_bag_items) then
        print(rmData.rm_bag_items)
		GetInst("HomeLandDataManager"):DeleteBackpackItemDatas(rmData.rm_bag_items)
	end

	--货币
	for _, v in pairs(rmData.rm_coins or {}) do
		if v.id == 10013 then--家园币 其他币种通过账号服推送了 不用特别处理
			local curManorCoin = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
            GetInst("HomeLandDataManager"):SetMasterHomeCoin(curManorCoin - v.num)
		end
	end

	----------------------改变属性-----------------------
	-- local changeData = ret.change_data or {}
	--创造背包
	--玩法背包
end

--返回是否已经获取了全背包数据标记
function HomeLandService:GetIsHasReqAllBackpackData()
	return self.hasReqAllBackpackData or false
end

--强制设置是否请求过背包数据 --仅用在进入家园的时候 重置 为保家园的背包数据最新 其他地方别用
function HomeLandService:SetIsHasReqAllBackpackData(has)
	self.hasReqAllBackpackData = has
end

--请求全背包数据
function HomeLandService:ReqAllBackpackData(callback)
	local backpackType = GetInst("HomeLandDataManager").define.backpackType
	self:SetIsHasReqAllBackpackData(false) --为保进入家园的时候 数据最新 就强制设置 重新请求背包数据 家园内 其他地方别用
	GetInst("HomeLandDataManager"):ResetTraverseBlockCaches() --清空一下扫描的block
			
	local function ReqCallback(ret, userdata)
		if ret and ret.ret == 0 then
			self.reqAllBackpackCallbackCnt = self.reqAllBackpackCallbackCnt + 1
			if self.reqAllBackpackCallbackCnt >= 2 then --两个请求都回来了 再回调真正的回调
				self.reqAllBackpackCallbackCnt = 0 --回调回去 就重置0
				self.hasReqAllBackpackData = true
				if callback then
					callback(ret, userdata)
				end
			end
		else
			--失败一次 就返回 
			if callback then
				callback(ret, userdata)
			end
		end
	end

	self.reqAllBackpackCallbackCnt = 0 --开始请求全背包数据之前 就重置回调计数 避免数据脏了 导致流程出错
	self:ReqBackpackDataByType(backpackType.CreateType, {}, ReqCallback)
	self:ReqBackpackDataByType(backpackType.PlayType, {}, ReqCallback)
end

--如果是能明确需要的是哪个背包数据 就请求这个方法
function HomeLandService:ReqBackpackDataByType(backpackType, subTypeIdList, callback)
	if subTypeIdList and next(subTypeIdList) then
		ShowGameTipsWithoutFilter("todo liwentao 暂时只用作请求全背包数据")
	end

	--act = get_bag_data
	--bag_type = building_bag --创造背包数据   playing_bag --玩法背包数据
	--list = 5001,5002,5003,
	--all = 1 --全量返回 出现就忽略list的值

	-- return ret.data：{
			-- 	[subTypeId] = 
			--	{
			--			{
			--				...
			--			},
			--			...
			--	},
			--	[subTypeId2] = {
			--		...
			--	},
			--		...
			--}
	
	--为了控制 不让其他地方随便请求数据 导致背包数据乱了
	if self.hasReqAllBackpackData then
		if callback then
			local userdata = {}
			userdata.backpackType = backpackType
			userdata.subTypeIdList = subTypeIdList

			callback(userdata)
		end

		return
	end

	local params = {}
	params.act = "get_bag_data"

	local bt = 0 --标记大类
	local st = 0 --标记小类

	if not subTypeIdList or not next(subTypeIdList) then
		--params.list = ""
		params.all = 1
	else
		local tmpList = ""
		for _, v in pairs(subTypeIdList) do
			if tmpList == "" then
				tmpList = tmpList .. v
			else
				tmpList = tmpList ..","..v
			end

			if math.mod(v, 1000) == 0 then
				-- 大类
				bt = 1
			else
				--小类
				st = 2
			end
		end

		params.list = tmpList
		--params.all = 0 --服务端就是判断all字段有无 返回背包全部数据的 就先注释了
	end

	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if backpackType == backpackTypeEnum.CreateType then
		params.bag_type = "building_bag"
	elseif backpackType == backpackTypeEnum.PlayType then
		params.bag_type = "playing_bag"
		--玩法背包加一个参数
		--good_type= 1  --请求的list中包含的全部是 =1大类  =2 小类 =0混合类
		params.good_type = 0
		if bt + st == 1 then
			params.good_type = 1
		elseif bt + st == 2 then
			params.good_type = 2
		elseif bt + st == 3 then
			params.good_type = 0
		end
	end

	local userdata = {}
	userdata.backpackType = backpackType
	userdata.subTypeIdList = subTypeIdList
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBackpackDataByType(ret, userdata)
	print("RespBackpackDataByType111",ret)
	--背包请求大类的时候 应该是覆盖的  新数据 覆盖老数据
	local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
	if userdata.backpackType == backpackTypeEnum.CreateType then
		--创造背包数据
		GetInst("HomeLandDataManager"):SetBackpackTypeDatas(userdata.backpackType, userdata.subTypeIdList, ret.data.items)
	elseif userdata.backpackType == backpackTypeEnum.PlayType then
		GetInst("HomeLandDataManager"):SetBackpackTypeDatas(userdata.backpackType, userdata.subTypeIdList, ret.data.items)
	end
	
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求背包数据 失败
function HomeLandService:ResqErrorBackpackDataByType(ret, userdata)
	--显示错误信息
	ns_error_msg.show( ret, 3)

	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求好友背包数据
function HomeLandService:ReqBuildingBagInfoOpp(oppUin, callback)
	local params = {}
	params.act = "building_bag_info_opp"
	params.opp_uin = oppUin

	local userdata = {}
	userdata.opp_uin = oppUin
	userdata.callback = callback
	
	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

--请求好友背包数据 成功返回
function HomeLandService:RespBuildingBagInfoOpp(ret, userdata)
	GetInst("HomeLandDataManager"):SetFriendCreateBagData(ret.data.items)

	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求好友背包数据 失败返回
function HomeLandService:RespErrorBuildingBagInfoOpp(ret, userdata)
	--显示错误信息
	ns_error_msg.show( ret, 3)

	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--背包物品购买
function HomeLandService:ReqBuyGoods(itemId, num, costItemList, callback)
	local params = {}
	params.act = "building_bag_buy"
	params.id = itemId
	params.num = num
	params.costitems_list = "" --道具的话 就 s1,id1,n1,s2,id2,n2...

	for k, v in pairs(costItemList or {}) do
		if params.costitems_list == "" then
			params.costitems_list = v.sid..","..v.itemId..","..v.num
		else
			params.costitems_list = params.costitems_list..","..v.sid..","..v.itemId..","..v.num
		end
	end

	local userdata = {}
	userdata.callback = callback
	
	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBuyGoods(ret, userdata)
	--todo 再考虑是否请求回来的 就用作全部显示 todo
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--背包物品出售
function HomeLandService:ReqSellGoods(items, callback)
	-- items = {{sid1, num1}, ...}
	--items_list=s1,id1,n1,s2,id2,n2
	local items_list = ""
	for k, v in pairs(items or {}) do
		if items_list == "" then
			items_list = v.sid..","..v.id..","..v.num
		else
			items_list = items_list..","..v.sid..","..v.id..","..v.num
		end
	end

	local params = {}
	params.act = "building_bag_sell"
	params.items_list = items_list

	local userdata = {}
	userdata.items = items
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespSellGoods(ret, userdata)
	if userdata.callback then
		userdata.callback()
	end
end

function HomeLandService:RespHomelandMobEgg_OnUse(ret, userdata)
	ShowLoadLoopFrame(false)
	local player = ClientMgr:getHostPlayer()
	print("HomeLandService:RespHomelandMobEgg_OnUse")
	print("ret=",ret)
	--成功放置生物 数量加1
	HomeLandService:UpdateRankAnimalNumber(1)
	--print("userdata = ", userdata)
	if player and WorldMgr and WorldMgr:getWorld(0) then
		local homeland = {
			stage 		= ret.data.animal_stage,
			serverid 	= ret.data.animal_server_id,
			SowTime 	= ret.data.sow_time,
			GrowthTime 	= ret.data.GrowthTime,
			SeedID 		= ret.data.animal_seed_id,
			FeedTime 	= ret.data.feed_time,
			HungerTime 	= ret.data.hunger_time,
			HungerFlag 	= ret.data.hunger_flag
		}
		HomeLandService:HomeLandMobEgg_OnUse(player, WorldMgr:getWorld(0), userdata.posX, userdata.posY, userdata.posZ, homeland)
	end
end

function HomeLandService:HomeLandMobEgg_OnUse(player, world, x, y, z, homeland)
	local monsterId = homeland.SeedID - 10000
	local animalDef = DefMgr:getHomeAnimalDef(homeland.SeedID);
	-- 刚生成的生物 使用ChildMonsterID字段
	if animalDef and animalDef.ChildMonsterID > 0 then
		monsterId = animalDef.ChildMonsterID;
		print('HomeLandMobEgg_OnUse',player:getCurToolID(), monsterId);
	end

	if DefMgr:getMonsterDef(monsterId) == nil then return false end

	local x1 = x*BLOCK_SIZE + BLOCK_SIZE/2
	local y1 = y*BLOCK_SIZE + BLOCK_SIZE
	local z1 = z*BLOCK_SIZE + BLOCK_SIZE/2
	local mob = world:getActorMgr():spawnMonster(x1,y1,z1, monsterId, -1, 1)
	if mob ~= nil then
		mob:setHomeLandServerId(homeland.serverid)
		mob:setPersistance(true);
		local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
		print("getCurrentRankInfo",current_rank_info)
		ShowGameTipsWithoutFilter(GetS(41309, current_rank_info.AnimalNum, current_rank_info.AnimalMaxNum))
		--新加生物更新数据
		local animaldata = RankAnimalData()
		animaldata.SeedID 		= homeland.SeedID
		animaldata.GrowthTime 	= homeland.GrowthTime
		animaldata.FeedTime 	= homeland.FeedTime
		animaldata.SowTime 		= homeland.SowTime
		animaldata.HungerTime 	= homeland.HungerTime
		animaldata.HungerFlag 	= homeland.HungerFlag
		animaldata.Stage		= 1
		animaldata.ClientID 	= mob:getObjId()
		HomeLandMgr:updateHomeLandLivesList(homeland.serverid, animaldata)

		--广播给所有的客机
		HomeLandMgr:SyncHomeLandRanchInfosToClient(0,homeland.serverid)
	end
	return true
end

function HomeLandService:RespHomelandRankInfo(ret, userdata)
	print("HomeLandService:RespHomelandRankInfo(ret, userdata)",ret)
	--设置下一等级养殖场所需信息
	GetInst("HomeLandDataManager"):SetNextRankInfo(ret.next_ranch_info or {})
	local current_rank_info = {
		AnimalMaxNum = ret.data.RaiseNum,
		AnimalNum = ret.data.hasRaiseNum or 0,
		Level = ret.data.pastureLv,
		--请求服务器返回回来的数据，不用缓存，下面的UpdateRankAnimalsInScene直接用就行了
		--AnimalLists = {}
	}
	--设置当前牧场部分信息
	GetInst("HomeLandDataManager"):setCurrentRankInfo(current_rank_info)
	print(current_rank_info)
	--清理养殖场-数据
	HomeLandMgr:ClearHomeLandRanch()
	local animal_list = ret.data.animal_list or {}
	HomeLandService:UpdateRankAnimalsInScene(animal_list,ret.data.pastureLv)
end

--刷新牧场生物到场景中
function HomeLandService:UpdateRankAnimalsInScene(animal_list, pastureLv)
	--print("cccccccccc")
	--print(animal_list,pastureLv)
	for i, v in ipairs(animal_list) do
		local animaldata = RankAnimalData()
		animaldata.SeedID = v.animal_seed_id
		animaldata.GrowthTime 	= v.GrowthTime
		animaldata.FeedTime 	= v.feed_time
		animaldata.SowTime 		= v.sow_time
		animaldata.HungerTime 	= v.hunger_time
		animaldata.HungerFlag 	= v.hunger_flag
		animaldata.Stage		= v.animal_stage
		animaldata.ClientID 	= 0
		HomeLandMgr:updateHomeLandLivesList(v.animal_server_id, animaldata)

		local oneAnimal = {}
		oneAnimal.GrowthTime = v.GrowthTime
		oneAnimal.FeedTime = v.feed_time
		oneAnimal.SowTime = v.sow_time
		oneAnimal.HungerTime = v.hunger_time
		oneAnimal.HungerFlag = v.hunger_flag
		oneAnimal.ServerId = v.animal_server_id
		oneAnimal.Stage = v.animal_stage
		oneAnimal.SeedId = v.animal_seed_id

		--table.insert(current_rank_info.AnimalLists, oneAnimal)
		--更新掉落物
		for _, val in ipairs(v.manure_list) do
			local dropdata = RankAnimalDropData()
			dropdata.ItemID = val.id
			dropdata.ClientID = 0
			for j = 1, val.num do
				HomeLandMgr:updateHomeLandLivesDropList(v.animal_server_id, dropdata, false)
			end
		end
	end
	--设置数据更新完毕
	HomeLandMgr:setIsUpdatedByServer(true)
	local lang_now      = get_game_lang()
	local nexLevelData = GetInst("HomeLandDataManager"):GetNextRankInfo()
	local dataStruct    = ""
	if nexLevelData and nexLevelData.PastureLv and nexLevelData.PastureLv > pastureLv then
		dataStruct = SignManagerGetInstance():DataStruct_Init(GetS(41568, nexLevelData.NeedHomeLv), lang_now)
	else
		dataStruct = SignManagerGetInstance():DataStruct_Init(GetS(41569, pastureLv), lang_now)--SignManagerGetInstance():DataStruct_Init(string.format(GetS(41109).."%d", pastureLv), lang_now)
	end
	local jsonstr       = JSON:encode(dataStruct)
	HomeLandMgr:initHomelandRank(jsonstr)
end

function HomeLandService:RespHomelandRankNextUnlock(ret, userdata)
	print("HomeLandService:RespHomelandRankNextUnlock(ret, userdata)",ret)
	-- 重新加载牧场chunk todo
	local lang_now      = get_game_lang()
	local dataStruct    = ""--SignManagerGetInstance():DataStruct_Init(string.format(GetS(41109).."%d", ret.PastureLv), lang_now)
	local nexLevelData = GetInst("HomeLandDataManager"):GetNextRankInfo()
	if nexLevelData and nexLevelData.PastureLv and nexLevelData.PastureLv > ret.PastureLv then
		dataStruct = SignManagerGetInstance():DataStruct_Init(GetS(41568, nexLevelData.NeedHomeLv), lang_now)
	else
		dataStruct = SignManagerGetInstance():DataStruct_Init(GetS(41569, ret.PastureLv), lang_now)
	end
	local jsonstr       = JSON:encode(dataStruct)
	HomeLandMgr:initHomelandRank(jsonstr)
	HomeLandMgr:setRegionConfig(HOMELAND_CHUNK_TYPE_RANK, ret.PastureLv or 1)


	local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
	local next_rank_info = GetInst("HomeLandDataManager"):GetNextRankInfo()
	local AnimalMaxNum = next_rank_info.RaiseNum or 4
	current_rank_info.AnimalMaxNum = AnimalMaxNum
	current_rank_info.Level = ret.PastureLv
	GetInst("HomeLandDataManager"):setCurrentRankInfo(current_rank_info)
	if ret.next_ranch_info and next(ret.next_ranch_info) then
		GetInst("HomeLandDataManager"):SetNextRankInfo(ret.next_ranch_info)
	end

	if userdata and userdata.callback then
		userdata.callback(ret, userdata)
	end
end

-- 通过userdata中的item的id 销毁掉
function HomeLandService:RespHomelandRankDropItemPickUp(ret, userdata)
	--接口中会判断时 ClientItem还是ClientHomelandLives
	HomeLandMgr:destroyHomeLandLives(userdata.AnimalServerID, userdata.ActorID);
	print("RespHomelandRankDropItemPickUp",ret)
	print(userdata)
	local itemList = {}
	local data = ret.data

	if data.playing_bag_items and #data.playing_bag_items > 0 then
		for i = 1, #data.playing_bag_items do
			local itemData = {}
			itemData.itemID = data.playing_bag_items[i].item_id
			itemData.num    = data.playing_bag_items[i].goods_num
			table.insert(itemList, itemData)
		end
	end
	if data.building_bag_items and #data.building_bag_items > 0 then
		for i = 1, #data.building_bag_items do
			local itemData = {}
			itemData.itemID = data.building_bag_items[i].id
			itemData.num    = data.building_bag_items[i].num
			table.insert(itemList, itemData)
		end
	end
	GetInst("UIManager"):GetCtrl("HomeMain"):StartPlayHarvestAnim(itemList)
	for _, v in ipairs(itemList) do
		local itemdef = DefMgr:getItemDef(v.itemID);
		if itemdef then
			ShowGameTipsWithoutFilter(GetS(41319,itemdef.Name, v.num))
		end
	end
end
-- 拾取掉落物失败处理
function HomeLandService:RespErrorHomelandRankDropItemPickUp(ret, userdata)
	HomeLandMgr:ItemPickUpFailed(userdata.ActorID);
end
-- 喂养生物 需要更新时间
function HomeLandService:RespHomelandRankBreedFoods(ret, userdata)
	--TODO ret字段待定
	local animaldata = RankAnimalData()
	local data = ret.data
	animaldata.SeedID = data.animal_seed_id
	animaldata.GrowthTime 	= data.GrowthTime
	animaldata.FeedTime 	= data.feed_time
	animaldata.SowTime 		= data.sow_time
	animaldata.HungerTime 	= data.hunger_time
	animaldata.HungerFlag 	= data.hunger_flag
	animaldata.Stage		= data.animal_stage
	animaldata.ClientID 	= userdata.ClientID
	HomeLandMgr:updateHomeLandLivesList(userdata.AnimalServerID, animaldata)

	--广播给所有的客机
	HomeLandMgr:SyncHomeLandRanchInfosToClient(0,data.animal_server_id)
end

-- 收割生物 需要干掉掉落物
function HomeLandService:RespHomelandRankBreedHarvest(ret, userdata)
	--接口中会判断时 ClientItem还是ClientHomelandLives
	HomeLandMgr:destroyHomeLandLives(userdata.AnimalServerID, userdata.ActorID);
	HomeLandService:UpdateRankAnimalNumber(-1)


	local itemList = {}
	local data = ret.data

	if data.playing_bag_items and #data.playing_bag_items > 0 then
		for i = 1, #data.playing_bag_items do
			local itemData = {}
			itemData.itemID = data.playing_bag_items[i].item_id
			itemData.num    = data.playing_bag_items[i].goods_num
			table.insert(itemList, itemData)
		end
	end
	if data.building_bag_items and #data.building_bag_items > 0 then
		for i = 1, #data.building_bag_items do
			local itemData = {}
			itemData.itemID = data.building_bag_items[i].id
			itemData.num    = data.building_bag_items[i].num
			table.insert(itemList, itemData)
		end
	end
	GetInst("UIManager"):GetCtrl("HomeMain"):StartPlayHarvestAnim(itemList)
	for _, v in ipairs(itemList) do
		local itemdef = DefMgr:getItemDef(v.itemID);
		if itemdef then
			ShowGameTipsWithoutFilter(GetS(41319,itemdef.Name, v.num))
		end
	end
end

-- 进入饥饿状态的生物 进行数据刷新
function HomeLandService:RespHomelandRankBreedEnterHunger(ret, userdata)
	--TODO ret字段待定 并且需要是否有掉落物的返回
	local animaldata = RankAnimalData()
	local data = ret.data.animal_info

	animaldata.SeedID = data.animal_seed_id
	animaldata.GrowthTime = data.GrowthTime
	animaldata.FeedTime = data.feed_time
	animaldata.SowTime = data.sow_time
	animaldata.HungerTime = data.hunger_time
	animaldata.HungerFlag 	= data.hunger_flag
	animaldata.Stage		= data.animal_stage
	animaldata.ClientID  = tonumber(userdata.ClientID)
	HomeLandMgr:updateHomeLandLivesList(data.animal_server_id, animaldata)

	--更新掉落物
	if ret.data.new_manure_id then
		local dropdata = RankAnimalDropData()
		dropdata.ItemID = ret.data.new_manure_id
		dropdata.ClientID = 0
		for j = 1, ret.data.new_manure_num do
			HomeLandMgr:updateHomeLandLivesDropList(data.animal_server_id, dropdata, true)
		end
	end
	--广播给所有的客机
	HomeLandMgr:SyncHomeLandRanchInfosToClient(0,data.animal_server_id)
end
-- 进入成熟状态的生物 进行数据刷新
function HomeLandService:RespHomelandRankBreedEnterMature(ret, userdata)
	local animaldata = RankAnimalData()
	local data = ret.data
	animaldata.SeedID 		= data.animal_seed_id
	animaldata.GrowthTime 	= data.GrowthTime
	animaldata.FeedTime 	= data.feed_time
	animaldata.SowTime 		= data.sow_time
	animaldata.HungerTime 	= data.hunger_time
	animaldata.HungerFlag 	= data.hunger_flag
	animaldata.Stage		= data.animal_stage
	animaldata.ClientID  	= tonumber(userdata.ClientID)
	HomeLandMgr:updateHomeLandLivesList(userdata.AnimalServerID, animaldata)
	
	HomeLandMgr:spawnNewAnimal(userdata.AnimalServerID, userdata.posX,userdata.posY,userdata.posZ, true)

	--广播给所有客机
	HomeLandMgr:SyncHomeLandRanchInfosToClient(0,userdata.AnimalServerID)
end

--背包物品解锁
function HomeLandService:ReqOpenGoods()

end

-- 养殖场生物数量修正
function HomeLandService:UpdateRankAnimalNumber(num)
	-- 养殖场生物数量 加减num
	local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
	local Animal_Num = current_rank_info.AnimalNum or 0
	if Animal_Num + num > current_rank_info.AnimalMaxNum then
		Animal_Num = current_rank_info.AnimalMaxNum
	elseif Animal_Num + num < 0 then
		Animal_Num = 0
	else
		Animal_Num = Animal_Num + num
	end
	current_rank_info.AnimalNum = Animal_Num
	GetInst("HomeLandDataManager"):setCurrentRankInfo(current_rank_info)
end
--家园商店相关-------------------------------------------------------------------
--请求抽奖数据
function HomeLandService:ReqDrawInfo(seriesid, callback)
	local params = {}
	params.act = "draw_info"
	params.seriesid = seriesid

	local userdata = {}
	userdata.seriesid = seriesid
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

--return [seriesid] = {times, ...}
function HomeLandService:RespDrawInfo(ret, userdata)
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求抽奖
function HomeLandService:ReqTryDraw(seriesid, seatid, costItemList, buyNum, callback)
	local params = {}
	params.act = "try_draw"
	params.seriesid = seriesid
	params.seatid = seatid
	params.costitems_list = "" --道具的话 就 s1,id1,n1,s2,id2,n2...
	params.name = gFunc_urlEscape(AccountManager:getNickName())

	for k, v in pairs(costItemList or {}) do
		if params.costitems_list == "" then
			params.costitems_list = v.sid..","..v.itemId..","..v.num
		else
			params.costitems_list = params.costitems_list..","..v.sid..","..v.itemId..","..v.num
		end
	end

	local userdata = {}
	userdata.seriesid = seriesid
	userdata.seatid = seatid
	userdata.buyNum = buyNum
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

--return [itemid] = {{id1, num1,...}, {id2,num2,...}}
function HomeLandService:RespTryDraw(ret, userdata)
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求家园扩建信息
function HomeLandService:ReqBuildingInfo(callback)
	--act=building_info
	local params = {}
	params.act = "building_info"

	local userdata = {}
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBuildingInfo(ret, userdata)
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--请求扩建家园
function HomeLandService:ReqBuildingExtend(costItemList, callback)
	-- 成功返回： {ret=0, msg=xx}
	-- 参数： 
	-- act=building_extend
	-- costitems_list=s1,id1,n1,s2,id2,n2, -- s1:物品1的服务器sid，id1:物品1的表格id，n1:物品1出售数量

	local params = {}
	params.act = "building_extend"
	params.costitems_list = "" --道具的话 就 s1,id1,n1,s2,id2,n2...

	for _, v in pairs(costItemList or {}) do
		if params.costitems_list == "" then
			params.costitems_list = v.sid..","..v.itemId..","..v.num
		else
			params.costitems_list = params.costitems_list..","..v.sid..","..v.itemId..","..v.num
		end
	end

	local userdata = {}
	userdata.callback = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBuildingExtend(ret, userdata)
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

--非家园功能的情况下在家园里的使用道具
function HomeLandService:UseItemByNotHomeLandFunc(player, itemId, num)
	if player:getUin() == AccountManager:getUin() then
		local iteminfo = GetInst("HomeLandDataManager"):GetBackpackItemData(itemId)
		local sid = 0
		if iteminfo and #iteminfo > 0 then
			sid = iteminfo[1].goods_id
			GetInst("HomeLandService"):ReqUsePlayingItem(itemId, sid, num, nil)
		else
			return false;
		end
	elseif IsRoomOwner() then
		player:syncUseItemByHomeLand(itemId, num);
	end

	return true;
end

--请求使用玩法背包道具
function HomeLandService:ReqUsePlayingItem(itemId, sid, num, callback)
	local params = {}
	params.act = "use_playing_item"
	params.goods_id = sid
	params.goods_num = num

	local userdata = {}
	userdata.sid = sid
	userdata.num = num
	userdata.itemId = itemId
	userdata.callbacktype = params.act

	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespUsePlayingItem(ret, userdata)
	if ret and ret.ret == 0 then
		local callbacktype = userdata.callbacktype

		--使用特别处理  先统一扣 宁杀错 不放过 有问题找服务器（内部逻辑错误）
		--再包一层 统一都回去ProcessNetworkRespData 这里处理吧 这个只是删除的了
		if ret.rm_data then
			local tmpRet = {}
			tmpRet.ret = 0
			tmpRet.rm_data = ret.rm_data
			self:ProcessNetworkRespData(tmpRet, callbacktype)
		end

		--下面是处理获得
		for k, v in pairs(ret.data or {}) do
			if v and v.ret == 0 then
				self:ProcessNetworkRespData(v, callbacktype)
			end
		end
	end

	if userdata.callback then
		-- 回调里面刷新一下背包
		userdata.callback(ret, userdata)
	end
end

--请求批量使用物品 
-- 参数:
-- act= use_playing_items
-- goods_list=1000004821_1610360148_1,1000004821_1610360150_1   --[goods_id]_[goods_num]两者组合,分隔符","
-- 返回值: 
-- {ret = 0, data={ {ret = 0,data ={}},{ret = 0,data ={}} ... }}
function HomeLandService:ReqUsePlayingItems(listTab, callback)
	local params = {}
	params.act = "use_playing_items"
	params.goods_list = ""
	for k, v in pairs(listTab or {}) do
		if params.goods_list == "" then
			params.goods_list = v.sid.."_"..v.num
		else
			params.goods_list = params.goods_list..","..v.sid.."_"..v.num
		end
	end

	local userdata = {}
	userdata.callbacktype = params.act
	userdata.goods_list = params.goods_list
	userdata.listTab = listTab

	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespUsePlayingItems(ret, userdata)
	--批量使用 特别处理
	if ret and ret.ret == 0 then
		local callbacktype = userdata.callbacktype
		for k, v in pairs(ret.data or {}) do
			if v and v.ret == 0 then
				self:ProcessNetworkRespData(v, callbacktype)
			end
		end
	end

	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end


--请求解锁系列奖励
function HomeLandService:ReqGetUnlockGroupReward(id, callback)
	local params = {}
	params.act = "get_unlock_groupreward"
	params.groupid = id

	local userdata = {}
	userdata.groupid = id
	userdata.callback = callback

	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespGetUnlockGroupReward(ret, userdata)
	--更新系列奖励 是否领取标记
	updateItemUnlockInfoGroupRewardById(userdata.groupid, 2)

	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end


--请求解锁
function HomeLandService:ReqBuildingBagUnlock(id, isMiniBean, itemplace, costItemList, callback)
	local params = {}
	params.act = "building_bag_unlock"
	params.id = id
	params.is_minibean = isMiniBean or false ---- true: 道具不足时用迷你币抵扣
	params.costitems_list = "" --s1,id1,n1,itemplace1,s2,id2,n2,itemplace2,… ,  -- 消耗的物品， itemplace:道具位置，1：账号服，0：家园  配置表中有配

	for _, v in pairs(costItemList or {}) do
		if params.costitems_list == "" then
			params.costitems_list = v.sid..","..v.itemId..","..v.num..","..itemplace
		else
			params.costitems_list = params.costitems_list..","..v.sid..","..v.itemId..","..v.num..","..itemplace
		end
	end

	local userdata = {}
	userdata.id = id
	userdata.is_minibean = isMiniBean
	userdata.itemplace = itemplace
	userdata.callback = callback

	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBuildingBagUnlock(ret, userdata)
	--解锁物品 更新状态
	updateItemUnlockInfoItemsById(userdata.id, true)
	
	if userdata.callback then
		userdata.callback(ret, userdata)
	end
end

function HomeLandService:ReqBuildingBagUnlockCleanFirstShow(callback)
	local params = {}
	params.act = "building_bag_unlock_clean_firstshow"

	local userdata = {}
	userdata.callback = callback

	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespBuildingBagUnlockCleanFirstShow(ret, userdata)
	if userdata.callback then
		userdata.callback()
	end
end
---------------------------------------------------------------------

-------------------------------------------------------------请求家园基础信息----------------------------------------------------------------
--[[请求家园基础信息
	http://120.24.64.132:8080/miniw/manor? 
	act=get_manor_data&data_field=0&op_uin=1000&uin=10000&ver=0.35.1&apiid=999&lang=0&country=CN&auth=463ddb95c290f34183750979c24f128e 
	参数:
	act=get_manor_data
	data_field="all"   --"all":( 默认)获取全部字段 "visit":访客数设置 "operation":家园设置 "attribute":家园属性 "event_all":记录事件 "other":其他
	op_uin = nil  -- nil: 获取玩家自己的家园信息 非nil: 获取指定uin的玩家的家园信息
-- ]] 
function HomeLandService:ReqManorData(nField, callback, op_uin)
	local data_field = nField or "all"
	local url = string.format("%s/miniw/manor?act=get_manor_data&data_field=%s", self:Getserver(), data_field)
	if op_uin then
		url = url.."&op_uin="..op_uin
	else
		url = url.."&op_uin=nil"
	end
	local function callback_(ret, userdata)
		self:RespManorData(ret, userdata)
		if type(callback) == "function" then
			callback(ret, userdata)
		end
	end
	url = UrlAddAuth(url)
	ns_http.func.rpc( url, callback_, data_field, GetHomeLandHttpPri(), true )
end

function HomeLandService:RespManorData(ret, userdata)
	-- body
	print("HomeLandService:RespManorData(ret, userdata)")
	print(ret)
	print(userdata)
	if ret then
		if ret.ret ~= 0 then
			-- ShowGameTipsWithoutFilter("@server data error!!!act=get_manor_data", 3)
			-- ns_error_msg.show( ret, 3) --不在这里提示，因为这里有可能只是检查
		end
	else
		ShowGameTipsWithoutFilter("@server no reply!!!act=get_manor_data", 3)
	end
end

-- 进入好友家园上报访问事件
function HomeLandService:EnterFriendHomeEventReport(op_uin)
	local url = string.format("%s/miniw/manor?act=visit_manor", self:Getserver())
	if op_uin then
		url = url.."&op_uin="..op_uin
	end
	url = UrlAddAuth(url)
	ns_http.func.rpc(url, nil, nil, nil, true)
end

-------------------------------------宠物相关请求接口------------------------------------------------------
--请求全部宠物信息
function HomeLandService:ReqAllPetInfo(callback)
	local params = {}
	params.act = "pet_all_get_info"
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespAllPetInfo(ret, userdata)
	GetInst("HomeLandDataManager"):SetPetUpperLimit(ret.limit)
	GetInst("HomeLandDataManager"):SetAllPetData(ret.data)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
	HomeLandMgr:clearSummonPet();
	if ret.data then
		local hasFollowPet = false
		for _, v in ipairs(ret.data) do
			local petDef = DefMgr:getPetDef(v.pet_id,v.pet_state,v.pet_quality)
			local petData = HomelandPetData()
			petData.MonsterID = petDef.MonsterID
			petData.ServerID = v.pet_server_id
			petData.x = 0
			petData.y = 0
			petData.z = 0
			HomeLandMgr:initHomelandPetInfo(petData)
			-- 携带状态的宠物单独设置一下
			if v.pet_play_state == 3 then
				if petDef then
					--根据宠物表对于的MonsterID读取monster表
					hasFollowPet = true
					HomeLandMgr:setSummonPet(v.pet_server_id, petDef.MonsterID,v.pet_id,v.pet_state,v.pet_quality)
				end
			end
		end
		-- 如果没有携带宠物，需要清理一下
		if not hasFollowPet then
			HomeLandMgr:setSummonPet("", 0, 0 , 0 ,0)
		end
		HomeLandMgr:loadHomeLandFBS()
	end
end


function HomeLandService:ReqFriendAllPetInfo(callback, uin)
	local params = {}
	params.act    = "get_all_pet_info_by_uin"
	params.op_uin = uin
	local userdata = {}
	userdata.callback = callback
	userdata.uin      = uin
	--print("!!@HomeLandService:ReqFriendAllPetInfo:",uin)
	self:RequestHomeNetwork(params, params.act, userdata, uin)
end

function HomeLandService:RespFriendAllPetInfo(ret, userdata)
	--print("!!@HomeLandService:RespFriendAllPetInfo:",ret)
    --好友的宠物数据返回
	GetInst("HomeLandDataManager"):SetFriendAllPetData(ret.data)
	GetInst("HomeLandDataManager"):SetFriendPetUpperLimit(ret.limit)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

--请求合成宠物
function HomeLandService:ReqSynthesisPet(goodsid,goodsnum,callback)
	local params = {}
	params.act = "pet_synthesis"
	params.goods_id = goodsid
	params.goods_num = goodsnum
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespSynthesisPet(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

--进化宠物
function HomeLandService:ReqPetDevelopment(pet_serverid,callback)
	local params = {}
	params.act = "pet_development"
	params.pet_server_id = pet_serverid
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetEvolution(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

--放生宠物
function HomeLandService:ReqPetRelease(pet_serverid,callback)
	local params = {}
	params.act = "pet_free"
	params.pet_server_id = pet_serverid
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetRelease(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data,ret.pet_server_id)
	end
end

--培养宠物
function HomeLandService:ReqPetGroom(pet_serverid,goods_id,goods_num,callback)
	local params = {}
	params.act = "pet_training"
	params.pet_server_id = pet_serverid
	params.goods_id = goods_id
	params.goods_num = goods_num
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetGroom(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

--请求探险全部信息
function HomeLandService:ReqAllPetExploreInfo(callback, uin)
	local params = {}
	
	if uin then 
		params.act = "get_all_pet_explore_info_by_uin"
		params.op_uin = uin
	else 
		params.act = "get_all_pet_explore_info"
	end 
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqAllPetExploreInfo(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data,ret.explore_list)
		GetInst("PetPlayDataManager"):SetReviewData(ret.data)
	end
end

--宠物开始探险
--[[
	参数：
	act = "pet_explore_start"
	explore_id =       探险地图id
	serial_num =
	pet_server_id =    宠物id
	explore_goods =    探险道具id_数量
	feed_goods_list =  探险食物id1_数量,探险食物id1_数量,探险食物id1_数量,
]]
function HomeLandService:ReqPetExploreStartInfo(callback, serial_num, explore_id, pet_server_id, explore_goods, feed_goods_list)
	local params = {}
	params.act = "pet_explore_start"
	params.serial_num = serial_num
	params.explore_id = explore_id
	params.pet_server_id = pet_server_id
	if explore_goods then
		params.explore_goods = explore_goods
	end
	if feed_goods_list then
		params.feed_goods_list = feed_goods_list
	end
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetExploreStartInfo(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data,ret.pet_info)
	end
end

--探险结束
function HomeLandService:ReqPetExploreEndInfo(explore_id,serial_num,callback)
	local params = {}
	params.act = "pet_explore_end"
	params.explore_id = explore_id
	params.serial_num = serial_num
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetExploreEndInfo(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data,ret.pet_info,ret.explore_list,ret.exp, ret.completely)--探险奖励，宠物信息，通关信息
	end
	print("my_print ResqPetExploreEndInfo:",TableToStr(ret))
	print("my_print ResqPetExploreEndInfo:",ret.exp, ret.completely )
end

--喂养宠物
function HomeLandService:ReqPetFeed(pet_server_id,goods_id,goods_num)
	local params = {}
	params.act = "pet_feed"
	params.pet_server_id = pet_server_id
	params.goods_id = goods_id
	params.goods_num = goods_num
	local userdata = {}
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPetFeed(ret, userdata)
	--更新背包数据
	--这块集中处理了 不用单独处理 功能没开 所以问题没暴露 先注释
	-- if ret.rm_data.sid and ret.rm_data.id and ret.rm_data.num then
	-- 	GetInst("HomeLandDataManager"):DeletePlayBagItemData(ret.rm_data.id,ret.rm_data.num,ret.rm_data.sid)
	-- 	--更新快捷栏物品数据
	-- 	local totalNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(ret.rm_data.id)
	-- 	CurMainPlayer:setItem(ret.rm_data.id, ShortCut_SelectedIndex+ClientBackpack:getShortcutStartIndex(), totalNum)
	-- end
	if ret and ret.data and ret.data.pet_server_id then
		--更新宠物的进化经验
		GetInst("HomeLandDataManager"):UpdatePetData(ret.data)
		--播放宠物动画，特效
		--ShowGameTipsWithoutFilter("喂养宠物成功,缺少资源播放动画特效")
		HomeLandMgr:feedPet(ret.data.pet_server_id)
	end
end

--召唤宠物
function HomeLandService:ReqSummonPet(pet_server_id,pet_carry_state,callback,userdatas)
	local params = {}
	params.act = "pet_carry"
	params.pet_server_id = pet_server_id
	params.pet_carry_state = pet_carry_state
	local userdata = userdatas or {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqSummonPet(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
	if userdata.CarryState == 3 then
		GetInst("HomeLandDataManager"):UpdatePetDataCarryState(HomeLandMgr:getSummonPet(),0)
		GetInst("HomeLandDataManager"):UpdatePetDataCarryState(userdata.Serverid,3)
	elseif userdata.CarryState == 0 then
		GetInst("HomeLandDataManager"):UpdatePetDataCarryState(userdata.Serverid,0)
	end

	--根据宠物表对于的MonsterID读取monster表
	local monsterDef = DefMgr:getMonsterDef(userdata.MonsterID)
	if monsterDef or userdata.MonsterID == 0 then
		CurMainPlayer:summonPet(userdata.MonsterID,userdata.Serverid,userdata.Petid,userdata.PetState,userdata.PetQuality)
		if userdata.CarryState == 3  then
			ShowGameTipsWithoutFilter(GetS(41694,userdata.PetName), 3)
		end
	end
end
---------------------------制作相关接口----------------------------------
--请求制作解锁信息
function HomeLandService:ReqProducerInfo(subType, craftType)
	local params = {}
	params.act = "craft_info"
	params.craft = 1
	params.secondtabs = subType
	local userdata = {}
	userdata.subType = subType
	userdata.craftType = craftType
	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqProducerInfo(ret, userdata)
	if ret then
		if userdata.craftType == "stove" then
			GetInst("UIManager"):GetCtrl("HomelandStove"):getGoodsUnlockDataCallback(ret.data,userdata)
		else
			GetInst("UIManager"):GetCtrl("HomeProducer"):OnNotifyLoadDetailComplete(ret.data,userdata)
		end
	end
end


--请求制作
function HomeLandService:ReqProducerAsk(itemid, list, r_items, craftType,costType,costNum, num)
	local params = {}
	params.act = "craft_ask"
	params.id = itemid
	params.num = num or 1 --批量制作数量
	params.costitems_list = list
	local userdata = {}
	userdata.removeItems = r_items
	userdata.craftType = craftType
	userdata.costType = costType
	userdata.costNum = costNum
	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqProducerAsk(ret, userdata)
	if ret then
		if userdata.craftType == "stove" then
			GetInst("UIManager"):GetCtrl("HomelandStove"):onHandleCreateSucc(ret.data,userdata)
		else
			GetInst("UIManager"):GetCtrl("HomeProducer"):OnNotifyProducerSucceed(ret.data,userdata)
		end
	end
end
function HomeLandService:RespErrorProducerAsk(ret, userdata)
	if ret then
		if userdata.craftType == "stove" then
			
		else
			GetInst("UIManager"):GetCtrl("HomeProducer"):OnNotifyProducerError(ret.data,userdata)
		end
	end
	ns_error_msg.show( ret, 3, true)
end

--请求新版图鉴解锁信息
function HomeLandService:ReqCollectUnlockInfo(uin)
	local params = {}
	if uin then 
		params.act = "collect_book_info_by_uin"
		params.op_uin = uin
	else
		params.act = "collect_book_info"
	end 
	params.all = 1;
	local userdata = {}
	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

--收集册解锁信息返回
function HomeLandService:RespCollectUnlockInfo(ret, userdata)
	if ret and ret.data then
		GetInst("UIManager"):GetCtrl("HomelandArchive"):getArchiveInfoCallback(ret.data)
	end
end

function HomeLandService:RespHomelandGetDrawNotice(ret, userdata)
	print("[my_print]:RespHomelandGetDrawNotice-:",TableToStr(ret) )
	if ret and ret.ret == 0 then
		local data = ret.data or ""
		local function StringToTable(str)
			local _result = loadstring("return " .. str);
			return _result()
		end
		if type(ret.data) == "string" then
			data = StringToTable(ret.data or "")
		end
		local notis = data.notis or {}
		local len = #notis
		local tempNotis = {};
		for i =len, 1, -1 do
			table.insert(tempNotis, data.notis[i])
		end
		local tempPrizePlayerList = {}
		for i = 1, len do
			local notice = tempNotis[i];	--是个字符串,用逗号分隔, 需要解析
			local _, _, name, itemId, num, rank = string.find(notice, "(.+),(.+),(.+),(.+)");
			local node = {};
			node.name 		= name and unescape(name) or ""
			node.itemId 	= itemId and tonumber(itemId) or 0
			node.itemNum 	= num and tonumber(num) or 0
			node.rank 		= rank and tonumber(rank) or 0

			local homeDef = DefMgr:getHomeItemDef(node.itemId )
			if homeDef and homeDef.Quality and (homeDef.Quality == 2 or homeDef.Quality == 3) then
				--品质（0普通，1稀有，2珍贵，3传说）
				--从服务器给的道具里，判断它的HomeItemDef.Quality字段，为2、3的才显示。HomeItemDef.Quality=2显示紫色，=3显示橙色。by:hanhaodong
				table.insert(tempPrizePlayerList, node)
			end
		end
		--存储数据
		GetInst("HomeLandDataManager"):SetPrizeNotices({notis = tempPrizePlayerList, pos = data.pos or 0})
		-- print("[my_print]:RespHomelandGetDrawNotice tempPrizePlayerList:",#tempPrizePlayerList)
	end
	if userdata.callback then
		userdata.callback()
	end
end

--[[START=================================================农场商店相关接口=================================================]]
-- 请求农场商店、神秘商店ItemList
-- @param shopType  0 农场商人  1 神秘商人
-- @param tradeType 0 购买  1 出售
-- @param subType   页面二级页签id
-- @param callback  回调函数
function HomeLandService:ReqFarmShopItemList(shopType, tradeType, subType, callback)
	local params        = {}
    params.act          = "shop_info"
    params.trade        = string.format("%d_%d_%d", shopType, tradeType, subType)
    local userdata      = {}
    userdata.callback   = callback
    userdata.subType    = subType

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmShopItemList(ret, userdata)
    if userdata and userdata.callback then
        userdata.callback(userdata.subType, ret.data, ret.manorcoin)
    end
end

-- 农场商店购买接口
-- @param shopType  0 农场商人  1 神秘商人 2家园商店家园家具，3家园商店建筑图纸
-- @param subType   页面二级页签id
-- @param itemid    物品ID 
-- @param num       物品数量 
-- @param callback  回调函数
function HomeLandService:ReqFarmShopBuyItem(shopType, subType, itemid, num, callback)
	local params        = {}
    params.act          = "shop_buy"
    params.trade        = string.format("%d_0_%d", shopType, subType)
    params.shop_id      = itemid
    params.shop_num     = num
	local userdata      = {}
	userdata.callback   = callback

	ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmShopBuyItem(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

-- 农场商店出售接口
-- @param shopType  0 农场商人  1 神秘商人
-- @param subType   页面二级页签id
-- @param itemid    物品ID 
-- @param num       物品数量 
-- @param callback  回调函数
function HomeLandService:ReqFarmShopSellItem(shopType, subType, itemid, num, manorUin, callback)
    local ret, costItemList = GetInst("HomeLandDataManager"):GetBackpackCostList(itemid, num)
    if ret then
        local params            = {}
        params.act              = "shop_sell"
        params.trade            = string.format("%d_1_%d", shopType, subType)
        params.goods_id         = costItemList[1].sid
        params.goods_num        = costItemList[1].num
		params.home_id          = manorUin
		
        local userdata          = {}
		userdata.callback       = callback
		userdata.sid 			= params.goods_id
		userdata.num  			= params.goods_num		
        
        ShowLoadLoopFrame(true)
        self:RequestHomeNetwork(params, params.act, userdata)
    end
end

function HomeLandService:RespFarmShopSellItem(ret, userdata)
    if userdata then
        if userdata.callback then
            userdata.callback(ret, userdata)
        end
    end
end
--[[END===================================================农场商店相关接口=================================================]]


--[[START=================================================农场种植相关接口=================================================]]
-- 获取当前农场信息
-- @param callback 回调函数
function HomeLandService:ReqFarmInfo(callback)
    local params        = {}
    params.act          = "farm_info"
    local userdata      = {}
    userdata.callback   = callback
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmInfo(ret, userdata)
    if userdata and userdata.callback then
        userdata.callback(ret.data)
    end
end

-- 农场解锁
-- @param farmlandid 需要解锁农场土地id
-- @param callback 回调函数
function HomeLandService:ReqFarmUnlock(farmlandId, callback)
    local params        = {}
    params.act          = "farm_unlock"
    params.farmlandid   = farmlandId
    local userdata      = {}
    userdata.farmlandid = farmlandId
    userdata.callback   = callback
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmUnlock(ret, userdata)
    if userdata and userdata.callback then
        userdata.callback(ret.FarmlandID)
    end
end

-- 农场种植
-- @param farmlandid 需要解锁农场土地id
-- @parm  seedid 种子id
-- @param callback 回调函数
function HomeLandService:ReqFarmPlant(farmlandId, seed_server_id, seedId, callback)
    local params        = {}
    params.act          = "farm_sow_seed"
    params.farmlandid   = farmlandId
    params.corp_seed_id = seed_server_id
    local userdata      = {}
    userdata.farmlandid = farmlandId
    userdata.callback   = callback
    userdata.seed_server_id = seed_server_id
    userdata.seedID     = seedId
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmPlant(ret, userdata)
    if userdata then
        if userdata.callback then
            userdata.callback(ret.data)
        end
    end
end

-- 农场施肥
-- @param farmlandid 需要解锁农场土地id
-- @param callback 回调函数
function HomeLandService:ReqFarmFertilize(seed_server_id, manure_server_id, manure_id, manure_num, callback)
    local params            = {}
    params.act              = "farm_fertilization"
    params.seed_server_id   = seed_server_id
    params.manure_id        = manure_server_id
    params.manure_num       = manure_num
    local userdata          = {}
    userdata.manure_id      = manure_id
    userdata.manure_server_id = manure_server_id
    userdata.num            = manure_num
    userdata.callback       = callback
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmFertilize(ret, userdata)
    if userdata then
        if userdata.callback then
            userdata.callback(ret.data)
        end
    end
end

-- 农场收获
-- @param farmlandid 需要解锁农场土地id
-- @param callback 回调函数
function HomeLandService:ReqFarmHarvest(farmlandId, seed_server_id, callback)
    local params            = {}
    params.act              = "farm_harvest"
    params.seed_server_id   = seed_server_id
    params.farmlandid       = farmlandId
    local userdata          = {}
    userdata.callback       = callback
    userdata.farmlandId     = farmlandId
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmHarvest(ret, userdata)
    if userdata and userdata.callback then
        userdata.callback(ret.data, userdata.farmlandId)
    end
end

-- 请求单个农田状态刷新
function HomeLandService:ReqFarmlandChangeState(farmlandId, seed_server_id, callback)
    local params                = {}
    params.act                  = "farm_change_state"
    params.seed_server_id_list  = seed_server_id
    local userdata              = {}
    userdata.callback           = callback
    userdata.farmlandId         = farmlandId
    
	-- ShowLoadLoopFrame(true)
	self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:RespFarmlandChangeState(ret, userdata)
    if userdata and userdata.callback then
        userdata.callback(ret.data, userdata.farmlandId)
    end
end

--[[END===================================================农场种植相关接口=================================================]]

-- 请求祈愿信息
function HomeLandService:ReqPrayInfo(uin)
    local params = {}
    params.act = "prayer_info"
    local userdata = {}
    self:RequestHomeNetwork(params, params.act, userdata)
end
function HomeLandService:ResqPrayInfo(ret, userdata)
	print("ResqPrayInfoResqPrayInfo",ret)
    if ret and ret.data then
        if ret.data.tree then
            local owner = ret.data.tree.owner
            local stage = ret.data.tree.stage
            local id = ret.data.tree.tree_server_id
			SendTreeDataToClinet(stage,id,tonumber(owner))
			UpdateTreeData(ret.data.tree,true)
        end
    end
end
function HomeLandService:ResqErrorPrayInfo(ret, userdata)
	SendTreeDataToClinet(-1,"",0)
	--显示错误信息
	--ns_error_msg.show( ret, 3)
end
-- 请求祈愿更新
function HomeLandService:ReqPrayUpdate(id)
    local params = {}
    params.act = "prayer_update"
    params.tree_server_id = id
    local userdata = {}
    self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPrayUpdate(ret, userdata)
    if ret and ret.data then
        if ret.data then
            UpdateTreeData(ret.data)
        end
    end
end
function HomeLandService:ResqErrorPrayUpdate(ret, userdata)
	SendTreeDataToClinet(-1,"",0)
    ns_error_msg.show( ret, 3)
end
-- 请求祈愿开启
function HomeLandService:ReqPrayTreeOpen(id)
    local params = {}
    params.act = "prayer_tree_open"
    params.tree_server_id = id
    local userdata = {}
    self:RequestHomeNetwork(params, params.act, userdata)
end
function HomeLandService:ResqPrayTreeOpen(ret, userdata)
    if ret and ret.data then
        if ret.data then
            UpdateTreeData(ret.data)
        end
    end
end
-- 请求祈愿关闭
function HomeLandService:ReqPrayTreeClose(id)
    local params = {}
    params.act = "prayer_tree_close"
    params.tree_server_id = id
    local userdata = {}
    self:RequestHomeNetwork(params, params.act, userdata)
end

function HomeLandService:ResqPrayTreeClose(ret, userdata)
    if ret and ret.data then
        if ret.data then
            UpdateTreeData(ret.data)
        end
    end
end
-- 请求祈愿
function HomeLandService:ReqPrayOp(id, uin)
    local params = {}
    params.act = "prayer_tree_op"
    params.tree_server_id = id
    params.op_uin = uin
    local userdata = {}
    userdata.op_uin = uin
    self:RequestHomeNetwork(params, params.act, userdata)
end
function HomeLandService:ResqPrayOp(ret, userdata)
    if ret and ret.msg == "ok" then
		ShowGameTipsWithoutFilter(GetS(41303), 3) -- 祈愿成功
    end
end

-- 请求家园设置权限
--paramsTable {online_access:xxx, op_uin:xx}
--online_access:"0"所有可进 "1"好友可进 自定义是非1非0 密码只有自定义使用 密码必须是4位 密码:"sdas"
--op_uin 
function HomeLandService:ReqSetHomeLandManorOperation(paramsTable)
	paramsTable = paramsTable or {}

    local params = {}
    params.act = "set_manor_operation"----set_manor_data
    params.online_access = paramsTable.online_access

    local userdata = {}
    userdata.op_uin = paramsTable.op_uin
    self:RequestHomeNetwork(params, params.act, userdata)
end

--家园设置数据操作响应
function HomeLandService:ResqSetHomeLandManorOperation(ret, userdata)
	print("HomeLandService:ResqSetHomeLandManorOperation->",tostring(HomeLandSysSetCall))
	if HomeLandSysSetCall then
		HomeLandSysSetCall("ResqSetHomeLandManorOperation", ret, userdata)
	end 
end

--设置家园数据
--paramsTable {data_field:(visit/attribute/operation/other),}
function HomeLandService:ReqSetHomeLandManorData(paramsTable)
	local params = paramsTable
	params.act = "set_manor_data"
	self:RequestHomeNetwork(params, params.act, paramsTable)
end

--宠物_背包中放生
function HomeLandService:ReqPetReleaseByBag(goods_id,goods_num,callback)
	local params = {}
	params.act = "pet_free_by_bag"
	params.goods_id = goods_id
	params.goods_num = goods_num
	local userdata = {}
	userdata.callback = callback
	self:RequestHomeNetwork(params, params.act,userdata)
end

function HomeLandService:ResqPetReleaseByBag(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data)
	end
end

--回收农场未成熟植物和牧场未成熟动物
function HomeLandService:ReqRecoverCropOrAnimal(itemID, serverID, toolID, goodsID, objID, farmID, callback)
	local params = {}
	params.act = "recycle_goods"
	params.serverID = serverID
	params.toolID = toolID
	params.goodsID = goodsID
	params.farmID = farmID
	local userdata = {}
	userdata.callback = callback
	userdata.itemID = itemID
	userdata.objID = objID
	self:RequestHomeNetwork(params, params.act,userdata)
end

--回收农场未成熟植物和牧场未成熟动物的回调
function HomeLandService:ResqRecoverCropOrAnimal(ret, userdata)
	if userdata and userdata.callback then
		userdata.callback(ret.data, ret.toolinfo, userdata)
	end
end
