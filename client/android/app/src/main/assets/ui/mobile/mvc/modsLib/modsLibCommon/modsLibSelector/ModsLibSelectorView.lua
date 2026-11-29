--声明
local ModsLibSelectorView = Class("ModsLibSelectorView",ClassList["UIBaseView"])

--创建
function ModsLibSelectorView:Create(param)
	return ClassList["ModsLibSelectorView"].new(param)
end

--初始化
function ModsLibSelectorView:Init()
	self.widget = {};
	self.widget.title = self:GetChild("TitleFrameName");
	self.widget.leftFrame = self:GetChild("Left");
	self.widget.leftBox = self:GetChild("LeftTab");

	self.widget.rightFrame  = self:GetChild("Right");
	self.widget.cellbox     = self:GetChild("RightCellBox");
	self.widget.cellboxplane= self:GetChild("RightCellBoxPlane");

	self.widget.infoFrame = self:GetChild("Info");
	self.widget.InfoIcon  = self:GetChild("InfoIcon");
	self.widget.InfoName  = self:GetChild("InfoName");
	self.widget.InfoDesc  = self:GetChild("InfoDesc");

	self.widget.searchContent = self:GetChild("SearchContent")
	self.widget.editText = self:GetChild("SearchEdit")
	self.widget.searchTitle = self:GetChild("SearchContentTitle")

	self.widget.searchNull = self:GetChild("SearchContentNull")
	self.widget.searchNullTitle = self:GetChild("SearchContentNullTitle")

	self.widget.searchTableView = self:GetChild("SearchContentOptionList")
end

--设置标题
function ModsLibSelectorView:SetTitleName(titlename)
	self.widget.title:SetText(titlename);
end

--刷新tab按钮
function ModsLibSelectorView:UpdateTabBtn(tablist)
	local num = tablist and #tablist;

	for i = 1, self.define.TabBtnCount do
		local tabbtn = self:GetChild("LeftTabBtn" .. i);
		local btnname = self:GetChild("Name", tabbtn);

		if i <= num then
			tabbtn:Show();
			btnname:SetText(tablist[i].btnname);
		else
			tabbtn:Hide();
		end
	end

	self.widget.leftBox:TileLayout(1, 8, 0, 0);
end

--刷新tab按钮选中状态
function ModsLibSelectorView:UpdateTabBtnChecked(index)
	for i = 1, self.define.TabBtnCount do
		local tabbtn = self:GetChild("LeftTabBtn" .. i);
		local checked = self:GetChild("Checked", tabbtn);

		if index == i then
			checked:Show();
		else
			checked:Hide();
		end
	end
end

--重置布局
--[[
param = {
	type =
}
]]
function ModsLibSelectorView:ResetLayout(param)
	if param.type and  param.type == self.define.viewType.tab then
		local ListViewSize = self.define.ListViewConfig.tab;
		self.widget.leftFrame:Show();
		self.widget.infoFrame:Hide();
		self.widget.rightFrame:SetAnchorOffset(202, 79);
		self.widget.rightFrame:SetSize(772, 394);
		self.widget.searchContent:SetSize(772, 394);
	elseif param.type and param.type == self.define.viewType.tabAndDesc then
		self.widget.leftFrame:Show();
		self.widget.infoFrame:Show();
		self.widget.rightFrame:SetAnchorOffset(202, 79);
		self.widget.rightFrame:SetSize(519, 394);
		self.widget.searchContent:SetSize(519, 394);
	else
		local ListViewSize = self.define.ListViewConfig.none;
		self.widget.leftFrame:Hide();
		self.widget.infoFrame:Hide();
		self.widget.rightFrame:SetAnchorOffset(15, 79);
		self.widget.rightFrame:SetSize(962, 394);
		self.widget.searchContent:SetSize(962, 394);
	end
	--更新下listView的大小
	UIFrameMgr:UpdateChangedFrames()
end

--刷新格子列表
function ModsLibSelectorView:InitListView(typeStr)
	local listWidth  = self.widget.cellbox:GetRealWidth2()
	local listHeight = self.widget.cellbox:GetRealHeight2()

	local listConfig = self.define.ListViewConfig[typeStr] or self.define.ListViewConfig.none
	local col   	 = listConfig.col or self.define.ListViewConfig.none.col
	self.widget.cellbox:initData(listWidth, listHeight, 10, col);
end

--刷新格子高亮
function ModsLibSelectorView:UpdateCellCheckedState(cell, bShow, index)
	--如果'cell'存在则直接用, 不存在则通过'index'获取
	cell = cell or (index and self.widget.cellbox:cellAtIndex(index));

	if cell then
		local checked = self:GetChild("Checked", cell);

		if bShow then
			checked:Show();
		else
			checked:Hide();
		end
	end
end

--右侧详情展示
function ModsLibSelectorView:UpdateDescInfo(def, none)
	if def then
		if type(self.SetSelectorInfoIcon) == 'function' then
			self.SetSelectorInfoIcon(self.widget.InfoIcon, def.Status and def.Status.IconID and def.Status.IconID or 0)
		else
			if def.IconName then
				self.widget.InfoIcon:SetTexture("ui/bufficons/"..def.IconName..".png", true);
			end
		end
		if def.Name then
			self.widget.InfoName:SetText(def.Name);
		end
		if def.DescTreatment then
			self.widget.InfoDesc:SetText(def.DescTreatment);
		else
			if def.Desc then
				self.widget.InfoDesc:SetText(def.Desc);
			end
		end
	end

	if none then
		self.widget.InfoIcon:SetTexture("ui/bufficons/unknown.png", true);
		self.widget.InfoName:SetText("");
		self.widget.InfoDesc:SetText("");
	end
