--声明
local ARMotionCaptureView = Class("ARMotionCaptureView", ClassList["UIBaseView"])

--创建
function ARMotionCaptureView:Create(param)
	return ClassList["ARMotionCaptureView"].new(param)
end

--[==[
    初始化记录UI
    Created on 2020-04-08 at 11:09:26
]==]
function ARMotionCaptureView:Init()
    --初始化UI
    self:initUIStaticFields();
    -- 初始化旋转相关参数
    self:initModelRotation();
    -- 初始化移动相关参数
    self:initModelDrag();
    -- 初始化保存类型
    self:initAnimTypes();
    -- 初始化SDK
    self:initSDKParams();
    self.IsRecording = false;
end

--初始化UI
function ARMotionCaptureView:initUIStaticFields()
    -- 背景
    self.texBg = self:GetChild("Bg")
    -- 顶部
    self.fsTitle = self:GetChild("TopTitle")
    -- 提示
    self.commonTipsBkg = self:GetChild("TipsBkg")
    self.commonTips = self:GetChild("Tips")
    -- 左上角更多功能
    self.frameTop = self:GetChild("Top")
    self.btnFunMenuSwitch = self:GetChild("FunMenuSwitchBtn", self.frameTop)
    self.FunMenuFrame = self:GetChild("FunMenu", self.frameTop)
    self.btnHelp = self:GetChild("HelpBtn", self.FunMenuFrame)
    self.btnSet = self:GetChild("SetBtn", self.FunMenuFrame)
    self.btnAchievement = self:GetChild("AchievementBtn", self.FunMenuFrame)
    self.btnPoseDetection = self:GetChild("PoseDetectionBtn", self.FunMenuFrame)
    self.btnDemoTest = self:GetChild("DemoTestBtn", self.frameTop);
    -- 右上角
    self.btnSDKDebugSwitch = self:GetChild("SDKDebugSwitchBtn", self.frameTop);
    self.btnUIVisibilitySwitch = self:GetChild("UIVisibilitySwitchBtn", self.frameTop)
    self.btnClose = self:GetChild("CloseBtn", self.frameTop)
    -- 底部
    self.texBottomTipsBg = self:GetChild("BottomTipsBg")
    self.fsBottomTips = self:GetChild("BottomTips")
    self.frameBottom = self:GetChild("Bottom")
    -- 修改动作名字
    self.frameMotionName = self:GetChild("MotionName", self.frameBottom)
    self.ebMotionName = self:GetChild("Edit", self.frameMotionName)

    self.CusActionsBtn = self:GetChild("CusActionsBtn", self.frameBottom)
    -- 保存按钮
    self.SaveBtn = self:GetChild("SaveBtn", self.frameBottom)
    self.SaveBtnGuideGesture = self:GetChild("GuideGesture", self.SaveBtn)
    -- 动作类型选择
    self.sliderAnimTypes = self:GetChild("AnimTypesSlider", self.frameBottom)
    -- 实时播放动作的模型
    self.mvRecord = self:GetChild("Record")
    -- 播放录制数据的模型
    self.mvPreview = self:GetChild("Preview")
    -- 旋转模型辅助按钮
    self.btnModelRotate = self:GetChild("ModelRotateBtn")
    -- 拖动模型辅助按钮
    self.btnModelDrag = self:GetChild("ModelDragBtn")
    -- 模型替换
    self.btnModelReplace = self:GetChild("ModelReplaceBtn")
    -- 录制完成界面
    self.PreviewFun = self:GetChild("PreviewFun")
    self.PreviewFunPlayBtn = self:GetChild("PreviewFunPlayBtn")
    -- 预览进度条
    self.ProgressBar = self:GetChild("PreviewFunProgressBar")
    self.ProgressTime = self:GetChild("PreviewFunProgressBarTime")
    self.ProgressBarProgress = self:GetChild("PreviewFunProgressBarProgress")
    self.ProgressBarShade = self:GetChild("PreviewFunProgressBarShade")
    self.ProgressBarAnim = self:GetChild("PreviewFunProgressBarAnim")
    self.ProgressBarAnim:addBackgroundEffect("particles/ui_lz2_ar.ent", 0, 100, -430)
    -- 倒计时图片
    self.TimerPanel = self:GetChild("TimerPanel")   
    self.Timer = self:GetChild("TimerPanelTimer")    
    local env = get_game_env()
    if env == 1 then
        self.btnSDKDebugSwitch:Show();
    else
        self.btnSDKDebugSwitch:Hide();
    end

    --录制按钮
    self.RecordBtn = self:GetChild("RecordBtn", self.frameBottom)
    self.RecordBtnBkg = self:GetChild("Bkg", self.RecordBtn)
    self.RecordCircle = self:GetChild("Circle", self.RecordBtn)
    self.RecordBtnIcon = self:GetChild("Icon", self.RecordBtn)
    self.RecordTimer = self:GetChild("Timer", self.RecordBtn)
    self.RecordBtnGuideGesture = self:GetChild("GuideGesture", self.RecordBtn);
    self.RecordLoading = {}
    for i = 1, 10 do
        table.insert(self.RecordLoading, i, self:GetChild("Anim"..i, self.RecordBtn))
    end

    -- 设置界面
    self.SettingPanel = self:GetChild("SettingPanel")
    -- 帮助界面
    self.frameHelp = self:GetChild("Help")
    -- 切换装扮界面
    self.ModelSelectionPanel = self:GetChild("ModelSelectionPanel")
    self.ModelSelectionPanelEmpty = self:GetChild("Empty", self.ModelSelectionPanel)
    self.skinListView = self:GetChild("ListView", self.ModelSelectionPanel)
    -- 保存所有的可用皮肤按钮
    self.skinBtnList = {}

    -- 录制引导界面
    self.frameGuidance = self:GetChild("Guidance");
    self.frameGuidanceMotion = self:GetChild("Motion", self.frameGuidance);
    self.aTexGuideMotions = {}
    for i=1, self.define.MAX_GUIDE_MOTION_PIC_COUNT do
        self.aTexGuideMotions[i] = self:GetChild(tostring(i), self.frameGuidanceMotion);
    end
    self.btnGuidanceSkip = self:GetChild("SkipBtn", self.frameGuidance);

    self.frameGuidanceTips = self:GetChild("Tips", self.frameGuidance)
    self.fsGuidanceTipsTitle = self:GetChild("Title", self.frameGuidanceTips);
    self.fsGuidanceTipsContent = self:GetChild("Content", self.frameGuidanceTips);
    
    if ClientMgr:isPC() and env == 1 then 
        self.btnDemoTest:Show();
    else
        self.btnDemoTest:Hide();
    end
