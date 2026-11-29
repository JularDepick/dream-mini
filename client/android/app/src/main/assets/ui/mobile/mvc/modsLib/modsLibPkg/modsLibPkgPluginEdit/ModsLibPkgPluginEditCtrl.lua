--声明
local ModsLibPkgPluginEditCtrl = Class("ModsLibPkgPluginEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ModsLibPkgPluginEditCtrl:Create(param)
	return ClassList["ModsLibPkgPluginEditCtrl"].new(param)
end

--初始化
function ModsLibPkgPluginEditCtrl:Init(param)
	--标题
	self.define.titles = 
	{
		GetS(33101),
		GetS(33101),
		GetS(33165),
	}
	--入口类型
	self.define.enterType = 
	{
		none = 0,
		--选择插件
		sel = 1,
		--创建时编辑插件
		editBeforeCreate = 2,
		--创建后编辑插件
		editAfterCreate = 3,
	}
	--操作类型
	self.define.handleType = 
	{
		none = 0,
		--选择
		sel = 1,
		--预览
		preview = 2,
	}
	--标签
	self.define.tabs = 
	{	
		{
			index = 1,title = GetS(33110),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 2,title = GetS(3931),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 3,title = GetS(3932),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 4,title = GetS(3933),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 5,title = GetS(1231),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 6,title = GetS(1230),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 7,title = GetS(11006),nColor = {158,225,231},cColor = {255,153,63}
		},
		{
			index = 8,title = GetS(9550),nColor = {158,225,231},cColor = {255,153,63}
		},
	}
	--标签类型
	self.define.tabType = 
	{
		none = 0,
		--插件包设置
		pkg = 1,
		--方块
		block = 2, 
		--生物
		actor = 3,
		--道具 
		item = 4, 
		--配方
		recipe = 5, 
		--熔炼
		smelting = 6, 
		--剧情
		plot = 7, 
		--状态
		status = 8, 
	}
	--关键词类型
	self.define.keyType = 
	{	
		--插件包设置
		"setting",
		--方块
		"block",
		--生物
		"actor",
		--道具
		"item",
		--配方
		"craft",
		--熔炼
		"furnace",
		--剧情
		"plot",
		--状态
		"status",
	}
	--帮助
	self.define.help = 
	{
		title = GetS(31045),
		content = GetS(31046),
	}
	self.define.maxSelectPlugin = 200
	self.define.selectPluginIndex = 0
	self.define.isModleMap = false --当前是否是在模板地图内

	self.define.disableSelectMod = {}
end

--启动
function ModsLibPkgPluginEditCtrl:Start()
	--注册帮助按钮点击事件
	UITemplateBaseFuncMgr:registerFunc("ModsLibPkgPluginEditHelpBtn",function () self:HelpBtnClicked() end)
	--注册关闭按钮点击事件
	UITemplateBaseFuncMgr:registerFunc("ModsLibPkgPluginEditCloseBtn",function () self:CloseBtnClicked() end)
	--初始化页签
	self.view:InitTabs()
end

--刷新
function ModsLibPkgPluginEditCtrl:Refresh()
	local IsBeyond = self.model:GetIncomingParam() and self.model:GetIncomingParam().IsBeyond
	if IsBeyond == true then
		MessageBox(4, GetS(33198) , function(btn)
		end)
	end
	local worldDesc = AccountManager:getCurWorldDesc()
	if worldDesc and worldDesc.gwid and worldDesc.gwid and (worldDesc.gwid > 0 or worldDesc.gwid > 0) then
		self.define.isModleMap = true
	else
		self.define.isModleMap = false
	end

	--根据传入的参数设置入口类型
	local enterType = self.model:GetIncomingParam() and self.model:GetIncomingParam().enterType or self.define.enterType.sel
	self.model:SetEnterType(enterType)

	self.define.disableSelectMod ={}  -- 清空禁用列表
	--设置操作类型
	if enterType == self.define.enterType.sel then 
		self.model:SetHandleType(self.define.handleType.sel)
	elseif enterType == self.define.enterType.editBeforeCreate then 
		self.model:SetHandleType(self.define.handleType.preview)
	elseif enterType == self.define.enterType.editAfterCreate then 
		local isManaging = self.model:GetIsManaging()
		if isManaging then 
			self.model:SetHandleType(self.define.handleType.sel)
		else
			self.model:SetHandleType(self.define.handleType.preview)
		end 
	end 
	--设置当前是地图库插件包还是总库插件包
	local isTotal = self.model:GetIncomingParam() and self.model:GetIncomingParam().isTotal or false
	self.model:SetIsTotal(isTotal)
	--设置当前插件包归属类型
	local pkgOwnerType = self.model:GetIncomingParam() and self.model:GetIncomingParam().pkgOwnerType
	self.model:SetOwnerType(pkgOwnerType)
	--设置当前插件包状态
	local pkgState = self.model:GetIncomingParam() and self.model:GetIncomingParam().pkgState
	self.model:SetState(pkgState)
	--设置当前插件包数据
	local pkgData = self.model:GetIncomingParam() and self.model:GetIncomingParam().pkgData
	local pkgDesc = self.model:GetIncomingParam() and self.model:GetIncomingParam().pkgDesc
	self.model:SetPkgData(pkgData,pkgDesc)
	--初始化插件信息
	self.model:InitTabPluginInfo()
	--初始化当前插件包内插件的启用状态
	self.model:InitEnableStates()
	--刷新标题
	self.view:UpdateTitle(enterType)
	--刷新按钮
	local isManaging = self.model:GetIsManaging()
	local selectTabPluginIndexs = self.model:GetAllSelectTabPluginIndexs()
	local isTotal = self.model:GetIsTotal()
	local isReadOnly = self.model:GetIsReadOnly()
	self.view:UpdateBottomBtns(enterType,isManaging,selectTabPluginIndexs,isTotal,isReadOnly)
	--刷新模型是否购买数据
	self:ResetAllBoughtModel()
	--切换页签
	local selectTabType = self:GetDefaultSelectTabType()
	self:ChangeTab(selectTabType,true)
	--切换帮助按钮
	self:RefreshHelpBtn(enterType)
	--刷新tab的红点
	self:RefreshTabTag(enterType)    
	--重置插件信息是否修改
	GetInst("ModsLibPkgManager"):SetPluginModify(false)
	self:InitSelectPluginNum()
	--重置此时的界面状态
	GetInst("ModsLibPkgManager"):SetEnterType(enterType)
	--保存一下插件包路径
	self:SaveEditPluginDir(pkgDesc)
	--是否由插件包管理界面进入
	self.define.formMgr = self.model:IsFromMgr();
end

--重置
function ModsLibPkgPluginEditCtrl:Reset()
	self.model:Init()
	--重置此时的界面状态
	GetInst("ModsLibPkgManager"):SetEnterType(-1)
end

--切换进入页面的类型
function ModsLibPkgPluginEditCtrl:ChangeEnterType(enterType)
	self.model:GetIncomingParam().enterType = enterType
	self:Refresh()
end

--切换页签
function ModsLibPkgPluginEditCtrl:ChangeTab(tabType,isFirst)
	local clickTabType = tabType or this:GetClientID()
	local selectTabType = self.model:GetSelectTabType()
	if clickTabType ~= selectTabType then 
		UpdateEditorTypeByPkg(clickTabType)
		self.model:SetSelectTabType(clickTabType)
		local enterType = self.model:GetEnterType()
		--刷新页签
		self.view:UpdateTabs(enterType,clickTabType)
		--刷新插件列表
		if clickTabType == self.define.tabType.pkg then
			if isFirst then 
				GetInst("UIManager"):Open("ModsLibPkgInfoEdit",{enterType = self.model:GetEnterType(),pkgDesc = self.model:GetIncomingParam().pkgDesc,
				pkgState = self.model:GetState(),isTotal = self.model:GetIsTotal(),isFirst = isFirst})
			else
				GetInst("UIManager"):Open("ModsLibPkgInfoEdit",{enterType = self.model:GetEnterType(),
				pkgState = self.model:GetState(),isTotal = self.model:GetIsTotal(),isFirst = isFirst})
			end 
		else
			self.view:UpdatePluginList()
			if GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit","uiCtrlOpenList") then 
				GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
			end 
		end 
	end 
end

--刷新页签
function ModsLibPkgPluginEditCtrl:RefreshTab()
	local selectTabType = self.model:GetSelectTabType()
	UpdateEditorTypeByPkg(selectTabType)
	local enterType = self.model:GetEnterType()
	--刷新页签
	self.view:UpdateTabs(enterType,selectTabType)
	--刷新插件列表
	if selectTabType == self.define.tabType.pkg then
		if isFirst then 
			GetInst("UIManager"):Open("ModsLibPkgInfoEdit",{enterType = self.model:GetEnterType(),pkgDesc = self.model:GetIncomingParam().pkgDesc,
			pkgState = self.model:GetState(),isTotal = self.model:GetIsTotal(),isFirst = isFirst})
		else
			GetInst("UIManager"):Open("ModsLibPkgInfoEdit",{enterType = self.model:GetEnterType(),
			pkgState = self.model:GetState(),isTotal = self.model:GetIsTotal(),isFirst = isFirst})
		end 
	else
		self.view:UpdatePluginList()
		if GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit","uiCtrlOpenList") then 
			GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
		end 
	end 
end

--获取默认选中的页签索引号
function ModsLibPkgPluginEditCtrl:GetDefaultSelectTabType()
	local defaultSelectTabType = self.define.tabType.none
	local enterType = self.model:GetEnterType()
	if enterType == self.define.enterType.sel then 
		defaultSelectTabType = self.define.tabType.block 
	elseif enterType == self.define.enterType.editBeforeCreate then 
		defaultSelectTabType = self.define.tabType.pkg
	elseif enterType == self.define.enterType.editAfterCreate then 
		local selectTabType = self.model:GetSelectTabType()
		if selectTabType == self.define.tabType.none then 
			defaultSelectTabType = self.define.tabType.pkg
		else
			defaultSelectTabType = selectTabType
		end 
	end 
	return defaultSelectTabType
end

--点击确认添加按钮
function ModsLibPkgPluginEditCtrl:ConfirmAddBtnClicked()
	--1. 判断插件依赖
	local pluginInfo = self.model:GetSelectTabPluginInfo()
	--如果没有选择任何插件，弹窗提示
	local isSelected = false 
	for k,v in pairs(pluginInfo) do 
		for k1,v1 in pairs(v) do 
			isSelected = true 
			break 
		end 
		if isSelected then
			break  
		end 
	end 
	if not isSelected then 
		ShowGameTipsWithoutFilter(GetS(33213));
		return false
	end

	-- 1、判断是否有插件依赖的情况
	local originalList = self.model:FormatInfo2RedPointParam(pluginInfo);
	local ret,tmps = inspectSelectMod(originalList)
	if ret == MakeModPacket.Fail then
		local mods = copy_table(pluginInfo)
		local itemname = {}
		for i = 1, #tmps do
			local tabType = tmps[i].orginType + 1;
			local id = tmps[i].orginID or 0
			for j = #mods[tabType], 1 ,-1 do
				if mods[tabType][j].id == id or ( mods[tabType][j].realID and mods[tabType][j].realID == id) then
					table.insert(itemname ,"#cFF0000".. mods[tabType][j].Name)
					table.remove(mods[tabType],j)
					break
				end
			end
		end
		MessageBoxFrameList(GetS(33200), itemname)

		self.model:DisReliantList2SelectedList(tmps);
		self.view:UpdatePluginList();
		return false
	elseif ret == MakeModPacket.Warning then
		local strType = MessageBoxExt(5, GetS(33103))
		if strType == 'left' then --不需要
		elseif strType == 'right' then --需要
			self.model:AddReliantList2SelectedList(tmps);
			self.view:UpdatePluginList();
			return false
		end
	end

	-- 2、判断是否引用了购买的模型
	local shopInfos = GetInst("ModsLibPkgRedPoint"):FindAllBoughtModel(originalList);
	if shopInfos and #shopInfos > 0 then --存在使用购买的模型
		local strType = MessageBoxExt(4, GetS(33106), true)
		if strType == 'left' then --取消
			return;
		elseif strType == 'right' then --确定
			sellFlag = false;
		end
	end

	-- 3、弹出变量选择界面
	local triggerDataList = GetInst("ModsLibPkgVarSelectInterface"):OrganizeDataList();
	if triggerDataList and #triggerDataList > 0 then
		local param = {
			onClose = function()
	
			end,
			onConfirm = function()
				self.model:SaveSelectTabPluginInfo(true)
				-- 4、切换创建插件包界面
				self:ChangeEnterType(self.define.enterType.editBeforeCreate)
			end
		};
		GetInst("UIManager"):Open("ModsLibPkgVarSelect", param);
	else
		self.model:SaveSelectTabPluginInfo(true);
		-- 4、切换创建插件包界面
		self:ChangeEnterType(self.define.enterType.editBeforeCreate)
	end
end

--点击重选按钮
function ModsLibPkgPluginEditCtrl:ReSelectBtnClicked()
	self:ChangeEnterType(self.define.enterType.sel)
	self.view:UpdatePluginList()
	local selectTabType = self.model:GetSelectTabType()
	self.view:UpdateTabs(self.define.enterType.sel,selectTabType)
end

--点击创建按钮
function ModsLibPkgPluginEditCtrl:CreateBtnClicked()
	GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit"):CreateModslibPkg()
end

--点击关闭按钮
function ModsLibPkgPluginEditCtrl:CloseBtnClicked(nType)
	if self.define.formMgr and openType ~= ResourceCenterOpenFrom.FromMap and not self.model:GetIsTotal() then
		GetInst("UIManager"):Close(self.define.uiName)
		GetInst("UIManager"):Close("ModsLibPkgInfoEdit")	
		ModEditorMgr:onleaveEditCurrentMod()
		return;
	end
	--创建中断,询问是否保存当前编辑状态
	local enterType = self.model:GetEnterType()
	if enterType ~= self.define.enterType.editAfterCreate then
		MessageBox(5,GetS(33126),function(btn)
			if btn == 'left' then

			elseif btn == 'right' then
				local pluginInfo = self.model:GetSelectTabPluginInfo()
				if enterType == self.define.enterType.sel then 
					self.model:SaveSelectTabPluginInfo()
				elseif enterType == self.define.enterType.editBeforeCreate then 
					self.model:SavePluginPkgInfo()
				end 
			end
			GetInst("UIManager"):Close(self.define.uiName)	
			GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
		end,nil,nil,nil,true)
		getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(33129))
		getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(33128))
	else
		GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit"):SaveModslibPkg(true)
		ModEditorMgr:onleaveEditCurrentMod()
		-- GetInst("UIManager"):Close(self.define.uiName)	
		-- GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
		-- GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit"):ResetPkgDesc()
	end 
