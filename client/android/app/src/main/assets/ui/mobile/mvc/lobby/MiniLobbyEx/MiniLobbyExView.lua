--声明
local MiniLobbyExView = Class("MiniLobbyExView",ClassList["UIBaseView"])

--创建
function MiniLobbyExView:Create(param)
	return ClassList["MiniLobbyExView"].new(param)
end

--初始化
function MiniLobbyExView:Init()
    -- 初始化控件
    self.MiniLobbyEx = getglobal("MiniLobbyEx")

    --[[ Center：角色模型 ]]
    self.roleView   = getglobal("MiniLobbyExRoleView")

    --[[ 顶部、中心、右边、底部区域控件 ]] 
    self.Top        = self:GetChild("Top", self.MiniLobbyEx)
    self.Center     = self:GetChild("Center", self.MiniLobbyEx)
    self.Right      = self:GetChild("Right", self.MiniLobbyEx)
    self.Bottom     = self:GetChild("Bottom", self.MiniLobbyEx)
    self.ActivityBox = self:GetChild("ActivityBox", self.MiniLobbyEx)
    self.BirthSelect = self:GetChild("BirthSelect", self.MiniLobbyEx)

    -- 玩家信息控件
    self.RoleInfo = {        
        Name        = self:GetChild("RoleInfoName", self.Top),
        Uin         = self:GetChild("RoleInfoUin", self.Top),
        HeadBtn     = self:GetChild("RoleInfoHead", self.Top),
        HeadBkg     = self:GetChild("RoleInfoHeadBkg", self.Top),
        HeadIcon    = self:GetChild("RoleInfoHeadIcon", self.Top),
    }

    -- 货币：迷你豆，迷你币
    self.MiniBean = self:GetChild("MiniBean", self.Top)
    self.MiniCoin = self:GetChild("MiniCoin", self.Top)
    self.MiniBeanNum = self:GetChild("MiniBeanNum", self.Top)
    self.MiniCoinNum = self:GetChild("MiniCoinNum", self.Top)
    self.MiniBeanUvA = self:GetChild("MiniBeanUvA", self.Top)
    self.MiniCoinUvA = self:GetChild("MiniCoinUvA", self.Top)

    -- 跑马灯公告文字
    self.Notice     = getglobal("MiniLobbyExNoticeFrame")
    self.NoticeText = self:GetChild("NoticeText", self.Notice)
    self.NoticeBg   = self:GetChild("NoticeBkg", self.Notice)

    -- 初始化各个渠道按钮控件
    self:InitAPISelfBtn()
    -- 初始化主界面按钮控件
    self:InitCommonBtn()
    -- 初始化新手引导界面控件
    self:InitGuideUI()
end

-- 启动
function MiniLobbyExView:Start()

    -- 开启定时器，每隔10秒刷新一次网络状态
    self:UpdateNetworkSignal()

    -- 初始化角色modelview
    self:InitRoleView()

end

-- 刷新
function MiniLobbyExView:Refresh()

    -- 角色信息
    self:SetRoleInfo()

    -- 迷你币、迷你豆
    self:SetMiniMoneyInfo()

    -- 刷新界面UI
    self:UpdateUI()

    -- 主界面引导
    GameUIGuideStep = GetUIStepByGuideStep()
	if GameUIGuideStep > 0 then
		self.Guide:Show()
		self:UpdateGameGuideUI()
	else
		self.Guide:Hide()
    end    
    if GameUIGuideStep > 0  and self.Guide:IsShown() then
        --当退出新手教学时IsSkipFromGuideOrFirstMap != nil,重新登录时 IsSkipFromGuideOrFirstMap = nil 	 
       --埋点，进入主界面（仅触发主界面引导时上报） 设备码,玩家来源(1.完成新手教程、2.跳过新手教程),触发场景(1.从冒险地图内退出触发、2.重登后触发),用户类型,语言
       statisticsGameEventNew(964,ClientMgr:getDeviceID(),(IsFirstEnterNoviceGuide and not enterGuideAgain) and 1 or 2,IsSkipFromGuideOrFirstMap and 1 or 2,
       ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
       StatisticsTools:send(true, true)
   end

    if GameUIGuideStep == 1 then
        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "StartGame", "click");
    elseif GameUIGuideStep == 2 then
        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MutiplayerLobby", "click");
    elseif GameUIGuideStep == 3 then
        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "WorkShop", "click");
    elseif GameUIGuideStep == 4 then
        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "ResourceShop", "click");
    elseif GameUIGuideStep == 5 then
        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MyHomeland", "click");
    end

end

--[[============================================start：主界面初始化时处理的UI逻辑==============================================]]

