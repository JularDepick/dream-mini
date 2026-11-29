--声明
local QQWeChatLoginManager = Class("QQWeChatLoginManager")

--实例
local instance = nil

--获取实例
function QQWeChatLoginManager:GetInst()
	if instance == nil then 
		instance = ClassList["QQWeChatLoginManager"].instance()
	end 
	return instance
end

--初始化
function QQWeChatLoginManager:Init()
    self.data = {}
    self.define = {}
    self.data.LoginTypeData = {}
    self.data.BindAndLoginData = {}
    self.data.LoginQQWeChatSdkUserData = {
        appid = "",
        from = "Bind",
        isInGame = 0,
        inner_from = 0
    }
    self.define.type = {
        qq = 1,
        wechat = 2,
        kuaishou = 3,
    }
    self.define.organizeInfoFun = {
        [self.define.type.kuaishou] = self.OrganizeInfoData_kuaishou
    }
end

--检查迷你号是否在账号的历史记录列表内
function QQWeChatLoginManager:CheckHistoryInSide(uin)
    if not uin then
         return false
    end
    local accountHistories = AccountManager:get_account_history_list();
    if not accountHistories or #accountHistories <= 0 then
         return false
    end
    local length = #accountHistories
	uin = tonumber(uin)
    for i=1,length do 
        if uin == accountHistories[i].Uin then
             return true
        end
    end
	return false
end

--获取账号的历史列表
function QQWeChatLoginManager:GetAccountHistoryList()
    local datadef = AccountManager:get_account_history_list();
    if not datadef then
        return
    end
    return datadef
end

--获取微信，QQ，数字密码或者文字密码最近一次的登录数据
function QQWeChatLoginManager:GetLoginHistoryData()
    local hasQQ = AccountManager:is_bind_qq()
    local hasWeChat = AccountManager:is_bind_wechat()
    print("======hasQQ,hasWeChat===",hasQQ,hasWeChat)
    if WeChatOptionConfig()and hasWeChat == true then
        self.data.LoginTypeData.wechat_type = 1
    elseif QQOptionConfig() and hasQQ == true then
        self.data.LoginTypeData.qq_type = 1
    end
	return self.data.LoginTypeData
end

function QQWeChatLoginManager:HasLoginHistoryData()
    self:GetLoginHistoryData()
    if (not self.data.LoginTypeData.wechat_type) and
       (not self.data.LoginTypeData.qq_type) and
       (not self.data.LoginTypeData.uin_type) then
        return false
    else
        return true
    end
end

function QQWeChatLoginManager:SetBindUinAndLoginData(type,uin,pwd,question)
    self.data.BindAndLoginData = {}
    self.data.BindAndLoginData.Type = type
    self.data.BindAndLoginData.Uin = uin
    self.data.BindAndLoginData.PassWord = pwd
    self.data.BindAndLoginData.Question = question
end

function QQWeChatLoginManager:GetBindUinAndLoginData()
    return self.data.BindAndLoginData
end

function QQWeChatLoginManager:SetLoginQQWeChatSdkUserData(appid,from,isInGame,inner_from)
    self.data.LoginQQWeChatSdkUserData.appid = appid
    self.data.LoginQQWeChatSdkUserData.from = from
    self.data.LoginQQWeChatSdkUserData.isInGame = isInGame
    if not inner_from then
        self.data.LoginQQWeChatSdkUserData.inner_from = 0
    else
        self.data.LoginQQWeChatSdkUserData.inner_from = inner_from
    end
end

function QQWeChatLoginManager:GetLoginQQWeChatSdkUserData()
    return self.data.LoginQQWeChatSdkUserData
end

function QQWeChatLoginManager:OrganizeLoginSdkUserData(type)
    if type == self.define.type.kuaishou then
        if self.data.LoginQQWeChatSdkUserData.from == "Bind" then
            self.data.LoginQQWeChatSdkUserData.from = "Login"
        end
    end
end