end

--点击帮助按钮
function ModsLibPkgPluginEditCtrl:HelpBtnClicked()
	GetInst("UIManager"):Open("CommonHelp",{textTitle = self.define.help.title,textContent = self.define.help.content})
end

--点击插件按钮
function ModsLibPkgPluginEditCtrl:PluginBtnClicked()
	local opentype = GetInst("ResourceDataManager"):GetIsFromLobby();
	if self.define.formMgr and opentype ~= ResourceCenterOpenFrom.FromMap and not self.model:GetIsTotal() then
		ShowGameTipsWithoutFilter(GetS(36004))
		return;
	end
	local enterType = self.model:GetEnterType()
	if enterType ~= self.define.enterType.sel then
		local isReadOnly  = self.model:GetIsReadOnly()
		--外审人员可以点击插件查看修改
		if not isReadOnly or IsUserOuterChecker(AccountManager:getUin()) then
			local pluginIndex = this:GetClientID() + 1
			local selectTabType = self.model:GetSelectTabType()
			local pluginDef = self.model:GetCompletePluginInfo(selectTabType,pluginIndex)
			local paketuuid = nil
			local pkgDesc = self.model:GetIncomingParam().pkgDesc 
			if pkgDesc then
				paketuuid = pkgDesc.uuid
			end
			SetSingleEditorFrame(self.define.keyType[selectTabType],pluginDef,false,self.model:GetIsTotal(),paketuuid) -- 如果是总库则不显示触发器
			self.define.selectPluginIndex = pluginIndex
		else
			ShowGameTipsWithoutFilter(GetS(33172))
		end
	end 
