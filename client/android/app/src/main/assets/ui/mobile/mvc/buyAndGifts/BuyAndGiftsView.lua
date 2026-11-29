-- 声明
local BuyAndGiftsView = Class("BuyAndGiftsView", ClassList["UIBaseView"])

-- 创建
function BuyAndGiftsView:Create(param)
	return ClassList["BuyAndGiftsView"].new(param)
end

-- 初始化
function BuyAndGiftsView:Init(param)
	self.root = getglobal(param.define.uiName)
    self.define = param.define

    -- 主界面元素
    self.hasMiniNum                 = getglobal("BuyAndGiftsHasMiniNum")
    self.tips                       = getglobal("BuyAndGiftsTips")
    self.autoBuyText                = getglobal("BuyAndGiftsAutoUseCoinTitle")
    self.autoBuySwitchTick          = getglobal("BuyAndGiftsAutoBuySwitchTick")

    -- Head顶部元素
    self.headTitle                  = getglobal("BuyAndGiftsHeadTitle")

    -- 中间区域的元素
    self.centerFrameMiniIcon        = getglobal("BuyAndGiftsCenterFrameMiniIcon")
    self.centerFrameTipsIcon        = getglobal("BuyAndGiftsCenterFrameTipsIcon")
    self.centerFrameName            = getglobal("BuyAndGiftsCenterFrameName")
    self.centerFrameTips            = getglobal("BuyAndGiftsCenterFrameTips")
    self.centerFrameDesc            = getglobal("BuyAndGiftsCenterFrameDesc1")
    self.centerFrameIcon            = getglobal("BuyAndGiftsCenterFrameIcon")
    self.centerFrameTag             = getglobal("BuyAndGiftsCenterFrameTag")
    self.centerFrameTagName         = getglobal("BuyAndGiftsCenterFrameTagName")
    self.centerFrameCurrencyIcon    = getglobal("BuyAndGiftsCenterFrameCurrencyIcon")
    self.centerFrameCost            = getglobal("BuyAndGiftsCenterFrameCost")

    -- 两个购买按钮
    self.buyAndGiftsBuyOneBtnCost   = getglobal("BuyAndGiftsBuyOneBtnCost")
    self.buyAndGiftsBuyMoreBtnCost  = getglobal("BuyAndGiftsBuyMoreBtnCost")
    self.buyAndGiftsBuyMoreBtnText  = getglobal("BuyAndGiftsBuyMoreBtnText")
end

-- 刷新页面
function BuyAndGiftsView:RefreshFrame(param, swichTickVisible)
    -- Head元素
    self.headTitle:SetText(param.head_title)

    -- CenterFrame的元素
    self.centerFrameMiniIcon:SetTexture(param.center_miniIcon, true)
    self.centerFrameTipsIcon:SetTexture(param.center_tipsIcon, true)
	self.centerFrameName:SetText(param.center_name)
	self.centerFrameName:SetPoint("topleft", "BuyAndGiftsCenterFrame", "top", -195, 20)
    -- self.centerFrameTips:SetText(GetS(1216, "#c46D00A"))
	self.centerFrameTips:SetText(param.center_tips)
	self.centerFrameDesc:SetText(param.center_desc, 255, 253, 233)
	self.centerFrameIcon:Hide()
	self.centerFrameTag:Hide()
	self.centerFrameTagName:Hide()
	self.centerFrameCurrencyIcon:Hide()
    self.centerFrameCost:Hide()

    -- 主界面元素
    self.hasMiniNum:SetText("×"..AccountManager:getAccountData():getMiniCoin())
    self.autoBuyText:SetText(param.autobuyText)
    self.tips:SetText(param.tips)
	if ClientCurGame:isInGame() then
		self.tips:Hide()
	else
		self.tips:Show()
    end

    if swichTickVisible then
        self.autoBuySwitchTick:Show()
    else
        self.autoBuySwitchTick:Hide()
    end

    -- 购买按钮
    self.buyAndGiftsBuyOneBtnCost:SetText(param.price)
    self.buyAndGiftsBuyMoreBtnCost:SetText(param.price * param.buyMoreTimes)
    self.buyAndGiftsBuyMoreBtnText:SetText(GetS(30214, param.buyMoreTimes))
end