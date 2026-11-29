--声明
local MapRulePlayerArchiveCtrl = Class("MapRulePlayerArchiveCtrl",ClassList["UIBaseCtrl"])

--创建
function MapRulePlayerArchiveCtrl:Create(param)
	return ClassList["MapRulePlayerArchiveCtrl"].new(param)
end

--初始化
function MapRulePlayerArchiveCtrl:Init(param)
	self.define.archiveType = 
	{
		{
			typeName = GetS(34604),
			optionNames = {GetS(34608), GetS(34609), GetS(34610)},
			optionTypes = {PLAYER_ATTR_BAGCONF, PLAYER_ATTR_SHORTCUT, PLAYER_ATTR_EQUIPCUT}
		},--道具
		{
			typeName = GetS(34605),
			optionNames = {GetS(34611), GetS(34612), GetS(34613), GetS(34614), GetS(34615)},
			optionTypes = {PLAYER_ATTR_HP, PLAYER_ATTR_HUNGER, PLAYER_ATTR_MOVESPEED, PLAYER_ATTR_ATKANDDEF, PLAYER_ATTR_LEVELEXP}
		},--属性
		{
			typeName = GetS(34606),
			optionNames = {GetS(34616)},
			optionTypes = {PLAYER_ATTR_EFFECT}
		},--状态
		{
			typeName = GetS(34607),
			optionNames = {GetS(34617)},
			optionTypes = {PLAYER_ATTR_STARNUM}
		},--货币
	}

end

--启动
function MapRulePlayerArchiveCtrl:Start()
	--注册关闭按钮点击事件
	UITemplateBaseFuncMgr:registerFunc("MapRulePlayerArchiveBodyCloseBtn",function () self:CloseBtnClicked() end)
	self.model:InitAllGridState()
end

--刷新
function MapRulePlayerArchiveCtrl:Refresh()
	-- 设置SettingManager对象
	if WorldMgr then 
		self.baseSetterMgr = WorldMgr:getBaseSettingManager()
	end
	--初始化显示
	self.view:InitFrameByTemplate()
	--每个格子的勾选状态
	self:RefreshGridState()
end

--重置
function MapRulePlayerArchiveCtrl:Reset()

end

--关闭界面
function MapRulePlayerArchiveCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close("MapRulePlayerArchive")
end

--全选
function MapRulePlayerArchiveCtrl:AllChooseBtnClicked()

	local selectState = true
	local allOptions = self.model:GetAllGridState()
	--因为默认为true勾选状态，所以勾选状态不需要改变
	for index=1, #allOptions do
		if not allOptions[index].selectState then
			self.model:SetGridState(index, selectState)
			self.view:UpdateSwitchBtnItem(index, selectState)
			if not BasicSettingArchivePropState then
				BasicSettingArchivePropState = true;
			end
		end
	end
end

--确认
function MapRulePlayerArchiveCtrl:ConfirmBtnClicked()
	local allOptions = self.model:GetAllGridState()
	--因为默认为true勾选状态，所以勾选状态不需要改变
	for index=1, #allOptions do
			self:SetPlayerAttrState(allOptions[index].type, allOptions[index].selectState)
	end
	self:CloseBtnClicked()
end

--单个格子选择点击
function MapRulePlayerArchiveCtrl:SwitchBtnClicked()
	local id = this:GetParentFrame():GetClientID()
	local selectState = true
	local gridState = self.model:GetGridState(id)
	if gridState then
		selectState = false
	end

	self.model:SetGridState(id, selectState)
	self.view:UpdateSwitchBtnItem(id, selectState)
	if not BasicSettingArchivePropState then
		BasicSettingArchivePropState = true;
	end
end

--初始化每个格子的勾选状态
function MapRulePlayerArchiveCtrl:RefreshGridState()
	local allOptions = self.model:GetAllGridState()
	local selectState = true
	for index=1, #allOptions do
		selectState = self:GetPlayerAttrState(allOptions[index].type)
		if not selectState then
			self.model:SetGridState(index, selectState)
		end
		self.view:UpdateSwitchBtnItem(index, selectState)
	end
end

--获得每个格子勾选状态
function MapRulePlayerArchiveCtrl:GetPlayerAttrState(opType)
	if self.baseSetterMgr then
		return self.baseSetterMgr:getPlayerAttrState(opType)
	end
end

--设置每个格子的状态
function MapRulePlayerArchiveCtrl:SetPlayerAttrState(opType, enable)
	if self.baseSetterMgr then
		self.baseSetterMgr:setPlayerAttrState(opType, enable)
	end
end