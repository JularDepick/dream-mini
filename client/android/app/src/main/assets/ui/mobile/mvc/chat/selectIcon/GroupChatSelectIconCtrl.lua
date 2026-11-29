--声明
local GroupChatSelectIconCtrl = Class("GroupChatSelectIconCtrl",ClassList["UIBaseCtrl"])

--创建 
function GroupChatSelectIconCtrl:Create(param)
	return ClassList["GroupChatSelectIconCtrl"].new(param)
end

--初始化 
function GroupChatSelectIconCtrl:Init(param)
	--界面常量定义
	self.define.titleName = GetS(31003)
	self.define.tabName = 
	{
		GetS(31004),
		GetS(31005),
		GetS(31006),
	}
	self.define.maxTabNum = 3
	self.define.tabOffsetY = 20
	self.define.tabOffsetX = 20
	self.define.tabHeight = 71
	self.define.tabListHeight = 385
	self.define.maxIconNum = 100
	self.define.tabType = 
	{	
		none = 0,
		role = 1,
		skin = 2,
		monster = 3,
	}
	self.define.iconOffsetX = 2
	self.define.iconRowCount = 9 
	self.define.iconSpacingX = 84
	self.define.iconListHeight = 374
	self.define.roleIds = {1,2,8,7,6,4,9,10,5,3}
	self.define.monsterIds = {3400,3401,3402,3403,3407,3409,3411,3412,3413,3414,3416,3418,3419,3421,3423,3424}
end

--启动
function GroupChatSelectIconCtrl:Start()
	self.view:InitTabList()	
	self.view:InitIconList()
end

--刷新
function GroupChatSelectIconCtrl:Refresh()
	self.view:SetTitle(self.define.titleName)
	self.model:InitTypeData()
	self:SelectTab(self.define.tabType.role)
end

--重置
function GroupChatSelectIconCtrl:Reset()
	
end 

--选中页签
function GroupChatSelectIconCtrl:SelectTab(tabType)
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self.model:SetCurTabType(tabType)
		local typeData = self.model:GetTypeData(tabType)
		self.view:UpdateTabList(tabType)
		self.view:UpdateIconList(tabType,typeData,0)
	end 
end

--点击页签
function GroupChatSelectIconCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	self:SelectTab(tabType)
end

--点击头像
function GroupChatSelectIconCtrl:IconBtnClicked()
	local tabType = self.model:GetCurTabType()
	local iconIndex = this:GetClientID()
	local typeData = self.model:GetTypeData(tabType)
	self.model:SetCurIconIndex(iconIndex)
	self.view:UpdateIconList(tabType,typeData,iconIndex)
end

--点击确定
function GroupChatSelectIconCtrl:ConfirmBtnClicked()
	local tabType = self.model:GetCurTabType()
	local iconIndex = self.model:GetCurIconIndex()
	local typeData = self.model:GetTypeData(tabType) or {}
	local iconData = typeData[iconIndex]
	if iconData == nil then
		typeData = self.model:GetTypeData(self.define.tabType.role)
		iconData = typeData[1] or {ID=2}
	end

	local callback = nil 
	if self.model:GetIncomingParam() then 
		callback = self.model:GetIncomingParam().callback
	end  
	local id = iconData.ID
	-- local path = nil 
	-- if tabType == self.define.tabType.skin then 
	-- 	local skinDef = DefMgr:getRoleSkinDef(iconData.ID)
	-- 	if skinDef then
	-- 		path = "ui/roleicons/" .. skinDef.Head .. ".png"
	-- 	end
	-- else
	-- 	path = "ui/roleicons/" .. iconData.ID .. ".png"
	-- end 
	if callback then
		--回调
		callback(id,tabType)
	end 
	self:CloseBtnClicked()
end

--点击关闭按钮
function GroupChatSelectIconCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end