--声明
local ARMotionCaptureCtrl = Class("ARMotionCaptureCtrl",ClassList["UIBaseCtrl"])

--[==[
    MVC状态：
        view和model未创建
    Created on 2020-09-09 at 11:43:24
]==]
function ARMotionCaptureCtrl:Create(param)
	return ClassList["ARMotionCaptureCtrl"].new(param)
end

--[==[
    ClassEx.lua的类构造函数
    简述：
        初始化
    MVC状态：
        view和model未创建
        self是ARMotionCaptureCtrl
]==]
function ARMotionCaptureCtrl:Init(param)
    --界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
    -- print(debug.traceback());
    local define = self.define
    define.AVATAR_BODY_PATH = "entity/player/player12/body.omod"
    -- define.AVATAR_BODY_PATH = "entity/player/playerAR/bodyactions.omod"
    define.AVATAR_ID = 99
    
    define.FCM_MODEL_ANIM_FILENAME = "ar_custom_model_standard5";
    -- define.FCM_MODEL_ANIM_FILENAME = "1583237857";
    -- define.FCM_MODEL_ANIM_FILENAME = "4023153531583312958edit";
    -- define.FCM_MODEL_ANIM_FILENAME = "4023153531583812414edit";
    -- define.FCM_MODEL_ANIM_FILENAME = "4023153531583812295edit";
    -- define.FCM_MODEL_ANIM_FILENAME = "4023153531583825756edit";

    -- define.FCM_MODEL_ANIM_BASE_PATH = "entity/custommodel/";
    define.FCM_MODEL_ANIM_BASE_PATH = "./data/w33621406308441/custommodel/fully/";

    -- define.FCM_MODEL_FILE_UIN = -999;
    define.FCM_MODEL_FILE_UIN = 402315353;
    -- define.FCM_MODEL_FILE_UIN = 534771936;

    define.CUSTOM_MODEL_MAP_OWID = 33621406308441;

    --动画类型 上报埋点对应动作ID类型（0.自定义、1.站立、2.跑、3.坐下、4.躺下、5.游泳、6.攻击、7.死亡、8.受击）
    define.animTypeDefault = 1
    define.animTypes = {
        [1] = {nameID = 15260, id = 100100, staticId = 1 },	--站立
        [2] = {nameID = 12520, id = 100105, staticId = 6 },	--攻击	
        [3] = {nameID = 12518, id = 100103, staticId = 3 },	--坐下
        [4] = {nameID = 12516, id = 100101, staticId = 2 },	--跑
        [5] = {nameID = 12522, id = 100107, staticId = 8 },	--受击
        [6] = {nameID = 12517, id = 100102, staticId = 4 },	--躺下
        [7] = {nameID = 12519, id = 100104, staticId = 5 },	--游泳	
        --[8] = {nameID = 20241, id = 100140},	--挥手
        -- [9] = {nameID = 20250, id = 100162}, 	--思考
        -- [10] = {nameID = 20251, id = 100159}, 	--哭泣
        -- [11] = {nameID = 20252, id = 100158}, 	--生气
        -- [12] = {nameID = 20253, id = 100211}, 	--开心
        -- [13] = {nameID = 270,   id = 100155}, 	--胜利
        -- [14] = {nameID = 20254, id = 100157}, 	--倒地
        -- [15] = {nameID = 20255, id = 100133}, 	--摆姿势
    };

    -- PC端SDK demo测试
    define.DEMO_FILE_BASE_PATH = "res/ui/mobile/ar_engine_test_points/";
    -- DEMO_FILENAME = "20200618_195242",
    -- DEMO_FILENAME = "20200811_181328",
    -- define.DEMO_FILENAME = "20200811_181231";
    -- define.DEMO_FILENAME = "20200904_151746";
    -- define.DEMO_FILENAME = "20200904_151923",
    -- define.DEMO_FILENAME = "20200904_152053",
    define.DEMO_FILENAME = "ARjoint11";

    -- 底部提示黯淡时间
    define.BOTTOM_TIPS_FADING_SECONDS = 3;
    -- 延迟拍摄的倒计时时间
    define.DELAY_SECONDS = 5;
    -- 引导界面中延迟拍摄的倒计时时间
    define.GUIDANCE_DELAY_SECONDS = 3;
    -- 最长录制时间
    define.RECORDING_SECONDS = 10;
    -- 倒计时音效
    define.COUNTDOWN_SOUND_EFFECT_FILE_PATH = "sounds/ar/Countdown.ogg";
    -- 录制音效
    define.RECORDING_SOUND_EFFECT_FILE_PATH = "sounds/ar/Record.ogg";
    -- 录制后播放的动作ID
    define.RECORDING_SEQUENCE_ID = 1500103;
    -- 一页显示的最大动作类型数目
    define.MAX_ANIM_TYPE_DISPLAY_COUNT = 5;
    -- 最大的录制引导页面数量
    define.MAX_RECORD_GUIDANCE_PAGE = 6;
    -- 最大的录制引导页面数量
    define.MAX_PREVIEW_GUIDANCE_PAGE = 4;
    -- 最大的引导贴图数
    define.MAX_GUIDE_MOTION_PIC_COUNT = 23;
    -- 最大的引导动作帧数
    define.MAX_GUIDE_MOTION_KEYFRAME = 23;

    -- cmt文件路径
    define.TEST_CUSTOM_MOTION_FILE_PATH = "entity/custommotion/20491464901607951286.cmt";
    -- cmt文件路径
    define.TEST_CUSTOM_MOTION_UIN = 204914649;
    -- cmt文件播放ID
    define.CUSTOM_MOTION_LOAD_SEQUENCE_ID = 1500104;

    -- 加载装扮数据
    define.SkinType = {
        SkinLib = 1,        -- 装扮
        CustomSkinLib = 2,  -- 定制
    }

    define.Entry = {
        AR_FACTORY = 1,
        MINILOBBY = 2,
    }

    self:Reset()

    self.m_clsRecordingTimer = TimerFactory:newUIUpdateTimer();
    self.m_clsDelayTimer = TimerFactory:newUIUpdateTimer();
    self.m_clsGuidanceDelayTimer = TimerFactory:newUIUpdateTimer();
    self.m_clsTipsFadingTimer = TimerFactory:newUIUpdateTimer();
    self.m_clsPreviewProgressTimer = TimerFactory:newUIUpdateTimer();
    -- self.m_clsGuideMotionLooper = TimerFactory:newUIUpdateTimer();
