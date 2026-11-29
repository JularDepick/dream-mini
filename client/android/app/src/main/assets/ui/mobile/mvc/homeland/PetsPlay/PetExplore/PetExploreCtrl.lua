--声明
local PetExploreCtrl = Class("PetExploreCtrl",ClassList["UIBaseCtrl"])

--创建
function PetExploreCtrl:Create(param)
	return ClassList["PetExploreCtrl"].new(param)
end

--初始化
function PetExploreCtrl:Init(param)
	--初始化文本显示
	self.define.Title = GetS(41352)
	--页签
	self.define.PetExploreTabs = 
	{
		offsetY = 20,--左侧按钮间距
		offsetRowY = 10,--左侧每个按钮间距
		offsetX = 0,
		tabHeight = 85,--左侧按钮高度
	}
	self.define.CurTabIndex = 0
	self.define.LastTabIndex = 0
	--里程节点
	self.define.ExplorePointCount = 5
	--探险的宠物数量
	self.define.PetCount = 1
	--节点挑战枚举
	self.define.PointEnum = {
		UnReach = 1,--未到达
		Fail = 2,--失败
		Success = 3,--成功
		Finish = 4,--
	}

	--节点图片
	self.define.PointUV = 
	{
		[self.define.PointEnum.UnReach]  = {path = "ui/mobile/texture2/common.xml", name="icon_tick_multi_gray", size={w=16,h=16}},
		[self.define.PointEnum.Fail]  = {path = "ui/mobile/texture0/common_icon.xml", name="btn_quit", size={w=23,h=27}},
		[self.define.PointEnum.Success]  = {path = "ui/mobile/texture2/homechest.xml", name="icon_medal_r", size={w=31,h=38}},
		[self.define.PointEnum.Finish]  = {path = "ui/mobile/texture2/homechest.xml", name="icon_medal_r", size={w=50,h=62}},

	}

	self.define.SkillDescColor = {255,255,255}

	self.define.CurPetIndex = 0
	--探险道具的个数
	self.define.ExplorePropsCount = 1
	--探险状态 0 未探险 1 探险中 2 探险结束
	self.define.ExploreState = 0
	self.define.AwardInfoCount = 0
	self.exploreTime = 0
	self.exploreDistance = 0
	--探险地图状态
	self.define.ExploreMapState =
	{
		[1] = {name =  GetS(41651),uvName = "label_information_green"},--探险中
		[2] = {name =  GetS(41652),uvName = "label_information_share"},--已结束
	}
	--探险节点的位置信息
	self.define.milePos = {}
	--探险节点Tip的位置信息
	self.define.milePostPosX = {}
	--探险节点奖励Tip的位置信息
	self.define.milePostAwardPosX = {}
	self.define.milePostTipsIndex = 0
	--进度条是否达到节点
	self.define.milePosReach = {false,false,false,false,false}

end

--启动
function PetExploreCtrl:Start()
end

--刷新
function PetExploreCtrl:Refresh()
	self.view:Refresh()
	self:ShowUI()
end

--重置
function PetExploreCtrl:Reset()
	self.view:HideMilePostTips()
	self.view:DetachPetModelView()
	self.model:Reset()
	self:ResetData()
end

function PetExploreCtrl:ResetData()
	self.define.CurTabIndex = 0
	self.define.LastTabIndex = 0
	self.define.CurPetIndex = 0
	self.define.ExploreState = 0
	self.exploreTime = 0
	self.exploreDistance = 0

	self.define.milePos = {}
	self.define.milePostPosX = {}
	self.define.milePostAwardPosX = {}
	self.define.milePostTipsIndex = 0
	self.define.milePosReach = {false,false,false,false,false}
end

--------------------回调相关---------------------------
--请求开始探险信息
function PetExploreCtrl:ResqPetExploreStartInfo(data,petData)
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	ShowGameTipsWithoutFilter(GetS(41358,GetS(petExploreTabData.mapNameID)), 3)
	--更新探险按钮显示
	self.view:ShowExploreBtn(1)
	--添加探险地图数据
	if data then
		GetInst("HomeLandDataManager"):AddExploreMapData(data)
	end
	--更新探险的宠物状态
	if petData then
		GetInst("HomeLandDataManager"):UpdateCurPetData(petData)
	end
	--更新探险时间和旅程
	GetInst("PetPlayDataManager"):SetExploreTimeAndDistance(data.total_explore_time,data.total_distance)
	self.exploreStartTime = data.explore_time or 0
	--更新探险地图显示
	self:ShowStartExploreInfo()
	--更新地图通关状态
	self.view:RefreshList()
