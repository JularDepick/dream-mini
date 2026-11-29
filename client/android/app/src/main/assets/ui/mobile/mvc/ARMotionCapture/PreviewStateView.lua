--[==[
    处理预览界面下的UI逻辑
    Created on 2020-09-08 at 17:18:25
]==]
local PreviewStateView = {

}
_G.PreviewStateView = PreviewStateView;

function PreviewStateView:Refresh()
    print("PreviewStateView:Refresh(): ");
    self.mvPreview:Show()
    self.texBg:Show()
    self.frameMotionName:Show()
    self.SaveBtn:Show()
    self.PreviewFun:Show()

    self.mvRecord:Hide()
    self.RecordBtn:Hide()
    self.btnModelDrag:Hide()
    self.btnModelReplace:Hide()
    self.CusActionsBtn:Hide()

    self.ProgressTime:SetText("00:00")

    self.btnModelRotate:SetSize(
        self.mvPreview:GetRealWidth2(),
        self.mvPreview:GetRealHeight2()
    );
    
    self.btnModelRotate:SetPoint("center", self.mvPreview:GetName(), "center", 0, 0)

    self.m_clsModelDragger:disable();
    self.m_clsModelRotator:setModelView(self.mvPreview);

    self:UpdateChangePanel()
    self:UpdatePlayProgress(0)

    self:attachUIModelView(self.mvPreview);
    AbsAREngine:bindModelViewLeft(self.mvPreview:GetName());
end

--[==[
    停止预览
    Created on 2020-09-08 at 16:29:49
]==]
function PreviewStateView:onPreviewFinish()
    local Normal = self:GetChild("Normal", self.PreviewFunPlayBtn)
    local PushedBG = self:GetChild("PushedBG", self.PreviewFunPlayBtn)
    Normal:SetTexUV("icon_play_blue")
    PushedBG:SetTexUV("icon_play_blue")
    Normal:SetAnchorOffset(10,0)
    PushedBG:SetAnchorOffset(10,0)

    self:UpdatePlayProgress(0)
    self.ProgressTime:SetText("00:00")
    -- local width = math.floor(820*value/100)
	self.ProgressBarShade:SetWidth(0)
	self.ProgressBarProgress:SetWidth(0)
end

--[==[
    开始播放预览
    Created on 2020-09-11 at 18:19:34
]==]
function PreviewStateView:startPlayingPreviewData()
    local Normal = self:GetChild("Normal", self.PreviewFunPlayBtn)
    local PushedBG = self:GetChild("PushedBG", self.PreviewFunPlayBtn)
    Normal:SetTexUV("icon_stop_blue")
    PushedBG:SetTexUV("icon_stop_blue")
    Normal:SetAnchorOffset(0,0)
    PushedBG:SetAnchorOffset(0,0)
    
    self.ProgressBar:SetValue(0)
    self.ProgressTime:SetText("00:00")
    -- local width = math.floor(820*value/100)
	self.ProgressBarShade:SetWidth(0)
	self.ProgressBarProgress:SetWidth(0)
end

function PreviewStateView:setBottomTipsVisibility(visible)
    self.super.setBottomTipsVisibility(self, visible);
    if visible then
        self.texBottomTipsBg:SetPoint("bottom", self.frameBottom:GetName(), "top", 0, -100);
    end
end

------------------------------------- 引导界面-----------------------------------------
function PreviewStateView:onGuidePage(index)
    if index == 1 then
        self:onFirstPageGuide()
    elseif index == 2 then
        self:onSecondPageGuide()
    elseif index == 3 then
        self:onThirdPageGuide()
    elseif index == 4 then
        self:onFourthPageGuide()
    else
        self:onGuidanceSkip();
    end
end

--[==[
    显示一个欢迎小窗，并将引导界面的第一步显示
    Created on 2020-12-05 at 16:06:40
]==]
function PreviewStateView:onFirstPageGuide()
    local uiModelView = self:getModelView();
    self.frameGuidance:SetFrameLevel(10020);
    uiModelView:SetFrameLevel(10021);
    self.btnModelRotate:SetFrameLevel(10022);
    self.frameHelp:SetFrameLevel(10023);

    self:GetChild("Title", self.frameHelp):SetText(GetS(20345))
    self:GetChild("Content", self.frameHelp):SetText(GetS(20485))

    self.frameGuidance:Show();
    self.btnModelRotate:Show();
    self.frameHelp:Show();
