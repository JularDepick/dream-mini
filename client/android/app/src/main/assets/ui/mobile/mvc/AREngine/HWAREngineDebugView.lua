local HWAREngineDebugView = {
    m_aBoneNames = {
        "头",--1
        "颈部",
        "右肩",
        "右肘",
        "右手腕",
        "左肩",
        "左肘",
        "左手腕",
        "右髋关节",
        "右膝",
        "右脚腕",
        "左髋关节",
        "左膝盖",
        "左脚腕",
        "身体中心点",--15
        "右耳",
        "右眼",
        "鼻",
        "左眼",
        "左耳",
        "脊椎",
        "右脚尖",
        "左脚尖",
    },
    DEMO_FILENAME = "20200618_195242",
    -- DEMO_FILENAME = "20200811_181328",
    -- DEMO_FILENAME = "20200811_181231",
    -- DEMO_FILENAME = "20200821_170513",
    -- DEMO_FILENAME = "20200824_113346",
    -- DEMO_FILENAME = "20200904_151746",
    -- DEMO_FILENAME = "20200904_151923",
    -- DEMO_FILENAME = "20200904_152053",
}
_G.HWAREngineDebugView = HWAREngineDebugView;
ClassesCache:insertSuperClass(HWAREngineDebugView, AbsAREngineDebugView)


function HWAREngineDebugView:onGameEvent(szGameEvent)
    local ge = GameEventQue:getCurEvent()
    if szGameEvent == "GE_SHOW_AR_SKELETON_DATA" then
        local skeletonData = ge.body.arSkeletonPointInfo
        self:displayData(skeletonData.index, skeletonData.value)
    elseif self:superOnGameEvent(szGameEvent) then
    else
        return false
    end
    return true
end

function HWAREngineDebugView:onClick(szUIName)
    if szUIName == "ARTestFrameHWDebugFrameSwitchDataTypeBtn" then
        AbsAREngine:switchDataShowingPositionFlag();
    else
        return false
    end
    return true
end

function HWAREngineDebugView:displayData(index, data)
    -- local print = Android:Localize(Android.SITUATION.HUAWEI_AR_ENGINE);
    -- print("displayData(): index = ", index);
    -- print("displayData(): data = ", data);
    local boneCount = self:getBoneCount();
    local sdkDataTypeCount = self:getSdkDataTypeCount();
    if index <= 0 or index > boneCount * sdkDataTypeCount then return end
    local ui = self.m_clsDataLayoutManager:get(index);
    if not ui then return end
    if not self:isShown() then return end
    if type(data) == "number"  then
        if data < 10 and data > -10 then
            data = string.format("%.3f", data);
        end
    else
        data = tostring(data);
    end
    ui:SetText(data);
end

function HWAREngineDebugView:getSwitchDataTypeButton()
    return getglobal("ARTestFrameHWDebugFrameSwitchDataTypeBtn")
end

function HWAREngineDebugView:getSdkDataTypeCount()
    return 5
end

function HWAREngineDebugView:initDebugData()
    local AbsAREngine = _G.AbsAREngine
    -- 中心点测试
    -- AbsAREngine:setUseWorldCenter(true);
    AbsAREngine:setUseWorldCenter(false);
    -- 显示SDK骨骼线段
    -- ARInterface:setShowDebugDrawing(true);
    ARInterface:setShowDebugDrawing(false);
    AbsAREngine:setUseSDKPointsFitting(true);
    AbsAREngine:setSDKPointsFittingCount(20)
    AbsAREngine:setSDKPointsFittingMaxRMSE(0.25)
    
    ARInterface:setMaxGradientBottom(1);
    ARInterface:setShowSpecialBg(true);
    ARInterface:setShowDebugDrawing(true);
    
end