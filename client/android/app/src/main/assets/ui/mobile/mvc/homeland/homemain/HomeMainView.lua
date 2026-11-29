--声明
local HomeMainView = Class("HomeMainView",ClassList["UIBaseView"])

--创建
function HomeMainView:Create(param)
	return ClassList["HomeMainView"].new(param)
end

--初始化
function HomeMainView:Init()
    -- 初始化控件
    self.HomeMain = getglobal("HomeMain")
    self.Top = self:GetChild("Top", self.HomeMain)
    self.TopRightBkg = self:GetChild("RightBkg", self.Top)
    self.MorePanel = self:GetChild("MorePanel", self.HomeMain)
    self.NoticeFrame = self:GetChild("NoticeFrame", self.HomeMain)
    self.NoticeText = self:GetChild("NoticeFrameNoticeText", self.HomeMain)
    self.WaterMarkFrame = self:GetChild("WaterMarkFrame", self.HomeMain)
    self.EditModeTip = self:GetChild("EditModeTip", self.Top)

    -- 家园主/访客信息 
    self.RoleInfo = self:GetChild("RoleInfo", self.Top)
    self.RoleInfoName = self:GetChild("Name", self.RoleInfo)
    self.RoleInfoUin = self:GetChild("Uin", self.RoleInfo)
    self.RoleInfoSex = self:GetChild("Sex", self.RoleInfo)
    self.RoleInfoHead = self:GetChild("Head", self.RoleInfo)
    self.RoleInfoHeadIcon = self:GetChild("HeadIcon", self.RoleInfo)
    self.RoleInfoHomeLevel = self:GetChild("HomeLevelBtnLevel", self.RoleInfo)
   
    -- 家园等级进度
    self.HomeLevel = self:GetChild("HomeLevel", self.HomeMain)
    self.HomeLevelTips = self:GetChild("Tips", self.HomeLevel)
    self.HomeLevelBkg = self:GetChild("Bkg", self.HomeLevel)
    self.HomeLevelDescBkg = self:GetChild("DescBkg", self.HomeLevel)
    self.HomeLevelLine = self:GetChild("Line", self.HomeLevel)
    self.CurLevelDesc = self:GetChild("LevelDesc", self.HomeLevel)
    self.CurLevelDescValue = self:GetChild("LevelDescValue", self.HomeLevel)
    self.NextLevelDesc = self:GetChild("NextLevelDesc", self.HomeLevel)
    self.NextLevelDescValue = self:GetChild("NextLevelDescValue", self.HomeLevel)
    self.ProcessBar = self:GetChild("ProcessBar", self.RoleInfo)
    self.ProcessValue = self:GetChild("Process", self.ProcessBar)

    -- 好友列表显示状态控制按钮
    self.FriendBtn = self:GetChild("FriendBtn", self.HomeMain)

    -- 初始化新手引导控件
    self.Guide = self:GetChild("Guide", self.HomeMain)

    -- 初始化所有按钮及红点UI控件
    local ui, key, value
    self.BtnGroup = {}
    self.BtnRedTagGroup = {}
    for parent, info in pairs(self.define.BtnDefine) do
        for i = 1, #info do

            value = info[i]
            key = value.btnName
            self.BtnGroup[key] = {}

            self.BtnGroup[key].Btn = self:GetChild(parent..key, self.HomeMain)

            ui = self:GetChild("Name", self.BtnGroup[key].Btn)
            if ui and value.name then               
                ui:SetText(GetS(value.name))
                self.BtnGroup[key].Name = ui
            end

            ui = self:GetChild("Icon", self.BtnGroup[key].Btn)
            if ui then
                if value.xmlName and value.iconName then
                    ui:SetTextureHuiresXml(string.format("ui/mobile/texture2/%s.xml", value.xmlName))
                    ui:SetTexUV(value.iconName)
                end
                self.BtnGroup[key].Icon = ui
            end

            ui = self:GetChild("RedTag", self.BtnGroup[key].Btn)
            if ui then
                ui:Hide()
                self.BtnRedTagGroup[key] = ui
            end
        end
    end

    --确认弹窗相关
    --self.HomeMainMessage = getglobal("HomeMainMessage")
    --self.MessageTick = self:GetChild("TickBtnTick", self.HomeMainMessage)

    -- 背包图标
    self.backpackIcon = getglobal("PlayMainFrameBackpack")

    -- 收获物动画层
    self.harvestAnimLayer = getglobal("HomeMainHarvestAnim")
end

--[[============================================更新&获取家园界面UI========================================================]]