end

--探险结束信息
function PetExploreCtrl:ResqPetExploreEndInfo(awardData,petData,explore_list,paramList)
	paramList = paramList or {}
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	--更新地图通关信息
	GetInst("HomeLandDataManager"):SetAllExploreMapPastState(explore_list)
	--更新当前宠物状态
	if petData then
		GetInst("HomeLandDataManager"):UpdateCurPetData(petData)
	end
	--更新奖励数据
	self:PackageExploreAwardData(awardData, paramList.exp, paramList.completely)
	
	local pointAward, reachPointData = self.model:GetReveiewPointAwardData()
	--更新事件回顾数据
	GetInst("PetPlayDataManager"):SetReviewData({explore_id = paramList.explore_id,
		mapnameId = petExploreTabData.mapNameID,
		startTime = self.exploreStartTime or 0,
		isPass = self:CheckExploreMapIsPass(paramList.explore_id),
		exp = paramList.exp, 
		completely=paramList.completely,
		awardInfoList = pointAward})
	
	--移除探险地图数据
	GetInst("HomeLandDataManager"):RemoveExploreMapDataByExploreid(petExploreTabData.explore_id)
	self:ShowStartExploreInfo()
	--更新地图通关状态
	self.view:RefreshList()
	GetInst("UIManager"):Open("PetAward")
end

--组装探险奖励数据
function PetExploreCtrl:PackageExploreAwardData(data, exp, completely)
	local rewardList = {}
	--得到
	if data then
		if data.coin_items and next(data.coin_items) then
			for k, v in pairs(data.coin_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num, completely = completely})
			end
		end

        if data.playing_bag_items and next(data.playing_bag_items) then
			for k, v in pairs(data.playing_bag_items or {}) do
				table.insert(rewardList, {id=v.item_id, num = v.goods_num, completely = completely})
			end
		end
		
        if data.building_bag_items and next(data.building_bag_items) then
			for k, v in pairs(data.building_bag_items or {}) do
				table.insert(rewardList, {id=v.id, num = v.num, completely = completely})
			end
        end
		if exp then
			table.insert(rewardList, {id=10001, num = exp})
		end
	end
	GetInst("HomeLandDataManager"):SetPetExploreAwardData(rewardList)
end

--显示UI
function PetExploreCtrl:ShowUI()
	self.view:DetachPetModelView()
	--获取探险配置表
	local count = DefMgr:getPetExploreDefNum() or 0
	local allMapInfo = {}
	for i = 1, count do
		local petExploreDef = DefMgr:getPetExploreDefByIndex(i-1)
		if petExploreDef then
			local milepostPower = {}
			local milepostAwardID = {}
			local milepostDistance = {}
			for j = 1, self.define.ExplorePointCount do
				local distanceKey =  "Milepost"..j.."_Distance"
				local awardKey =  "Milepost"..j.."_AwardPackID"
				local powerKey =  "Milepost"..j.."_PowerValue"
				table.insert(milepostDistance,j,petExploreDef[distanceKey])
				table.insert(milepostAwardID,j,petExploreDef[awardKey])
				table.insert(milepostPower,j,petExploreDef[powerKey])
			end
			local info = {mapNameID = petExploreDef.MapName,--探险地图名字
						explore_id = petExploreDef.ExploreMapID,--探险地图ID
						homeLV = petExploreDef.NeedHomeLv,--解锁家园等级
						unlock_explore_id = petExploreDef.NeedMapID,--解锁家园通关地图ID
						milepostPower = milepostPower,--每个里程碑需要的能力值
						milepostAwardID = milepostAwardID,--每个里程碑需要的能力值
						milepostDistance = milepostDistance,--每个里程碑节点路程
						specialSkill =  petExploreDef.SpecialSkill,--每个地图所需的特性
						mapTexture = petExploreDef.MapIcon,--每个地图图片
						}
			table.insert(allMapInfo,i,info)
		end
	end
	
	table.sort(allMapInfo,function (a, b)
		return	tonumber(a.explore_id) < tonumber(b.explore_id)
	end)
	self.model:SetExploreTabData(allMapInfo)

	--根据探险的宠物跳转到对应的探险地图
	local data = self.model:GetIncomingParam()
	if data and data.pet_server_id and data.pet_server_id ~= "" then
		local exploreMapdata = GetInst("HomeLandDataManager"):GetExploreMapDataByServerid(data.pet_server_id)
		if exploreMapdata then
			self.define.CurTabIndex = exploreMapdata.serial_num
		else
			self.define.CurTabIndex = 1
		end
	else
		self.define.CurTabIndex = 1
    end
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	--显示当前地图的探险信息
	self.view:ShowExploreMapInfo(petExploreTabData, self.model:isMapNeedOk())
	self:ShowStartExploreInfo()
	self.view:RefreshList()
