--声明
local HomelandShopFurnitureModel = Class("HomelandShopFurnitureModel",ClassList["UIBaseModel"])

--创建
function HomelandShopFurnitureModel:Create(param)
	return ClassList["HomelandShopFurnitureModel"].new(param)
end

--初始化
function HomelandShopFurnitureModel:Init()
	self.data.curSelectSubType = 1 --当前选择子类
	self.data.curSelectItemIdx = 1 --当前选择itemIdx

	self.data.curSortType = 1 --当前排序类型 -- 1品质 2系列

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.subTypeIdList = {}
	self.data.subTypeNameList = {}
	self.data.allShowData = {}   --缓存所有显示data --key是选中的子项

	self.data.sortShowData = {} -- todo 优化点 缓存排好序的所有数据
	self.data.sortShowData[1] = {} --品质
	self.data.sortShowData[2] = {} --系列
end

function HomelandShopFurnitureModel:Reset()
	self.data.curSelectSubType = 1
	self.data.curSelectItemIdx = 1

	self.data.curSortType = 0

	self.data.curShowDetailData = {} --记录当前选中格子的数据
end

function HomelandShopFurnitureModel:GetCurShowData()
	if self.data.allShowData[self.data.curSelectSubType] and next(self.data.allShowData[self.data.curSelectSubType]) then
		return self.data.allShowData[self.data.curSelectSubType]
	end
	
	local data = GetInst("HomeLandConfig"):GetHomeTraderData(GetInst("HomeLandConfig").define.TraderTypeCfg.Furniture, 0)
	if not data then
		return {}
	end

	self.data.allShowData[self.data.curSelectSubType] = {}

	--没有子类 就返回整个表格数据
	if not self.data.subTypeIdList[self.data.curSelectSubType] or not next(self.data.subTypeIdList[self.data.curSelectSubType]) then
		self.data.allShowData[self.data.curSelectSubType] = data

		return data
	end

	local retData = {}
	for _, subType in pairs(self.data.subTypeIdList[self.data.curSelectSubType]) do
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

	self.data.allShowData[self.data.curSelectSubType] = retData

	return retData
end


function HomelandShopFurnitureModel:getShowDataAfterSort()
	if self.data.sortShowData[self.data.curSortType][self.data.curSelectSubType] then
		return self.data.sortShowData[self.data.curSortType][self.data.curSelectSubType]
	end

	local showData = self:GetCurShowData() or {}
	--self.data.curSortType = 1 --当前排序类型 -- 1品质 2系列
	local function cmp(a, b)
		local aDef = DefMgr:getHomeItemDef(a.ItemID)
		local bDef = DefMgr:getHomeItemDef(b.ItemID)
		if not aDef or not bDef then
			return true
		end

		--简单排序规则
		if self.data.curSortType == 1 then
			return aDef.Quality > bDef.Quality
		else
			return aDef.Series > bDef.Series
		end
	end
	table.sort(showData, cmp)

	self.data.sortShowData[self.data.curSortType][self.data.curSelectSubType] = deep_copy_table(showData)

	return showData
end