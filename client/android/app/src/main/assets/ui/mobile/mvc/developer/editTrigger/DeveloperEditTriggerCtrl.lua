--声明
local DeveloperEditTriggerCtrl = Class("DeveloperEditTriggerCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditTriggerCtrl:Create(param)
	return ClassList["DeveloperEditTriggerCtrl"].new(param)
end

--初始化
function DeveloperEditTriggerCtrl:Init(param)
	--界面常量定义
	self.define.groupBtnDefine =
	{	
		startY = 5,
		offsetY = 3, 
		height = 62,
		childHeight = 56,
		childOffsetX = 10,
		btnDefaultName = GetS(13010),
		btnCount = DeveloperTriggerDefines.GroupCount, --触发器组数量
		childCount = DeveloperTriggerDefines.ChildCount+1,--组内触发器数量
		childAddBtnName = GetS(13006),
		childDefaultBtnName = GetS(13011),
		addItemIndex = 21,
		planeBaseWidth = 271,
		planeBaseHeight = 475,
		btnListHeight = 480,
		btnListWidth = 250,
	}
	self.define.openAngle = 90
	self.define.closeAngle = 0
	self.define.itemBtnDefine = 
	{	
		offsetY = 0,
		height = 66,
		childHeight = 58,
		childOffsetX = 12,
		btnName = 
		{
			GetS(13012),
			GetS(13013),
			GetS(13014),
		},
		addTitleName = 
		{
			GetS(13015,GetS(13012)),
			GetS(13015,GetS(13013)),
			GetS(13015,GetS(13014)),
		}, 
		childCount = 50,
		titleDefault = GetS(13009) .. " (" .. GetS(10647) .. ")",
		planeBaseWidth = 800,
		planeBaseHeight = 390,
		btnListHeight = 300,
	}
	self.define.typeGame = {name = "game",scripttype = 2}
	self.define.itemConfig = 
	{
		event = 1,
		condition = 2,
		action = 3,
		maxChildType = 20,
		itemTypeBase = 1000000,
		itemChildTypeBase = 10000,
		itemChildTypeMaxCount = 100,
	}
	self.define.itemType = 
	{
		event = 1,
		condition = 2,
		action = 3,
	}
	--参数最大个数
	self.define.paramMaxCount = 10
	--素材库类型定义
	self.define.libraryType = 
	{
		{configName = "itemdef"},
		{configName = "itemdef"},
		{configName = "itemdef"},
		{configName = "monster"},
		{configName = "buffdef"},
		{configName = "triggeract"},
		{configName = "particledef"},
		{configName = "sounddef"},
		{configName = "itemdef"}, -- 9 装备类型 
	}
	--字体颜色
	self.define.textColor = 
	{
		red = "e91514",
		green = "01c010",
		blue = "017cc2",
		black = "373630",
		orange = "e8671b",
	}
	--参数类型
	self.define.paramType = 
	{
		input = 1,
		lib = 2,
		fuc = 3,
		var = 4,
		enum = 5,
		obj = 6,
		trigger = 7,
	}
	--字符串类型ID
	self.define.stringTypeId = 1010
	-- 颜色类型显示为16进制字符串
	self.define.ColorTypeId = 1056
	--数量上限提示
	self.define.countLimitTips = GetS(13055)
	self.define.countLimitTipsTime = 3
	--操作模式
	self.define.handleMode = 
	{
		none = 0,
		normal = 1,
		sort = 2,
		copy = 3,
		move = 4,
		insert = 5,
	}
	-- 刷新类型 Group/Item
	self.define.refreshType = {
		all = 1,
		group = 2,
		item = 3,
		state = 4,
	}

	self.define.m_boldmodle = false
	if param and param.boldmodle then self.define.m_boldmodle = param.boldmodle end
	self.define.modpacketid = ""
end

--启动
function DeveloperEditTriggerCtrl:Start()
	--初始化触发器选项配置信息
	self.model:InitItemConfig()
	self.model:InitItemOrderConfig()

	--[[开关一次变量库界面初始化数据]]
	local owid = self.model:GetCurMapId()
	local sstype = self.model:GetCurType()
	local param = {name='DeveloperEditTriggerVarLib', owid=owid}
	GetInst("UIManager"):Open("DeveloperEditTriggerVarLib", param)
	GetInst("UIManager"):Close("DeveloperEditTriggerVarLib")
end

--刷新
function DeveloperEditTriggerCtrl:Refresh()
	-- 更新窗口类型，全局还是局部(方块、生物等)，如果打开的是原界面，不需要刷新窗口
	if not self.model:UpdateFrameType() then
		return
	end
	--初始化触发器选项配置信息
	self.model:InitItemConfig()
	local curtype = self.model:GetCurType()
	self.define.modpacketid = curtype.modpacketid or ""
	local trggername = curtype ~= nil and curtype.name or ""
	self.define.m_boldmodle = not ScriptSupportCtrl:checkLocalMainType(trggername)
	if trggername == "game" then self.define.m_boldmodle = false end
	self.define.trggername = curtype.name
	--设置当前操作模式
	self.model:SetHandleMode(self.define.handleMode.normal)
	self.view:ShowCoverBtn(false)
	--组织触发器数据
	self.model:OrganizeDataList()
	self.model:OrganizeOpenList()
	self.model:InitGroupDataDirtyFlag(true);
	--默认显示空白页
	self.view:SetTitleBoxDefaultText()
	self.model:ChangeOpen(1)
	self:RefreshGroup()
	self:RefreshItem()
	self:UpdateDebugBtnState();

	local varName = "DeveloperEditTriggerVarLib"
	local varCtrl = GetInst("UIManager"):GetCtrl(varName)
	if varCtrl ~= nil then -- 刷新变量库数据
		local owid = self.model:GetCurMapId()
		local param = {name = varName, owid=owid , sstype = {modpacketid = curtype and curtype.modpacketid or "",name = curtype.name} }
		varCtrl:ResetParam(param)
	else
		print("SS ERROR! DeveloperEditTriggerCtrl:Refresh, DeveloperEditTriggerVarLib not found!")
	end
	self:setOldModele(self.define.m_boldmodle)
end

--重置
function DeveloperEditTriggerCtrl:Reset()
	self.model:SetIncomingParam(nil)
end

--刷新触发器组列表显示
function DeveloperEditTriggerCtrl:RefreshGroup()
	local allGroupData = self.model:GetGroupDataList()
	local openList = self.model:GetOpenList()
	local allState = self.model:GetStateList()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local itemData = self.model:GetItemData()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	self.view:UpdateGroup(allGroupData,openList,groupIndex,itemIndex,itemData,allState, ItemOrderConfig)
	-- self.model:InitGroupDataDirtyFlag(false);
	--状态为展开的组
	if openList then
		for i = 1, #openList do
			if openList[i].isOpen then
				self.model:SetGroupDataDirtyByIndex(i, false);
			end
		end
	end
end

--刷新制定index的触发器组中的触发器
function DeveloperEditTriggerCtrl:UpdateGroupChildByIndex(groupIndex,itemIndex)
	if (not groupIndex) or (not itemIndex) then
		return
	end
	local groupDataList = self.model:GetGroupDataList()
	local stateList = self.model:GetStateList()
	local curGroupIndex,curItemIndex = self.model:GetCurEditIndex()
	local itemData = self.model:GetItemData()
	local ItemOrderConfig = self.model:GetItemOrderConfit();

	self.view:UpdateGroupChildByIndex(groupIndex,itemIndex,groupDataList,curGroupIndex, curItemIndex,itemData,stateList, ItemOrderConfig)
	self.model:SetGroupDataDirtyByIndex(groupIndex, false);
end

--刷新触发器条目
function DeveloperEditTriggerCtrl:RefreshItem(noRefreshList)
	local allGroupData = self.model:GetGroupDataList()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local openList = self.model:GetOpenList()
	local allState = self.model:GetStateList()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	local itemParams = self.model:getItemParams(groupIndex,itemIndex,true)

	if groupIndex and itemIndex then 
		local itemData = self.model:GetItemData()
		self.view:UpdateItem(groupIndex,openList,itemIndex,itemData,allState,ItemOrderConfig,itemParams,noRefreshList)
	else
		self.view:UpdateItem()
	end 
end

function DeveloperEditTriggerCtrl:UpdateItemChildByIndex(itemInnerIndex, itemInnerChildIndex, bNeedShowOkBtn)
	if (not itemInnerIndex) or (not itemInnerChildIndex) then
		return
	end
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	if (not groupIndex) or (not itemIndex) then
		return
	end
	local stateList = self.model:GetStateList()
	local itemData = self.model:GetItemData()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	local itemParams = self.model:getItemParams(groupIndex,itemIndex,true)

	self.view:UpdateItemChildByIndex(groupIndex, itemIndex, itemData, stateList, ItemOrderConfig, itemParams, itemInnerIndex, itemInnerChildIndex, bNeedShowOkBtn)
end

function DeveloperEditTriggerCtrl:RefreshView(ctype)
	local openList = self.model:GetOpenList()
	local stateList = self.model:GetStateList()
	local groupsData = self.model:GetGroupDataList()
	local itemsData = self.model:GetItemData()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()

	local function LocalRefreshItem()--刷新当前触发器条目
		local ItemOrderConfig = self.model:GetItemOrderConfit();
		local itemParams = self.model:getItemParams(groupIndex,itemIndex,true)
		self.view:UpdateItem(groupIndex,openList,itemIndex,itemsData,stateList, ItemOrderConfig,itemParams)
		self.view:UpdateViewState(groupsData,openList,stateList,groupIndex,itemIndex,itemParams)
	end

	local function LocalRefreshGroup()--刷新触发器组列表显示
		local ItemOrderConfig = self.model:GetItemOrderConfit();
		self.view:UpdateGroup(groupsData,openList,groupIndex,itemIndex,itemsData,stateList, ItemOrderConfig)
		self.model:SetGroupDataDirtyByIndex(groupIndex, false);
	end
	local function LocalRefreshState()--刷新触发器状态显示
		local itemParams = self.model:getItemParams(groupIndex,itemIndex,true)
		self.view:UpdateViewState(groupsData,openList,stateList,groupIndex,itemIndex,itemParams)
	end

	if ctype == self.define.refreshType.state then
		if not groupIndex or not itemIndex then
			LocalRefreshGroup()
		else
			LocalRefreshState()
		end
	elseif ctype == self.define.refreshType.item then
		LocalRefreshItem()
	elseif ctype == self.define.refreshType.group then
		LocalRefreshGroup()
	elseif ctype == self.define.refreshType.all then
		LocalRefreshGroup()
		LocalRefreshItem()
	end
end

--点击触发器组按钮
function DeveloperEditTriggerCtrl:GroupBtnClicked()
	local handleMode,handleParam = self.model:GetHandleMode()
	local function copyOrMove()
		if not handleParam.itemInnerIndex then 
			local allGroupData = self.model:GetGroupDataList()

			local srcGroupIndex = handleParam.groupIndex 
			local srcItemIndex = handleParam.itemIndex 
			local srcItemData = allGroupData[srcGroupIndex][srcItemIndex]
			local dstGroupIndex = this:GetClientID()
			local dstItemIndex = #allGroupData[dstGroupIndex] + 1

			self:AddItemByCopyOrMove(dstGroupIndex,dstItemIndex,srcItemData,handleMode)
			if handleMode == self.define.handleMode.copy then
				self:ExitItemCopyMode()
			elseif handleMode == self.define.handleMode.move then
				local param = {groupIndex = srcGroupIndex,itemIndex = srcItemIndex}
				self:DeleteItemByMove(param)
				self:ExitItemMoveMode()
			end 

			self:RefreshGroup() 
		end 
	end 
	if handleMode == self.define.handleMode.normal then
		local index = this:GetClientID()
		self.model:ChangeOpen(index)
		self:RefreshGroup() 
	elseif handleMode == self.define.handleMode.copy or handleMode == self.define.handleMode.move then
		copyOrMove()
	end 
end

--点击触发器组功能按钮
function DeveloperEditTriggerCtrl:GroupFucBtnClicked()
	local param = 
	{	
		groupIndex = this:GetParentFrame():GetClientID(),
		editCtrl = self,
		localtrgger = self.define.m_boldmodle,
	}
	GetInst("UIManager"):Open("DeveloperFunctionSet",param)
end

--删除触发器组
function DeveloperEditTriggerCtrl:DeleteGroup(param)
	self.model:DeleteGroup(param.groupIndex)
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	if groupIndex ~= nil then 
		if groupIndex == param.groupIndex then 
			--删除的正好是当前选中操作的，将选中关系置空
			self.model:SetCurEditIndex(nil,nil)
		elseif groupIndex > param.groupIndex then 
			self.model:SetCurEditIndex(groupIndex - 1,itemIndex)
		end 
	end 
	self:RefreshGroup()
	self:RefreshItem()
end

--获取触发器组名字
function DeveloperEditTriggerCtrl:GetGroupName(param)
	local groupIndex = param.groupIndex
	if groupIndex then 
		local allGroupData = self.model:GetGroupDataList()
		local groupData = allGroupData[groupIndex]
		return groupData.groupname
	end 
end

--重命名触发器组
function DeveloperEditTriggerCtrl:RenameGroup(name,param)
	local groupIndex = param.groupIndex
	self.model:RenameGroup(name,groupIndex)
	self:RefreshGroup()
end

--点击触发器按钮
function DeveloperEditTriggerCtrl:GroupChildBtnClicked()
	local handleMode,handleParam = self.model:GetHandleMode()
	local function copyOrMove()
		if handleParam.itemInnerIndex then
			local allGroupData = self.model:GetGroupDataList()

			local srcGroupIndex = handleParam.groupIndex 
			local srcItemIndex = handleParam.itemIndex 
			local srcItemInnerIndex = handleParam.itemInnerIndex
			local srcItemInnerChildIndex = handleParam.itemInnerChildIndex
			local srcItemData = allGroupData[srcGroupIndex][srcItemIndex]
			local srcItemInnerData = nil 
			if srcItemInnerIndex == self.define.itemType.event then 
				srcItemInnerData = srcItemData.event 
			elseif srcItemInnerIndex == self.define.itemType.condition then 
				srcItemInnerData = srcItemData.condition 
			elseif srcItemInnerIndex == self.define.itemType.action then
				srcItemInnerData = srcItemData.action 
			end 
			local srcItemInnerChildData = srcItemInnerData[srcItemInnerChildIndex]

			local dstGroupIndex = this:GetParentFrame():GetParentFrame():GetClientID()
			local dstItemIndex = this:GetClientID() + 1
			local dstItemData = allGroupData[dstGroupIndex][dstItemIndex]
			local dstItemInnerData = nil 
			if srcItemInnerIndex == self.define.itemType.event then 
				dstItemInnerData = dstItemData.event 
			elseif srcItemInnerIndex == self.define.itemType.condition then 
				dstItemInnerData = dstItemData.condition 
			elseif srcItemInnerIndex == self.define.itemType.action then
				dstItemInnerData = dstItemData.action 
			end 
			self:AddItemDataByCopy(dstGroupIndex,dstItemIndex,srcItemInnerIndex,dstItemData,dstItemInnerData,srcItemInnerChildData)

			if handleMode == self.define.handleMode.copy then
				self:ExitOptionCopyMode()
			else
				self:DeleteOptionByMove(srcGroupIndex,srcItemIndex,srcItemInnerIndex,srcItemInnerChildIndex,srcItemData)
				self:ExitOptionMoveMode()
			end 

			self:RefreshGroup() 
		end 
	end 

	local allGroupData = self.model:GetGroupDataList()
	local groupIndex = this:GetParentFrame():GetParentFrame():GetClientID()
	local itemIndex = this:GetClientID() + 1;
	local groupData = allGroupData[groupIndex]
	local addItemIndex = groupData and #groupData;	--'添加' 按钮对应的索引(最后一个是添加按钮)
	addItemIndex = addItemIndex + 1;

	if handleMode == self.define.handleMode.normal then
		--保存当前索引
		if itemIndex == addItemIndex then
			--添加触发器
			local itemCount = #groupData
			if #groupData < self.define.groupBtnDefine.childCount - 1 then 
				--没有超过上限才可以添加
				self.model:AddItem(groupIndex,itemCount + 1)
				self.model:SetCurEditIndex(groupIndex,itemCount + 1)
				self.model:ChangeOpen(groupIndex,itemCount + 1,self.define.itemConfig.event,true)
				self.model:ChangeOpen(groupIndex,itemCount + 1,self.define.itemConfig.condition,true)
				self.model:ChangeOpen(groupIndex,itemCount + 1,self.define.itemConfig.action,true)
				self:RefreshGroup()
				self:RefreshItem()

				self.view:scrollGroupToBottom(groupIndex)
			else
				ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
			end 
			
			--[[新增触发器上报]]
			statisticsGameEventNew(52011, 1, AccountManager:getUin())
			if not self.define.trggername or self.define.trggername == "game" then
				standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_trigger_creat")
			else
				standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_topotrigger_creat")
			end
		else
			--编辑触发器
			self.model:SetCurEditIndex(groupIndex,itemIndex)
			self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.event,true)
			self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.condition,true)
			self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.action,true)
			self:UpdateCheckState()
			self:RefreshItem()
		end
	elseif handleMode == self.define.handleMode.copy or handleMode == self.define.handleMode.move then
		if itemIndex == addItemIndex then
			--处于复制或移动状态时, 点击添加触发器按钮不予响应.
			return;
		end

		copyOrMove()
	end 
