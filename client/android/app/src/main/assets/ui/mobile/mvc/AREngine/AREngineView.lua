local ModelType = {
    AVATAR = 0,
    SKIN = 1,
    ROLE = 2,
    MONSTER = 3,
}
-----------------------------------------------------AREngineView start-----------------------------------------------------
--[==[
    Demo界面主View
]==]
local AREngineView = {

    m_iInitModelViewAngle = 0,

    FCM_MODEL_ANIM_FILENAME = "ar_custom_model_standard5",
    -- FCM_MODEL_ANIM_FILENAME = "ar_custom_standard_human",
    -- FCM_MODEL_ANIM_FILENAME = "2049146491604738420edit",
    -- FCM_MODEL_ANIM_FILENAME = "2049146491604738508",
    -- FCM_MODEL_ANIM_FILENAME = "1583237857",
    -- FCM_MODEL_ANIM_FILENAME = "4023153531583312958edit",
    -- FCM_MODEL_ANIM_FILENAME = "4023153531583812414edit",
    -- FCM_MODEL_ANIM_FILENAME = "4023153531583812295edit",
    -- FCM_MODEL_ANIM_FILENAME = "4023153531583825756edit",

    FCM_MODEL_ANIM_BASE_PATH = "entity/custommodel/",
    -- FCM_MODEL_ANIM_BASE_PATH = "entity/custommodel/fcmexample/",
    -- FCM_MODEL_ANIM_BASE_PATH = "./data/w33621406308441/custommodel/fully/",

    FCM_MODEL_FILE_UIN = -999,
    -- FCM_MODEL_FILE_UIN = 206306853,
    -- FCM_MODEL_FILE_UIN = 402315353,
    -- FCM_MODEL_FILE_UIN = 534771936,
    -- FCM_MODEL_FILE_UIN = 204914649,

    CUSTOM_MODEL_MAP_OWID = 33621406308441,

    AVATAR_BODY_PATH = "entity/player/player12/body.omod",
    -- AVATAR_BODY_PATH = "entity/player/playerAR/bodyactions.omod",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_mat.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_ascl.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump2.omod",
    -- AVATAR_BODY_PATH = "entity/player/player12/avt_jump2.omod",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump_final.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump_final.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump_final2.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump2013.fbx",
    -- AVATAR_BODY_PATH = "./res/entity/player/player12/avt_jump2013.omod",
    AVATAR_ID = 99,

    --[[
        模型旋转相关参数  
        Created on 2019-12-17 at 15:11:08
    ]]
    m_bIsSwept = false,
    m_bHasRotated = false,
    m_iActorPosX = 0,
    m_iActorPosY= 0,
    m_bIsFingerMovedVertically = false,
    m_bIsModelViewFirstClicked = true,
    m_bIsRotatingModel = false,
    m_iFirstTapTime = 0,
    m_tModelAngle = {
        agSwitch = true,
        xAngle = 0,
        yAngle = 0,
        zAngle = 0,
    },
    --[==[
        模型移动相关参数
        Created on 2020-05-25 at 16:16:21
    ]==]
    m_fModelViewAnchorOffsetX = 0,
    m_fModelViewAnchorOffsetY = 0,
    m_fDragBtnAnchorOffsetX = 0,
    m_fDragBtnAnchorOffsetY = 0,
    m_bIsDraggingModel = false,

    --[==[
        【模型测试】按钮点击后几个按钮的布局
        Created on 2020-07-02 at 16:09:05
    ]==]
    m_clsModelTestingButtonsLayoutManager = nil,

    --[==[
        保存模型测试中几个副View
        Created on 2020-07-02 at 16:10:17
    ]==]
    m_aFragments = {},

    MIN_MARGIN = 64,
    --TODO
    m_eCurModelType = ModelType.AVATAR,

    m_clsModelDragger = nil,
    m_clsModelRotator = nil,
}
_G.AREngineView = AREngineView
ClassesCache:insertSuperClass(AREngineView, AbsAREngineView)

