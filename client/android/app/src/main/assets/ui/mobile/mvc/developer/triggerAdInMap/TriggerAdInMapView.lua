--声明
local TriggerAdInMapView = Class("TriggerAdInMapView",ClassList["UIBaseView"])

--创建
function TriggerAdInMapView:Create(param)
	return ClassList["TriggerAdInMapView"].new(param)
end

--初始化
function TriggerAdInMapView:Init()
    -- 时间
    self.m_textTime = self:GetChild("Time", self.root)
    -- 内容
    self.m_textDesc = self:GetChild("Desc", self.root)
    -- ok按钮
    self.m_btnOk = self:GetChild("OkBtn", self.root)
    self.m_okKeypic = self:GetChild("KeyPic", self.m_btnOk)
    self.m_okKeytxt = self:GetChild("KeyY", self.m_btnOk)
    self.m_okName = self:GetChild("Name", self.m_btnOk)
    -- cancel按钮
    self.m_btnCancel = self:GetChild("CancelBtn", self.root)
    self.m_cancelKeypic = self:GetChild("KeyPic", self.m_btnCancel)
    self.m_cancelKeytxt = self:GetChild("KeyESC", self.m_btnCancel)
    self.m_cancelName = self:GetChild("Name", self.m_btnCancel)
end

--刷新界面
function TriggerAdInMapView:RefreshUI(timeVal, adName, timeSwitchOn)
    local isPc = ClientMgr.isPC and ClientMgr:isPC() or false
    if not isPc then
        self.m_okKeypic:Hide()
        self.m_okKeytxt:Hide()
        self.m_okName:SetPoint("center", self.m_btnOk:GetName(), "center", 0, 0)
        self.m_cancelKeypic:Hide()
        self.m_cancelKeytxt:Hide()
        self.m_cancelName:SetPoint("center", self.m_btnCancel:GetName(), "center", 0, 0)
    end
    self.m_textDesc:SetText(GetS(32001, adName), 224, 220, 202)
    self:updateTimeText(timeVal)
    if not timeSwitchOn then
        self.m_textTime:Hide()
    else
        self.m_textTime:Show()
    end
end

-- 更新倒计时
function TriggerAdInMapView:updateTimeText(timeVal)
    if timeVal then
        if timeVal < 0 then
            timeVal = 0
        end
        self.m_textTime:SetText("("..tostring(timeVal) .. "s)")
    end
end