end

--显示当前探险的宠物信息
function PetExploreCtrl:ShowCurAddPetInfo(selectPetData)
	self.model:SetSelectedPetData(selectPetData)
	self.view:UpdatePetData(selectPetData)
	-- 重置食物数据和UI
	self.model:ResetFoodData()
	self.view:RefreshFoodListView()

	--显示当前地图的探险信息
	self.view:ShowExploreMapInfo(self.model:GetCurExploreTabData(self.define.CurTabIndex), self.model:isMapNeedOk())
end

--更新添加携带的道具
function PetExploreCtrl:UpdateExploreAddProps(data)
	self.model:SetExplorePropsData(data)
	self.view:UpdateExploreAddProps(data and data.item_id)
	
	--显示当前地图的探险信息
	self.view:ShowExploreMapInfo(self.model:GetCurExploreTabData(self.define.CurTabIndex), self.model:isMapNeedOk())
end

--点击地图信息
function PetExploreCtrl:MapBtn_OnClick()
	self:HieViewsWhenTouchContentMask(1)
	local isshow = self.view:GetMapInfo()
	if isshow then
		self.view:ShowMapInfo(false)
	else
		self.view:ShowMapInfo(true)
		self:ShowMapAwardInfo()
	end
end

--点击事件：特性需求提示
function PetExploreCtrl:SkillTip_OnClick()

end

--点击关闭按钮
function PetExploreCtrl:CloseBtn_OnClick()
	self:HieViewsWhenTouchContentMask()
	self.view:DetachPetModelView()

    GetInst("UIManager"):Close(self.define.uiName)

    local data = self.model:GetIncomingParam()
    if data and data.enterUIName and data.enterUIName ~= "" then
        GetInst("UIManager"):Open(data.enterUIName)
    end
end

--点击宠物按钮
function PetExploreCtrl:PetBtn_OnClick()
	if  self.define.ExploreState ~= 0  or OtherHomeMapBanFun() then -- 或者是其他人家园功能禁用
		return
	end
	if self.view:getTabBtnDisableTip(self.define.CurTabIndex) then
		ShowGameTipsWithoutFilter(self.view:getTabBtnDisableTip(self.define.CurTabIndex))
		return
	end

	local id = this:GetClientID()
	local index = id + 1
	self.define.CurPetIndex = index

	--请求宠物窝数据，获取最新的宠物状态
	local function callback()
		GetInst("UIManager"):Open("PetSelect")
	end
	GetInst("HomeLandService"):ReqAllPetInfo(callback)
end


--点击开始探险按钮
function PetExploreCtrl:StartExploreBtn_OnClick()
	if OtherHomeMapBanFun() then --是其他人家园功能禁用
		return
	end

	if self.view:getTabBtnDisableTip(self.define.CurTabIndex) then
		ShowGameTipsWithoutFilter(self.view:getTabBtnDisableTip(self.define.CurTabIndex))
		return
	end
	
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	local explore_id = petExploreTabData.explore_id
	local pet_data = self.model:GetSelectedPetData()
	-- 宠物信息
	local pet_server_id = nil
	if pet_data and next(pet_data) then
		pet_server_id = pet_data.pet_server_id			
	else
		ShowGameTipsWithoutFilter(GetS(41676))
		return
	end
	self:HieViewsWhenTouchContentMask()

	-- 探险道具信息
	local propsData = self.model:GetExplorePropsData()
	local explore_goods = nil
	if propsData and propsData.goods_id  then
		explore_goods = propsData.goods_id.."_"..self.define.ExplorePropsCount
	end

	-- 探险食物信息
	local feed_goods_list = nil
	local foodData = self.model:GetExploreFoodData()

	if #foodData > 0 then
		local food_data = self.model:GetBackPackFoodDataById(foodData[1].sid)
		feed_goods_list = food_data.goods_id.."_"..foodData[1].num
		local foodListStr = ""
		for i = 2, #foodData do
			food_data = self.model:GetBackPackFoodDataById(foodData[i].sid)
			foodListStr = food_data.goods_id.."_"..foodData[i].num
			feed_goods_list = string.format("%s,%s", feed_goods_list, foodListStr)
		end
	else
		ShowGameTipsWithoutFilter(GetS(41683))
		return
	end

	local function callback(data, pet_info)
		self:ResqPetExploreStartInfo(data, pet_info)
	end
	GetInst("HomeLandService"):ReqPetExploreStartInfo(callback, self.define.CurTabIndex,explore_id, pet_server_id, explore_goods, feed_goods_list)
