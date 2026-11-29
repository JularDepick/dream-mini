local IOSAREngineDebugView = {
    m_aBoneNames = {
        "neck_2_joint",
        "neck_1_joint",-- TODO
    
        -- "right_shoulder_1_joint",
        "right_arm_joint",
        "right_forearm_joint",-- forearm：前臂
        "right_hand_joint",
    
        -- "left_shoulder_1_joint",
        "left_arm_joint",
        "left_forearm_joint",-- forearm：前臂
        "left_hand_joint",
    
        "right_upLeg_joint",
        "right_leg_joint",
        "right_foot_joint",
    
        "left_upLeg_joint",
        "left_leg_joint",
        "left_foot_joint",
    
        "hips_joint",
        "spine_7_joint",-- 胸部，连接两肩膀
        "spine_2_joint",-- 肚子，父节点为胯部
        "transform",
    },
    -- DEMO_FILENAME = "ARjoint10",
    DEMO_FILENAME = "ARjoint11",
}
_G.IOSAREngineDebugView = IOSAREngineDebugView;
ClassesCache:insertSuperClass(IOSAREngineDebugView, AbsAREngineDebugView)

function IOSAREngineDebugView:onClick(szUIName)
    if szUIName == "ARTestFrameIOSDebugFrameSwitchDataTypeBtn" then
        AbsAREngine:switchDataShowingPositionFlag();
    else
        return false
    end
    return true
end

function IOSAREngineDebugView:displayData(index, data)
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
        data = string.format("%.5f", data);
    else
        data = tostring(data);
    end
    ui:SetText(data);
end

function IOSAREngineDebugView:getSwitchDataTypeButton()
    return getglobal("ARTestFrameIOSDebugFrameSwitchDataTypeBtn")
end

function IOSAREngineDebugView:getSdkDataTypeCount()
    return 3
end

function IOSAREngineDebugView:initDebugData()
    local AbsAREngine = _G.AbsAREngine
    -- 中心点测试
    AbsAREngine:setUseWorldCenter(false);

    AbsAREngine:setUseSDKPointsFitting(true);
    AbsAREngine:setSDKPointsFittingCount(40)
    AbsAREngine:setSDKPointsFittingMaxRMSE(0.25)
    
end