-- 刷新网络信号（包含大厅和其他二级界面网络，第一次进入大厅时刷新）
function MiniLobbyExView:UpdateNetworkSignal()
    --主页面
    local LobbyNetwork              = getglobal("MiniLobbyExBottomNetwork")
    local LobbyNetworkBkg           = getglobal("MiniLobbyExBottomNetworkBkg")
    local LobbyNetworkText          = getglobal("MiniLobbyExBottomNetworkText")

    --创意工坊
    local MiniWorksNetworkBkg       = getglobal("MiniWorksFrameTopNetworkNetworkWifi")
    local MiniWorksNetworkStateText = getglobal("MiniWorksFrameStateText")
    local MiniWorksNoNetworkHintTx  = getglobal("MiniWorksFrameNoNetworkHintText")

    --商城
    local ShopWorkNetworkBkg        = getglobal("ShopworkNetworkWifi")
    -- 好友
    local FriendWorkNetworkBkg      = getglobal("FriendFrameworkNetworkWifi")
    -- 联机大厅
    local RoomWorkNetworkBkg        = getglobal("RoomFrameworkNetworkWifi")
    -- 个人信息
    local PlayerWorkNetworkBkg      = getglobal("PlayerExhibitionCenterworkNetworkWifi")

	-- 以计时器的方式刷新
    local network_refresh_func = function()
		-- 获取网络强度
		local net_work_power = ClientMgr and ClientMgr.getNetworkSignal and ClientMgr:getNetworkSignal() or 0
		local isNoNetwork = GetNetworkState()
		
		if (isNoNetwork == 1 or isNoNetwork == 2) and net_work_power ~= 0 then
			--3最强 0网络异常
			if net_work_power == 3 then
				
				LobbyNetwork:SetTexUV("icon_wifi_green")
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_green")
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_green")
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_green")
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_green")
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_green")
                
                MiniWorksNoNetworkHintTx:Hide()
				UpdateMiniWorksStateFrame()
			elseif net_work_power == 2 then	
				
				LobbyNetwork:SetTexUV("icon_wifi_orange")
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_orange")
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_orange")
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_orange")
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_orange")
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_orange")
            
                MiniWorksNoNetworkHintTx:Hide()
				UpdateMiniWorksStateFrame()
			elseif net_work_power == 1 then

				LobbyNetwork:SetTexUV("icon_wifi_red")
				MiniWorksNetworkBkg:SetTexUV("icon_wifi_red")
				ShopWorkNetworkBkg:SetTexUV("icon_wifi_red")
				FriendWorkNetworkBkg:SetTexUV("icon_wifi_red")
				RoomWorkNetworkBkg:SetTexUV("icon_wifi_red")
				PlayerWorkNetworkBkg:SetTexUV("icon_wifi_red")
                
                MiniWorksNoNetworkHintTx:Hide()
				UpdateMiniWorksStateFrame()
			end
		else
			LobbyNetwork:SetTexUV("aaa_icon_wifi_1")
			MiniWorksNetworkBkg:SetTexUV("aaa_icon_wifi_1")
			ShopWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1")
			FriendWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1")
			RoomWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1")
			PlayerWorkNetworkBkg:SetTexUV("aaa_icon_wifi_1")
			
			MiniWorksNetworkStateText:SetText(GetS(7323))
			
			if IsStandAloneMode("") then
				LobbyNetworkText:Show()
                LobbyNetworkBkg:Hide()
                LobbyNetwork:Hide()
			else
				LobbyNetworkText:Hide()
                LobbyNetworkBkg:Show()
                LobbyNetwork:Show()
			end
		end
	end

    -- 启动计时器，每隔10秒刷新一次网络状态
	threadpool:timer(2592000, 10, network_refresh_func)
end

-- 初始化各个渠道专属按钮控件（所有按钮默认为隐藏状态）
function MiniLobbyExView:InitAPISelfBtn()

    -- 官版国内渠道：福利中心（也叫官版特权）
    self.GuanBanFuliBtn     = self:GetChild("GuanBanFuliBtn", self.Top)

    -- QQ大厅渠道：蓝钻特权按钮
    self.QQBlueVipBtn       = self:GetChild("QQBlueVipBtn", self.Top)

    -- 7K7K渠道:贵族特权（有特权说明Tips）
    self.BlueVip7k7kBtn     = self:GetChild("7k7kBlueVipBtn", self.Top)

    -- 手机QQ渠道：新版手Q会员
    self.ShouQBtn           = self:GetChild("ShouQBtn", self.Top)
    self.BindQQBtn           = self:GetChild("BindQQBtn", self.Top)

    -- 4399渠道：礼包特权、4399账号绑定
    self.Activity4399Btn    = self:GetChild("Activity4399Btn", self.Top)
    self.Login4399Btn       = self:GetChild("Login4399Btn", self.Top)

    -- 应用宝渠道&OPPO渠道&VIVO渠道：特权奖励礼包（三个渠道用的icon不一样）
    self.ChannelRewardBtn   = self:GetChild("ChannelRewardBtn", self.Top)

    -- 应用宝渠道：应用宝论坛
    self.YYBForumBtn        = self:GetChild("YYBForumBtn", self.Top)

    -- OPPO渠道：oppo论坛
    self.OppoForumBtn       = self:GetChild("OppoForumBtn", self.Top)

    -- VIVO渠道：vivo论坛
    self.VivoForumBtn       = self:GetChild("VivoForumBtn", self.Top)

end