end

--点击插件选择按钮
function ModsLibPkgPluginEditCtrl:PluginSelBtnClicked()
	local index = this:GetParentFrame():GetClientID() + 1
	local cell = this:GetParentFrame()
	if cell then 
		local selectTabType = self.model:GetSelectTabType()
		local disable = false
		if self.define.disableSelectMod[selectTabType] then
			disable = self.define.disableSelectMod[selectTabType][index] or false
		end
		
		local selectState = false 
		if disable == false then -- 禁用不做处理
			self.model:SetSelectTabPluginIndexs(index)
			local selectTabPluginIndexs = self.model:GetSelectTabPluginIndexs()
			if selectTabPluginIndexs and selectTabPluginIndexs[index] then 
				selectState = true 
			end
		else
			ShowGameTips(GetS(33225), 3)
		end

		local handleType = self.model:GetHandleType()
		self.view:UpdatePluginSelectState(cell,selectState,handleType,disable)
	end 
	local enterType = self.model:GetEnterType()
	local isManaging = self.model:GetIsManaging()
	local selectTabPluginIndexs = self.model:GetAllSelectTabPluginIndexs()
	local isTotal = self.model:GetIsTotal()
	local isReadOnly = self.model:GetIsReadOnly()
	self.view:UpdateBottomBtns(enterType,isManaging,selectTabPluginIndexs,isTotal,isReadOnly)
	if self.define.isOverMaxSelectNum then
		ShowGameTips(GetS(33194));
	end
