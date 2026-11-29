
--声明
local TriggerAdInMapCtrl = Class("TriggerAdInMapCtrl",ClassList["UIBaseCtrl"])

--创建
function TriggerAdInMapCtrl:Create(param)
	return ClassList["TriggerAdInMapCtrl"].new(param)
end

--初始化
function TriggerAdInMapCtrl:Init(param)
	self.define.timeOut = 15 -- 默认15秒
	self.define.itemIndex = 0
	self.define.intervalTime = 2
end

--启动
function TriggerAdInMapCtrl:Start()
	self.view.root:setUpdateTime(1.0)
end

--刷新
function TriggerAdInMapCtrl:Refresh()
    -- 设置倒计时的开关和时间，默认开启，15秒
    local param = self.model:GetIncomingParam()
    local timeSwitch = true         
    local timeval = self.define.timeOut
    if ns_version and ns_version.ad_trigger_tips_time then
        local val = tonumber(ns_version.ad_trigger_tips_time)
        if val then
            -- 0 表示关闭，否则是倒计时的值
            if val == 0 then
                timeSwitch = false
            end
            timeval = val
        end
    end
    self.model:SetTimeSwitchOn(timeSwitch)
    local adName = param and param.adname or ""
    self.model:SetTimeVal(timeval)
	self.view:RefreshUI(timeval, adName, timeSwitch)
end

--重置
function TriggerAdInMapCtrl:Reset()

end 

-- cancel按钮的触发器回调
function TriggerAdInMapCtrl:doCancelCallBack()
    local param = self.model:GetIncomingParam()
    if param and param.cancelCall then
        param.cancelCall()
    end
end

-- ctrl 的默认的关闭方法
-- 退出地图时，被顶掉时
-- 效果：不回调，没有关闭动画
function TriggerAdInMapCtrl:CloseBtnClicked()
    GetInst("UIManager"):Close(self.define.uiName);
end

-- 取消按钮点击事件, 
-- 效果：回调，有关闭动画
function TriggerAdInMapCtrl:CancelBtnClicked()
    self:doCancelCallBack()
    GetInst("UIManager"):FadeOut(self.define.uiName, 0.3)
end

-- 超时关闭
function TriggerAdInMapCtrl:OnTimeOut()
    self:CancelBtnClicked()
end

--更新事件
function TriggerAdInMapCtrl:OnUpdate()
    local isTimeSwitchOn = self.model:IsTimeSwitchOn()
    if not isTimeSwitchOn then
        return
    end
	local val = self.model:GetTimeVal()
    val = val - 1
    self.model:SetTimeVal(val)
    if val <= 0 then
        self:OnTimeOut()
    else
        self.view:updateTimeText(val)
    end
end

-- ok按钮点击事件
function TriggerAdInMapCtrl:OkBtnClicked()
    GetInst("UIManager"):Close(self.define.uiName);
    local param = self.model:GetIncomingParam()
    if param and param.okCall then
        param.okCall()
    end
end