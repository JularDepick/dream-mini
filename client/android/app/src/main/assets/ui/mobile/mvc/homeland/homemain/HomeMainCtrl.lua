--声明
local HomeMainCtrl = Class("HomeMainCtrl",ClassList["UIBaseCtrl"])

--创建
function HomeMainCtrl:Create(param)
	return ClassList["HomeMainCtrl"].new(param)
end

--初始化
function HomeMainCtrl:Init(param)
    -- 家园主界面UI view事件上报埋点
    self.define.ReportEvent = {
        -- 我的家园框架栏目, 玩家信息, 快捷短语按钮, 快捷背包栏, 家园背包按钮
        "-", "PlayerInformation", "ShortcutPhrase", "QuickBackpack", "HomelandBackpack"
    }
    -- 按钮字段定义
    self.define.BtnDefine = {
       -- 顶部按钮：家园主（家园果实/家园商店/好友聊天/记录事件/编辑家园/更多设置）家园主编辑状态（家园商店/保存家园/设置） 非家园主（家园果实/家园商店/好友聊天/记录事件/返回家园/更多设置）
       -- isMasterShow : 非编辑模式家园主、isNotMasterShow : 非家园主、isModifyShow : 家园主编辑模式
       ["Top"] = {
            [1] = {isMasterShow = true, isNotMasterShow = true,  isModifyShow = true,  btnName = "MoreSetting", reportEvent = "Setting",            name = "41162", xmlName = "operate", iconName = "icon_set"},
            [2] = {                     isNotMasterShow = true,                        btnName = "ReturnHome",  reportEvent = "LeftFriendHomeland", name = "41172", xmlName = "common_icon", iconName = "icon_gohome_w"},
            [3] = {isMasterShow = true,                                                btnName = "EditHome",    reportEvent = "EditingMap",         name = "41161", xmlName = "common_icon", iconName = "icon_renovation_w"},
            [4] = {                                              isModifyShow = true,  btnName = "SaveHome",    reportEvent = "Save",               name = "33128", xmlName = "common_icon", iconName = "icon_save_w"},
            [5] = {isMasterShow = true, isNotMasterShow = false,                       btnName = "RecordEvent", reportEvent = "EventLog",           name = "41160", xmlName = "common_icon", iconName = "icon_events_w"},
            [6] = {isMasterShow = true, isNotMasterShow = true,                        btnName = "FriendChat",  reportEvent = "HomelandChat",       name = "4710",  xmlName = "common_icon", iconName = "icon_friend_w"},
            [7] = {isMasterShow = true, isNotMasterShow = false,  isModifyShow = true, btnName = "HomeShop",    reportEvent = "HomelandShop",       name = "41159", xmlName = "common_icon", iconName = "icon_home_shop_o"},
            [8] = {isMasterShow = true, isNotMasterShow = false,                       btnName = "HomeChest",   reportEvent = "MyHomelandFruits",   name = "41158", xmlName = "common_icon", iconName = "icon_home_fruit"},
       },
       -- 更多设置面板按钮组：家园主（系统设置/家园设置/房员设置/仓库/图鉴/分享/组队联机/派对/退出家园）非家园主（系统设置/房员设置/分享/举报家园/退出家园）
       ["MorePanel"] = {
            [1] = {isMasterShow = true, isNotMasterShow = true,  btnName = "SysSetting",    reportEvent = "SystemSetting",              name = "41163", xmlName = "homechest", iconName="icon_set_sys_y"},
            [2] = {isMasterShow = true,                          btnName = "HomeSetting",   reportEvent = "HomelandSetting",            name = "41164", xmlName = "homechest", iconName="icon_set_homeland_y"},
            [3] = {isMasterShow = true, isNotMasterShow = true,  btnName = "PeopleSetting", reportEvent = "MemberSetting",              name = "41165", xmlName = "homechest", iconName="icon_set_mem_y"},
            [4] = {isMasterShow = true,                          btnName = "WareHouse",     reportEvent = "WarehouseSetting",           name = "41166", xmlName = "homechest", iconName="icon_box_y"},
            [5] = {isMasterShow = true,                          btnName = "PictureStore",  reportEvent = "IllustratedHandbookSetting", name = "41167", xmlName = "homechest", iconName="icon_handbook_y"},
            [6] = {isMasterShow = true, isNotMasterShow = true,  btnName = "ShareHome",     reportEvent = "ShareSetting",               name = "41168", xmlName = "homechest", iconName="icon_share_y"},
            [7] = {                     isNotMasterShow = true,  btnName = "InformHome",    reportEvent = "ReportHomeland",             name = "41173", xmlName = "homechest", iconName="icon_report_r"},
            [8] = {isMasterShow = true, isNotMasterShow = true,  btnName = "ExitHome",      reportEvent = "SignOut",                    name = "41171", xmlName = "homechest", iconName="icon_track_r"}
       }
    }
    --跑马灯相关配置
    self.define.Notice = {
       Color = {
        ----品质对应颜色 0普通，1稀有，2珍贵，3传说）
        [0] = "ffffff",--白色
        [1] = "0aafff",--蓝色
        [2] = "da6fff",--紫色
        [3] = "fa7a0f",--黄色 传说
       },
    }
    -- 单个收获物动画总时间
    self.define.harvestAnimTime      = 0.6
    -- 收获物位置刷新时间
    self.define.harvestAnimUpateTime = 0.02

    --区域埋点相关
    self.define.checkDuration = 2592000 --一个月时间
    self.define.checkDeltaTime = 1 --1秒间隔
    self.define.checkPlayerSeq = nil
    self.define.lastRegionType = nil
    self.define.stayTime = 0
end

--启动（大厅主界面第一次启动时需要处理的逻辑）
function HomeMainCtrl:Start()
    --这里要设置updatetime不然刷新跑马灯不丝滑
    self.view.HomeMain:setUpdateTime(0.05)
    -- 注册事件监听
    self:Register()

    -- 设置动画层update执行间隔
    self.view.harvestAnimLayer:setUpdateTime(0.03)

    -- 初始化收获物动画参数
    self:InitHarvestAnim()
end

--关掉一些不希望出现的UI
function HomeMainCtrl:CloseSomeUI()
    if IsInHomeLandMap() then
        if IsMiniLobbyShown() then
            HideMiniLobby()
        end
        if IsUIFrameShown("RoomFrame") then
            getglobal("RoomFrame"):Hide()
        end
        if IsUIFrameShown("MiniWorksFrame") then
            getglobal("MiniWorksFrame"):Hide()
        end
    end
end