end

------------------------------------- 帮助界面-----------------------------------------
--[==[
    帮助按钮
    Created on 2020-04-08 at 10:40:51
]==]
function ARMotionCaptureView:onHelpBtnClick()
    if self.frameHelp:IsShown() then
        self.frameHelp:Hide()
    else
        self.frameHelp:SetFrameLevel(10021);
        self:GetChild("Title", self.frameHelp):SetText(GetS(20362))
        self:GetChild("Content", self.frameHelp):SetText(GetS(20363))
        self.frameHelp:Show()
    end
end

------------------------------------- 设置界面-----------------------------------------
--[==[
    设置按钮
]==]
function ARMotionCaptureView:onSetBtnClick()
    if self.SettingPanel:IsShown() then
        self.SettingPanel:Hide()
        return
    end
        
    self.SettingPanel:Show()
    local delay = getkv("DelayCaptureState")
    if delay == nil then 
        delay = true 
        setkv("DelayCaptureState", delay)
    end
    self:onDelayCaptureSwitch(delay)
end

function ARMotionCaptureView:onDelayCaptureSwitch(delay)    
    local Dot = self:GetChild("DelayCaptureBtnPoint", self.SettingPanel)
    local Tip = self:GetChild("DelayCaptureBtnName", self.SettingPanel)
    Dot:SetGray(not delay)
    Tip:SetText(delay and GetS(21742) or GetS(21743))
    Dot:SetAnchorOffset(delay and 80 or -80, 0)
end

------------------------------------- 切换装扮界面-----------------------------------------
function ARMotionCaptureView:UpdateChangePanel()
    self.skinListView:initData(
        self.skinListView:GetRealWidth2(), 
        self.skinListView:GetRealHeight2(), 
        self.define.ListDef.cell_rows, 
        self.define.ListDef.cell_cols, 
    false)
end

--[==[
    初始化装扮界面
    Created on 2020-11-12 at 16:13:52
]==]
function ARMotionCaptureView:showModelSelectionPanel(skinCount)
    if self.ModelSelectionPanel:IsShown() then
        self.ModelSelectionPanel:Hide()
    else
        if skinCount and skinCount <= 0 then
            self.ModelSelectionPanelEmpty:Show()
        else
            self.ModelSelectionPanelEmpty:Hide()
        end
        self.ModelSelectionPanel:Show()
    end
end

--[==[
    更新
    Created on 2020-11-12 at 16:38:31
]==]
function ARMotionCaptureView:UpdateCellTitle(cell, titleInfo)
    local title = self:GetChild("Title", cell)
    title:SetText(GetS(titleInfo))
    title:Show()
end