end

--通过复制添加触发器
function DeveloperEditTriggerCtrl:AddItemByCopyOrMove(groupIndex,itemIndex,itemData,handleMode)
	--添加触发器
	local allGroupData = self.model:GetGroupDataList()
	local groupData = allGroupData[groupIndex]
	if #groupData < self.define.groupBtnDefine.childCount - 1 then 
		--没有超过上限才可以添加

		local isAddByMove = handleMode==self.define.handleMode.move and true or false
		self.model:AddItem(groupIndex,itemIndex,itemData,isAddByMove)
		self.model:SetCurEditIndex(groupIndex,itemIndex)
		self.model:ChangeOpen(groupIndex)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.event,true)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.condition,true)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.action,true)
		self:RefreshGroup()
		self:RefreshItem()
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--点击触发器功能按钮
function DeveloperEditTriggerCtrl:GroupChildFucBtnClicked()
	local param = 
	{	
		groupIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID(),
		itemIndex = this:GetParentFrame():GetClientID() + 1,
		editCtrl = self,
	}
	GetInst("UIManager"):Open("DeveloperFunctionSet",param)
end

--点击触发器开关按钮
function DeveloperEditTriggerCtrl:GroupChildSwitchBtnClicked()
	--parent1：DeveloperEditTriggerGroupListChildBtnTemplate --触发器1
	--parent2：DeveloperEditTriggerGroupListBtnTemplate.parentList--触发器组1 的滑动区域
	--parent3：DeveloperEditTriggerGroupListBtnTemplate --触发器组1
	local groupIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local itemIndex = this:GetParentFrame():GetClientID() + 1
	local stateList = self.model:GetStateList() 
	local isUse = stateList[groupIndex].param[itemIndex].isUse
	self.model:SetUseState(not isUse,groupIndex,itemIndex)

	-- self:RefreshGroup()
	self:UpdateGroupChildByIndex(groupIndex,itemIndex)
	self:RefreshItem(true)
