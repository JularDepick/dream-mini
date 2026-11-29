--声明
local ScriptDeveloperResourceLibView = Class("ScriptDeveloperResourceLibView",ClassList["UIBaseView"])

--创建
function ScriptDeveloperResourceLibView:Create(param)
	print("ScriptDeveloperResourceLibView | Create")
	return ClassList["ScriptDeveloperResourceLibView"].new(param)
end

--初始化
function ScriptDeveloperResourceLibView:Init(param)
	print("ScriptDeveloperResourceLibView | Init")

	-- 获取标题名称
	self.title = self:GetChild("TitleFrameName")
	-- 分类按钮组
	self.tabsPlane = self:GetChild("TabsPlane")
	self.tabGroup = {}
	for i = 1, 15 do
		local tabBtn = self:GetChild("Tabstab"..i)
		tabBtn:SetPoint("top", "ScriptDeveloperResourceLibTabsPlane", "top", 0, (i - 1) * 71)
		table.insert(self.tabGroup, tabBtn)
	end	

	-- 获取蓝色背景
	self.bkgBody = self:GetChild("BkgBody")
	-- 获取展示列表
	self.listView = self:GetChild("List")

	-- 获取特效UI
	self.particleBg = self:GetChild("Stage")
	self.particleEffect = self:GetChild("BkgEffect", self.particleBg)
	self.loopIcon = self:GetChild("LoopIcon", self.particleBg)
	self.loopText = self:GetChild("LoopText", self.particleBg)
	
	-- 获取蓝色小背景
	self.bkgBodyParticle = self:GetChild("BkgBody2")
	-- 获取特效listView
	self.listViewParticle = self:GetChild("ParticleList")
	
	-- 获取tipUI
	self.tipsFrame = self:GetChild("TipsFrame")
	
end

--刷新
function ScriptDeveloperResourceLibView:Refresh()
	print("ScriptDeveloperResourceLibView | Refresh")

	-- 模型解绑
	local player = GetPlayer2Model()
	if player then
		player:detachUIModelView(self.particleEffect)
	end

	-- 特效库相关UI
	self.particleBg:Hide()
	self.loopIcon:Hide()
	self.loopText:Hide()
	self.bkgBodyParticle:Hide()
	self.listViewParticle:Hide()

	-- 其他库相关UI
	self.bkgBody:Hide()
	self.listView:Hide()

	--详情
	self.tipsFrame:Hide()
end

----------------------------------------更新数据和UI----------------------------------
--更新ListView
function ScriptDeveloperResourceLibView:UpdateContentUI(nLibraryType)
	if nLibraryType == self.define.LibraryTypeDef.ParticleEffect then
		self.define.ListDef.list_width = 450
		self.define.ListDef.cell_rows = 4
		self.define.ListDef.tableView = self.listViewParticle
		self.define.ListDef.view_name = "ScriptDeveloperResourceLibParticleList"
	else
		self.define.ListDef.list_width = 752
		self.define.ListDef.cell_rows = 9
		self.define.ListDef.tableView = self.listView
		self.define.ListDef.view_name = "ScriptDeveloperResourceLibList"
	end
	self.define.ListDef.tableView:initData(self.define.ListDef.list_width, self.define.ListDef.list_height, self.define.ListDef.cell_cols, self.define.ListDef.cell_rows)
	self.define.ListDef.tableView:setCurOffsetY(0)
end

--更新UI
-- mode : 0特效库 非0其他库
function ScriptDeveloperResourceLibView:UpdateUI(nLibraryType)
	print("ScriptDeveloperResourceLibView | UpdateUI curLibraryType", nLibraryType)

	if nLibraryType == self.define.LibraryTypeDef.ParticleEffect then
		-- 特效库相关UI
		self.particleBg:Show()
		self.bkgBodyParticle:Show()
		self.listViewParticle:Show()
	else
		-- 其他库相关UI
		self.bkgBody:Show()
		self.listView:Show()
	end