function AREngineView:init()
    -- 调试面板
    self:addFragment("HWAREngineDebugView", "ARTestFrameHWDebugFrame", "ARTestFrameDebugBtn");
    -- 调试面板
    self:addFragment("IOSAREngineDebugView", "ARTestFrameIOSDebugFrame", "ARTestFrameDebugBtn");
    -- 内部测试按钮
    self:addFragment("AREngineSelfTestingView", "ARTestFrameSelfTestingFrame", "ARTestFrameSelfTestingBtn");
    -- SDK测试按钮
    self:addFragment("AREngineSDKTestingView", "ARTestFrameSDKTestingFrame", "ARTestFrameSDKTestingBtn");
    -- 选择皮肤
    self:addFragment("AREngineSkinView", "ARTestFrameSkinChoicesFrame", "ARTestFrameSkinChooseBtn");
    -- 选择角色
    self:addFragment("AREngineRoleView", "ARTestFrameRoleChoicesFrame", "ARTestFrameRoleChooseBtn");
    -- 选择怪物
    self:addFragment("AREngineMonsterView", "ARTestFrameMonsterChoicesFrame", "ARTestFrameMonsterChooseBtn");
    -- 选择不同的定制装扮
    self:addFragment("AREngineCustomSkinLibView", "ARTestFrameCustomSkinLibFrame", "ARTestFrameCustomSkinLibBtn");
    -- 播放模型身上拥有的皮肤
    self:addFragment("AREngineAnimationView", "ARTestFrameSequenceIdListFrame", "ARTestFrameSequenceIdListBtn");
    -- 模仿某个皮肤的出场动画
    self:addFragment("AREngineImitationView", "ARTestFrameAppearanceImitatedSkinChoicesFrame", "ARTestFrameAppearanceImitatedSkinChooseBtn");
end 