end

--删除触发器
function DeveloperEditTriggerCtrl:DeleteItem(param)
	self.model:DeleteItem(param.groupIndex,param.itemIndex)
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	if groupIndex ~= nil and itemIndex ~= nil then
		if groupIndex == param.groupIndex and itemIndex == param.itemIndex then 
			--删除的正好是当前选中操作的，将选中关系置空
			self.model:SetCurEditIndex(nil,nil)
		elseif groupIndex == param.groupIndex and itemIndex > param.itemIndex then 
			self.model:SetCurEditIndex(groupIndex,itemIndex - 1)
		end 
	end

	self.model:SetGroupDataDirtyByIndex(groupIndex, true);
	self:RefreshGroup()
	self:RefreshItem()
end

--通过移动删除触发器
function DeveloperEditTriggerCtrl:DeleteItemByMove(param)
	self:DeleteItem(param)
end

--获取触发器名字
function DeveloperEditTriggerCtrl:GetItemName(param)
	local groupIndex = param.groupIndex
	local itemIndex = param.itemIndex
	if groupIndex and itemIndex then 
		local allGroupData = self.model:GetGroupDataList()
		local groupData = allGroupData[groupIndex]
		local itemData = groupData[itemIndex]
		return itemData.title
	end 
end

--重命名触发器
function DeveloperEditTriggerCtrl:RenameItem(name,param)
	self.model:RenameItem(name,param.groupIndex,param.itemIndex)
	-- self:RefreshGroup()
	self:UpdateGroupChildByIndex(param.groupIndex,param.itemIndex)

	self:RefreshItem(true)
