local AbsAREngineView = {
    Orientation = {
        LANDSCAPE = 0,
        PORTRAIT = 1,
    },

    m_iCurrentOrientation = 0,
}
_G.AbsAREngineView = AbsAREngineView

function AbsAREngineView:create()
    self.m_clsLayoutManager = nil
    self.m_szUIRootFrameName = nil
    self.m_uiRootFrame = nil
    self.m_szSwitchBtnName = nil
    self.m_btnSwitch = nil
    self.m_bIsShownMemorially = false
end


function AbsAREngineView:onGameEvent(szGameEvent)
    return self:superOnGameEvent(szGameEvent)
end

function AbsAREngineView:superOnGameEvent(szGameEvent)
    local ge = GameEventQue:getCurEvent()
    local szUIName = ge.body.onUIEvent.szUIName
    if szGameEvent == "GE_ON_CLICK" and self:onClick(szUIName) then
    elseif szGameEvent == "GE_ON_FOCUS_LOST" and self:onFocusLost(szUIName) then 
    elseif szGameEvent == "GE_ON_ENTER_PRESSED" and self:onEnterPressed(szUIName) then 
    else
        return false
    end
    return true
end

function AbsAREngineView:onUpdate()
end

function AbsAREngineView:onClick(szUIName)
    return false
end

function AbsAREngineView:onFocusLost(szUIName)
    return false
end

function AbsAREngineView:onEnterPressed(szUIName)
    return false
end

function AbsAREngineView:onLoad()
    
end

--[==[
    主Frame名字
    Created on 2020-07-03 at 10:56:57
]==]
function AbsAREngineView:setRootFrameName(szUIName)
    self.m_szUIRootFrameName = szUIName
end

--[==[
    外部开关按钮名字
    Created on 2020-07-03 at 10:57:11
]==]
function AbsAREngineView:setSwitchButtonName(szUIName)
    self.m_szSwitchBtnName = szUIName
end

--[==[
    兼容即时加载xml方案
    Created on 2020-07-03 at 10:57:23
]==]
function AbsAREngineView:getRootFrame()
    if not self.m_uiRootFrame then
        self.m_uiRootFrame = getglobal(self.m_szUIRootFrameName)
    end
    return self.m_uiRootFrame
end

--[==[
    接口代替判空
    Created on 2020-07-03 at 10:57:45
]==]
function AbsAREngineView:isShown()
    return self.m_uiRootFrame and self.m_uiRootFrame:IsShown();
end

--[==[
    接口，仅模型测试下的view使用
    Created on 2020-07-03 at 10:57:59
]==]
function AbsAREngineView:clearCheckState()
end

--[==[
    接口，仅模型测试下的view使用
    Created on 2020-07-03 at 10:57:59
]==]
function AbsAREngineView:clearCheckStateBut(clientID)
end

--[==[
    显示或隐藏
    Created on 2020-07-03 at 10:58:25
]==]
function AbsAREngineView:switch()
    if self:isShown() then
        self:hide();
    else
        self:show();
    end
end

function AbsAREngineView:show()
    self:getRootFrame():Show();
end

function AbsAREngineView:hide()
    self:getRootFrame():Hide();
end

--[==[
    接口，仅模型测试下的view使用
    Created on 2020-07-03 at 10:57:59
]==]
function AbsAREngineView:hideSwitchButton()
end

--[==[
    布局
    Created on 2020-07-03 at 10:58:45
]==]
function AbsAREngineView:layout()
    self:layoutParatacticButtons(self.m_clsLayoutManager);
    self.m_clsLayoutManager:layoutAll():resetOtherPlaneSize(self.m_szUIRootFrameName);
end

--[==[
    接口代替判空
    Created on 2020-07-03 at 10:59:29
]==]
function AbsAREngineView:attachUIModelView(szUIModelView, udActorBody)
    if not szUIModelView then return end
    if #szUIModelView <= 0 then return end
    if not udActorBody then return end
    local uiModelView = getglobal(szUIModelView);
    if not uiModelView then return end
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
function AbsAREngineView:detachUIModelView(szUIModelView)
    if not szUIModelView then return end
    if #szUIModelView <= 0 then return end
    local uiModelView = getglobal(szUIModelView);
    if not uiModelView then return end
    local udActorBody = uiModelView:getActorbody();
    if not udActorBody then return end
    udActorBody:detachUIModelView(uiModelView);