end

--[==[
    MVC函数
    启动
        第一次打开界面需要处理的工作
    状态模式：
        View和Model分别派生出CaptureState和PreviewState两种状态
        两个状态子类在相同的函数名中拥有不同的逻辑，共同享有父类成员和父类函数
    MVC状态：
        view和model已创建
        self是ARMotionCaptureCtrl的子类
        self = {
            view = {
                _Metatable_ = {
                    __index = ARMotionCaptureView,
                },
            },
            model = {
                _Metatable_ = {
                    __index = ARMotionCaptureModel,
                },
            },
            _Metatable_ = {
                __index = ARMotionCaptureCtrl,
            },
        }
]==]
function ARMotionCaptureCtrl:Start()
    if ClientMgr:isPC() then
		--PC端使用的转换器，方便调试
        -- SdkManager:createBodyAR(7);--华为AREngine
        SdkManager:createBodyAR(45);--IOS ARKit
    end
    -- self.m_clsRecordingTimer:setOnTimerListener(self):setRealWorldTimeMode(true);
    self.m_clsRecordingTimer:setOnTimerListener(self);
    self.m_clsDelayTimer:setOnTimerListener(self);
    self.m_clsGuidanceDelayTimer:setOnTimerListener(self);
    self.m_clsTipsFadingTimer:setOnTimerListener(self);
    self.m_clsPreviewProgressTimer:setOnTimerListener(self);
    -- self.m_clsGuideMotionLooper:setOnTimerListener(self);
	--注册消息通知
	self:RegisterEvent("GE_MVC_ON_CTRL_CALLBACK")
	--将外部传入的参数按自己的格式要求存入model里
	-- self.model:SetTitles(self.model:GetIncomingParam())
	--调度页面逻辑
    -- self:SelectType(self.define.selectTypeEnum.type1)
    AbsAREngine:setAnimTypeId(self.define.animTypes[self.define.animTypeDefault].id);

    self:deriveFromView("RecordStateView");
    self:deriveFromView("PreviewStateView");

    self:deriveFromModel("RecordStateModel");
    self:deriveFromModel("PreviewStateModel");

    AbsAREngine:setGuideMotionTextures("ARMotionCaptureGuidanceMotion", 1, self.define.MAX_GUIDE_MOTION_PIC_COUNT);
end