--刷新
function HomeMainCtrl:Refresh()
    -- 需要关闭一些不希望显示的UI
    self:CloseSomeUI()
    
    -- 判断是否是家园主
    local isMaster = true
    local friendProfile = nil -- 获取玩家的profile    
    local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
    local friendLevel = GetInst("HomeLandDataManager"):GetFriendHomeLevel()

    -- 扫码联机的特殊处理
    if AccountManager:getMultiPlayer()>0 then
        local roomOwner = WorldMgr:getRealOwnerUin()
        if IsRoomOwner() then
            friendUin = 0 --自己是房主
        elseif not friendUin or friendUin==0 or friendUin~=roomOwner then
            friendUin = roomOwner --客机显示主机的家园信息
            if friendUin > 0 then
                -- 获取好友地图基础信息数据回调
                local function callback(ret, transdata)
                    if not (ret and ret.ret == 0) then
                        HomeLandTestLog("hfb test -- 别人家园信息拉取失败")
                        return --拉取数据失败
                    end
                    -- 缓存好友Uin
                    GetInst("HomeLandDataManager"):SetCurVisiteHomeMapUin(friendUin)
                    -- 根据uin获取被访问的玩家的profile
                    GetInst("HomeLandDataManager"):GetProfileByUin(friendUin)
                    -- 缓存家园数据
                    GetInst("HomeLandDataManager"):SetCurVisiteHomeMapData(ret)
                    threadpool:delay(1, function ()
                        GetInst("UIManager"):GetCtrl("HomeMain"):Refresh() --这里会不会死循环
                    end)
                    --请求好友的宠物列表信息
                    GetInst("HomeLandService"):ReqFriendAllPetInfo(nil,friendUin)
                end

                -- 获取好友地图基础信息数据
                GetInst("HomeLandService"):ReqManorData( "all", callback, friendUin )
                
                return --不往下走了 
            end
        end
    end

    GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(1)

    local homelevel, homeExp = 0, 0
    if friendUin and friendUin > 0 then
        isMaster = false
        -- 进入好友家园上报访问事件
        GetInst("HomeLandService"):EnterFriendHomeEventReport(friendUin)
        friendProfile = GetInst("HomeLandDataManager"):GetProfileByUin(friendUin)

        -- 显示好友的等级和经验值进度
        homelevel = GetInst("HomeLandDataManager"):GetFriendHomeLevel()
        homeExp = GetInst("HomeLandDataManager"):GetFriendHomeExp()
    else
        friendProfile = GetInst("HomeLandDataManager"):GetProfileByUin(AccountManager:getUin())
        homelevel = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
        homeExp = GetInst("HomeLandDataManager"):GetMasterHomeExp()

        ShowHomeLandGuide()
    end

    local value, level = self:GetExpProgressValue(homelevel, homeExp)
    self.view:UpdateLevelProgress(value, level)

    -- 判断是否是编辑模式
    local isModify = false
    if CurWorld and CurWorld.isGameMakerMode and CurWorld:isGameMakerMode() then
        isModify = true
    end

    -- 是否需要重新上报主界面UIview埋点
    local isNeedReport = GetInst("HomeLandDataManager"):IsNeedReportMainUIEvent()
    if isNeedReport then
        -- 编辑转换玩法和玩法转换编辑不需要重新计算时间
        -- 首次进入自己的家园、进入好友家园、从好友家园返回需要重新计算时间     
        -- 标记：是否是从好友家园中返回至自己的家园
        local isReturnMode = self.model:IsReturnFromFriendHome()   
        if self.model:isFirstEnterHomeLand() or not isMaster or isReturnMode then
            if not isMaster then
                -- 进入好友家园，需要停止在自己家园开启的逗留时间的计时器的执行
                StopCalcStayInHomeLandMapTime()
            end 
            if isReturnMode then
                -- 重置标记：是否是从好友家园中返回至自己的家园
                self.model:SetReturnFromFriendHome(false)
            end                       
            -- 开始计算在家园中逗留的时长       
            StartCalcStayInHomeLandMapTime()
            -- 重置上一次保存的退出模式            
            GetInst("HomeLandDataManager"):SetLeaveHomeClick("")
        end
        -- 重置标记：没有退出重进再次执行Refresh方法时不需要再次上报主界面UIview埋点
        GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(false)
        -- 家园主界面UIview事件上报
        self:ReportViewEvent(isModify and "MAP" or "CONTAINER", friendUin, friendLevel, homelevel)
    end
    
    self.view:SetHomeMainVisible(true)
    self.view:UpdateUI(isMaster, isModify, friendUin, friendProfile, isNeedReport)

    --将首次创建家园编辑地图的初始化放在这里
    InitOwnHomeLandMap()
    --家园里不应该显示的界面
    self:DoCheckNeedHideView()

    if not isMaster then
        if not self.model:isShowWelcomeTip() then
            --进入家园弹个欢迎text
            local nickname = friendProfile and friendProfile.RoleInfo and friendProfile.RoleInfo.NickName 
            if nickname then
                threadpool:delay(1, function ()
                    ShowGameTips(GetS(41502, nickname or ""))
                    self.model:setShowWelcomeTip(true)
                end)
            end
        end
    else
        if not self.model:isFirstEnterHomeLand() then
            threadpool:delay(0.1, function ()
                self:RefreshModeSysTextWhenFirstEnter()
            end) 
        end
    end

    --这里检查有没有更新到自己的家园数据
    CheckAndUpdateMasterHomeMapData()

    --这里检查有没有拿到自己的背包数据
    CheckAndUpdateMyBackpackData()

    self:CheckPlayerOn()

    --刷新家园果实水滴
    if self.model:isFirstEnterHomeLand() then
        threadpool:delay(5, RefreshHomeChestFruitWater)
    else
        RefreshHomeChestFruitWater()
    end
end

-- 家园主界面UI view事件上报埋点
function HomeMainCtrl:ReportViewEvent(cid, friendUin, friendLevel, homelevel)
    -- 家园等级view事件埋点上报
    if not (friendUin and friendUin > 0) and homelevel then
        Homeland_StandReportSingleEvent(cid, "HomelandLevel", "view", {standby1 = homelevel})
    end
    
    for i = 1, #self.define.ReportEvent do
        -- 好友家园FriendPlayerInformation事件需要上报好友信息   
        if friendUin and friendUin > 0 and self.define.ReportEvent[i] == "PlayerInformation" then
            -- 拓展字段：1好友迷你号 2好友家园等级 3祈愿树状态暂未开放（1=刷新生成阶段、2=成熟阶段、3=开启祈愿阶段、4=祈愿完毕阶段 0=除1~4以外的阶段）              
            Homeland_StandReportSingleEvent(cid, "FriendPlayerInformation", "view", {standby1 = friendUin, standby2 = friendLevel})
        else
            Homeland_StandReportSingleEvent(cid, self.define.ReportEvent[i], "view")
        end       
    end