function ARMotionCaptureView:UpdateCellContent(cell, skinInfo)
    for i = 1, 4 do
        local btn = self:GetChild(string.format("Cell%d", i), cell)
        btn:SetAnchorOffset(225*(i - 1) + 45, 0)
        if skinInfo[i] then
            self:GetChild("Bg", btn):Show()

            local img = self:GetChild("Normal", btn)
            img:SetTexture(skinInfo[i].img or "", true)
            img:Show()

            -- btn.HeadId = skinInfo[i].headId
            -- btn.SkinId = skinInfo[i].skinId
            btn:SetClientID(skinInfo[i].skinId)
            btn:Show()

            table.insert(self.skinBtnList, btn)
        end
    end
end

function ARMotionCaptureView:HideAllCellSelected()
    for i = 1, #self.skinBtnList do
        self:GetChild("Selected", self.skinBtnList[i]):Hide()
    end
end

--[==[
    
    Created on 2020-11-12 at 16:09:01
]==]
function ARMotionCaptureView:onUpdateModelSelection(this, skinId)
    local selected = self:GetChild("Selected", this)
    if selected and selected:IsShown() then
        self:setActingAvatarModel(ARMotionCaptureSeatID)
        selected:Hide()
    else
        self:setActingSkinModel(skinId)
        for i = 1, #self.skinBtnList do
            local temp = self:GetChild("Selected", self.skinBtnList[i])
            local tempSkinId = self.skinBtnList[i]:GetClientID()
            if temp:IsShown() then
                temp:Hide()
            elseif tempSkinId == skinId then
                temp:Show()
            end
        end
    end
end

-- ListView相关函数
function ARMotionCaptureChangePanelListView_tableCellAtIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ARMotionCapture"):tableCellAtIndex(tableView, idx)
end
function ARMotionCaptureChangePanelListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ARMotionCapture"):numberOfCellsInTableView(tableView)
end
function ARMotionCaptureChangePanelListView_tableCellSizeForIndex(tableView, idx)
	return GetInst("UIManager"):GetCtrl("ARMotionCapture"):tableCellSizeForIndex(tableView, idx)
end
function ARMotionCaptureChangePanelListView_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ARMotionCapture"):tableCellWillRecycle(tableView, cell)
end


--获取名称
function ARMotionCaptureView:getMotionName()
    return self.ebMotionName:GetText() or ""
end

function ARMotionCaptureView:isUIVisible()
    return self.frameBottom:IsShown();
end

-- 点击动作选项
function ARMotionCaptureView:onAnimTypeBtnClick(btn, lastAnimTypeIndex)
    --local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    local animTypeIndex = btn:GetClientID();
    if lastAnimTypeIndex == animTypeIndex then
        return
    end
    local fScale = UIFrameMgr:GetScreenScale();
    local iScreenWidth = GetScreenWidth() / fScale
    local iScreenHeight = GetScreenHeight() / fScale
    local count = self.define.MAX_ANIM_TYPE_DISPLAY_COUNT
    local iBtnWidth = btn:GetRealWidth2();
    local iMarginX = math.ceil((iScreenWidth - count * iBtnWidth) / (count - 1));
    local iCurOffsetX = (animTypeIndex - 1) * (iMarginX + iBtnWidth);
    self.sliderAnimTypes:setCurOffsetX(-iCurOffsetX);
    --print("onAnimTypeBtnClick(): animTypeIndex = ", animTypeIndex, iScreenWidth, iScreenHeight, fScale, iBtnWidth, iMarginX, iCurOffsetX);
    local fs = self:GetChild("Name", btn);
    fs:SetTextColor(16, 199, 255);
    if lastAnimTypeIndex >= 1 and lastAnimTypeIndex <= #self.define.animTypes then
        fs = self:GetChild("TypeBtn" .. lastAnimTypeIndex .. "Name", self.sliderAnimTypes)
        fs:SetTextColor(255, 255, 255);
    end
    self:setAnimTypeIndex(animTypeIndex)
end

-- 更新提示
function ARMotionCaptureView:UpdateCommonTips(szTips)
    self.commonTips:SetText(szTips)
end

-- 控制提示显示与隐藏
function ARMotionCaptureView:SetCommonTipsVisible(isShow)
    if isShow then
        self.commonTips:Show()
        self.commonTipsBkg:Show()
    else
        self.commonTips:Hide()
        self.commonTipsBkg:Hide()
    end
end

-- 更新底部提示.
function ARMotionCaptureView:IsBottomTipsVisible()
    return self.fsBottomTips:IsShown();
end

--[==[
    改变动作类型更新UI
    Created on 2020-09-08 at 17:56:15
]==]
function ARMotionCaptureView:setAnimTypeIndex(index)
    print(debug.traceback());
    print("setAnimTypeIndex(): index = ", index);
    local animTypeName = GetS(self.define.animTypes[index].nameID);
    local tips = GetS(self:getBottomTipsId(), animTypeName)
    self.fsBottomTips:SetText(tips)
    self:onBottomTipsAlphaChange(1);
    self:setBottomTipsVisibility(true);