-- 家园主界面显示状态控制
function HomeMainView:SetHomeMainVisible(isVisible)
    if isVisible then
        self.HomeMain:Show()
    else
        self.HomeMain:Hide()
    end
end

-- 刷新家园主界面UI位置和显示状态(isMaster:是否是家园主)
function HomeMainView:UpdateUI(isMaster, isModify, friendUin, friendProfile, isNeedReport)
    -- "MAP" : 我的家园编辑模式view事件上报
    -- "CONTAINER": 我的家园玩法模式view事件上报 & 好友家园view事件上报
    local cid = isModify and "MAP" or "CONTAINER"

    -- 刷新玩家信息
    self:UpdateRoleInfo(isMaster, friendUin, friendProfile)

    -- 编辑状态提示文字
    if isModify then
        self.FriendBtn:Hide()
        self.EditModeTip:Show()
    else
        -- 家园好友列表按钮view事件埋点上报
        if isNeedReport then
            Homeland_StandReportSingleEvent(cid, "HomelandFriendsList", "view")
        end
        self.FriendBtn:Show()
        self.EditModeTip:Hide()
    end

    -- 刷新顶部按钮
    self:UpdateTopAreaBtns(isMaster, isModify, cid, isNeedReport)

    -- 刷新更多设置面板按钮
    self:UpdateMorePanel(isMaster)
end

-- 刷新经验值和等级
function HomeMainView:UpdateLevelProgress(value, level)
    value = value > 1 and 1 or value
    value = value < 0 and 0 or value
    self.ProcessBar:SetValue(value * 100)
    -- 刷新经验值和等级
    self.ProcessValue:SetWidth(140 * value)
    -- 家园等级
    self.RoleInfoHomeLevel:SetText(GetS(41183, level))
end

-- 刷新玩家信息
function HomeMainView:UpdateRoleInfo(isMaster, friendUin, profile)    
    --昵称字体修改
    self.RoleInfoName:SetFontSize(isMaster and 20 or 30)
    self.RoleInfoName:SetPoint("topleft", self.RoleInfo:GetName(), "topleft", isMaster and 138 or 108, isMaster and 17 or 30)
    if isMaster then
        -- 家园主
        local nickname = ReplaceFilterString(AccountManager:getNickName())   
        self.RoleInfoUin:SetText(GetS(359).." "..GetMyUin())
        self.RoleInfoName:SetText(nickname)
       
        --设置头像、头像框
        HeadCtrl:CurrentHeadIcon(self.RoleInfoHeadIcon:GetName())
        HeadFrameCtrl:CurrentHeadFrame(self.RoleInfoHead:GetName())

        self.RoleInfoUin:Show()
        self.RoleInfoSex:Show()
    elseif friendUin and friendUin > 0 then        
        -- 访客
        self.RoleInfoUin:SetText(GetS(359).." ".. friendUin)
        if profile then
            local RoleInfo = profile.RoleInfo
            if RoleInfo and RoleInfo.NickName then
                -- 设置昵称
                self.RoleInfoName:SetText(RoleInfo.NickName or "")
                -- 设置头像       
                HeadCtrl:SetPlayerHeadByUin(self.RoleInfoHeadIcon:GetName(), friendUin, RoleInfo.head_id, RoleInfo.SkinID, RoleInfo.HasAvatar)
            end
            -- 设置头像框
            self.RoleInfoHead:SetTexture(HeadFrameCtrl:getTexPath(profile.head_frame_id or 1))
        end

        self.RoleInfoUin:Hide()
        self.RoleInfoSex:Hide()
    end

    -- 设置性别
    if profile then
        if profile.gender == nil or profile.gender == 0 then
            self.RoleInfoSex:SetSize(28, 10)
            self.RoleInfoSex:SetTexUV("icon_sex")  -- 保密
        elseif profile.gender == 1 then
            self.RoleInfoSex:SetSize(25, 25)
            self.RoleInfoSex:SetTexUV("icon_male")  -- 男
        elseif profile.gender == 2 then
            self.RoleInfoSex:SetSize(25, 25)
            self.RoleInfoSex:SetTexUV("icon_female")  -- 女
        end
    end
end