-- 初始化主界面按钮控件
function MiniLobbyExView:InitCommonBtn()

    --[[ Top：顶部按钮组 常驻功能（邮箱/好友/商城特惠礼包）]]
    self.Line = self:GetChild("Line", self.Top)
    self.Mail = self:GetChild("Mail", self.Top)
    self.Buddy = self:GetChild("Buddy", self.Top)  -- 手Q渠道，好友图标会变成企鹅
    self.BuddyNormal = self:GetChild("Normal", self.Buddy)
    self.BuddyPushedBG = self:GetChild("PushedBG", self.Buddy)
    self.Gift = self:GetChild("Gift", self.Top)  -- 海外版显示商城特惠礼包

    --[[ 顶部右侧按钮：可配置功能（社区（海外是facebook社区）/直播/赛事/订阅） ]]
    self.FacebookThumbUp = self:GetChild("FacebookThumbUp", self.Top)
    self.Community = self:GetChild("Community", self.Top)
    self.VideoLive = self:GetChild("VideoLive", self.Top)
    self.Subscribe = self:GetChild("Subscribe", self.Top)
    self.Match = self:GetChild("Match", self.Top)

    --[[ Center：中心按钮组 ]]
    self.LocalMapBtn = self:GetChild("LocalMap", self.Center)
    self.MiniWorksBtn = self:GetChild("MiniWorks", self.Center)
    self.ResourceShopBtn = self:GetChild("ResourceShop", self.Center)
    self.MultiplayerBtn = self:GetChild("Multiplayer", self.Center)
    self.HomeChestBtn = self:GetChild("HomeChest", self.Center)

    --[[ Right：右边按钮组 （活动、星工场、商城） ]]
    self.ComeBackBtn = self:GetChild("ComeBackBtn", self.Right)
    self.ActivityBtn = self:GetChild("Activity", self.Right)
    self.ARFactory = self:GetChild("ARFactory", self.Right)
    self.Shop = self:GetChild("Shop", self.Right)
    self.BattlePass = self:GetChild("BattlePass", self.Right)

    --[[ Bottom：底部按钮组 ]]
    self.Shrink = self:GetChild("Shrink", self.Bottom)
    
    --[[ RedTag：主界面所有按钮红点UI ]]
    self.RedTagUI = {}
    for key, value in pairs(self.define.RedTagDef) do
        for i = 1, #value do
            self.RedTagUI[value[i]] = self:GetChild(key..value[i].."RedTag", self.MiniLobbyEx)
        end
    end

    -- [[ Button：提供外部访问当前界面的按钮UI（可按需添加） ]]
    self.AllBtnGroup = {
        ["Mail"] = self.Mail,
        ["Buddy"] = self.Mail,
        ["Gift"] = self.Gift,
       
        ["FacebookThumbUp"] = self.FacebookThumbUp,
        ["Community"] = self.Community,
        ["Subscribe"] = self.Subscribe,        
        ["VideoLive"] = self.Match,
        ["Match"] = self.Match,

        ["ShouQBtn"] = self.ShouQBtn,
        ["7k7kBlueVipBtn"] = self.BlueVip7k7kBtn,
        ["BindQQBtn"] = self.BindQQBtn,

    }

end

-- 初始化新手引导界面控件
function MiniLobbyExView:InitGuideUI()

    -- 开始游戏手指动画
    self.LocalMapFinger = self:GetChild("Finger", self.LocalMapBtn)

    self.Guide = self:GetChild("Guide", self.MiniLobbyEx)
    self.GuideContent = self:GetChild("Content", self.Guide)
    self.GuideContentText = self:GetChild("Text", self.GuideContent)
    self.GuideContentLine = self:GetChild("Line", self.GuideContent)
    self.GuideContentSquare = self:GetChild("Square", self.GuideContent)

    -- 调整显示状态和位置
    self.GuideContentDecorate = self:GetChild("Decorate", self.GuideContent)
    self.GuideContentContinueIcon = self:GetChild("ContinueIcon", self.GuideContent)
    self.GuideContentContinueText = self:GetChild("ContinueText", self.GuideContent)

    -- PC 端显示点击提示信息
    local name = self.GuideContent:GetName()
    if ClientMgr:isPC() then
        self.GuideContentContinueIcon:Show()
        self.GuideContentContinueText:Show()
        self.GuideContentText:SetPoint("left", name, "left", 165, 25)
        self.GuideContentDecorate:SetPoint("bottomleft", name, "bottomleft", 0, -40)
    end
    
end

--[[============================================end：主界面初始化时处理的UI逻辑================================================]]


--[[============================================start：更新&获取界面UI========================================================]]

-- 刷新界面UI
function MiniLobbyExView:UpdateUI()

    -- 顶部左侧渠道按钮
    self:UpdateApiIDSelfBtnState()
    
    -- 迷你币栏、迷你豆栏
    self.MiniBean:Show()
    self.MiniCoin:Show()

    -- 顶部右侧按钮
    self:UpdateTopAreaBtnState()

end

-- 更新顶部左侧渠道按钮显示状态
function MiniLobbyExView:UpdateApiIDSelfBtnState()

    -- QQ会员
    if ShowQQVipBtn() then
		self.QQBlueVipBtn:Show()
	else
		self.QQBlueVipBtn:Hide()
    end

    -- 手Q
    if IsShouQChannel(self.define.ApiId) then
		if self.define.ApiId == 47 then
			self.ShouQBtn:Hide()
		else
			self.ShouQBtn:Show()
		end
		self.QQBlueVipBtn:Show()
	else
		self.ShouQBtn:Hide()
		self.QQBlueVipBtn:Hide()
	end
    
    -- 4399渠道
    if self.define.ApiId == 2 then

        -- 判断当前是否配置了4399登陆按钮
        if ClientMgr:hasVersionParamsLoaded() then
            if ClientMgr:getVersionParamInt("Account4399OpBtn", 1) == 1 then
                self.Login4399Btn:Show()
                -- 更新4399按钮绑定状态
                self:Update4399BindState()
            end
        end
        
        -- 如果没有拉取到4399活动数据，就不显示按钮
        if ns_a4399 and ns_a4399.server_config and ns_a4399.server_config.gift then
            self.Activity4399Btn:Show()
        else
            self.Activity4399Btn:Hide()
        end

	else
		self.Login4399Btn:Hide()
    end

    -- 应用宝
	if self.define.ApiId == 21 then 
		self.YYBForumBtn:Show()
	else
		self.YYBForumBtn:Hide()
	end

    -- OPPO
	if self.define.ApiId == 13 then
		self.OppoForumBtn:Show()
	else
		self.OppoForumBtn:Hide()
    end

    -- Vivo    
	if self.define.ApiId == 36 then
		self.VivoForumBtn:Show();
	else
		self.VivoForumBtn:Hide();
	end


