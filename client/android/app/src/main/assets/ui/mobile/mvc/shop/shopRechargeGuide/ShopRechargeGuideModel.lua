--[[
    充值限定引导界面数据部分
]]


-- 声明
local ShopRechargeGuideModel = Class("ShopRechargeGuideModel", ClassList["UIBaseModel"])

-- 创建
function ShopRechargeGuideModel:Create(param)
	return ClassList["ShopRechargeGuideModel"].new(param)
end

-- 初始化
function ShopRechargeGuideModel:Init()
    self.data.incomingParam = {}
    -- 月充值总额
    self.data.incomingParam.monthRechargeData = nil
end

-- 充值档位信息接口
function ShopRechargeGuideModel:GetRechargeItemList()
	return self.data.incomingParam.rechargeItemList
end

-- 本月充值数据表（总额和限定额度）接口
function ShopRechargeGuideModel:GetMonthRechargeData()
    return self.data.incomingParam.monthRechargeData
end