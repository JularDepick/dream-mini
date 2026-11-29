--声明
local DeveloperModeSetView = Class("DeveloperModeSetView",ClassList["UIBaseView"])

--创建
function DeveloperModeSetView:Create(param)
	return ClassList["DeveloperModeSetView"].new(param)
end

--初始化
function DeveloperModeSetView:Init()
	self.tabs = self:GetChild("Tabs")
end
 
--初始化标签
function DeveloperModeSetView:InitTabs()
	local function createTab(index)
		local typeName = "Button"
		local widgetName = self.tabs:GetName() .. "Tab" .. index
		local templateName = "DeveloperModeSetTabBtnTemplate"
		local parentName = self.tabs:GetName()
		local widget = self:GetChild("Tab" .. index,self.tabs)
		if not widget then 
			widget = UIFrameMgr:CreateFrameByTemplate(typeName,widgetName,templateName,parentName)
		end 
		return widget
	end

	for i = 1,#self.define.tabs do 
		local aTabDef = self.define.tabs[i]
		local aTab = createTab(i)
		aTab:SetClientID(self.define.tabs[i].clientID)
		self:GetChild("Name",aTab):SetText(self.define.tabs[i].title)
	end 

	self:GetChild("CreatorWikiRich"):SetText("#L"..GetS(20127))
end
 
--更新tab
function DeveloperModeSetView:UpdateTabs(TabType)
	 
end
