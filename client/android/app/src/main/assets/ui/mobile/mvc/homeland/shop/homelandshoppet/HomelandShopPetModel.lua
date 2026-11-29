--声明
local HomelandShopPetModel = Class("HomelandShopPetModel",ClassList["UIBaseModel"])

--创建
function HomelandShopPetModel:Create(param)
	return ClassList["HomelandShopPetModel"].new(param)
end

--初始化
function HomelandShopPetModel:Init()
	self.data.curSelectItemIdx = 1 --当前选择itemIdx

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false
	self.data.checkAllInfo = {} -- 用SeriesId做key

	self.data.timesList = {} -- 用SeriesId做key
end

function HomelandShopPetModel:Reset()
	self.data.curSelectItemIdx = 1

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false
	self.data.checkAllInfo = {} -- 用SeriesId做key

	self.data.timesList = {} -- 用SeriesId做key
end

function HomelandShopPetModel:GetCurShowData()
	return GetInst("HomeLandConfig"):GetHomeDrawDefByType(GetInst("HomeLandConfig").define.HomeDrawTypeCfg.PetType)
end

function HomelandShopPetModel:SetTimesBySeriesID(seriesID, times)
	self.data.timesList[seriesID] = times
end

function HomelandShopPetModel:GetTimesBySeriesID(seriesID)
	return self.data.timesList[seriesID]
end

function HomelandShopPetModel:SetCheckAllInfoBySeriesID(seriesID, data)
	self.data.checkAllInfo[seriesID] = data
end

function HomelandShopPetModel:GetCheckAllInfoBySeriesID(seriesID)
	return self.data.checkAllInfo[seriesID]
end