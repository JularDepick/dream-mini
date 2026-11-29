--声明
local BasicSettingView = Class("BasicSettingView",ClassList["UIBaseView"])

--创建
function BasicSettingView:Create(param)
	return ClassList["BasicSettingView"].new(param)
end

--初始化
function BasicSettingView:Init()
	self.tabsSliding = self:GetChild("TabsSliding",self.root)
	self.tabsSlidingPlane = self:GetChild("TabsSlidingPlane",self.root)
	self.contentsSliding = self:GetChild("ContentsSliding",self.root)
	self.contentsSlidingPlane = self:GetChild("ContentsSlidingPlane",self.root)
	self.contentHeights = {}

	self.sliderHeight = self.tabsSliding:GetRealHeight()
end

-- --初始化Contents
-- function BasicSettingView:InitContents()
-- 	local function createGroup(groupIndex)
-- 		local typeName = "Frame"
-- 		local widgetName = self.contentsSliding:GetName() .. "Group" .. groupIndex
-- 		local templateName = "BasicSettingGroupTemplate"
-- 		local parentName = self.contentsSliding:GetName()
-- 		local widget = self:GetChild("Group" .. groupIndex,self.contentsSliding)
-- 		if not widget then 
-- 			widget = UIFrameMgr:CreateFrameByTemplate(typeName,widgetName,templateName,parentName)
-- 		end 
-- 		return widget
-- 	end
-- 	local function createItem(groupIndex,itemIndex)
-- 		local typeName = "Frame"
-- 		local widgetName = self.contentsSliding:GetName() .. "Group" .. groupIndex .. "Item" .. itemIndex
-- 		local templateName = "BasicSettingItemTemplate"
-- 		local parentName = self.contentsSliding:GetName() .. "Group" .. groupIndex
-- 		local widget = self:GetChild("Group" .. groupIndex .. "Item" .. itemIndex,self.contentsSliding)
-- 		if not widget then 
-- 			widget = UIFrameMgr:CreateFrameByTemplate(typeName,widgetName,templateName,parentName)
-- 		end 
-- 		return widget
-- 	end
-- 	local function createTemplate(content,item)
-- 		local typeName = "Frame"
-- 		local widgetName = item:GetName() .. content.widgetName 
-- 		local templateName = ""
-- 		if content.templateType == self.define.templateType.title then 
-- 			templateName = "BasicSettingTitleTemplate"
-- 		elseif content.templateType == self.define.templateType.slider then 
-- 			templateName = "BasicSettingSliderTemplate"
-- 		elseif content.templateType == self.define.templateType.switch then 
-- 			templateName = "BasicSettingSwitchTemplate"
-- 		elseif content.templateType == self.define.templateType.optionChoice then 
-- 			templateName = "BasicSettingOptionChoiceTemplate"
-- 		elseif content.templateType == self.define.templateType.btnOptionChoice then 
-- 			templateName = "BasicSettingBtnOptionChoiceTemplate"
-- 		elseif content.templateType == self.define.templateType.gridButton then
-- 			templateName = "BasicSettingGirdTemplate"
-- 		elseif content.templateType == self.define.templateType.listview then
-- 			templateName = "BasicSettingListViewTempLate"
-- 		elseif content.templateType == self.define.templateType.other then
-- 			templateName = content.templateName;
-- 		end

-- 		local parentName = item:GetName()
-- 		local widget = self:GetChild(content.widgetName,item)
-- 		if not widget then 
-- 			widget = UIFrameMgr:CreateFrameByTemplate(typeName,widgetName,templateName,parentName)
-- 		end 
-- 		return widget 		
-- 	end 

-- 	for i = 1,#self.define.tabs do 
-- 		local aGroup = createGroup(i)
-- 		if aGroup then 
-- 			self.contentHeights[i] = {}
-- 			local contents = self.define.tabs[i].contents 
-- 			if contents then 
-- 				for j = 1,#contents do
-- 					local aItem = createItem(i,j)
-- 					self.contentHeights[i][j] = 0
-- 					local aContentList = contents[j]
-- 					for k = 1,#aContentList do 
-- 						local aContent = aContentList[k]
-- 						local aWidget = createTemplate(aContent,aItem)
-- 						aWidget:SetPoint("top",self.contentsSlidingPlane:GetName(),"top",0,self.contentHeights[i][j])
-- 						self.contentHeights[i][j] = self.contentHeights[i][j] + aWidget:GetHeight()
-- 						if aContent.templateType == self.define.templateType.title then 
-- 							self:InitTitleTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.slider then
-- 							self:InitSliderTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.switch then
-- 							self:InitSwitchTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.optionChoice then
-- 							self:InitOptionChoiceTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.btnOptionChoice then 
-- 							self:InitBtnOptionChoiceTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.gridButton then 
-- 							self:InitBtnGirdTemplate(aWidget,aContent)
-- 						elseif aContent.templateType == self.define.templateType.listview then 
-- 							self:InitBtnListViewTemplate(aWidget,aContent)
-- 						end 
-- 					end 
-- 				end 
-- 			end 
-- 		end 
-- 	end 
-- end