end

--关闭某个界面 
function HomeMainCtrl:CloseUiByName(uiName)
    local ctrl = GetInst("UIManager"):GetCtrl(uiName)
    if ctrl then
        GetInst("UIManager"):Close(uiName)
    else
        local ui = getglobal(uiName)
        if ui and ui:IsShown() then
            ui:Hide()
        end
    end
end

--家园地图里不会显示的界面 refresh里检测显示
function HomeMainCtrl:DoCheckNeedHideView()
    local t = {
        "FriendChatFrame",--大厅外部好友聊天界面
        "GamePopUpsFrame",--房间邀请弹窗
        "SwitchAccountUI",--切换账号界面
        "IdentityNameAuth",--实名认证界面
    }

    for _, uiName in pairs(t) do
        self:CloseUiByName(uiName)
    end
end

--刷新系统提示第一次进入家园的时候
function HomeMainCtrl:RefreshModeSysTextWhenFirstEnter()
    local txt = nil
    if CurWorld then
        if CurWorld:isGameMakerMode() then
            txt = GetS(3241)
        elseif CurWorld:isGameMakerRunMode() then
            txt = GetS(3240)
        end
    end
    if txt then
        ChatContentFrameEvent(nil, 2, "", txt)
    end
end

function HomeMainCtrl:Reset()
    getglobal("HomeChatContentFrame"):Hide()
    self.view:SetHomeMainVisible(false)
    
    self:CheckPlayerOff()
end

-- 注册事件监听
function HomeMainCtrl:Register()
    self:RegisterEvent("GE_HOMENPC_OPEN")
    self:RegisterEvent("GE_HOMELAND_CHANGEFARMLAND")
end

-- 处理事件监听
function HomeMainCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
    local eventName = arg1
    local openUiName = nil
	if eventName == "GE_HOMENPC_OPEN" then
        local type = eventData.body.npcInfo.openType
        print("HomeMainFrame_OnEvent",type)
        -- 神秘商人
        if type == HOMELAND_NPC_BUSINESS then
            GetInst("UIManager"):Open("MysticalShop")
			openUiName = "MysticalShop"
			if IsMyHomeMap() then
				if CurWorld:isGameMakerMode() then	-- 编辑模式
					standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "MysteriousBusinessman", "click")
				elseif CurWorld:isGameMakerRunMode() then	--玩法模式
					standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "MysteriousBusinessman", "click")
				end
			end
        -- 农场商人
        elseif type == HOMELAND_NPC_HACIENDA then
            --编辑模式与客机不能打开
            if CurWorld:isGameMakerMode() then
                ShowGameTipsWithoutFilter(GetS(41505))
                return 0
            --elseif AccountManager:getMultiPlayer() == 0 then
            --    if not IsMyHomeMap() then 
            --        ShowGameTipsWithoutFilter(GetS(41435))
            --        return 0
            --    end
            end
            GetInst("UIManager"):Open("FarmShop")
            openUiName = "FarmShop"
            if CurWorld:isGameMakerMode() then	-- 编辑模式
                standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "FarmBusinessman", "click")
            elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "FarmBusinessman", "click")
            end
        -- 家园商店
        elseif type == HOMELAND_NPC_SHOP then
            GetInst("UIManager"):Open("HomelandShop", {selectType = 1})
            openUiName = "HomelandShop"
        -- 家园果实
        elseif type == HOMELAND_NPC_HOMECHEST then
            -- 家园果实NPC click事件上报
            self:ReportEventHandle("MyHomelandFruitsNPC")
            --默认跳自己的家园果实
            JumpToHomeChest()
            -- 如果是好友家园，再跳转好友家园果实
            local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
            if friendUin and friendUin > 0 then
                EnterFriendHomeLandChestUin = friendUin
            else
                EnterFriendHomeLandChestUin = nil
            end
        -- 宠物抽奖
        elseif type == HOMELAND_NPC_PETDRAW then
            --编辑模式与客机不能打开
            if CurWorld:isGameMakerMode() then
                ShowGameTipsWithoutFilter(GetS(41505))
                return 0
            --elseif AccountManager:getMultiPlayer() == 0 then
            --    if not IsMyHomeMap() then 
            --        ShowGameTipsWithoutFilter(GetS(41435))
            --        return 0
            --    end
            end
            GetInst("UIManager"):Open("HomelandShop", {selectType = 5})
            openUiName = "HomelandShop"
            if CurWorld:isGameMakerMode() then	-- 编辑模式
                standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "PetBusinessman", "click")
            elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "PetBusinessman", "click")
            end
        -- 宠物探险
        elseif type == HOMELAND_NPC_PETEXPEDITION then
            --编辑模式与客机不能打开
            if CurWorld:isGameMakerMode() then
                ShowGameTipsWithoutFilter(GetS(41505))
                return 0
            --elseif AccountManager:getMultiPlayer() == 0 then
            --    if not IsMyHomeMap() then
            --        ShowGameTipsWithoutFilter(GetS(41435))
            --        return 0
            --    end
            end

            local function callback(data,explore_list)
                GetInst("HomeLandDataManager"):SetAllExploreMapData(data)
                GetInst("HomeLandDataManager"):SetAllExploreMapPastState(explore_list)
                GetInst("UIManager"):Open("PetExplore", {enterUIName = ""})
            end
            
            if AccountManager:getMultiPlayer() == 0 and not IsMyHomeMap() then 
                local uin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
                GetInst("HomeLandService"):ReqAllPetExploreInfo(callback, uin)
            else 
                GetInst("HomeLandService"):ReqAllPetExploreInfo(callback)
            end 

            
            if CurWorld:isGameMakerMode() then	-- 编辑模式
                standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "PetExpeditionLeader", "click")
            elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "PetExpeditionLeader", "click")
            end
        -- 图鉴NPC
        elseif type == HOMELAND_NPC_ARCHIVE then
            GetInst("UIManager"):Open("HomelandArchive")
            openUiName = "HomelandArchive"
        elseif type == HOMELAND_NPC_RANCH then --牧场商人
            --编辑模式与客机不能打开
            if CurWorld:isGameMakerMode() then
                ShowGameTipsWithoutFilter(GetS(41505))
                return 0
            --elseif AccountManager:getMultiPlayer() == 0 then
            --    if not IsMyHomeMap() then 
            --        ShowGameTipsWithoutFilter(GetS(41435))
            --        return 0
            --    end
            end
            GetInst("UIManager"):Open("FarmShop", {sub = "animalEgg"})
            openUiName = "FarmShop"
        elseif type == HOMELAND_NPC_SMITH then --家园工匠
            --if not IsMyHomeMap() then
            --    ShowGameTipsWithoutFilter(GetS(41435))
            --    return 0
            --end
            GetInst("UIManager"):Open("HomeProducer")
            openUiName = "HomeProducer"
            if IsMyHomeMap() then
                if CurWorld:isGameMakerMode() then	-- 编辑模式
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "ProductionStage", "click")
                elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                    standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "ProductionStage", "click")
                end
            else
                standReportEvent("602", "MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER", "ProductionStage", "click")
            end    
        elseif type == HOMELAND_NPC_COOK then  --家园厨师
            --编辑模式与客机不能打开
            if CurWorld:isGameMakerMode() then
                ShowGameTipsWithoutFilter(GetS(41505))
                return 0
            --elseif AccountManager:getMultiPlayer() == 0 then
            --    if not IsMyHomeMap() then 
            --        ShowGameTipsWithoutFilter(GetS(41435))
            --        return 0
            --    end
            end
            GetInst("UIManager"):Open("HomelandStove")
            openUiName = "HomelandStove"
            if IsMyHomeMap() then
                if CurWorld:isGameMakerMode() then	-- 编辑模式
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "CookingBench", "click")
                elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                    standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "CookingBench", "click")
                end
            else
                standReportEvent("602", "MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER", "CookingBench", "click")
            end
        end
        if openUiName then
            self:AddOpenUiCtrlName(openUiName)
        end
    elseif eventName == "GE_HOMELAND_CHANGEFARMLAND" then
        local farmlandID = eventData.body.changeFarmland.farmlandID
        local stage = eventData.body.changeFarmland.stage
        HomelandFarm_autoChangeFarmlandState(farmlandID, stage)
	end