end

-- 更新4399按钮绑定状态
function MiniLobbyExView:Update4399BindState()

    local normal = self:GetChild("Normal", self.Login4399Btn)	
    local push = self:GetChild("PushedBG", self.Login4399Btn)
    
    -- 更新4399绑定状态
    if AccountManager:isBindTPAccount() then
        normal:SetTexUV("icon_4399id_h")
        push:SetTexUV("icon_4399id_h")
    else
        normal:SetTexUV("icon_4399id_n")
        push:SetTexUV("icon_4399id_n")
    end

end

-- 是否显示商城特惠礼包按钮及其红点
function MiniLobbyExView:IsShowGiftAndRedTag()

    local isGiftShow = false
    local isShowRedTag = false

    local giftConfig = GetInst("ShopConfig"):GetCfgByKey("giftConfig")
	if giftConfig and giftConfig.totalSwitch == 1 and giftConfig.iconSwitch == 1 then

        isGiftShow = true

		--大厅礼包入口红点
        if giftConfig.redPointSwitch > 0 then
            
			local redPointTime = getkv("shop_gift_redpoint_time")
			local redPointCount = getkv("shop_gift_redpoint_count") or 0
			redPointCount = tonumber(redPointCount)
			if redPointTime then
				local today = os.date("*t")
				local secondOfToday = os.time({day=today.day, month=today.month,year=today.year, hour=0, minute=0, second=0})
				if redPointTime >= secondOfToday and redPointTime < secondOfToday + 24 * 60 * 60 then
					if redPointCount < giftConfig.redPointSwitch then
						redPointCount = redPointCount + 1
						isShowRedTag = true
					end
				else
					redPointCount = 1
					isShowRedTag = true
				end
			else
				redPointCount = redPointCount + 1
				isShowRedTag = true
			end
			if isShowRedTag then
				GetInst("ShopConfig"):SetCfgByKey("redPointCount", redPointCount)
			end
		end
    end
    
    return isGiftShow, isShowRedTag
end

-- 是否显示社区按钮
function MiniLobbyExView:IsShowCommunity()

    if ns_version and ns_version.btn and ns_version.btn.community == 1 then

        local apiId = self.define.ApiId
        -- PC端
		if  apiId == 999 or (apiId > 100 and apiId < 200) or (apiId > 300 and apiId < 400) then
			if  ns_version.shequ and ns_version.shequ.url_pc2 then
				-- 打开PC配置链接
				ns_version.shequ.url = ns_version.shequ.url_pc2
			else
				Log( "pc not open" )
				return
            end
        -- Mobile 端
		else
			if  ns_version.shequ and ns_version.shequ.url_mb2 then
				-- 打开mobile配置链接
				ns_version.shequ.url = ns_version.shequ.url_mb2
			else
				Log( "mb not open" )
				return
			end			
		end

		-- 标准检测开关
		if not check_apiid_ver_conditions( ns_version.shequ ) then
			Log("check_apiid_ver_conditions shequ not open")
			return
		end

		--是否登录成功
		local s2, s2t = get_login_sign()
        if  s2t and  #s2t > 10 then
            return true
		else
            Log( "not login s2" )
            return
		end
	else
        Log( "no community btn" )
        return
	end
end

-- 是否显示订阅按钮
function MiniLobbyExView:IsShowSubscribe()
    
    ns_version.qq_share = ns_version.qq_share or {}
    local ns_wx_wb = check_apiid_ver_conditions(ns_version.qq_share.wx_wb_pub)    
    local apiId = self.define.ApiId
    if (apiId == 999 or apiId < 300) and ns_wx_wb then
        
		-- 从CDN下载新图片
		if ns_version.subscribe and ns_version.subscribe.option1 and ns_version.subscribe.option2 then
			local pic1_url = ns_version.subscribe.option1.pic1_url
            local pic2_url = ns_version.subscribe.option2.pic2_url
            
            -- 更新订阅界面按钮图片
			local function download_subscribe_pic_cb(picPath, frameName)
				local btnNormal = getglobal(frameName.."Normal")
				local btnNormal = getglobal(frameName.."Normal")
            end
            
            -- 下载订阅图片
            local function SubscribePictureReq(url, frameName)
                local filePath = g_photo_root .. getHttpUrlLastPart(url) .. "_"
                local function finishCb()
                    local fsize = gFunc_getStdioFileSize(filePath)/1000
                    if fsize > 0 then
                        setkv(url, filePath)
                        getglobal(frameName.."Normal"):SetTexture(filePath)
                        getglobal(frameName.."PushedBG"):SetTexture(filePath)
                    end
                end
                ns_http.func.downloadPng(url, filePath, nil, nil, finishCb())
            end

            -- 上方图片
			if pic1_url then				
				SubscribePictureReq(pic1_url, "SubscribeFrameExWeChatBtn")
            end
            -- 下方图片
			if pic2_url then				
				SubscribePictureReq(pic2_url, "SubscribeFrameExWeiboBtn")
			end
		end

        return true
    else
        return false
	end
end

-- 是否显示赛事按钮
function MiniLobbyExView:IsShowMatch()

    if check_apiid_ver_conditions( ns_version.match ) then

        local apiId = self.define.ApiId

        -- PC端
		if apiId ==999 or (apiId > 100 and apiId < 200) or (apiId > 400 and apiId < 500) then
			if  ns_version.match and ns_version.match.url_pc then
				-- 打开PC配置链接
				ns_version.match.url = ns_version.match.url_pc
			else
				Log( "pc not open" )
				return
			end
		else
			-- Mobile端
			if  ns_version.match and ns_version.match.url_mb then
				-- 打开mobile配置链接
				ns_version.match.url = ns_version.match.url_mb
			else
				Log( "mb not open" )
				return
			end
		end
		
		return true
	else
        Log( "no Match btn" )
        return
	end