end

--点击收获按钮
function PetExploreCtrl:HarvestBtn_OnClick()
	if OtherHomeMapBanFun() then --是其他人家园功能禁用
		return
	end
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	local explore_id = petExploreTabData.explore_id
	local function ExploreEndcallback(awardData,pet_info,explore_list,exp,completely)
		self:ResqPetExploreEndInfo(awardData,pet_info,explore_list,{explore_id = explore_id,exp = exp,completely = completely})
	end
	GetInst("HomeLandService"):ReqPetExploreEndInfo(explore_id,self.define.CurTabIndex,ExploreEndcallback)
end

-- 选择食物按钮
function PetExploreCtrl:SelectFoodBtn_OnClick()
	if self.define.ExploreState ~= 0 or OtherHomeMapBanFun() then -- 探险中不可点击 或者是其他人家园功能禁用
		return
	end
	if self.view:getTabBtnDisableTip(self.define.CurTabIndex) then
		ShowGameTipsWithoutFilter(self.view:getTabBtnDisableTip(self.define.CurTabIndex))
		return
	end
	local petData = self.model:GetSelectedPetData()
	if petData and petData.like_explore_type and petData.pet_bear_load then
		local data = GetInst("HomeLandDataManager"):GetPetFoodDataList({petData.like_explore_type})
		if data then
			-- 缓存所有可选择的食物
			self.model:SetBackPackFoodData(data)
			local selectFoodData = nil
			local isModify = false
			local index = this:GetClientID()
			if index > 0 then
				-- 正在修改的食物数据
				local selectedList = self.model:GetExploreFoodData()
				selectFoodData = selectedList[index]
				isModify = true
			end
			GetInst("UIManager"):Open("FoodSelect")
			GetInst("UIManager"):GetCtrl("FoodSelect"):ShowUI(petData.pet_bear_load, data, selectFoodData, isModify)
		else
			ShowGameTipsWithoutFilter(GetS(41647))	
		end
	else
		ShowGameTipsWithoutFilter(GetS(41682))
	end
end

-- 移除已经选中的食物
function PetExploreCtrl:RemoveFoodBtn_OnClick()
	local cell = this:GetParentFrame()
	local index = cell:GetClientID()
	self.model:RemoveExploreFoodDataByindex(index)
	self.view:RefreshFoodListView()
end

--点击Tab按钮
function PetExploreCtrl:TabBtn_OnClick()
	local id = this:GetClientID()
	local index = id + 1
	if index == self.define.CurTabIndex then
		return
	end
	self:ShowCurAddPetInfo(nil)
	self:UpdateExploreAddProps(nil)
	self.model:SetExploreFoodData(nil)
	-- if self.view:getTabBtnDisableTip(self.define.CurTabIndex) then
	-- 	ShowGameTipsWithoutFilter(self.view:getTabBtnDisableTip(self.define.CurTabIndex))
	-- 	return
	-- end
	local PetSelectCtrl = GetInst("UIManager"):GetCtrl("PetSelect")
	if PetSelectCtrl then
		PetSelectCtrl:ResetSelectIdx()
	end


	self:HieViewsWhenTouchContentMask()
	--清空选择的道具
	self.model:SetExplorePropsData()
	self.define.LastTabIndex = self.define.CurTabIndex
	self.define.CurTabIndex = index
	self.view:UpdateTabBtnState(this,index)
	self:ShowStartExploreInfo()
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	self.view:ShowExploreMapInfo(petExploreTabData, self.model:isMapNeedOk())

	local isshow = self.view:GetMapInfo()
	if isshow then	
		self:ShowMapAwardInfo()
	end
end