end

-- 控制底部提示显示与隐藏
function ARMotionCaptureView:setBottomTipsVisibility(visible)
    if visible then
        self.fsBottomTips:Show()
        self.texBottomTipsBg:Show()
    else
        self.fsBottomTips:Hide()
        self.texBottomTipsBg:Hide()
    end
end

function ARMotionCaptureView:onBottomTipsAlphaChange(alpha)
    -- FontString透明度设置有bug
    self.fsBottomTips:SetBlendAlpha(alpha)
    self.texBottomTipsBg:SetBlendAlpha(alpha)
end

function ARMotionCaptureView:close()
    self:detachUIModelView(self.mvRecord);
    self:detachUIModelView(self.mvPreview);
    self:SetCommonTipsVisible(false)
    self:setBottomTipsVisibility(false)
    self:HideAllCellSelected()
    if ARInterface:isSupportable() then
        ARInterface:removeRenderer();
    end
    ARInterface:disableOrientationListener();
    ARInterface:setShowSpecialBg(false);
end

function ARMotionCaptureView:FunMenuSwitchBtnClick()
    if self.FunMenuFrame:IsShown() then
        self.FunMenuFrame:Hide()
    else
        self.FunMenuFrame:Show()
    end
end

function ARMotionCaptureView:worldBodyAR()
    local apiId = ClientMgr:getApiId();
    if ARInterface:isSupportable() then
        ARInterface:setShowSpecialBg(false);
        ARInterface:addWorldBodyARRenderer();
        AbsAREngine:setARMode(true);
        self.texBg:Show();
        -- self.texBg:Show();
    else
        self.texBg:Show();
        -- self:onResetScreenSize();
        if ClientMgr:isPC() then
            self:onResetScreenSize();
        end
    end
    -- ARInterface:enableOrientationListener();
    -- ARInterface:disableOrientationListener();
    if not ClientMgr:isPC() then
        -- ARInterface:enableOrientationListener();
        ARInterface:setPortrait();
        ARInterface:setShowDebugDrawing(false);
    end
end

function ARMotionCaptureView:onResetScreenSize(iScreenWidth, iScreenHeight)
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    local fScale = UIFrameMgr:GetScreenScale();
    if not iScreenWidth then
        iScreenWidth = GetScreenWidth()
    end
    if not iScreenHeight then
        iScreenHeight = GetScreenHeight()
    end
    iScreenWidth = iScreenWidth / fScale;
    iScreenHeight = iScreenHeight / fScale;
    -- print("onResetScreenSize():", iScreenWidth, iScreenHeight, fScale);
    self.m_iOptionButtonsMinMargin = 0
    local iTopMenuBgWidth = iScreenWidth
    local iTopMenuBgHeight = iScreenHeight * 0.1
    local iBottomWidth = iScreenWidth
    local iBottomHeight = iScreenHeight * 0.2
    -- self.frameBottom:SetSize(iBottomWidth, iBottomHeight)
    -- self:getActorBody():setScale(1.15);
    -- local mvw = self.mvRecord:GetRealWidth()
    -- local mvh = self.mvRecord:GetRealHeight()
    -- local mvw2 = self.mvRecord:GetRealWidth2()
    -- local mvh2 = self.mvRecord:GetRealHeight2()
    -- print("onResetScreenSize():", iScreenWidth, iScreenHeight, fScale, mvw, mvh, mvw2, mvh2);
    self.btnModelRotate:SetSize(
        self.mvRecord:GetRealWidth(),
        self.mvRecord:GetRealHeight()
    );
    self.btnModelReplace:SetSize(138, 138);
    self.btnModelDrag:SetSize(138, 138);
    self.sliderAnimTypes:SetPoint("top", self.frameBottom:GetName(), "top", 0, 15);
    self.mvRecord:SetPoint("bottomleft", self.frameBottom:GetName(), "topleft", 0, 0)
    self.RecordBtn:SetPoint("center", self.frameBottom:GetName(), "center", 0, 50)
    self:setOptionButtonsPosition();
    local btn
    local iBtnWidth = 144 / fScale
    local iBtnHeight = iBottomHeight * 0.2
    for i=1, #self.define.animTypes do 
        btn = self:GetChild("TypeBtn" .. i, self.sliderAnimTypes);
        local fs = self:GetChild("Name", btn);
        btn:SetSize(iBtnWidth, iBtnHeight);
    end
    self.sliderAnimTypes:SetSize(iBottomWidth, iBtnHeight + 20);
    local count = self.define.MAX_ANIM_TYPE_DISPLAY_COUNT
    local iMarginX = (iScreenWidth - count * iBtnWidth) / (count - 1);
    self.m_clsAnimTypeBtnsLayoutManager
        --:setOffsetX(iMarginX * 2 + iBtnWidth * 2)
        :setOffsetX((iMarginX + iBtnWidth) * 2)
        :setMarginX(iMarginX)
        :layoutAll()
    
    -- self.CusActionsBtn:SetSize(200 / fScale, 76 / fScale);
    -- self.CusActionsBtn:SetSize(200 / fScale, 76 / fScale);
    -- self.commonTipsBkg:SetSize(700 / fScale, 100 / fScale);
    -- self.commonTips:SetSize(800 / fScale, 70 / fScale);
    -- self.commonTips:SetPoint("center", self.commonTipsBkg:GetName(), "center", 0, 5 / fScale);

    self.RecordBtnGuideGesture:SetSize(145 / fScale, 135 / fScale);
    self.SaveBtnGuideGesture:SetSize(145 / fScale, 135 / fScale);
    self.frameGuidanceTips:SetSize(512 / fScale, 242 / fScale);
