--声明 模板推荐
local MapTemplateCommendModel = Class("MapTemplateCommendModel",ClassList["UIBaseModel"])

--创建
function MapTemplateCommendModel:Create(param)
	return ClassList["MapTemplateCommendModel"].new(param)
end

--初始化
function MapTemplateCommendModel:Init()
	-- 展示选项 默认值
	self.data.curOpt = {
		filterLabel = 1, -- 过滤标签
		filterBuy = 0,   -- 购买类型
		filterSort = 1,  -- 排序类型
	}
	self.data.loadingTime = {
		TIME_END = 0,
		TIME_BEGIN = 5,
	}
	self.data.curOrder = 0     -- 0是顺序，1是逆序
	self.data.mapsData = {}    -- 地图数据
end

--设置购买类型
function MapTemplateCommendModel:SetBuyType(buyType)
	self.data.curOpt.filterBuy = buyType
end

--设置标签过滤
function MapTemplateCommendModel:SetFilterType(filterLabel)
	self.data.curOpt.filterLabel = filterLabel
end

-- 设置排序
function MapTemplateCommendModel:SetSortType(sortType)
	self.data.curOpt.filterSort = sortType
end

--获取购买类型
function MapTemplateCommendModel:GetBuyType()
	return self.data.curOpt.filterBuy
end

function MapTemplateCommendModel:GetSortType()
	return self.data.curOpt.filterSort
end

-- 返回展示选项
function MapTemplateCommendModel:GetShowOptions()
	return self.data.curOpt
end

-- 展示顺序 设置
function MapTemplateCommendModel:SetShowOrder(val)
	self.data.curOrder = val
end

-- 展示顺序 获取
function MapTemplateCommendModel:GetShowOrder()
	return self.data.curOrder
end

function MapTemplateCommendModel:SetShowOptions(param)
	if param == nil then return end
	self:SetFilterType(param.filterLabel)
	self:SetSortType(param.filterSort)
	self:SetBuyType(param.filterBuy)
end

function MapTemplateCommendModel:startReqDataLoading(opt)
	local list = self:GetListData(opt)
	list.loadingTime = self.data.loadingTime.TIME_BEGIN
end

function MapTemplateCommendModel:updateAllReqDataLoading()
	for k, v in pairs(self.data.mapsData) do
		if v.loadingTime > self.data.loadingTime.TIME_END then
			v.loadingTime = v.loadingTime - 1
		end
	end
end

--设置地图模板数据
function MapTemplateCommendModel:SetListData(data, opt, offset, isAdd)
	local list, key = self:GetListData(opt)
	if not isAdd then
		list = self:createListDataInfoTab(opt)
		self.data.mapsData[key] = list
	end
	if data then
		if isAdd and list.offset ~= offset then
			return
		end
		for k, v in ipairs(data) do
			table.insert(list.maps, v)
		end
		list.loadingTime = self.data.loadingTime.TIME_END
		list.offset = list.offset + #data
		if #data < 20 then    -- 分步请求，返回20个数据
			list.isEnd = true -- 数据完毕
		end
	end
end

-- 每个选项对应的List data
function MapTemplateCommendModel:createListDataInfoTab(opt)
	return {
		opt = {
			filterLabel = opt.filterLabel, 
			filterBuy = opt.filterBuy, 
			filterSort = opt.filterSort, 
		},
		maps = {},                                    -- 数据
		isEnd = false,                                -- 请求完毕
		offset = 0,                                   -- 当前请求偏移
		loadingTime = self.data.loadingTime.TIME_END, -- 加载计时，
	}
end

-- 是否要请求数据
function MapTemplateCommendModel:isNeedReqListData(listData, idx)
	if listData then
		idx = idx or 1
		if listData.isEnd then
			return false -- 加载完成
		end
		if listData.maps and #listData.maps >= idx then
			return false -- 元素已存在
		end
		if listData.loadingTime > self.data.loadingTime.TIME_END then
			return false -- 说明数据请求中
		end
	end
	return true
end

-- 返回opt选项组合下的数据
function MapTemplateCommendModel:GetListData(opt)
	opt = opt or self.data.curOpt
	for k, v in pairs(self.data.mapsData) do
		if self:isEqualOpt(v.opt, opt) then
			return v, k
		end
	end
	local listData = self:createListDataInfoTab(opt)
	table.insert(self.data.mapsData, listData)
	return listData, #self.data.mapsData
end

function MapTemplateCommendModel:GetListDataMaps(opt)
	local list = self:GetListData(opt)
	return list.maps
end

-- 判断选项是否相同
function MapTemplateCommendModel:isEqualOpt(opt1, opt2)
	if opt1.filterLabel == opt2.filterLabel
	and opt1.filterBuy == opt2.filterBuy
	and opt1.filterSort == opt2.filterSort
	then
		return true
	end
	return false
end

-- 是否和当前所选 一样
function MapTemplateCommendModel:isEqualCurrOpt(opt)
	return self:isEqualOpt(self.data.curOpt, opt)
end

-- param idx： data idx
function MapTemplateCommendModel:GetMapsDataByIndex(idx)
	local maps = self:GetListDataMaps()
	return maps[idx]
end

-- param idx： client idx， 从1开始
function MapTemplateCommendModel:GetMapsDataByClientIdx(idx)
	local dataIdx = self:convertClientIdx2DataIdx(idx)
	return self:GetMapsDataByIndex(dataIdx)
end

-- param idx： client idx
-- return: data idx
-- 注意：client idx , data idx都是从1开始
function MapTemplateCommendModel:convertClientIdx2DataIdx(idx)
	local maps = self:GetListDataMaps()
	if self.data.curOrder == 0 then
		-- 顺序
		return idx 
	else
		-- 逆序
		return #maps - idx + 1
	end
end

function MapTemplateCommendModel:convertDataIdx2ClientIdx(idx)
	local maps = self:GetListDataMaps()
	if self.data.curOrder == 0 then
		-- 顺序
		return idx
	else
		-- 逆序
		return #maps - idx + 1
	end
end