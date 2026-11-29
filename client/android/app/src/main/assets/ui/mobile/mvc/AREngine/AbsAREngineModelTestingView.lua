--[==[
    【模型测试】打开后，里面的几个开关按钮所绑定的View的抽象类
    Created on 2020-07-02 at 15:27:23
]==]
local AbsAREngineModelTestingView = {
    Orientation = {
        LANDSCAPE = 0,
        PORTRAIT = 1,
    },

    m_iCurrentOrientation = 0,
}
_G.AbsAREngineModelTestingView = AbsAREngineModelTestingView
ClassesCache:insertSuperClass(AbsAREngineModelTestingView, AbsAREngineView)

--[==[
    清楚选中状态
    Created on 2020-07-03 at 10:40:18
]==]
function AbsAREngineModelTestingView:clearCheckState()
    if not self.m_clsLayoutManager then
        return
    end

    local aUIObjects = self.m_clsLayoutManager.m_aUIObjects;
    local checked = false
	local length = #aUIObjects;
	if length <= 0 then
		return
    end
    for i=1, length do 
        if aUIObjects[i].SetChecked then
            if aUIObjects[i]:GetClientID() ~= 0 then
                aUIObjects[i]:SetChecked(checked);
            end
        end
    end
end

--[==[
    排除clientID，清楚选中状态
    TODO：应改为clientString。clientID默认值为0，部分按钮本身设置进去的clientID也为0
    Created on 2020-07-03 at 10:40:31
]==]
function AbsAREngineModelTestingView:clearCheckStateBut(clientID)
    if not self.m_clsLayoutManager then
        return
    end

    local aUIObjects = self.m_clsLayoutManager.m_aUIObjects;
    local checked = false
	local length = #aUIObjects;
	if length <= 0 then
		return
    end
    for i=1, length do 
        if aUIObjects[i].SetChecked then
            if clientID and aUIObjects[i]:GetClientID() ~= 0 then
                if aUIObjects[i]:GetClientID() ~= clientID then
                    aUIObjects[i]:SetChecked(checked);
                end
            end
        end
    end
end

--[==[
    显示或隐藏
    Created on 2020-07-03 at 10:41:33
]==]
function AbsAREngineModelTestingView:switch()
    if self:isShown() then
        self:hide();
        self.AREngineView.m_clsModelTestingButtonsLayoutManager:layoutAll();
    else
        self:show();
    end
end

--[==[
    父类方法
    Created on 2020-07-03 at 10:41:41
]==]
function AbsAREngineModelTestingView:superShow()
    self:getRootFrame():Show();
    self.AREngineView:onHideOtherFragment(self);
    if self.firstTimeToShow then
        self:firstTimeToShow()
        self.firstTimeToShow = nil
    end
    self:layout();
end

--[==[
    显示
    Created on 2020-07-03 at 10:42:09
]==]
function AbsAREngineModelTestingView:show()
    self:superShow();
end

--[==[
    隐藏开关按钮，仅AREngineView调用
    Created on 2020-07-03 at 10:42:16
]==]
function AbsAREngineModelTestingView:hideSwitchButton()
    if not self.m_btnSwitch and self.m_szSwitchBtnName then
        self.m_btnSwitch = getglobal(self.m_szSwitchBtnName)
    end
    if self.m_btnSwitch then
        self.m_btnSwitch:DisChecked();
        self.m_btnSwitch:Hide();
    end
end