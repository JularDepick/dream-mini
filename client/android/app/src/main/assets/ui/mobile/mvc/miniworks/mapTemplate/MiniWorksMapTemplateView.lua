--声明
local MiniWorksMapTemplateView = Class("MiniWorksMapTemplateView",ClassList["UIBaseView"])

--创建
function MiniWorksMapTemplateView:Create(param)
	return ClassList["MiniWorksMapTemplateView"].new(param)
end

--初始化
function MiniWorksMapTemplateView:Init()
	--地图模板列表
	self.m_listView = self:GetChild("ListView")
	--无地图提示
	self.m_tipsFrame = self:GetChild("TipsFrame")
	--购买分类下拉框
	self.m_buyTypeFrame = self:GetChild("BuyTypeFrame")
	--过滤文本
	self.m_filterTxt = getglobal("MiniWorksMapTemplateTopFrameFilterBtnType")
	--排序文本
	self.m_sortTxt = getglobal("MiniWorksMapTemplateTopFrameSortBtnType")

	-- 列表item
	self.m_listPlane = self:GetChild("Plane", self.m_listView)

	--顶部左边标题
	local strtxt = self.define.commendTxt
	local scale = UIFrameMgr:GetScreenScale()
	local title = getglobal("MiniWorksMapTemplateTopFrameQualityTemplateBtnText")
	local more = getglobal("MiniWorksMapTemplateTopFrameQualityTemplateBtnMore")
	title:SetText(strtxt)
	more:SetPoint("left", "MiniWorksMapTemplateTopFrameQualityTemplateBtnText", "left", math.min(title:GetWidth(), title:GetTextExtentWidth(strtxt)/scale)+8, -4)
end

--获取地图模板列表控件
function MiniWorksMapTemplateView:GetListView()
	return self.m_listView
end

--显示无地图提示
function MiniWorksMapTemplateView:ShowNoMapTips(isShow)
	if isShow then
		self.m_tipsFrame:Show()
		self.m_listView:Hide()
	else
		self.m_tipsFrame:Hide()
		self.m_listView:Show()
	end
end

--刷新过滤按钮文本控件
function MiniWorksMapTemplateView:GetFilterTxt()
	return self.m_filterTxt
end

--刷新分类按钮文本
function MiniWorksMapTemplateView:UpdateSortTxt(txt)
	if txt and txt ~= "" then
		self.m_sortTxt:SetText(txt)
	end
end

--初始化购买分类下拉框按钮
function MiniWorksMapTemplateView:InitBuyTypeFrameBtns(id)
	for i, v in ipairs(self.define.buyTypeNameId) do
		local check = self.m_buyTypeFrame:GetName() .. "Filter" .. i .. "Checked"
		local name = self.m_buyTypeFrame:GetName() .. "Filter" .. i .. "Font"
		getglobal(name):SetText(GetS(v))
		if i == id then
			getglobal(check):Show()
			getglobal("MiniWorksMapTemplateTopFrameBuyTypeBtnType"):SetText(GetS(v))
		end
	end
end

--展示购买分类下拉框
function MiniWorksMapTemplateView:ShowBuyTypeFrame(isShow)
	if isShow then
		self.m_buyTypeFrame:Show()
	else
		self.m_buyTypeFrame:Hide()
	end
end

--初始化购买分类下拉框按钮
function MiniWorksMapTemplateView:UpdateBuyTypeFrameBtns(id)
	for i, v in ipairs(self.define.buyTypeNameId) do
		local check = self.m_buyTypeFrame:GetName() .. "Filter" .. i .. "Checked"
		local name = self.m_buyTypeFrame:GetName() .. "Filter" .. i .. "Font"
		if i == id then
			getglobal(check):Show()
			getglobal(name):SetTextColor(255, 255, 255)
			getglobal("MiniWorksMapTemplateTopFrameBuyTypeBtnType"):SetText(GetS(v))
		else
			getglobal(check):Hide()
			getglobal(name):SetTextColor(185, 185, 185)
		end
	end
end

--刷新地图模板
function MiniWorksMapTemplateView:UpdateItem(item, data)
	if not item or not data then
		return
	end

	--地图标题
	local mapName = data.name or ""
	self:GetChild("Title", item):SetText(ReplaceFilterString(mapName))

	--地图封面
	GetMapThumbnail(data, self:GetChild("Pic", item):GetName())

	--地图作者名字
	local authorName = data.author_name or ""
	self:GetChild("AuthorName", item):SetText(ReplaceFilterString(authorName))

	--地图付费类型 1：仅供学习；2：买断
	local temptype = data.temptype
	if temptype then
		local typeNameId = 34407
		if self.define.buyTypeNameId[temptype+1] then
			typeNameId = self.define.buyTypeNameId[temptype+1]
		end
		self:GetChild("PayType", item):SetText(GetS(typeNameId))
	end

	--地图标签
	local gameLabel = tonumber(data.label) or 0;
	if gameLabel == 0 then
		gameLabel = GetLabel2Owtype(data.worldtype or 0);
	end
	RoomFrameSetRoomTag(self:GetChild("TypeIcon", item), self:GetChild("TypeName", item), gameLabel)

	--地图大小
	local size = data.size or 0
	local statusBtn = self:GetChild("DownloadBtn", item)
	self:GetChild("Size", statusBtn):SetText(string.format("%0.2f", size/1048576).."M")

	--更新下载按钮状态(已下载过的地图会过滤则不需要更新按钮状态)
	UpdateDownloadBtnStatus(item:GetName(), data)
end

--刷新地图模板列表
function MiniWorksMapTemplateView:UpdateListView(isStatic)
	local isStatic = isStatic or false

	local listWidth = self.m_listView:GetRealWidth2()
	local listHeight = self.m_listView:GetRealHeight2()
	self.m_listView:initData(listWidth, listHeight, 2, 4, isStatic)
end

function MiniWorksMapTemplateView:SetPlaneHeight(h)
	if h then
		self.m_listPlane:SetHeight(h)
	end
end

function MiniWorksMapTemplateView:SetPlanePos(x, y)
	if x and y then
		self.m_listPlane:SetAnchorOffset(x, y)
	end
end