-- 刷新顶部区域按钮位置和显示状态
function HomeMainView:UpdateTopAreaBtns(isMaster, isModify, cid, isNeedReport)
    local count, spaceX = 0, 95
    local isShow , key, value
    local parentName = self.Top:GetName()
    for i = 1, #self.define.BtnDefine["Top"] do
        isShow = true
        value = self.define.BtnDefine["Top"][i]
        key = value.btnName
        if isMaster then
            if isModify and value.isModifyShow then                
                self.BtnGroup[key].Btn:Show()                
            elseif not isModify and value.isMasterShow then               
                self.BtnGroup[key].Btn:Show()
            else
                isShow = false
                self.BtnGroup[key].Btn:Hide()
            end
        elseif value.isNotMasterShow then
            self.BtnGroup[key].Btn:Show()
        else
            isShow = false
            self.BtnGroup[key].Btn:Hide()
        end
        if isShow then
            count = count + 1
            self.BtnGroup[key].Btn:SetPoint("right", parentName, "right", (count - 1) * spaceX * (-1) - 12, 0)
            -- 只有进入地图第一次刷新家园主界面时上报家园主界面顶部按钮view事件
            if isNeedReport then
                Homeland_StandReportSingleEvent(cid, value.reportEvent, "view")
            end
        end
    end
    self.TopRightBkg:SetWidth(count * spaceX + 168)
end

-- 刷新更多设置面板按钮位置和显示状态
function HomeMainView:UpdateMorePanel(isMaster)
    local spaceX, spaceY = 130, 130
    local row, col = 0, 0
    local value, key
    local parentName = self.MorePanel:GetName()
    for i = 1, #self.define.BtnDefine["MorePanel"] do
        value = self.define.BtnDefine["MorePanel"][i]
        key = value.btnName
        if (isMaster and value.isMasterShow) or (not isMaster and value.isNotMasterShow) then
            -- 单机模式不显示房员设置按钮
            if key == "PeopleSetting" and AccountManager:getMultiPlayer() <= 0 then
                self.BtnGroup[key].Btn:Hide()
            else
                self.BtnGroup[key].Btn:Show()
                self.BtnGroup[key].Btn:SetPoint("topleft", parentName.."Bkg", "topleft", col*spaceX, row*spaceY + 20)
                col = col + 1
                if col == 3 then
                    row = row + 1
                    col = 0
                end
            end
        else
            self.BtnGroup[key].Btn:Hide()
        end
    end
    
end

-- 更多面板显示状态控制
function HomeMainView:SetMorePanelVisible(isVisible)
    if isVisible then
        if not self.MorePanel:IsShown() then
            self.MorePanel:Show()
            local value, key
            for i = 1, #self.define.BtnDefine["MorePanel"] do
                -- 家园埋点上报：更多设置面板view事件
                value = self.define.BtnDefine["MorePanel"][i]
                key = value.btnName
                if self.BtnGroup[key].Btn:IsShown() then
                    Homeland_StandReportSingleEvent("SETTING", value.reportEvent, "view")
                end
            end
            -- 家园埋点上报：更多设置面板收起按钮
            Homeland_StandReportSingleEvent("SETTING", "Close", "view")
        end
    else
        if self.MorePanel:IsShown() then
            self.MorePanel:Hide()
        end
    end
end

