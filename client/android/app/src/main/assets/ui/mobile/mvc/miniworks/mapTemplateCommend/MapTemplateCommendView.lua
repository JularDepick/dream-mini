--声明
local MapTemplateCommendView = Class("MapTemplateCommendView",ClassList["UIBaseView"])

--创建
function MapTemplateCommendView:Create(param)
	return ClassList["MapTemplateCommendView"].new(param)
end

--初始化
function MapTemplateCommendView:Init()
	--获取控件
	self.m_tipsFrame     = self:GetChild("TipsFrame") -- 无地图提示
	self.m_listview      = getglobal("MapTemplateCommendList")
	self.m_filterTypeTxt = getglobal("MapTemplateCommendTopFrameFilterBtnType")
	self.m_buyTypeTxt    = getglobal("MapTemplateCommendTopFrameBuyTypeBtnType")
	self.m_sortTypeTxt   = getglobal("MapTemplateCommendTopFrameSortBtnType")
	self.m_arrowup       = getglobal("MapTemplateCommendTopFrameAscDesOrderBtnUp")
	self.m_arrowdown     = getglobal("MapTemplateCommendTopFrameAscDesOrderBtnDown")
	self.m_buyTypeFrame  = getglobal("MapTemplateCommendBuyTypeDropFrame")
end

-- 获取过滤下拉item
function MapTemplateCommendView:GetFilterItemUI(dropFrame, idx)
	local check = dropFrame:GetName() .. "Filter" .. idx .. "Checked"
	local name = dropFrame:GetName() .. "Filter" .. idx .. "Font"
	return check, name
end

-- 初始化界面
function MapTemplateCommendView:InitView(txtIds)
	for i, v in ipairs(txtIds) do
		local check, name = self:GetFilterItemUI(self.m_buyTypeFrame, i)
		getglobal(name):SetText(GetS(v))
	end
end

-- 刷新 选项筛选按钮
function MapTemplateCommendView:RefreshOptionsBtns(curOpt, txtIds, sortText)
	if curOpt == nil then return end
	local curBuyTypeTxtId = txtIds[curOpt.filterBuy + 1]
	self:SetBuyTypeBtnsText(curBuyTypeTxtId)
	self:UpdateFilterAndSortBtn(curOpt.filterLabel, sortText)
end

-- 刷新 展示顺序按钮
function MapTemplateCommendView:RefreshShowOrder(curOrder)
	local isReverse = curOrder == 1
	self.m_arrowup:SetGray(isReverse)
	self.m_arrowdown:SetGray(not isReverse)
end

-- 设置购买选项 文本
function MapTemplateCommendView:SetBuyTypeBtnsText(txtId)
	self.m_buyTypeTxt:SetText(GetS(txtId))
end

--初始化购买分类下拉框按钮
function MapTemplateCommendView:UpdateBuyTypeFrameDropItemBtns(curBuyType, txtIds)
	for i, v in ipairs(txtIds) do
		local check, name = self:GetFilterItemUI(self.m_buyTypeFrame, i)
		if i == curBuyType+1 then
			getglobal(check):Show()
			getglobal(name):SetTextColor(255, 255, 255)
			self:SetBuyTypeBtnsText(v)
		else
			getglobal(check):Hide()
			getglobal(name):SetTextColor(185, 185, 185)
		end
	end
end

-- 显示或隐藏购买类型下拉列表
-- isShow = true, 需要传后面2个参数
function MapTemplateCommendView:ShowBuyTypeDropFrame(isShow, curBuyType, txtIds)
	if isShow then
		self:UpdateBuyTypeFrameDropItemBtns(curBuyType, txtIds)
		self.m_buyTypeFrame:Show()
	else
		self.m_buyTypeFrame:Hide()
	end
end

-- 显示排序，标签下拉列表
function MapTemplateCommendView:ShowFilterClassDropFrame(...)
	ShowArchiveFilterFrame(...)
	getglobal("ArchiveFilterFrameFilter1"):SetPoint("topleft","MapTemplateCommendTopFrameFilterBtn","bottomleft",0,-5)
	getglobal("ArchiveFilterFrameType1"):SetPoint("top", "MapTemplateCommendTopFrameSortBtn", "bottom", 0, -5)
end

-- 刷新 标签，排序 按钮文本
function MapTemplateCommendView:UpdateFilterAndSortBtn(filterType, sortText)
	--更新过滤按钮文本
	SetRoomTag(nil, self.m_filterTypeTxt, filterType)
	--更新排序按钮文本
	if sortText and sortText ~= "" then
		self.m_sortTypeTxt:SetText(sortText)
	end
end

--显示无地图提示
function MapTemplateCommendView:ShowNoMapTips(isShow)
	if isShow then
		self.m_tipsFrame:Show()
		self.m_listview:Hide()
	else
		self.m_tipsFrame:Hide()
		self.m_listview:Show()
	end
end

-- 获取列表的viewSize
function MapTemplateCommendView:GetListViewSize()
	return self.m_listview:GetRealWidth2(), self.m_listview:GetRealHeight2()
end

-- 获取列表元素
function MapTemplateCommendView:GetListViewItemCell(idx)
	return self.m_listview:cellAtIndex(idx)
end

-- 刷新地图模板列表
function MapTemplateCommendView:UpdateListView(dataCount, isAreaRefresh)
	dataCount = dataCount or 0
	self:ShowNoMapTips(dataCount == 0)
	
	local w, h = self:GetListViewSize()
	self.m_listview:initData(w, h, 4, 5, isAreaRefresh or false)
end

-- 刷新List item(地图模板)数据
function MapTemplateCommendView:UpdateItem(item, data)
	if not item or not data then
		return
	end
	-- 标题
	local mapName = data.name or ""
	self:GetChild("Title", item):SetText(ReplaceFilterString(mapName))

	-- 封面
	GetMapThumbnail(data, self:GetChild("Pic", item):GetName())

	local authorName = data.author_name or ""
	self:GetChild("AuthorName", item):SetText(ReplaceFilterString(authorName))

	-- 地图付费类型 1：仅供学习；2：买断
	local buyType = data.temptype
	local buyTypeTxtId = self.define.buyTypeNameTxtId[buyType+1] or 34407
	self:GetChild("PayType", item):SetText(GetS(buyTypeTxtId))

	-- 标签
	local gameLabel = tonumber(data.label) or 0
	if gameLabel == 0 then
		gameLabel = GetLabel2Owtype(data.worldtype or 0)
	end
	RoomFrameSetRoomTag(self:GetChild("TypeIcon", item), self:GetChild("TypeName", item), gameLabel)

	-- 地图大小
	local size = data.size or 0
	local statusBtn = self:GetChild("DownloadBtn", item)
	self:GetChild("Size", statusBtn):SetText(string.format("%0.2f", size/1048576).."M")

	-- 更新下载按钮状态（已下载过的地图会过滤则不需要更新按钮状态）
	UpdateDownloadBtnStatus(item:GetName(), data)
end