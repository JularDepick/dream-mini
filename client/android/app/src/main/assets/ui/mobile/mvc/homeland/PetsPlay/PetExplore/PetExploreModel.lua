--声明
local PetExploreModel = Class("PetExploreModel", ClassList["UIBaseModel"])

--创建
function PetExploreModel:Create(param)
	return ClassList["PetExploreModel"].new(param)
end

--初始化
function PetExploreModel:Init(param)
	self:Reset()
end

function PetExploreModel:Reset()
	self.data.exploreTabData = {}    -- 探险地图数据
	self.data.selectedPetData = {}   -- 选择的探险宠物
	self.data.explorePropsData = {}  -- 选择的探险道具
	self.data.exploreAwardData = {}  -- 
	self.data.exploreFoodData = {}   -- 选择的探险食物
	self.data.curMapMilePostAward = {} --当前地图节点奖励
	self:ResetFoodData()  -- 重置食物数据
end

--设置探险地图配置数据
function PetExploreModel:SetExploreTabData(data)
	if data and next(data) then
		self.data.exploreTabData = data
	end
end

--探险地图的数量
function PetExploreModel:GetExploreTabCount()
	return #self.data.exploreTabData
end

--获取探险地图配置数据
function PetExploreModel:GetExploreTabData()
	if self.data.exploreTabData and next(self.data.exploreTabData) then
		return self.data.exploreTabData
	else
		return {}
	end
end

--获取当前的探险地图配置数据
function PetExploreModel:GetCurExploreTabData(index)
	if index then
		return	self.data.exploreTabData[index]
	end
end



function PetExploreModel:SetSelectedPetData(data)
	if data and next(data) then
		self.data.selectedPetData = data
	else
		self.data.selectedPetData = {}
	end
end

function PetExploreModel:GetSelectedPetData()
	if self.data.selectedPetData and next(self.data.selectedPetData) then
		return self.data.selectedPetData
	else
		return {}
	end
end


function PetExploreModel:SetExplorePropsData(data)
	if data and next(data) then
		self.data.explorePropsData = data
	else
		self.data.explorePropsData = {}
	end
end

function PetExploreModel:GetExplorePropsData()
	if self.data.explorePropsData and next(self.data.explorePropsData) then
		return self.data.explorePropsData
	else
		return {}
	end
end

function PetExploreModel:SetExploreAwardData(data)
	if data and next(data) then
		self.data.exploreAwardData = data
	else
		self.data.exploreAwardData = {}
	end
end

--获取探险地图数据
function PetExploreModel:GetExploreAwardData()
	if self.data.exploreAwardData and next(self.data.exploreAwardData) then
		return self.data.exploreAwardData
	else
		return {}
	end
end

--[[==============================================探险食物数据 start==============================================]]

-- 重置探险食物数据
function PetExploreModel:ResetFoodData()
	self.data.backpackFoodData = {} -- 从玩法背包中获取到是可用来探险的食物列表
	self.data.exploreFoodData = {}  -- 已经选中的食物列表
end

-- 从玩法背包中获取到是可用来探险的食物列表
--[[
	保存了食物item所有的字段
]]
function PetExploreModel:SetBackPackFoodData(data)
	self.data.backpackFoodData = data or {}
end
function PetExploreModel:GetBackPackFoodData()
	return self.data.backpackFoodData
end
function PetExploreModel:GetBackPackFoodDataById(sid)
	local data = self.data.backpackFoodData
	if data then
		for i = 1, #data do
			if (data[i].goods_id or data[i].sid) == sid then
				return data[i]
			end
		end
	end
	return nil
end

-- 探险食物数据
--[[
	id, num, maxNum, weight, energy
]]
function PetExploreModel:AddExploreFoodData(data)
	if data then
		if not self.data.exploreFoodData then
			self.data.exploreFoodData = {}
		end
		for i = 1, #self.data.exploreFoodData do
			if self.data.exploreFoodData[i].sid == data.sid then
				self.data.exploreFoodData[i] = data
				return
			end
		end
		table.insert(self.data.exploreFoodData, data)
	end
end
function PetExploreModel:RemoveExploreFoodDataByindex(index)
	local data = self.data.exploreFoodData
	if data and index > 0 and index <= #data then
		table.remove(data, index)
	end
end
function PetExploreModel:SetExploreFoodData(data)
	self.data.exploreFoodData = data or {}
end
function PetExploreModel:GetExploreFoodData()
	return self.data.exploreFoodData
end

-- 根据食物id获取已经在选中列表中的食物（可用来判断指定食物是否已经再选中列表中）
function PetExploreModel:GetExploreFoodDataById(sid)
	local data = self.data.exploreFoodData
	if data then
		for i = 1, #data do
			if data[i].sid == sid then
				return data[i]
			end
		end
	end
	return nil
end

