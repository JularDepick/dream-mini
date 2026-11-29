--声明
local ScriptDeveloperResourceLibCtrl = Class("ScriptDeveloperResourceLibCtrl", ClassList["UIBaseCtrl"])

--创建
function ScriptDeveloperResourceLibCtrl:Create(param)
	print("ScriptDeveloperResourceLibCtrl | Create")
	return ClassList["ScriptDeveloperResourceLibCtrl"].new(param)	
end

--初始化
function ScriptDeveloperResourceLibCtrl:Init(param)
	print("ScriptDeveloperResourceLibCtrl | Init")
	-- Ctrl,Model,View三个界面通用的数据放在self.define中定义
	-- 注意不要使用self.define = {}, 因为在UIBaseCtrl中已经定义，
	-- 且self.define中已经定义了数据，如self.define.uiName

	-- 库类型:方块库、道具库、生物库、特效库、音效库、状态库、附魔库、表情动作库
	self.define.LibraryTypeDef = {
		Block           = 1,
		Props           = 2,
		Creature        = 3,
		ParticleEffect  = 4,
		SoundEffect     = 5,
		GeneralBuff     = 6,
		Enchant         = 7,
		Expression      = 8
	}

	-- 通用ListView相关数据
	self.define.ListDef = {
		list_width = 752,
		list_height = 374,
		cell_rows = 9,
		cell_cols = 5,
		cell_width = 84,
		cell_height =  84,
		cell_tmpl = "ScriptDeveloperResourceLib_CellTemplate",
		view_name = "ScriptDeveloperResourceLibList",
		tableView = nil,
		isShowIndex = false,    -- 是否显示格子上的下标
	}

	self.define.TypeName =  {
		"block",
		"item",
		"actor",
		"ParticleEffect",
		"SoundEffect",
		"status",
		"Enchant",
		"Expression",
	}

	self.define.isEditModPacket = false
end

--重置 去掉会导致UIBaseCtrl的Reset调两次
function ScriptDeveloperResourceLibCtrl:Reset()
end

--刷新
function ScriptDeveloperResourceLibCtrl:Refresh()
	print("ScriptDeveloperResourceLibCtrl | Refresh")

	self.define.isEditModPacket = false
	local CurEditMod = ModEditorMgr and ModEditorMgr:getCurrentEditMod()
	if CurEditMod then
		self.define.isEditModPacket = CurEditMod:isExportMod() -- 当前编辑的插件包是否是导入的插件包
	end

	self.model:Refresh()
	self.view:Refresh()
	local param = self.model:GetIncomingParam()   -- 获取Open时传入的参数
	local LibraryType = param.useLibrary          -- 指定库
	local LibraryClass = param.LibraryClass       -- 库数据
	
	-- 库类型:1方块库、2道具库、3生物库、4特效库、5音效库、6状态库、7附魔库、8表情动作库
	if LibraryType and LibraryType > 0 and LibraryClass then
		self.model:SetLibraryData(LibraryClass)
		self.model:SetCurLibraryType(LibraryType)
		self.model:SetCurClassIndex(1)

		local libraryName = self.model:GetLibraryNameByType(LibraryType)
		self.view:UpdateTitle(libraryName) -- 更新标题库名
		self.view:UpdateTabs(LibraryClass.Class, 1) -- 更新左侧tab分类按钮
		self.view:UpdateUI(LibraryType) -- 更新UI
		if LibraryType == self.define.LibraryTypeDef.SoundEffect or 
			LibraryType == self.define.LibraryTypeDef.ParticleEffect then
			-- 音效库、特效库切换页签时自动选中当前分类中的第一个cell
			self.model:SetLastCellIndex(-1)
			self.model:SetCurCellIndex(1)
			self.define.ListDef.isShowIndex = true
			self.view:UpdateContentUI(LibraryType) -- 更新ListView
			-- 列表加载完毕之后默认播放第一个音效或特效
			self:CellBtnClicked(-1, 1)
		else
			self.define.ListDef.isShowIndex = false
			self.model:SetLastCellIndex(-1)
			self.model:SetCurCellIndex(0)
			self.view:UpdateContentUI(LibraryType) -- 更新ListView
		end
	end