--更新Tabs显示
function BasicSettingView:UpdateTabs(openStates,tabIndex,tabChildIndex)
	local function createTab(index)
		local typeName = "Button"
		local itemName = self.tabsSliding:GetName() .. "Tab" .. index 
		local templateName = "BasicSettingTabTemplate"
		local tableViewName = self.tabsSliding:GetName()
		local item = self:GetChild("Tab" .. index,self.tabsSliding)
		if not item then 
			item = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
		end 
		return item 
	end 

	local function createChildTab(index,childIndex)
		local typeName = "Button"
		local itemName = self.tabsSliding:GetName() .. "Tab" .. index .. "Child" .. childIndex
		local templateName = "BasicSettingChildTabTemplate"
		local tableViewName = self.tabsSliding:GetName()
		local item = self:GetChild("Tab" .. index .. "Child" .. childIndex,self.tabsSliding)
		if not item then 
			item = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
		end 
		return item 
	end 

	local x = 171
	local y = 0
	local offsetX = 2
	local offsetY = 3
	local tabHeight = 62
	local childTabHeight = 59
	local openAngle = 90 
	local closeAngle = 0
	local baseIndex = 100
	for i = 1,#self.define.tabs do 
		local aTab = self.define.tabs[i]
		local aTabUI = createTab(i)
		self:GetChild("Name",aTabUI):SetText(aTab.name)
		aTabUI:SetPoint("top",self.tabsSlidingPlane:GetName(),"top",offsetX,y)
		aTabUI:SetClientID(i)
		y = y + tabHeight
		if i == tabIndex then 
			self:GetChild("Dir",aTabUI):SetAngle(openAngle)
			for j = 1,#self.define.tabs[i].tabs do 
				local aChildTab = self.define.tabs[i].tabs[j]
				local aChildTabUI = createChildTab(i,j)
				aChildTabUI:Show()
				aChildTabUI:SetPoint("top",self.tabsSlidingPlane:GetName(),"top",offsetX,y)
				self:GetChild("Name",aChildTabUI):SetText(aChildTab.name)
				if tabIndex == i and tabChildIndex == j then 
					self:GetChild("Normal",aChildTabUI):SetBlendAlpha(1.0)
					self:GetChild("Checked",aChildTabUI):Show()
				else
					self:GetChild("Normal",aChildTabUI):SetBlendAlpha(0.5)
					self:GetChild("Checked",aChildTabUI):Hide()
				end 
				aChildTabUI:SetClientID(i * baseIndex + j)
				y = y + childTabHeight
				if j == #self.define.tabs[i].tabs then 
					y = y + offsetY
				end 
			end 
		else
			self:GetChild("Dir",aTabUI):SetAngle(closeAngle)
			for j = 1,#self.define.tabs[i].tabs do 
				local aChildTabUI = createChildTab(i,j)
				aChildTabUI:Hide()
			end 
		end 
	end 

	if y < self.sliderHeight then
		y = self.sliderHeight
	end
	self.tabsSlidingPlane:SetSize(x,y)
end

-- --更新Contents显示
-- function BasicSettingView:UpdateContents(tabIndex,tabChildIndex)
-- 	local baseWidth = 921
-- 	local baseHeight = 655
-- 	for i = 1,#self.define.tabs do 
-- 		local aGroup = self:GetChild("Group" .. i,self.contentsSliding)
-- 		if aGroup then 
-- 			if tabIndex == i then 
-- 				aGroup:Show()
-- 				for j = 1,#self.define.tabs[i].contents do
-- 					local aItem = self:GetChild("Item" .. j,aGroup)
-- 					if tabChildIndex == j then 
-- 						aItem:Show()
-- 						if self.contentHeights[i][j] > baseHeight then 
-- 							self.contentsSlidingPlane:SetSize(921,self.contentHeights[i][j])
-- 						else
-- 							self.contentsSlidingPlane:SetSize(921,baseHeight)
-- 						end 
-- 					else
-- 						aItem:Hide()
-- 					end 
-- 				end 
-- 			else
-- 				aGroup:Hide()
-- 			end 
-- 		end 
-- 	end 
-- end