end

--[[============================================主功能逻辑处理区=======================================]]
-- 家园等级及经验值刷新(增加经验值)
function HomeMainCtrl:UpdateHomeExpAndLevel(exp)
    
    local level = 1
    local totalExp = (exp == nil and 0 or exp)
    level = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
    totalExp = totalExp + GetInst("HomeLandDataManager"):GetMasterHomeExp()

    -- 更新经验值
    GetInst("HomeLandDataManager"):SetMasterHomeExp(totalExp)
    if exp > 0 then
        ShowGameTips(GetS(373).."+"..exp)
    end

    if IsUIFrameShown("HomeLevel") then
        return
    end
    
    -- 计算进度值，并判断是否需要升级
    local timestr = os.date("%Y-%m-%d %H:%M:%S", os.time())  -- 打印日志，后期删除 TODO fym
    print("GetExpProgressValue level = "..level..", totalExp = "..totalExp..", addExp = "..exp..", time = "..timestr)
    local value, nextLevel = self:GetExpProgressValue(level, totalExp)
    local curValue = self.view.ProcessBar:GetValue() / 100
    local targetValue = nextLevel > level and 1 or value
    if IsMyHomeMap() then
        self.view:UpdateLevelProgress(targetValue, level)
    end

    -- 升级面板展示
    if level < nextLevel then
        -- 打印日志，后期删除 TODO fym
        print("From Level "..level.." Upgrate To NextLevel "..nextLevel)
        -- 更新等级
        GetInst("HomeLandDataManager"):SetMasterHomeLevel(nextLevel)
        GetInst("UIManager"):Open("HomeLevel")
        GetInst("UIManager"):GetCtrl("HomeLevel"):UpdateHomeLevel(level, nextLevel)
    end
end

-- 计算经验值进度，并判断是否需要升级
function HomeMainCtrl:GetExpProgressValue(level, totalExp)
    --print("GetExpProgressValue level = "..level..", totalExp = "..totalExp)
   
    -- 计算经验进度
    local value = 0
    if level < 15 then
        local curLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level)
        local nextLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level + 1)
        if curLevelInfo and nextLevelInfo and nextLevelInfo.Exp then
            -- 经验条比例 = （总经验值 - 当前等级的升级经验）/（下一等级的升级经验 - 当前等级的升级经验）
            value = (totalExp - curLevelInfo.Exp) / (nextLevelInfo.Exp - curLevelInfo.Exp)
        end
        
        -- 判断是否需要升级（只能一级一级升）
        if value >= 1 then
            level = level + 1

            -- 重新计算经验值进度
            local curLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level)
            local nextLevelInfo = GetInst("HomeLandConfig"):GetHomeLevelDefByLevel(level + 1)
            if curLevelInfo and nextLevelInfo and nextLevelInfo.Exp then
                -- 经验条比例 = （总经验值 - 当前等级的升级经验）/（下一等级的升级经验 - 当前等级的升级经验）
                value = (totalExp - curLevelInfo.Exp) / (nextLevelInfo.Exp - curLevelInfo.Exp)
            end
        end
    end

    print("value = "..value..", nextLevel = "..level)
    return value, level
end

--[[============================================按钮点击事件回调区=====================================]]


--头像点击事件
function HomeMainCtrl:HeadBtn_OnClick()
    local playerUin = AccountManager:getUin()
    local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
    if friendUin and friendUin > 0 then
        playerUin = friendUin
    end
    SearchPlayerByUin(playerUin)
end

-- 更多设置按钮
function HomeMainCtrl:MoreSetting_OnClick()
    self:ReportEventHandle("Setting")
    self.view:SetMorePanelVisible(true)
end

-- 返回家园按钮
function HomeMainCtrl:ReturnHome_OnClick()
    if IsInHomeLandMap() then
        -- 重置标记：下一次进入家园主界面时需要重新上报主界面UIview埋点
        GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(true)
        -- 标记：是从好友家园中返回至自己的家园
        self.model:SetReturnFromFriendHome(true)
        -- 停止计算家园中逗留的时间
        StopCalcStayInHomeLandMapTime()

        local diff = GetInst("HomeLandDataManager"):GetEnterGameMakerRunModeTime()
        Homeland_StandReportSingleEvent("CONTAINER", "LeftFriendHomeland", "click", {standby1 = diff})
        
        GetInst("UIManager"):Close(self.define.uiName)
        EnterOwnHomeLand()
    end
end

