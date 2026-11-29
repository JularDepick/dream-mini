--声明
local DeveloperEditScriptCtrl = Class("DeveloperEditScriptCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditScriptCtrl:Create(param)
	return ClassList["DeveloperEditScriptCtrl"].new(param)
end

--初始化
function DeveloperEditScriptCtrl:Init(param)
	--界面常量定义
	self.define.groupBtnDefine =
	{		
		startY = 5,
		offsetY = 3, 
		height = 62,
		btnName = 
		{
			GetS(13204) .. "1",
			GetS(13204) .. "2",
			GetS(13204) .. "3",
			GetS(13204) .. "4",
			GetS(13204) .. "5",
			GetS(13204) .. "6",
			GetS(13204) .. "7",
			GetS(13204) .. "8",
			GetS(13204) .. "9",
			GetS(13204) .. "10",
		},
		btnColor = 
		{
			{121,89,58},
			{236,204,142},
		},
		btnNamePrefix = GetS(13204),
		planeBaseWidth = 271,
		planeBaseHeight = 475,
	}
	self.define.itemBtnDefine =
	{
		offsetY = 0,
		height = 58,
		count = 20,
		defaultName = GetS(13205),
		planeBaseWidth = 800,
		planeBaseHeight = 536,
	}
	self.define.typeGame = {name = "game",scripttype = 1}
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

	self.define.m_boldmodle = false
	if param and param.boldmodle then self.define.m_boldmodle = param.boldmodle end

end

--启动
function DeveloperEditScriptCtrl:Start()
	self.model:InitItemOrderConfig()
end

--刷新
function DeveloperEditScriptCtrl:Refresh()
	-- 更新当前类型，如果不变，不需要刷新界面
	if not self.model:UpdateFrameType() then
		return
	end

	local curtype = self.model:GetCurType()
	local trggername = curtype ~= nil and curtype.name or ""
	self.define.m_boldmodle = not ScriptSupportCtrl:checkLocalMainType(trggername)
	if trggername == "game" then self.define.m_boldmodle = false end
	self.define.trggername = curtype.name
	self.model:SetHandleMode(self.define.handleMode.normal)
	self.view:ShowCoverBtn(false)
	--组织脚本数据
	self.model:OrganizeDataList()
	--刷新脚本组列表显示
	local allGroupData = self.model:GetGroupDataList()
	self.view:UpdateGroup(allGroupData)
	--默认未选中
	self.model:SetSelectGroupIndex(0)
	local stateList = self.model:GetStateList()
	self.view:UpdateItem(self.model:GetSelectGroupData(0),stateList,0)
	self:setOldModele()
end

--重置
function DeveloperEditScriptCtrl:Reset()
	self.model:SetIncomingParam(nil)
end

--新增或修改条目后，刷新条目显示
function DeveloperEditScriptCtrl:RefreshItem()
	local curGroupIndex = self.model:GetSelectGroupIndex()
	local groupData = self.model:GetSelectGroupData(curGroupIndex)
	local stateList = self.model:GetStateList()
	self.view:UpdateItem(groupData,stateList,curGroupIndex)
end

--选择脚本组
function DeveloperEditScriptCtrl:SelectGroup(groupIndex)

	local allGroupData = self.model:GetGroupDataList()
	local curGroupIndex = self.model:GetSelectGroupIndex()
	if groupIndex ~= curGroupIndex then 
		self.model:SetSelectGroupIndex(groupIndex)
		self.view:UpdateGroup(allGroupData,groupIndex)
		local stateList = self.model:GetStateList()
		self.view:UpdateItem(self.model:GetSelectGroupData(groupIndex),stateList,groupIndex)
	end 
end

--点击关闭按钮
function DeveloperEditScriptCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击保存并返回按钮
function DeveloperEditScriptCtrl:SaveBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击脚本组按钮
function DeveloperEditScriptCtrl:GroupBtnClicked()
	local handleMode,handleParam = self.model:GetHandleMode()
	if handleMode == self.define.handleMode.normal then
		local groupIndex = this:GetClientID()
		self:SelectGroup(groupIndex)
	elseif handleMode == self.define.handleMode.copy or handleMode == self.define.handleMode.move then
		self:CopyOrMove()
	end 
end

--移动，复制脚本
function DeveloperEditScriptCtrl:CopyOrMove()
	local handleMode,handleParam = self.model:GetHandleMode()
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

--通过复制添加脚本
function DeveloperEditScriptCtrl:AddItemByCopyOrMove(groupIndex,itemIndex,itemData,handleMode)
	--添加脚本
	local allGroupData = self.model:GetGroupDataList()
	local groupData = allGroupData[groupIndex]
	local isAddByMove = handleMode==self.define.handleMode.move and true or false
	if #groupData < self.define.itemBtnDefine.count then
		self.model:AddItem(groupIndex,itemIndex,itemData,isAddByMove)
				
		self:RefreshGroup()
		self:RefreshItem()
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--通过移动删除触发器
function DeveloperEditScriptCtrl:DeleteItemByMove(param)
	self:DeleteItem(param)
end

--删除脚本组
function DeveloperEditScriptCtrl:DeleteGroup(param)
	self.model:DeleteGroup(param.groupIndex)
	local groupIndex = self.model:GetSelectGroupIndex()
	if groupIndex == param.groupIndex then 
		--删除的正好是当前选中操作的，将选中关系置空
		self.model:SetSelectGroupIndex(nil)
	elseif groupIndex > param.groupIndex then 
		self.model:SetSelectGroupIndex(groupIndex - 1)
	end 
	local allGroupData = self.model:GetGroupDataList()
	groupIndex = self.model:GetSelectGroupIndex()
	self.view:UpdateGroup(allGroupData,groupIndex)
	local stateList = self.model:GetStateList()
	self.view:UpdateItem(self.model:GetSelectGroupData(groupIndex),stateList,groupIndex)
end

--获取脚本组名字
function DeveloperEditScriptCtrl:GetGroupName(param)
	local groupIndex = param.groupIndex
	if groupIndex then 
		local allGroupData = self.model:GetGroupDataList()
		local groupData = allGroupData[groupIndex]
		return groupData.groupname
	end 
end

--重命名脚本组
function DeveloperEditScriptCtrl:RenameGroup(name,param)
	local groupIndex = param.groupIndex
	self.model:RenameGroup(name,groupIndex)
	local allGroupData = self.model:GetGroupDataList()
	self.view:UpdateGroup(allGroupData,groupIndex)
end

--点击组功能按钮
function DeveloperEditScriptCtrl:GroupFucBtnClicked()
	local param = 
	{	
		groupIndex = this:GetParentFrame():GetClientID(),
		editCtrl = self,
	}
	GetInst("UIManager"):Open("DeveloperFunctionSet",param)
end

--点击条目按钮
function DeveloperEditScriptCtrl:ItemBtnClicked()
	local itemIndex = this:GetClientID()
	local groupIndex = self.model:GetSelectGroupIndex()
	local groupData = self.model:GetSelectGroupData(groupIndex)
	local itemCount = #groupData
	local itemMaxCount = self.define.itemBtnDefine.count
	if itemIndex < itemMaxCount + 1 then 
		--是编辑已有的条目
		self:EditItem(itemIndex)
	elseif itemIndex == itemMaxCount + 1 then
		--新增条目
		self:AddItem()
		--[[新增脚本上报]]
		statisticsGameEventNew(52012, 1, AccountManager:getUin())
		if not self.define.trggername or self.define.trggername == "game" then
			standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_script_creat")
		else
			standReportEvent("2001", "MINI_MINEMAP_GAME_1", "", "develop_toposcript_creat")
		end
	end 
end

--点击新增设置条目按钮
function DeveloperEditScriptCtrl:AddItem()
	local curGroupIndex = self.model:GetSelectGroupIndex()
	local groupData = self.model:GetSelectGroupData(curGroupIndex)
	if #groupData < self.define.itemBtnDefine.count then
		--增加条目
		self.model:AddItemData()
		--刷新UI
		self:RefreshItem()
		--打开脚本编辑页面
		groupData = self.model:GetSelectGroupData(curGroupIndex)
		local param = {}
		param.scriptCtrl = self
		param.groupIndex = curGroupIndex
		param.itemIndex = #groupData
		param.curType = self.model:GetCurType()
		param.clearCoustomMod = false
		GetInst("UIManager"):Open("DeveloperEditScriptItem",param)
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--点击条目功能按钮
function DeveloperEditScriptCtrl:ItemFucBtnClicked()
	local param = 
	{	
		groupIndex = self.model:GetSelectGroupIndex(),
		itemIndex = this:GetParentFrame():GetClientID(),
		editCtrl = self,
	}
	GetInst("UIManager"):Open("DeveloperFunctionSet",param)
end

--删除条目
function DeveloperEditScriptCtrl:DeleteItem(param)
	self.model:DeleteItem(param.itemIndex)
	local curGroupIndex = param.groupIndex
	local stateList = self.model:GetStateList()
	self.view:UpdateItem(self.model:GetSelectGroupData(curGroupIndex),stateList,curGroupIndex)
end

--获取脚本名字
function DeveloperEditScriptCtrl:GetItemName(param)
	local groupIndex = param.groupIndex
	local itemIndex = param.itemIndex
	if groupIndex and itemIndex then 
		local allGroupData = self.model:GetGroupDataList()
		local groupData = allGroupData[groupIndex]
		local itemData = groupData[itemIndex]
		return itemData.title
	end 
end

--重命名脚本
function DeveloperEditScriptCtrl:RenameItem(name,param)
	self.model:RenameItem(name,param.groupIndex,param.itemIndex)
	local allGroupData = self.model:GetGroupDataList()
	local curGroupIndex = param.groupIndex
	self.view:UpdateGroup(allGroupData,curGroupIndex)
	local stateList = self.model:GetStateList()
	self.view:UpdateItem(self.model:GetSelectGroupData(curGroupIndex),stateList,curGroupIndex)
end

--编辑条目
function DeveloperEditScriptCtrl:EditItem(itemIndex)
	local curGroupIndex = self.model:GetSelectGroupIndex()
	local groupData = self.model:GetSelectGroupData(curGroupIndex)
	local itemData = groupData[index]
	--打开脚本编辑页面
	local param = {}
	param.scriptCtrl = self
	param.groupIndex = curGroupIndex
	param.itemIndex = itemIndex
	param.curType = self.model:GetCurType()
	param.clearCoustomMod = self.model:GetClearCoustomMod()
	GetInst("UIManager"):Open("DeveloperEditScriptItem",param)
end

--点击新增脚本组按钮
function DeveloperEditScriptCtrl:AddGroupBtnClicked()
	--刷新脚本组列表显示
	local allGroupData = self.model:GetGroupDataList()
	if #allGroupData < #self.define.groupBtnDefine.btnName then 
		--没有超过上限才可以添加
		self.model:AddGroup()
		--刷新触发器组列表显示
		allGroupData = self.model:GetGroupDataList()
		local groupIndex = #allGroupData
		self:SelectGroup(groupIndex)
	else
		ShowGameTips(self.define.countLimitTips,self.define.countLimitTipsTime)
	end 
end

--脚本组:上移下移按钮点击
function DeveloperEditScriptCtrl:GroupItemUpBtnClicked(bIsMoveUp)
	-- local groupIndex,itemIndex = self.model:GetCurEditIndex();
	local groupIndex = this:GetParentFrame():GetClientID()
	if self.model:MoveUpDownGroupData(bIsMoveUp, groupIndex) then
		self:RefreshGroup();
	end
end
--脚本:上移下移按钮点击
function DeveloperEditScriptCtrl:GroupItemChildUpBtnClicked(bIsMoveUp)
	local groupIndex = self.model:GetSelectGroupIndex();
	local itemIndex = this:GetParentFrame():GetClientID();

	if groupIndex and itemIndex then
		if self.model:MoveUpDownItemData(bIsMoveUp, itemIndex) then
			-- self:RefreshGroup();
			self:RefreshItem();
		end		
	end 
end
--点击脚本开关按钮
function DeveloperEditScriptCtrl:ItemSwitchBtnClicked()
	local itemIndex = this:GetParentFrame():GetClientID()
	local groupIndex = self.model:GetSelectGroupIndex()
	local stateList = self.model:GetStateList() 
	local isUse = stateList[groupIndex].param[itemIndex].isUse
	self.model:SetUseState(not isUse,groupIndex,itemIndex)
	local allGroupData = self.model:GetGroupDataList()
	local curGroupIndex = groupIndex
	self.view:UpdateGroup(allGroupData,curGroupIndex)
	self.view:UpdateItem(self.model:GetSelectGroupData(curGroupIndex),stateList,curGroupIndex)
end
--刷新组
function DeveloperEditScriptCtrl:RefreshGroup()
	local allGroupData = self.model:GetGroupDataList()
	local groupIndex = self.model:GetSelectGroupIndex()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	self.view:UpdateGroup(allGroupData,groupIndex,ItemOrderConfig)	
end

function DeveloperEditScriptCtrl:RefreshItem()
	local allGroupData = self.model:GetGroupDataList()
	local groupIndex = self.model:GetSelectGroupIndex()
	local allState = self.model:GetStateList()
	local ItemOrderConfig = self.model:GetItemOrderConfit();

	if groupIndex then 
		self.view:UpdateItem(self.model:GetSelectGroupData(groupIndex),allState,groupIndex,ItemOrderConfig)
	else
		self.view:UpdateItem()
	end 
end
--点击确定按钮:退出调序
function DeveloperEditScriptCtrl:ChildItemOkBtnClicked()
	local ItemOrderConfig = self.model:GetItemOrderConfit();
	self.model:SetOrderConfig(0, ItemOrderConfig.groupIndex, 0, 0, 0);
	self:RefreshGroup()
	self:RefreshItem()
end

-- 脚本Item调序
function DeveloperEditScriptCtrl:ItemChildShowUpDownBtn(fucTypeDefine, fucType, param)
	--TODO--
	if param then
		if fucTypeDefine and next(fucTypeDefine) then
			self.model:SetOrderConfig_FucTypeDef(fucTypeDefine);
		end

		self.model:SetOrderConfig(fucType, param.groupIndex, param.itemIndex);
		if fucType == 1 then
			self:RefreshGroup()
		else
			self:RefreshItem();
		end
	end
end

-- 脚本Item复制
function DeveloperEditScriptCtrl:EnterItemCopyMode(param)
	--TODO--
	local allGroupData = self.model:GetGroupDataList()
	--刷新触发器组
	self:RefreshGroup()
	--显示复制标记
	self.view:ShowYellowTagTagForGroup(true,param.groupIndex,#allGroupData)
	--显示退出操作模式按钮
	self.view:ShowExitHandleModeBtn(true)
	--屏蔽非操作区域
	self.view:ShowCoverBtn(true)
	--将当前模式改为Copy
	self.model:SetHandleMode(self.define.handleMode.copy,param)
end
-- 脚本Option复制
function DeveloperEditScriptCtrl:EnterOptionCopyMode(param)
	--TODO--
end

-- 脚本Item移动
function DeveloperEditScriptCtrl:EnterItemMoveMode(param)
	--TODO--
	--与复制模式一致
	self:EnterItemCopyMode(param)
	--将当前模式改为Move
	self.model:SetHandleMode(self.define.handleMode.move,param)
end

-- 脚本Item移动
function DeveloperEditScriptCtrl:EnterOptionMoveMode(param)
	--TODO--
end

--点击退出操作模式按钮
function DeveloperEditScriptCtrl:ExitHandleModeBtnClicked()
	local handleMode,handleParam = self.model:GetHandleMode()
	if handleMode == self.define.handleMode.copy or handleMode == self.define.handleMode.move then 
		if not handleParam.itemInnerIndex then 
			self:ExitItemCopyMode()
		else
			self:ExitOptionCopyMode()
		end 
	end 
end

--退出脚本复制模式
function DeveloperEditScriptCtrl:ExitItemCopyMode()
	local allGroupData = self.model:GetGroupDataList()
	--获取当前模式附加数据
	local handleMode,handleParam = self.model:GetHandleMode()
	--隐藏复制标记
	self.view:ShowYellowTagTagForGroup(false,handleParam.groupIndex,#allGroupData)
	--隐藏退出操作模式按钮
	self.view:ShowExitHandleModeBtn(false)
	--解除屏蔽非操作区域
	self.view:ShowCoverBtn(false)
	--将当前模式改为Normal
	self.model:SetHandleMode(self.define.handleMode.normal)
end

--退出脚本移动模式
function DeveloperEditScriptCtrl:ExitItemMoveMode()
	--与复制模式一致
	self:ExitItemCopyMode()
end

-- 切换显示新旧界面
function DeveloperEditScriptCtrl:setOldModele()
	local allGroupData = self.model:GetGroupDataList()
	self.view:updateOldModleView(allGroupData)
end