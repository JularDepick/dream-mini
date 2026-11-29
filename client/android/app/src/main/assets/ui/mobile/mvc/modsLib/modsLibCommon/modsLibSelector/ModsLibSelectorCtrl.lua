--声明
local ModsLibSelectorCtrl = Class("ModsLibSelectorCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibSelectorCtrl:Create(param)
	return ClassList["ModsLibSelectorCtrl"].new(param)
end

--初始化
function ModsLibSelectorCtrl:Init(param)
	self.define.TabBtnCount = 10;		--tab按钮个数
	self.define.CellWidth = 78;
	self.define.CellHeight = 78;
	self.define.CellOffsetX = 6;
	self.define.CellOffsetY = 6;

	self.define.ListViewConfig = {
		none       = {width = 942, height = 374, col = 11},
		tab        = {width = 752, height = 374, col = 9},
		tabAndDesc = {width = 752, height = 374, col = 6},
	};

	self.define.viewType = {
		none 		= 0,
		tab  		= 1,
		tabAndDesc  = 2,
	};

	self.data = {};
end

--启动
function ModsLibSelectorCtrl:Start()
end

--[[
incomingParam = {
	viewType  = 0(只有格子) 1(有格子有切换页签按钮) 2(有格子有切换页签按钮还有道具描述)
	titlename = "选择方块外观",
	tablist = {
		--tab1
		{
			btnname = "作物",
			datalist = {
				{ID = 100, Name = "草块", },
				{ID = 101, Name = "土块", },
			},
		},

		--tab2
		{
			btnname = "工具",
			datalist = {};
		},
	};

	--回调:设置图标
	SetIcon = function(cellicon, tabIndex, cellIndex)

	end

	--回调:关闭窗口, 退出选择器
	OnClose = function(strType, curTabIndex, curCellIndex)
		--strType: 'ok':确认按钮 'cancel':关闭按钮
	end
}
]]
--刷新
function ModsLibSelectorCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	self:closeSearchPanel(true)
	self.view:SetSelectorInfoIconFunc(incomingParam.SetSelectorInfoIcon);
	self.view:ResetLayout({type = (incomingParam.viewType and incomingParam.viewType or self.define.viewType.none)});
	self.view:SetTitleName(incomingParam.titlename);
	self.view:UpdateTabBtn(incomingParam.tablist);
	self:TabBtnOnClick(1);
	
end

--重置
function ModsLibSelectorCtrl:Reset()
end

function ModsLibSelectorCtrl:CloseBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('cancel');
end

--tab按钮点击
function ModsLibSelectorCtrl:TabBtnOnClick(index)
	self:closeSearchPanel()
	index = index or this:GetClientID();

	self.model:SetCurTabIndex(index);
	self.model:SetCurCellIndex(0);
	self.view:UpdateTabBtnChecked(index);
	self:InitListView();
end

--格子点击
function ModsLibSelectorCtrl:CellOnClick(index)
	local index = index
	--高亮
	if not index then
		index = this:GetClientID() + 1
		self.view:UpdateCellCheckedState(this, true);
	end
	self.model:SetCurCellIndex(index);

	local lastCellIndex = self.model:GetLastCellIndex();
	if lastCellIndex and lastCellIndex > 0 and lastCellIndex ~= index then
		self.view:UpdateCellCheckedState(nil, false, lastCellIndex - 1);
	end

	--飘字
	local curTabList = self.model:GetCurSelectedTabList();
	if curTabList.datalist then
		if curTabList.datalist[index].Name and #(curTabList.datalist[index].Name) then
			local def = curTabList.datalist[index].def
			local modpacketid = nil
			local gamemod = nil

			if def and def.ModDescInfo and def.ModDescInfo.uuid then
				modpacketid =  def.ModDescInfo.uuid
			end

			if modpacketid and ModMgr and ModMgr.getMapModByUUID then
				gamemod = ModMgr:getMapModByUUID(modpacketid)
			end

			if gamemod and gamemod:isExportMod() then
				UpdateTipsFrame(curTabList.datalist[index].Name .. "-#cFFFFFF"..gamemod:getName() , 0);
			else
				UpdateTipsFrame(curTabList.datalist[index].Name, 0);
			end
		elseif curTabList.btnname then
			UpdateTipsFrame(curTabList.btnname .. index, 0);
		end
	end

	--右侧详情展示
	local incomingParam = self.model:GetIncomingParam()
	if incomingParam.viewType == self.define.viewType.tabAndDesc then
		self.view:UpdateDescInfo(curTabList.datalist[index].def);
	end
end


--初始化列表
function ModsLibSelectorCtrl:InitListView()
	local incomingParam = self.model:GetIncomingParam();
	local typeStr = self:GetViewTypeStr(incomingParam.viewType);
	self.view:InitListView(typeStr);
end

--点击确定按钮
function ModsLibSelectorCtrl:OkBtnOnClick()
	GetInst("UIManager"):Close(self.define.uiName);
	self:OnClose('ok');
end

--关闭回调
function ModsLibSelectorCtrl:OnClose(strType)
	local curTabIndex = self.model:GetCurTabIndex();
	local curCellIndex = self.model:GetCurCellIndex();

	if strType and strType == 'ok' then
		curTabIndex = self.model:GetCurTabIndex();
		curCellIndex = self.model:GetCurCellIndex();
	else
		strType = 'cancel';
		curTabIndex = 0;
		curCellIndex = 0;
	end

	local incomingParam = self.model:GetIncomingParam();
	if incomingParam and incomingParam.OnClose then
		incomingParam.OnClose(strType, curTabIndex, curCellIndex);
	end
	self:closeSearchPanel(true)
end


function ModsLibSelectorCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		local cellname = "ModsLibSelectorRightCellBox" .. uiidx;
		local parentname = "ModsLibSelectorRightCellBox";
		local template = "ModsLibSelector_CellTemp";
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cellname, template, parentname);
	end

	local incomingParam = self.model:GetIncomingParam();
	if idx == 0 then
		if incomingParam.tablist and incomingParam.tablist[1] and incomingParam.tablist[1].datalist and #incomingParam.tablist[1].datalist > 0 then
			if self.model:GetCurCellIndex() == 0 then
				self:CellOnClick(1)
			end
		end
	end

	local index = idx + 1;
	cell:SetClientUserData(0, index);

	local curTabList = self.model:GetCurSelectedTabList();
	local cellData = curTabList.datalist[index];
	if cellData then
		cell:Show();

		--设置高亮
		local bChecked = index == self.model:GetCurCellIndex();
		self.view:UpdateCellCheckedState(cell, bChecked);

		--设置格子图标
		if incomingParam and incomingParam.SetIcon then
			local cellicon = getglobal(cell:GetName() .. "Icon");
			local curTabIndex = self.model:GetCurTabIndex();
			incomingParam.SetIcon(cellicon, curTabIndex, index);
		end
	else
		cell:Hide();
	end

	return cell