function QQWeChatLoginManager:ResetLoginQQWeChatSdkUserData()
    self.data.LoginQQWeChatSdkUserData = {
        appid = "",
        from = "Bind",
        isInGame = 0,
        inner_from = 0
    } 
end

--登录已经绑定的QQ或者WeChat
function QQWeChatLoginManager:QQWeChatLogin(t_appid,t_code,t_token,t_access_token,callback)
    local info = {}
    if t_appid and (t_code or t_token or t_access_token) then
        info = {
            appid=t_appid,
            code=t_code,
            token=t_token, -- qq sdk返回
            access_token=t_access_token --账号服缓存
        }
    end
    local bind_source = 0
	if g_open_accountmanagerui_source == 3 then
		bind_source = 3
	else
		bind_source = 1
    end
    info.source = bind_source
    self:HideQQWeChatLoginUIs()
    print("=========QQWeChatLoginManager:QQWeChatLogin,info=========",info)
    threadpool:work(
        function ()
            if AccountManager.unionid_login and AccountManager:requestEnterGame2New() then
                local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                print("=====11111====switch:",switch)
                local ret,msg = AccountManager:unionid_login(info,switch)
                if ret then

                    local uin = AccountManager:getUin();
                    local nickName = AccountManager:getNickName();
                    -- ClientMgr:setAccount(uin, nickName);
                    AccountManager:enterGame2New();
                    AccountManager:accountDirty();
                    if isIOSShouQ() and t_access_token and not (t_access_token == '') then
                        getShouQNickName();
                        setIsShouQLogin(true);
                        FriendFrame_FirstShow = true;
                    end
                    if self.data.LoginQQWeChatSdkUserData.isInGame == 0 then
                        self:FirstLoginProcess(msg,nickName,uin)
                    else
                        if type(msg) == 'string' and msg == "first_login" then
                            -- if IsUIFrameShown("MiniLobbyFrame") then 
                            --     getglobal("MiniLobbyFrame"):Hide();
                            -- end
                            HideMiniLobby() --mark by hfb for new minilobby
                            self:FirstLoginProcess(msg,nickName,uin)
                        end
                    end
                else
                    if callback then
                        if IsEnableNewAccountSystem() then
                            OpenAccountManagePanel("MinilobbyAccountManage")
                        else
                            if not getglobal("AccountLoginFrame"):IsShown() then
                                -- 账号管理的对话框显示
                                getglobal("AccountLoginFrame"):Show();
                            end   
                        end
                        callback()
                    end
                    if msg and type(msg) == 'string' and msg ~= '' then
                        ShowGameTipsWithoutFilter(msg)
                    end
                end
                getglobal("LoadLoopFrame"):Hide();
            end
        end
    )
end

--绑定已有的迷你号并登录QQ或者WeChat
function QQWeChatLoginManager:BindAndLogin(info,callback)
    if not info or not next(info) then
        return
    end
    local bind_source = 0
	if g_open_accountmanagerui_source == 3 then
		bind_source = 3
	else
		if g_from_activity_ui_open_account_manager_ui == 1 then
			bind_source = 2
		else
			bind_source = 1
		end
    end
    info.source = bind_source
    self:HideQQWeChatBindAndLoginUIs()
    threadpool:work(
        function ()
            if AccountManager.unionid_bind_login and AccountManager:requestEnterGame2New() then
                local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                local ret,msg = AccountManager:unionid_bind_login(info,switch)
                if ret then
                    if callback then
                        callback()
                    end
                    local uin = AccountManager:getUin();
                    local nickName = AccountManager:getNickName();
                    -- ClientMgr:setAccount(uin, nickName);
                    AccountManager:enterGame2New();
                    AccountManager:accountDirty();
                    if isIOSShouQ() and info.access_token and not (info.access_token == '') then
                        getShouQNickName();
                        setIsShouQLogin(true);
                        FriendFrame_FirstShow = true;
                    end
                    if self.data.LoginQQWeChatSdkUserData.isInGame == 0 then
                        self:FirstLoginProcess(msg,nickName,uin)
                    else
                        if type(msg) == 'string' and msg == "first_login" then
                            -- if IsUIFrameShown("MiniLobbyFrame") then 
                            --     getglobal("MiniLobbyFrame"):Hide();
                            -- end
                            HideMiniLobby() --mark by hfb for new minilobby
                            self:FirstLoginProcess(msg,nickName,uin)
                        end
                    end
                else
                    if msg and type(msg) == 'string' and msg ~= '' then
                        ShowGameTipsWithoutFilter(msg)
                    end
                end
                getglobal("LoadLoopFrame"):Hide();
            end
        end
    )
