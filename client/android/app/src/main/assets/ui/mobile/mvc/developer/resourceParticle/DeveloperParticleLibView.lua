--声明
local DeveloperParticleLibView = Class("DeveloperParticleLibView",ClassList["UIBaseView"])

--创建
function DeveloperParticleLibView:Create(param)
	return ClassList["DeveloperParticleLibView"].new(param)
end

--初始化
function DeveloperParticleLibView:Init()
	print("DeveloperParticleLibView:Init:");
	--格子数据
	self.curLibrary = nil;
	self.curClassIndex = 1;
	self.curItemIndex = 0;

	--获取控件
	--标题
	getglobal("DeveloperParticleLibTitleFrameName"):SetText(GetS(15386));

	--动态创建格子
	--改成tableview
	self.tableView = getglobal("DeveloperParticleLibList")

	--左侧tab按钮
	self.leftTab = {};
	self.maxTabNum = 5;
	for i = 1, 15 do
		local tabUI = "DeveloperParticleLib" .. "Tabs" .. i;

		if HasUIFrame(tabUI) then
			local tabBtn = getglobal(tabUI);
			tabBtn:SetPoint("top", "DeveloperParticleLibTabsPlane", "top", 0, 20 + (i - 1) * 71);
			table.insert(self.leftTab, tabBtn);
		else
			break;
		end
	end

	--特效
	self.bkgEffect = getglobal("DeveloperParticleLibStageBkgEffect");
	self.LoopIcon = getglobal("DeveloperParticleLibStageLoopIcon");
	self.LoopTxt = getglobal("DeveloperParticleLibStageLoopTxt");
end

--重置
function DeveloperParticleLibView:Reset()
	print("DeveloperParticleLibView:Reset:");

	self:ReloadTableView(0) --重置数据

	-- 停止播放当前的特效
	self:PlayEffect(0);

	--模型解绑
	local player = GetPlayer2Model();
	if player then
		player:detachUIModelView(self.bkgEffect);
	end
end

--刷新左侧tab按钮状态
function DeveloperParticleLibView:UpdateTabBtnState(curSelect)
	print("DeveloperParticleLibView:UpdateTabBtnState: curSelect = ", curSelect);

	if self.curLibrary then
		-- 停止播放当前的特效
		self:PlayEffect(0);

		self.curClassIndex = curSelect;
		-- self.curItemIndex = 0;
		local y = 20;

		--1. 刷新tab按钮
		for i = 1, #(self.leftTab) do
			-- print("i = ", i);
			local node = self.leftTab[i];

			if node then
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
		end

		y = (y > 385 and y) or 385;
		self:GetChild("TabsPlane"):SetHeight(y);

		-- 刷新右边tableview界面
		self:ReloadTableView(curSelect)
	end
end

--刷新格子状态
function DeveloperParticleLibView:UpdateListState(curSelect)
	print("DeveloperParticleLibView:UpdateListState:curSelect = ", curSelect);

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
			self:PlayEffect(curSelect);
			self:ShowOrHideLoopIcon(def.PlayMode);
		end 
	end

	self.curItemIndex = curSelect;
end