end

--点击管理按钮
function ModsLibPkgPluginEditCtrl:ManagerBtnClicked()
	local isManaging = self.model:GetIsManaging()
	self.model:SetIsManaging(not isManaging)
	self:Refresh()
	self.view:UpdatePluginList()
end

--点击保存按钮
function ModsLibPkgPluginEditCtrl:SaveBtnClicked()
	GetInst("UIManager"):GetCtrl("ModsLibPkgInfoEdit"):SaveModslibPkg()
end

--点击启用按钮
function ModsLibPkgPluginEditCtrl:EnableBtnClicked()
	local selectTabPluginIndexs = self.model:GetAllSelectTabPluginIndexs()
	for k,v in pairs(selectTabPluginIndexs) do 
		for k2,v2 in pairs(v) do 
			if v2 then 
				self.model:SetTabPluginEnableState(k2,k,true)
			end 
		end 
	end 
	self.view:UpdatePluginList()
	self:PopEnterGameView(33187)
end

--点击禁用按钮
function ModsLibPkgPluginEditCtrl:DisableBtnClicked()
	local selectTabPluginIndexs = self.model:GetAllSelectTabPluginIndexs()
	for k,v in pairs(selectTabPluginIndexs) do 
		for k2,v2 in pairs(v) do
			if v2 then 
				self.model:SetTabPluginEnableState(k2,k,false)
			end 
		end 
	end 
	self.view:UpdatePluginList()
	self:PopEnterGameView(33188)