end

--注册迷你号，绑定，登录QQ或者WeChat
function QQWeChatLoginManager:RegisterAccountAndBindLogin(info,callback)
    if not info or not next(info) then
        return
    end
    self:HideRegisterAccountAndBindLoginUIs()
    local bind_source = 0
	if g_open_accountmanagerui_source == 3 then
		bind_source = 3
	else
		if g_from_activity_ui_open_account_manager_ui == 1 then
			bind_source = 2
		else
			bind_source = 1
		end
    end
    info.source = bind_source
    print("=========QQWeChatLoginManager:RegisterAccountAndBindLogin,info=========",info)
    threadpool:work(
        function ()
            if AccountManager.unionid_reg_bind_login and AccountManager:requestEnterGame2New() then
                local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                local ret,msg,s3 = AccountManager:unionid_reg_bind_login(info,switch)
                if ret then
                    if callback then
                        callback()
                    end
                    local uin = AccountManager:getUin();
                    local nickName = AccountManager:getNickName();
                    ClientMgr:setAccount(uin, nickName);
                    AccountManager:enterGame2New();
                    AccountManager:accountDirty();
                    if isIOSShouQ() and info.access_token and not (info.access_token == '')  then
                        getShouQNickName();
                        setIsShouQLogin(true);
                        FriendFrame_FirstShow = true;
                    end
                    -- if IsUIFrameShown("MiniLobbyFrame") then 
                    --     getglobal("MiniLobbyFrame"):Hide();
                    -- end
                    HideMiniLobby() --mark by hfb for new minilobby
                    self:FirstLoginProcess(msg,nickName,uin)
                else
                    if msg and type(msg) == 'string' and msg ~= '' then
                        ShowGameTipsWithoutFilter(msg)
                    end
                end
                getglobal("LoadLoopFrame"):Hide();
            end
        end
    )
end

