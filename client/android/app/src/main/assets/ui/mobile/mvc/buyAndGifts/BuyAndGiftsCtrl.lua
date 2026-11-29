--[[
    通用购买并附带赠送物品的界面，暂时用在购买验货赠送扭蛋券和活动券界面
]]

-- 声明
local BuyAndGiftsCtrl = Class("BuyAndGiftsCtrl", ClassList["UIBaseCtrl"])

-- 获取物品配置表
local gamblingItemDef = DefMgr:getItemDef(12751)
local fruitItemDef = DefMgr:getItemDef(12752)

-- 界面元素配置表
local paramCfg = {
    firework_gambling = {                           -- 好运烟花（扭蛋券）
        head_title = GetS(30222),
        center_miniIcon = "items/icon12751.png",
        center_tipsIcon = "items/icon10010.png",
        center_name = gamblingItemDef.Name,
        center_tips = GetS(30212),
        center_desc = gamblingItemDef.Desc,
        autobuyText = GetS(30213),
        tips = GetS(30215),
        price = 20,
        buyMoreTimes = 5,
        itemid = 12751,
        giftItemid = 10010,
    },
    firework_fruit = {                              -- 活力烟花（活动券）
        head_title = GetS(30223),
        center_miniIcon = "items/icon12752.png",
        center_tipsIcon = "items/icon10012.png",
        center_name = fruitItemDef.Name,
        center_tips = GetS(30219),
        center_desc = fruitItemDef.Desc,
        autobuyText = GetS(30220),
        tips = GetS(30221),
        price = 20,
        buyMoreTimes = 10,
        itemid = 12752,
        giftItemid = 10012,
    }
}

-- 创建
function BuyAndGiftsCtrl:Create(param)
	return ClassList["BuyAndGiftsCtrl"].new(param)
end

-- 初始化
function BuyAndGiftsCtrl:Init(param)
	-- 创建时传入的参数
	self.param = param
	-- 定义
	self.define = {}
	self.define.uiName = string.gsub(self.className,"Ctrl","")
	-- 事件
	self.event = {}
end

-- 启动
function BuyAndGiftsCtrl:Start()
	-- 将外部传入的参数存入model里
    self.model:SetIncomingParam(self.param)

    self:RegisterEvent("GIE_MINICOIN_CHANGE")
end

-- 处理消息监听
function BuyAndGiftsCtrl:HandleEvent()
    local eventName = arg1

    if eventName == "GIE_MINICOIN_CHANGE" then
		if self.view.root:IsShown() then
			local num = AccountManager:getAccountData():getMiniCoin()
			self.view.hasMiniNum:SetText("×"..num)
		end
	end
end

-- 根据参数刷新页面
function BuyAndGiftsCtrl:Refresh()
    -- 自动购买按钮状态刷新
    local switchTickVisible = false
    local frameType = self.model:GetIncomingParam()
    if frameType == "firework_gambling" then
        if getkv("autoBuyFireworkGambling") == 1 then
            switchTickVisible = true
        end
    elseif frameType == "firework_fruit" then
        if getkv("autoBuyFireworkFruit") == 1 then
            switchTickVisible = true
        end
    end
    self.view:RefreshFrame(paramCfg[frameType], switchTickVisible)

    if ClientCurGame and ClientCurGame.setOperateUI then
        ClientCurGame:setOperateUI(true) --在地图内打开需要累计鼠标
    end 
end

--
function BuyAndGiftsCtrl:Reset()
    if ClientCurGame and ClientCurGame.setOperateUI then
        ClientCurGame:setOperateUI(false) --在地图内关闭
    end 
end

-- 点击关闭按钮
function BuyAndGiftsCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 点击中间物品物品详情区域
function BuyAndGiftsCtrl:CenterFrameClicked()

end

