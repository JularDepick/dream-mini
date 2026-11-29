--声明
local MiniWorksMapCtrl = Class("MiniWorksMapCtrl",ClassList["UIBaseCtrl"])

--创建
function MiniWorksMapCtrl:Create(param)
	return ClassList["MiniWorksMapCtrl"].new(param)
end

--初始化
function MiniWorksMapCtrl:Init(param)
	--界面常量定义
	--标题
	self.define.title = GetS(3815)
	--页签类型
	self.define.tabType =
	{
		none = 0,
		commend = 1,
		choice = 2,
		player = 3,
		other = 4,
		activity = 5,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,tag = "MiniWorksMapCommend",bHide = false,nameID = 191},
		{index = 2,tag = "MiniWorksMapChoice",bHide = false,nameID = 3816},
		{index = 3,tag = "MiniWorksMapPlayer",bHide = false,nameID = 3817},
		{index = 4,tag = "MiniWorksMapReview",bHide = true,nameID = 3870},
		{index = 5,tag = "MiniWorksMapActivity",bHide = true,nameID = 6063},
	}

end

--启动
function MiniWorksMapCtrl:Start()
	--初始化顶部面板
	self.view:InitTopFrame()
end

--刷新
function MiniWorksMapCtrl:Refresh()
	
end

--重置
function MiniWorksMapCtrl:Reset()
	
end 

--显示
function MiniWorksMapCtrl:Show()

end

--隐藏
function MiniWorksMapCtrl:Hide()

end

--点击过滤按钮
function MiniWorksMapCtrl:FilterBtnClicked()
	
end

--点击排序按钮
function MiniWorksMapCtrl:SortBtnClicked()
	
end

--点击刷新按钮
function MiniWorksMapCtrl:RefreshBtnClicked()
	
end

--点击页签
function MiniWorksMapCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

--切换页签
function MiniWorksMapCtrl:ChangeTab(tabType)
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
		if not tabOpenList[tabType] then
			--子页没有打开过 
			GetInst("UIManager"):Open(tabTag,{shopCtrl = self})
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

--刷新当前页面的UI
function MiniWorksMapCtrl:RefreshCurView(viewRefresher,param)
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		local curTabTag = self.define.tabs[curTabType].tag
		local curCtrl = GetInst("UIManager"):GetCtrl(curTabTag)
	end 
end
