--声明
local BasicSettingModel = Class("BasicSettingModel",ClassList["UIBaseModel"])

--创建
function BasicSettingModel:Create(param)
	return ClassList["BasicSettingModel"].new(param)
end

--初始化
function BasicSettingModel:Init()
	self.define.lastSelectTab = {	--前一次打开页面的打开状态
		tabIndex = 1,
		childIndex = 1
	}
	self.define.lastWorldId = CurWorld:getOWID()	--上次打开的地图ID
	self.data.tabIndex = -1
	self.data.tabChildIndex = -1
	self:Reset()
	self.openPage = nil;
end

--重置
function BasicSettingModel:Reset()
	self.data.tabIndex = -1
	self.data.tabChildIndex = -1
	self.data.tabOpenStates = {}
	for i = 1,#self.define.tabs do 
		if i == 1 then 
			self.data.tabOpenStates[i] = true
		else
			self.data.tabOpenStates[i] = false 
		end 
	end 
end

--获取当前选择的Tab索引
function BasicSettingModel:GetTabIndex()
	return self.data.tabIndex,self.data.tabChildIndex
end

--设置当前选择的Tab索引
function BasicSettingModel:SetTabIndex(tabIndex,tabChildIndex)
	if tabIndex then 
		self.data.tabIndex = tabIndex
	end 
	if tabChildIndex then 
		self.data.tabChildIndex = tabChildIndex
	end 
end

--获取所有Tab的打开状态
function BasicSettingModel:GetTabOpenStates()
	return self.data.tabOpenStates
end

--获取Tab的打开状态
function BasicSettingModel:GetTabOpenState(tabIndex)
	return self.data.tabOpenStates[tabIndex]
end

--设置Tab的打开状态
function BasicSettingModel:SetTabOpenState(tabIndex,state)
	self.data.tabOpenStates[tabIndex] = state
end

function BasicSettingModel:GetLastSelectTab()
	return self.define.lastSelectTab
end

function BasicSettingModel:SetLastSelectTab(tabId, childId)
	self.define.lastSelectTab.tabIndex = tabId or 1
	self.define.lastSelectTab.childIndex = childId or 1
end

function BasicSettingModel:GetWorldId()
	return self.define.lastWorldId
end

function BasicSettingModel:ResetWorldId()
	self.define.lastWorldId = CurWorld:getOWID()
end