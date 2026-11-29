--声明
local CloudServerAppealView = Class("CloudServerAppealView",ClassList["UIBaseView"])
--创建
function CloudServerAppealView:Create(param)
    return ClassList["CloudServerAppealView"].new(param)
end

--初始化
function CloudServerAppealView:Init()
    --getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
    
    --关闭按钮
    self.closeBtn = getglobal("CloudServerAppealCloseBtn")

    --文本框
    self.content = getglobal("CloudServerAppealContent")
    self.contextBg = getglobal("CloudServerAppealContentContentBkg")
    self.contextEdit = getglobal("CloudServerAppealContentContextEdit")
    self.contextEditHint = getglobal("CloudServerAppealContentContextEditHint")

    --取消按钮
    self.cancelBtn = getglobal("CloudServerAppealCancelBtn")
    --提交按钮
    self.submitBtn = getglobal("CloudServerAppealSubmitBtn")

    for i=1, 2 do
        self["tipsText"..i] = getglobal("CloudServerAppealTips"..i)
    end

    self:initTipsTextShow()
end

function CloudServerAppealView:Refresh()
end

function CloudServerAppealView:GetContentText()
    return self.contextEdit:GetText()
end

function CloudServerAppealView:Context_OnFocusGained()
    self.contextEditHint:Hide()
end

function CloudServerAppealView:Context_OnTabPressed()
    self.contextEditHint:Hide()
end

function CloudServerAppealView:RefreshContextEditRef()
    self.contextEdit:SetText("")
	self.contextEditHint:Show()
end

function CloudServerAppealView:initTipsTextShow()
    self.tipsText1:SetText(GetS(9782), 83, 95, 97)
    self.tipsText2:SetText(GetS(9783), 255, 0, 0)
end

function CloudServerAppealView:EnableSubmitBtn(enable)
    if enable then
        self.submitBtn:Enable()
    else
        self.submitBtn:Disable()
    end
end