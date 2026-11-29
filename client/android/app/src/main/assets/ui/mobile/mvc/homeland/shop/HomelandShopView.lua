--声明
local HomelandShopView = Class("HomelandShopView",ClassList["UIBaseView"])

--创建
function HomelandShopView:Create(param)
	return ClassList["HomelandShopView"].new(param)
end

--初始化
function HomelandShopView:Init()
	--获取控件
	self.titleText = getglobal("HomelandShopTitleName")
	self.helpBtn = getglobal("HomelandShopHelpBtn")
	self.helpBtnBg = getglobal("HomelandShopTitleBkgHelp")
	self.leftPanel = getglobal("HomelandShopLeftPanel")
	self.shopBkg = getglobal("HomelandShopBkg1")

	--迷你币 家园币
	self.top                = getglobal("HomelandShopTopPanel")
	self.miniBean 			= self:GetChild("MyMiniBean", self.top)
	self.miniBeanText 		= self:GetChild("Font", self.miniBean)
	self.miniBeanAnim 		= self:GetChild("UvA", self.miniBean)
	self.miniCoin           = self:GetChild("MyMiniCoin", self.top)
    self.miniCoinText       = self:GetChild("Font", self.miniCoin)
    self.miniCoinAnim       = self:GetChild("UvA", self.miniCoin)
    self.manorCoin          = self:GetChild("MyManorCoin", self.top)
    self.manorCoinText      = self:GetChild("Font", self.manorCoin)
	self.manorCoinAnim      = self:GetChild("UvA", self.manorCoin)

	self.shopBkg:SetTexUV("board_bottom_blue.png")
	self.shopBkg:SetColor(255, 255, 255)
end

--设置标题
function HomelandShopView:SetTitleText(title)
	self.titleText:SetAnchorOffset(30, 0)
	self.titleText:SetText(title)
end

-- 显示迷你豆动画
function HomelandShopView:ShowMiniBeanAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniBeanText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniBean()
		if curNum > lastNum then
			self.miniBeanAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你豆数量
function HomelandShopView:SetMiniBeanText(beanNum)
	self.miniBeanText:SetText(beanNum)
end


-- 显示迷你币动画
function HomelandShopView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.miniCoinText:GetText())
		local curNum    = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置迷你币数量
function HomelandShopView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

-- 显示家园币动画
function HomelandShopView:ShowManorCoinAnim()
	if self.root:IsShown() then
		local lastNum   = tonumber(self.manorCoinText:GetText())
		local curNum    = GetInst("HomeLandDataManager"):GetMasterHomeCoin()
		if curNum > lastNum then
			self.manorCoinAnim:SetUVAnimation(60, false)
		end
	end
end

-- 设置家园币数量
function HomelandShopView:SetManorCoinText(manorCoinNum)
	self.manorCoinText:SetText(manorCoinNum)
end

--隐藏帮助按钮
function HomelandShopView:HideHelpBtn()
	self.helpBtn:Hide()
	self.helpBtnBg:Hide()
end

--初始化左侧面板
function HomelandShopView:InitLeftPanel()
	TemplateTabBtn_Init("HomelandShopLeftPanelBtn", self.define.tabs, "HomelandShopLeftPanelPlane", "topleft", 12, false)
	
	local planeHeight = 0
	for i, v in pairs(self.define.tabs) do
		local btn = self:GetChild("Btn" .. i, self.leftPanel)
		btn:SetClientID(v.index)

		planeHeight = planeHeight + 72
	end

	local slidingPanel = self:GetChild("Plane", self.leftPanel)
	local srcHeight = slidingPanel:GetHeight()
	local maxHeight = math.max(planeHeight, srcHeight)
	slidingPanel:SetHeight(maxHeight)
end

--更新页签显示状态
function HomelandShopView:UpdateTab(curTabType, isBtnClick)
	for i, v in pairs(self.define.tabs) do
		local btn = self:GetChild("Btn" .. i,self.leftPanel)
		local name = self:GetChild("Name",btn)
		local normal = self:GetChild("Normal",btn)
		local checked = self:GetChild("Checked",btn)

		if v.index == curTabType then
			normal:Hide()
			checked:Show()
			name:SetTextColor(self.define.tabs[i].cColor[1], self.define.tabs[i].cColor[2], self.define.tabs[i].cColor[3])
		else
			normal:Show()
			checked:Hide()
			name:SetTextColor(self.define.tabs[i].nColor[1], self.define.tabs[i].nColor[2], self.define.tabs[i].nColor[3])
		end
	end 
end