-- 编辑家园按钮
function HomeMainCtrl:EditHome_OnClick()
    self:ReportEventHandle("EditingMap")
    if IsInHomeLandMap() and CurWorld and CurWorld:isGameMakerRunMode() then
        -- threadpool:work(function ()
            self.model:setFirstEnterHomeLand(false)
            HomeLandMgr:setTranverseChunkSwitch(false)
            local uin = AccountManager:getUin()
            local owid = gFunc_GetHomeGardenWorldIDByUin(uin)
            local function respBackpackDataCallback(ret, userdata)
                if not EnterHomeLandInfo or EnterHomeLandInfo.step~=HomeLandInterativeStep.GET_BAG_PACKAGE then
                    HomeLandTestLog("hfb test -- 执行步骤不对--获取背包数据")
                    EnterHomeLandInfo = {}
                    HideHomeLandLoading(true)
                    return
                end
                if not (ret and ret.ret == 0) then
                    HomeLandTestLog("hfb test -- 家园背包信息拉取失败")
                    EnterHomeLandInfo = {}
                    HideHomeLandLoading(true)
                    return --拉取数据失败
                end

                if CurWorld and CurWorld.isGameMakerRunMode and CurWorld:isGameMakerRunMode() then
                    ChangeGameModeBtn_OnClick() --转换编辑模式，单机进入 --C++已经对家园地图特殊处理了，联机情况下也可以转换编辑模式
                    GetInst("UIManager"):Close(self.define.uiName)
                    EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_WORLD_SINGLE
                    ExitHomeLandAndTurnToNextOperate()

                    -- 编辑转换玩法需要重新上报主界面UIview事件
                    GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(true)
                end
            end
            ShowHomeLandLoading()
            EnterHomeLandInfo = {uin = uin, owid = owid, step = HomeLandInterativeStep.GET_BAG_PACKAGE}

            GetInst("HomeLandService"):ReqAllBackpackData(respBackpackDataCallback)
		-- end)
    end
end

-- 保存家园按钮
function HomeMainCtrl:SaveHome_OnClick()
    GetInst("HomeLandDataManager"):SetLeaveHomeClick("save")
    -- 玩法转换编辑需要重新上报主界面UIview事件
    GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(true)
    self.model:setFirstEnterHomeLand(false)
	self:SaveHomeLand()
end

--保存家园编辑--多封装一层，按钮事件埋点冲突
--@justSave 为 true的时候，只保存，不重进家园
function HomeMainCtrl:SaveHomeLand(justSave)
    if IsInHomeLandMap() and CurWorld and CurWorld:isGameMakerMode() then
        -- threadpool:work(function ()      
            HomeLandMgr:setTranverseChunkSwitch(false)
            local uin = AccountManager:getUin()
            local owid = gFunc_GetHomeGardenWorldIDByUin(uin)
            local function respBackpackDataCallback(ret, userdata)
                if not EnterHomeLandInfo or EnterHomeLandInfo.step~=HomeLandInterativeStep.GET_BAG_PACKAGE then
                    HomeLandTestLog("hfb test -- 执行步骤不对--获取背包数据")
                    EnterHomeLandInfo = {}
                    HideHomeLandLoading(true)
                    return
                end
                if not (ret and ret.ret == 0) then
                    HomeLandTestLog("hfb test -- 家园背包信息拉取失败")
                    EnterHomeLandInfo = {}
                    HideHomeLandLoading(true)
                    return --拉取数据失败
                end
                
                if CurWorld and CurWorld.isGameMakerMode and CurWorld:isGameMakerMode() then
                    GetInst("UIManager"):Close(self.define.uiName)
                    -- local uin = AccountManager:getUin()
                    -- local owid = gFunc_GetHomeGardenWorldIDByUin(uin)
                    EnterHomeLandInfo.step = HomeLandInterativeStep.TRANVERSE_CHUNK
                    HomeLandMgr:setTranverseChunkSwitch(true)
                    ShowHomeLandLoading() --显示loading
                    HomeLandTestLog("hfb test -- 扫trunk")
                end
            end
            ShowHomeLandLoading()
            EnterHomeLandInfo = {uin = uin, owid = owid, step = HomeLandInterativeStep.GET_BAG_PACKAGE, justSave = justSave}
            
            GetInst("HomeLandService"):ReqAllBackpackData(respBackpackDataCallback)
		-- end)
    end
end

-- 记录事件按钮
function HomeMainCtrl:RecordEvent_OnClick()
    self:ReportEventHandle("EventLog")
    local uin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
    if not uin or uin == 0 then
        uin = WorldMgr:getRealOwnerUin()
    end
    if not uin or uin == 0 then
        uin = AccountManager:getUin()
    end

    local call_back = function(ret)
        if ret and ret.ret == 0 and ret.comm_data then
            GetInst("UIManager"):Open("HomeEventRecord")
            GetInst("UIManager"):GetCtrl("HomeEventRecord"):UpdateUI(ret.comm_data)
        end        
    end

    -- 获取好友地图基础信息数据
    GetInst("HomeLandService"):ReqManorData("event_all", call_back, uin)
end

-- 好友聊天按钮
function HomeMainCtrl:FriendChat_OnClick()
    self:ReportEventHandle("HomelandChat")
    --上报
    Homeland_StandReportSingleEvent("CHAT", "-", "view")
    --TODO:
    GetInst("UIManager"):Open("HomeLandChat")
    self:AddOpenUiCtrlName("HomeLandChat")
end

-- 家园商店按钮
function HomeMainCtrl:HomeShop_OnClick()
    self:ReportEventHandle("HomelandShop")
    GetInst("UIManager"):Open("HomelandShop", {selectType = 1})
    self:AddOpenUiCtrlName("HomelandShop")
end

-- 家园果实按钮
function HomeMainCtrl:HomeChest_OnClick()
    self:ReportEventHandle("MyHomelandFruits")
    JumpToHomeChest()
end

-- 系统设置按钮
function HomeMainCtrl:SysSetting_OnClick()
    self:ReportEventHandle("SystemSetting", true)
    self:CloseMorePanel_OnClick()
    GameSet_OnClick()
end

-- 更多设置面板显示回调
function HomeMainCtrl:MorePanel_OnShow()
    Homeland_StandReportSingleEvent("SETTING", "-", "view")
    ClientCurGame:setOperateUI(true)  -- 显示鼠标
end

-- 更多设置面板隐藏回调
function HomeMainCtrl:MorePanel_OnHide()
    ClientCurGame:setOperateUI(false)  -- 隐藏鼠标
end

-- 家园设置按钮
function HomeMainCtrl:HomeSetting_OnClick()
    self:ReportEventHandle("HomelandSetting", true)
    self:CloseMorePanel_OnClick()
    GetInst("UIManager"):Open("HomeLandSysSet", {online_access = GetInst("HomeLandDataManager"):GetMasterOnLineAccess()})
    self:AddOpenUiCtrlName("HomeLandSysSet")