--[==[
    状态模式辅助函数
    view和model不在ARMotionCaptureCtrl本体
    下同
    Created on 2020-09-03 at 14:46:15
]==]
function ARMotionCaptureCtrl:deriveFromView(szStateClassName)
    if not szStateClassName then return end
    local clsState = _G[szStateClassName]
    -- 获取ARMotionCaptureCtrl这个原本的类
    local clsCtrl = getmetatable(self).__index;
    -- 获取ARMotionCaptureView这个原本的类
    local clsView = getmetatable(self.view).__index;
    clsCtrl[szStateClassName] = clsState
    _G[szStateClassName] = nil;
    clsState.StatePatternContainer = clsCtrl;
    ClassesCache:insertSuperClass(clsState, clsView)
end

function ARMotionCaptureCtrl:deriveFromModel(szStateClassName)
    if not szStateClassName then return end
    local clsState = _G[szStateClassName]
    local clsCtrl = getmetatable(self).__index;
    -- 获取ARMotionCaptureModel这个原本的类
    local clsModel = getmetatable(self.model).__index;
    clsCtrl[szStateClassName] = clsState
    _G[szStateClassName] = nil;
    clsState.StatePatternContainer = clsCtrl;
    ClassesCache:insertSuperClass(clsState, clsModel)
end

--[==[
    状态模式切换函数
    切换至录制界面，状态类接口在录制状态类中将有并仅有与自己相关的实现
    下同
    Created on 2020-09-03 at 14:48:21
]==]
function ARMotionCaptureCtrl:switchToRecordState()
    -- local print = Android:Localize(Android.SITUATION.CHANNEL_REWARD);
    self.view = self.RecordStateView;
    self.model = self.RecordStateModel;
    local clsCtrl = getmetatable(self).__index;
    clsCtrl.curStateView = self.RecordStateView;
    clsCtrl.curStateModel = self.RecordStateModel;
end

--[==[
    状态模式切换函数
    Created on 2020-09-03 at 14:48:21
]==]
function ARMotionCaptureCtrl:switchToPreviewState()
    self.view = self.PreviewStateView;
    self.model = self.PreviewStateModel;
    local clsCtrl = getmetatable(self).__index;
    clsCtrl.curStateView = self.PreviewStateView;
    clsCtrl.curStateModel = self.PreviewStateModel;
end

--[==[
    MVC函数
    每次打开界面的刷新逻辑
    这里的self是继承自ARMotionCaptureCtrl，即{__index = ARMotionCaptureCtrl}
    Created on 2020-09-03 at 14:50:24
]==]
function ARMotionCaptureCtrl:Refresh()
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    self:switchToRecordState();
    -- print("每次打开界面需要处理的工作")
    HideMiniLobby(); --mark by hfb for new minilobby
    HideLobby();
    self.curStateView:Refresh()
    local skinId = self.model:GetCurSkinID()
    if skinId > 0 then
        self.view:setActingSkinModel(skinId)
    else
        self.view:setActingAvatarModel(ARMotionCaptureSeatID)
    end
    self.curStateModel:Refresh()
    self.model:setActorBody(self.view:getActorBody());
    self.view.root:setUpdateTime(0.1);
    -- TEST :重复打开
    -- local env = ClientMgr:getGameData("game_env");
    -- if env == 1 then
    --     self.RecordStateModel.GuideMotionIndex = 1;
    --     self.RecordStateModel.GuideIndex = 0;
    --     self.PreviewStateModel.GuideIndex = 0;
    --     setkv(self.RecordStateModel:getGuideSettingKeyName(), true);
    --     setkv(self.PreviewStateModel:getGuideSettingKeyName(), true);
    -- end
    self:onGuideNext();
end

--重置
function ARMotionCaptureCtrl:Reset()
    -- 换装界面
    self:InitChangeListViewDef()
end 

--消息处理
function ARMotionCaptureCtrl:onEvent()
	local eventData = GameEventQue:getCurEvent().body
    local eventName = arg1
    if GetInst("UIManager"):DispatchCtrlCallback(self, eventName, eventData) then
    end
end