-- 点击购买一次按钮
function BuyAndGiftsCtrl:BuyOneBtnClicked()
    local minicoinNum = AccountManager:getAccountData():getMiniCoin()
    local cfg = paramCfg[self.model:GetIncomingParam()]
    local needMini = cfg.price
    local itemid = cfg.itemid
    local itemName = DefMgr:getItemDef(itemid).Name
    local giftItemid = cfg.giftItemid
    local giftName = DefMgr:getItemDef(giftItemid).Name
	if minicoinNum >= needMini then
		if AccountManager:getAccountData():notifyServerConvertMiniItem(needMini, itemid) == 0 then
			--统计消耗迷你币
			-- local name = "兑换迷你豆".."×"..beanNum
			-- StatisticsTools:expenseMiniCoin(name, 1, needMini)

            -- ShowGameTips(GetS(458).."×"..beanNum, 3)
            ShowGameTips(GetS(30224, itemName.."× 1", giftName.."× 1"), 3)
		end
	else
		local lackNum = needMini - minicoinNum
		local cost, buyNum = GetPayRealCost(lackNum)
		local text = GetS(3597, lackNum)
		StoreMsgBox(1, text, GetS(456), -1, lackNum, needMini)
		if	RechargeSrc ~= nil and RechargeStr ~= nil then
			SetOpenStoreMsgBoxSrc(RechargeSrc, RechargeStr)
			RechargeSrc = nil
			RechargeStr = nil
		end
		getglobal("StoreMsgboxFrame"):SetClientUserData(0, cost)
		getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" )
	end
end

-- 点击购买多次按钮
function BuyAndGiftsCtrl:BuyMoreBtnClicked()
    local minicoinNum = AccountManager:getAccountData():getMiniCoin()
	local cfg = paramCfg[self.model:GetIncomingParam()]
    local needMini = cfg.price * cfg.buyMoreTimes
    local itemid = cfg.itemid
    local itemName = DefMgr:getItemDef(itemid).Name
    local giftItemid = cfg.giftItemid
    local giftName = DefMgr:getItemDef(giftItemid).Name
	if minicoinNum >= needMini then
		if AccountManager:getAccountData():notifyServerConvertMiniItem(needMini, itemid) == 0 then
			-- --统计消耗迷你币
			-- local name = "兑换迷你豆".."×"..beanNum
			-- StatisticsTools:expenseMiniCoin(name, 1, needMini)

            -- ShowGameTips(GetS(458).."×"..beanNum, 3)
            ShowGameTips(GetS(30224, itemName.."× "..(cfg.buyMoreTimes), giftName.."× "..(cfg.buyMoreTimes)), 3)
		end
	else
		local lackNum = needMini - minicoinNum
		local cost, buyNum = GetPayRealCost(lackNum)
		local text = GetS(3597, lackNum)
		StoreMsgBox(1, text, GetS(456), -1, lackNum, needMini)
		if	RechargeSrc ~= nil and RechargeStr ~= nil then
			SetOpenStoreMsgBoxSrc(RechargeSrc, RechargeStr)
			RechargeSrc = nil
			RechargeStr = nil
		end
		getglobal("StoreMsgboxFrame"):SetClientUserData(0, cost)
		getglobal("StoreMsgboxFrame"):SetClientString( "迷你币不足" )
	end
end

-- 自动购买状态切换
function BuyAndGiftsCtrl:AutoBuySwitch()
    local tick = getglobal(this:GetName().."Tick")
    if tick:IsShown() then
		tick:Hide()
	else
		tick:Show()
	end
    if tick:IsShown() then
        if self.model:GetIncomingParam() == "firework_gambling" then    -- 好运烟花（扭蛋券）
            setkv("autoBuyFireworkGambling", 1)
        elseif self.model:GetIncomingParam() == "firework_fruit" then   -- 活力烟花（活动券）
            setkv("autoBuyFireworkFruit", 1)
        end
    else
        if self.model:GetIncomingParam() == "firework_gambling" then
            setkv("autoBuyFireworkGambling", 0)
        elseif self.model:GetIncomingParam() == "firework_fruit" then
            setkv("autoBuyFireworkFruit", 0)
        end
    end
end