end

function ModsLibSelectorCtrl:GetCellCount(tableview)
	local curTabList = self.model:GetCurSelectedTabList();
	return #(curTabList.datalist);
end

function ModsLibSelectorCtrl:GetCellSize(tableview, idx)
	local incomingParam = self.model:GetIncomingParam();
	local key = self:GetViewTypeStr(incomingParam.viewType);
	local ListViewConfig = self.define.ListViewConfig[key] or self.define.ListViewConfig.none;
	local listView = self.view:GetListView()
	local listWidth = listView and listView:GetRealWidth2() or ListViewConfig.width
	local col = ListViewConfig.col;

	local offsetX = (listWidth - col * (self.define.CellWidth + self.define.CellOffsetX) + self.define.CellOffsetX) / 2;

	return offsetX + (idx % col) * (self.define.CellWidth + self.define.CellOffsetX), self.define.CellOffsetY, self.define.CellWidth, self.define.CellHeight;
end

function ModsLibSelectorCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end

function ModsLibSelectorCtrl:GetViewTypeStr(viewType)
	local typeStr = 'none';
	if viewType then
		if viewType == self.define.viewType.tab then
			typeStr = 'tab';
		elseif viewType == self.define.viewType.tabAndDesc then
			typeStr = 'tabAndDesc';
		end
	end
	return typeStr;
end

function ModsLibSelectorRightCellBox_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ModsLibSelector"):UpdateCellInfo(tableView, index)
end

function ModsLibSelectorRightCellBox_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ModsLibSelector"):GetCellCount(tableView)
end

function ModsLibSelectorRightCellBox_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ModsLibSelector"):GetCellSize(tableView, index)
end

function ModsLibSelectorRightCellBox_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ModsLibSelector"):RecycleCell(cell)
end


--点击搜索上的返回键，恢复之前的选中状态
function ModsLibSelectorCtrl:SearchBackBtnClicked()
	self:closeSearchPanel()
	self.view:UpdateTabBtnChecked(self.model:GetCurTabIndex());
	self:CellOnClick(self.model:GetCurCellIndex())
end

function ModsLibSelectorCtrl:SearchBtnClicked()
	UIFrameMgr:setCurEditBox(nil);
	local text = self.view:getSearchEditInput();
	if text == "" or text == nil  then
		ShowGameTips(GetS(21739));
		return
	end

	if string.len(text) > 45 then
		text = string.sub(text,1,45);
	end

	local data = self.model:loadSearchData()
    self.view:ShowSearchText(text);
	self:openSearchPanel()
	local itemIdList = SearchAlgorithm.Search(text, data, true);
	self:showSearchContent(itemIdList);
end

--打开搜索界面
function ModsLibSelectorCtrl:openSearchPanel()
	self.view:openSearchPanel()
	self.model:SaveTmpCurTabIndex()
	self.view:UpdateTabBtnChecked(0);
end

--关闭搜索界面
function ModsLibSelectorCtrl:closeSearchPanel(clear)
	self.view:closeSearchPanel(clear)
	self.model:ClearmpCurTabIndex()
end

--显示搜索内容
function ModsLibSelectorCtrl:showSearchContent(itemIdList)
	local itemdatalist = self.model:getDataByIdList(itemIdList)
	local incomingParam = self.model:GetIncomingParam();
	local typeStr = self:GetViewTypeStr(incomingParam.viewType);
	self.view:showSearchContent(itemdatalist, typeStr)
end

--格子点击
function ModsLibSelectorCtrl:SearchCellOnClick(index)
	local index = index
	--高亮
	if not index then
		index = this:GetClientID() + 1
		self.view:UpdateSearchCellCheckedState(this, true);
	end
	self.model:SetSearchCellIndex(index);
	local lastCellIndex = self.model:GetLastCellIndex();
	if lastCellIndex and lastCellIndex > 0 and lastCellIndex ~= index then
		self.view:UpdateSearchCellCheckedState(nil, false, lastCellIndex - 1);
	end

	local node = self.view:UpdateSearchCell(index)
	if node then
		self.model:SetCurTabIndex(node.index1);
		self.model:SetCurCellIndex(node.index2);
	end
end

function ModsLibSelectorCtrl:OnBgMaskFrameClicked()
	self:CloseBtnOnClick()
end