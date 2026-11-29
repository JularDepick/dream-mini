--声明
local PetSelectModel = Class("PetSelectModel", ClassList["UIBaseModel"])

--创建
function PetSelectModel:Create(param)
	return ClassList["PetSelectModel"].new(param)
end

--初始化
function PetSelectModel:Init(param)
	self.data.allPetdata = {}
	self.data.curPetdata = {}
end

function PetSelectModel:Reset()

	self.data.allPetdata = {}
	self.data.curPetdata = {}
end


--设置宠物数据
function PetSelectModel:SetAllPetData(data)
	if data and next(data) then
		self.data.allPetdata = data
	end
end

--获取当前的宠物信息
function PetSelectModel:SetCurPetData(index)
	if self.data.allPetdata and  #self.data.allPetdata > 0 then
		self.data.curPetdata =  self.data.allPetdata[index]
	end
end

--获取当前的宠物数据
function PetSelectModel:GetCurPetData()
	if self.data.curPetdata and next(self.data.curPetdata) then
		return self.data.curPetdata
	else
		return {}
	end
end

--食物偏好数据
function PetSelectModel:GetFoodLikeStr(foodLikeId)
	local str = ""
	if not self.foodLikeData then
		self.foodLikeData = {}
		local ret = {}
		local num = DefMgr:getHomeTabDefNum()
		for i = 1, num do
			local def = DefMgr:getHomeTabDefByIndex(i - 1)
			if def then
				if def.ID == 8 then
					local param = {}
					-- param.firstTab = def.FirstTab_ID
					-- param.firstTabIcon = def.FirstTab_Icon
					param.firstTabName = def.FirstTab_Name or 0
					param.sendTab1TypeId = def.SecondTab1_TypeID 
					-- param.secondTabType = def.SecondTabType or 0
					-- param.subTab = {}
					-- for j = 1, 5 do
					--     if def["SecondTab" .. j .. "_TypeID"] > 0 then
					--         table.insert(param.subTab, {
					--             id = def["SecondTab" .. j .. "_TypeID"],
					--             icon = def["SecondTab" .. j .. "_Icon"],
					--             nameid = def["SecondTab" .. j .. "_Name"] or 0
					--         })
					--     end
					-- end
					table.insert(ret, param)
				end
			end
		end	
	end

	for key, item in pairs(self.foodLikeData)do
		if item.sendTab1TypeId == foodLikeId then
			return GetS(item.firstTabName)
		end
	end

	return str
end