--[==[
    默认1秒执行3次，受UI卡顿影响
    可通过UI的setUpdateTime设置此函数的更新间隔
    这里为1秒10次
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onUpdate()
    local interval = arg1
    -- 录制10s倒计时
    self.m_clsRecordingTimer:onUpdate(interval);
    -- 延时拍摄倒计时
    self.m_clsDelayTimer:onUpdate(interval);
    -- 引导界面延时拍摄倒计时
    self.m_clsGuidanceDelayTimer:onUpdate(interval);
    -- 更新底部tips透明度
    self.m_clsTipsFadingTimer:onUpdate(interval);
    -- 更新预览进度条
    self.m_clsPreviewProgressTimer:onUpdate(interval);
    -- 更新第一个引导界面的人型动作
    -- self.m_clsGuideMotionLooper:onUpdate(interval);
end

--[==[
    UIUpdateTimer、ThreadPoolTimer计时器每秒回调
    Created on 2020-09-07 at 14:46:33
]==]
function ARMotionCaptureCtrl:onTimerUpdateSecond(Timer, iCurSeconds)
    if Timer == self.m_clsRecordingTimer then
        self:onUpdateRecordingProgress(iCurSeconds)
    elseif Timer == self.m_clsDelayTimer then
        self:onUpdateDelayProgress(iCurSeconds)
    elseif Timer == self.m_clsGuidanceDelayTimer then
        self:onUpdateGuidanceDelayProgress(iCurSeconds)
    end
end

--[==[
    UIUpdateTimer、ThreadPoolTimer计时器更新百分比回调
    Created on 2020-09-07 at 14:46:44
]==]
function ARMotionCaptureCtrl:onTimerUpdate(Timer, percentage)
    if Timer == self.m_clsRecordingTimer then
        self.curStateView:UpdateRecordBtnBkg(percentage)
    elseif Timer == self.m_clsTipsFadingTimer then
        --2020-09-07 16:23 TODO :  FontString透明度设置有bug
        -- self.view:onBottomTipsAlphaChange(1 - percentage);
    elseif Timer == self.m_clsPreviewProgressTimer then
        self:onUpdatePreviewProgress(percentage);
    -- elseif Timer == self.m_clsGuideMotionLooper then
    --     self:onUpdateGuideMotion();
    else
    end
end

--[==[
    UIUpdateTimer、ThreadPoolTimer计时器回调计时结束
    Created on 2020-09-07 at 14:46:55
]==]
function ARMotionCaptureCtrl:onTimerFinish(Timer)
    if Timer == self.m_clsRecordingTimer then
        self:onRecordFinish()
    elseif Timer == self.m_clsDelayTimer then
        self:onDelayFinish();
    elseif Timer == self.m_clsGuidanceDelayTimer then
        ClientMgr:playSound2D(self.define.RECORDING_SOUND_EFFECT_FILE_PATH, 1)
        self:onGuideNext();
    elseif Timer == self.m_clsTipsFadingTimer then
        self.view:setBottomTipsVisibility(false);
    elseif Timer == self.m_clsPreviewProgressTimer then
        self:onPreviewFinish();
    end
end

--[==[
    从0开始计时，到9秒时，总共经历了10秒。
    iCurSeconds[0,10]
    Created on 2020-09-05 at 17:36:01
]==]
function ARMotionCaptureCtrl:onUpdateRecordingProgress(iCurSeconds)
    self.curStateView:UpdateRecordBtn(self.define.RECORDING_SECONDS - iCurSeconds)
end

--[==[
    录制完成
    含计时结束回调与手动停止录制回调
    Created on 2020-09-08 at 17:21:23
]==]
function ARMotionCaptureCtrl:onRecordFinish()
    self.curStateView:onRecordFinish()
    self.curStateModel:onRecordFinish()
    AbsAREngine:stopPlayingDemo()
    AbsAREngine:stopRecording()
    local ticks =  AbsAREngine:getRecordedTicks()
    -- local count = AbsAREngine:getRecordedKeyframeCount();
    -- local timerTime = self.m_clsRecordingTimer:getTime();
    -- print("onRecordFinish(): ticks = ", ticks);
    -- print("onRecordFinish(): count = ", count);
    -- print("onRecordFinish(): timerTime = ", timerTime);
    self.model.data.RecordTime = ticks / 1000
    -- self.model.data.RecordTime = timerTime
    self.model:statisticsCaptureTime()
    self:switchToPreviewState();
    self.curStateView:Refresh();
    if self.view:IsBottomTipsVisible() then
        self.view:setAnimTypeIndex(self.model:getAnimTypeIndex())
    end
    local skinId = self.model:GetCurSkinID()
    if skinId > 0 then
        self.view:setActingSkinModel(skinId)
    else
        self.view:setActingAvatarModel(ARMotionCaptureSeatID)
    end
    self.curStateModel:Refresh();
    self:onPreviewFunPlayBtnClick()
    self:onGuideNext();
end

--[==[
    延迟倒计时更新
    默认倒计时：iCurSeconds[0,6]
    引导倒计时少2秒
    Created on 2020-09-07 at 15:03:55
]==]
function ARMotionCaptureCtrl:onUpdateDelayProgress(iCurSeconds)
    self.curStateView:UpdateDelayTimer(self.define.DELAY_SECONDS - iCurSeconds)
end

function ARMotionCaptureCtrl:onUpdateGuidanceDelayProgress(iCurSeconds)
    self.curStateView:UpdateDelayTimer(self.define.GUIDANCE_DELAY_SECONDS - iCurSeconds)
end

--[==[
    延迟倒计时结束
    Created on 2020-09-07 at 15:06:33
]==]
function ARMotionCaptureCtrl:onDelayFinish()
    self.curStateView:setDelayTimerVisibility(false)
    self:startRecording()
end

--[==[
    更新预览进度
    Created on 2020-09-07 at 16:18:55
]==]
function ARMotionCaptureCtrl:onUpdatePreviewProgress(percentage)
    -- print("onUpdatePreviewProgress(): percentage = ", percentage);
    local recordTime = self.model:GetRecordTime();
    self.curStateView:UpdatePlayProgress(percentage * 100, recordTime)
    self.model:SetPauseTime(recordTime * percentage)
end

function ARMotionCaptureCtrl:onUpdateGuideMotion()
    local index = self.curStateModel:getGuideMotionIndex();
    -- print("ARMotionCaptureCtrl:onUpdateGuideMotion(): index = " + index);
    self.curStateView:onUpdateGuideMotion(index);
    self.curStateModel:incrementGuideMotionIndex();
end

--[==[
    预览进度更新结束
    Created on 2020-09-07 at 16:18:55
]==]
function ARMotionCaptureCtrl:onPreviewFinish()
    self.curStateModel:onPreviewFinish();
    self.curStateView:onPreviewFinish()
    local recordTime = self.model:GetRecordTime();
    self.curStateView:UpdatePlayProgress(0, recordTime)
end

--[==[
    表演模型旋转事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelRotateBtnMouseDown()
    self.view:onModelRotateBtnMouseDown(arg1, arg2, arg3, arg4);
end

--[==[
    表演模型旋转事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelRotateBtnMouseUp()
    self.view:onModelRotateBtnMouseUp(arg1, arg2);
end

--[==[
    表演模型旋转事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelRotateBtnMouseMove()
    self.view:onModelRotateBtnMouseMove(arg1, arg2, arg3, arg4);
end

--[==[
    表演模型移动事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelDragBtnMouseDown()
    self.view:onModelDragBtnMouseDown(arg1, arg2, arg3, arg4);
end

--[==[
    表演模型移动事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelDragBtnMouseUp()
    self.view:onModelDragBtnMouseUp(arg1, arg2);
end

--[==[
    表演模型移动事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelDragBtnHide()
    self.view:onModelDragBtnHide(arg1, arg2);
end

--[==[
    表演模型移动事件
    Created on 2020-04-08 at 18:00:26
]==]
function ARMotionCaptureCtrl:onModelDragBtnMouseMove()
    self.view:onModelDragBtnMouseMove(arg1, arg2, arg3, arg4);
end

--[==[
    引导页面点击
    Created on 2020-11-19 at 16:58:17
]==]
function ARMotionCaptureCtrl:onGuidanceClick()
    -- 第二步通过点击录制按钮触发
    local guideIndex = self.curStateModel:getGuideIndex();
    if self.curStateModel == self.RecordStateModel 
    and (
        -- 引导点击录制按钮
        guideIndex == 3
    ) then
        return;
    end
    self:onGuideNext();
end

--[==[
    引导页面：下一步
    Created on 2020-11-19 at 16:58:17
]==]
function ARMotionCaptureCtrl:onGuideNext()
    -- local print = Android:Localize(Android.SITUATION.AR_MOTION_CAPTURE);
    if not self.curStateModel:onGuideNext() then
        self.curStateView:onGuidanceSkip()
        -- self.m_clsGuideMotionLooper:terminate();
        self.m_clsGuidanceDelayTimer:terminate();
        AbsAREngine:setGuideMotionVisibility(false);
        return
    end

    guideIndex = self.curStateModel:getGuideIndex();
    -- print("ARMotionCaptureCtrl:onGuideNext(): guideIndex = " + guideIndex);
    AbsAREngine:setGuideMotionVisibility(
        self.curStateModel == self.RecordStateModel 
        and (
            --欢迎
            guideIndex == 1 
            -- 第一步
            or guideIndex == 2 
            -- 引导点击录制按钮
            or guideIndex == 3 
            -- 倒计时
            or guideIndex == 4
        )
    );

    if self.curStateModel == self.RecordStateModel and guideIndex == 4 then
        self.curStateView:setDelayTimerVisibility(true)
        self.m_clsGuidanceDelayTimer:start(self.define.GUIDANCE_DELAY_SECONDS);
    else
        self.curStateView:setDelayTimerVisibility(false)
        self.m_clsGuidanceDelayTimer:terminate();
    end

    self.curStateView:onGuidePage(guideIndex)
    -- print("ARMotionCaptureCtrl:onGuideNext(): end");

    --引导页下一步埋点
    local guideIndex = self.curStateModel:getGuideIndex();
    if self.curStateModel == self.RecordStateModel then
        --拍摄前
        statisticsGameEventNew(50015, guideIndex)
    else
        statisticsGameEventNew(50015, guideIndex + 6)
    end
end

--[==[
    引导页面：跳过，或完成
    Created on 2020-11-19 at 16:58:17
]==]
function ARMotionCaptureCtrl:onGuidanceSkip()
    self.curStateModel:onGuidanceSkip()
    self.curStateView:onGuidanceSkip()
    -- self.m_clsGuideMotionLooper:terminate();
    self.m_clsGuidanceDelayTimer:terminate();
    AbsAREngine:setGuideMotionVisibility(false);

    --跳过引导页埋点
    local guideIndex = self.curStateModel:getGuideIndex();
    if self.curStateModel == self.RecordStateModel then
        --拍摄前
        statisticsGameEventNew(50016, guideIndex)
    else
        statisticsGameEventNew(50016, guideIndex + 6)
    end
end

function ARMotionCaptureCtrl:onHelpBtnClick()
    if self.model:isUnderGuidance() then
        self:onGuideNext();
        return;
    end

    self.view:onHelpBtnClick();
end

function ARMotionCaptureCtrl:onSetBtnClick()
    self.view:onSetBtnClick()
end

-- 装扮模型按钮
function ARMotionCaptureCtrl:onModelSelect()
    local skinId = this:GetClientID()
    self.view:onUpdateModelSelection(this, skinId)
    self.model:SetCurSkinID(skinId)
    local udActorBody = AbsAREngine:getSkinActorBody(skinId)
    self.model:setActorBody(udActorBody)
end

--[[
    切换模型装扮按钮
]]
function ARMotionCaptureCtrl:onChangeBtnClick()
    self.view:showModelSelectionPanel(self.model:GetSkinCount())
end

--[[
    设置面板-延时拍摄开关
]]
function ARMotionCaptureCtrl:onDelayCaptureSwitch()
    local delay = self.model:onDelayCaptureSwitch();
    --UI 切换
    self.view:onDelayCaptureSwitch(delay)
end

--[==[
    关闭按钮
    Created on 2020-04-08 at 10:40:58
]==]
function ARMotionCaptureCtrl:onCloseBtnClick()
    if self.model == self.RecordStateModel then
        -- 在拍摄界面点击关闭按钮返回至星工场界面
        self:close();
    	-- 上报埋点
    	self.model:statisticsCaptureTime();
    else
        -- 在预览录制动画界面点击关闭按钮返回至录制界面
        self:restart();
    end
end

--[==[
    保存按钮
    Created on 2020-08-29 at 17:50:46
]==]
function ARMotionCaptureCtrl:onSaveBtnClick()
    self:save();
    self:close();
end

--[==[
    关闭界面
    Created on 2020-09-01 at 20:01:14
]==]
function ARMotionCaptureCtrl:close()
    if self.m_clsRecordingTimer:hasStarted() then
        AbsAREngine:stopRecording();
    end
    self.m_clsRecordingTimer:terminate();
    self.m_clsDelayTimer:terminate();
    self.m_clsGuidanceDelayTimer:terminate();
    self.m_clsTipsFadingTimer:terminate();
    self.m_clsPreviewProgressTimer:terminate();
    -- self.m_clsGuideMotionLooper:terminate();
    AbsAREngine:setGuideMotionVisibility(false);

    self.view:close();
    self.curStateView:onGuidanceSkip();
    self.curStateModel:onGuidanceSkip();
    AbsAREngine:stopPlayingDemo();
    GetInst("UIManager"):Close(self.define.uiName)
    local Entry = self.define.Entry;
    local entryType = self.param.entryType;
    if entryType == Entry.AR_FACTORY then
        -- 重新打开商城和星工场界面
        -- MiniLobbyFrameBottomShop_OnClick()
        JumpToShop()--mark by hfb for new minilobby 不要埋点
        GetInst("UIManager"):Open("ShopARFactory",{entryType = 1})
    elseif entryType == Entry.MINILOBBY then
        -- getglobal("MiniLobbyFrame"):Show();
        ShowMiniLobby(); --mark by hfb for new minilobby
    else
        -- getglobal("MiniLobbyFrame"):Show();
        ShowMiniLobby(); --mark by hfb for new minilobby
    end
end

--[==[
    保存数据
    Created on 2020-09-01 at 20:01:24
]==]
function ARMotionCaptureCtrl:save()
    ShowGameTips(GetS(20380))
    -- 保存文件名字
    AbsAREngine:setAnimName(self.view:getMotionName())
    -- 保存数据
    AbsAREngine:saveRecordedData()
end

--[==[
    重新启动相机
    Created on 2020-09-01 at 20:01:31
]==]
function ARMotionCaptureCtrl:restart()
    self:stopPlayingPreviewData();
    -- self.view:restart();
    self:Refresh()
    if self.view:IsBottomTipsVisible() then
        self.view:setAnimTypeIndex(self.model:getAnimTypeIndex())
    end
end

--菜单开关
function ARMotionCaptureCtrl:FunMenuSwitchBtnClick()
    self.view:FunMenuSwitchBtnClick();
end

--[==[
    显示或隐藏底部菜单
    Created on 2020-04-08 at 17:54:41
]==]
function ARMotionCaptureCtrl:onUIVisibilitySwitch()
    self.curStateView:switchUIVisibility()
end

--[==[
	SDK骨骼线段显示，仅测试服
    Created on 2020-08-13 at 18:00:51
]==]
function ARMotionCaptureCtrl:onSDKDebugSwitch()
    ARInterface:switchShowDebugDrawing()
end

--[==[
    录制（记录若干秒骨骼数据）
    Created on 2020-04-08 at 11:02:23
]==]
function ARMotionCaptureCtrl:onRecordBtnClick()
    if self.model:isUnderGuidance() then
        self:onGuideNext();
        return
    end

    if self.m_clsRecordingTimer:hasStarted() then
        self:stopRecording()
        return
    end
        -- 没有捕捉到人物动作不能开始录制
    if not self.curStateModel:isSomebodyThere() then
        ShowGameTips("摄像区无人")
        return
    end

    if getkv("DelayCaptureState") then 
        self.curStateView:setDelayTimerVisibility(true)
        self.m_clsDelayTimer:start(self.define.DELAY_SECONDS + 1);
    else
        self:startRecording();
    end
end

--开始录制
function ARMotionCaptureCtrl:startRecording()
    self.m_clsRecordingTimer:start(self.define.RECORDING_SECONDS);
    local animTypeIndex = self.model:getAnimTypeIndex()
    self.curStateView:startRecording();
    if self.view:IsBottomTipsVisible() then
        self.view:setAnimTypeIndex(self.model:getAnimTypeIndex())
    end
    AbsAREngine:startRecording()
    self.curStateModel:startRecording();
    -- 上报拍摄类型数据埋点
    statisticsGameEventNew(50013, self.define.animTypes[animTypeIndex].staticId)
end

--[==[
    1.UI点击调用
    2.自动录制完成
    Created on 2020-09-07 at 19:33:38
]==]
function ARMotionCaptureCtrl:stopRecording()
    -- ShowGameTips("stop recording")
    self.m_clsRecordingTimer:stop();
end

--[==[
    捕获到数据的回调
    Created on 2020-08-28 at 11:59:46
]==]
function ARMotionCaptureCtrl:onBodyCapture()
    self.curStateModel:onBodyCapture();
    self.curStateView:onBodyCapture();
end

--[==[
    人物丢失回调
    Created on 2020-08-28 at 11:59:46
]==]
function ARMotionCaptureCtrl:onBodyLost()
    self.curStateModel:onBodyLost();
    self.curStateView:onBodyLost();
end

function ARMotionCaptureCtrl:onResetScreenSize(iScreenWidth, iScreenHeight)
    self.view:onResetScreenSize(iScreenWidth, iScreenHeight);
end

--增加child模型
function ARMotionCaptureCtrl:onAddModelBtnClick()
    self.view:setActingSkinModel(41)
end

-- 预览动画
function ARMotionCaptureCtrl:onPreviewFunPlayBtnClick()
    if self.m_clsPreviewProgressTimer:hasStarted() then
        self:stopPlayingPreviewData()
    else
        self:startPlayingPreviewData();
    end
end

--播放记录动画
function ARMotionCaptureCtrl:startPlayingPreviewData()
    self.curStateModel:startPlayingPreviewData()
    self.curStateView:startPlayingPreviewData()
    local recordTime = self.model:GetRecordTime()
    if recordTime > 0 then
        self.m_clsPreviewProgressTimer:start(recordTime);
    end
end

--停止播放记录动画
function ARMotionCaptureCtrl:stopPlayingPreviewData()
    self.m_clsPreviewProgressTimer:stop();
end

--[==[
    UI下方选择动作类型
    Created on 2020-08-15 at 11:47:06
]==]
function ARMotionCaptureCtrl:onAnimTypeBtnClick()
    local lastAnimTypeIndex = self.model:getAnimTypeIndex();
    self.view:onAnimTypeBtnClick(this, lastAnimTypeIndex);
    local index = this:GetClientID();
    self.model:setAnimTypeIndex(index)
    AbsAREngine:setAnimTypeId(self.define.animTypes[index].id);
    self.m_clsTipsFadingTimer:start(self.define.BOTTOM_TIPS_FADING_SECONDS);
end

--[==[
    模拟移动端不断地输入数据，仅PC端
    Created on 2020-08-15 at 11:47:02
]==]
function ARMotionCaptureCtrl:onDemoTestBtnClick()
    AbsAREngine:switchPlayingDemo(self.define.DEMO_FILE_BASE_PATH .. self.define.DEMO_FILENAME .. ".txt");
end

-----------------------------------------切换模型界面ListView---------------------------------------------
function ARMotionCaptureCtrl:InitChangeListViewDef()
    -- 通用ListView相关数据
	self.define.ListDef = {
		list_width = 500,
		list_height = 650,
		cell_rows = 1,
        cell_cols = 1,
        title_width = 270,
        title_height = 80,
		cell_width = 500,
		cell_height = 200,
	}
end

function ARMotionCaptureCtrl:tableCellAtIndex(tableView, idx)
    local view_name = "ARMotionCaptureChangePanelListView"
    local templateName  = "CellGroupTemplate"
    
    local skin = self.model:GetSkinByIndex(idx + 1)
    if type(skin) ~= "table" then
        templateName = "TitleTemplate"
    end

    local cell, uiidx = tableView:dequeueCell(0, templateName)
    if not cell then
        local cell_name = view_name .. "Item" .. uiidx
        cell = UIFrameMgr:CreateFrameByTemplate("Frame", cell_name, templateName, view_name)
    end
    cell:Show()

    -- 设置CellItem数据
    if type(skin) ~= "table" then 
        self.view:UpdateCellTitle(cell, skin)
    else
        self.view:UpdateCellContent(cell, skin)
    end 

    return cell
end

function ARMotionCaptureCtrl:numberOfCellsInTableView(tableView)
	return self.model:GetSkinCount()
end

function ARMotionCaptureCtrl:tableCellSizeForIndex(tableView, idx)
    local skinInfo = self.model:GetSkinByIndex(idx + 1)
    local width = tableView:GetRealWidth2()
    local ListDef  = self.define.ListDef
    local cellWidth, cellHeight = ListDef.cell_width, ListDef.cell_height
    if type(skinInfo) ~= "table" then
        cellWidth = ListDef.title_width
        cellHeight = ListDef.title_height
    end
	return 0, 30, cellWidth, cellHeight
end

function ARMotionCaptureCtrl:tableCellWillRecycle(tableView, cell)
	if cell then cell:Hide() end
end


-------------------------------------播放及滑动列表相关-----------------------------------
function ARMotionCaptureCtrl:OnValueChanged()
    local totalTime = self.model.data.RecordTime
    self.view:OnValueChanged(this, totalTime)
end