end

--更新标题
function ScriptDeveloperResourceLibView:UpdateTitle(titleName)
	print("ScriptDeveloperResourceLibView:UpdateTitle: titleName = ", titleName);
	if not self.title then
		self.title = self:GetChild("TitleFrameName")
	end
	if self.title then
		self.title:SetText(titleName or "")
	end
end

--更新分类按钮列表
function ScriptDeveloperResourceLibView:UpdateTabs(curLibraryClass, tabIndex)
	print("ScriptDeveloperResourceLibView | UpdateTabs, selected tab index ", tabIndex)	

	local tabCount = #curLibraryClass
	
	-- 分类按钮组
	for i = 1, 15 do
		local tab = self.tabGroup[i]
		if i <= tabCount then

			local btnName = self:GetChild("Name", tab)	
			local checked = self:GetChild("Checked", tab)

			local str = GetS(curLibraryClass[i].TabBtnStrId) or ""
			btnName:SetText(str)
			tab:Show()
			tab:Enable(false)

			if i == tabIndex then
				checked:Show()
				btnName:SetTextColor(76, 76, 76)
			else
				checked:Hide()
				btnName:SetTextColor(55, 54, 48)
			end
		else
			tab:Hide()
		end		
	end

	-- 重置Plane高度
	self:GetChild("TabsPlane"):SetHeight(tabCount > 5 and tabCount*71 or 385)

	-- 停止播放音乐(否则听不到播放的音效)
	ClientMgr:setMusicPause(true)
end

--选择tab，更新tabs状态和右侧内容
function ScriptDeveloperResourceLibView:SelectTabsByIndex(lastClassIndex, curClassIndex)
	-- 模型解绑
	local player = GetPlayer2Model()
	if player then
		player:detachUIModelView(self.particleEffect)
	end

	-- 更新Tab UI
	local lastTab = self.tabGroup[lastClassIndex]
	self:GetChild("Checked", lastTab):Hide() 
	self:GetChild("Name", lastTab):SetTextColor(55, 54, 48)
	lastTab:Enable(true)

	local curTab = self.tabGroup[curClassIndex]
	self:GetChild("Checked", curTab):Show() 
	self:GetChild("Name", curTab):SetTextColor(76, 76, 76)
	curTab:Enable(false)
end

--重置格子
function ScriptDeveloperResourceLibView:ResetCellItemData(datainfo, cellItem, index, lastCellIndex)
	local itemIcon = self:GetChild("Icon", cellItem)
	if datainfo.SetIconFunc then 
		datainfo:SetIconFunc(itemIcon) 
	end

	local itemCheck = self:GetChild("Checked", cellItem)
	if itemCheck ~= nil then
		if index == lastCellIndex then 
			itemCheck:Show()
		else
			itemCheck:Hide()
		end
	end

	local indexTip = self:GetChild("Index", cellItem)
	if indexTip ~= nil then
		if self.define.ListDef.isShowIndex then
			indexTip:SetText(index)
			indexTip:Show()
		else
			indexTip:Hide()
		end
	end
end
-----------------------------------------Sound Play-------------------------------
function ScriptDeveloperResourceLibView:PlaySoundEffect(path)
	if path and gFunc_isFileExist(path) then
		ClientMgr:setMusicPause(true)
		ClientMgr:playTriggerSound2D(path)
	else
		ShowGameTips(GetS(15396), 3)
	end
end

function ScriptDeveloperResourceLibView:StopSoundEffect(path)
	if path and gFunc_isFileExist(path) then
		ClientMgr:playTriggerSound2D(nil)
	end
end

-----------------------------------------Particle Play-------------------------------
function ScriptDeveloperResourceLibView:SetLoopMode(playMode)
	if playMode and playMode == 1 then
		self.loopIcon:Show()
		self.loopText:Show()
	else
		self.loopIcon:Hide()
		self.loopText:Hide()
	end
end