end

--弹框进入游戏
function ModsLibPkgPluginEditCtrl:PopEnterGameView(stringId)
	if not ResourceCenterIsInMap() then
		return;
	end
	MessageBox(5, GetS(stringId) , function(btn)
		if btn == "left" then
			
		elseif btn == "right" then
			if ClientCurGame:isInGame() then
				local uuid = self.model:GetIncomingParam().pkgDesc.uuid
				local disablePluginIds = self.model:GetDisablePluginIds()
				local strdataArr = JSON:encode({data=disablePluginIds})
				ModEditorMgr:resetDisableIDListFile(strdataArr,uuid)

				GetInst("UIManager"):GetCtrl("ResourceCenter"):CloseBtnClicked();
				GetInst("UIManager"):Close(self.define.uiName)	
				GetInst("UIManager"):Close("ModsLibPkgInfoEdit")
				EnterMainMenuInfo.ReLoadGame = {}
				EnterMainMenuInfo.ReLoadGame.owid = CurWorld:getOWID()
				HideUI2GoMainMenu()
				ClientMgr:gotoGame("MainMenuStage")
			end
		end
	end)
	getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(33154))
	getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(4102))
end

--插件滑动列表回调
function ModsLibPkgPluginEditCtrl:UpdatePluginCell(index)
	local selectTabType = self.model:GetSelectTabType()

	local tabPluginInfo = self.model:GetTabPluginInfo(selectTabType)
	local handleType = self.model:GetHandleType()
	local selectTabPluginIndexs = self.model:GetSelectTabPluginIndexs()
	local enterType = self.model:GetEnterType()
	local enableStates = self.model:GetTabPluginEnableStates()[selectTabType]
	local paketuuid = nil
	if self.model:GetIncomingParam().pkgDesc then
		paketuuid = self.model:GetIncomingParam().pkgDesc.uuid
	end
	local dislist = self.define.disableSelectMod[selectTabType] or {}
	return self.view:UpdatePluginCell(index,tabPluginInfo,selectTabPluginIndexs,handleType,selectTabType,enableStates,paketuuid,enterType,dislist)
end


function ModsLibPkgPluginEditCtrl:GetPluginCellCount()
	local selectTabType = self.model:GetSelectTabType()
	local pluginInfo = self.model:GetTabPluginInfo(selectTabType)
	local count = pluginInfo and #pluginInfo or 0
	return count
end