-- 计算已经选中的食物的总重量（modifyFoodData去重）
function PetExploreModel:GetSelectedFoodTotalWeight(modifyFoodData)
	local totalWeight = 0
	local foodData = nil
	local exploreFoodData = self.data.exploreFoodData 

	if modifyFoodData then
		foodData = self:GetBackPackFoodDataById(modifyFoodData.sid)
		if foodData and foodData.goods_extend and foodData.goods_extend.weight then
			totalWeight = totalWeight + foodData.goods_extend.weight * modifyFoodData.num
		end
	end

	for i = 1, #exploreFoodData do
		foodData = self:GetBackPackFoodDataById(exploreFoodData[i].sid)
		if foodData and foodData.goods_extend and foodData.goods_extend.weight then
			if not modifyFoodData or modifyFoodData.sid ~= exploreFoodData[i].sid then
				totalWeight = totalWeight + foodData.goods_extend.weight * exploreFoodData[i].num
			end			
		end
	end
	
	return totalWeight
end

-- 计算已经选中的食物的总能量（modifyFoodData去重）
function PetExploreModel:GetSelectedFoodTotalEnergy(modifyFoodData)
	local totalEnergy = 0
	local foodData = nil
	local exploreFoodData = self.data.exploreFoodData 

	if modifyFoodData then
		foodData = self:GetBackPackFoodDataById(modifyFoodData.sid)
		if foodData and foodData.goods_extend and foodData.goods_extend.power then
			totalEnergy = totalEnergy + foodData.goods_extend.power * modifyFoodData.num
		end		
	end

	for i = 1, #exploreFoodData do
		foodData = self:GetBackPackFoodDataById(exploreFoodData[i].sid)
		if foodData and foodData.goods_extend and foodData.goods_extend.power then
			if not modifyFoodData or modifyFoodData.sid ~= exploreFoodData[i].sid then
				totalEnergy = totalEnergy + foodData.goods_extend.power * exploreFoodData[i].num
			end
		end
	end
	
	return totalEnergy
end
--[[==============================================探险食物数据 end==============================================]]
--设置当前地图节点奖励
function PetExploreModel:SetCurMapMilePostAwardData(data)
	if data and next(data) then	
		local rewardList = {}
		for i = 1 , #data do --遍历每个地图的节点
			local pointAward = {}
			if data[i].award_info and next(data[i].award_info) then
				for k, v in pairs(data[i].award_info or {}) do--每个节点对应的奖励
					table.insert(pointAward, {id=v.id, num = v.num})
				end
			end
			table.insert(rewardList, pointAward)
		end
		self.data.curMapMilePostAward = rewardList
	end
end

--获取当前地图节点奖励
function PetExploreModel:GetCurMapMilePostAwardData()
	return self.data.curMapMilePostAward
end

--是否符合地图需求
function PetExploreModel:isMapNeedOk()
	local mapSkill = 0
	local petExploreTabData = self:GetCurExploreTabData(self.define.CurTabIndex)
	if petExploreTabData then
		mapSkill = petExploreTabData.specialSkill or 0
	end
	if mapSkill == 0 then
		return true
	end

	--如果正在探险中证明符合需求
	if self:isExportStartOrEnd() then
		return true
	end

	--自己的宠物
	local petData = self:GetSelectedPetData()--
	for key, skillItem in pairs(petData.skill_list or {}) do
		if petData and skillItem.state and mapSkill == skillItem.id then
			return true
		end
	end
	--自己的道具
	local prop = self:GetExplorePropsData()
	if prop and prop.isHave and mapSkill == prop.skillid then
		return true
	end
	return false
end

function PetExploreModel:GetReveiewPointAwardData()
	local allAwarddata = self:GetCurMapMilePostAwardData()
	local reachData = GetInst("HomeLandDataManager"):GetExploreMilePostReachData()
	local reachPointData = GetInst("HomeLandDataManager"):GetExploreMilePointData()
	local pointAward = {}
	for i = 1, self.define.ExplorePointCount do
		if self.define.milePosReach[i] then --已经达到节点
			if reachData and reachData[i] then	 --成功
				local awardData = allAwarddata[i]
				reachPointData[i].award_info =  {}
				for j = 1, #awardData do
					local item = awardData[j]
					table.insert(pointAward, item)
					table.insert(reachPointData[i].award_info, {id=item.id, num = item.num})
				end
			end
		end
	end
	return pointAward, reachPointData
end


--获取当前地图是否状态
function PetExploreModel:isExportStartOrEnd()
	local exploreMapData = GetInst("HomeLandDataManager"):GetAllExploreMapData()

	local curCtrlPetExploreTabData = self:GetCurExploreTabData(self.define.CurTabIndex)
	
	local isExploreEnd = false --探险结束(宠物已回归)
	local isExploreStart = false --当前地图是否在探险中
	local curExploreData = GetInst("HomeLandDataManager"):GetExploreMapDataByExploreid(curCtrlPetExploreTabData.explore_id)
	for k, v in pairs(exploreMapData) do
		if v.explore_id == curCtrlPetExploreTabData.explore_id then
			isExploreStart = true
			break
		end
	end

	if curExploreData then
		local curTime = AccountManager:getSvrTime() --现在的时间戳
		local leftTime = curExploreData.explore_time + curExploreData.total_explore_time - curTime
		if leftTime <= 0 then
			isExploreEnd = true
		end
	end

	return isExploreStart or isExploreEnd
end

