--声明
local HomeEventRecordView = Class("HomeEventRecordView", ClassList["UIBaseView"])

--创建
function HomeEventRecordView:Create(param)
	return ClassList["HomeEventRecordView"].new(param)
end

--初始化
function HomeEventRecordView:Init()
    -- 获取背景
    self.HomeEventRecord = getglobal("HomeEventRecord")
    self.TitleName = self:GetChild("TitleFrameName", self.HomeEventRecord)
	self.RecordList = self:GetChild("RecordList", self.HomeEventRecord)
    self.RemindList = self:GetChild("RemindList", self.HomeEventRecord)
    self.HomeEvent = self:GetChild("HomeEvent", self.HomeEventRecord)

    -- 访问数量
	self.TodayVister = self:GetChild("TodayVister", self.HomeEventRecord)
    self.TotalVister = self:GetChild("TotalVister", self.HomeEventRecord)

    -- 初始化UI和位置
    self.TitleName:SetText(GetS(41176))
end

--[[============================================主功能逻辑处理区=======================================]]
-- 刷新UI
function HomeEventRecordView:UpdateUI(visitInfo)
    self.TodayVister:SetText(visitInfo.today_num or 0)
    self.TotalVister:SetText(visitInfo.history_num or 0)
    -- 初始化记录事件列表
    local listDef = self.define.ListDef[1]
    self.RecordList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
    self.RecordList:setCurOffsetY(0)
    -- 初始化提醒事件列表
    listDef = self.define.ListDef[2]
    self.RemindList:initData(listDef.list_width, listDef.list_height, listDef.cell_cols, listDef.cell_rows)
    self.RemindList:setCurOffsetY(0)
end

-- 重置记录事件格子
function HomeEventRecordView:RecordList_ResetCellItemData(cell, idx, datainfo)
    
    local Time = self:GetChild("Time", cell)
    Time:SetText(self:GetEventTimeStr(datainfo.event_time) or "")
    local EnterGomeMapBtn = self:GetChild("EnterFriendHomeBtn", cell)
    EnterGomeMapBtn:SetClientID(datainfo.uin or 0)

    -- 取数据，等数据返回时候再刷新用户信息
    local callback = function(cell, uin, profile)
        
        local NickName = self:GetChild("Name", cell)
        local PlayerHead = self:GetChild("HeadFrame", cell)
        local PlayerHeadIcon = self:GetChild("HeadIcon", cell)
        local Sex = self:GetChild("SexIcon", cell)
        local Event = self:GetChild("Event", cell)
        local event = self.define.HomeEvent

        if profile then
            local RoleInfo = profile.RoleInfo
            if RoleInfo and RoleInfo.NickName then
                
                --[[ 记录事件类型
                    1： @1访问了你的家园
                    2： @1在你的家园与神秘商人@2交易
                    3： @1在你的家园里向祈愿树许愿
                --]]
                local name = ""
                if datainfo.event_id == 2 and datainfo.param1 and tonumber(datainfo.param1) then
                    -- 神秘商人名称
                    name = DefMgr:getMonsterDef(tonumber(datainfo.param1)).Name
                end
                Event:SetText(GetS(event[datainfo.event_id], RoleInfo.NickName, name))
                
                -- 设置昵称
                NickName:SetText(RoleInfo.NickName or "")
                -- 设置头像       
                HeadCtrl:SetPlayerHeadByUin(PlayerHeadIcon:GetName(), uin, RoleInfo.head_id, RoleInfo.SkinID, RoleInfo.HasAvatar)
            end
            -- 设置头像框
            PlayerHead:SetTexture(HeadFrameCtrl:getTexPath(profile.head_frame_id or 1))
    
            -- 设置性别
            if profile.gender == nil or profile.gender == 0 then
                Sex:SetSize(28, 10)
                Sex:SetTexUV("icon_sex")  -- 保密
            elseif profile.gender == 1 then
                Sex:SetSize(25, 25)
                Sex:SetTexUV("icon_male")  -- 男
            elseif profile.gender == 2 then
                Sex:SetSize(25, 25)
                Sex:SetTexUV("icon_female")  -- 女
            end
        end
    end
    
    if datainfo.uin then
        -- 根据uin获取被访问的玩家的profile
        GetInst("HomeLandDataManager"):GetProfileByUin(datainfo.uin, callback, cell)
    end 
end

-- 重置提醒事件格子
function HomeEventRecordView:RemindList_ResetCellItemData(cell, idx, datainfo)

    local name = ""
    if datainfo.param1 and tonumber(datainfo.param1) then
        print("datainfo.param1 = "..datainfo.param1)
        if datainfo.event_id == 7 then
            -- 神秘商人名称
            local npcDef = DefMgr:getMonsterDef(tonumber(datainfo.param1))
            if npcDef and npcDef.Name then
                name = npcDef.Name
            end            
            print("DefMgr:getMonsterDef, id = "..datainfo.param1..", name = "..name)
        elseif datainfo.event_id == 8 then
            -- 探索地图名称
            local petExploreDef = DefMgr:getPetExploreDef(tonumber(datainfo.param1))
            if petExploreDef and petExploreDef.MapName then
                name = GetS(petExploreDef.MapName)
                print("DefMgr:getPetExploreDef, id = "..datainfo.param1..", petMap = "..name)
            end            
        end
    end
    --[[ 记录事件类型
        4：祈愿树出现在家园里
        5：祈愿树开启了许愿
        6：祈愿树从家园里消失
        7：神秘商人@1访问了家园
        8：宠物@1从@2中探险归来
    --]]
    local event = self.define.HomeEvent
    local Event = self:GetChild("Event", cell)
    Event:SetText(GetS(event[datainfo.event_id], name), 101, 116, 118)

    local height = Event:GetTotalHeight()
    Event:SetSize(170, height)

	local Time = self:GetChild("Time", cell)
    Time:SetText(self:GetEventTimeStr(datainfo.event_time) or "")

    cell:SetSize(170, height + 30)
end

-- 事件发生时间
function HomeEventRecordView:GetEventTimeStr(time)
    local now = os.time()
    local interval = now - time
    local Minute = 60
    local TenMinute = 10 * Minute
    local OneHour = TenMinute * 6
    local OneDay = OneHour * 24
    local SevenDays = OneDay * 7
    if interval <= TenMinute then
        -- 小于等于10分钟则显示“刚刚”；
        return GetS(41177)
    elseif interval <= OneHour then
        -- 大于10分钟且小于60分钟，则显示“XX分钟前”；
        return GetS(41178, math.floor(interval / Minute))  
    elseif interval <= OneDay then
        -- 大于等于60分钟且少于24小时，则显示“XX小时前”；
        return GetS(41179, math.floor(interval / OneHour))
    elseif interval <= SevenDays then
        -- 大于等于24小时且少于168小时，则显示“XX天前”；
        return GetS(41180, math.floor(interval / OneDay))
    else
        -- 若大于等于168小时，则显示“7天前”；
        return GetS(41180, 7)
    end
end