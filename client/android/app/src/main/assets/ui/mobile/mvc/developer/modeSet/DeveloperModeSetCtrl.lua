--声明
local DeveloperModeSetCtrl = Class("DeveloperModeSetCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperModeSetCtrl:Create(param)
	return ClassList["DeveloperModeSetCtrl"].new(param)
end

--初始化
function DeveloperModeSetCtrl:Init(param)
	--标签
	self.define.tabs = 
	{
		--1.tab的ID  2.标题名  3.对应的MVC名字
		--快捷入口
		{ 
			clientID = 1, title = GetS(20113), MVCName = "DeveloperQuickEntry"
		},
	}

	--标签类型
	self.define.tabType = 
	{
		--默认
		none = 0,
		--快捷入口
		quickEntry = 1,
	}
end

--启动
function DeveloperModeSetCtrl:Start()
	--初始化标签
	self.view:InitTabs()

end

--刷新
function DeveloperModeSetCtrl:Refresh()
	--首次进入默认为第一页
	local tabType = 1 
	self:TabBtnClicked(tabType)
end

--重置
function DeveloperModeSetCtrl:Reset()

end

--切换tab页面
function DeveloperModeSetCtrl:TabBtnClicked(tabType)
	local clickTabType = tabType or this:GetClientID()
	local lastSelectTabType = self.model:GetTabType()
	--点击的tab不是当前的tab时更新页面
	if clickTabType ~= lastSelectTabType then
		--刷新标签
		self.view:UpdateTabs(clickTabType)
		--打开相应的页面
		self:OpenFrameByTabType(clickTabType, lastSelectTabType)
	 	self.model:SetTabType(clickTabType)
	 end
end

--关闭页面
function DeveloperModeSetCtrl:CloseBtnOnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	--同时关闭对应tab页面
	local selectTabType = self.model:GetTabType()
	GetInst("UIManager"):Close(self.define.tabs[selectTabType].MVCName)
	self.model:SetTabType(0)
end

--根据tab打开相应的页面
function DeveloperModeSetCtrl:OpenFrameByTabType(clickTabType, lastSelectTabType)
	if self.define.tabs[lastSelectTabType] and self.define.tabs[lastSelectTabType].MVCName then
		--先关闭上一次打开的页面
		GetInst("UIManager"):Close(self.define.tabs[lastSelectTabType].MVCName)
	end
	--再打开此次选择的页面
	GetInst("UIManager"):Open(self.define.tabs[clickTabType].MVCName)
end

--跳到开发者学院WIKI首页
function DeveloperModeSetCtrl:OpenCreatorWiki()
	statisticsGameEventNew(31032,11)
	--内置、强制竖屏
	local url = "https://dev-wiki.mini1.cn" .. "?openBrowser=2&portrait=1"
	open_http_link(url, "posting")
end

function OpenDeveloperModeSetFrame()
	GetInst("UIManager"):Open("DeveloperModeSet")
	statisticsGameEventNew(31021)
end