end

--[==[
    快速测试SDK接口
    Created on 2020-07-03 at 10:59:45
]==]
function AbsAREngineView:setDebugDatum(szUIEdit, szFuncGetter, szFuncSetter, datum, defaultDatum)
    local funcGetter = AbsAREngine[szFuncGetter];
    if not funcGetter then return end
    local funcSetter = AbsAREngine[szFuncSetter];
    if not funcSetter then return end
    if not datum then
        local eb = getglobal(szUIEdit);
        datum = eb:GetText();
    end
    datum = tonumber(datum);
    if not datum then
        datum = funcGetter(AbsAREngine);
    end
    if not datum then
        datum = defaultDatum or 0
    end
    funcSetter(AbsAREngine, datum);
end

--[==[
    快速测试SDK接口
    Created on 2020-07-03 at 10:59:45
]==]
function AbsAREngineView:increaseDebugDatum(szUIEdit, szFuncGetter, szFuncSetter, increment, max)
    local funcGetter = AbsAREngine[szFuncGetter];
    if not funcGetter then return end
    local funcSetter = AbsAREngine[szFuncSetter];
    if not funcSetter then return end
    local datum = funcGetter(AbsAREngine)
    datum = datum + increment
    if max and datum > max then
        datum = max
    end
    funcSetter(AbsAREngine, datum)
    local eb = getglobal(szUIEdit);
    if not eb then return end
    eb:SetText(tostring(datum))
end

function AbsAREngineView:decreaseDebugDatum(szUIEdit, szFuncGetter, szFuncSetter, decrement, min)
    local funcGetter = AbsAREngine[szFuncGetter];
    if not funcGetter then return end
    local funcSetter = AbsAREngine[szFuncSetter];
    if not funcSetter then return end
    local datum = funcGetter(AbsAREngine)
    datum = datum - decrement
    if min and datum < min then
        datum = min
    end
    funcSetter(AbsAREngine, datum)
    local eb = getglobal(szUIEdit);
    if not eb then return end
    eb:SetText(tostring(datum))
end

--[==[
    快速测试SDK接口
    Created on 2020-07-03 at 10:59:45
]==]
function AbsAREngineView:showDebugDatum(szUIEdit, szFuncGetter, defaultDatum)
    local funcGetter = AbsAREngine[szFuncGetter];
    if not funcGetter then return end
    local datum = funcGetter(AbsAREngine)
    if not datum then
        if defaultDatum then
            datum = defaultDatum
        else
            return
        end
    end
    local eb = getglobal(szUIEdit);
    if not eb then return end
    eb:SetText(tostring(datum))
end

--[==[
    设置按钮大小、最大行数
    Created on 2020-07-03 at 10:59:06
]==]
function AbsAREngineView:layoutParatacticButtons(clsLayoutManager)
    if not clsLayoutManager then
        return
    end
    local fScale = UIFrameMgr:GetScreenScale();	
    local iScreenHeight = GetScreenHeight();
    iScreenHeight = iScreenHeight / fScale;
    --local iScreenWidth = GetScreenWidth();
    local iMaxRow = math.floor((iScreenHeight - 8) / 54);
    local iWidth
    local iHeight
    -- local iWidth = iScreenWidth / 8
    -- local iHeight = iScreenHeight / 14
    if self.m_iCurrentOrientation == self.Orientation.LANDSCAPE then
        iMaxRow = math.floor((iScreenHeight - 8) / 54);
        iWidth = 130
        iHeight = 50
    elseif self.m_iCurrentOrientation == self.Orientation.PORTRAIT then 
        iMaxRow = math.floor((iScreenHeight - 8) / 80);
        iWidth = 220
        iHeight = 130
    else
        iMaxRow = math.floor((iScreenHeight - 8) / 54);
        iWidth = 130
        iHeight = 50
    end
    clsLayoutManager
        :setMaxRow(iMaxRow - 1)
        :resetUISize(iWidth, iHeight)
end