end

--获取滑动列表
function ModsLibSelectorView:GetListView()
	return self.widget.cellbox;
end

function ModsLibSelectorView:SetSelectorInfoIconFunc(func)
	self.SetSelectorInfoIcon = func;
end

--打开搜索界面
function ModsLibSelectorView:openSearchPanel()
	self.widget.cellbox:Hide()
	self.widget.searchContent:Show()
end

--关闭搜索界面
function ModsLibSelectorView:closeSearchPanel(clear)
	self.widget.cellbox:Show()
	self.widget.searchContent:Hide()
	if clear then
		self.widget.editText:Clear()
	end
end

--获取编辑框文字
function ModsLibSelectorView:getSearchEditInput()
	return self.widget.editText:GetText();
end

--显示搜索内容
function ModsLibSelectorView:ShowSearchText(inputText)
	PEC_Tools.SetUiTextSelfAdaptionWidth(self.widget.searchTitle,GetS(21737,inputText));
	self.widget.searchTitle:Show()
end

local search_data = {}

--显示搜索内容
function ModsLibSelectorView:showSearchContent(itemdatalist, typeStr)
	local datasize = #itemdatalist
	
	if datasize <= 0 then
		self.widget.searchNull:Show();
		self.widget.searchNullTitle:Show();
	else
		self.widget.searchNull:Hide();
		self.widget.searchNullTitle:Hide();
	end
	search_data = itemdatalist

	local listWidth  = self.widget.cellbox:GetRealWidth2()
	local listHeight = self.widget.cellbox:GetRealHeight2()

	local listConfig = self.define.ListViewConfig[typeStr] or self.define.ListViewConfig.none
	local col   	 = listConfig.col or self.define.ListViewConfig.none.col
	self.widget.searchTableView:initData(listWidth, listHeight, 10, col);
end


--刷新格子高亮
function ModsLibSelectorView:UpdateSearchCellCheckedState(cell, bShow, index)
	--如果'cell'存在则直接用, 不存在则通过'index'获取
	cell = cell or (index and self.widget.searchTableView:cellAtIndex(index));

	if cell then
		local checked = self:GetChild("Checked", cell);

		if bShow then
			checked:Show();
		else
			checked:Hide();
		end
	end
end

function ModsLibSelectorSearchContentOptionList_tableCellAtIndex(tableview, idx)
	local ctrl = GetInst("UIManager"):GetCtrl("ModsLibSelector")
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		local cellname = "ModsLibSelectorSearchContentOptionListItem" .. uiidx;
		local parentname = "ModsLibSelectorSearchContentOptionList";
		local template = "ModsLibSelector_CellTempSearch";
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cellname, template, parentname);
	end

	local incomingParam = ctrl.model:GetIncomingParam();
	if idx == 0 and ctrl.model:GetCurSearchCellIndex() == 0 then
		--默认选中第一个
		ctrl:SearchCellOnClick(1)
	end

	local index = idx + 1;
	-- cell:SetClientUserData(0, index);
	local cellData = search_data[index]
	if cellData then
		cell:Show();

		--设置高亮
		local bChecked = index == ctrl.model:GetCurSearchCellIndex();
		ctrl.view:UpdateSearchCellCheckedState(cell, bChecked);

		--设置格子图标
		if incomingParam and incomingParam.SetIcon then
			local cellicon = getglobal(cell:GetName() .. "Icon");
			incomingParam.SetIcon(cellicon, cellData.index1, cellData.index2);
		end
	else
		cell:Hide();
	end

	return cell
end

function ModsLibSelectorSearchContentOptionList_numberOfCellsInTableView(tableView)
	return #search_data
end

function ModsLibSelectorSearchContentOptionList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ModsLibSelector"):GetCellSize(tableView, index)
end

function ModsLibSelectorSearchContentOptionList_tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end

--格子点击
function ModsLibSelectorView:UpdateSearchCell(index)
	--飘字
	local node = search_data[index]
	if not node then
		return
	end
	local def = node.def
	if node.Name and #(node.Name) then
		
		local modpacketid = nil
		local gamemod = nil

		if def and def.ModDescInfo and def.ModDescInfo.uuid then
			modpacketid =  def.ModDescInfo.uuid
		end

		if modpacketid and ModMgr and ModMgr.getMapModByUUID then
			gamemod = ModMgr:getMapModByUUID(modpacketid)
		end

		if gamemod and gamemod:isExportMod() then
			UpdateTipsFrame(node.Name .. "-#cFFFFFF"..gamemod:getName() , 0);
		else
			UpdateTipsFrame(node.Name, 0);
		end
	elseif node.btnname then
		UpdateTipsFrame(node.btnname .. index, 0);
	end

	--右侧详情展示
	local incomingParam = GetInst("UIManager"):GetCtrl("ModsLibSelector").model:GetIncomingParam()
	if incomingParam.viewType == self.define.viewType.tabAndDesc then
		self:UpdateDescInfo(def);
	end
	return node
end