end

--点击新增触发器组按钮
function DeveloperEditTriggerCtrl:AddGroupBtnClicked()
	local allGroupData = self.model:GetGroupDataList()
	if #allGroupData < self.define.groupBtnDefine.btnCount then 
		--没有超过上限才可以添加
		self.model:AddGroup()
		--默认在组内加一个触发器
		local allGroupData = self.model:GetGroupDataList()
		local groupIndex = #allGroupData
		local itemIndex = 1 
		self.model:AddItem(groupIndex,itemIndex)
		--设置当前选中
		self.model:SetCurEditIndex(groupIndex,itemIndex)
		--把当前触发器组展开
		self.model:ChangeOpen(groupIndex)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.event,false)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.condition,false)
		self.model:ChangeOpen(groupIndex,itemIndex,self.define.itemConfig.action,false)
		--刷新触发器组列表显示
		self:RefreshGroup() 
		--刷新触发器显示
		self:RefreshItem()
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--触发器标题失去焦点
function DeveloperEditTriggerCtrl:TitleBoxFocusLost()
	local titleText = self.view:GetTitleBoxText()
	if CheckFilterString(titleText) then	
		self.view:SetTitleBoxText("")
		ShowGameTips(GetS(121),3)
	else
		self.model:SetItemDetail(titleText)
	end 
end

--触发器标题被设置
function DeveloperEditTriggerCtrl:TitleBoxTextSet()
	local titleText = self.view:GetTitleBoxText()
	if titleText ~= "" then
		self.view:SetTitleBoxDefaultText("")
	else
		self.view:SetTitleBoxDefaultText()
	end 
end

--点击触发器按钮
function DeveloperEditTriggerCtrl:ItemBtnClicked()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local optionIndex = this:GetClientID()
	self.model:ChangeOpen(groupIndex,itemIndex,optionIndex)
	self:RefreshItem()
end

