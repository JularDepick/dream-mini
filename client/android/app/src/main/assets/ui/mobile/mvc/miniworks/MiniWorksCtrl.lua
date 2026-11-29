--声明
local MiniWorksCtrl = Class("MiniWorksCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksCtrl:Create(param)
	return ClassList["MiniWorksCtrl"].new(param)
end

--初始化
function MiniWorksCtrl:Init(param)
	--界面常量定义
	--标题
	self.define.title = GetS(3815)
	--页签类型
	self.define.tabType =
	{
		none = 0,
		main = 1,
		map = 2,
		material = 3,
		theme = 4,
		collect = 5,
		search = 6,
		mine = 7,
		other = 8,
		template = 9,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,tag = "MiniWorksMain",bHide = false,nameID = 3859,icon = "icon_home_tab",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 2,tag = "MiniWorksMap", bHide = false,nameID = 6030,icon = "icon_map_tab",     nColor = {158,225,231},cColor ={255,153,63}},
		{index = 3,tag = "",	 bHide = false,nameID = 4777,icon = "icon_material_tab",nColor = {158,225,231},cColor ={255,153,63}},
		{index = 4,tag = "",     bHide = false,nameID = 3871,icon = "icon_subject_tab", nColor = {158,225,231},cColor ={255,153,63}},
		{index = 5,tag = "",     bHide = false,nameID = 3872,icon = "icon_like_tab",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 6,tag = "MiniWorksFrameSearch",bHide = false,nameID = 3818,icon = "icon_search_tab",  nColor = {158,225,231},cColor ={255,153,63}},
		{index = 7,tag = "",     bHide = false,nameID = 6031,icon = "icon_mine_tab",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 8,tag = "",     bHide = true, nameID = 3870,icon = "icon_home_tab",    nColor = {158,225,231},cColor ={255,153,63}},
		{index = 9,tag = "MiniWorksTemplate",bHide = true, nameID = 25217,icon = "icon_mould_tab",    nColor = {158,225,231},cColor ={255,153,63}},
	}

	--MapInfoHttp
end

--启动
function MiniWorksCtrl:Start()
	--设置标题
	self.view:SetTitleText(self.define.title)
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("MiniWorksCloseBtn", function () self:CloseBtnClicked() end)
	--初始化左侧面板
	self.view:InitLeftPanel()
	--设置网络状态
	self.view:SetNetWorkStatus()
end

--刷新
function MiniWorksCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	--切换到指定页签
	local tabType = self.model:GetCurTabType()
	if incomingParam and incomingParam.tabType then
		tabType = incomingParam.tabType
	else
		tabType = self.define.tabType.main
	end 
	self:ChangeTab(tabType)

	--隐藏上一个页面
	self.view:ShowLastView(false, incomingParam.entryType)
end

--重置
function MiniWorksCtrl:Reset()
	
end 

--界面刷新
function MiniWorksCtrl:Update()
	
end

--点击关闭按钮
function MiniWorksCtrl:CloseBtnClicked()
	if self.model:GetDetailPanel() then
		GetInst("UIManager"):GetCtrl("MiniWorksMain"):ShowCommendDetailPanel(false)
		return
	end
	--隐藏所有打开过的子页
	local tabOpenList = self.model:GetTabOpenList()
	for k,v in pairs(tabOpenList) do 
		local tabTag = self.define.tabs[k].tag
		GetInst("UIManager"):Hide(tabTag)
		--部分界面需要隐藏回调
		local tabCtrl = GetInst("UIManager"):GetCtrl(tabTag)
		if tabCtrl and tabCtrl.Hide then 
			tabCtrl:Hide()
		end 
	end 
	--隐藏主界面
	GetInst("UIManager"):Close(self.define.uiName)
	--显示大厅页面
	local incomingParam = self.model:GetIncomingParam()
	self.view:ShowLastView(true, incomingParam.entryType)
end

--切换页签
function MiniWorksCtrl:ChangeTab(tabType)
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabType].tag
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
	self.view:UpdateTab(tabType)
	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		local tabTag = self.define.tabs[tabType].tag
		if tabTag == "" then return end
		if not tabOpenList[tabType] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag,{miniworksCtrl = self})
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
function MiniWorksCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

--刷新当前页面的UI
function MiniWorksCtrl:RefreshCurView(viewRefresher,param)
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabType].tag
		local curCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
	end 
end

function MiniWorksCtrl:ShowMainFrame(bshow)
	if bshow then
		self:ChangeTab(self.define.tabType.main)
	else
		self:ChangeTab(0)
	end
	self.view:ShowLeftPanel(bshow)
	self.model:SetDetailPanel(not bshow)
end