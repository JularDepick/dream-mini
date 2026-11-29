--声明
local HomelandShopDunHuangModel = Class("HomelandShopDunHuangModel",ClassList["UIBaseModel"])

--创建
function HomelandShopDunHuangModel:Create(param)
	return ClassList["HomelandShopDunHuangModel"].new(param)
end

--初始化
function HomelandShopDunHuangModel:Init()
	self.data.curSelectItemIdx = 1 --当前选择itemIdx

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false

	self.data.timesList = {} -- 用SeriesId做key

	self.data.checkAllInfo = {} -- 用SeriesId做key
end

function HomelandShopDunHuangModel:Reset()
	self.data.curSelectItemIdx = 1

	self.data.curShowDetailData = {} --记录当前选中格子的数据

	self.data.timesList = {} -- 用SeriesId做key

	self.data.hadSetDetail = false
	self.data.hadSetCheckAllDetail = false
	self.data.checkAllInfo = {} -- 用SeriesId做key
end

function HomelandShopDunHuangModel:GetCurShowData()
	return GetInst("HomeLandConfig"):GetHomeDrawDefByType(GetInst("HomeLandConfig").define.HomeDrawTypeCfg.DunHuang)
end

function HomelandShopDunHuangModel:SetTimesBySeriesID(seriesID, times)
	self.data.timesList[seriesID] = times
end

function HomelandShopDunHuangModel:GetTimesBySeriesID(seriesID)
	return self.data.timesList[seriesID]
end

function HomelandShopDunHuangModel:SetCheckAllInfoBySeriesID(seriesID, data)
	self.data.checkAllInfo[seriesID] = data
end

function HomelandShopDunHuangModel:GetCheckAllInfoBySeriesID(seriesID)
	return self.data.checkAllInfo[seriesID]
end