--点击触发器添加子节点按钮
function DeveloperEditTriggerCtrl:AddItemChildBtnClicked()
	local type = this:GetParentFrame():GetClientID()
	local itemData = self.model:GetItemData()
	local itemTypeData = self.model:GetItemDataByType(type)
	if #itemTypeData < self.define.itemBtnDefine.childCount then
		local typeConfig = self.model:GetItemConfigByType(type)
		local param = {}
		param.typeConfig = typeConfig 
		param.triggerCtrl = self 
		param.type = type
		param.title = self.define.itemBtnDefine.addTitleName[type]
		GetInst("UIManager"):Open("DeveloperEditTriggerItem",param)
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--添加子节点数据
function DeveloperEditTriggerCtrl:AddItemData(optionIndex,optionID)
	self.model:AddItemData(optionIndex,optionID)
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	self.model:ChangeOpen(groupIndex,itemIndex,optionIndex,true)
	--self:RefreshGroup()
	--self:RefreshItem()
	self:RefreshView(self.define.refreshType.item)
end

--通过复制添加子节点数据
function DeveloperEditTriggerCtrl:AddItemDataByCopy(groupIndex,itemIndex,optionIndex,itemData,itemTypeData,itemTypeChildData)
	if #itemTypeData < self.define.itemBtnDefine.childCount then
		self.model:AddItemDataByCopy(groupIndex,itemIndex,optionIndex,itemData,itemTypeChildData)
		self.model:ChangeOpen(groupIndex,itemIndex,optionIndex,true)
		self.model:SetCurEditIndex(groupIndex,itemIndex)
		self:RefreshGroup()
		self:RefreshItem()
	else 
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--通过插入添加子节点数据
function DeveloperEditTriggerCtrl:AddItemDataByInsert(optionIndex,optionID)
	local handleMode,handleParam = self.model:GetHandleMode()
	if handleMode == self.define.handleMode.insert then 
		self.model:AddItemData(optionIndex,optionID,handleParam.itemInnerChildIndex)
		self:RefreshGroup()
		self:RefreshItem()

		self:ExitOptionInsertMode()
	end 
end

--点击触发器子节点按钮
function DeveloperEditTriggerCtrl:ItemChildBtnClicked()
	local itemInnerIndex = this:GetParentFrame():GetParentFrame():GetClientID()
	local itemInnerChildIndex = this:GetClientID() + 1
	self.model:SetCurEditInnerIndex(itemInnerIndex,itemInnerChildIndex)
	local itemData = self.model:GetItemData()
	local itemTypeData = self.model:GetItemDataByType(itemInnerIndex)
	local stateList = self.model:GetStateList()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local ok, isUse = pcall(function() return stateList[groupIndex].param[itemIndex].param[itemInnerIndex].param[itemInnerChildIndex].isUse end)
	if not ok then
		print("SS ERROR! DeveloperEditTriggerCtrl:ItemChildBtnClicked() failed!", groupIndex, itemIndex, itemInnerIndex, itemInnerChildIndex)
		return
	end
	local curtype = self.model:GetCurType()
	local param = {}
	param.title = itemData.title 
	param.isUse = isUse
	param.data = itemTypeData[itemInnerChildIndex]
	param.triggerCtrl = self
	param.itemParams = self.model:getItemParams(groupIndex,itemIndex)
	param.sstype = curtype
	param.dataIndex = {
		triggerid = itemData.triggerid,
		itemIndex = itemIndex,
		typeIndex = itemInnerIndex,
		childIndex = itemInnerChildIndex,
		modpacketid = self.define.modpacketid,
	}
	GetInst("UIManager"):Open("DeveloperEditTriggerDetail",param)
end

--点击触发器子节点功能按钮
function DeveloperEditTriggerCtrl:ItemChildFucBtnClicked()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local itemInnerIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local itemInnerChildIndex = this:GetParentFrame():GetClientID() + 1
	local param = 
	{
		groupIndex = groupIndex,
		itemIndex = itemIndex,
		itemInnerIndex = itemInnerIndex,
		itemInnerChildIndex = itemInnerChildIndex,
		editCtrl = self,
		localtrgger = self.define.m_boldmodle,
	}
	GetInst("UIManager"):Open("DeveloperFunctionSet",param)
end