function QQWeChatLoginManager:FirstLoginProcess(msg,nickName,uin)
    if msg == 'first_login' or nickName == "" then
        getglobal("LoginScreenFrame"):Hide();
        if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
            CreateRoleForIosReview();
        else
            getglobal("SelectRoleFrame"):Show();
        end
        if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
            t_autojump_service.play_together.OnRespPlayTogether("frist_login");
        end
    else
        if t_autojump_service == nil or t_autojump_service.play_together.anchorUin == 0 then
            getglobal("LoginScreenFrame"):Hide();
        end
        BuddyManager:getOfflineChat();
        if t_autojump_service == nil or t_autojump_service.play_together.anchorUin == 0 then
            if IsInIosSpecialReview and IsInIosSpecialReview() then  --苹果分包审核
                ShowLobby();
            else
                if GetGuideStep and EnterGuideWorld then
                    local guideStep = GetGuideStep()
                    if guideStep and guideStep == 1 then 
                        --新手引导节点1，创建了角色，但是没通过新手地图
                        enterGuideAgain = true
                        EnterGuideWorld()
                    elseif guideStep and guideStep == 2 then 
                        --新手引导节点2，创建了角色，通过了新手地图，但没通过第一张自建地图
                        local worldInfo = AccountManager:getMyWorldList():getWorldDesc(0)
                        if worldInfo then 
                            AccountManager:requestEnterWorld(worldInfo.worldid,false)
                            ShowLoadingFrame()
                            GameUIGuideStep = 1
                        end  
                    else
                        --新手引导节点3-6，主界面功能引导;7创建世界引导
                        if guideStep == 3 then 
                            GameUIGuideStep = 1
                        elseif guideStep == 4 then 
                            GameUIGuideStep = 2 
                        elseif guideStep == 5 then 
                            GameUIGuideStep = 3
                        elseif guideStep == 6 then 
                            GameUIGuideStep = 4
                        elseif guideStep == 7 then 
                            -- MiniLobbyFrameGuideContentCloseBtn_OnClick()
                            CloseMiniLobbyGuide() --mark by hfb for new minilobby
                        end 

                        if gIsSingleGame then
                            ShowLobby()
                        else
                            -- getglobal("MiniLobbyFrame"):Show();
                            ShowMiniLobby() --mark by hfb for new minilobby
                        end
                    end 
                else
                    if gIsSingleGame then
                        ShowLobby()
                    else
                        -- getglobal("MiniLobbyFrame"):Show();
                        ShowMiniLobby() --mark by hfb for new minilobby
                    end
                end 

                if OnLoginAccountSvrSuccess and type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end --显示实名认证界面
            end
        end

        if FriendServiceRefreshOnLogin then
            FriendServiceRefreshOnLogin();
        end

        if uin > 1 and ClientMgr:getApiId() == 15 then	--360
            local coinNum = AccountManager:getAccountData():getMiniCoin();
            SdkManager:setSdkRoleInfo(nickName, "createRole", uin, coinNum);
        end

        if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
            HideNoTransparentLoadLoop();
            if AccountManager:isLogin() then
                print('kekeke AutoJoinRoom login roomserver');
                if login2JoinRoom then 
                    login2JoinRoom()
                else
                    t_autojump_service.play_together.LoginRoomServer();
                end 
            else
                t_autojump_service.play_together.OnRespPlayTogether("login_fail");
            end
        end
    end
end

--登录已绑定的快手
function QQWeChatLoginManager:KuaiShouLogin(t_appid,t_code,callback, uin)
    local info = {}
    if t_appid and t_code then
        info = {
            appid=t_appid,
            authCode=t_code,
        }
    end
    info = self:OrganizeInfoData(info, self.define.type.kuaishou)
    local bind_source = 0
    if g_open_accountmanagerui_source == 3 then
        bind_source = 3
    else
        bind_source = 1
    end
    info.source = bind_source
    info.Uin = uin
    self:HideQQWeChatLoginUIs()
    print("=========QQWeChatLoginManager:KuaiShouLogin,info=========",info)
    threadpool:work(
            function ()
                if AccountManager.unionid_login and AccountManager:requestEnterGame2New() then
                    local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                    --快手切换账号特殊处理(传uin代表是切换账号)
                    switch = uin and  true or switch

                    local ret,msg = AccountManager:unionid_login_kuaishou(info,switch)
                    if ret == true then
                        local uin = AccountManager:getUin();
                        local nickName = AccountManager:getNickName();
                        -- ClientMgr:setAccount(uin, nickName);
                        AccountManager:enterGame2New();
                        AccountManager:accountDirty();
                        if self.data.LoginQQWeChatSdkUserData.isInGame == 0 then
                            self:FirstLoginProcess(msg,nickName,uin)
                        else
                            if type(msg) == 'string' and msg == "first_login" then
                                -- if IsUIFrameShown("MiniLobbyFrame") then
                                --     getglobal("MiniLobbyFrame"):Hide();
                                -- end
                                HideMiniLobby() --mark by hfb for new minilobby
                                self:FirstLoginProcess(msg,nickName,uin)
                            end
                        end
                    else
                        if callback then
                            if IsEnableNewAccountSystem() then
                                callback()
                            else
                                callback()
                            end

                        end
                        if msg and type(msg) == 'string' and msg ~= '' then
                            ShowGameTipsWithoutFilter(msg)
                        end
                    end
                    getglobal("LoadLoopFrame"):Hide();
                end
            end
    )
