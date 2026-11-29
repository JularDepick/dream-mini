--声明
local ResourceShopPluginSelectView = Class("ResourceShopPluginSelectView",ClassList["UIBaseView"])

--创建
function ResourceShopPluginSelectView:Create(param)
	return ClassList["ResourceShopPluginSelectView"].new(param)
end

--初始化
function ResourceShopPluginSelectView:Init()
	--获取控件
	self.m_listView = getglobal("ResourceShopPluginSelectListView")
	--空标志
	self.m_emptyIcon = getglobal("ResourceShopPluginSelectEmptyIcon")
	--空提示
	self.m_emptyTips = getglobal("ResourceShopPluginSelectEmptyTips")
	--标题
	getglobal(self.define.uiName .. "TitleFrameName"):SetText(GetS(33163))
	--初始化左边的tabs
	self:InitTabs()
	--插件库items
	self.m_items = {}
end

--初始化左边的tabs
function ResourceShopPluginSelectView:InitTabs()
	for i, v in ipairs(self.define.tabConfig) do
		local leftFrameName = "ResourceShopPluginSelectLeftFrame"
		local btn = UIFrameMgr:CreateFrameByTemplate("Button", "ResourceShopPluginSelectTabBtn" .. i, "PluginTabBtnTemplate", leftFrameName)
		btn:SetClientID(v.index)
		if btn then
			self:GetChild("Font",btn):SetText(GetS(v.nameId))
			btn:SetPoint("topleft", leftFrameName, "topleft", 14, 20)
		end
	end
end

--显示空界面
function ResourceShopPluginSelectView:ShowEmptyView()
	self.m_emptyIcon:Show()
	self.m_emptyTips:Show()
	self.m_listView:Hide()
end

--隐藏空界面
function ResourceShopPluginSelectView:HideEmptyView()
	self.m_emptyIcon:Hide()
	self.m_emptyTips:Hide()
	self.m_listView:Show()
end

--刷新插件库列表
function ResourceShopPluginSelectView:UpdateListView()
	local width = self.m_listView:GetRealWidth2()
	local height = self.m_listView:GetRealHeight2()
	self.m_items = {}
	self.m_listView:initData(width, height, 2, 3)
	--更新插件包的选择状态
	self:UpdateItemsSelected(self.define.curPluginIndex)
end

--刷新插件库信息
function ResourceShopPluginSelectView:UpdatePluginItem(item, data, index)
	if item and data then
		--插件包内容
		local content = self:GetChild("Content",item)
		--插件包图片
		local img = self:GetChild("Image",content)
		--插件包信息
		local msg = self:GetChild("Message",content)
		--插件包作者
		local authorTxt = self:GetChild("Author",msg)
		--插件包大小
		local sizeTxt = self:GetChild("Size",msg)
		--插件包名称
		local nameTxt = self:GetChild("Name",msg)
		--选中状态
		local selected = self:GetChild("Selected",item)

		--插件包大小
		local size = 0
		if data.size then
			size = GetChangeM(data.size)
		end

		if data.rootDir and ModEditorMgr:checkFileExit(data.rootDir.."/icon.png_") then
			img:SetTexture(data.rootDir.."/icon.png_")
		else
			img:SetTexture("ui/mobile/texture0/bigtex/cjk_tydt02.png")
		end
		authorTxt:SetText(data.author or "")
		sizeTxt:SetText(size.."M")
		nameTxt:SetText(data.name or "")

		if self.define.curPluginIndex == index then
			selected:Show()
		else
			selected:Hide()
		end
	end
end

--更新插件包的选择状态
function ResourceShopPluginSelectView:UpdateItemsSelected(index)
	local lastItem = self.m_listView:cellAtIndex(self.define.curPluginIndex-1)
	if lastItem then
		local selected = self:GetChild("Selected",lastItem)
		selected:Hide()
	end

	local selectItem = self.m_listView:cellAtIndex(index-1)
	if selectItem then
		local selected = self:GetChild("Selected",selectItem)
		selected:Show()
	end

	self.define.curPluginIndex = index
end

------------------------------------插件包ListView处理------------------------------------

function ResourceShopPluginSelectListView_tableCellAtIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("ResourceShopPluginSelect"):UpdateCellInfo(tableview, idx)
end

function ResourceShopPluginSelectListView_numberOfCellsInTableView(tableview)
	return GetInst("UIManager"):GetCtrl("ResourceShopPluginSelect"):GetCellCount()
end

function ResourceShopPluginSelectListView_tableCellSizeForIndex(tableview, idx)
	return GetInst("UIManager"):GetCtrl("ResourceShopPluginSelect"):GetCellSize(idx)
end

function ResourceShopPluginSelectListView_tableCellWillRecycle(tableview, cell)
	return GetInst("UIManager"):GetCtrl("ResourceShopPluginSelect"):RecycleCell(cell)
end