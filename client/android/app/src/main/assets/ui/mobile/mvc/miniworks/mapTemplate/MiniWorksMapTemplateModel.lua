--声明
local MiniWorksMapTemplateModel = Class("MiniWorksMapTemplateModel",ClassList["UIBaseModel"])

--创建
function MiniWorksMapTemplateModel:Create(param)
	return ClassList["MiniWorksMapTemplateModel"].new(param)
end

--初始化
function MiniWorksMapTemplateModel:Init()
	self.data.curFilter = 1
	self.data.curOrder = 1
	self.data.curBuyType = 0
	self.data.mapsData = {}
	self.data.isScrolling = false
	self.data.scrollTime = 1
end

--设置过滤、排序值
function MiniWorksMapTemplateModel:SetFilterAndSort(filter, sort)
	self.data.curFilter = filter
	self.data.curOrder = sort
end

--获取过滤、排序值
function MiniWorksMapTemplateModel:GetFilterAndSort()
	return self.data.curFilter, self.data.curOrder
end

--设置购买类型
function MiniWorksMapTemplateModel:SetBuyType(buyType)
	self.data.curBuyType = buyType
end

--获取购买类型
function MiniWorksMapTemplateModel:GetBuyType()
	return self.data.curBuyType
end

--设置地图模板数据
function MiniWorksMapTemplateModel:SetMapsData(data)
	self.data.mapsData = data
end

--获取地图模板数据
function MiniWorksMapTemplateModel:GetMapsData()
	return self.data.mapsData
end

--通过index获取地图模板数据
function MiniWorksMapTemplateModel:GetMapsDataByIndex(index)
	return self.data.mapsData[index]
end

function MiniWorksMapTemplateModel:SetScroll(isScroll)
	self.data.isScrolling = isScroll
end

function MiniWorksMapTemplateModel:IsScroll()
	return self.data.isScrolling
end

function MiniWorksMapTemplateModel:CheckTime(nowTime)
	if self.data.scrollTime > 0 then
		self.data.scrollTime = self.data.scrollTime - 1
	else
		self.data.isScrolling = false
	end
end