function ScriptDeveloperResourceLibView:PlayEffect(oldEffectName, effectName)
	-- 停止播放老的动画
	if oldEffectName then
		local path = "particles/"..oldEffectName..".ent"
		if gFunc_isFileExist(path) then
			self.particleEffect:deleteBackgroundEffect(path)
		end
	end

	-- 播放新动画
	if effectName then
		local path = "particles/"..effectName..".ent"
		if gFunc_isFileExist(path) then
			self.particleEffect:addBackgroundEffect(path, 0, 20, 50)
		else
			ShowGameTips(GetS(15387), 3)
		end
	end
end

-- 点击格子响应状态
function ScriptDeveloperResourceLibView:ResetCell(lastCellIndex, curCellIndex)
	if lastCellIndex and lastCellIndex > 0 then
		local lastcell = self.define.ListDef.tableView:cellAtIndex(lastCellIndex - 1)
		if lastcell then
			local checked = self:GetChild("Checked", lastcell)
			if checked then checked:Hide() end
		end
	end
	if curCellIndex and curCellIndex > 0 then
		local curcell = self.define.ListDef.tableView:cellAtIndex(curCellIndex - 1)
		if curcell then
			local checked = self:GetChild("Checked", curcell)
			if checked then checked:Show() end
		end
	end
end

--------------------------------------List---------------------------------------
function ScriptDeveloperResourceLibList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellAtIndex(tableView, idx)
end

function  ScriptDeveloperResourceLibList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):numberOfCellsInTableView(tableView)
end

function ScriptDeveloperResourceLibList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellSizeForIndex(tableView, idx)
end

function ScriptDeveloperResourceLibList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellWillRecycle(tableView, cell)
end

-------------------------------ParticleList---------------------------------------
function ScriptDeveloperResourceLibParticleList_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellAtIndex(tableView, idx)
end

function  ScriptDeveloperResourceLibParticleList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):numberOfCellsInTableView(tableView)
end

function ScriptDeveloperResourceLibParticleList_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellSizeForIndex(tableView, idx)
end

function ScriptDeveloperResourceLibParticleList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib"):tableCellWillRecycle(tableView, cell)
end

-------------------------------TipsManager---------------------------------------
function ScriptDeveloperResourceLibView:SetTipVisible(isShow)
	if isShow then
		if self.tipsFrame:IsShown() then 
			return
		end
		self.tipsFrame:Show()
	else
		self.tipsFrame:Hide()
	end
end

-- 更新格子内容
function ScriptDeveloperResourceLibView:UpdateTipsInfo(cellInfo, cellName)
	local nameNode = self:GetChild("Name", self.tipsFrame)
	local IDNode = self:GetChild("ID", self.tipsFrame)
	local line = self:GetChild("Line", self.tipsFrame)
	local DescNode = self:GetChild("Desc", self.tipsFrame)
	if cellInfo then
		if nameNode and cellInfo.Name then nameNode:SetText(cellInfo.Name) end
		if IDNode and cellInfo.ID then IDNode:SetText("ID："..cellInfo.ID) end
		if DescNode and cellInfo.Desc then
			if cellInfo.Desc ~= "" then
				line:Show()
				DescNode:Show()
				DescNode:SetText(cellInfo.Desc)
				local width = DescNode:GetTextExtentWidth(cellInfo.Desc)
				--local heigh = math.ceil(width / 162)
				local count = CalculateStringReturnCount(cellInfo.Desc)
				--local heigh = math.ceil((string.len(cellInfo.Desc) * 6) / 162)
				local heigh = math.ceil(CalculateStringWidth(cellInfo.Desc) * 9 / 162)
				self.tipsFrame:SetHeight(100 + (heigh + count)*30)
			else
				self.tipsFrame:SetHeight(88)
				line:Hide()
				DescNode:Hide()
			end
		end
		-- 设置tip位置
		self.tipsFrame:SetPoint("topleft", cellName, "bottom", 0, 0)
	end
end