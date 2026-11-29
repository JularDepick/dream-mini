--声明
local DeveloperSoundLibView = Class("DeveloperSoundLibView",ClassList["UIBaseView"])

--创建
function DeveloperSoundLibView:Create(param)
	return ClassList["DeveloperSoundLibView"].new(param)
end

--初始化
function DeveloperSoundLibView:Init()
	print("DeveloperSoundLibView:Init:");
	--格子数据
	self.curLibrary = nil;
	self.curClassIndex = 1;
	self.curItemIndex = 0;
	self.cellList = {}

	--动态创建格子
	--改成tableview
	self.tableView = getglobal("DeveloperSoundLibList")
	
	--获取控件 标题
	getglobal("DeveloperSoundLibTitleFrameName"):SetText(GetS(15388));

	--左侧tab按钮 
	self.leftTab = {};
	for idx = 1, 15 do --设置Y轴位置
		local tabUI = "DeveloperSoundLib" .. "Tabs" .. idx;
		if HasUIFrame(tabUI) then
			local tabBtn = getglobal(tabUI);
			local yPos = 20 + (idx - 1) * 71;
			tabBtn:SetPoint("top", "DeveloperSoundLibTabsPlane", "top", 0, yPos);
			table.insert(self.leftTab, tabBtn);
		end
	end

	self.tickedBtn 		= getglobal("DeveloperSoundLibTickedBtn");
	self.tickedBtnTick  = getglobal("DeveloperSoundLibTickedBtnTick");
end

--重置
function DeveloperSoundLibView:Reset()
	getglobal("DeveloperSoundLibStopBtn"):Hide()
	getglobal("DeveloperSoundLibPlayBtn"):Show()

	--隐藏所有格子
	self:ReloadTableView(0)

	--模型解绑
	local player = GetPlayer2Model();
	if player then
		player:detachUIModelView(self.bkgEffect);
	end
end

--刷新左侧tab按钮状态
function DeveloperSoundLibView:UpdateTabBtnState(curSelect)
	if self.curLibrary then
		self.curClassIndex = curSelect;
		local y = 20;

		--1. 刷新左侧Tab
		for i = 1, #(self.leftTab) do
			local node = self.leftTab[i];
			local checked = self:GetChild("Checked", node);
			local btnName = self:GetChild("Name", node);

			if self.curLibrary.Class and i <= #(self.curLibrary.Class) then
				node:Show();
				y = y + 71;
				local TabBtnStrID = self.curLibrary.Class[i].TabBtnStrID;

				if TabBtnStrID and TabBtnStrID > 0 then
					btnName:SetText(GetS(TabBtnStrID));
				end

				if i == curSelect then
					checked:Show();
				else
					checked:Hide();
				end
			else
				node:Hide();
			end
		end

		y = (y > 385 and y) or 385;
		self:GetChild("TabsPlane"):SetHeight(y);

		--2. 刷新右侧格子
		self:ReloadTableView(curSelect)
	end
end

--刷新格子状态
function DeveloperSoundLibView:UpdateListState(curSelect)
	local cellItem = self.tableView:cellAtIndex(self.curItemIndex-1)
	if cellItem ~= nil then
		local checked = self:GetChild("Checked", cellItem)
		checked:Hide()
	end
	
	if curSelect > 0 then
		local node = self.tableView:cellAtIndex(curSelect - 1)
		if node then 
			local checked = self:GetChild("Checked", node)
			checked:Show()
			local def = self.curLibrary.Class[self.curClassIndex].defList[curSelect]
			UpdateTipsFrame(def.Name,0)
		end 
	end

	self.curItemIndex = curSelect;
end

--播放选中格子的音效
function DeveloperSoundLibView:PlayEffect(curSelect)
	local soundPath = self:getEffectNameByIndex(curSelect);
	if soundPath and gFunc_isFileExist(soundPath) then
		print("Play==>>>", soundPath)
		ClientMgr:setMusicPause(true)--先停止背景音乐
		ClientMgr:playTriggerSound2D(soundPath)
		--CurMainPlayer:playMusicByTrigger(soundPath)
	else --提示文件不存在
		ShowGameTips(GetS(15396), 3);
	end