end

function MiniLobbyExView:IsShowBattlePass()
    return check_apiid_ver_conditions(ns_shop_config2.battle_pass_sell)
end

-- 刷新顶部右侧按钮显示状态和位置
function MiniLobbyExView:UpdateTopAreaBtnState()

    -- 单机模式不显示
    if IsStandAloneMode("") then
        --self.FacebookThumbUp:Hide()
        self.Community:Hide()
        self.VideoLive:Hide()
        self.Subscribe:Hide()
        self.Match:Hide()
        self.BattlePass:Hide()
        
        return
    end

    -- 邮件、商店、好友、家园、活动
    self.Mail:Show()
    self.Shop:Show()
    self.Buddy:Show()
    self.HomeChestBtn:Show()
    if Show_MiniLobby_ActivityBtn() then
        self.ActivityBtn:Show()
    else
        self.ActivityBtn:Hide()
    end
    self:CheckComeBackShow() -- 检测回流系统是否显示

    --手Q渠道要替换好友图标
    if isShouQPlatform() then
        self.BuddyNormal:SetTexUV("icon_halltop_qqfriend")
        self.BuddyPushedBG:SetTexUV("icon_halltop_qqfriend")
    else
        self.BuddyNormal:SetTexUV("icon_halltop_friend")
        self.BuddyPushedBG:SetTexUV("icon_halltop_friend")
    end

    -- 1.特惠礼包
    local isGiftShow, isShowRedTag = self:IsShowGiftAndRedTag()
    if isGiftShow then
        self.Gift:Show()
        if isShowRedTag then
            self:GetRedTagByBtnName("Gift"):Show()
        end
    end
    
    -- 社区按钮
    local isCommunityShow = self:IsShowCommunity()
    if isCommunityShow then    
        self.Community:Show()
    end

    -- facebook 点赞
    if if_open_facebook_prize() then
		--13岁保护模式特殊处理: 不让点击, 点击飘字
		if IsProtectMode() then
            self.FacebookThumbUp:Hide()
        -- 社区和facebook点赞社区二选一显示
        elseif not isCommunityShow then            
            self.FacebookThumbUp:Show()
		end
	else
		Log( "facebook_thumbup is not open" )
	end

    -- 直播按钮
    if check_apiid_ver_conditions(ns_version.zhibo_btn) then
        self.VideoLive:Show()     
	end

    -- 订阅
    if self:IsShowSubscribe() then
        self.Subscribe:Show() 
    end

    -- 赛事
    if self:IsShowMatch() then
        self.Match:Show()
    end

    if self:IsShowBattlePass() then
        self.BattlePass:Show()
    end

    -- 更新按钮位置
    self:UpdateTopAreaBtnPosX()
end

-- 更新顶部右侧按钮显示顺序
function MiniLobbyExView:UpdateTopAreaBtnPosX()

    -- 设置、邮箱、好友默认为显示状态
    local width = 203
    local relativeTo = self.Buddy:GetName()

    -- 1.特惠礼包
    local isGiftShow = self.Gift:IsShown()
    if isGiftShow then
        width = width + 66
        relativeTo = self.Gift:GetName()
    end
    
    -- 2.Line  --> 位置依赖特惠礼包或者好友
    self.Line:SetPoint("right", relativeTo, "left", -10, -3)
    width = width + 20
   
    -- 3.国内社区/fackboob点赞社区 -> 位置依赖Line
    -- 4.直播  -> 位置依赖Line
    -- 5.订阅  -> 位置依赖Line
    -- 6.赛事  -> 位置依赖Line
    local count = 0
    relativeTo = self.Line:GetName()

    -- 社区按钮
    if self.Community:IsShown() then      
        self.Community:SetPoint("right", relativeTo, "left", -10, 2)
    end

    -- facebook 点赞
    if self.FacebookThumbUp:IsShown() then
        self.Community:SetPoint("right", relativeTo, "left", -10, 2)
	end

    -- 直播按钮
    if self.VideoLive:IsShown() then
        count = count + 1		
        self.VideoLive:SetPoint("right", relativeTo, "left", count * 56 * (-1) - 10, 2)        
	end

    -- 订阅
    if self.Subscribe:IsShown() then
        count = count + 1
        self.Subscribe:SetPoint("right", relativeTo, "left", count * 56 * (-1) - 10, 2)
    end

    -- 赛事
    if self.Match:IsShown() then
        count = count + 1
        self.Match:SetPoint("right", relativeTo, "left", count * 56 * (-1) - 10, 2)
    end

    -- Line左侧没有按钮则不显示Line
    if count > 0 then
        self.Line:Show()
    else
        self.Line:Hide()
    end
end

-- 是否显示回流按钮
function MiniLobbyExView:CheckComeBackShow()

	if GetInst("ComeBackSysConfig"):GetCfgByKey("comeback_status") then
		
		self.ComeBackBtn:Show()

		-- 海外版不显示文字
        if IsOverseasVer() or isAbroadEvn() then
            self:GetChild("NameBkg", self.ComeBackBtn):Hide()	
			self:GetChild("Name", self.ComeBackBtn):Hide()
		end

		-- 是否显示回流活动激活页面
		if GetInst("ComeBackSysConfig"):GetCfgByKey("comeback_active") then
			GetInst("UIManager"):Open("ComeBackFrame")
			GetInst("ComeBackSysConfig"):SetCfgByKey("comeback_active", false)
        end

	end
