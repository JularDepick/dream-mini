-- 声明
local SuccBoxCtrl = Class("SuccBoxCtrl", ClassList["UIBaseCtrl"])
-- 创建
function SuccBoxCtrl:Create(param)
    return ClassList["SuccBoxCtrl"].new(param)
end
-- 初始化
function SuccBoxCtrl:Init(param)
end
-- 启动
function SuccBoxCtrl:Start()
end

-- 刷新
function SuccBoxCtrl:Refresh()
    local params = self.model:GetIncomingParam()
    self.view:InitView(params.data)
end

-- 重置
function SuccBoxCtrl:Reset()

end

function SuccBoxCtrl:SuccBoxClose()
    GetInst("UIManager"):Close("SuccBox")
end

-- 取消
function SuccBoxCtrl:CancelBtn_OnClick()
    self:SuccBoxClose()
end

-- 确定
function SuccBoxCtrl:SureBtn_OnClick()
    if IsUIFrameShown("HomelandShop") then
        GetInst("UIManager"):GetCtrl("HomelandShop"):CloseBtnClicked()
    end
    self:SuccBoxClose()
    --重新加载地图
    EnterHomeLandInfo= { step = HomeLandInterativeStep.RELOAD_OWN_HOME_LAND }
    ExitHomeLandAndTurnToNextOperate()
end