end

-- 房员设置按钮
function HomeMainCtrl:PeopleSetting_OnClick()
    self:ReportEventHandle("MemberSetting", true)
    self:CloseMorePanel_OnClick()
	--GetInst("UIManager"):Open("HomeLandRoomSetting")
    getglobal("RoomUIFrame"):Show()
    self:AddOpenUiCtrlName("RoomUIFrame")
end
function HomeMainCtrl:HomeProducer_OnClick()
    GetInst("UIManager"):Open("HomeProducer")

    self:AddOpenUiCtrlName("HomeProducer")
end

-- 仓库按钮
function HomeMainCtrl:WareHouse_OnClick()
    self:ReportEventHandle("WarehouseSetting", true)
    self:CloseMorePanel_OnClick()
    ShopJumpTabView(8)
end

-- 图鉴按钮
function HomeMainCtrl:PictureStore_OnClick()
    self:ReportEventHandle("IllustratedHandbookSetting", true)
    GetInst("UIManager"):Open("HomelandArchive")
    self:AddOpenUiCtrlName("HomelandArchive")
    self:CloseMorePanel_OnClick()
end

-- 分享按钮
function HomeMainCtrl:ShareHome_OnClick()
    self:ReportEventHandle("ShareSetting", true)
    self:CloseMorePanel_OnClick()
    GongNengFrameScreenshotBtn_OnClick()
end

-- 退出家园按钮
function HomeMainCtrl:ExitHome_OnClick()
    self:CloseMorePanel_OnClick()
    -- 编辑模式退出，需要根据地图上传结果上报SignOut埋点
    if IsInHomeLandMap() and CurWorld and CurWorld:isGameMakerMode() then
        GetInst("HomeLandDataManager"):SetLeaveHomeClick("quit")
        self:SaveHomeLand(true)
    else
        -- 重置标记：下一次进入家园主界面时需要重新上报主界面UIview埋点
        GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(true)
        -- 停止计算家园中逗留的时间
        StopCalcStayInHomeLandMapTime()
        -- 玩法模式 或是 从好友家园退出 时上报SignOut埋点
        local diff = GetInst("HomeLandDataManager"):GetEnterGameMakerRunModeTime()
        Homeland_StandReportSingleEvent("SETTING", "SignOut", "click", {standby1 = diff})
        
        self:QuitHomeLand()
    end
    self.model:setFirstEnterHomeLand(true)
end

-- 前往首页
function HomeMainCtrl:GotoMainMenu()
    -- 通知c++，离开家园
    if IsInHomeLandMap() and HomeLandMgr then
        HomeLandMgr:leaveHomeland()
    end

    -- body
    if IsUIFrameShown("PcGuideKeySightMode") then
        getglobal("PcGuideKeySightMode"):Hide()
    end
    GoToMainMenu()
	

end

-- 举报家园按钮
function HomeMainCtrl:InformHome_OnClick()
    self:ReportEventHandle("ReportHomeland", true)
    --self:CloseMorePanel_OnClick()
    --TODO:直接使用现有代码，如果后续有修改再说
    if RoomUIFrameReportBtn_OnClick then
        RoomUIFrameReportBtn_OnClick()
    end
end

-- 隐藏更多设置面板
function HomeMainCtrl:CloseMorePanel_OnClick()
    self:ReportEventHandle("Close", true)
    self.view:SetMorePanelVisible(false)
end

-- 展开好友列表
function HomeMainCtrl:FriendBtn_OnClick()
    self:ReportEventHandle("HomelandFriendsList")
    getglobal("HomeChestFrameFriend"):Show()
end

-- 显示/隐藏家园等级Tips按钮
function HomeMainCtrl:ShowOrHideHomeLevelBtn_OnClick()
    local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
    local isMaster = true
    if friendUin and friendUin > 0 then
        isMaster = false
    end
    self.view:UpdateHomeLevelTips(isMaster)
end

--[[
function HomeMainCtrl:MessageTick_OnClick()
    self.view:SwitchMessageTick()
end

function HomeMainCtrl:MessageLeftBtn_OnClick()
    self.view:HideHomeMessage()
    self:QuitHomeLand()
end

function HomeMainCtrl:MessageRightBtn_OnClick()
    self.view:HideHomeMessage()
    self:SaveHomeLand()
end
]]

function HomeMainCtrl:QuitHomeLand()
    if IsInHomeLandMap() then
        --重置家园欢迎提示语
        self.model:setShowWelcomeTip(false)
        --关闭注册的需要关闭的页面
        self:DoCloseOpenUi()

        -- 如果好友界面处于显示状态，则关闭
        if getglobal("HomeChestFrameFriend"):IsShown() then
            getglobal("HomeChestFrameFriend"):Hide()
        end
        --重置家园里聊天信息
        HomeSysMsg = {}
        GetInst("UIManager"):Close(self.define.uiName)
        --清理下祈愿信息
        CleanPrayInfo()
        if IsRoomOwner() then	--主机
            threadpool:work(function ()
                AccountManager:sendToClientKickInfo(2);
                threadpool:wait(0.5)
                self:GotoMainMenu()
            end)
        else
            self:GotoMainMenu()
		end
    end
end


--update--每帧刷新
function HomeMainCtrl:OnUpdate()
    -- 判断是否已不再家园地图中，是则直接关闭主界面，
    -- 避免出现被踢出家园之后主界面还在显示的情况发生
    if not IsInHomeLandMap() then
        GetInst("UIManager"):Close(self.define.uiName)
        return
    end

    --界面不显示的时候，不刷新
    if not (self.view and self.view.HomeMain and self.view.HomeMain:IsShown()) then
        return
    end
    if not self.myLastUpdateTime then
        self.myLastUpdateTime = 0
    end
    if not self.myCurUpdateTime then
        self.myCurUpdateTime = 0
    end
    self.myCurUpdateTime = self.myCurUpdateTime + arg1

    local richFrame = self.view.NoticeFrame
    if richFrame and richFrame:IsShown() then
        local rich = self.view.NoticeText
        if rich then
            local speed = 2--大厅跑马灯速率
            local disx = rich:GetDispPosX() + speed
            rich:SetDispPosX( disx )
            local curPosX = rich:GetDispPosX()
            local lineWidth = rich:getLineWidth(0)
            if lineWidth > 0 and curPosX > lineWidth then
                --播完一条之后重置
                if self.isPlayPrizeNotice then
                    self.isPlayPrizeNotice = false
                end
            end
        end
    end
    --每隔1s执行的操作
    if (self.myCurUpdateTime - self.myLastUpdateTime) > 1.0 then
        --好友红点判断
        self:DoBtnFriendRedTagLogic()
        --大奖跑马灯逻辑
        self:DoPrizeNoticeLogic()
        self.myLastUpdateTime = self.myCurUpdateTime
    end
