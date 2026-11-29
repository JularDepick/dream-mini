-- 声明
local ComeBackEntranceView = Class("ComeBackEntranceView", ClassList["UIBaseView"])

-- 创建
function ComeBackEntranceView:Create(param)
    print("ComeBackEntranceView | Create")
    return ClassList["ComeBackEntranceView"].new(param)
end

-- 初始化
function ComeBackEntranceView:Init(param)
    -- 获取标题名称
    self.title = self:GetChild("TitleFrameName")
    self.title:SetText(GetS(35854))
    self.title:SetPoint("left", "ComeBackEntranceTitleFrame", "left", 94, 2)
    self.Time = self:GetChild("TitleFrameTime")
    
    -- 分类按钮组
    self.tabsPlane = self:GetChild("TabsPlane")
    self.tabGroup = {}
    for i = 1, 3 do
        local tabBtn = self:GetChild("Tabstab" .. i)
        tabBtn:SetPoint("top", "ComeBackEntranceTabsPlane", "top", 0, (i - 1) * 100)
        table.insert(self.tabGroup, tabBtn)
    end
end

-- 刷新
function ComeBackEntranceView:Refresh()
    -- 更新左侧按钮列表
    self:UpdateTabs()
end

----------------------------------------更新数据和UI----------------------------------
-- 更新分类按钮列表
function ComeBackEntranceView:UpdateTabs()

    local tabInfo = self.define.tabInfo
    local tabCount = #self.tabGroup

    -- 分类按钮组
    for i = 1, tabCount do
        local tab = self.tabGroup[i]
        local btnName = self:GetChild("Name", tab)
        local checked = self:GetChild("Checked", tab)

        btnName:SetText(tabInfo[i].TabBtnStrId)
        checked:Hide()
        tab:Show()
        tab:Enable(false)
    end
    -- 重置Plane高度
    self:GetChild("TabsPlane"):SetHeight(tabCount > 5 and tabCount * 100 or 520)
end

-- 选择tab，更新tabs状态和右侧内容
function ComeBackEntranceView:SelectTabsByIndex(curTabIndex)
    -- 分类按钮组
    for i = 1, #self.tabGroup do
        local tab = self.tabGroup[i]
        local btnName = self:GetChild("Name", tab)
        local checked = self:GetChild("Checked", tab)

        if i == curTabIndex then
            checked:Show()
            tab:Enable(false)
        else
            checked:Hide()
            tab:Enable(true)
        end
    end
end

-- 活动倒计时
function ComeBackEntranceView:SetComeBackTime(str)
    self.Time:SetText(str)
end