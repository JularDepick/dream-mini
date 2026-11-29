local NavItem = {
}

local mnw = _G.mnw_my_global
local ChatCfg = _G.HomeLandChatCfg

local UiNameList = {
	Name = "Name",
	Icon = "Icon",
	Normal = "Normal",
	Selected = "Selected",
	RedTag = "RedTag",
}

function NavItem:constructor(uiData)
	uiData = uiData or {}
	self.uiData = uiData

	--动态创建rootUi
	local itemName = ChatCfg.UiName.TabList .. ChatCfg.UiName.Relative.Item .. tostring(uiData.id)
	local ui = UIFrameMgr:CreateFrameByTemplate("Button",
												itemName,
												ChatCfg.UiName.TemplateHomeLandChatTabBtn,
												ChatCfg.UiName.TabList)
	ui:SetClientID(uiData.id)

	self:baseConstructor(ui)
	self:__initUI()

	self:refreshByData(uiData)
end


--获取数据
function NavItem:getData()
	return self.m_data or {}
end

function NavItem:refreshByData(uiData, luaIdx)
	if self:isInvalid(self:uiRoot()) then
		return
	end
	if not uiData then
		self:uiRoot():Hide()
		return
	end
	self:uiRoot():Show()
	self.m_data = uiData
	self.m_data.luaIdx = luaIdx
	
	self:getUiByName(UiNameList.Name):SetText(uiData.title)
	self:getUiByName(UiNameList.Icon):SetTextureHuiresXml(uiData.xml)
	self:getUiByName(UiNameList.Icon):SetTexUV(uiData.icon)
	
	self:setUiHeight(self:uiHeight() + 10)
end

--高亮状态
function NavItem:setItemHighlight(bHight)
	if bHight then
		self:getUiByName(UiNameList.Normal):Hide()
		self:getUiByName(UiNameList.Selected):Show()
	else
		self:getUiByName(UiNameList.Selected):Hide()
		self:getUiByName(UiNameList.Normal):Show()		
	end
	
	self:getUiByName(UiNameList.Name):SetTextColor(unpack(bHight and ChatCfg.Nav[1].cColor or ChatCfg.Nav[1].nColor))
end

--获取当前item是否高亮
function NavItem:isItemHighlight()
	return self:getUiByName(UiNameList.Selected):IsShown()
end

--获取sliding panel name
function NavItem:slidingPanelName()
	return ChatCfg.UiName.TabListPanel
end

--红点展示
function NavItem:showUiRedTag(bShow)
	local uiRoot = self:uiRoot()
	if self:isInvalid(uiRoot) then
		return
	end
	self:setUiVisible(self:getUiByName(UiNameList.RedTag), bShow == true) 
end


--private--------------------------------------------------------
function NavItem:__initUI()
	self.allUi, self.allUiName = self:cacheAllUi(UiNameList, self:uiRoot():GetName())
end


--类定义
class.define('NavItem', NavItem, mnw.UiBase)

return NavItem