--播放选中格子的特效
function DeveloperParticleLibView:PlayEffect(curSelect)
	print("DeveloperParticleLibView:PlayEffect: curSelect = ", curSelect);

	--先停止老的
	local curItemIndex = self.curItemIndex;
	local EffectName = self:getEffectNameByIndex(curItemIndex);
	if EffectName then
		print("111:EffectName = ", EffectName);
		EffectName = EffectName .. ".ent";
		local fullPath = "particles/" .. EffectName;

		if gFunc_isFileExist(fullPath) then
			self.bkgEffect:deleteBackgroundEffect('particles/' .. EffectName);
		end
	end

	--再播放当前的
	if curSelect > 0 then
		EffectName = self:getEffectNameByIndex(curSelect);
		if EffectName then
			print("222:EffectName = ", EffectName);
			EffectName = EffectName .. ".ent";
			local fullPath = "particles/" .. EffectName;

			if gFunc_isFileExist(fullPath) then
				--'ent'类型
				self.bkgEffect:addBackgroundEffect('particles/' .. EffectName, 0, 20, 50);

				--[[
				if string.find(EffectName, ".ent") then
					
				else
					--'emo'类型
					-- local _, _, name, suffix = string.find(EffectName, "(%.+).(%a+)");
					local startIndex = string.find(EffectName, '.', 1, -1) or 1;
					local name = string.sub(EffectName, 1, startIndex - 1);
					print("name = ", name);
					local player = GetPlayer2Model();
					
					if name and player then
						player:attachUIModelView(self.bkgEffect, 0, false);
						player:setScale(1.2);
						self.bkgEffect:playEffect(name, 0);
					end
				end
				]]
			else
				--文件不存在
				ShowGameTips(GetS(15387), 3);
			end
		end
	end
end

--循环状态
function DeveloperParticleLibView:ShowOrHideLoopIcon(PlayMode)
	print("ShowOrHideLoopIcon, PlayMode = ", PlayMode);

	self.LoopIcon:Hide();
	self.LoopTxt:Hide();

	if PlayMode and PlayMode > 0 then
		if PlayMode == 1 then
			self.LoopIcon:Show();
			self.LoopTxt:Show();
		elseif PlayMode == 2 then

		elseif PlayMode == 3 then

		end
	end
end

function DeveloperParticleLibView:getEffectNameByIndex(nIndex)
	local curClassIndex = self.curClassIndex;
	print("getEffectNameByIndex: nIndex = ", nIndex);
	print("curClassIndex = ", curClassIndex);
	-- print(self.curLibrary.Class[curClassIndex]);

	if nIndex and nIndex > 0 and self.curLibrary and self.curLibrary.Class[curClassIndex] and self.curLibrary.Class[curClassIndex].defList[nIndex] then
		local defStruct = self.curLibrary.Class[curClassIndex].defList[nIndex];
		if defStruct then
			print("defStruct.EffectName = ", defStruct.EffectName);
			-- local path = "particles/" .. defStruct.EffectName;
			local path = defStruct.EffectName;
			return path;
		end
	end

	return nil;
end

--刷新格子数据
function DeveloperParticleLibView:UpdateLibraryData(Library)
	print("DeveloperParticleLibView:UpdateLibraryData:");
	print(Library);

	self.curLibrary = {};
	self.curLibrary = Library;
	self.curClassIndex = 1;
	self.curItemIndex = 0;
end


-----------------------------------listview-------------------------------------------
local table_data = {}
local last_index = -1 --最后选中的格子
local view_name = "DeveloperParticleLibList";
local cell_tmpl = "DeveloperParticleLib_CellTemplate";
local cell_rows, cell_cols = 4, 5 --4列5行
local cell_width, cell_height = 84, 84 --CellSize

function DeveloperParticleLibView:ReloadTableView(selIndex)
	local tableview = getglobal(view_name)
	
	-- 重置数据刷新界面
	last_index = -1 --重置
	local classdata = self.curLibrary.Class[selIndex]
	table_data = classdata==nil and {} or classdata.defList

	local controller = GetInst("UIManager"):GetCtrl("DeveloperParticleLib")
	if controller ~= nil then controller.model:SetCurSelectID(0) end

	tableview:initData(350, 374, cell_cols, cell_rows)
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

function DeveloperParticleLibList_tableCellAtIndex(tableview, idx)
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

function DeveloperParticleLibList_numberOfCellsInTableView(tableview)
	return #table_data
end

function DeveloperParticleLibList_tableCellSizeForIndex(tableview, idx)
	local colidx = math.mod(idx, cell_rows)
	return 1+colidx*cell_width, 2, cell_width, cell_height
end

function DeveloperParticleLibList_tableCellWillRecycle(tableview, cell)
	if cell then cell:Hide() end
end
-----------------------------------listview-------------------------------------------