end

-- 初始化角色modelview配置
function MiniLobbyExView:InitRoleView()
    self.roleView:setCameraWidthFov(30)
	self.roleView:setCameraLookAt(0, 220, -1200, 0, 128, 0)
	self.roleView:setActorPosition(5, 35, -250)
end
function MiniLobbyExView:GetRoleView()
    return self.roleView
end

-- 跑马灯公告文字
function MiniLobbyExView:GetNoticeText()
    return self.NoticeText
end

function MiniLobbyExView:SetNoticeText(text)
    self.NoticeBg:Show()
    self.NoticeBg:SetBlendAlpha(1)
    self.NoticeText:resizeRect( self.NoticeText:GetTextExtentWidth( text ), 26 )
    self.NoticeText:SetText(text, 77, 132, 131)
    self.NoticeText:ScrollFirst()
    self.NoticeText:SetDispPosX( -750 )
    self.NoticeText:SetWidth( 540 )
end

function MiniLobbyExView:UpdateNoticeBoardAlpha(alpha)
    alpha = self.NoticeBg:GetBlendAlpha() - alpha
    if alpha < 0 then
        alpha = 0
        self.NoticeBg:Hide()
        return false
    end
    self.NoticeBg:SetBlendAlpha(alpha)
    return true
end

-- 更新角色头像、头像框UI
function MiniLobbyExView:SetRoleInfo()

    --加载一个模型用来生成avatar头像
    HeadCtrl:LoadAvatarBody()
    --设置头像、头像框
    HeadCtrl:MiniwMainHead()
    
    local uin = GetMyUin()
    local nickname = ReplaceFilterString(AccountManager:getNickName())
    local roleInfo = self.RoleInfo

    -- Uin、昵称
    roleInfo.Uin:SetText(GetS(359).." "..uin)
	roleInfo.Name:SetText(AccountManager:getBlueVipIconStr(uin)..nickname, 45, 98, 98)
	
	--7k7kvip图标
	Set7k7kVipIconBeforName(roleInfo.Name, nickname, 45, 98, 98)
end
-- 获取玩家信息相关UI
function MiniLobbyExView:GetRoleInfoUI()
    return self.RoleInfo
end

-- 更新货币数量UI
-- showType:MiniBean（迷你豆）MiniCoin迷你币）
function MiniLobbyExView:SetMiniMoneyInfo(showType, isPlay)

    if self.MiniLobbyEx:IsShown() then 
        local showType = showType or ""
        local isShowMiniBean = string.find(showType, "MiniBean") or true
        local isShowMiniCoin = string.find(showType, "MiniCoin") or true

        local mini_bean, mini_coin = 0, 0
        local old_bean = tonumber(self.MiniBeanNum:GetText()) or 0
        local old_coin = tonumber(self.MiniCoinNum:GetText()) or 0
        
        if not IsStandAloneMode("") then
            mini_bean = AccountManager:getAccountData():getMiniBean()
            mini_coin = AccountManager:getAccountData():getMiniCoin()
        end
    
        -- 刷新迷你豆
        if isShowMiniBean then
            self.MiniBeanNum:SetText(mini_bean)
            if isPlay and old_bean > 0 and mini_bean > old_bean and self.MiniBeanUvA then
                self.MiniBeanUvA:SetUVAnimation(60, false)
            end
        end
    
        -- 刷新迷你币
        if isShowMiniCoin then
            self.MiniCoinNum:SetText(mini_coin)
            if isPlay and old_coin > 0 and mini_coin > old_coin and self.MiniCoinUvA then
                self.MiniCoinUvA:SetUVAnimation(60, false)
            end
        end
    end
end
-- 获取货币UI
function MiniLobbyExView:GetMiniMoneyInfoUI()
    return self.MiniBean, self.MiniCoin
end

-- 根据按钮名字，获取该按钮上的红点UI（控制红点显示与隐藏）
-- 注：按钮名字参考MiniLobbyExCtrl种定义的self.define.RedTagDef
function MiniLobbyExView:GetRedTagByBtnName(btnName)
    if self.RedTagUI and self.RedTagUI[btnName] then
        return self.RedTagUI[btnName]
    end
    return nil
end

-- 根据按钮名字，获取该按钮UI（控制按钮显示与隐藏）
-- 注：按钮可按需在InitCommonBtn的self.AllBtnGroup中添加
function MiniLobbyExView:GetBtnByBtnName(btnName)
    if self.AllBtnGroup and self.AllBtnGroup[btnName] then
        return self.AllBtnGroup[btnName]
    end
    return nil
end

-- 设置4399登录按钮显示状态
function MiniLobbyExView:Set4399LoginBtnShown(isShow)
    if isShow then
        self.Login4399Btn:Show()
    else
        self.Login4399Btn:Hide()
    end
end

-- 新手引导-开始游戏手指UI
function MiniLobbyExView:GetLocalMapFinger()
    return self.LocalMapFinger
end
--[[============================================end：更新&获取界面UI==========================================================]]


--[[============================================start：新手引导界面UI======================================================== ]]
-- 关闭新手引导界面
function MiniLobbyExView:HideGuidePanel()
    self.Guide:Hide()
    -- 还原按钮层级
    self.LocalMapBtn:SetFrameLevel(1000)
    self.MiniWorksBtn:SetFrameLevel(1000) 
    self.ResourceShopBtn:SetFrameLevel(1000)
    self.MultiplayerBtn:SetFrameLevel(1000)
    self.HomeChestBtn:SetFrameLevel(1000)