function AREngineView:addFragment(szFragmentName, szUIRootFrameName, szSwitchBtnName)
    clsFragmentView = _G[szFragmentName]
    self[szFragmentName] = clsFragmentView
    _G[szFragmentName] = nil;

    local aFragments = self.m_aFragments
    aFragments[#aFragments + 1] = clsFragmentView
    clsFragmentView:create();
    clsFragmentView.AREngineView = self
    clsFragmentView.mCallback = self.mCallback
    clsFragmentView:setRootFrameName(szUIRootFrameName);
    clsFragmentView:setSwitchButtonName(szSwitchBtnName);
end

--[==[
    隐藏模型测试其它Frame，并隐藏其它开关按钮
    Created on 2020-07-02 at 16:10:54
]==]
function AREngineView:onHideOtherFragment(clsShownFragment)
    local aFragments = self.m_aFragments
    for i=1, #aFragments do 
        if aFragments[i] ~= clsShownFragment then
            aFragments[i]:hide();
            aFragments[i]:hideSwitchButton();
        end
    end
end

--[==[
    TODO
    Created on 2020-07-02 at 16:11:19
]==]
function AREngineView:onClearOtherFragmentCheckState(clsFragment, clientID)
    local aFragments = self.m_aFragments
    for i=1, #aFragments do 
        if aFragments[i] ~= clsFragment then
            aFragments[i]:clearCheckState();
        end
    end
    if clsFragment then
        clsFragment:clearCheckStateBut(clientID);
    end
    if self.m_eCurModelType ~= ModelType.AVATAR then
        getglobal("ARTestFrameAvatarBtn"):SetChecked(clsFragment == nil and clientID == nil);
    end
end

--[==[
    选择皮肤
    Created on 2020-07-02 at 16:11:27
]==]
function AREngineView:onARSkinBtnClick()
    local modelID = this:GetClientID();
    self.AREngineSkinView:setActingSkinModel(modelID);
    self.AREngineAnimationView.m_iCurSkinId = modelID;
    self.m_eCurModelType = ModelType.SKIN;
    self:onClearOtherFragmentCheckState(self.AREngineSkinView, modelID)
end

--[==[
    选择角色
    Created on 2020-07-02 at 16:11:36
]==]
function AREngineView:onARRoleBtnClick()
    local id = this:GetClientID();
    self.m_eCurModelType = ModelType.ROLE;
    self.AREngineRoleView:setActingRoleModel(id);
    self:onClearOtherFragmentCheckState(self.AREngineRoleView, id)
end

--[==[
    选择怪物
    Created on 2020-07-02 at 16:11:44
]==]
function AREngineView:onARMonsterBtnClick()
    local monsterID = this:GetClientID();
    self.m_eCurModelType = ModelType.MONSTER;
    self.AREngineMonsterView:setActingMonsterModel(monsterID);
    self:onClearOtherFragmentCheckState(self.AREngineMonsterView, monsterID)
end

--[==[
    播放一个动画
    Created on 2020-07-02 at 16:11:53
]==]
function AREngineView:onARSequenceIdBtnClick()
    local sequenceId = this:GetClientID();
    self.AREngineAnimationView:playAnim(sequenceId)
end

--[==[
    模仿一个皮肤的出场动画
    Created on 2020-07-02 at 16:12:02
]==]
function AREngineView:onARAppearanceImitatedSkinBtnClick()
    local modelID = this:GetClientID();
    AbsAREngine:imitateSkinAppearance(modelID);
    self.AREngineImitationView:clearCheckStateBut(modelID);

	local skinDef = DefMgr:getRoleSkinDef(modelID);
    if skinDef and skinDef.ShowTimeEffect then
		getglobal("ARTestFrameModelView"):playEffect(skinDef.ShowTimeEffect, 0);
	end
end

function AREngineView:updateRecordedTime()
    local fs = getglobal("ARTestFrameRecordedTime")
    -- if AbsAREngine:isRecording() then
        -- local seconds = AbsAREngine:getRecordedSeconds();
        -- if seconds > 30 then
        --     self.AREngineSelfTestingView:stopRecording();
        --     return
        -- end
    --     fs:SetText(tostring(seconds));
    -- elseif fs:IsShown() then
    --     fs:Hide();
    --     getglobal("ARTestFrameRecordedTimeBkg"):Hide();
    -- end
end

function AREngineView:displayCurLoopPlayingRow(row)
    local uiEdit = getglobal("ARTestFrameCurLoopPlayingRowEdit")
    if not uiEdit:IsShown() then
        return
    end
    uiEdit:SetText(row .. "")
end

function AREngineView:setActingAvatarModel()
    local udActorBody = AbsAREngine:getActingAvatarActorBody(self.AVATAR_BODY_PATH, self.AVATAR_ID);
    -- udActorBody:setBodyType(3)
    -- udActorBody:addAnimModel(2);
    self:attachUIModelView("ARTestFrameModelView", udActorBody);
    self.m_eCurModelType = ModelType.AVATAR;
    self:onClearOtherFragmentCheckState()
end

function AREngineView:setActingFullyCustomModel()
    local szFullyCustomModelAnimPath = self.FCM_MODEL_ANIM_BASE_PATH .. self.FCM_MODEL_ANIM_FILENAME .. ".fcm";
    local udActorBody = AbsAREngine:getActingFullyCustomModelActorBody(
        szFullyCustomModelAnimPath, self.FCM_MODEL_ANIM_FILENAME, self.FCM_MODEL_FILE_UIN
    );
    self:attachUIModelView("ARTestFrameReferentialModelView", udActorBody);
end

function AREngineView:displayShowARTestFrame()
    local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    print("displayShowARTestFrame(): ");
    local apiId = ClientMgr:getApiId();
    local arApiId = apiId
    if ClientMgr:isPC() then
        arApiId = 7;--华为AREngine
        -- arApiId = 45;--IOS ARKit
		--PC端使用的转换器，方便调试
        SdkManager:createBodyAR(arApiId);
        -- AbsAREngine:setUpperBodyAR();
    end
    if self.loadCustomModelData then
        self:loadCustomModelData()
        self.loadCustomModelData = nil
    end
    
    local getglobal = getglobal
	getglobal("ARTestFrame"):Show();
    -- getglobal("MiniLobbyFrame"):Hide();
    HideMiniLobby(); --mark by hfb for new minilobby
    
    local AbsAREngine = _G.AbsAREngine

    self:setActingFullyCustomModel();
    self:setActingAvatarModel();
    -- local udActorBody = AbsAREngine:newAvatarActorBody(self.AVATAR_BODY_PATH, self.AVATAR_ID);
    -- self:attachUIModelView("ARTestFrameReferentialModelView", udActorBody);

    AbsAREngine:bindModelViewLeft("ARTestFrameModelView");
    AbsAREngine:bindModelViewRight("ARTestFrameReferentialModelView");

    if not self.m_clsModelDragger then
        self.m_clsModelDragger = ModelDraggerFactory:new()
            :setModelView(getglobal("ARTestFrameModelView"))
            :setDragButton(getglobal("ARTestFrameDragBtn"));
    end
    if not self.m_clsModelRotator then
        self.m_clsModelRotator = ModelRotatorFactory:new()
            :setModelView(getglobal("ARTestFrameModelView"))
            :setModelView2(getglobal("ARTestFrameReferentialModelView"))
            :setRotateButton(getglobal("ARTestFrameRotateBtn"));
    end

    if self.createLoadingActorBodies then
        self:createLoadingActorBodies()
        self.createLoadingActorBodies = nil
    end

    if not ClientMgr:isPC() then
        -- ARInterface:addWorldARRenderer();
        -- ARInterface:addWorldBodyARRenderer();
        ARInterface:addBodyAR3DRenderer();
        AbsAREngine:setARMode(true);
        -- AbsAREngine:setARMode(false);
        getglobal("ARTestFrameBkg"):Hide();
        self:onScreenOrientationChanged();
    else
        getglobal("ARTestFrameBkg"):Show();
        AbsAREngine:setARMode(false);
        self:displayOnConfigLandscape();
    end


    if arApiId == 1 or arApiId == 7 then
        self.AREngineDebugView = self.HWAREngineDebugView
        ARInterface:enableOrientationListener();
        -- ARInterface:setPortrait();
        -- self.m_iCurrentOrientation = self.Orientation.PORTRAIT
    elseif arApiId == 45 or arApiId == 345 or arApiId == 346 then
        self.AREngineDebugView = self.IOSAREngineDebugView
        if not ClientMgr:isPC() then
            self.m_iCurrentOrientation = self.Orientation.PORTRAIT
            ARInterface:setPortrait();
        end
    end

    self:showDebugDatum("ARTestFrameCurLoopPlayingRowEdit", "getCurLoopPlayingRow", 0)

    self:initDebugData()
end

function AREngineView:initDebugData()
    if self.AREngineDebugView.initDebugData then
        self.AREngineDebugView:initDebugData()
        self.AREngineDebugView.initDebugData = nil
    end
end

function AREngineView:createLoadingActorBodies()
    AbsAREngine:createLoadingActorBodies(self.AVATAR_BODY_PATH, self.AVATAR_ID, self.FCM_MODEL_ANIM_FILENAME, self.FCM_MODEL_FILE_UIN);
end

function AREngineView:loadCustomModelData()
    -- AbsAREngine:loadCustomModelData(self.CUSTOM_MODEL_MAP_OWID, AccountManager:getUin());
    AbsAREngine:loadMapCustomModelData(33621406308441, 1154525);
    AbsAREngine:loadMapFullyCustomModelData(33621406308441, 402315353);
    AbsAREngine:loadMapFullyCustomModelData(33621406308441, 1154525);
end

function AREngineView:hideARTestFrame()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("hideARTestFrame(): ");
    AbsAREngine:setARMode(false);
    ARInterface:removeRenderer();
	getglobal("ARTestFrame"):Hide();
    -- getglobal("MiniLobbyFrame"):Show();
    ShowMiniLobby(); --mark by hfb for new minilobby
    self:detachUIModelView("ARTestFrameModelView");
    self:detachUIModelView("ARTestFrameReferentialModelView");

    AbsAREngine:stopPlayingDemo();
    AbsAREngine:setCurLoopPlayingRow(0);

    ARInterface:disableOrientationListener();
end

function AREngineView:onARTestFrameClick()
end

function AREngineView:modelTesting()
    local btnAvatar = getglobal("ARTestFrameAvatarBtn")
    if btnAvatar:IsShown() then
        btnAvatar:Hide();
        getglobal("ARTestFrameSkinChooseBtn"):Hide();
        getglobal("ARTestFrameRoleChooseBtn"):Hide();
        getglobal("ARTestFrameMonsterChooseBtn"):Hide();
        getglobal("ARTestFrameCustomSkinLibBtn"):Hide();
        getglobal("ARTestFrameSequenceIdListBtn"):Hide();
        getglobal("ARTestFrameAppearanceImitatedSkinChooseBtn"):Hide();
        getglobal("ARTestFrameDebugBtn"):Show();
        getglobal("ARTestFrameSelfTestingBtn"):Show();
        getglobal("ARTestFrameSDKTestingBtn"):Show();
        getglobal("ARTestFrameReadDemoPointsBtn"):Show();
        getglobal("ARTestFrameLoopPlayingBtn"):Show();
        getglobal("ARTestFrameCurLoopPlayingRowEdit"):Show();
        getglobal("ARTestFrameCurLoopPlayingRowEditBkg"):Show();
    else
        btnAvatar:Show();
        getglobal("ARTestFrameSkinChooseBtn"):Show();
        getglobal("ARTestFrameRoleChooseBtn"):Show();
        getglobal("ARTestFrameMonsterChooseBtn"):Show();
        getglobal("ARTestFrameCustomSkinLibBtn"):Show();
        getglobal("ARTestFrameSequenceIdListBtn"):Show();
        getglobal("ARTestFrameAppearanceImitatedSkinChooseBtn"):Show();

        getglobal("ARTestFrameDebugBtn"):Hide();
        getglobal("ARTestFrameSelfTestingBtn"):Hide();
        getglobal("ARTestFrameSDKTestingBtn"):Hide();
        getglobal("ARTestFrameReadDemoPointsBtn"):Hide();
        getglobal("ARTestFrameLoopPlayingBtn"):Hide();
        getglobal("ARTestFrameCurLoopPlayingRowEdit"):Hide();
        getglobal("ARTestFrameCurLoopPlayingRowEditBkg"):Hide();

        getglobal("ARTestFrameSelfTestingFrame"):Hide();
        getglobal("ARTestFrameSDKTestingFrame"):Hide();

        getglobal("ARTestFrameSelfTestingBtn"):DisChecked();
        getglobal("ARTestFrameSDKTestingBtn"):DisChecked();

        self:layoutParatacticButtons(self.m_clsModelTestingButtonsLayoutManager);
        self.m_clsModelTestingButtonsLayoutManager:layoutAll();
    end
end

function AREngineView:displayOnConfigLandscape()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("displayOnConfigLandscape(): ");
    self.m_iCurrentOrientation = self.Orientation.LANDSCAPE;
    self:onScreenOrientationChanged()
end

function AREngineView:displayOnConfigPortrait()
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("displayOnConfigPortrait(): ");
    self.m_iCurrentOrientation = self.Orientation.PORTRAIT;
    self:onScreenOrientationChanged()
end

function AREngineView:displayResetScreenSize()
    self:onScreenOrientationChanged();
end

function AREngineView:onScreenOrientationChanged()
    --local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    --print("onScreenOrientationChanged(): ");
    local getglobal = getglobal
	local fScale = UIFrameMgr:GetScreenScale();	
	local iScreenWidth = GetScreenWidth();
    local iScreenHeight = GetScreenHeight();
    -- iScreenWidth = iScreenWidth / fScale;
    -- iScreenHeight = iScreenHeight / fScale;
    -- print("onScreenOrientationChanged(): self.m_iCurrentOrientation = ", self.m_iCurrentOrientation);
    -- print("onScreenOrientationChanged(): iScreenWidth = " + iScreenWidth + " | iScreenHeight = " + iScreenHeight);
    -- self:layoutSelfTestingButtons();
    -- self:layoutSDKTestingButtons();
    local uiModelView = getglobal("ARTestFrameModelView");
    local uiReferentialModelView = getglobal("ARTestFrameReferentialModelView")
    local uiRotateView = getglobal("ARTestFrameRotateBtn")
    uiModelView:SetPoint("bottomleft", "ARTestFrame", "bottomleft", 0, 0)
    local iModelViewWidth, iModelViewHeight
    local iRefModelViewWidth
    if self.m_iCurrentOrientation == self.Orientation.LANDSCAPE then
        iModelViewWidth = iScreenWidth * 0.6
        iModelViewHeight = iScreenHeight * 1
        iRefModelViewWidth = iScreenWidth * 0.35
    elseif self.m_iCurrentOrientation == self.Orientation.PORTRAIT then
        iModelViewWidth = iScreenWidth * 0.6
        iModelViewHeight = iScreenHeight * 0.55
        iRefModelViewWidth = iModelViewWidth
    else
        return
    end
    -- print("onScreenOrientationChanged(): iModelViewWidth = " + iModelViewWidth + " | iModelViewHeight = " + iModelViewHeight);
    uiRotateView:SetSize(iModelViewWidth, iModelViewHeight)
    uiReferentialModelView:SetSize(iRefModelViewWidth, iModelViewHeight)
    uiReferentialModelView:SetPoint("center", "ARTestFrameModelView", "right", 128, 0);
end

function AREngineView:displayData(index, data)
    if not self.AREngineDebugView:isShown() then
        return
    end
    self.AREngineDebugView:displayData(index, data);
end

function AREngineView:onLoad()
    this:RegisterEvent("GE_ON_CLICK")
    -- this:RegisterEvent("GE_ON_CHECK")
    this:RegisterEvent("GE_ON_FOCUS_LOST")
    -- this:RegisterEvent("GE_ON_ENTER_PRESSED")
    -- this:RegisterEvent("GE_ON_MOUSE_ENTER")
    -- this:RegisterEvent("GE_ON_MOUSE_LEAVE")
    -- this:RegisterEvent("GE_ON_MOUSE_UP")
    -- this:RegisterEvent("GE_ON_MOUSE_DOWN_UPDATE")
    this:RegisterEvent("GE_ON_MOUSE_DOWN")
    
    --local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    self.m_clsModelTestingButtonsLayoutManager = LayoutManagerFactory:newRelativeOffsetGridLayoutManager()
        :setOffsetX(0)
        :setOffsetY(0)
        :setMarginX(-4)
        :setMarginY(4)
        :setFromRightToLeft()
        :setVertical()
        :setPoint("topright")
        :setRelativeTo("ARTestFrameCloseBtn")
        :setRelativePoint("bottomright")
        :addIrregularUI("ARTestFrameAvatarBtn")
        :addIrregularUI("ARTestFrameSkinChooseBtn")
        :addIrregularUI("ARTestFrameRoleChooseBtn")
        :addIrregularUI("ARTestFrameModelTestingBtn")
        :addIrregularUI("ARTestFrameMonsterChooseBtn")
        :addIrregularUI("ARTestFrameCustomSkinLibBtn")
        :addIrregularUI("ARTestFrameSequenceIdListBtn")
        :addIrregularUI("ARTestFrameAppearanceImitatedSkinChooseBtn");

    local aFragments = self.m_aFragments
    for i=1, #aFragments do 
        aFragments[i]:onLoad()
    end
end

function AREngineView:onGameEvent(szGameEvent)
    local aFragments = self.m_aFragments
    for i=1, #aFragments do 
        if aFragments[i]:onGameEvent(szGameEvent) then
            return
        end
    end

    local ge = GameEventQue:getCurEvent()
    if szGameEvent == "GE_ON_CLICK" then 
        self:onClick(ge.body.onUIEvent.szUIName)
    elseif szGameEvent == "GE_ON_FOCUS_LOST" then 
        self:onFocusLost(ge.body.onUIEvent.szUIName)
    elseif szGameEvent == "GE_ON_ENTER_PRESSED" then 
        self:onEnterPressed(ge.body.onUIEvent.szUIName)
    end
end

function AREngineView:onUpdate()
    self:updateRecordedTime();

    local aFragments = self.m_aFragments
    for i=1, #aFragments do 
        aFragments[i]:onUpdate()
    end
end

function AREngineView:onFocusLost(szUIName)
    if szUIName == "ARTestFrameCurLoopPlayingRowEdit" then
        self:setDebugDatum(
            "ARTestFrameCurLoopPlayingRowEdit", 
            "getCurLoopPlayingRow", 
            "setCurLoopPlayingRow",
            nil,
            0
        )
    else
        return false
    end
    return true
end

function AREngineView:onModelViewMouseDown()
    if self.AREngineDebugView:isShown() then
        return
    end

    self.m_clsModelRotator:onRotateBtnMouseDown(arg1, arg2, arg3, arg4);
end

function AREngineView:onModelViewMouseUp()
    if self.AREngineDebugView:isShown() then
        return
    end
    self.m_clsModelRotator:onRotateBtnMouseUp(arg1, arg2);
    if os.time() - self.m_iFirstTapTime <= 0 then
        self:autoShowDragButton();
    end
end

function AREngineView:onModelViewMouseMove()
    if self.AREngineDebugView:isShown() then
        return
    end
    if self.m_clsModelDragger:isDragging() then
        return
    end
    self.m_clsModelRotator:onRotateBtnMouseMove(arg1, arg2, arg3, arg4);
    
    if not self.m_clsModelRotator.m_bIsModelViewFirstClicked then
        getglobal("ARTestFrameDragBtn"):Hide();
    end
end

function AREngineView:onDragBtnMouseDown()
    if self.AREngineDebugView:isShown() then
        return
    end
    self.m_clsModelDragger:onDragBtnMouseDown(arg1, arg2, arg3, arg4);
end

function AREngineView:onDragBtnMouseUp()
    if self.AREngineDebugView:isShown() then
        return
    end
    self.m_clsModelDragger:onDragBtnMouseUp(arg1, arg2);
end

function AREngineView:onDragBtnHide()
    if self.AREngineDebugView:isShown() then
        return
    end
    self.m_clsModelDragger:onDragBtnHide();
end

function AREngineView:onDragBtnMouseMove()
    if self.AREngineDebugView:isShown() then
        return
    end
    self.m_clsModelDragger:onDragBtnMouseMove(arg1, arg2, arg3, arg4);
end

function AREngineView:onEnterPressed(szUIName)
    return false
end

function AREngineView:onClick(szUIName)
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("AREngineView:onClick(): szUIName = ", szUIName);
    if szUIName == "MiniLobbyFrameTopHuaweiARTestBtn" then 
        self:displayShowARTestFrame();
    elseif self:onClickInMainFrame(szUIName) then
    elseif self:onClickInModelTestingFrame(szUIName) then
    else
        return false
    end
    return true
end

function AREngineView:onClickInMainFrame(szUIName)
    if szUIName == "ARTestFrameCloseBtn" then 
        self:hideARTestFrame();
    elseif szUIName == "ARTestFrameDebugBtn" then 
        self.AREngineDebugView:switch();
    elseif szUIName == "ARTestFrameSelfTestingBtn" then 
        self.AREngineSelfTestingView:switch();
    elseif szUIName == "ARTestFrameSDKTestingBtn" then 
        self.AREngineSDKTestingView:switch();
    elseif szUIName == "ARTestFrameModelTestingBtn" then 
        self:modelTesting();
    elseif szUIName == "ARTestFrame" then
        self:onARTestFrameClick()
    else
        return false
    end
    return true
end

function AREngineView:onClickInModelTestingFrame(szUIName)
    if szUIName == "ARTestFrameSkinChooseBtn" then 
        self.AREngineSkinView:switch();
    elseif szUIName == "ARTestFrameRoleChooseBtn" then 
        self.AREngineRoleView:switch();
    elseif szUIName == "ARTestFrameMonsterChooseBtn" then 
        self.AREngineMonsterView:switch();
    elseif szUIName == "ARTestFrameCustomSkinLibBtn" then 
        self.AREngineCustomSkinLibView:switch();
    elseif szUIName == "ARTestFrameSequenceIdListBtn" then 
        self.AREngineAnimationView:switch();
    elseif szUIName == "ARTestFrameAppearanceImitatedSkinChooseBtn" then 
        self.AREngineImitationView:switch();
    elseif szUIName == "ARTestFrameAvatarBtn" then
        self:setActingAvatarModel();
    else
        return false
    end
    return true
end

function AREngineView:autoShowDragButton()
    local btnDrag = getglobal("ARTestFrameDragBtn")
    if btnDrag then 
        if btnDrag:IsShown() then
            btnDrag:Hide();
        else
            btnDrag:Show(); 
            self:setDragButtonPosition();
        end
    end
end

function AREngineView:setDragButtonPosition()
    local btnDrag = getglobal("ARTestFrameDragBtn")
    if not btnDrag then return end
    local szModelViewName = "ARTestFrameModelView"
    if not btnDrag:IsShown() then
        return
    end
	local fScale = UIFrameMgr:GetScreenScale();	
	local iScreenWidth = GetScreenWidth();
    local iScreenHeight = GetScreenHeight();
    -- iScreenWidth = iScreenWidth / fScale;
    -- iScreenHeight = iScreenHeight / fScale;
    local iLeft = btnDrag:GetLeft();
    local iRight = btnDrag:GetRight();
    local iTop = btnDrag:GetTop();
    local iBottom = btnDrag:GetBottom();

    local szPoint = btnDrag:GetPoint();
    local szRelativePoint = btnDrag:GetRelativePoint();

    local MIN_MARGIN = self.MIN_MARGIN
    if iScreenWidth - iRight < MIN_MARGIN then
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
    elseif iLeft < MIN_MARGIN then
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

    if iTop < MIN_MARGIN then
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
        -- if szPoint == "left" then
        --     szPoint = "bottomleft";
        -- elseif szPoint == "topleft" then
        --     szPoint = "left"
        -- elseif szPoint == "right" then
        --     szPoint = "bottomright";
        -- elseif szPoint == "topright" then
        --     szPoint = "right"
        -- end
        if szRelativePoint == "topright" then
            szRelativePoint = "right";
        elseif szRelativePoint == "right" then
            szRelativePoint = "bottomright"
        elseif szRelativePoint == "topleft" then
            szRelativePoint = "left";
        elseif szRelativePoint == "left" then
            szRelativePoint = "bottomleft"
        end
    elseif iScreenHeight - iBottom < MIN_MARGIN then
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

    -- print("setDragButtonPosition(): szPoint = ", szPoint);
    -- print("szRelativePoint(): szPoint = ", szPoint);
    btnDrag:SetPoint(szPoint, szModelViewName, szRelativePoint, 0, 0);
end
-----------------------------------------------------AREngineView end-----------------------------------------------------