end

--绑定已有的迷你号并登录快手
function QQWeChatLoginManager:BindAndLogin_kuaishou(info,callback)
    info = self:OrganizeInfoData(info, self.define.type.kuaishou)
    if not info or not next(info) then
        return
    end
    local bind_source = 0
    if g_open_accountmanagerui_source == 3 then
        bind_source = 3
    else
        if g_from_activity_ui_open_account_manager_ui == 1 then
            bind_source = 2
        else
            bind_source = 1
        end
    end
    info.source = bind_source
    self:HideQQWeChatBindAndLoginUIs()
    threadpool:work(
            function ()
                if AccountManager.unionid_bind_login and AccountManager:requestEnterGame2New() then
                    local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                    print("=========QQWeChatLoginManager:BindAndLogin_kuaishou,info=========",info)
                    local ret,msg = AccountManager:unionid_bind_login_kuaishou(info,switch)
                    if ret == true then
                        if callback then
                            callback()
                        end
                        local uin = AccountManager:getUin();
                        local nickName = AccountManager:getNickName();
                        -- ClientMgr:setAccount(uin, nickName);
                        AccountManager:enterGame2New();
                        AccountManager:accountDirty();

                        if self.data.LoginQQWeChatSdkUserData.isInGame == 0 then
                            self:FirstLoginProcess(msg,nickName,uin)
                        else
                            if type(msg) == 'string' and msg == "first_login" then
                                HideMiniLobby() --mark by hfb for new minilobby
                                self:FirstLoginProcess(msg,nickName,uin)
                            end
                        end
                    else
                        if ret and ret.code == ErrorCode.OPENID_BIND_KUAISHOU_REPEAT then
                            ShowGameTipsWithoutFilter(GetS(35391))
                        elseif msg and type(msg) == 'string' and msg ~= '' then
                            ShowGameTipsWithoutFilter(msg)
                        end
                    end
                    getglobal("LoadLoopFrame"):Hide();
                end
            end
    )
end

--注册迷你号，绑定，登录快手
function QQWeChatLoginManager:RegisterAccountAndBindLogin_kuaishou(info,callback)
    info = self:OrganizeInfoData(info, self.define.type.kuaishou)
    if not info or not next(info) then
        return
    end
    self:HideRegisterAccountAndBindLoginUIs()
    local bind_source = 0
    if g_open_accountmanagerui_source == 3 then
        bind_source = 3
    else
        if g_from_activity_ui_open_account_manager_ui == 1 then
            bind_source = 2
        else
            bind_source = 1
        end
    end
    info.source = bind_source
    print("=========QQWeChatLoginManager:RegisterAccountAndBindLogin_kuaishou,info=========",info)
    threadpool:work(
            function ()
                if AccountManager.unionid_reg_bind_login and AccountManager:requestEnterGame2New() then
                    local switch = self.data.LoginQQWeChatSdkUserData.isInGame == 1 or false
                    local ret,msg,s3 = AccountManager:unionid_reg_bind_login_kuaishou(info,switch)
                    if ret == true then
                        if callback then
                            callback()
                        end
                        local uin = AccountManager:getUin();
                        local nickName = AccountManager:getNickName();
                        ClientMgr:setAccount(uin, nickName);
                        AccountManager:enterGame2New();
                        AccountManager:accountDirty();

                        HideMiniLobby() --mark by hfb for new minilobby
                        self:FirstLoginProcess(msg,nickName,uin)
                    else
                        if ret and ret.code == ErrorCode.OPENID_BIND_KUAISHOU_REPEAT then
                            ShowGameTipsWithoutFilter(GetS(35391))
                        elseif msg and type(msg) == 'string' and msg ~= '' then
                            ShowGameTipsWithoutFilter(msg)
                        end
                    end
                    getglobal("LoadLoopFrame"):Hide();
                end
            end
    )