end

-- 更新新手引导界面UI
function MiniLobbyExView:UpdateGameGuideUI()
    local name = ""
    local squarename = self.GuideContentSquare:GetName()
    if GameUIGuideStep == 1 then  -- 开始游戏
        name = self.LocalMapBtn:GetName()
		self.LocalMapBtn:SetFrameLevel(2200)
		self.GuideContent:SetPoint("bottom", name, "center", -317, -162)
		self.GuideContentText:SetText(GetS(3773))
        self.GuideContentSquare:SetPoint("center", name, "top", 0, 0)   
        -- 设置斜线段
        self.GuideContentLine:SetTexture("ui/mobile/texture0/noviceguide/img_line_white_novice1.png")     
        self.GuideContentLine:SetPoint("center", squarename, "center", -55, -58)
        self.GuideContentLine:SetAngle(45)
        self.GuideContentLine:SetWidth(158)

        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "StartGame", "view");
    elseif GameUIGuideStep == 2 then  -- 联机大厅
        name = self.MultiplayerBtn:GetName()
		self.LocalMapBtn:SetFrameLevel(1000)
		self.MultiplayerBtn:SetFrameLevel(2200)
		self.GuideContent:SetPoint("bottom", name, "center", -317, -156)
		self.GuideContentText:SetText(GetS(3774))
        self.GuideContentSquare:SetPoint("center", name, "top", 0, 0)
        -- 设置斜线段
        self.GuideContentLine:SetTexture("ui/mobile/texture0/noviceguide/img_line_white_novice1.png")
        self.GuideContentLine:SetPoint("center", squarename, "center", -55, -58)
        self.GuideContentLine:SetAngle(45)
        self.GuideContentLine:SetWidth(158)

        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MutiplayerLobby", "view");
    elseif GameUIGuideStep == 3 then  -- 迷你工坊
        name = self.MiniWorksBtn:GetName()
		self.MultiplayerBtn:SetFrameLevel(1000)
		self.MiniWorksBtn:SetFrameLevel(2200)
		self.GuideContent:SetPoint("bottom", name, "center", 235, -156)
		self.GuideContentText:SetText(GetS(3775))
        self.GuideContentSquare:SetPoint("center", name, "top", 0, 0)
        -- 设置斜线段
        self.GuideContentLine:SetTexture("ui/mobile/texture0/noviceguide/img_line_white_novice1.png")
        self.GuideContentLine:SetPoint("center", squarename, "center", 55, -58)
        self.GuideContentLine:SetAngle(-45)
        self.GuideContentLine:SetWidth(158)

        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "WorkShop", "view");
    elseif GameUIGuideStep == 4 then  -- 资源工坊
        name = self.ResourceShopBtn:GetName()
		self.MiniWorksBtn:SetFrameLevel(1000)
		self.ResourceShopBtn:SetFrameLevel(2200)
		self.GuideContent:SetPoint("bottom", name, "center", 252, -156)
        self.GuideContentText:SetText(GetS(32255))
        self.GuideContentSquare:SetPoint("center", name, "top", 0, 0)
        -- 设置斜线段
        self.GuideContentLine:SetAngle(-45)
        self.GuideContentLine:SetWidth(183)
        self.GuideContentLine:SetTexture("ui/mobile/texture0/noviceguide/img_line_white_novice2.png")
        self.GuideContentLine:SetPoint("center", squarename, "center", 63, -67)

        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "ResourceShop", "view");
    elseif GameUIGuideStep == 5 then  -- 我的家园
        name = self.HomeChestBtn:GetName()
		self.ResourceShopBtn:SetFrameLevel(1000)
		self.HomeChestBtn:SetFrameLevel(2200)
		self.GuideContent:SetPoint("bottom", name, "center", -332, -156)
        self.GuideContentText:SetText(GetS(3776))
        self.GuideContentSquare:SetPoint("center", name, "top", 0, 0)
        -- 设置斜线段
        self.GuideContentLine:SetTexture("ui/mobile/texture0/noviceguide/img_line_white_novice2.png")
        self.GuideContentLine:SetPoint("center", squarename, "center", -63, -67)
        self.GuideContentLine:SetAngle(45)
        self.GuideContentLine:SetWidth(183)   

        standReportEvent("39", "NEWPLAYER_HOMEPAGE_GUIDE", "MyHomeland", "view");
	end
end
--[[==============================================end：新手引导界面UI======================================================== ]]


--[[====================================================BirthSelect==========================================================]]
-- 设置生日界面显示隐藏
function MiniLobbyExView:SetBirthSelectShow(isShow)
    if isShow then
        self.BirthSelect:Show()
    else
        self.BirthSelect:Hide()
    end
end

-- 初始化生日选择界面
function MiniLobbyExView:InitBirthSelectUI()
	local name1 = "MiniLobbyExBirthSelectMonthListM"
	local name2 = "MiniLobbyExBirthSelectYearListY"
    local base  = -11
    
    -- 月份
	local months_btn = self.define.monthsDef
	for i = 1, 12 do
		getglobal(name1..i):SetPoint("bottom", "MiniLobbyExBirthSelectMonthListPlane", "bottom", 0, base - 51 * (i - 1))
		getglobal(name1..i.."Num"):SetText(months_btn[i])
	end

	self:GetChild("Title2", self.BirthSelect):SetText(GetS(4845))

    -- 年份
	local base_year = os.date("%Y") - 38
	for i = 1, 40 do
		getglobal(name2..i):SetPoint("bottom", "MiniLobbyExBirthSelectYearListPlane", "bottom", 0, base - 51 * (i - 1))
		if i == 1 then
			getglobal(name2..i.."Num"):SetText(GetS(4862)..tostring(base_year))
		else
			getglobal(name2..i.."Num"):SetText(tostring(base_year + i - 2))
		end
	end