end

--停止播放选中格子的音效
function DeveloperSoundLibView:StopEffect(curSelect)
	local soundPath = self:getEffectNameByIndex(curSelect);
	if soundPath and gFunc_isFileExist(soundPath) then
		print("Stop==>>>", soundPath)
		ClientMgr:playTriggerSound2D(nil);
		--CurMainPlayer:stopMusicByTrigger(soundPath)
	end
end

--循环状态
function DeveloperSoundLibView:ShowOrHideLoopIcon(PlayMode)
	
end

function DeveloperSoundLibView:getEffectNameByIndex(nIndex)
	if not nIndex or nIndex <= 0 then return end

	local curClassIndex = self.curClassIndex;
	if self.curLibrary and self.curLibrary.Class[curClassIndex] then
		local defStruct = self.curLibrary.Class[curClassIndex].defList[nIndex];
		if defStruct and defStruct.SoundPath then
			local soundpath = defStruct.SoundPath
			soundpath = string.gsub(soundpath, '%.', '/')
			local fullpath = "sounds/"..soundpath..'.ogg'
			return fullpath
		end
	end
end

--刷新格子数据
function DeveloperSoundLibView:UpdateLibraryData(Library)
	print("DeveloperSoundLibView:UpdateLibraryData:");

	self.curLibrary = {};
	self.curLibrary = Library;
	self.curClassIndex = 1;
	self.curItemIndex = 0;
end

-----------------------------------listview-------------------------------------------
local table_data = {}
local last_index = -1 --最后选中的格子
local view_name = "DeveloperSoundLibList";
local cell_tmpl = "DeveloperSoundLib_CellTemplate";
local cell_rows, cell_cols = 9, 5 --9列5行
local cell_width, cell_height = 84, 84 --CellSize

function DeveloperSoundLibView:ReloadTableView(selIndex)
	local tableview = getglobal(view_name)
	
	-- 重置数据刷新界面
	last_index = -1 --重置
	local classdata = self.curLibrary.Class[selIndex]
	table_data = classdata==nil and {} or classdata.defList

	local controller = GetInst("UIManager"):GetCtrl("DeveloperSoundLib")
	if controller ~= nil then controller.model:SetCurSelectIdx(0) end

	tableview:initData(752, 374, cell_cols, cell_rows)
	tableview:setCurOffsetY(0)
end

local function ResetCellItemData(cellItem, index)
	local cellname = cellItem:GetName()
	local datainfo = table_data[index+1]

	local itemIcon = getglobal(cellname.."Icon")
	if datainfo.SetIconFunc then datainfo:SetIconFunc(itemIcon) end

	getglobal(cellname .. "Index"):SetText(index+1) --设置序号

	local itemCheck = getglobal(cellname.."Checked")
	if itemCheck ~= nil then
		if index == last_index then 
			itemCheck:Show()
		else
			itemCheck:Hide()
		end
	end
end

function DeveloperSoundLibList_tableCellAtIndex(tableview, idx)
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

function DeveloperSoundLibList_numberOfCellsInTableView(tableview)
	return #table_data
end

function DeveloperSoundLibList_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, cell_rows)
	return 1+colidx*cell_width, 2, cell_width, cell_height
end

function DeveloperSoundLibList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-----------------------------------listview-------------------------------------------
function DeveloperSoundLibView:ShowTickedBtn(isShow)
	if isShow then
		self.tickedBtn:Show()
	else
		self.tickedBtn:Hide()
	end
end

function DeveloperSoundLibView:CheckedTickedBtn(isCheck)
	if isCheck then
		self.tickedBtnTick:Show()
	else
		self.tickedBtnTick:Hide()
	end
end