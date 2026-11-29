-- *login.lua*
if not loadwwwcache then return end 
local class = loadwwwcache('class')
loadwwwcache('ui.base')

class.define('LoginScreenFrame', {
    --{{{
    --}}}
    --{{{
    OnInit = function (self)
        self:refresh({
            OnClick = function (this, arg1, arg2, arg3, arg4)
                --{{{
                if isEducationalVersion then
                    return
                end
                    
                print('LoginScreenFrame OnClick', this)
                --埋点，点击"开始游戏" 设备码,用户类型,语言
                statisticsGameEventNew(954,ClientMgr.getDeviceID and ClientMgr:getDeviceID() or "",
                 ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
                 StatisticsTools:send(true, true)
                if isShouQPlatform and isShouQPlatform() then
                    if not isShouQAuthorize() then
                        Log( "return isShouQAuthorize" )
                        return;
                    elseif ClientMgr:getNetworkState() == 0 and not LocalHasAccount() then
                        Log( "return getNetworkState == 0" )
                        return;
                    end
                end

                if _G.IsEnableNewAccountSystem and _G.IsEnableNewAccountSystem() then
                    return
                end

                if isEnterGame then
                    return; 
                end
                if getglobal("LoginScreenFrameProgress"):IsShown() or not isLoadFinish then
                    return;
                end
                if ClientMgr:getDataTransferState()~=0 then	
                    waitForTransferData = true;
                    return;
                end

                -- if IsOverseasVer() or ClientMgr:getApiId() < 99  then
                --     --开了隐私条款的不用勾选
                -- else
                --     local CltVersion = LuaInterface and LuaInterface.getCltVersion and LuaInterface:getCltVersion() or 0
                --     if CltVersion and CltVersion >= 28 * 256 and not getglobal("LoginScreenFrameAgreementTickIcon"):IsShown() then
                --         ShowGameTips(GetS(3837), 3);
                --         return;
                --     end
                -- end

                if getglobal("LoginScreenFrameInput"):IsShown() then
                    return;
                end

                if _G.IsEnableNewAccountSystem and _G.IsEnableNewAccountSystem()  and HasNotCurrentAndHasHistory then
                    GetInst("UIManager"):Open("SwitchAccountUI")
                    return
                end
            
                -- facebook登录
                if ConstructorFacebookAccountInfo and ClientMgr.getApiId and SdkManager.sdkAccountBinding and AccountManager.check_facebook_login then
                    if AccountManager:check_facebook_login() then
                        ConstructorFacebookAccountInfo(2);
                        if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
                            SdkManager:sdkAccountBinding(2);
                        end
                    end
                end

                if statisticsGameEvent then 
                    statisticsGameEvent(901, '%s', "requestEnterGame","save",true,"save_uin",true,"%s",os.date("%Y%m%d%H%M%S",os.time())); 
                    if ClientMgr:getNetworkState() == 0 then
                        statisticsGameEvent(10300, '%s', "OfflineLoginEnterGame","save",true);
                    end

                end 
                local GoogleAnalytics = _G.GoogleAnalytics;
                if GoogleAnalytics   then 
                    GoogleAnalytics:CreatePostBuilder()
                    :SetAction(GoogleAnalytics.Actions.LOGIN)
                    :Post();
                end 

                local function doLogin()
                    if AccountManager:requestEnterGame2New() then
                        --{{{
                        isEnterGame = true;
                        ShowNoTransparentLoadLoop();
     
                        local code, msg, is_sdk_login = AccountManager:requestEnterGame()

                        isEnterGame = false;
                        if AccountManager.check_written_off and AccountManager:check_written_off() then
                            local cur_uin = AccountManager:getUin()
                            if is_sdk_login then
                                MessageBox(4, GetS(35518, cur_uin), function(btn)
                                    if btn == 'center' then
                                        ClientMgr:gameExit(false)
                                    end
                                end)
                            else
                                local isIos = (ClientMgr:isApple())
                                MessageBox(isIos and 47 or 46, GetS(35522, cur_uin), function(btn)
                                    if btn == 'left' then
                                        ClientMgr:gameExit(false)
                                    elseif btn == 'right' or btn == 'center' then
                                        -- if AccountManager.notifyCreateNewAccount then
                                        --     AccountManager:notifyCreateNewAccount()
                                        -- end
                                        --删除一些东东
                                        AccountManager:save_to_file('current', {})
                                        AccountManager:delete_file('current')
                                        -- AccountManager:delete_file('history')
                                        AccountManager:delete_file('tmp1')
                                        AccountManager:delete_file(string.format('account_%d', cur_uin))
                                        os.remove(string.format('./data/u%d.acc', cur_uin))


                                        if isIos then
                                            ClientMgr:saveUserAccountInfo({ data = {}, url = LuaInterface:geturl() })
                                        end  
                                        doLogin()
                                    end
                                end)
                            end
                            return
                        end

                        if code == ErrorCode.OK then
                            isInMainGame = true;
                            if ClientMgr.getApiId and StatisticsTools.appsFlyer then
                                local apiId = ClientMgr:getApiId();
                                if apiId == 345 or apiId == 346 or apiId == 303  or apiId == 307 or apiId == 310  or apiId == 313  or apiId == 336 or apiId == 399 then
                                    StatisticsTools:appsFlyer("login");
                                end
                            end
                            
                            local uin = AccountManager:getUin();
                            local nickName = AccountManager:getNickName();
                            ClientMgr:setAccount(uin, nickName);
                            if not AccountManager:getNoviceGuideState("guideagreement") then
                                AccountManager:setNoviceGuideState("guideagreement", true);
                            end

                            AccountManager:enterGame2New();
                            AccountManager:accountDirty();
                            
                            if AccountGameModeClass and AccountGameModeClass.ResetGameMode then
                                AccountGameModeClass:ResetGameMode()
                                if AccountGameModeClass.VisitorModeShowAuth then
                                    AccountGameModeClass:VisitorModeShowAuth()
                                end
                            elseif GameModeClass and GameModeClass.ResetGameMode then
                                GameModeClass:ResetGameMode()
                            end

                            if msg == 'first_login' or nickName == "" then
                                getglobal("LoginScreenFrame"):Hide();

                                if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
                                    CreateRoleForIosReview();
                                else
                                    getglobal("SelectRoleFrame"):Show();
                                    -- if statisticsGameEvent then statisticsGameEvent(901, "%s", "EnterSelectRole","%s",os.date("%Y%m%d%H%M%S",os.time()),"save",true,"save_uin",true); end 

                                    -- if ClientMgr:getNetworkState() == 0 then
                                    --     if statisticsGameEvent then statisticsGameEvent(901, "%s", "NotNetEnterSelectRole","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));end 
                                    -- end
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
                                        if ShowLobby then
                                            ShowLobby()
                                        else
                                            getglobal("LobbyFrame"):Show();
                                        end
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
                                                    if CloseMiniLobbyGuide then
                                                        CloseMiniLobbyGuide() --mark by hfb for new minilobby
                                                    else
                                                        MiniLobbyFrameGuideContentCloseBtn_OnClick()
                                                    end
                                                end 

                                                if gIsSingleGame then
                                                    if ShowLobby then
                                                        ShowLobby()
                                                    else
                                                        getglobal("LobbyFrame"):Show();
                                                    end
                                                else
                                                    if ShowMiniLobby then
                                                        ShowMiniLobby() --mark by hfb for new minilobby
                                                    else
                                                        getglobal("MiniLobbyFrame"):Show();
                                                    end
                                                end
                                            end 
                                        else
                                            if gIsSingleGame then
                                                if ShowLobby then
                                                    ShowLobby()
                                                else
                                                    getglobal("LobbyFrame"):Show();
                                                end
                                            else
                                                if ShowMiniLobby then
                                                    ShowMiniLobby() --mark by hfb for new minilobby
                                                else
                                                    getglobal("MiniLobbyFrame"):Show();
                                                end
                                            end
                                        end 

                                        if OnLoginAccountSvrSuccess and type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end --显示实名认证界面
                                    end
                                end

                                if FriendServiceRefreshOnLogin then
                                    FriendServiceRefreshOnLogin();
                                end

                                if uin > 1 and ClientMgr:getApiId() == 15 then  --360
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
                        else
                            if code then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3); end 
                            if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                                t_autojump_service.play_together.OnRespPlayTogether("login_fail");
                            end
                        end
                        HideNoTransparentLoadLoop();
                        --}}}
                    else
                        MessageBox(4, DefMgr:getStringDef(158));
                        getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                        if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                            t_autojump_service.play_together.OnRespPlayTogether('storage_not_enough');
                        end
                    end
                end

                doLogin()

                -- if AccountManager:requestEnterGame2New() then
                --     --{{{
                --     isEnterGame = true;
                --     ShowNoTransparentLoadLoop();
 
                --     local code, msg = AccountManager:requestEnterGame()

                --     isEnterGame = false;
                --     local isdelete = AccountManager.check_written_off and AccountManager:check_written_off()
                --     Log("enter here isdelete is " .. tostring(isdelete))
                --     if isdelete then
                --         MessageBox(46, "当前登录的迷你号已经注销，是否创建新的迷你号？", function(btn)
                --             if btn == 'left' then
                --                 ClientMgr:gameExit(false)
                --             elseif btn == 'right' then
                                
                --             end
                --         end)
                --         return
                --     end

                --     if code == ErrorCode.OK then
                --         isInMainGame = true;
                --         if ClientMgr.getApiId and StatisticsTools.appsFlyer then
                --             local apiId = ClientMgr:getApiId();
                --             if apiId == 345 or apiId == 303  or apiId == 307 or apiId == 310  or apiId == 313  or apiId == 336 or apiId == 399 then
                --                 StatisticsTools:appsFlyer("login");
                --             end
                --         end
                        
                --         local uin = AccountManager:getUin();
                --         local nickName = AccountManager:getNickName();
                --         ClientMgr:setAccount(uin, nickName);
                --         if not AccountManager:getNoviceGuideState("guideagreement") then
                --             AccountManager:setNoviceGuideState("guideagreement", true);
                --         end

                --         AccountManager:enterGame2New();
                --         AccountManager:accountDirty();
                        
                --         if AccountGameModeClass and AccountGameModeClass.ResetGameMode then
                --             AccountGameModeClass:ResetGameMode()
                --         elseif GameModeClass and GameModeClass.ResetGameMode then
                --             GameModeClass:ResetGameMode()
                --         end

                --         if msg == 'first_login' or nickName == "" then
                --             getglobal("LoginScreenFrame"):Hide();

                --             if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
                --                 CreateRoleForIosReview();
                --             else
                --                 getglobal("SelectRoleFrame"):Show();
                --                 -- if statisticsGameEvent then statisticsGameEvent(901, "%s", "EnterSelectRole","%s",os.date("%Y%m%d%H%M%S",os.time()),"save",true,"save_uin",true); end 

                --                 -- if ClientMgr:getNetworkState() == 0 then
                --                 --     if statisticsGameEvent then statisticsGameEvent(901, "%s", "NotNetEnterSelectRole","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));end 
                --                 -- end
                --             end
                --             if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                --                 t_autojump_service.play_together.OnRespPlayTogether("frist_login");
                --             end
                --         else
                --             if t_autojump_service == nil or t_autojump_service.play_together.anchorUin == 0 then
                --                 getglobal("LoginScreenFrame"):Hide();
                --             end

                --             BuddyManager:getOfflineChat();
                --             if t_autojump_service == nil or t_autojump_service.play_together.anchorUin == 0 then
                --                 if IsInIosSpecialReview and IsInIosSpecialReview() then  --苹果分包审核
                --                     ShowLobby();
                --                 else
                --                     if GetGuideStep and EnterGuideWorld then
                --                         local guideStep = GetGuideStep()
                --                         if guideStep and guideStep == 1 then 
                --                             --新手引导节点1，创建了角色，但是没通过新手地图
                --                             enterGuideAgain = true
                --                             EnterGuideWorld()
                --                         elseif guideStep and guideStep == 2 then 
                --                             --新手引导节点2，创建了角色，通过了新手地图，但没通过第一张自建地图
                --                             local worldInfo = AccountManager:getMyWorldList():getWorldDesc(0)
                --                             if worldInfo then 
                --                                 AccountManager:requestEnterWorld(worldInfo.worldid,false)
                --                                 ShowLoadingFrame()
                --                                 GameUIGuideStep = 1
                --                             end  
                --                         else
                --                             --新手引导节点3-6，主界面功能引导;7创建世界引导
                --                             if guideStep == 3 then 
                --                                 GameUIGuideStep = 1
                --                             elseif guideStep == 4 then 
                --                                 GameUIGuideStep = 2 
                --                             elseif guideStep == 5 then 
                --                                 GameUIGuideStep = 3
                --                             elseif guideStep == 6 then 
                --                                 GameUIGuideStep = 4
                --                             elseif guideStep == 7 then 
                --                                 MiniLobbyFrameGuideContentCloseBtn_OnClick()
                --                             end 

                --                             if gIsSingleGame then
                --                                 ShowLobby()
                --                             else
                --                                 getglobal("MiniLobbyFrame"):Show();
                --                             end
                --                         end 
                --                     else
                --                         if gIsSingleGame then
                --                             ShowLobby()
                --                         else
                --                             getglobal("MiniLobbyFrame"):Show();
                --                         end
                --                     end 

                --                     if OnLoginAccountSvrSuccess and type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end --显示实名认证界面
                --                 end
                --             end

                --             if FriendServiceRefreshOnLogin then
                --                 FriendServiceRefreshOnLogin();
                --             end

                --             if uin > 1 and ClientMgr:getApiId() == 15 then	--360
                --                 local coinNum = AccountManager:getAccountData():getMiniCoin();
                --                 SdkManager:setSdkRoleInfo(nickName, "createRole", uin, coinNum);
                --             end

                --             if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                --                 HideNoTransparentLoadLoop();
                --                 if AccountManager:isLogin() then
                --                     print('kekeke AutoJoinRoom login roomserver');
                --                     if login2JoinRoom then 
                --                         login2JoinRoom()
                --                     else
                --                         t_autojump_service.play_together.LoginRoomServer();
                --                     end 
                --                 else
                --                     t_autojump_service.play_together.OnRespPlayTogether("login_fail");
                --                 end
                --             end
                --         end
                --     else
                --         if code then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3); end 
                --         if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                --             t_autojump_service.play_together.OnRespPlayTogether("login_fail");
                --         end
                --     end
                --     HideNoTransparentLoadLoop();
                --     --}}}
                -- else
                --     MessageBox(4, DefMgr:getStringDef(158));
                --     getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                --     if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                --         t_autojump_service.play_together.OnRespPlayTogether('storage_not_enough');
                --     end
                -- end
                --}}}
            end,
            Input = {
                --{{{
                UserNameEdit = {
                    text = delegate(function ()
                        --{{{
                        local current = AccountManager:load_from_file('current')
                        local Uin = current and current.Uin or LuaInterface:getUin() or 0
                        if Uin ~= 0 then 
                            if  getShortUin then
                                Uin = getShortUin(Uin);
                            end
                            return tostring(Uin)
                        else
                            return ''
                        end 
                        --}}}
                    end ),
                },
                PasswordEdit = {
                    password = delegate(function ()
                        --{{{
                        local current = AccountManager:load_from_file('current')
                        local passwd = (current and current.Passwd) or ''
                        return passwd
                        --}}}
                    end ),
                },
                LoginBtn = {
                    OnClick = function ()
                        --{{{
                        print('LoginScreenFrame.Input.LoginBtn.OnClick')
                        if isEnterGame then
                            return; 
                        end
                        if getglobal("LoginScreenFrameProgress"):IsShown() or not isLoadFinish then
                            return;
                        end
                        if ClientMgr:getDataTransferState()~=0 then	
                            waitForTransferData = true;
                            return;
                        end
                        
                        -- if (ClientMgr:isPC() or not AccountManager:getNoviceGuideState("guideagreement")) and not 
                        --     getglobal("LoginScreenFrameAgreementTickIcon"):IsShown() then
                        --     ShowGameTips(GetS(3837), 3);
                        --     return;
                        -- end

                        if statisticsGameEvent then statisticsGameEvent(901, "requestEnterGame","save",true,"save_uin",true,"%s",os.date("%Y%m%d%H%M%S",os.time())); end 
                        if AccountManager:requestEnterGame2New() then
                            --{{{
                            isEnterGame = true;
                            ShowNoTransparentLoadLoop();
                            local name = getglobal("LoginScreenFrameInputUserNameEdit"):GetText()
                            local passwd = getglobal("LoginScreenFrameInputPasswordEdit"):GetPassWord()
                            if  getLongUin then
                                name = getLongUin(name);
                            end
                            local uin = tonumber(name)
                            if not uin then return end 
                            print('输入的Uin', uin)
                            if uin <= 1000 then 
                                print('Uin小于1000,肯定不是合法的')
                                HideNoTransparentLoadLoop();
                                return 
                            end 

                            local code, msg = AccountManager:requestEnterGameByInputuin(uin, passwd)
                            isEnterGame = false;
                            if code == ErrorCode.OK then
                                --{{{
                                isInMainGame = true;
                                getglobal("LoginScreenFrame"):Hide();

                                local uin = AccountManager:getUin();
                                local nickName = AccountManager:getNickName();
                                ClientMgr:setAccount(uin, nickName);
                                if not AccountManager:getNoviceGuideState("guideagreement") then
                                    AccountManager:setNoviceGuideState("guideagreement", true);
                                end

                                AccountManager:enterGame2New();
                                AccountManager:accountDirty();

                                if msg == 'first_login' or nickName == "" then
                                    getglobal("SelectRoleFrame"):Show();
                                    if statisticsGameEvent then statisticsGameEvent(901, "EnterSelectRole","%s",os.date("%Y%m%d%H%M%S",os.time()),"save",true,"save_uin",true); end 

                                    if ClientMgr:getNetworkState() == 0 then
                                        if statisticsGameEvent then statisticsGameEvent("NoNetEnterSelectRole"); end 
                                    end
                                else
                                    BuddyManager:getOfflineChat();
                                    if ShowMiniLobby then
                                        ShowMiniLobby() --mark by hfb for new minilobby
                                    else
                                        getglobal("MiniLobbyFrame"):Show()
                                    end

                                    if FriendServiceRefreshOnLogin then
                                        FriendServiceRefreshOnLogin();
                                    end
                                end
                                if CSMgr.onLogin then	--热更现网版本没有此函数	
                                    CSMgr:onLogin(uin); --新服弹输入Uin框
                                end
                                --}}}
                            else
                                --ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
                            end
                            HideNoTransparentLoadLoop();
                            --}}}
                        else
                            MessageBox(4, DefMgr:getStringDef(158));
                            getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                        end
                        --}}}
                    end,
                },
                --}}}
            },
            Apply = {
                --{{{
                Done = {
                    OnClick = function ()
                        --输入密码注册
                        print('输入密码注册')
                        --{{{
                        if getglobal("LoginScreenFrameApplyPasswordEdit1"):GetText() ~= getglobal("LoginScreenFrameApplyPasswordEdit2"):GetText() then
                            ShowGameTips("两次输入不一致", 3)
                            return;
                        end

                        if getglobal("LoginScreenFrameApplyPasswordEdit1"):GetText() == "" then
                            ShowGameTips("密码不能为空", 3)
                            return;
                        end

                        if AccountManager:requestEnterGame2New() then
                            --{{{
                            isEnterGame = true;
                            ShowNoTransparentLoadLoop();
                            local passwd = getglobal("LoginScreenFrameApplyPasswordEdit1"):GetText()

                            local code, msg = AccountManager:requestEnterGameByInputuin(0, passwd)
                            isEnterGame = false;
                            if code == ErrorCode.OK then
                                --{{{
                                isInMainGame = true;
                                getglobal("LoginScreenFrame"):Hide();

                                local uin = AccountManager:getUin();
                                local nickName = AccountManager:getNickName();
                                ClientMgr:setAccount(uin, nickName);

                                AccountManager:enterGame2New();
                                AccountManager:accountDirty();					
                                if msg == 'first_login' or nickName == "" then
                                    getglobal("SelectRoleFrame"):Show();
                                    StatisticsTools:gameEvent("EnterSelectRole");
                                    --服务器统计进入选人界面
                                    local k = "OpenSelectRoleFrame";
                                    local v = "1";
                                    local http_req_url = g_http_root.."miniw/php_cmd?act=report&"..http_getS1(uin).."&k="..k.."&v="..v;
                                    ns_http.func.rpc(http_req_url, nil);  --发送http请求

                                    if ClientMgr:getNetworkState() == 0 then
                                        StatisticsTools:gameEvent("NoNetworkEnterSelectRole");
                                    end
                                else
                                    BuddyManager:getOfflineChat();
                                    if ShowMiniLobby then
                                        ShowMiniLobby() --mark by hfb for new minilobby
                                    else
                                        getglobal("MiniLobbyFrame"):Show()
                                    end
                                end
                                --}}}
                            else
                                ShowGameTips(GetS(t_ErrorCodeToString[code]), 3);
                            end
                            HideNoTransparentLoadLoop();
                            --}}}
                        else
                            MessageBox(4, DefMgr:getStringDef(158));
                            getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                        end

                        --}}}
                    end,
                },
                --}}}
            },
            EnterGameBtn = {
                OnClick = function ()
                    --埋点，点击"开始游戏" 设备码,用户类型,语言
                    statisticsGameEventNew(954,ClientMgr.getDeviceID and ClientMgr:getDeviceID() or "",
                     ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
                     StatisticsTools:send(true, true)
                    --新式埋点上报
                    standReportEvent("10000", "MINI_LANDINGPAGE_START_1", "LogIn", "click")
                    if isShouQPlatform and isShouQPlatform() and not isIOSShouQLogin then
                        if not isShouQAuthorize() then
                            Log( "return isShouQAuthorize" )
                            return;
                        elseif ClientMgr:getNetworkState() == 0 and not LocalHasAccount() then
                            Log( "return getNetworkState == 0" )
                            return;
                        end
                    end
    
                    if isEnterGame then
                        return; 
                    end
                    if getglobal("LoginScreenFrameProgress"):IsShown() or not isLoadFinish then
                        return;
                    end
                    if ClientMgr:getDataTransferState()~=0 then	
                        waitForTransferData = true;
                        return;
                    end
    
                    -- if IsOverseasVer() or ClientMgr:getApiId() < 99  then
                    --     --开了隐私条款的不用勾选
                    -- else
                    --     local CltVersion = LuaInterface and LuaInterface.getCltVersion and LuaInterface:getCltVersion() or 0
                    --     if CltVersion and CltVersion >= 28 * 256 and not getglobal("LoginScreenFrameAgreementTickIcon"):IsShown() then
                    --         ShowGameTips(GetS(3837), 3);
                    --         return;
                    --     end
                    -- end
    
                    if getglobal("LoginScreenFrameInput"):IsShown() then
                        return;
                    end
    
                    if _G.IsEnableNewAccountSystem and _G.IsEnableNewAccountSystem() and HasNotCurrentAndHasHistory then
                        GetInst("UIManager"):Open("SwitchAccountUI")
                        return
                    end
                
                    -- facebook登录
                    if ConstructorFacebookAccountInfo and ClientMgr.getApiId and ClientMgr.sdkAccountBinding and AccountManager.check_facebook_login then
                        if AccountManager:check_facebook_login() then
                            ConstructorFacebookAccountInfo(2);
                            if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
                                SdkManager:sdkAccountBinding(2);
                            end
                        end
                    end
    
                    if statisticsGameEvent then 
                        statisticsGameEvent(901, '%s', "requestEnterGame","save",true,"save_uin",true,"%s",os.date("%Y%m%d%H%M%S",os.time())); 
                        if ClientMgr:getNetworkState() == 0 then
                            statisticsGameEvent(10300, '%s', "OfflineLoginEnterGame","save",true);
                        end
    
                    end 
                    local GoogleAnalytics = _G.GoogleAnalytics;
                    if GoogleAnalytics   then 
                        GoogleAnalytics:CreatePostBuilder()
                        :SetAction(GoogleAnalytics.Actions.LOGIN)
                        :Post();
                    end 
    
                    local function doLogin()
                        if AccountManager:requestEnterGame2New() then
                            --{{{
                            isEnterGame = true;
                            ShowNoTransparentLoadLoop();
         
                            local code, msg, is_sdk_login = AccountManager:requestEnterGame()
    
                            isEnterGame = false;
                            if AccountManager.check_written_off and AccountManager:check_written_off() then
                                local cur_uin = AccountManager:getUin()
                                if is_sdk_login then
                                    MessageBox(4, GetS(35518, cur_uin), function(btn)
                                        if btn == 'center' then
                                            ClientMgr:gameExit(false)
                                        end
                                    end)
                                else
                                    local isIos = (ClientMgr:isApple())
                                    MessageBox(isIos and 47 or 46, GetS(35522, cur_uin), function(btn)
                                        if btn == 'left' then
                                            ClientMgr:gameExit(false)
                                        elseif btn == 'right' or btn == 'center' then
                                            -- if AccountManager.notifyCreateNewAccount then
                                            --     AccountManager:notifyCreateNewAccount()
                                            -- end
                                            --删除一些东东
                                            AccountManager:save_to_file('current', {})
                                            AccountManager:delete_file('current')
                                            -- AccountManager:delete_file('history')
                                            AccountManager:delete_file('tmp1')
                                            AccountManager:delete_file(string.format('account_%d', cur_uin))
                                            os.remove(string.format('./data/u%d.acc', cur_uin))
    
    
                                            if isIos then
                                                ClientMgr:saveUserAccountInfo({ data = {}, url = LuaInterface:geturl() })
                                            end  
                                            doLogin()
                                        end
                                    end)
                                end
                                return
                            end
    
                            if code == ErrorCode.OK then
                                isInMainGame = true;
                                if ClientMgr.getApiId and StatisticsTools.appsFlyer then
                                    local apiId = ClientMgr:getApiId();
                                    if apiId == 345 or apiId == 346 or apiId == 303  or apiId == 307 or apiId == 310  or apiId == 313  or apiId == 336 or apiId == 399 then
                                        StatisticsTools:appsFlyer("login");
                                    end
                                end
                                
                                local uin = AccountManager:getUin();
                                local nickName = AccountManager:getNickName();
                                ClientMgr:setAccount(uin, nickName);
                                if not AccountManager:getNoviceGuideState("guideagreement") then
                                    AccountManager:setNoviceGuideState("guideagreement", true);
                                end
    
                                AccountManager:enterGame2New();
                                AccountManager:accountDirty();
                                
                                if AccountGameModeClass and AccountGameModeClass.ResetGameMode then
                                    AccountGameModeClass:ResetGameMode()
                                    AccountGameModeClass:VisitorModeShowAuth()
                                elseif GameModeClass and GameModeClass.ResetGameMode then
                                    GameModeClass:ResetGameMode()
                                end
    
                                if msg == 'first_login' or nickName == "" then
                                    getglobal("LoginScreenFrame"):Hide();
    
                                    if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
                                        CreateRoleForIosReview();
                                    else
                                        getglobal("SelectRoleFrame"):Show();
                                        -- if statisticsGameEvent then statisticsGameEvent(901, "%s", "EnterSelectRole","%s",os.date("%Y%m%d%H%M%S",os.time()),"save",true,"save_uin",true); end 
    
                                        -- if ClientMgr:getNetworkState() == 0 then
                                        --     if statisticsGameEvent then statisticsGameEvent(901, "%s", "NotNetEnterSelectRole","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));end 
                                        -- end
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
                                            if ShowLobby then
                                                ShowLobby()
                                            else
                                                getglobal("LobbyFrame"):Show();
                                            end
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
                                                        if CloseMiniLobbyGuide then
                                                            CloseMiniLobbyGuide() --mark by hfb for new minilobby
                                                        else
                                                            MiniLobbyFrameGuideContentCloseBtn_OnClick()
                                                        end
                                                    end 
    
                                                    if gIsSingleGame then
                                                        if ShowLobby then
                                                            ShowLobby()
                                                        else
                                                            getglobal("LobbyFrame"):Show();
                                                        end
                                                    else
                                                        if ShowMiniLobby then
                                                            ShowMiniLobby() --mark by hfb for new minilobby
                                                        else
                                                            getglobal("MiniLobbyFrame"):Show();
                                                        end
                                                    end
                                                end 
                                            else
                                                if gIsSingleGame then
                                                    if ShowLobby then
                                                        ShowLobby()
                                                    else
                                                        getglobal("LobbyFrame"):Show();
                                                    end
                                                else
                                                    if ShowMiniLobby then
                                                        ShowMiniLobby() --mark by hfb for new minilobby
                                                    else
                                                        getglobal("MiniLobbyFrame"):Show();
                                                    end
                                                end
                                            end 
    
                                            if OnLoginAccountSvrSuccess and type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end --显示实名认证界面
                                        end
                                    end
    
                                    if FriendServiceRefreshOnLogin then
                                        FriendServiceRefreshOnLogin();
                                    end
    
                                    if uin > 1 and ClientMgr:getApiId() == 15 then  --360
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
                            else
                                if code then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3); end 
                                if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                                    t_autojump_service.play_together.OnRespPlayTogether("login_fail");
                                end
                            end
                            HideNoTransparentLoadLoop();
                            --}}}
                        else
                            MessageBox(4, DefMgr:getStringDef(158));
                            getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                            if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                                t_autojump_service.play_together.OnRespPlayTogether('storage_not_enough');
                            end
                        end
                    end
    
                    doLogin()
                end,
            },
            ThirdLoginBtn = {
                OnClick = function ()
                    --埋点，点击"开始游戏" 设备码,用户类型,语言
                    statisticsGameEventNew(954,ClientMgr.getDeviceID and ClientMgr:getDeviceID() or "",
                     ClientMgr.isFirstEnterGame and (ClientMgr:isFirstEnterGame() and 1 or 2),tostring(get_game_lang()))
                     StatisticsTools:send(true, true)
                    --新式埋点上报
                    standReportEvent("10000", "MINI_LANDINGPAGE_START_1", "ThirdLogInButton", "click")
                    if isShouQPlatform and isShouQPlatform() then
                        if not isShouQAuthorize() then
                            Log( "return isShouQAuthorize" )
                            return;
                        elseif ClientMgr:getNetworkState() == 0 and not LocalHasAccount() then
                            Log( "return getNetworkState == 0" )
                            return;
                        end
                    end
    
                    if isEnterGame then
                        return; 
                    end
                    if getglobal("LoginScreenFrameProgress"):IsShown() or not isLoadFinish then
                        return;
                    end
                    if ClientMgr:getDataTransferState()~=0 then	
                        waitForTransferData = true;
                        return;
                    end
    
                    -- if IsOverseasVer() or ClientMgr:getApiId() < 99  then
                    --     --开了隐私条款的不用勾选
                    -- else
                    --     local CltVersion = LuaInterface and LuaInterface.getCltVersion and LuaInterface:getCltVersion() or 0
                    --     if CltVersion and CltVersion >= 28 * 256 and not getglobal("LoginScreenFrameAgreementTickIcon"):IsShown() then
                    --         ShowGameTips(GetS(3837), 3);
                    --         return;
                    --     end
                    -- end
    
                    if getglobal("LoginScreenFrameInput"):IsShown() then
                        return;
                    end
    
                    if _G.IsEnableNewAccountSystem and _G.IsEnableNewAccountSystem() and HasNotCurrentAndHasHistory then
                        GetInst("UIManager"):Open("SwitchAccountUI")
                        return
                    end
                
                    -- facebook登录
                    if ConstructorFacebookAccountInfo and ClientMgr.getApiId and ClientMgr.sdkAccountBinding and AccountManager.check_facebook_login then
                        if AccountManager:check_facebook_login() then
                            ConstructorFacebookAccountInfo(2);
                            if ClientMgr:getApiId() == 303 or ClientMgr:getApiId() == 345 or ClientMgr:getApiId() == 346 then
                                SdkManager:sdkAccountBinding(2);
                            end
                        end
                    end
    
                    if statisticsGameEvent then 
                        statisticsGameEvent(901, '%s', "requestEnterGame","save",true,"save_uin",true,"%s",os.date("%Y%m%d%H%M%S",os.time())); 
                        if ClientMgr:getNetworkState() == 0 then
                            statisticsGameEvent(10300, '%s', "OfflineLoginEnterGame","save",true);
                        end
    
                    end 
                    local GoogleAnalytics = _G.GoogleAnalytics;
                    if GoogleAnalytics   then 
                        GoogleAnalytics:CreatePostBuilder()
                        :SetAction(GoogleAnalytics.Actions.LOGIN)
                        :Post();
                    end 
    
                    local function doLogin()
                        if AccountManager:requestEnterGame2New() then
                            --{{{
                            isEnterGame = true;
                            ShowNoTransparentLoadLoop();
         
                            local code, msg, is_sdk_login = AccountManager:requestEnterGame()
    
                            isEnterGame = false;
                            if AccountManager.check_written_off and AccountManager:check_written_off() then
                                local cur_uin = AccountManager:getUin()
                                if is_sdk_login then
                                    MessageBox(4, GetS(35518, cur_uin), function(btn)
                                        if btn == 'center' then
                                            ClientMgr:gameExit(false)
                                        end
                                    end)
                                else
                                    local isIos = (ClientMgr:isApple())
                                    MessageBox(isIos and 47 or 46, GetS(35522, cur_uin), function(btn)
                                        if btn == 'left' then
                                            ClientMgr:gameExit(false)
                                        elseif btn == 'right' or btn == 'center' then
                                            -- if AccountManager.notifyCreateNewAccount then
                                            --     AccountManager:notifyCreateNewAccount()
                                            -- end
                                            --删除一些东东
                                            AccountManager:save_to_file('current', {})
                                            AccountManager:delete_file('current')
                                            -- AccountManager:delete_file('history')
                                            AccountManager:delete_file('tmp1')
                                            AccountManager:delete_file(string.format('account_%d', cur_uin))
                                            os.remove(string.format('./data/u%d.acc', cur_uin))
    
    
                                            if isIos then
                                                ClientMgr:saveUserAccountInfo({ data = {}, url = LuaInterface:geturl() })
                                            end  
                                            doLogin()
                                        end
                                    end)
                                end
                                return
                            end
    
                            if code == ErrorCode.OK then
                                isInMainGame = true;
                                if ClientMgr.getApiId and StatisticsTools.appsFlyer then
                                    local apiId = ClientMgr:getApiId();
                                    if apiId == 345 or apiId == 346 or apiId == 303  or apiId == 307 or apiId == 310  or apiId == 313  or apiId == 336 or apiId == 399 then
                                        StatisticsTools:appsFlyer("login");
                                    end
                                end
                                
                                local uin = AccountManager:getUin();
                                local nickName = AccountManager:getNickName();
                                ClientMgr:setAccount(uin, nickName);
                                if not AccountManager:getNoviceGuideState("guideagreement") then
                                    AccountManager:setNoviceGuideState("guideagreement", true);
                                end
    
                                AccountManager:enterGame2New();
                                AccountManager:accountDirty();
                                
                                if AccountGameModeClass and AccountGameModeClass.ResetGameMode then
                                    AccountGameModeClass:ResetGameMode()
                                    AccountGameModeClass:VisitorModeShowAuth()
                                elseif GameModeClass and GameModeClass.ResetGameMode then
                                    GameModeClass:ResetGameMode()
                                end
    
                                if msg == 'first_login' or nickName == "" then
                                    getglobal("LoginScreenFrame"):Hide();
    
                                    if IsInIosSpecialReview and IsInIosSpecialReview() then --苹果分包审核
                                        CreateRoleForIosReview();
                                    else
                                        getglobal("SelectRoleFrame"):Show();
                                        -- if statisticsGameEvent then statisticsGameEvent(901, "%s", "EnterSelectRole","%s",os.date("%Y%m%d%H%M%S",os.time()),"save",true,"save_uin",true); end 
    
                                        -- if ClientMgr:getNetworkState() == 0 then
                                        --     if statisticsGameEvent then statisticsGameEvent(901, "%s", "NotNetEnterSelectRole","save",true,"%s",os.date("%Y%m%d%H%M%S",os.time()));end 
                                        -- end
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
                                            if ShowLobby then
                                                ShowLobby()
                                            else
                                                getglobal("LobbyFrame"):Show();
                                            end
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
                                                        if CloseMiniLobbyGuide then
                                                            CloseMiniLobbyGuide() --mark by hfb for new minilobby
                                                        else
                                                            MiniLobbyFrameGuideContentCloseBtn_OnClick()
                                                        end
                                                    end 
    
                                                    if gIsSingleGame then
                                                        if ShowLobby then
                                                            ShowLobby()
                                                        else
                                                            getglobal("LobbyFrame"):Show();
                                                        end
                                                    else
                                                        if ShowMiniLobby then
                                                            ShowMiniLobby() --mark by hfb for new minilobby
                                                        else
                                                            getglobal("MiniLobbyFrame"):Show();
                                                        end
                                                    end
                                                end 
                                            else
                                                if gIsSingleGame then
                                                    if ShowLobby then
                                                        ShowLobby()
                                                    else
                                                        getglobal("LobbyFrame"):Show();
                                                    end
                                                else
                                                    if ShowMiniLobby then
                                                        ShowMiniLobby() --mark by hfb for new minilobby
                                                    else
                                                        getglobal("MiniLobbyFrame"):Show();
                                                    end
                                                end
                                            end 
    
                                            if OnLoginAccountSvrSuccess and type(OnLoginAccountSvrSuccess) == 'function' then OnLoginAccountSvrSuccess() end --显示实名认证界面
                                        end
                                    end
    
                                    if FriendServiceRefreshOnLogin then
                                        FriendServiceRefreshOnLogin();
                                    end
    
                                    if uin > 1 and ClientMgr:getApiId() == 15 then  --360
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
                            else
                                if code then ShowGameTips(GetS(t_ErrorCodeToString[code]), 3); end 
                                if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                                    t_autojump_service.play_together.OnRespPlayTogether("login_fail");
                                end
                            end
                            HideNoTransparentLoadLoop();
                            --}}}
                        else
                            MessageBox(4, DefMgr:getStringDef(158));
                            getglobal("MessageBoxFrame"):SetClientString( "存储空间不够" );
                            if t_autojump_service and t_autojump_service.play_together.anchorUin > 0 then
                                t_autojump_service.play_together.OnRespPlayTogether('storage_not_enough');
                            end
                        end
                    end
    
                    doLogin()
                end,
            },
        })
        --{{{ hook origin method
        self:hook('LoginFrame_OnClick();', 'OnClick')
        self:hook('LoginBtn_OnClick();', 'Input.LoginBtn.OnClick')
        self:hook('ApllyDone_OnClick();', 'Apply.Done.OnClick')
        if _G.IsEnableNewAccountSystem and _G.IsEnableNewAccountSystem() then
            self:hook('NewLoginBtn_OnClick();', 'EnterGameBtn.OnClick')
            self:hook('ThirdLoginBtn_OnClick();', 'ThirdLoginBtn.OnClick')
        end
        --}}}
        print('Login UI OnInit OK', self)
    end,
    --}}}
}, class.BaseUI)

class.define('GameUpdateFrame', {
    --{{{
    OnInit = function (self)
        self:refresh({
            OkBtnOnClick = function (this)
                --{{{
                print('hook GameUpdateFrame OkBtnOnClick')
                getglobal("GameUpdateFrame"):Hide();
                local text = getglobal("GameUpdateFrameUpdateGameBtnText");
                local name = text:GetText();
                if string.find(name, GetS(157)) then
                    ClientMgr:startUpdate();
                elseif string.find(name, GetS(3011)) then
                    if getglobal("LoginScreenFrameProgress"):IsShown() then return end
                    if getglobal("LoginScreenFrame"):IsShown() then
                        self.root:get('LoginScreenFrame').OnClick();
                    end
                end
                --}}}
            end,
        })
        --{{{ hook origin method
        self:hook('GameUpdateFrameUpdateGameBtn_OnClick();', 'OkBtnOnClick')
        --}}}
    end,
    --}}}
}, class.BaseUI)

class.define('InputRoleNameFrame', {
    --{{{
    OnInit = function (self)
        self:refresh({
            OkBtn = {
                OnClick = function (this)
                    InputRoleNameFrameOkBtn_OnClick();
                end,
            },
        })
        self:hook('InputRoleNameFrameOkBtn_OnClick();', 'OkBtn.OnClick')
    end,
    --}}}
}, class.BaseUI)