end

-- 获取当前选择的生日
function MiniLobbyExView:GetSelectBirth()
    local index         = 0
	local month_number  = self.define.monthsDef
	local user_birth    = {year = 0, month = 0}
	local user_month    = self:GetChild("MonthTitleName", self.BirthSelect):GetText()
	local user_year     = self:GetChild("YearTitleName", self.BirthSelect):GetText()

	if user_year == GetS(4843) or user_month == GetS(4844) then
		local duration = 0.5
		local interval = 0.25
		if not (AnimMgr.playing and next(AnimMgr.playing) ~= nil) then
			AnimMgr:playBlink("MiniLobbyExBirthSelectYearTitle", duration, interval)
			AnimMgr:playBlink("MiniLobbyExBirthSelectMonthTitle", duration, interval)
		end
		return
	else
		for i = 1, 12 do
			if month_number[i] == user_month then
				index = i
				break
			end
		end
		local u_year = tonumber(user_year)
		if u_year == nil then
			user_birth.year = tonumber(os.date("%Y") - 39)
		else
			user_birth.year = u_year
		end
		
        user_birth.month = tonumber(index)
        
        return user_birth
	end
end

-- 点击月份按钮刷新界面
function MiniLobbyExView:MonthSelectUpdateUI(name, parentName)
    local name = this:GetName()

	if name == "MiniLobbyExBirthSelectMonthTitle" then
		getglobal("MiniLobbyExBirthSelectMonthList"):setCurOffsetY(-151)
		getglobal("MiniLobbyExBirthSelectMonthBar"):SetValue(151)
	elseif name=="MiniLobbyExBirthSelectYearTitle" then
		getglobal("MiniLobbyExBirthSelectYearList"):setCurOffsetY(-865)
		getglobal("MiniLobbyExBirthSelectYearBar"):SetValue(865)
	end
	
	if getglobal(name.."Down"):IsShown() then
		getglobal(name.."Down"):Hide()
		getglobal(name.."Up"):Show()
		getglobal(parentName.."List"):Show()
		getglobal(parentName.."ListBkg"):Show()
		getglobal(parentName.."Bar"):Show()
	else
		getglobal(name.."Up"):Hide()
		getglobal(name.."Down"):Show()
		getglobal(parentName.."List"):Hide()
		getglobal(parentName.."ListBkg"):Hide()
		getglobal(parentName.."Bar"):Hide()
	end
end

-- 刷新月份选择栏中的bar位置（拖动sliderFrame）
function MiniLobbyExView:UpdateMonthBar()
    local sliderFrame   = getglobal("MiniLobbyExBirthSelectMonthList")
	local bar           = getglobal("MiniLobbyExBirthSelectMonthBar")
	local offsetY       = sliderFrame:getCurOffsetY()
	bar:SetValue(-offsetY)
end

-- 刷新月份sliderFrame位置（拖动bar）
function MiniLobbyExView:UpdateMonthSliderFrame(value)
    local bar = getglobal("MiniLobbyExBirthSelectMonthBar")
	if value >= 299 then
		value = 303
		bar:SetValue(value)
	elseif value <= 4 then
		value = 0
		bar:SetValue(value)
	end

	getglobal("MiniLobbyExBirthSelectMonthList"):setCurOffsetY(-value)
end

-- 刷新年份选择栏中的bar位置（拖动sliderFrame）
function MiniLobbyExView:UpdateYearBar()
    local sliderFrame   = getglobal("MiniLobbyExBirthSelectYearList")
	local bar           = getglobal("MiniLobbyExBirthSelectYearBar")
	local offsetY       = sliderFrame:getCurOffsetY()
	bar:SetValue(-offsetY)
end

-- 刷新月份sliderFrame位置（拖动bar）
function MiniLobbyExView:UpdateYearSliderFrame(value)
    local bar = getglobal("MiniLobbyExBirthSelectYearBar")
	if value >= 1729 then
		value = 1731
		bar:SetValue(value)
	elseif value <= 4 then
		value = 0
		bar:SetValue(value)
	end

    getglobal("MiniLobbyExBirthSelectYearList"):setCurOffsetY(-value)
end

-- 改变当前选择的月份、年份
function MiniLobbyExView:ChangeSelectMonthOrYear(name, parentName)
    local time = getglobal(name.."Num"):GetText()

	if parentName == "MiniLobbyExBirthSelectMonthList" then
		getglobal("MiniLobbyExBirthSelectMonthTitleName"):SetText(time)
		getglobal(parentName):Hide()
		getglobal(parentName.."Bkg"):Hide()
		getglobal("MiniLobbyExBirthSelectMonthBar"):Hide()
		getglobal("MiniLobbyExBirthSelectMonthTitleDown"):Show()
		getglobal("MiniLobbyExBirthSelectMonthTitleUp"):Hide()
	else
		getglobal("MiniLobbyExBirthSelectYearTitleName"):SetText(time)
		getglobal(parentName):Hide()
		getglobal("MiniLobbyExBirthSelectYearBar"):Hide()
		getglobal(parentName.."Bkg"):Hide()
		getglobal("MiniLobbyExBirthSelectYearTitleDown"):Show()
		getglobal("MiniLobbyExBirthSelectYearTitleUp"):Hide()
	end
end
