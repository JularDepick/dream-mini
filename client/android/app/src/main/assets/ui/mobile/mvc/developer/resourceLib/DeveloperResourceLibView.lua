--声明
local DeveloperResourceLibView = Class("DeveloperResourceLibView",ClassList["UIBaseView"])

--创建
function DeveloperResourceLibView:Create(param)
	return ClassList["DeveloperResourceLibView"].new(param)
end

--初始化
function DeveloperResourceLibView:Init()
	print("DeveloperResourceLibView:Init:");
	--格子数据
	self.curLibrary = nil;
	self.curLibraryType = 0;
	self.curClassIndex = 1;

	--获取控件
	--改成tableview

	--左侧tab按钮
	self.leftTab = {};
	self.maxTabNum = 5;
	for i = 1, 15 do
		local tabUI = "DeveloperResourceLib" .. "Tabs" .. i;

		if HasUIFrame(tabUI) then
			local tabBtn = getglobal(tabUI);
			tabBtn:SetPoint("top", "DeveloperResourceLibTabsPlane", "top", 0, 20 + (i - 1) * 71);
			table.insert(self.leftTab, tabBtn);
		else
			break;
		end
	end

	self.listContent = getglobal("DeveloperResourceLibList")
	self.searchContent = getglobal("DeveloperResourceLibSearchContent")
	self.editText = getglobal("DeveloperResourceLibSearchEdit")
	self.searchTitle = getglobal("DeveloperResourceLibSearchContentTitle")

	self.searchNull = getglobal("DeveloperResourceLibSearchContentNull")
	self.searchNullTitle = getglobal("DeveloperResourceLibSearchContentNullTitle")

	self.searchTableView = getglobal("DeveloperResourceLibSearchContentOptionList")
end

--打开搜索界面
function DeveloperResourceLibView:openSearchPanel()
	self.listContent:Hide()
	self.searchContent:Show()
end

--关闭搜索界面
function DeveloperResourceLibView:closeSearchPanel(clear)
	self.listContent:Show()
	self.searchContent:Hide()
	if clear then
		self.editText:Clear()
	end
end

--重置
function DeveloperResourceLibView:Reset()
	print("DeveloperResourceLibView:Reset:");

	self:ReloadTableView(0) --重置数据
end

--刷新左侧tab按钮状态
function DeveloperResourceLibView:UpdateTabBtnState(curSelect)
	print("DeveloperResourceLibView:UpdateTabBtnState: curSelect = ", curSelect);
	
	if self.curLibrary then
		self.curClassIndex = curSelect;
		local y = 20;

		--1. 刷新tab按钮
		for i = 1, #(self.leftTab) do
			-- print("i = ", i);
			local node = self.leftTab[i];

			if node then
				local checked = self:GetChild("Checked", node);
				local btnName = self:GetChild("Name", node);

				if self.curLibrary.Class and i <= #(self.curLibrary.Class) then --不显示空项
					node:Show();
					y = y + 71;
					local TabBtnStrID = self.curLibrary.Class[i].TabBtnStrID;

					if TabBtnStrID and TabBtnStrID > 0 then
						btnName:SetText(GetS(TabBtnStrID));
					end

					if i == curSelect then
						checked:Show();
						btnName:SetTextColor(76, 76, 76);
					else
						checked:Hide();
						btnName:SetTextColor(55, 54, 48);
					end
				else
					node:Hide();
				end
			end
		end

		y = (y > 385 and y) or 385;
		self:GetChild("TabsPlane"):SetHeight(y);

		-- 刷新右边tableview界面
		self:ReloadTableView(curSelect)
	end
end

--刷新格子状态
function DeveloperResourceLibView:UpdateListState(curSelect)
end

--刷新标题
function DeveloperResourceLibView:UpdateTitle(titleName)
	print("DeveloperResourceLibView:UpdateTitle: titleName = ", titleName);
	local title = self:GetChild("TitleFrameName");

	if title then
		title:SetText(titleName);
	end
end

--刷新格子数据
function DeveloperResourceLibView:UpdateLibraryData(Library, LibraryType)
	print("DeveloperResourceLibView:UpdateLibraryData:");
	print(Library);

	self.curLibrary = {};
	self.curLibrary = Library;
	self.curLibraryType = LibraryType;
	self.curClassIndex = 1;
end


-----------------------------------listview-------------------------------------------
local ctrl_tmpl = nil
local table_data = {}
local last_index = -1 --最后选中的格子
local view_name = "DeveloperResourceLibList";
local cell_tmpl = "DeveloperResourceLib_CellTemplate";
local cell_rows, cell_cols = 9, 5 --9列5行
local cell_width, cell_height = 84, 84 --CellSize

function DeveloperResourceLibView:ReloadTableView(selIndex)
	local tableview = getglobal(view_name)

	if ctrl_tmpl == nil then
		ctrl_tmpl = GetInst("UIManager"):GetCtrl("DeveloperResourceLib")
	end

	-- 重置数据刷新界面
	last_index = -1 --重置
	ctrl_tmpl.model:SetCurSelectID(0)
	local classdata = self.curLibrary.Class[selIndex]
	table_data = classdata==nil and {} or classdata.defList

	tableview:initData(752, 374, cell_cols, cell_rows)
	tableview:setCurOffsetY(0)
end

local function ResetCellItemData(cellItem, index)
	local cellname = cellItem:GetName()
	local datainfo = table_data[index+1]

	local itemIcon = getglobal(cellname.."Icon")
	if datainfo.SetIconFunc then datainfo:SetIconFunc(itemIcon) end

	local itemDef = DefMgr:getItemDef(datainfo.ID)
	if itemDef and itemDef.UnlockFlag > 0 then
		if not isItemUnlockByItemId(datainfo.ID) then
			itemIcon:SetGray(true)
		else
			itemIcon:SetGray(false)
		end
	else
		itemIcon:SetGray(false)
	end
	
	local itemCheck = getglobal(cellname.."Checked")
	if itemCheck ~= nil then
		if index == last_index then 
			itemCheck:Show()
		else
			itemCheck:Hide()
		end
	end