function PetExploreCtrl:AddPropsBtn_OnClick()
	if self.define.ExploreState ~= 0 or OtherHomeMapBanFun() then -- 或者是其他人家园功能禁用
		return
	end

	if self.view:getTabBtnDisableTip(self.define.CurTabIndex) then
		ShowGameTipsWithoutFilter(self.view:getTabBtnDisableTip(self.define.CurTabIndex))
		return
	end
	local petData = self.model:GetSelectedPetData()
	if petData and petData.like_explore_type and petData.pet_bear_load then
	else
		--没有选择宠物要先选择宠物
		ShowGameTipsWithoutFilter(GetS(41682))
		return
	end

	local data = GetInst("PetPlayDataManager"):GetExploreProp()	
	if data then		
		GetInst("PetPlayDataManager"):SetMaterialsType(2)
		GetInst("UIManager"):Open("PetMaterials")
	else
		ShowGameTipsWithoutFilter(GetS(41646))
	end
end

function PetExploreCtrl:TableCellAtIndex(index)
	local data = self.model:GetExploreTabData()
	local exploreMapData = GetInst("HomeLandDataManager"):GetAllExploreMapData()
	return self.view:TableCellAtIndex(data,exploreMapData,index)
end

function PetExploreCtrl:NumberOfCellsInTableView()
	local count =  self.model:GetExploreTabCount()
	return self.view:NumberOfCellsInTableView(count)
end

function PetExploreCtrl:TableCellSizeForIndex(index)
	return self.view:TableCellSizeForIndex(index)
end

function PetExploreCtrl:TableCellWillRecycle(cell)
	if cell then cell:Hide() end
end


--[[============================================探险食物列表 start ==============================================]]
function PetExploreCtrl:FoodTableCellAtIndex(index)
	local data = self.model:GetExploreFoodData()
	return self.view:FoodTableCellAtIndex(data, index)
end

function PetExploreCtrl:FoodNumberOfCellsInTableView()
	local foodData = self.model:GetExploreFoodData()
	if self.define.ExploreState == 0 then
		return #foodData + 1
	else
		return #foodData
	end
end

function PetExploreCtrl:FoodTableCellSizeForIndex(index)
	return (90 * index), 20, 78, 78
end

