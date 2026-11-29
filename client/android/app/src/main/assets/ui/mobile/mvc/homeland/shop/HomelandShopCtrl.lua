
--声明
local HomelandShopCtrl = Class("HomelandShopCtrl",ClassList["UIBaseCtrl"])

--创建
function HomelandShopCtrl:Create(param)
	return ClassList["HomelandShopCtrl"].new(param)
end

--初始化
function HomelandShopCtrl:Init(param)
	--界面常量定义
	--标题
	self.define.title = GetS(41159)--"家园商店"

	--页签类型
	self.define.tabType =
	{
		None = 0,
		Furniture = 1,
		Blueprint = 2,
		Expand = 3,
		SeriesFurniture = 4,
		Pet = 5,
		DunHuang = 6,
	}
	--页签
	self.define.tabs = 
	{	
		{index = 1,	tag = "HomelandShopFurniture",      bHide = false,	nameID = 40301, icon = "icon_recommend_n",	nColor = {158,225,231}, cColor = {255,153,63}},
		{index = 2,	tag = "HomelandShopBlueprint",      bHide = false, 	nameID = 40302,	icon = "icon_dress_n",   	nColor = {158,225,231}, cColor = {255,153,63}},
		{index = 3,	tag = "HomelandShopExpand",			bHide = false, 	nameID = 40303,	icon = "icon_custom_n",  	nColor = {158,225,231}, cColor = {255,153,63}},
		{index = 4,	tag = "HomelandShopSeriesFurniture",bHide = false, 	nameID = 40304, icon = "icon_role_n",   	nColor = {158,225,231}, cColor = {255,153,63}},
		{index = 5,	tag = "HomelandShopPet",     		bHide = false, 	nameID = 40305,	icon = "icon_recharge_n",	nColor = {158,225,231}, cColor = {255,153,63}},
		{index = 6,	tag = "HomelandShopDunHuang",     	bHide = false, 	nameID = 40800,	icon = "icon_recharge_n",	nColor = {158,225,231}, cColor = {255,153,63}},
	}
end

--启动
function HomelandShopCtrl:Start()
	--设置标题
	self.view:SetTitleText(self.define.title)
	--隐藏帮助按钮
	self.view:HideHelpBtn()
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("HomelandShopCloseBtn",function () self:CloseBtnClicked() end)

	--初始化左侧面板
	self.view:InitLeftPanel()
	--注册事件监听
	self:Register()
end

--刷新
function HomelandShopCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam() or {}
	local selectType = incomingParam.selectType or self.define.tabType.Furniture

	self.model:SetByKey("refreshFlag", false)

	--设置迷你豆、迷你币和家园币数量
	self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
	self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())

	self:ChangeTab(selectType)
end

--重置
function HomelandShopCtrl:Reset()

end 

--设置刷新的标记
function HomelandShopCtrl:SetRefreshFlag(flag)
	self.model:SetByKey("refreshFlag", flag)
end

--清理页面缓存
function HomelandShopCtrl:ClearCache()
	for i,v in pairs(self.define.tabs) do 
		local aTag = v.tag
		if aTag then 
			local tagCtrl = GetInst("UIManager"):GetCtrl(aTag)
			if tagCtrl and tagCtrl.ClearCache then 
				tagCtrl:ClearCache()
			end 
		end 
	end 
	self.model:ClearTabOpenList()
	self.model:SetCurTabType(self.define.tabType.None)
end

--注册事件监听
function HomelandShopCtrl:Register()
	self:RegisterEvent("GIE_MINICOIN_CHANGE")
	self:RegisterEvent("GIE_MINIBEAN_CHANGE")
end

-- 刷新家园币数量
function HomelandShopCtrl:UpdateManorCoin()
    self.view:ShowManorCoinAnim()
    self.view:SetManorCoinText(GetInst("HomeLandDataManager"):GetMasterHomeCoin())
end

--处理事件监听
function HomelandShopCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if arg1 == "GIE_MINICOIN_CHANGE" then
		self.view:ShowMiniCoinAnim()
		self.view:SetMiniCoinText(AccountManager:getAccountData():getMiniCoin())
	elseif arg1 == "GIE_MINIBEAN_CHANGE" then
		self.view:ShowMiniBeanAnim()
		self.view:SetMiniBeanText(AccountManager:getAccountData():getMiniBean())
	end 
end

--点击关闭按钮
function HomelandShopCtrl:CloseBtnClicked()
	--隐藏所有打开过的子页
	local tabOpenList = self.model:GetTabOpenList()
	for k,v in pairs(tabOpenList) do
		local tabTag = self:GetTagByTabType(k)
		GetInst("UIManager"):Hide(tabTag)

		--部分界面需要隐藏回调
		local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
		if tabCtrl and tabCtrl.Hide then 
			tabCtrl:Hide()
		end 
	end 

	--清理缓存
	self:ClearCache()
	--隐藏主界面
	GetInst("UIManager"):Close(self.define.uiName)

	--回调回去 刷新界面
	if self.model:GetByKey("refreshFlag") then
		local param = self.model:GetIncomingParam()
		if param and param.callbackFunc then
			param.callbackFunc()
		end
	end
end

--页签TabType转换id
function HomelandShopCtrl:GetIdByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return i
		end
	end

	return 0
end

--根据TabType获取tag
function HomelandShopCtrl:GetTagByTabType(tabType)
	for i, v in pairs(self.define.tabs) do
		if tabType == v.index then
			return v.tag
		end
	end

	return ""
end

--切换页签
function HomelandShopCtrl:ChangeTab(tabType, isBtnClick) 
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.None then
		local curTabTag = self:GetTagByTabType(curTabType)
		GetInst("UIManager"):Hide(curTabTag)

		--部分界面需要隐藏回调
		local curTabCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
		if curTabCtrl and curTabCtrl.Hide then 
			curTabCtrl:Hide()
		end 
	end 

	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType, isBtnClick)
	--打开选中的子页
	if tabType ~= self.define.tabType.None then
		local tabTag = self:GetTagByTabType(tabType)
		if not tabOpenList[tabType] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag,{HomelandShopCtrl = self})
			self.model:AddTabToOpenList(tabType)
		else
			--子页已经被打开过
			GetInst("UIManager"):Show(tabTag)
			--部分界面需要显示回调
			local curTabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
			if curTabCtrl and curTabCtrl.Show then 
				curTabCtrl:Show()
			end 
		end 
	end 
end

--点击页签
function HomelandShopCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType, true)
	end 
end

--点击迷你豆
function HomelandShopCtrl:MiniBeanBtnClicked()
	getglobal("BeanConvertFrame"):Show()
end

--点击迷你币
function HomelandShopCtrl:MiniCoinBtnClicked(lastCtrl)
	
	ShopJumpTabView(7, 7, nil, self.model:GetCurTabType());
end