end

function DeveloperResourceLibList_tableCellAtIndex(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	-- 设置CellItem数据
	ResetCellItemData(cell, idx)

	return cell
end

function DeveloperResourceLibList_tableCellTouched(tableview, cell)
	local index = cell:GetClientID()
	local def = table_data[index+1]
	local itemDef = DefMgr:getItemDef(def.ID)
	if itemDef and itemDef.UnlockFlag > 0 then -- 检查道具是否解锁
		local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
		if not unlock then
			ShowItemUnLockTips(hasUnlockInfo)
			return
		end
	end

	if last_index>=0 and last_index~=index then
		local last_cell = tableview:cellAtIndex(last_index)
		if last_cell ~= nil then
			local cell_name = last_cell:GetName()
			local last_checked = getglobal(cell_name.."Checked")
			if last_checked then last_checked:Hide() end
		end
	end

	local cell_name = cell:GetName()
	local checked = getglobal(cell_name.."Checked")
	if checked then checked:Show() end
	
	last_index = index
	if def then
		ctrl_tmpl.model:SetCurSelectID(def.ID)
		if def.objDef and def.objDef.gamemod and def.objDef.gamemod:isExportMod() then
			UpdateTipsFrame(def.Name ..'-#cFFFFFF'.. def.objDef.gamemod:getName(), 0)
		else
			UpdateTipsFrame(def.Name, 0)
		end
	end
end

function DeveloperResourceLibList_numberOfCellsInTableView(tableview)
	return #table_data
end

function DeveloperResourceLibList_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, cell_rows)
	return 1+colidx*cell_width, 2, cell_width, cell_height
end

function DeveloperResourceLibList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-----------------------------------listview-------------------------------------------

--获取编辑框文字
function DeveloperResourceLibView:getSearchEditInput()
	return self.editText:GetText();
end

--显示搜索内容
function DeveloperResourceLibView:ShowSearchText(inputText)
	PEC_Tools.SetUiTextSelfAdaptionWidth(self.searchTitle,GetS(21737,inputText));
	self.searchTitle:Show()
end

local search_data = {}
local last_index_search = -1 --最后选中的格子
--显示搜索内容
function DeveloperResourceLibView:showSearchContent(itemdatalist)
	if ctrl_tmpl == nil then
		ctrl_tmpl = GetInst("UIManager"):GetCtrl("DeveloperResourceLib")
	end

	local datasize = #itemdatalist
	
	if datasize <= 0 then
		self.searchNull:Show();
		self.searchNullTitle:Show();
	else
		self.searchNull:Hide();
		self.searchNullTitle:Hide();
	end
	search_data = itemdatalist
	last_index_search = -1
	self.searchTableView:initData(752, 320, cell_cols, cell_rows)
end

function DeveloperResourceLibSearchContentOptionList_tableCellAtIndex(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		local view_name = "DeveloperResourceLibSearchContentOptionList"
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	-- 设置CellItem数据
	local cellname = cell:GetName()
	local datainfo = search_data[idx+1]
	if not datainfo then
		return cell
	end
	local itemIcon = getglobal(cellname.."Icon")

	local itemDef = DefMgr:getItemDef(datainfo.ID)
	if itemDef and itemDef.UnlockFlag > 0 then
		if not isItemUnlockByItemId(datainfo.ID) then
			itemIcon:SetGray(true)
		else
			itemIcon:SetGray(false)
		end
	else
		itemIcon:SetGray(false)
	end

	
	if datainfo.SetIconFunc then datainfo:SetIconFunc(itemIcon) end

	local itemCheck = getglobal(cellname.."Checked")
	if itemCheck then
		itemCheck:Hide()
	end
	return cell
end

function DeveloperResourceLibSearchContentOptionList_tableCellTouched(tableview, cell)
	local index = cell:GetClientID()
	local def = search_data[index+1]
	local itemDef = DefMgr:getItemDef(def.ID)
	if itemDef and itemDef.UnlockFlag > 0 then -- 检查道具是否解锁
		local unlock, hasUnlockInfo = isItemUnlockByItemId(itemDef.ID)
		if not unlock then
			ShowItemUnLockTips(hasUnlockInfo)
			return
		end
	end

	if last_index_search>=0 and last_index_search~=index then
		local last_cell = tableview:cellAtIndex(last_index_search)
		if last_cell ~= nil then
			local cell_name = last_cell:GetName()
			local last_checked = getglobal(cell_name.."Checked")
			if last_checked then last_checked:Hide() end
		end
	end

	local cell_name = cell:GetName()
	local checked = getglobal(cell_name.."Checked")
	if checked then checked:Show() end
	
	last_index_search = index
	
	if def then
		ctrl_tmpl.model:SetCurSelectID(def.ID)
		if def.objDef and def.objDef.gamemod and def.objDef.gamemod:isExportMod() then
			UpdateTipsFrame(def.Name ..'-#cFFFFFF'.. def.objDef.gamemod:getName(), 0)
		else
			UpdateTipsFrame(def.Name, 0)
		end
	end
end

function DeveloperResourceLibSearchContentOptionList_numberOfCellsInTableView(tableview)
	return #search_data
end

function DeveloperResourceLibSearchContentOptionList_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, cell_rows)
	return 1+colidx*cell_width, 2, cell_width, cell_height
end

function DeveloperResourceLibSearchContentOptionList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end