end

-- 移除特效	
function ScriptDeveloperResourceLibCtrl:ResetParticle()
	local LibraryType = self.model:GetCurLibraryType()
	local curCellIndex = self.model:GetCurCellIndex()
	if curCellIndex > 0 and LibraryType == self.define.LibraryTypeDef.ParticleEffect then
		local oldEffectName = self.model:GetEffectNameByIndex(curCellIndex)
		self.view:PlayEffect(oldEffectName)
	end
end

--关闭按钮回调
function ScriptDeveloperResourceLibCtrl:CloseBtnClicked()
	print("ScriptDeveloperResourceLibCtrl | CloseBtnClicked")
	self:ResetParticle()
	GetInst("UIManager"):Close(self.define.uiName)
	local ScriptCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
	if ScriptCtrl then
		ScriptCtrl.view.contentBox:ShowBrowserPanel(true)
	end
end

--插入按钮回调
function ScriptDeveloperResourceLibCtrl:InsertBtnClicked()
	print("ScriptDeveloperResourceLibCtrl | InsertBtnClicked")
	local ID, level = self.model:GetCurCellID()
	local defStruct = self.model:GetCurCell()
	if defStruct and defStruct.ObjDef and (defStruct.ObjDef.gamemod or defStruct.ObjDef.ModDescInfo) and (defStruct.ObjDef.CopyID and defStruct.ObjDef.CopyID > 0) then --BUff没有gamemod
		local PluginAllocate = SSMgrResource:GetPluginAllocate()
		if PluginAllocate then
			local curLibraryType = self.model:GetCurLibraryType()
			local typename = self.define.TypeName[curLibraryType] or ""
			if typename and typename ~= "" then
				local modpackedid = defStruct.ObjDef.gamemod and defStruct.ObjDef.gamemod:getUUID() or defStruct.ObjDef.ModDescInfo.uuid
				ID = typename  == "status" and ScriptSupportFunc:Buff2Csvid(ID) or ID
				if modpackedid ~= "" then
					local gamemod = nil
					if ModMgr and ModMgr.getModByUUID then
						gamemod = ModMgr:getModByUUID(modpackedid)
					end
					if gamemod and gamemod:isExportMod() and self.define.isEditModPacket then -- 当前选择的是插件包的插件
						ID = PluginAllocate:TransfomCurrent2Origin(modpackedid, typename, ID,true)
					end
				end
			end
		end
	end
	--回调
	local param = self.model:GetIncomingParam()
	local callback = param.callback
	if callback and ID and ID > 0 then
		callback(ID, level)
	end
	self:CloseBtnClicked()
end

--左侧页签tab按钮回调
function ScriptDeveloperResourceLibCtrl:TabBtnClicked()
	print("ScriptDeveloperResourceLibCtrl | TabBtnClicked")

	-- 移除特效	
	self:ResetParticle()

	local lastClassIndex = self.model:GetCurClassIndex()
	local curClassindex = this:GetClientID()

	if lastClassIndex == curClassindex then return end

	-- 更新上一次点击的tab
	if lastClassIndex and lastClassIndex > 0 then
		self.model:SetLastClassIndex(lastClassIndex)		
	end

	-- 获取并设置当前选中的tab
	self.model:SetCurClassIndex(curClassindex)
	
	--通知view更新UI
	self.view:SelectTabsByIndex(lastClassIndex, curClassindex)

	local LibraryType = self.model:GetCurLibraryType()
	if LibraryType == self.define.LibraryTypeDef.SoundEffect or 
		LibraryType == self.define.LibraryTypeDef.ParticleEffect then
		-- 音效库、特效库切换页签时自动选中当前分类中的第一个cell
		self.model:SetLastCellIndex(-1)
		self.model:SetCurCellIndex(1)
		self.define.ListDef.isShowIndex = true
		self.view:UpdateContentUI(LibraryType) -- 更新ListView
		-- 列表加载完毕之后默认播放第一个音效或特效
		self:CellBtnClicked(-1, 1)
	else
		self.define.ListDef.isShowIndex = false
		self.model:SetLastCellIndex(-1)
		self.model:SetCurCellIndex(0)
		self.view:UpdateContentUI(LibraryType) -- 更新ListView
	end