-- 刷新探险食物列表
function PetExploreCtrl:UpdateFoodList(data)
	self.model:AddExploreFoodData(data)
	local weight, energy = 0, 0
	weight = self.model:GetSelectedFoodTotalWeight()
	energy = self.model:GetSelectedFoodTotalEnergy()
	local petData = self.model:GetSelectedPetData()
	if petData and petData.pet_stamina then
		-- 行走距离=食物能量* (1+((宠物耐力-100）/(宠物耐力+100))*0.5)
		energy = energy * (1 + ((petData.pet_stamina - 100) / (petData.pet_stamina + 100))*0.5)
	end
	local progress = ""
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	progress = math.floor(((energy / petExploreTabData.milepostDistance[5])*100))
	self.view:RefreshFoodListView(progress)
end

--[[============================================探险食物列表 end ==============================================]]
--显示当前的地图的探险信息
function PetExploreCtrl:ShowStartExploreInfo()
	--重置探险节点
	self.view:ResetMilePointAward()

	--更加当前地图ID获取探险地图数据
	local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	local data = GetInst("HomeLandDataManager"):GetExploreMapDataByExploreid(petExploreTabData.explore_id)
	--显示通关Tips
	local ispass =	self:CheckExploreMapIsPass(petExploreTabData.explore_id)
	self.view:ShowPassMapTips(ispass)
	if data and next(data) then	--有探险中地图
		self.view:ShowExploreBtn(1)
		--更新当前的宠物信息		
		local petData = nil 
		if IsMyHomeMap() then 
			petData = GetInst("HomeLandDataManager"):FindPetByServerID(data.pet_server_id)
		else
			petData = GetInst("HomeLandDataManager"):GetFriendPetDataByServerID(data.pet_server_id) 
		end 
		 
		self.view:UpdatePetData(petData)
		--更新当前探险的道具
		if data.explore_goods and next(data.explore_goods) then	
			self.view:UpdateExploreAddProps(data.explore_goods.id)
		else
			self.view:UpdateExploreAddProps()
		end
		--更新当前探险的食物
		self.model:ResetFoodData()
		self.model:SetExploreFoodData(data.feed_goods_list)
		self.view:RefreshFoodListView()
		--更新当前地图每个节点挑战数据
		GetInst("HomeLandDataManager"):SetExploreMilePosatReachData(data.mile_event_list)
		--更新节点奖励数据
		self.model:SetCurMapMilePostAwardData(data.mile_event_list)
		local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
		local totalDistance = petExploreTabData.milepostDistance[5] or 0--探险总路程
		--更新探险进度信息	
		self.view:ShowProgressInfo(totalDistance,data)

		--GetReviewData


		--记录当前地图的探险时间和路程用于探险收益显示
		self.exploreTime = data.total_explore_time
		self.exploreStartTime = data.explore_time or 0
		self.exploreDistance = data.total_distance
	else --没有探险
		self.exploreTime = 0
		self.exploreDistance = 0
		self.define.milePosReach = {false,false,false,false,false}
		--显示开始探险按钮
		self.view:ShowExploreBtn(0)
		--重置选择当前的宠物信息
		GetInst("HomeLandDataManager"):SetExploreMilePosatReachData()
		self.view:UpdatePetData()
		self.view:UpdateExploreAddProps()
		self.view:HideProgressInfo()
		self.view:DetachPetModelView()
		-- 重置食物数据和UI
		self.model:ResetFoodData()
		self.view:RefreshFoodListView()
		--重置探险节点
		self.view:ResetMilePointAward()
	end
end

function PetExploreCtrl:ExploreAwardTableCellAtIndex(index)
	local data = self.model:GetExploreAwardData()
	return self.view:ExploreAwardTableCellAtIndex(data,index)
end

function PetExploreCtrl:ExploreAwardNumberOfCellsInTableView()
	local count = self.define.AwardInfoCount
	return count
end

function PetExploreCtrl:ExploreAwardTableCellSizeForIndex()
	return self.view:ExploreAwardTableCellSizeForIndex()
end

function PetExploreCtrl:ExploreAwardTableCellWillRecycle(cell)
	if cell then cell:Hide() end
end

--显示当前探险地图的奖励道具信息
function PetExploreCtrl:ShowMapAwardInfo()
	--获取当前地图的配置数据
	local curMapConfigData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
	--去除相同的奖励ID
	local awardidTab = self:RemoveSameVal(curMapConfigData.milepostAwardID)
	--遍历每个地图的奖励ID
	local awardTab = {}
	for i = 1, #awardidTab do
		--每个里程对应的奖励ID
		local awardid = curMapConfigData.milepostAwardID[i]
		--根据奖励ID在HomePackDef查找对应的奖励数据，存在多条的奖励信息
		local homePackCount = DefMgr:getHomePackDef(awardid)
		for i = 1, homePackCount do
			local awardPackDef = DefMgr:getHomePackAwardDefByIndex(tonumber(awardid),i)
			if awardPackDef then
				for j = 1, 20 do
					if awardPackDef.Item_ID[j-1] > 0  then
						local itemid = awardPackDef.Item_ID[j-1]
						table.insert(awardTab,itemid)
					end
				end
			end
		end
	end
	--去重 去掉相同的奖励itemid
	if awardTab and next(awardTab) then
		local newawardTab = self:RemoveSameVal(awardTab)
		self.define.AwardInfoCount =  #newawardTab
		self.model:SetExploreAwardData(newawardTab)
	else
		self.define.AwardInfoCount = 0
		self.model:SetExploreAwardData()
	end
	self.view:RefreshExploreAwardList()
end

--点击空白区域需要关闭的界面
--ignoreIndx 1  ShowMapInfo  
function PetExploreCtrl:HieViewsWhenTouchContentMask(ignoreIndx)
	if ignoreIndx ~= 2 then
		self.view:HideMilePostTips()
		self.view:HideMilePostAwardTips()
	end

	if ignoreIndx ~= 1 then
		self.view:ShowMapInfo(false)
	end
end

--点击空白区域
function PetExploreCtrl:Content_OnClick()
	self:HieViewsWhenTouchContentMask()
	self.define.milePostTipsIndex = 0
end

--点击里程碑节点
function PetExploreCtrl:MilePointBtn_OnClick()
	self:HieViewsWhenTouchContentMask(2)
	local id = this:GetClientID()
	if id == self.define.milePostTipsIndex then
		self.view:HideMilePostAwardTips()
		self.view:HideMilePostTips()
		self.define.milePostTipsIndex = 0
	else
		self.define.milePostTipsIndex = id
		if self.define.milePosReach[id] then--是否达到节点
			local reachData = GetInst("HomeLandDataManager"):GetExploreMilePostReachData()
			if reachData then			
				if reachData[id] then --成功
					self.view:HideMilePostTips()
					--显示节点奖励信息
					self.view:ShowMilePostAwardTips(id)
				else --失败
					local content = GetS(41641)
					local title = GetS(41640)
					self.view:HideMilePostAwardTips()
					self.view:ShowMilePostTips(title,content,id)
				end
			end
		else
			local data = self.model:GetCurExploreTabData(self.define.CurTabIndex)
			if data and next(data) then		
				local content = GetS(41698,data.milepostPower[id])
				local title = GetS(41697)
				--终点tips
				if id == self.define.ExplorePointCount then
					title = GetS(41632)
					content = GetS(41633).."\n"..content
				end
				self.view:ShowMilePostTips(title,content,id)
				self.view:HideMilePostAwardTips()
			end
			--显示节点奖励信息
			self.view:HideMilePostAwardTips(id)
		end
	end
end
--移除重复的val
function PetExploreCtrl:RemoveSameVal(tab)
	local newTab = {}
	for k,v in pairs(tab) do
		newTab[v] = 0  -- 可以赋任意值
	end
	local result = {}
	for k,v in pairs(newTab) do
		table.insert(result,k)
	end
	table.sort(result)
	return result
end

--探险达到每个里程碑节点奖励
function PetExploreCtrl:ExploreRichAwardTableCellAtIndex(index)	
	local allAwarddata = self.model:GetCurMapMilePostAwardData()
	local pointAward = allAwarddata[self.define.milePostTipsIndex]
	return self.view:ExploreRichAwardTableCellAtIndex(pointAward,index)
end

function PetExploreCtrl:ExploreRichAwardNumberOfCellsInTableView()
	local allAwarddata = self.model:GetCurMapMilePostAwardData()
	local pointAward = allAwarddata[self.define.milePostTipsIndex]
	local count = #pointAward or 0
	return count
end

function PetExploreCtrl:ExploreRichAwardTableCellSizeForIndex()
	return 0, 0, 290, 48
end

function PetExploreCtrl:ExploreRichAwardTableCellWillRecycle(cell)
	if cell then cell:Hide() end
end

--点击召回按钮
function PetExploreCtrl:CallBackBtn_OnClick()
	if OtherHomeMapBanFun() then --是其他人家园功能禁用
		return
	end
	MessageBox(5, GetS(41673) , function(btn)
		if btn == 'left' then
			local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)
			local explore_id = petExploreTabData.explore_id
			local function ExploreEndcallback(awwardData,pet_info,explore_list,exp,completely)
				self:ResqPetExploreEndInfo(awwardData,pet_info,explore_list,{explore_id = explore_id,exp = exp,completely = completely})
			end
			GetInst("HomeLandService"):ReqPetExploreEndInfo(explore_id,self.define.CurTabIndex,ExploreEndcallback)
		end
	end)
	getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(41671))
	getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(970))
