--[[
    充值限定引导界面逻辑部分
]]


-- 声明
local ShopRechargeGuideCtrl = Class("ShopRechargeGuideCtrl", ClassList["UIBaseCtrl"])

-- 创建
function ShopRechargeGuideCtrl:Create(param)
	return ClassList["ShopRechargeGuideCtrl"].new(param)
end

-- 初始化
function ShopRechargeGuideCtrl:Init(param)
    self.define.miniCoinBoxMaxNum   = 10        -- 普通档位充值按钮总个数
    self.define.haveSpecial         = false     -- 是否显示特殊充值档位
end

-- 启动
function ShopRechargeGuideCtrl:Start()
end

-- 刷新
function ShopRechargeGuideCtrl:Refresh()
    -- 特殊档位显示渠道apiid表
    local Special_rechageguide_apiids = ns_version.anti_addiction and ns_version.anti_addiction.Special_rechageguide_apiids
    -- 检查当前渠道是否显示特殊充值档位
    if Special_rechageguide_apiids and type(Special_rechageguide_apiids) == "string" then
        local ret = string.find( ',' .. ClientMgr:getApiId() .. ',', Special_rechageguide_apiids )
        if ret then self.define.haveSpecial = true end
    end

    -- 刷新界面
    self.view:Refresh(self.model:GetRechargeItemList(), self.model:GetMonthRechargeData())
end

-- 处理消息监听
function ShopRechargeGuideCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

-- 点击关闭按钮
function ShopRechargeGuideCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 特殊充值档位按钮点击事件
function ShopRechargeGuideCtrl:ShopRechargeGuideSpRecharge()

end