end

--[==[
    更新android底层渲染动态背景的最大u值（横屏标准）
    Created on 2020-09-02 at 20:12:31
]==]
function ARMotionCaptureView:adjustGradientBottom()
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    local iScreenHeight = GetScreenHeight();
    local iBottomTop = self.frameBottom:GetTop();
    local fMaxGradientBottom = iBottomTop / iScreenHeight;
    -- print("adjustGradientBottom(): fMaxGradientBottom, iBottomTop, iScreenHeight = ", fMaxGradientBottom, iBottomTop, iScreenHeight);
    ARInterface:setMaxGradientBottom(fMaxGradientBottom);
end
------------------------------------模型相关----------------------------------

function ARMotionCaptureView:initModelRotation()
    self.m_iFirstTapTime = 0;
    self.m_clsModelRotator = ModelRotatorFactory:new()
        :setModelView(self.mvRecord)
        :setRotateButton(self.btnModelRotate);
end

function ARMotionCaptureView:initModelDrag()
    self.m_iOptionButtonsMinMargin = 0;
    self.m_clsModelDragger = ModelDraggerFactory:new()
        :setModelView(self.mvRecord)
        :setDragButton(self.btnModelDrag);
end

function ARMotionCaptureView:initAnimTypes()
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    local count = self.define.MAX_ANIM_TYPE_DISPLAY_COUNT

    local animTypes = self.define.animTypes
    local fsTypeBtnName
    for i=1, #animTypes do 
        fsTypeBtnName = self:GetChild("TypeBtn" .. i .. "Name", self.sliderAnimTypes)
        local name = GetS(animTypes[i].nameID);
        fsTypeBtnName:SetText(name);
        if i == self.define.animTypeDefault then
            fsTypeBtnName:SetTextColor(16, 199, 255);
        end
    end
    local btn = self:GetChild("TypeBtn1", self.sliderAnimTypes)
    local fScale = UIFrameMgr:GetScreenScale();
    local iScreenWidth = GetScreenWidth() / fScale
    local iBtnWidth = btn:GetRealWidth2();
    local iMarginX = math.ceil((iScreenWidth - count * iBtnWidth) / (count - 1));
    self.m_clsAnimTypeBtnsLayoutManager = LayoutManagerFactory:newLinearLayoutManager()
        :setPoint("left")
        :setRelativePoint("left")
        :setRelativeTo(self.sliderAnimTypes:GetName() .. "Plane")
        :addRegularUICount(self.sliderAnimTypes:GetName() .. "TypeBtn", #animTypes)
        :setOffsetX((iMarginX + iBtnWidth) * 2)
        :setMarginX(iMarginX)
        :setMaxColumn(99)
        :setHorizontal()
        :layoutAll()
        --print(
        --    "initAnimTypes(): iBtnWidth = ", iBtnWidth,
        --    "| iMarginX = ", iMarginX,
        --    "| iScreenWidth = ", iScreenWidth
        --);
    --local iCurOffsetX = (self.m_iLastAnimTypeBtnID - 1) * (iMarginX + iBtnWidth);
    --self.sliderAnimTypes:setCurOffsetX(-iCurOffsetX);
end

function ARMotionCaptureView:initSDKParams()
    local apiId = ClientMgr:getApiId();
    local AbsAREngine = _G.AbsAREngine
    if apiId == 1 or apiId == 7 then
        -- 中心点测试
        AbsAREngine:setUseWorldCenter(true);
        AbsAREngine:setUseSDKPointsFitting(true);
        AbsAREngine:setSDKPointsFittingCount(20)
        AbsAREngine:setSDKPointsFittingMaxRMSE(0.25)
    elseif apiId == 45 or apiId == 345 or apiId == 346 then
        AbsAREngine:setUseWorldCenter(false);
        
        AbsAREngine:setUseSDKPointsFitting(true);
        AbsAREngine:setSDKPointsFittingCount(40)
        AbsAREngine:setSDKPointsFittingMaxRMSE(0.25)
    end
end

--[==[
    最开始按下手指，或最开始点击鼠标左键
    Created on 2020-05-27 at 16:37:16
]==]
function ARMotionCaptureView:onModelRotateBtnMouseDown(iKey, szFlag, iPressedDownX, iPressedDownY)
    self.m_iFirstTapTime = os.time();
    -- print("onModelRotateBtnMouseDown(): m_iFirstTapTime = ", self.m_iFirstTapTime);
    self.m_clsModelRotator:onRotateBtnMouseDown(iKey, szFlag, iPressedDownX, iPressedDownY);
end

--[==[
    手指离开屏幕，或鼠标左键松开
    Created on 2020-05-27 at 16:36:56
]==]
function ARMotionCaptureView:onModelRotateBtnMouseUp(iKey, szFlag)
    self.m_clsModelRotator:onRotateBtnMouseUp(iKey, szFlag);
    if self.RecordBtn:IsShown() and os.time() - self.m_iFirstTapTime <= 0 then
        self:autoAdjustActorBodyOptionButtons();
    end
end

--[==[
    旋转模型
    Created on 2020-05-27 at 16:36:38
]==]
function ARMotionCaptureView:onModelRotateBtnMouseMove(iPressedDownX, iPressedDownY, iMouseX, iMouseY)
    if self.m_clsModelDragger:isDragging() then
        return
    end
    self.m_clsModelRotator:onRotateBtnMouseMove(iPressedDownX, iPressedDownY, iMouseX, iMouseY);
    if not self.m_clsModelRotator.m_bIsModelViewFirstClicked then
        self.btnModelDrag:Hide();
        self.btnModelReplace:Hide();
    end
end

function ARMotionCaptureView:onModelDragBtnMouseDown(iKey, szFlag, iPressedDownX, iPressedDownY)
    self.m_clsModelDragger:onDragBtnMouseDown(iKey, szFlag, iPressedDownX, iPressedDownY);
end

function ARMotionCaptureView:onModelDragBtnMouseUp(iKey, szFlag)
    self.m_clsModelDragger:onDragBtnMouseUp(iKey, szFlag);
end

--[==[
    关联旋转按钮的flag，避免拖拽完无法旋转模型
    Created on 2020-05-27 at 16:37:52
]==]
function ARMotionCaptureView:onModelDragBtnHide()
    self.m_clsModelDragger:onDragBtnHide(iKey, szFlag);
end

--[==[
    移动模型
    Created on 2020-05-27 at 16:38:21
]==]
function ARMotionCaptureView:onModelDragBtnMouseMove(iPressedDownX, iPressedDownY, iMouseX, iMouseY)
    self.m_clsModelDragger:onDragBtnMouseMove(iPressedDownX, iPressedDownY, iMouseX, iMouseY);
    if self:checkCloseToScreenEdge() then
        self:setOptionButtonsPosition();
    end
end

--[==[
    切换显示或隐藏替换按钮、移动按钮
    Created on 2020-05-27 at 16:38:37
]==]
function ARMotionCaptureView:autoAdjustActorBodyOptionButtons()
    local btnDrag = self.btnModelDrag
    local btnReplace = self.btnModelReplace;
    if not btnDrag then return end
    if not btnReplace then return end
    if btnDrag:IsShown() then
        btnDrag:Hide();
        btnReplace:Hide();
    else
        btnDrag:Show(); 
        btnReplace:Show();
        self:setOptionButtonsPosition();
    end
end

--[==[
    在拖动模型过程中检查两个功能按钮是否接近或超出屏幕边缘
    Created on 2020-08-27 at 10:15:33
]==]
function ARMotionCaptureView:checkCloseToScreenEdge()
    local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    local btnDrag = self.btnModelDrag
    local btnReplace = self.btnModelReplace;
    if not btnDrag then return false end
    if not btnReplace then return false end
    if not btnDrag:IsShown() then
        return false
    end
    local fScale = UIFrameMgr:GetScreenScale();
    local iScreenWidth = GetScreenWidth();
    local iScreenHeight = GetScreenHeight();
    local iLeft = btnDrag:GetLeft();
    local iRight = btnDrag:GetRight();
    local iTop = btnReplace:GetTop();
    local iBottom = btnDrag:GetBottom();
    local minMargin = self.m_iOptionButtonsMinMargin
    local isCloseTo = false;
    print(
        "checkCloseToScreenEdge(): btn = ", iLeft, iTop, iRight, iBottom, 
        "| screen = ", iScreenWidth, iScreenHeight, fScale
    );
    if iScreenWidth - iRight < minMargin then
        -- 右边缘
        isCloseTo = true;
    elseif iLeft < minMargin then
        -- 左边缘
        isCloseTo = true;
    end
    if iTop < minMargin then
        -- 上边缘
        isCloseTo = true;
    elseif iScreenHeight - iBottom < minMargin then
        -- 下边缘
        isCloseTo = true;
    end
    return isCloseTo;
end

--[==[
    根据按钮在屏幕中的位置，自动调节按钮的锚点和相对锚点
    Created on 2020-05-27 at 16:38:58
]==]
function ARMotionCaptureView:setOptionButtonsPosition()
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    -- print("setOptionButtonsPosition(): ");
    local btnDrag = self.btnModelDrag
    local btnReplace = self.btnModelReplace;
    -- print("setOptionButtonsPosition(): btnDrag = ", btnDrag);
    -- print("setOptionButtonsPosition(): btnReplace = ", btnReplace);
    if not btnDrag then return end
    if not btnReplace then return end
    local szModelViewName = self.m_clsModelRotator.mv:GetName();
    -- print("setOptionButtonsPosition(): szModelViewName = ", szModelViewName);
    -- print("setOptionButtonsPosition(): btnDrag:IsShown() = ", btnDrag:IsShown());
    if not btnDrag:IsShown() then
        return
    end
    local fScale = UIFrameMgr:GetScreenScale();
    local iScreenWidth = GetScreenWidth();
    local iScreenHeight = GetScreenHeight();
    local iLeft = btnDrag:GetLeft();
    local iRight = btnDrag:GetRight();
    local iTop = btnReplace:GetTop();
    local iBottom = btnDrag:GetBottom();
    local szPoint = btnDrag:GetPoint();
    local szRelativePoint = btnDrag:GetRelativePoint();
    ----print("setOptionButtonsPosition(): iScreen = ", iScreenWidth, iScreenHeight);
    --print("setOptionButtonsPosition(): iLeft, iRight, iTop, iBottom = ", iLeft, iRight, iTop, iBottom);
    --print("setOptionButtonsPosition(): before = ", szPoint, szRelativePoint);
    local minMargin = self.m_iOptionButtonsMinMargin
    if iScreenWidth - iRight < minMargin then
        -- 右边缘
        if szPoint == "topleft" then
            szPoint = "topright";
        elseif szPoint == "left" then
            szPoint = "right"
        elseif szPoint == "bottomleft" then
            szPoint = "bottomright"
        end
        if szRelativePoint == "topright" then
            szRelativePoint = "topleft";
        elseif szRelativePoint == "right" then
            szRelativePoint = "left"
        elseif szRelativePoint == "bottomright" then
            szRelativePoint = "bottomleft"
        end
    elseif iLeft < minMargin then
        -- 左边缘
        if szPoint == "topright" then
            szPoint = "topleft";
        elseif szPoint == "right" then
            szPoint = "left"
        elseif szPoint == "bottomright" then
            szPoint = "bottomleft"
        end
        if szRelativePoint == "topleft" then
            szRelativePoint = "topright";
        elseif szRelativePoint == "left" then
            szRelativePoint = "right"
        elseif szRelativePoint == "bottomleft" then
            szRelativePoint = "bottomright"
        end
    end
    if iTop < minMargin then
        -- 上边缘
        if szPoint == "topright" then
            szPoint = "right";
        elseif szPoint == "right" then
            szPoint = "bottomright"
        elseif szPoint == "topleft" then
            szPoint = "left";
        elseif szPoint == "left" then
            szPoint = "bottomleft"
        end
        if szRelativePoint == "topright" then
            szRelativePoint = "right";
        elseif szRelativePoint == "right" then
            szRelativePoint = "bottomright"
        elseif szRelativePoint == "topleft" then
            szRelativePoint = "left";
        elseif szRelativePoint == "left" then
            szRelativePoint = "bottomleft"
        end
    elseif iScreenHeight - iBottom < minMargin then
        -- 下边缘
        if szPoint == "bottomright" then
            szPoint = "right";
        elseif szPoint == "right" then
            szPoint = "topright"
        elseif szPoint == "bottomleft" then
            szPoint = "left";
        elseif szPoint == "left" then
            szPoint = "topleft"
        end
        if szRelativePoint == "bottomright" then
            szRelativePoint = "right";
        elseif szRelativePoint == "right" then
            szRelativePoint = "topright"
        elseif szRelativePoint == "bottomleft" then
            szRelativePoint = "left";
        elseif szRelativePoint == "left" then
            szRelativePoint = "topleft"
        end
    end
    --print("setOptionButtonsPosition(): after  = ", szPoint, szRelativePoint);
    btnDrag:SetPoint(szPoint, szModelViewName, szRelativePoint, 0, 0);
end

--[==[
    依赖倒置原则的流程类函数，与getModelView搭配使用
    下面3个函数类似
    Created on 2020-09-08 at 18:22:20
]==]
function ARMotionCaptureView:setActingAvatarModel(seatid)
    local udActorBody = AbsAREngine:getActingAvatarActorBody(self.define.AVATAR_BODY_PATH, self.define.AVATAR_ID);
    
    if 0 ~= seatid then
        local seatInfo = deep_copy_table(GetInst("ShopDataManager"):GetSkinSeatInfo(ARMotionCaptureSeatID).def)
        SeatInfoSetAvatarBody(udActorBody, seatInfo)
    end

    local modelView = self:getModelView();
    self:attachUIModelView(modelView, udActorBody);
end

function ARMotionCaptureView:setActingSkinModel(nModelID)
    local udActorBody = AbsAREngine:getSkinActorBody(nModelID);
    local modelView = self:getModelView();
    self:attachUIModelView(modelView, udActorBody);
end

function ARMotionCaptureView:setActingFullyCustomModel()
    local szFullyCustomModelAnimPath = self.define.FCM_MODEL_ANIM_BASE_PATH .. self.define.FCM_MODEL_ANIM_FILENAME .. ".fcm";
    local udActorBody = AbsAREngine:getActingFullyCustomModelActorBody(
        szFullyCustomModelAnimPath, self.define.FCM_MODEL_ANIM_FILENAME, self.define.FCM_MODEL_FILE_UIN
    );
    local modelView = self:getModelView();
    self:attachUIModelView(modelView, udActorBody);
end

function ARMotionCaptureView:getActorBody()
    local uiModelView = self:getModelView();
    if not uiModelView then return nil end
    return uiModelView:getActorbody();
end


--[==[
    接口代替判空
    Created on 2020-07-03 at 10:59:29
]==]
function ARMotionCaptureView:attachUIModelView(uiModelView, udActorBody)
    if not uiModelView then return end
    if not udActorBody then return end
    local udOldActorBody = uiModelView:getActorbody();
    if udOldActorBody then
        udOldActorBody:detachUIModelView(uiModelView);
    end
    udActorBody:attachUIModelView(uiModelView);
end

--[==[
    接口代替判空
    Created on 2020-07-03 at 10:59:29
]==]
function ARMotionCaptureView:detachUIModelView(uiModelView)
    if not uiModelView then return end
    local udActorBody = uiModelView:getActorbody();
    if not udActorBody then return end
    udActorBody:detachUIModelView(uiModelView);
end
----------------------------------------------------------------状态模式接口----------------------------------------------------------------
function ARMotionCaptureView:onBodyCapture()
end

function ARMotionCaptureView:onBodyLost()
end

function ARMotionCaptureView:onRecordFinish()
end

function ARMotionCaptureView:onPreviewFinish()
end

function ARMotionCaptureView:startRecording()
end

function ARMotionCaptureView:startPlayingPreviewData()
end

-- 显示与隐藏录制界面UI 
function ARMotionCaptureView:switchUIVisibility(visible)
    if visible == nil then
        visible = not self:isUIVisible();
    end
    if visible then
        self.frameBottom:Show()
        self.btnFunMenuSwitch:Show()
    else 
        self.frameBottom:Hide()
        self.btnFunMenuSwitch:Hide()
        self.FunMenuFrame:Hide()
    end
end

function ARMotionCaptureView:Refresh()
end

function ARMotionCaptureView:OnValueChanged(this, totalTime)
end

function ARMotionCaptureView:UpdatePlayProgress(value)
end

function ARMotionCaptureView:UpdateDelayTimer(index)
end

function ARMotionCaptureView:UpdateRecordBtnBkg(percentage)
end

function ARMotionCaptureView:UpdateRecordBtn(state)
end

function ARMotionCaptureView:restart()
end

function ARMotionCaptureView:setDelayTimerVisibility(visible)
end

function ARMotionCaptureView:onGuidePage(index)
end

function ARMotionCaptureView:onGuidanceSkip()
    
end
----------------------------------------------------------------依赖倒置原则的逻辑类接口----------------------------------------------------------------
--[==[
    20357：#cffffff快录一个#cf7770f@1#n动作吧#n
    20358：#cffffff切换为@1动作#n
]==]
function ARMotionCaptureView:getBottomTipsId()
    return 20358
end

--[==[
    获取不同界面的ModelView
]==]
function ARMotionCaptureView:getModelView()
    return nil
end