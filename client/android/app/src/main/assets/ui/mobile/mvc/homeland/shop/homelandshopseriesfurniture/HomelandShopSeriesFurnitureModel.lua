--声明
local HomelandShopSeriesFurnitureModel = Class("HomelandShopSeriesFurnitureModel",ClassList["UIBaseModel"])

--创建
function HomelandShopSeriesFurnitureModel:Create(param)
	return ClassList["HomelandShopSeriesFurnitureModel"].new(param)
end

--初始化
function HomelandShopSeriesFurnitureModel:Init()
	self.data.curSelectItemIdx = 1 --当前选择itemIdx

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false

	self.data.timesList = {} -- 用SeriesId做key

	self.data.checkAllInfo = {} -- 用SeriesId做key
end

function HomelandShopSeriesFurnitureModel:Reset()
	self.data.curSelectItemIdx = 1

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.timesList = {} -- 用SeriesId做key

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false
	self.data.checkAllInfo = {} -- 用SeriesId做key
end

function HomelandShopSeriesFurnitureModel:GetCurShowData()
	return GetInst("HomeLandConfig"):GetHomeDrawDefByType(GetInst("HomeLandConfig").define.HomeDrawTypeCfg.SeriesType)
end

function HomelandShopSeriesFurnitureModel:SetTimesBySeriesID(seriesID, times)
	self.data.timesList[seriesID] = times
end

function HomelandShopSeriesFurnitureModel:GetTimesBySeriesID(seriesID)
	return self.data.timesList[seriesID]
end

function HomelandShopSeriesFurnitureModel:SetCheckAllInfoBySeriesID(seriesID, data)
	self.data.checkAllInfo[seriesID] = data
end

function HomelandShopSeriesFurnitureModel:GetCheckAllInfoBySeriesID(seriesID)
	return self.data.checkAllInfo[seriesID]
end