end

--[==[
    顶部介绍
    Created on 2020-12-05 at 16:06:40
]==]
function PreviewStateView:onSecondPageGuide()
    local uiModelView = self:getModelView();
    self.frameGuidanceTips:SetFrameLevel(10023);

    self.frameGuidanceTips:SetPoint("center", uiModelView:GetName(), "top", 0, 50);

    self.fsGuidanceTipsTitle:SetText(GetS(20479));
    self.fsGuidanceTipsContent:SetText(GetS(20473));

    self.frameGuidanceTips:Show();
    self.frameHelp:Hide();
end


--[==[
    引导点击保存界面
    Created on 2020-12-05 at 16:06:40
]==]
function PreviewStateView:onThirdPageGuide()
    local uiModelView = self:getModelView();
    uiModelView:SetFrameLevel(10010);
    self.btnModelRotate:SetFrameLevel(10011);
    self.frameGuidanceTips:SetFrameLevel(10020);
    self.SaveBtn:SetFrameLevel(10021);

    self.frameGuidanceTips:SetPoint("bottom", self.SaveBtn:GetName(), "top", 0, -22);
    self.SaveBtnGuideGesture:SetPoint("top", self.SaveBtn:GetName(), "right", 30, -60);

    self.fsGuidanceTipsTitle:SetText(GetS(20479));
    self.fsGuidanceTipsContent:SetText(GetS(20474));

    self.SaveBtnGuideGesture:Show();
end

function PreviewStateView:onFourthPageGuide()
    local uiModelView = self:getModelView();
    uiModelView:SetFrameLevel(10010);
    self.btnModelRotate:SetFrameLevel(10011);
    self.SaveBtn:SetFrameLevel(10010);
    self.frameHelp:SetFrameLevel(10021);

    self:GetChild("Title", self.frameHelp):SetText(GetS(20345))
    self:GetChild("Content", self.frameHelp):SetText(GetS(20486))

    self.frameGuidanceTips:Hide();
    self.SaveBtnGuideGesture:Hide();
    self.frameHelp:Show();
end

function PreviewStateView:onGuidanceSkip()
    local uiModelView = self:getModelView();
    uiModelView:SetFrameLevel(10010);
    self.btnModelRotate:SetFrameLevel(10011);
    self.SaveBtn:SetFrameLevel(10010);

    self.frameGuidance:Hide();
    self.frameGuidanceTips:Hide();
    self.SaveBtnGuideGesture:Hide();
    self.frameHelp:Hide();
    self.btnModelRotate:Show();
end

-------------------------------------滑动条--------------------------------------
function PreviewStateView:OnValueChanged(this, totalTime)
    local value = this:GetValue()
    -- 加5为四舍五入
    self.ProgressTime:SetText(string.format("00:%02d", math.floor((totalTime * (value + 5)) / 100)))
    -- self.ProgressTime:SetText(string.format("00:%02d", math.floor((totalTime * value) / 100)))

    local width = math.floor(820*value/100)
	self.ProgressBarShade:SetWidth(width)
    self.ProgressBarProgress:SetWidth(width)
    
    if value > 0 and value <= 100 then
        self.ProgressBarAnim:Show()
    else
        self.ProgressBarAnim:Hide()
    end
    self.ProgressBarAnim:SetAnchorOffset(width - 100, 0)
end

--更新进度条 value[0, 100]
function PreviewStateView:UpdatePlayProgress(value)
    self.ProgressBar:SetValue(value)
end

function PreviewStateView:restart()
    self:detachUIModelView(self.mvPreview);
end
----------------------------------------------------------------依赖倒置原则的实现接口----------------------------------------------------------------
--[==[
    20358：#cffffff切换为@1动作#n
]==]
function PreviewStateView:getBottomTipsId()
    return 20358
end

function PreviewStateView:getModelView()
    return self.mvPreview;
end