end
--组织参数
function QQWeChatLoginManager:OrganizeInfoData(info, type)
    if type and self.define.organizeInfoFun[type] then
        return self.define.organizeInfoFun[type](self, info)
    end
    return {}
end

--kuaishou组织参数
function QQWeChatLoginManager:OrganizeInfoData_kuaishou(info)
    print("QQWeChatLoginManager:OrganizeInfoData_kuaishou", info)
    local tmpinfo = {}
    if info and type(info.authCode) == 'string' then
        local authCode = JSON:decode(info.authCode)
        if authCode then
            print("QQWeChatLoginManager:OrganizeInfoData_kuaishou2",authCode)
            info.game_id = authCode.sdkUserId
            info.game_token = authCode.sdkToken
            info.game_name = authCode.sdkUserName
            --本地缓存快手数据
            self.data.kuaishouInfo = info

            tmpinfo = deep_copy_table(info)
            tmpinfo.authCode = nil
            tmpinfo.game_name = nil
        end
    end

    return tmpinfo
end

--获取本地缓存快手数据
function QQWeChatLoginManager:GetKuaishouOpenData()
    return self.data.kuaishouInfo
end
-----------------------------------------------------------------------------------------
                    ----------QQ WECHAT登录相关UI隐藏操作-----------
-----------------------------------------------------------------------------------------

function QQWeChatLoginManager:HideQQWeChatLoginUIs()
    if IsUIFrameShown("QQWechatAccessTokenLogin") then 
        GetInst("UIManager"):Close("QQWechatAccessTokenLogin")
    end
    if IsUIFrameShown("QQWeChatLoginPC") then 
        GetInst("UIManager"):Close("QQWeChatLoginPC")
    end
    if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
        if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
            GetInst("UIManager"):Close("AccountManage")
        end
    else
        if getglobal("AccountLoginFrame"):IsShown() then
            -- 账号管理的对话框隐藏
            getglobal("AccountLoginFrame"):Hide();
        end
    end
    if IsUIFrameShown("LoginUI") then 
        GetInst("UIManager"):Close("LoginUI")
    end
end

function QQWeChatLoginManager:HideQQWeChatBindAndLoginUIs()
    if IsUIFrameShown("QQWeChatLoginPC") then 
        GetInst("UIManager"):Close("QQWeChatLoginPC")
    end
    if IsUIFrameShown("TextPwdLogin") then 
        GetInst("UIManager"):Close("TextPwdLogin")
    end
    if IsUIFrameShown("NumberPwdLogin") then 
        GetInst("UIManager"):Close("NumberPwdLogin")
    end
    if IsUIFrameShown("QQWechatLoginEntry") then 
        GetInst("UIManager"):Close("QQWechatLoginEntry")
    end
    if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
        if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
            GetInst("UIManager"):Close("AccountManage")
        end
    else
        if getglobal("AccountLoginFrame"):IsShown() then
            -- 账号管理的对话框隐藏
            getglobal("AccountLoginFrame"):Hide();
        end
    end
    if IsUIFrameShown("LoginUI") then 
        GetInst("UIManager"):Close("LoginUI")
    end
end

function QQWeChatLoginManager:HideRegisterAccountAndBindLoginUIs()
    if IsUIFrameShown("QQWeChatLoginPC") then 
        GetInst("UIManager"):Close("QQWeChatLoginPC")
    end
    if IsUIFrameShown("QQWechatLoginEntry") then 
        GetInst("UIManager"):Close("QQWechatLoginEntry")
    end
    if _G.IsEnableNewAccountSystem and IsEnableNewAccountSystem() then
        if _G.IsUIFrameShown and IsUIFrameShown("AccountManage") then
            GetInst("UIManager"):Close("AccountManage")
        end
    else
        if getglobal("AccountLoginFrame"):IsShown() then
            -- 账号管理的对话框隐藏
            getglobal("AccountLoginFrame"):Hide();
        end
    end
end