end

--

--点击查看旅途按钮
function PetExploreCtrl:CheckJourneyBtn_OnClick()
		--每个地图的所有节点奖励数据
		local pointAward, reachPointData = self.model:GetReveiewPointAwardData()
		local petExploreTabData = self.model:GetCurExploreTabData(self.define.CurTabIndex)		
		--更新事件回顾数据
		GetInst("PetPlayDataManager"):SetReviewData({explore_id = petExploreTabData.explore_id,
													mapnameId = petExploreTabData.mapNameID,
													startTime = self.exploreStartTime or 0,
													isPass = false,
													isCheckJourney = true,
													exp = 0, 
													completely = 0,
													awardInfoList = pointAward})
	
		GetInst("HomeLandDataManager"):SetPetExploreAwardData(pointAward)
		GetInst("UIManager"):Open("PetAward")
end

--判断当前地图是否通关
function PetExploreCtrl:CheckExploreMapIsPass(explore_id)
	local isPassExploreMap = false
	local passData = GetInst("HomeLandDataManager"):GetAllExploreMapPastState()
	--判断当前地图是否通关
	for k, v in pairs(passData) do
		if v.explore_id == explore_id then 
			isPassExploreMap = true
			break
		end
	end
	return isPassExploreMap
end

--地图通关重置

--移除道具
function PetExploreCtrl:RemovePropBtn_OnClick()
	self:UpdateExploreAddProps(nil)
end