--点击触发器事件的提示按钮
function DeveloperEditTriggerCtrl:ItemChildTipBtnClicked()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local itemTypeIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local itemChildIndex = this:GetParentFrame():GetClientID() + 1
	local itemData = self.model:GetItemDataByType(itemTypeIndex)

	local params = {} --存储事件的参数名
	if itemData and itemChildIndex<=#itemData then
		local factor = itemData[itemChildIndex].factor
		local itemDef = ScriptSupportFunc:getTriggerItemDef(factor)

		if itemDef and itemDef['Type']==1 then
			local strParams = itemDef['TriggerEventParams']
			local paramFactors = StringSplit(strParams, "|")
			if type(paramFactors)=='table' then
				for idx = 1, #paramFactors do
					local paramId = tonumber(paramFactors[idx])
					local enumDef = ScriptSupportFunc:getTriggerEnumDef(paramId, true)
					if enumDef then params[#params+1] = enumDef['EnumName'] end
				end
			end
		end
	end

	local content = ''
	if #params == 0 then
		content = GetS(58)
	else
		for idx = 1, #params do
			local param = string.format('#B%s#n', params[idx])
			content = content..param..', '
		end
		content = string.gsub(content, '(, )$', '')
	end
	PopParamTips(GetS(13056)..': '..content,#params == 7 and 20 or 24,2)
end

--点击触发器子节点开关按钮
function DeveloperEditTriggerCtrl:ItemChildSwitchBtnClicked()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local itemInnerIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local itemInnerChildIndex = this:GetParentFrame():GetClientID() + 1

	local stateList = self.model:GetStateList()
	local isUse = stateList[groupIndex].param[itemIndex].param[itemInnerIndex].param[itemInnerChildIndex].isUse
	self.model:SetUseState(not isUse,groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex)
	--若勾选事件则需刷新事件参数使用情况
	if itemInnerIndex == self.define.itemConfig.event then
		--self.model:OrganizeDataList()
		self.model:getItemParams(groupIndex,itemIndex)
		self.model:OrganizeItemCompleteState(groupIndex, itemIndex)
	end

	-- self:RefreshGroup() --不需要刷新group
	-- self:RefreshItem()

	self:UpdateItemChildByIndex(itemInnerIndex, itemInnerChildIndex)
end

--点击'触发器节点'确定按钮:退出调序
function DeveloperEditTriggerCtrl:ChildItemOkBtnClicked()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	self.model:SetOrderConfig(0, ItemOrderConfig.groupIndex, 0, 0, 0);
	-- self:RefreshGroup()
	self:RefreshItem()
	--这里应该都刷新，不然item没有 moreicon
end

--点击'主界面'确定按钮:退出调序
function DeveloperEditTriggerCtrl:FrameOkBtnClicked()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	self.model:SetOrderConfig(0, ItemOrderConfig.groupIndex, 0, 0, 0);
	self:RefreshGroup()
	-- self:RefreshItem()
	--这里应该都刷新，不然item没有 moreicon
end

--上移下移按钮点击:触发器组
function DeveloperEditTriggerCtrl:GroupUpBtnClicked(bIsMoveUp)
	local groupIndex = this:GetParentFrame():GetClientID();
	if self.model:MoveUpDownGroupData(bIsMoveUp, groupIndex) then
		self:RefreshGroup();
		self:RefreshItem();
	end
end

--上移下移按钮点击:触发器
function DeveloperEditTriggerCtrl:GroupItemUpBtnClicked(bIsMoveUp)
	local groupIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID();
	local itemIndex = this:GetParentFrame():GetClientID() + 1;
	if groupIndex and itemIndex then
		local curGroupIndex,curItemIndex = self.model:GetCurEditIndex()
		if self.model:MoveUpDownGroupItemData(bIsMoveUp, groupIndex, itemIndex) then
			local newIndex = bIsMoveUp and (itemIndex-1) or (itemIndex+1)
			self:UpdateGroupChildByIndex(groupIndex, itemIndex)
			self:UpdateGroupChildByIndex(groupIndex, newIndex)
			--当前被选中的item也要更新，把选中图标去掉
			if curGroupIndex and curItemIndex then
				self:UpdateGroupChildByIndex(curGroupIndex, curItemIndex)
			end

			--主界面选中的触发器可能会发生变化，要refreshItem
			self:RefreshItem();
			self.view.sortOKBtn:Show();
			-- self:RefreshGroup();
		end
	end
end


--上移下移按钮点击:触发器子节点
--bIsMoveUp: true: 上移 false:下移
function DeveloperEditTriggerCtrl:GroupItemChildUpBtnClicked(bIsMoveUp)
	local groupIndex,itemIndex = self.model:GetCurEditIndex();
	local itemInnerIndex = this:GetParentFrame():GetParentFrame():GetParentFrame():GetClientID()
	local itemInnerChildIndex = this:GetParentFrame():GetClientID() + 1;

	if groupIndex and itemIndex then
		if self.model:MoveUpDownItemData(bIsMoveUp, itemInnerIndex, itemInnerChildIndex) then
			-- self:RefreshGroup();
			-- self:RefreshItem();
			local newIndex = bIsMoveUp and (itemInnerChildIndex-1) or (itemInnerChildIndex+1)
			self:UpdateItemChildByIndex(itemInnerIndex, itemInnerChildIndex, true)
			self.model:SetCurEditInnerIndex(itemInnerIndex,itemInnerChildIndex)
			self:UpdateItemChildByIndex(itemInnerIndex, newIndex, true)
		end		
	end 
end

--显示对应子条目的上移/下移按钮(点击'菜单-调序'按钮时调用:DeveloperFunctionSetCtrl:Sort)
function DeveloperEditTriggerCtrl:ItemChildShowUpDownBtn(fucTypeDefine, fucType, param)
	print("ItemChildShowUpDownBtn: fucType = ", fucType);
	print(param);
	print(fucTypeDefine);
	--[[
	常量定义:
	fucTypeDefine = 
	{
		none = 0,
		group = 1,
		item = 2,
		option = 3,
	}

	对应上面定义中的某个值:
	fucType : 	none = 0;
				group = 1;
				item = 2;
				option = 3;

	参数:
	param = {
		groupIndex = groupIndex,
		itemIndex = itemIndex,
		itemInnerIndex = itemInnerIndex, --触发器主界面顺序调整是传，触发器组下的触发器item调整顺序是不传
		itemInnerChildIndex = itemInnerChildIndex,--触发器主界面顺序调整是传，触发器组下的触发器item调整顺序是不传
		editCtrl = self,
	}
	]]
	if param and fucTypeDefine then
		if next(fucTypeDefine) then
			self.model:SetOrderConfig_FucTypeDef(fucTypeDefine);
		end
		
		self.model:SetOrderConfig(fucType, param.groupIndex, param.itemIndex, param.itemInnerIndex, param.itemInnerChildIndex);

		--调序组时, 收起所有触发器组
		if fucTypeDefine.group == fucType then 
			self:CloseAllGroup()
			self:RefreshGroup()
			--不用刷新item
		elseif fucTypeDefine.item == fucType then  
			self:UpdateGroupChildByIndex(param.groupIndex, param.itemIndex)
			--不用刷新item
			--这里发现一个新的小bug，点击调序后滑动列表，使劲上啦下啦，会使item的 moreicon都隐藏，因为这些item都重新执行了DeveloperEditTriggerGroupChildBtnList_tableCellAtIndex回调
		else
			--不用刷新group
			-- self:RefreshItem();
			
			self:UpdateItemChildByIndex(param.itemInnerIndex, param.itemInnerChildIndex, true)
		end
	end
end

function DeveloperEditTriggerCtrl:GetCurEditInnerIndex()
	return self.model:GetCurEditIndex()
end

--更新触发器条目可用性
function DeveloperEditTriggerCtrl:ChangeOptionUseState(curIsUse)
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local itemInnerIndex,itemInnerChildIndex = self.model:GetCurEditInnerIndex()
	if not itemInnerIndex or not itemInnerChildIndex then
		return
	end
	local stateList = self.model:GetStateList()
	local ok, isUse = pcall(function() return stateList[groupIndex].param[itemIndex].param[itemInnerIndex].param[itemInnerChildIndex].isUse end)
	if not ok then
		print("SS ERROR! DeveloperEditTriggerCtrl:ChangeOptionUseState failed!", groupIndex, itemIndex, itemInnerIndex, itemInnerChildIndex)
		return
	end
	if curIsUse ~= nil then 
		self.model:SetUseState(curIsUse,groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex)
	else
		self.model:SetUseState(not isUse,groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex)
	end

	--self:RefreshGroup()
	--self:RefreshItem()
	self:RefreshView(self.define.refreshType.state)
end

--删除触发器条目
function DeveloperEditTriggerCtrl:DeleteOption(param)
	self.model:DeleteItemData(param.itemInnerIndex,param.itemInnerChildIndex)
	--self:RefreshGroup()
	--self:RefreshItem()
	self:RefreshView(self.define.refreshType.item)
end

--通过移动删除触发器条目
function DeveloperEditTriggerCtrl:DeleteOptionByMove(groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex,itemData)
	self.model:DeleteItemDataByMove(groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex,itemData)
	self:RefreshGroup()
	self:RefreshItem()
end

--编辑完触发器细节后回调
function DeveloperEditTriggerCtrl:ItemEditDetailCallback()
	-- local groupIndex,itemIndex = self.model:GetCurEditIndex()
	-- local itemInnerIndex,itemInnerChildIndex = self.model:GetCurEditInnerIndex()
	-- local itemInnerData = self.model:GetItemDataByType(itemInnerIndex)
	-- local itemInnerChildData = itemInnerData[itemInnerChildIndex]
	-- local isComplete = self.model:IsDataComplete(itemInnerChildData)
	-- self.model:SetCompleteState(isComplete,groupIndex,itemIndex,itemInnerIndex,itemInnerChildIndex)
	self.model:OrganizeDataList()
	--self:RefreshGroup()
	self:RefreshItem()
end

--点击触发器面板上的开关按钮
function DeveloperEditTriggerCtrl:SwitchBtnClicked()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()
	local stateList = self.model:GetStateList()
	local isUse = stateList[groupIndex].param[itemIndex].isUse
	self.model:SetUseState(not isUse,groupIndex,itemIndex)
	-- self:RefreshGroup()
	self:UpdateGroupChildByIndex(groupIndex, itemIndex)
	self:RefreshItem(true)
end

--开发者模式下的变量库面板
function DeveloperEditTriggerCtrl:VarLibBtnClicked()
	local owid = self.model:GetCurMapId()
	local sstype = self.model:GetCurType()
	local param = {name='DeveloperEditTriggerVarLib', owid=owid ,sstype = {modpacketid = sstype and sstype.modpacketid or "" ,name = sstype.name}}
	GetInst("UIManager"):Open("DeveloperEditTriggerVarLib", param)
end

--进入触发器复制模式
function DeveloperEditTriggerCtrl:EnterItemCopyMode(param)
	--收起所有触发器组
	self:CloseAllGroup()
	--刷新触发器组
	self:RefreshGroup()
	--显示复制标记
	self.view:ShowYellowTagTagForGroup(true,param.groupIndex)
	--显示退出操作模式按钮
	self.view:ShowExitHandleModeBtn(true)
	--屏蔽非操作区域
	self.view:ShowCoverBtn(true)
	--将当前模式改为Copy
	self.model:SetHandleMode(self.define.handleMode.copy,param)
end

--退出触发器复制模式
function DeveloperEditTriggerCtrl:ExitItemCopyMode()
	--获取当前模式附加数据
	local handleMode,handleParam = self.model:GetHandleMode()
	--隐藏复制标记
	self.view:ShowYellowTagTagForGroup(false,handleParam.groupIndex)
	--隐藏退出操作模式按钮
	self.view:ShowExitHandleModeBtn(false)
	--解除屏蔽非操作区域
	self.view:ShowCoverBtn(false)
	--将当前模式改为Normal
	self.model:SetHandleMode(self.define.handleMode.normal)
end

--进入触发器移动模式
function DeveloperEditTriggerCtrl:EnterItemMoveMode(param)
	--与复制模式一致
	self:EnterItemCopyMode(param)
	--将当前模式改为Move
	self.model:SetHandleMode(self.define.handleMode.move,param)
end

--退出触发器移动模式
function DeveloperEditTriggerCtrl:ExitItemMoveMode()
	--与复制模式一致
	self:ExitItemCopyMode()
end

--进入触发器条目复制模式
function DeveloperEditTriggerCtrl:EnterOptionCopyMode(param)
	--展开所有触发器组
	self:OpenAllGroup()
	--刷新触发器组
	self:RefreshGroup()
	--显示复制标记
	self.view:ShowYellowTagTagForItem(true,param.groupIndex,param.itemIndex)
	--显示退出操作模式按钮
	self.view:ShowExitHandleModeBtn(true)
	--屏蔽非操作区域
	self.view:ShowCoverBtn(true)
	--将当前模式改为Copy
	self.model:SetHandleMode(self.define.handleMode.copy,param)
end

--退出触发器条目复制模式
function DeveloperEditTriggerCtrl:ExitOptionCopyMode()
	--获取当前模式附加数据
	local handleMode,handleParam = self.model:GetHandleMode()
	--隐藏复制标记
	self.view:ShowYellowTagTagForItem(false,handleParam.groupIndex,handleParam.itemIndex)
	--隐藏退出操作模式按钮
	self.view:ShowExitHandleModeBtn(false)
	--解除屏蔽非操作区域
	self.view:ShowCoverBtn(false)
	--将当前模式改为Normal
	self.model:SetHandleMode(self.define.handleMode.normal)
end

--进入触发器条目移动模式
function DeveloperEditTriggerCtrl:EnterOptionMoveMode(param)
	--与复制模式一致
	self:EnterOptionCopyMode(param)
	--将当前模式改为Copy
	self.model:SetHandleMode(self.define.handleMode.move,param)
end

--退出触发器条目复制模式
function DeveloperEditTriggerCtrl:ExitOptionMoveMode()
	--与复制模式一致
	self:ExitOptionCopyMode()
end

-- 触发器组复制
function DeveloperEditTriggerCtrl:ClickGroupCopyBtn(param)
	MessageBox(5, GetS(13068),function(str)
		if str == "left" then
			self:CopyTriggerGroup(param)
		end
	end)
end

function DeveloperEditTriggerCtrl:CopyTriggerGroup(param)
	if param and param.groupIndex then
		-- self:RefreshGroup()
		
		-- 创建新的触发器组
		local srcGroupIndex = param.groupIndex
		local allGroupData = self.model:GetGroupDataList()
		local srcGroupData = allGroupData[srcGroupIndex]
		if srcGroupData then
			--没有超过上限才可以添加
			if #allGroupData >= self.define.groupBtnDefine.btnCount then
				ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
				return
			end

			self.model:InsertNewGroup(srcGroupIndex + 1, srcGroupData.groupname)
			allGroupData = self.model:GetGroupDataList()
			local dstGroupIndex = srcGroupIndex + 1

			-- 复制里面的触发器
			local dstItemIndex = #allGroupData[dstGroupIndex]
			for k, srcItemData in ipairs(srcGroupData) do
				dstItemIndex = dstItemIndex + 1
				self.model:AddItem(dstGroupIndex,dstItemIndex,srcItemData,false)
			end
			--刷新触发器组列表显示
			self:RefreshGroup()
		end
	end
end

--进入触发器条目插入模式
function DeveloperEditTriggerCtrl:EnterOptionInsertMode(param)
	local type = param.itemInnerIndex
	local itemData = self.model:GetItemData()
	local itemTypeData = self.model:GetItemDataByType(type)
	if #itemTypeData < self.define.itemBtnDefine.childCount then
		self.model:SetHandleMode(self.define.handleMode.insert,param)

		local typeConfig = self.model:GetItemConfigByType(type)
		local param = {}
		param.typeConfig = typeConfig 
		param.triggerCtrl = self 
		param.type = type
		param.title = self.define.itemBtnDefine.addTitleName[type]
		param.isInsert = true 
		GetInst("UIManager"):Open("DeveloperEditTriggerItem",param)
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--退出触发器条目插入模式
function DeveloperEditTriggerCtrl:ExitOptionInsertMode()
	--将当前模式改为Normal
	self.model:SetHandleMode(self.define.handleMode.normal)
end

--点击退出操作模式按钮
function DeveloperEditTriggerCtrl:ExitHandleModeBtnClicked()
	local handleMode,handleParam = self.model:GetHandleMode()
	if handleMode == self.define.handleMode.copy or handleMode == self.define.handleMode.move then 
		if not handleParam.itemInnerIndex then 
			self:ExitItemCopyMode()
		else
			self:ExitOptionCopyMode()
		end 
	end 
end

--打开所有触发器组
function DeveloperEditTriggerCtrl:OpenAllGroup()
	local allGroupData = self.model:GetGroupDataList()
	for i = 1,#allGroupData do
		self.model:ChangeOpen(i,nil,nil,true)
	end  
end

--收起所有触发器组
function DeveloperEditTriggerCtrl:CloseAllGroup()
	local allGroupData = self.model:GetGroupDataList()
	for i = 1,#allGroupData do
		self.model:ChangeOpen(i,nil,nil,false)
	end 
end

-------------------------------------调试相关-------------------------------------
--调试开关点击
function DeveloperEditTriggerCtrl:DebugBtnClick()
	local state = self.model:GetDebugSwitchState();
	if state then
		self.model:SetDebugSwitchState(false);
	else
		self.model:SetDebugSwitchState(true);
	end

	self:UpdateDebugBtnState();
end

function DeveloperEditTriggerCtrl:UpdateDebugBtnState()
	local state = self.model:GetDebugSwitchState();
	self.view:UpdateDebugBtnState(state);
end

--调试信息详情按钮点击
function DeveloperEditTriggerCtrl:DebugInfoBtnClick()
	local owid = self.model:GetCurMapId();
	local param = {};
	param.owid = owid;
	GetInst("UIManager"):Open("DeveloperRuntimeInfo", param);
end

--外部接口:获取组数据
function DeveloperEditTriggerCtrl:GetGroupDataList()
	return self.model:GetGroupDataList();
end

--显示
function DeveloperEditTriggerCtrl:OnShow()
	-- 预加载开发者信息
	if loadDeveloperInfo then
		loadDeveloperInfo()
	end
end


-- 开关切换设置是否是旧界面
function DeveloperEditTriggerCtrl:setOldModele(boldmodle)
	local allGroupData = self.model:GetGroupDataList()
	self.view:updateOldModleView(allGroupData)
end

-------------------------------------------------------------------------------------
function DeveloperEditTriggerCtrl:UpdateCheckState()

	local count = self.define.groupBtnDefine.btnCount
	local groupDataList = self.model:GetGroupDataList()
	local groupIndex,itemIndex = self.model:GetCurEditIndex()

	for i = 1,count do
		if i <= #groupDataList then
			local btnObj = self.view:GetChild("Btn" .. i,self.view.groupSlidingFrame)
			local groupData = groupDataList[i] 
			local list = self.view:GetChild("List", btnObj);

			for idx = 1, #groupData do
				local childItem = list:cellAtIndex(idx - 1);
				if childItem then
					local checked = self.view:GetChild("Checked", childItem);
					if i == groupIndex and idx == itemIndex then
						checked:Show();
					else
						checked:Hide();
					end
					
				end
			end
		end
	end
end-----------------------------------------------------------------------------------