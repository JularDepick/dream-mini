--声明
local ResourceShopItemTipsView = Class("ResourceShopItemTipsView",ClassList["UIBaseView"])

--创建
function ResourceShopItemTipsView:Create(param)
	return ClassList["ResourceShopItemTipsView"].new(param)
end

--初始化
function ResourceShopItemTipsView:Init()
	--更多格子提示框
	self.m_contentTips 	= self:GetChild("ContentTips")
	--格子详情框
	self.m_itemTips 	= self:GetChild("ItemTips")
	--格子图标
	self.m_icon 		= self:GetChild("Icon", self.m_itemTips)
	--格子名字
	self.m_name 		= self:GetChild("Name", self.m_itemTips)
	--格子类型
	self.m_typeDesc 	= self:GetChild("TypeDesc", self.m_itemTips)
	--格子描述
	self.m_desc 		= self:GetChild("Desc", self.m_itemTips)
	--关闭按钮
	self.m_closeBtn 	= self:GetChild("CloseBtn")
end

--设置图标
function ResourceShopItemTipsView:SetIcon(data)
	local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopItemDetail")
	if ctrl and ctrl.SetGridItemIcon then
		ctrl:SetGridItemIcon(self.m_icon, data)
	end
end

--设置名称
function ResourceShopItemTipsView:SetName(itemName)
	self.m_name:SetText(itemName or "")
end

--设置类型
function ResourceShopItemTipsView:SetTypeDesc(typeDesc)
	self.m_typeDesc:SetText(typeDesc or "")
end

--设置描述
function ResourceShopItemTipsView:SetDesc(itemDesc)
	self.m_desc:SetText(itemDesc or "", 224, 220, 202)
end

--更新ui
function ResourceShopItemTipsView:UpdateUI(data, parent)
	self.m_closeBtn:Hide()
	--非PC端展示关闭按钮
	local isShowCloseBtn = not ClientMgr:isPC()
	if data.isMore then
		self.m_contentTips:Show()
		self.m_itemTips:Hide()

		if isShowCloseBtn then
			self.m_closeBtn:SetPoint("topright", self.define.uiName, "topright", 6, 52)
			self.m_closeBtn:Show()
		end
	else
		self.m_contentTips:Hide()
		self.m_itemTips:Show()

		self:SetIcon(data)
		self:SetName(data.name)
		self:SetTypeDesc(data.typeName)
		self:SetDesc(data.desc)

		if isShowCloseBtn then
			self.m_closeBtn:SetPoint("topright", self.define.uiName, "topright", -11, 6)
			self.m_closeBtn:Show()
		end
	end

	self:SetTipsPos(parent)
end

--设置位置
function ResourceShopItemTipsView:SetTipsPos(parent)
	getglobal(self.define.uiName):SetPoint("bottom", parent:GetName(), "top", 0, 0)
end