end

--大奖跑马灯逻辑
function HomeMainCtrl:DoPrizeNoticeLogic()
    --请求数据时间间隔
    local TimeInterval = Homeland_GetReqGetDrawNoticeIntervalList()
    --计数器 4s去服务器查询一次是否有获奖
    if self.prizeNoticeTimeCount == nil then
        self.prizeNoticeTimeCount = 0
        self.tmpTimeIntervalCnt = 1
    end
    --当前轮播的notice idx
    if self.curPrizeNoticeIdx == nil then
        self.curPrizeNoticeIdx = 1
    end
    
    --如果正在播报则播报完再拉取数据
    if self.isPlayPrizeNotice then
        return
    end
    
    --获取已经拉取的数据列表
    local noticeData = GetInst("HomeLandDataManager"):GetPrizeNotices()
    local noticeList = noticeData.notis or {}
    if #noticeList > 0 then
        local notice = noticeList[self.curPrizeNoticeIdx]
        if notice then
            --轮播notice
            local text = self:makePrizeNoticeShowText(notice)
            local uiTextobj = self.view.NoticeText
            if uiTextobj and text and string.len(text) > 0 then
                --如果有数据则开始播报
                self.isPlayPrizeNotice = true

                local tWidth = 438
                uiTextobj:resizeRect( uiTextobj:GetTextExtentWidth( text ), 20 )
                uiTextobj:SetText(text)
                uiTextobj:SetDispPosX(-tWidth)
                uiTextobj:SetWidth(tWidth)

                if not self.view.NoticeFrame:IsShown() then
                    self.view.NoticeFrame:Show()
                end
            end
            self.curPrizeNoticeIdx = self.curPrizeNoticeIdx + 1
            --这里return了！！！
            return
        else
            --如果没有播放的notice则隐藏控件
            self.curPrizeNoticeIdx = 1
            self.isPlayPrizeNotice = false
            GetInst("HomeLandDataManager"):SetPrizeNotices({notis = {}, pos = noticeData.pos or 0})
            if self.view.NoticeFrame:IsShown() then
                self.view.NoticeFrame:Hide()
            end
        end
    end

    self.prizeNoticeTimeCount = self.prizeNoticeTimeCount + 1
    -- print("[my_print]:", tostring(self.prizeNoticeTimeCount),tostring(self.tmpTimeIntervalCnt), tostring(TimeInterval[self.tmpTimeIntervalCnt]))
    --拉取逻辑 如果没有拉取到数据则每次时间间隔递增最大64
    local interval = TimeInterval[self.tmpTimeIntervalCnt] or TimeInterval[#TimeInterval]
    --4s拉取一次是否获奖信息
    if self.prizeNoticeTimeCount >= interval and (self.isPlayPrizeNotice ~= true) then
        --大奖播报请求
        Homeland_ReqGetDrawNotice(2, noticeData.pos, function ()
            local noticeData = GetInst("HomeLandDataManager"):GetPrizeNotices()
            local noticeList = noticeData.notis or {}
            if #noticeList > 0 then
                self.tmpTimeIntervalCnt = 1
            else
                self.tmpTimeIntervalCnt = self.tmpTimeIntervalCnt + 1
            end
        end)
        self.prizeNoticeTimeCount = 0
    end
end

--合成大奖跑马灯文本
function HomeMainCtrl:makePrizeNoticeShowText(notice)
	local text = "";

	if notice then
		local name = notice.name or "";
		local itemId = notice.itemId or 0;
		local itemNum = notice.itemNum or 0;
        local itemQuality = 0--tonumber(notice.rank) or 0
        local itemdef = DefMgr:getItemDef(itemId);
        local homeDef = DefMgr:getHomeItemDef(itemId)
        if itemdef and homeDef and homeDef.Quality then
            text = GetS(100611, name, itemdef.Name, "x" .. itemNum)
            
            if homeDef and homeDef.Quality then
                itemQuality = homeDef.Quality
            end
            --print("[my_print]:homeDef Quality:", itemQuality, itemId)
            local prizeColor = self.define.Notice.Color[itemQuality] or self.define.Notice.Color[0]
            text = "#c" .. prizeColor .. text .. "#n"
            -- local normalColor = self.define.Notice.Color[0]
            -- text = "#c" ..normalColor..GetS(100611, name, "#n","#c" .. prizeColor .. itemdef.Name, "x" .. itemNum,"#n");
        else
            text = ""
		end
	end

	return text
end

--好友红点判断--
function HomeMainCtrl:DoBtnFriendRedTagLogic()
    local btnHadRed = false
    if friendservice.myfriendsUnreadUinSet then
        for k, v in pairs(friendservice.myfriendsUnreadUinSet) do
            if (k ~= GetMiniCaptainUin()) and (v == true) then
                btnHadRed = true
                break
            end
        end
    end
    self.view:SetRedTagVisibleByBtnName("FriendChat", btnHadRed)
end

-- 初始化动画参数
function HomeMainCtrl:InitHarvestAnim()
    local item = getglobal("HomeMainHarvestAnimItem1")
    local startRect = item:getAbsRect()

    local backpackIcon = getglobal("PlayMainFrameBackpack")
    local endRect = backpackIcon:getAbsRect()

    self.model:InitHarvestAnimData(startRect, endRect)
end

-- 播放收获物动画接口
function HomeMainCtrl:StartPlayHarvestAnim(itemList)
    local start = 1
    local tick_func = function()
        local itemData = itemList[start]
        for index = 1, 10 do
            local animCfg = self.model:GetHarvestItemAnimCfg(index)
            if not animCfg.use then
                local item = self.view:SetHarvestItemData(index, itemData.itemID, itemData.num)
                item:Show()
                self.model:SetHarvestItemAnimCfgOffset(index, 0, 0)
                self.model:SetHarvestItemAnimCfgUse(index, true)
                item:SetPoint("center", "HomeMainHarvestAnim", "center", 0, 0)
                break
            end
        end

        start = start + 1
    end

    local num = #itemList
    threadpool:timer(0.1 * num, 0.1, tick_func)
end

-- 收获物动画层update函数
function HomeMainCtrl:OnHarvestAnimUpdate()
    for index = 1, 10 do
        local animCfg = self.model:GetHarvestItemAnimCfg(index)
        if animCfg.use then
            local speedX, speedY    = self.model:GetHarvestAnimSpeed()
            local offsetX, offsetY  = self.model:GetHarvestAnimOffset()
            local item = getglobal("HomeMainHarvestAnimItem"..index)
            self.model:SetHarvestItemAnimCfgOffset(index, animCfg.offsetX + speedX, animCfg.offsetY + speedY)
            -- data.scale  = data.scale - 0.05
            item:SetPoint("center", "HomeMainHarvestAnim", "center", animCfg.offsetX + speedX, animCfg.offsetY + speedY)
            -- item:SetSelfScale(data.scale)

            if math.abs(animCfg.offsetX + speedX - offsetX) < 1 then
                -- self.model:SetIsPlayHarvestAnim(false)
                item:Hide()
                self.model:SetHarvestItemAnimCfgUse(index, false)
            end
        end
    end
end

--添加家园退出时需要关闭的页面
function HomeMainCtrl:AddOpenUiCtrlName(uiName)
    self.model:addCloseUiWhenQuit(uiName)
end

--退出时关闭所以注册过的页面
function HomeMainCtrl:DoCloseOpenUi()
    self.view:SetMorePanelVisible(false)

    local list = self.model:getNeedCloseList()
    for _, ctrlName in pairs(list) do
        self:CloseUiByName(ctrlName)
    end
end

--[[============================================家园主界面埋点======================================================== ]]
function HomeMainCtrl:ReportEventHandle(reportName, isSettingBtn)
    if reportName then
        local cID
        if isSettingBtn then
            cID = "SETTING"
        else
            if CurWorld and CurWorld.isGameMakerMode and CurWorld:isGameMakerMode() then
                -- 我的家园编辑模式view事件上报
                cID = "MAP"
            else
                -- 我的家园玩法模式view事件上报 & 在好友家园上报埋点
                cID = "CONTAINER"
            end
        end
        Homeland_StandReportSingleEvent(cID, reportName, "click")      
    end 
end

--区域进入和离开埋点相关------------------------------------------------
function HomeMainCtrl:CheckPlayerAndReportFunc(isExit)
    if not (HomeLandMgr and HomeLandMgr.IsSelfInChunkOfType) then
        return
    end

    --记录在区域停留的时间
    self.define.stayTime = self.define.stayTime + self.define.checkDeltaTime

    --检查的区域
    local checkRegionTab = 
    {
        HOMELAND_REGION_TYPE_SELF_BUILD,		--自建区域--对应等级
        HOMELAND_CHUNK_TYPE_RANK,				--牧场
        HOMELAND_CHUNK_TYPE_FARM,				--农场
        HOMELAND_REGION_TYPE_ACTIVITY,			--活动区域
    }

    local find = false
    for k, v in pairs(checkRegionTab) do
        find = HomeLandMgr:IsSelfInChunkOfType(v)
        if find then
            if self.define.lastRegionType ~= v then
                if self.define.lastRegionType == nil then
                    --enter
                    self:ReportCheckRegion(v, "enter", 0)
                else
                    --旧的left
                    self:ReportCheckRegion(self.define.lastRegionType, "left", self.define.stayTime)

                    --新的enter
                    self:ReportCheckRegion(v, "enter", 0)
                end

                self.define.lastRegionType = v
            else
                if isExit then
                    -- 退出的时候 上报left
                    if self.define.lastRegionType then
                        self:ReportCheckRegion(self.define.lastRegionType, "left", self.define.stayTime)
                    end
                end
            end

            break
        end
    end

    if not find then
        if self.define.lastRegionType then
            --left
            self:ReportCheckRegion(self.define.lastRegionType, "left", self.define.stayTime)
        end

        self.define.lastRegionType = nil
    end
end

function HomeMainCtrl:CheckPlayerOn()
    self:KickCheckPlayerSeq()
    --重置参数
    self.define.lastRegionType = nil
    self.define.stayTime = 0

    local function checkFunc()
        self:CheckPlayerAndReportFunc()
    end

    local function finishFunc()
        self:CheckPlayerOff()
        self:CheckPlayerOn()
    end

    self.define.checkPlayerSeq = threadpool:timer(self.define.checkDuration, self.define.checkDeltaTime, checkFunc, finishFunc)
end

function HomeMainCtrl:CheckPlayerOff()
    self:KickCheckPlayerSeq()

    --关闭后 要检查上报一次
    self:CheckPlayerAndReportFunc(true)

    --重置参数
    self.define.lastRegionType = nil
    self.define.stayTime = 0
end

function HomeMainCtrl:ReportCheckRegion(regionType, event, stayTime)
    local oIdTab = 
    {
        [HOMELAND_REGION_TYPE_SELF_BUILD] = "ConstructionArea",		--自建区域--对应等级
        [HOMELAND_CHUNK_TYPE_RANK] = "Breeding area",				--牧场
        [HOMELAND_CHUNK_TYPE_FARM] = "FarmingArea",				--农场
        [HOMELAND_REGION_TYPE_ACTIVITY] = "Activity_Area",			--活动区域
    }
    
    local oId = oIdTab[regionType] or "" -- 自建区 ConstructionArea --养殖区 Breeding area --农场区 FarmingArea --家园活动区 Activity_Area
    local eventTb = {}
    if event == "left" then
        -- 离开 加上 逗留时间
        eventTb.standby1 = stayTime or 0
    end

    if IsMyHomeMap() then
        --我的家园
        if CurWorld:isGameMakerMode() then	
            --编辑模式 --enter,left
            standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", oId, event, eventTb)
            --print("ReportCheckRegion  601  MINI_MY_HOMELAND_EDIT_MAP oId = "..oId.." event = "..event.." standby1 = "..tostring(eventTb.standby1))
        elseif CurWorld:isGameMakerRunMode() then	
            --玩法模式 --enter,left
            standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", oId, event, eventTb)
            --print("ReportCheckRegion  6  MINI_MY_HOMELAND_CONTAINER oId = "..oId.." event = "..event.." standby1 = "..tostring(eventTb.standby1))
        end
    else
        --好友的家园 --enter,left
        standReportEvent("602", "MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER", oId, event, eventTb)
        --print("ReportCheckRegion  602  MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER oId = "..oId.." event = "..event.." standby1 = "..tostring(eventTb.standby1))
    end

    --上报一次 就将逗留时间 重置
    self.define.stayTime = 0
end

function HomeMainCtrl:KickCheckPlayerSeq()
    if self.define.checkPlayerSeq then
        threadpool:kick(self.define.checkPlayerSeq)
        self.define.checkPlayerSeq = nil
    end
end