function ModsLibPkgPluginEditCtrl:GetPluginCellSize(index)
	local colIndex = math.mod(index,8)
	local width = self.view:GetListRealSize()
	local offsetX = math.floor((width - 1032) / 2)

	return offsetX + 130 * colIndex,10,122,152
end

function ModsLibPkgPluginEditList_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):UpdatePluginCell(index)
end

function ModsLibPkgPluginEditList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):GetPluginCellCount()
end

function ModsLibPkgPluginEditList_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit"):GetPluginCellSize(index)
end

function ModsLibPkgPluginEditList_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

--刷新帮助按钮
function ModsLibPkgPluginEditCtrl:RefreshHelpBtn(enterType)
	if enterType == self.define.enterType.editAfterCreate then
		self.define.help.title = GetS(33175)
		self.define.help.content = GetS(33176)
	elseif enterType == self.define.enterType.editBeforeCreate or enterType == self.define.enterType.sel then
		self.define.help.title = GetS(33173)
		self.define.help.content = GetS(33174)
	end
end

function ModsLibPkgPluginEditCtrl:RefreshTabTag(enterType,tabIndex)
	local paketuuid = nil
	if self.model:GetIncomingParam().pkgDesc then
		paketuuid = self.model:GetIncomingParam().pkgDesc.uuid
	end
	if tabIndex then
		--模型更改后，需要重新刷一次
		tabIndex = self.model:GetSelectTabType()
		self:ResetAllBoughtModel(tabIndex)
		self.view:UpdatePluginList()
		local pluginInfo = self.model:GetTabPluginInfo(tabIndex)
		self.view:RefreshTabTag(pluginInfo, tabIndex ,paketuuid, enterType)
		return
	end
	for index = 1, #self.define.tabs do 
		local pluginInfo = self.model:GetTabPluginInfo(index)
		self.view:RefreshTabTag(pluginInfo, index, paketuuid, enterType)
	end
end

--重置
function ModsLibPkgPluginEditCtrl:ResetAllBoughtModel(tabIndex)
	local pluginInfo = {}
	local count = tabIndex or #self.define.tabs
	--统计所有插件信息，放到红点检测处
	for index = 2, count do
		local pluginInfoTemp = self.model:GetTabPluginInfo(index)
		if pluginInfoTemp and #pluginInfoTemp>0 then
			for i = 1, #pluginInfoTemp do
				pluginInfoTemp[i].sType = index - 1
				pluginInfoTemp[i].id = pluginInfoTemp[i].ID
				table.insert(pluginInfo, pluginInfoTemp[i])
			end
		end
	end
	return GetInst("ModsLibPkgRedPoint"):FindAllBoughtModel(pluginInfo)
end

function ModsLibPkgPluginEditCtrl:InitSelectPluginNum()
	--如果没有选择任何插件，弹窗提示
	local selectNum = 0 
	local selects = self.model:GetAllSelectTabPluginIndexs()
	for key, value in pairs(selects) do
		for key2, value2 in pairs(value) do
			if value2 then
				selectNum = selectNum + 1
			end
		end
	end
	self.model:SetSelectPluginNum(selectNum)
	self.define.isOverMaxSelectNum = false
end

function ModsLibPkgPluginEditCtrl:IsEditAfterCreate()
	return self.model:GetIncomingParam().enterType == self.define.enterType.editAfterCreate
end

function ModsLibPkgPluginEditCtrl:GetEnterType()
	return self.model:GetEnterType();
end

function ModsLibPkgPluginEditCtrl:SetTabDataByType()
	local selectTabType = self.model:GetSelectTabType()
	self.model:SetTabDataByType(selectTabType,self.define.selectPluginIndex)
end

function ModsLibPkgPluginEditCtrl:isEnable(pItemID)
	return self.model:isEnable(pItemID);
end

function ModsLibPkgPluginEditCtrl:SaveEditPluginDir(pluginDesc)
	if self.model:GetEnterType() == self.define.enterType.editAfterCreate then
		GetInst("ModsLibPkgManager"):SaveEditPluginDir(pluginDesc.rootDir)
	end
end

--插件包里的插件数量
function ModsLibPkgPluginEditCtrl:GetSelectPluginNum()
	return self.model:GetSelectPluginNum()	
end

function ModsLibPkgPluginEditCtrl:updateSelectMod(modlist)
	self.model:resetModinfo(modlist) -- 重新设置选择的列表
	-- 刷新列表
	self.model:SetSelectTabType(self.define.tabType.none)
	self:ChangeTab(self.define.tabType.none)
end