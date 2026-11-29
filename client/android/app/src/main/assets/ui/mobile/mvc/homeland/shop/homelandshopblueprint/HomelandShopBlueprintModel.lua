--声明
local HomelandShopBlueprintModel = Class("HomelandShopBlueprintModel",ClassList["UIBaseModel"])

--创建
function HomelandShopBlueprintModel:Create(param)
	return ClassList["HomelandShopBlueprintModel"].new(param)
end

--初始化
function HomelandShopBlueprintModel:Init()
	self.data.curSelectItemIdx = 1 --当前选择itemIdx
	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.subTypeIdList = {}	--子类的Id --这个不重置
	self.data.allShowData = {}
end

function HomelandShopBlueprintModel:Reset()
	self.data.curSelectItemIdx = 1
	self.data.curShowDetailData = {} --记录当前选中格子的数据
end

function HomelandShopBlueprintModel:GetCurShowData()
	if next(self.data.allShowData) then
		return self.data.allShowData
	end

	local data = GetInst("HomeLandConfig"):GetHomeTraderData(GetInst("HomeLandConfig").define.TraderTypeCfg.Blueprint, 0)
	if not data then
		return {}
	end

	--没有子类 就返回整个表格数据
	if not self.data.subTypeIdList or not next(self.data.subTypeIdList) then
		self.data.allShowData = data

		return data
	end

	local retData = {}
	for _, subType in pairs(self.data.subTypeIdList) do
		if math.mod(subType, 1000) == 0 then --就是大类
			for k, v in pairs(data) do
				if v.ItemType-math.mod(v.ItemType, 1000) == subType then --找到满足的子类
					table.insert(retData, v)
				end
			end
		else
			for k, v in pairs(data) do
				if v.ItemType == subType then
					table.insert(retData, v)
				end
			end
		end
	end

	self.data.allShowData = retData

	return retData
end