-- 家园等级Tips显示与隐藏
function HomeMainView:UpdateHomeLevelTips(isMaster)
    if self.HomeLevel:IsShown() then
        self.HomeLevel:Hide()
    else
        self.HomeLevelTips:SetText(GetS(41105), 224, 220, 202)
        local TipsHeight = self.HomeLevelTips:GetTotalHeight()

        -- 当前等级
        local level = 0
        if isMaster then
            level = GetInst("HomeLandDataManager"):GetMasterHomeLevel()  -- 家园主自己的等级
        else
            level = GetInst("HomeLandDataManager"):GetFriendHomeLevel()  -- 访问别人的地图用别人的家园等级
        end
        local curLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level)
        
        -- 读配置，根据配置显示
        -- 第一行：当前等级
        self.CurLevelDesc:SetText(GetS(41109), 224, 220, 202)        
        self.CurLevelDescValue:SetText(GetS(41110, level), 10, 186, 29)
        self.CurLevelDesc:AddText(GetS(curLevelInfo.StringID), 224, 220, 202)
        -- 第二行：面积
        -- self.CurLevelDesc:AddText("面积：", 224, 220, 202)
        -- self.CurLevelDescValue:AddText("5x3", 10, 186, 29)
        -- -- 第三行：可种植农作物
        -- self.CurLevelDesc:AddText("可种植农作物：", 224, 220, 202)
        -- self.CurLevelDescValue:AddText(GetS(41110, "3-5"), 10, 186, 29)
        -- -- 第四行：出售商品
        -- self.CurLevelDesc:AddText("出售商品：", 224, 220, 202)
        -- self.CurLevelDescValue:AddText(GetS(41110, "2-5"), 10, 186, 29)

        local CurLevelDescHeight = self.CurLevelDesc:GetTotalHeight()
        local CurLevelDescValueHeight = self.CurLevelDescValue:GetTotalHeight()
        self.CurLevelDesc:SetHeight(CurLevelDescHeight)
        self.CurLevelDescValue:SetHeight(CurLevelDescValueHeight)
        
        local curLevelDescHeight = math.max(CurLevelDescHeight, CurLevelDescValueHeight)
        local nextLevelDescHeight = 0

        -- 下一等级
        local nextLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level + 1)        
        if nextLevelInfo then
            self.NextLevelDesc:Show()
            -- 读配置，根据配置显示
            -- 第一行：当前等级
            self.NextLevelDesc:SetText(GetS(41111), 224, 220, 202) 
            self.NextLevelDescValue:SetText(GetS(41110, level + 1), 250, 122, 15)           
            --self.NextLevelDesc:AddText(GetS(nextLevelInfo.StringID), 224, 220, 202)
            -- -- 第二行：面积
            -- self.NextLevelDesc:AddText("面积：", 224, 220, 202)
            -- self.NextLevelDescValue:AddText("5x3", 250, 122, 15)
            -- -- 第三行：可种植农作物
            -- self.NextLevelDesc:AddText("可种植农作物：", 224, 220, 202)
            -- self.NextLevelDescValue:AddText(GetS(41110, "3-5"), 250, 122, 15)
            -- -- 第四行：出售商品
            -- self.NextLevelDesc:AddText("出售商品：", 224, 220, 202)
            -- self.NextLevelDescValue:AddText(GetS(41110, "2-5"), 250, 122, 15)
            -- self.NextLevelDesc:AddText("解锁家具染色功能", 250, 122, 15)

            local NextLevelDescHeight = self.NextLevelDesc:GetTotalHeight()
            local NextLevelDescValueHeight = self.NextLevelDescValue:GetTotalHeight() 
            self.NextLevelDesc:SetHeight(NextLevelDescHeight)
            self.NextLevelDescValue:SetHeight(NextLevelDescValueHeight)

            nextLevelDescHeight = math.max(self.NextLevelDesc:GetTotalHeight(), self.NextLevelDescValue:GetTotalHeight())
        else
            self.NextLevelDesc:Hide()
        end

        -- 根据文字长度调整宽高
        self.HomeLevelLine:SetPoint("top", self.HomeLevelDescBkg:GetName(), "top", 0, curLevelDescHeight + 25)
        local totalHeight = curLevelDescHeight + nextLevelDescHeight+ 55
        self.HomeLevelBkg:SetHeight(totalHeight + TipsHeight + 70)
        self.HomeLevelDescBkg:SetHeight(totalHeight)
        self.HomeLevel:Show()
    end
end

-- 根据按钮名称获取按钮UI控件
function HomeMainView:GetBtnUIByName(btnName)
    return self.BtnGroup[btnName]
end

-- 根据按钮名称显示或隐藏按钮
function HomeMainView:SetBtnVisibleByBtnName(btnName, isVisible)
    if self.BtnGroup[btnName] ~= nil and isVisible ~= nil then
        if isVisible then
            self.BtnGroup[btnName]:Show()
        else
            self.BtnGroup[btnName]:Hide()
        end
    end
end

-- 根据按钮名称获取按钮上红点UI控件
function HomeMainView:GetBtnRedTagUIByName(btnName)
    return self.BtnRedTagGroup[btnName]
end

-- 根据按钮名称显示或隐藏按钮上红点
function HomeMainView:SetRedTagVisibleByBtnName(btnName, isVisible)
    if self.BtnRedTagGroup[btnName] ~= nil and isVisible ~= nil then
        if isVisible then
            self.BtnRedTagGroup[btnName]:Show()
        else
            self.BtnRedTagGroup[btnName]:Hide()
        end
    end
end

-- 设置收获物图标和数量
function HomeMainView:SetHarvestItemData(index, itemID, num)
    local item = getglobal("HomeMainHarvestAnimItem"..index)
    if item then
        local icon      = self:GetChild("Icon", item)
        SetItemIcon(icon, itemID)
        icon:SetGray(false)
        local numText   = self:GetChild("Num", item)
        numText:SetText(num)

        return item
    end
end

--[[============================================家园新手引导界面UI======================================================== ]]

--[[
function HomeMainView:SwitchMessageTick()
    if self.MessageTick:IsShownSelf() then
        self.MessageTick:Hide()
    else
        self.MessageTick:Show()
    end
end

function HomeMainView:ShowHomeMessage()
    self.MessageTick:Show()
    self.HomeMainMessage:Show()
end

function HomeMainView:HideHomeMessage()
    self.HomeMainMessage:Hide()
end
]]