end

--格子点击回调
function ScriptDeveloperResourceLibCtrl:CellBtnClicked(lastcellIndex, cellIndex)
	print("ScriptDeveloperResourceLibCtrl | CellBtnClicked")

	local lastCellIndex = lastcellIndex or self.model:GetCurCellIndex()
	local curCellindex = cellIndex or this:GetClientID() + 1

	if lastCellIndex == curCellindex then return end
	
	-- 更新上一次点击的格子号
	if lastCellIndex and lastCellIndex > 0 then
		self.model:SetLastCellIndex(lastCellIndex)
	end

	-- 获取并设置当前选中的格子号	
	self.model:SetCurCellIndex(curCellindex)

	-- 重置格子状态
	self.view:ResetCell(lastCellIndex, curCellindex)

	-- 音效和特效特殊处理
	local curLibraryType = self.model:GetCurLibraryType()
	if curLibraryType == self.define.LibraryTypeDef.SoundEffect then
		local path = self.model:GetSoundPathByIndex(curCellindex)
		self.view:PlaySoundEffect(path)
	elseif curLibraryType == self.define.LibraryTypeDef.ParticleEffect then
		local oldEffectName = self.model:GetEffectNameByIndex(lastCellIndex)
		local effectName = self.model:GetEffectNameByIndex(curCellindex)
		local playmode = self.model:GetPlayMode(curCellindex)
		self.view:SetLoopMode(playmode)
		self.view:PlayEffect(oldEffectName, effectName)
	end
end

--鼠标移入格子内
function ScriptDeveloperResourceLibCtrl:OnMouseEnter_PC()	
	local index = this:GetClientID()
	local name = this:GetName()
	local cellInfo = self.model:GetCellInfoByIndex(index + 1)

	local curLibraryType = self.model:GetCurLibraryType()
	local typename = self.define.TypeName[curLibraryType]

	self.view:UpdateTipsInfo(cellInfo, name)
	self.view:SetTipVisible(true)
end

--鼠标从格子内移出
function ScriptDeveloperResourceLibCtrl:OnMouseLeave_PC()
	self.view:SetTipVisible(false)
end

-----------------------------------------ListView---------------------------------------------
function ScriptDeveloperResourceLibCtrl:tableCellAtIndex(tableView, idx)
	local view_name = self.define.ListDef.view_name
	local cell_tmpl = self.define.ListDef.cell_tmpl
	local cell, uiidx = tableView:dequeueCell(0)

	if not cell then
		local cell_name = view_name .. "Item" .. uiidx
		cell = UIFrameMgr:CreateFrameByTemplate("Button", cell_name, cell_tmpl, view_name)
	else
		cell:Show()
	end

	-- 设置CellItem数据
	local datainfo = self.model:GetCellByIndex(idx + 1)
	local lastCellIndex = self.model:GetLastCellIndex()
	self.view:ResetCellItemData(datainfo, cell, idx + 1, lastCellIndex)

	return cell
end

function ScriptDeveloperResourceLibCtrl:numberOfCellsInTableView(tableView)
	return self.model:GetCurClassCellCount()
end

function ScriptDeveloperResourceLibCtrl:tableCellSizeForIndex(tableView, idx)
	local colidx = math.mod(idx, self.define.ListDef.cell_rows)
	return 1 + colidx * self.define.ListDef.cell_width, 2, self.define.ListDef.cell_width, self.define.ListDef.cell_height
end

function ScriptDeveloperResourceLibCtrl:tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end
