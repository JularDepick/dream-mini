--这个文件用于管理缓存数据相关

--声明
local PetPlayDataManager = Class("PetPlayDataManager")

--实例
local instance = nil

--获取实例
function PetPlayDataManager:GetInst()
	if instance == nil then 
		instance = ClassList["PetPlayDataManager"].instance()
	end 
	return instance
end

--初始化
function PetPlayDataManager:Init()
	self.data = {}
	self.data.groomItemData = {}
	self.data.curpetGroomData = {} --当前宠物培养的道具
	self.data.materialsType = 0
	--探险道具ID
	self.data.explorepropID = 8003
	--探险道具functionID
	self.data.explorefunctionID = 21
	--探险时间
	self.data.exploreTime = 0
	--探险旅程
	self.data.exploreDistance = 0
	--探险事件回顾
	self.data.reviewData = {}
end


--设置选择材料,道具类型
function PetPlayDataManager:SetMaterialsType(showtype)
	self.data.materialsType = showtype
end

function PetPlayDataManager:GetMaterialsType()
	return self.data.materialsType
end

--获取添加需要培养的材料
function PetPlayDataManager:SetGroomItemData(data)
	if data and next(data) then
		self.data.groomItemData = data
	end
end

function PetPlayDataManager:GetGroomItemData()
	return self.data.groomItemData
end

--根据物品ID获取宠物信息
function PetPlayDataManager:GetFunctionInfo(item_id)
	local homeItemDef = DefMgr:getHomeItemDef(item_id)	
	if homeItemDef and  homeItemDef.FunctionNum > 0 then
		local pet_id = tonumber(homeItemDef.Function1_val1)
		local pet_stage = tonumber(homeItemDef.Function1_val2) 
		local pet_num = tonumber(homeItemDef.Function1_val3)
		local pet_quality = tonumber(homeItemDef.Function1_val4)
		return pet_id,pet_stage,pet_quality,pet_num
	end
	return 0,0,0,0
end

function PetPlayDataManager:SetCurPetGroomData(data)
	if data and next(data) then
		self.data.curpetGroomData = data
	end
end

function PetPlayDataManager:GetCurPetGroomData()
	return self.data.curpetGroomData
end


--背包探险的道具
function PetPlayDataManager:GetExploreProp()
	local totalData = GetInst("HomeLandConfig"):GetTotalHomeItemDef()
	local exploreList = totalData[self.data.explorepropID] or {}
	local totalCount =table.num_pairs(exploreList)
	--当前背包可以探险的道具
	local exploreProp = GetInst("HomeLandDataManager"):GetBackpackDataBySubTypeIdList({self.data.explorepropID})
	local explorePropCount = #exploreProp or 0



	local list1 = {}
	local list2 = {}
	for key, item in pairs(exploreList) do
		local tmpItem = {}
		tmpItem.item_id = item.ItemID
		--添加goods_id 
		for key, prop in pairs(exploreProp) do
			if tmpItem.item_id == prop.item_id then
				tmpItem.goods_id = prop.goods_id
				break
			end
		end
		tmpItem.goods_num = 0
		local homeItemDef = DefMgr:getHomeItemDef(tmpItem.item_id)
		if homeItemDef then
			tmpItem.skillid = tonumber(homeItemDef.Function1_val1) or 0--技能
			tmpItem.isHave = false
			if GetInst("HomeLandConfig"):findFunctionInfoByHomeItemData(homeItemDef, self.data.explorefunctionID) then --判断 functionid == 21
				local hasCount = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(tmpItem.item_id)
				if hasCount ~= 0 then
					table.insert(list1, tmpItem)
					tmpItem.isHave = true
					tmpItem.goods_num = hasCount
				end
			end
			if not tmpItem.isHave then
				table.insert(list2, tmpItem)
			end
		end
	end
	--排序
	table.sort(list1,function (itemA, itemB)
		return itemA and itemB and (itemA.item_id < itemB.item_id)
	end)
	table.sort(list2,function (itemA, itemB)
		return itemA and itemB and (itemA.item_id < itemB.item_id)
	end)

	--合并
	local hasExploreProp = {}
	for index, item in ipairs(list1) do
		table.insert(hasExploreProp, item)
	end
	for index, item in ipairs(list2) do
		table.insert(hasExploreProp, item)
	end

	return hasExploreProp
end



--设置探险时间和旅程
function PetPlayDataManager:SetExploreTimeAndDistance(time,distance)
	if time and distance then
		self.data.exploreTime = time
		self.data.exploreDistance = distance
	end
end

function PetPlayDataManager:GetExploreTimeAndDistance()
	return self.data.exploreTime,self.data.exploreDistance
end


--获取探险事件回顾数据
function PetPlayDataManager:GetReviewData()
	return self.data.reviewData
end
--事件回顾数据
function PetPlayDataManager:SetReviewData(data)

	if not data then
		return {}
	end
	local explore_id = tonumber(data.explore_id) or 0

	local exploreTime, exploreDistance, startTime = self:GetExploreTimeAndDistance()
	local startTime = data.startTime or 0
	local speed = exploreDistance/exploreTime
	--1.探险开始
	local list = {}
	local item = {
		time = startTime,
		str = ""
	}
	----1.探险开始
	local petExploreDef = DefMgr:getPetExploreDef(explore_id)
	if petExploreDef and petExploreDef.MapName then
		item.str = GetS(41358, GetS(petExploreDef.MapName))
		table.insert(list, item)
	end
	local ispass =	(data.isPass == true)
	local isCheckJourney = (data.isCheckJourney == true)
	local awardlist = {}--获得奖励
	local reachData = GetInst("HomeLandDataManager"):GetExploreMilePointData()
	if reachData then
		for index = 1, #reachData do
			if reachData[index].reach then
				local item = {}
				local distance = reachData[index].Distance
				item.time = startTime + math.floor(distance/speed)--这里应该时通过时的时间

				local str = GetS(41626, index)
				local awardInfoList =  reachData[index].award_info or {}
				for _, award in ipairs(awardInfoList) do
					local itemDef = DefMgr:getItemDef(award.id)
					if itemDef then
						str = str.."\n" ..tostring(itemDef.Name).."x"..tostring(award.num)
					end
					item.str = str
					if not ispass or (ispass and index ~= #reachData) then
						table.insert(awardlist, item)
					end
				end
			end
		end
	end
	--结束
	local completely = data.completely
	local isNomalEnd = false
	if completely == 1 then--食物消耗完，未达终点 探险结束（食物消耗完，未达终点）（string：41625）
	elseif completely == 2 then--探险结束（挑战失败，提前结束）41624
	elseif completely == 3 then--玩家召回，提前结束41623
	else
		isNomalEnd = true
	end
	--添加通过关卡事件
	for index, item in ipairs(awardlist) do
		table.insert(list, item)
	end
	if isNomalEnd then
		if ispass then--通关奖励
			local item = {}
			item.time = os.time()--这里应该时通过时的时间
			local str = GetS(41622,GetS(petExploreDef.MapName))
			if ispass then
				local awardInfoList =  data.awardInfoList or {}
				local award = awardInfoList[#awardInfoList] or {}
				local itemDef = DefMgr:getItemDef(award.id)
				if itemDef then
					str = str .."\n"..tostring(itemDef.Name).."x"..tostring(award.num)
					item.str = str
					table.insert(list, item)
				end
			end
		end
	else
		local endStr = {[1] = GetS(41625), [2] = GetS(41624, explore_id),[3] = GetS(41623)}
		if endStr[completely] then
			table.insert(list, {time = os.time(), str = endStr[completely]})
		end
	end


	self.data.reviewData = list
end


