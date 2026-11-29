--此文件用来与C++交互, 或者写一些全局交互的接口

-----一些 local 函数 begin ------------------------------------------------------------------
--家园调试日志
function HomeLandTestLog(str)
    --ShowGameTips(str)
    Log(str)
    if EnterHomeLandInfo then
        for key, value in pairs(EnterHomeLandInfo) do
            print(key .. " = " .. tostring(value))
        end
    end
end

-- 家园喂养提示
function HomeLandShowBreedGameTips(stringid, toolid, itemid)
    local itemDef = DefMgr:getItemDef(itemid)
    if itemDef then
        ShowGameTipsWithoutFilter(GetS(stringid, itemDef.Name))
    end
end
--取消上传--千万不要使用这个接口，除非自测用
--[[
local function CancelUpLoadHomeLandMap()
    if gFunc_GetHomeGardenWorldIDByUin then
        local worldId = gFunc_GetHomeGardenWorldIDByUin(AccountManager:getUin())
        if AccountManager:requestOpenOWorld(worldId, 0) then
            ShowGameTipsWithoutFilter(GetS(515), 3);
        end
    end
end
--]]

--做个标记，首次创建的时候，需要做一些初始化
local FirstTimeCtreateOwnHomeLandMap = false
--做个标记，首次创建的地图，需要等待chunk初始化
local chunkInitFinish = false

--打开地图前的一些前置操作
local function SomeStepsBeforeEnterOwnHomeLand( ret )
    -- 设置各个区域的对应值
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_SELF_BUILD, ret.build_level and ret.build_level or 1 )
    --自建区域的风格 先用默认值1
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_SELF_BUILD_STYLE, 1 )

    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_ACTIVITY,1)
    -- 风格
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_STYLE,1)
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_SCENE,1)
    -- 默认就这一个值
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_BIRTH,1)

    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_ENTER_SELF,1)
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_ENTER_OTHER,1)
    HomeLandMgr:setRegionConfig(HOMELAND_REGION_TYPE_STREET,1)

    HomeLandMgr:setRegionConfig(HOMELAND_CHUNK_TYPE_RANK, ret.breed_data and ret.breed_data.pastureLv or 1)
    HomeLandMgr:setRegionConfig(HOMELAND_CHUNK_TYPE_FARM, ret.farm_data and ret.farm_data.level or 1)
end

-----一些 local 函数 end ------------------------------------------------------------------

--单机进家园
function EnterOwnHomeLandSingleMode()
    local homegarden = AccountManager:getHGWorld()
    if not homegarden then
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        return
    end
    HomeLandMgr:setTranverseChunkSwitch(false)
    if AccountManager:requestEnterWorld(homegarden.worldid, false, homegarden._specialType) then
        UIActorBodyManager:releaseAvatarIcon()
        ShowLoadingFrame();
        if IsMiniLobbyShown() then
            HideMiniLobby();
        end
        HideHomeLandLoading() --隐藏loading
        EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
    else
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        ShowGameTipsWithoutFilter("@error at enter garden single!", 3)
    end
end

--退出家园地图
function ExitHomeLand()
    if IsInHomeLandMap() then
        local ctrl = GetInst('UIManager'):GetCtrl("HomeMain")
        if ctrl and ctrl.QuitHomeLand then
            ctrl:QuitHomeLand()
        end
    end
end
--家园切换场景
function ExitHomeLandAndTurnToNextOperate()
    EnterMainMenuInfo.EnterMainMenuBy = "HomeLand"
    ShowHomeLandLoading() --显示loading
	-- threadpool:work(function ()
        ExitHomeLand()
    -- end) 
end

--新家园开关
function IsEnableHomeLand()
    local config = nil
    if manor_config and manor_config.manor_client then
        config = manor_config.manor_client.manor_ver
    end
    if HomeLandMgr and config and check_apiid_ver_conditions(config, false) then
        return true
    end
    return false
end


-- 根据当前家园模式 获取对应背包类型
-- 默认返回玩法背包(待确认)
function GetHomeLandMode()
    if CurWorld then
        if CurWorld:isGameMakerMode() then
            return GetInst("HomeLandDataManager").define.backpackType.CreateType
        elseif CurWorld:isGameMakerRunMode() then
            return GetInst("HomeLandDataManager").define.backpackType.PlayType
        end
    end

    return GetInst("HomeLandDataManager").define.backpackType.PlayType
end

--进出家园的一些交互步骤枚举
HomeLandInterativeStep=
{
    GET_BASIC_INFO = 1, --获取家园信息
    GET_BAG_PACKAGE = 2, --获取背包信息
    GET_UPLOADED_MAP_DESC = 3, --获取地图上传信息
    GET_ROOM_SERVER_CONFIG = 4, --获取房间服配置
    CREATE_ROOM = 5, --主机创建房间
    DOWNLOAD_MAP = 6, --下载地图
    UPLOAD_MAP = 7, --上传地图
    ENTER_WORLD_SINGLE = 8, --单机进地图
    TRANVERSE_CHUNK = 9, --扫trunk
    GET_ROOM_DESC = 10, --获取主机房间信息
    CREATE_NEW_MAP = 11, --创建新地图
    DOWNLOAD_DONE_MAP = 12, --下载地图完成
    CONNECT_WORLD = 13, --连接主机
    ENTER_COMMON_WORLD = 14, --进本地地图
    ENTER_COMMON_WORLD_SINGLE = 15, --单机进地图
    CREATE_COMMON_NEW_MAP = 16, --创建新地图
    ENTER_OTHER_WORLD_SINGLE = 17, --单机进别人地图
    CHECK_FOR_ROOM_CLIENT = 18, --查询他人联机房间信息之前，要初始化一下client
    RELOAD_OWN_HOME_LAND = 19, --重新加载自己的地图
    RE_ENTER_HOMELAND = 20, --退出联机再进家园地图
    WAIT_FOR_CHUNK_INIT = 21, --等待待chunk初始化

    DONE = 999
}

--进出家园的操作信息记录
EnterHomeLandInfo = 
{
    -- uin = 1234567890,
    -- owid = 99999999999,
    -- step = HomeLandInterativeStep.DONE,
    -- roomDesc = {}
}

--进自己的家园地图
function EnterOwnHomeLand()
    --单机模式不给进
    if IsStandAloneMode() then return end

    local uin = AccountManager:getUin()
    local owid = gFunc_GetHomeGardenWorldIDByUin(uin)
    EnterHomeLandInfo = {uin = uin, owid = owid, step = HomeLandInterativeStep.GET_BASIC_INFO}
    if IsInHomeLandMap() and IsRoomOwner() and AccountManager:getMultiPlayer() > 0 then
        HomeLandTestLog("hfb test -- 已经在自己的家园中")
        return --再自己的家园中，不需要重新打开
    end
    if IsInHomeLandMap() and AccountManager:getMultiPlayer() > 0 then --先退出联机
        HomeLandTestLog("hfb test -- 先退出联机再进家园")
        EnterHomeLandInfo.step = HomeLandInterativeStep.RE_ENTER_HOMELAND
        ExitHomeLandAndTurnToNextOperate()
        return 
    end

    --进入地图前 需要依赖背包数据 否则 进去后 自建区会变空白 所以这里失败就不再往下走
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
        local uin = AccountManager:getUin()
        -- 根据uin获取被访问的玩家的profile
        GetInst("HomeLandDataManager"):GetProfileByUin(uin)
        local owid = gFunc_GetHomeGardenWorldIDByUin(uin)
        EnterHomeLandInfo.step = HomeLandInterativeStep.GET_UPLOADED_MAP_DESC
        ShowHomeLandLoading()
        ReqMapInfo({owid}, function (maps)
            if not EnterHomeLandInfo or EnterHomeLandInfo.step ~= HomeLandInterativeStep.GET_UPLOADED_MAP_DESC then
                HomeLandTestLog("hfb test -- 执行步骤不对--获取地图信息")
                HideHomeLandLoading(true)
                EnterHomeLandInfo = {}
                return
            end

            local homegarden = AccountManager:getHGWorld();
            if maps == nil or table.getn(maps) == 0 then
                HomeLandTestLog("hfb test -- 没有拿到地图的上传信息")
                -- 没有上传过地图
                if homegarden then
                    if homegarden.worldtype == 4 then 
                        --编辑模式，单机进
                        HomeLandTestLog("hfb test -- 单机进入，编辑模式")
                        EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_WORLD_SINGLE
                        if IsInHomeLandMap() then
                            ExitHomeLandAndTurnToNextOperate()
                        else
                            EnterOwnHomeLandSingleMode()
                        end
                    elseif homegarden.worldtype == 5 then
                        --上传家园地图需要在扫描trunk之后，确保
                        -- HomeLandTestLog("hfb test -- 单机进入，玩法模式")
                        -- EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_WORLD_SINGLE
                        -- if IsInHomeLandMap() then
                        --     ExitHomeLandAndTurnToNextOperate()
                        -- else
                        --     EnterOwnHomeLandSingleMode()
                        -- end
                        -- 开联机
                        HomeLandTestLog("hfb test --未上传地图，也正常联机")
                        EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG
                        EnterOwnHomeLandMultiMode()
                    end
                else
                    EnterHomeLandInfo.step = HomeLandInterativeStep.CREATE_NEW_MAP
                    if IsInHomeLandMap() then
                        ExitHomeLandAndTurnToNextOperate()
                    else
                        CreateAndEnterOwnHomeLand()
                    end
                end
                return; --不往下走了
            end
            
            --有上传过地图
            local map = maps[1];
            if homegarden then
                --有本地地图
                HomeLandTestLog("hfb test -- 最新版本".. map.share_version)
                HomeLandTestLog("hfb test -- 本地版本".. homegarden.shareVersion)
                if tonumber(map.share_version) > homegarden.shareVersion then
                    --不是最新的也下载最新的
                    HomeLandTestLog("hfb test -- 更新家园地图， 稍后再进家园")
                    EnterHomeLandInfo.step = HomeLandInterativeStep.DOWNLOAD_MAP
                    ShowHomeLandLoading()
                    CSOWorld:DownloadMap(map, false, false); 
                else
                    if homegarden.worldtype == 4 then
                        --编辑模式，单机进
                        HomeLandTestLog("hfb test -- 单机进入，编辑模式")
                        EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_WORLD_SINGLE
                        if IsInHomeLandMap() then
                            ExitHomeLandAndTurnToNextOperate()
                        else
                            EnterOwnHomeLandSingleMode()
                        end
                    elseif homegarden.worldtype == 5 then
                        -- 开联机
                        HomeLandTestLog("hfb test -- 正常联机")
                        EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG
                        EnterOwnHomeLandMultiMode()
                    end
                end
            else
                --本地没有家园地图
                HomeLandTestLog("hfb test -- 下载家园地图，稍后再进家园地图")
                EnterHomeLandInfo.step = HomeLandInterativeStep.DOWNLOAD_MAP
                ShowHomeLandLoading()
                CSOWorld:DownloadMap(map, false, false); 
            end
        end);
    end

    local function callback( ret, transdata)
        if not EnterHomeLandInfo or EnterHomeLandInfo.step~=HomeLandInterativeStep.GET_BASIC_INFO then
            HomeLandTestLog("hfb test -- 执行步骤不对，拉取家园基础信息")
            EnterHomeLandInfo={}
            HideHomeLandLoading(true)
            return
        end
        if not (ret and ret.ret == 0) then
            HomeLandTestLog("hfb test -- 家园信息拉取失败")
            EnterHomeLandInfo={}
            HideHomeLandLoading(true)
            ns_error_msg.show( ret, 3)
            return --拉取数据失败
        end
        --确认能进自己家园再把好友数据清掉
        --重置访问记录
        GetInst("HomeLandDataManager"):SetCurVisiteHomeMapUin(nil)
        GetInst("HomeLandDataManager"):SetCurVisiteHomeMapData(nil)

        -- 缓存家园数据
        GetInst("HomeLandDataManager"):SetMasterHomeMapData(ret)

        --一些前置处理
        SomeStepsBeforeEnterOwnHomeLand(ret)
  
        EnterHomeLandInfo.step = HomeLandInterativeStep.GET_BAG_PACKAGE
        ShowHomeLandLoading()  
        --请求全背包数据
        GetInst("HomeLandService"):ReqAllBackpackData(respBackpackDataCallback)
    end

    ShowHomeLandLoading()
    GetInst("HomeLandService"):ReqManorData( "all", callback )
end

--新创建自己的家园地图
function CreateAndEnterOwnHomeLand()
    HomeLandMgr:setTranverseChunkSwitch(false)
    HomeLandTestLog("hfb test -- 创建家园地图")
    local worldName = "我的家园";
    local landformsBit = 0;
    local monBit = 0;
    local mapSeed = "";
    local m_WorldTerrainType = 13;
    local worldType = 4; --默认编辑模式单机进
    FirstTimeCtreateOwnHomeLandMap = true;
    chunkInitFinish = false
    if AccountManager:requestCreateWorld(worldType, worldName, m_WorldTerrainType, mapSeed, AccountManager:getRoleModel(), 9, 11, landformsBit, monBit, false, 1) then
        ShowLoadingFrame();
        if IsMiniLobbyShown() then
            HideMiniLobby();
        end
        HideHomeLandLoading() --隐藏loading
        EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
    else
        HomeLandTestLog("hfb test -- 创建家园地图失败")
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        ShowGameTipsWithoutFilter("@error at create garden map!", 3)
    end
end

--联机进家园
function EnterOwnHomeLandMultiMode()
    HomeLandMgr:setTranverseChunkSwitch(false)
    getglobal("RoomFrame") --纯粹是为了联机事件处理

    --重置一次全背包数据 为了避免下次扫chunk的时候 用的是旧数据
    GetInst("HomeLandDataManager"):ResetAllBackpackDataFromCache()

    if not AccountManager:loginRoomServer(false) then
        HomeLandTestLog("hfb test -- 登录房间服出错")
        EnterHomeLandInfo = {}
        ShowGameTipsWithoutFilter("@error at connect room server!", 3)
        HideHomeLandLoading(true)
        return 
    end
    HomeLandTestLog("hfb test -- 登录房间服")
end

--创建家园主机
function HomeLandCreateRoom()
    HomeLandTestLog("hfb test -- 主机创建房间")
    local homegarden = AccountManager:getHGWorld()
    if not homegarden then
        return
    end
    local worldInfo = homegarden
    local CreateRoomLimit = 6;  --6自由模式禁用危险品不允许互相攻击 7游客模式禁用危险品不允许互相攻击
    local RoomDescTex = ""
    local CreateRoomNum = 40 --人数上限
    local CreateType = GetLabel2Owtype(worldInfo.worldtype)
    local roomName = GetS(42002, DefMgr:filterString(worldInfo.realNickName)) --worldInfo.worldname
    local curVersion = ClientMgr:clientVersion()
    --是否局域网
    local IsLanRoom = false;
    --房间密码
    local password = ""
    local masterData = GetInst("HomeLandDataManager"):GetMasterHomeMapData()
    if masterData and masterData.comm_data and masterData.comm_data.operation then
        if type(masterData.comm_data.operation.online_access) == "string" and #masterData.comm_data.operation.online_access > 1 then
            password = masterData.comm_data.operation.online_access
        end
    end
    local t_extra = {};
    t_extra.autoTag = GetS(3027);
    t_extra.version = ClientMgr:clientVersionToStr(curVersion);
    local vipinfo = AccountManager:getAccountData():getVipInfo();
    if vipinfo then
        t_extra.vipType = vipinfo.vipType;
        t_extra.vipLevel = vipinfo.vipLevel;
        t_extra.vipExp = vipinfo.vipExp;
    end
    t_extra.modUuids = {};
    -- t_extra.modurl = OpeningRoomModUrl;
    t_extra.limit = CreateRoomLimit;
    t_extra.platform = ClientMgr:isPC() and 1 or 2;
    if homegarden.translate_supportlang - math.pow(2, get_game_lang()) > 0 then
        t_extra.translate_supportlang = homegarden.translate_supportlang
    end
    t_extra.translate_sourcelang = homegarden.translate_sourcelang
    local text = JSON:encode(t_extra);
    --可否被追踪
    local cantrace = 0
    AccountManager:createRoom(homegarden.worldtype,
            roomName,
            CreateRoomNum,
            password,
            RoomDescTex,
            text,
            CreateType,
            CreateRoomLimit,
            IsLanRoom,
            cantrace,
            homegarden.shareVersion
    );
    if AccountManager:requestEnterWorld(homegarden.worldid, true, homegarden._specialType) then
        UIActorBodyManager:releaseAvatarIcon()
        ShowLoadingFrame();
        if IsMiniLobbyShown() then
            HideMiniLobby();
        end
        HideHomeLandLoading() --隐藏loading
        EnterHomeLandInfo.step = HomeLandInterativeStep.DONE --流转下转态
        --好友邀请相关
        RoomInteractiveData.curInRoomName = roomName;
        RoomInteractiveData.curRoomName = roomName;
        RoomInteractiveData.curRoomPW = password;
        RoomInteractiveData.cur_gameLabel = CreateType;

        -- 房间类型（1.个人手机联机房间、2.个人电脑联机房间、3.云服房间、4.官服、5.家园房间）"
        local staticsRoomType = 5
        local isPassword = true;
        if password == nil	or password== "" then
            isPassword = false;
        else
            isPassword = true;
        end
        StatisticsTools:createRoom(IsLanRoom,CreateType,isPassword,CreateRoomLimit,SAID_CreateRoomEx, "", tostring(staticsRoomType));
    else
        ShowGameTipsWithoutFilter('@error at create room');
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
    end
end

--上传家园地图
function UploadHomeLandMap()
	local homegarden = AccountManager:getHGWorld();
	if homegarden then
        local open = 1
        local ShareArchiveType = GetLabel2Owtype(homegarden.worldtype);
        local worldName = "my_homegarden"
        local text = "my homegarden desc"
        local activity = -1
        local canrecord = 0
        local MultiLangName = ""
        local MultiLangDesc = ""
        if UploadMap(homegarden.worldid, open, ShareArchiveType, worldName, text, activity, canrecord, MultiLangName, MultiLangDesc) then
			HomeLandTestLog("hfb test -- 家园地图上传中")
            local diff = GetInst("HomeLandDataManager"):GetEnterGameMakerRunModeTime()
            local leaveHome = GetInst("HomeLandDataManager"):GetLeaveHomeClick()
            print("success report stayInHomeLandMapTime = "..diff..", leaveHome = "..leaveHome)
            if diff then
                if leaveHome == "save" then
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "Save", "click", {standby1 = diff})
                elseif leaveHome == "quit" then
                    -- 停止计算家园中逗留的时间
                    StopCalcStayInHomeLandMapTime()
                    -- 成功退出，下一次进入需要重新上报主界面UI view 埋点
                    GetInst("HomeLandDataManager"):SetNeedReportMainUIEvent(true)
                    -- 上报参数：standby1 = "上传结果"， standby2 = "逗留时间"
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_SETTING", "SignOut", "click", {standby1 = 1, standby2 = diff})
                end
            end
        else
            local diff = GetInst("HomeLandDataManager"):GetEnterGameMakerRunModeTime()
            local leaveHome = GetInst("HomeLandDataManager"):GetLeaveHomeClick()
            print("fail report stayInHomeLandMapTime = "..diff..", leaveHome = "..leaveHome)
            if diff then
                if leaveHome == "save" then
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "Save", "click", {standby1 = diff})
                elseif leaveHome == "quit" then
                                        -- 上报参数：standby1 = "上传结果"， standby2 = "逗留时间"
                    standReportEvent("601", "MINI_MY_HOMELAND_EDIT_SETTING", "SignOut", "click", {standby1 = 0, standby2 = diff})
                end
            end
            -- EnterHomeLandInfo = {}
            HomeLandTestLog("hfb test -- 家园地图上传出错")
            -- HideHomeLandLoading(true)
            -- ShowGameTips("error at upload map", 3) --这里不做处理，没上传成功也正常进入地图
            HomeLandMapUpdateSuccessful(EnterHomeLandInfo.owid)
        end
    else
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        HomeLandTestLog("hfb test -- 没找到家园地图")
    end
end

--[[自测用
--下载家园地图
function DownLoadHomeLandMap()
    if gFunc_GetHomeGardenWorldIDByUin then
        local owid = gFunc_GetHomeGardenWorldIDByUin(AccountManager:getUin())
        ReqMapInfo({owid}, function (maps)
            if maps == nil or table.getn(maps) == 0 then
                Log("HomeLandRespMapInfoByServer(maps) no map")
                return;
            end
            
            local map = maps[1];
            CSOWorld:DownloadMap(map, false, false, 1); --下载家园地图
        end);
    end
end
--]]

--家园地图上传或者下载成功
function HomeLandMapUpdateSuccessful(owid)
    HomeLandTestLog("hfb test -- 家园地图同步成功：" .. owid)
    if EnterHomeLandInfo and EnterHomeLandInfo.owid == tonumber(owid) then
        -- 上传后就不走进家园的流程了
        if EnterHomeLandInfo.step == HomeLandInterativeStep.UPLOAD_MAP and EnterHomeLandInfo.justSave == true then
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            ShowGameTips(GetS(33208),3)
            EnterMainMenuInfo.EnterMainMenuBy = "" --这里要重置下，不然会导致再进再出家园的时候会走家园的分支逻辑
            return
        end

        -- 做个延时，有个过渡
        threadpool:delay(0.5, function ()
            if IsInHomeLandMap() then
                --退出当前家园地图
                if EnterHomeLandInfo.step == HomeLandInterativeStep.DOWNLOAD_MAP then
                    EnterHomeLandInfo.step = HomeLandInterativeStep.DOWNLOAD_DONE_MAP
                end
                ExitHomeLandAndTurnToNextOperate()
            else
                local ownuin = AccountManager:getUin()
                local targetUin = EnterHomeLandInfo.uin or ownuin
                EnterHomeLandAfterMapUpdate(targetUin)
            end
        end)
    end
end

--地图上传下载完成后进家园
function EnterHomeLandAfterMapUpdate(targetUin)
    if not targetUin then return end
    local ownuin = AccountManager:getUin()
    if targetUin == ownuin then
        --自己的家园地图，开联机
        -- threadpool:work(function ()
            EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_SERVER_CONFIG
            EnterOwnHomeLandMultiMode()
        -- end)
    else
        --别人的家园地图，单机进
        -- threadpool:work(function ()
            EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_OTHER_WORLD_SINGLE
            EnterOthersHomeLandSingleMode(targetUin)
        -- end)
    end
end

--根据uin打开家园地图
function OpenHomeLandByUin(targetUin, invitepassword)
    if not targetUin then return end
    local ownuin = AccountManager:getUin()
    if targetUin == ownuin then
        --自己的家园地图
        -- threadpool:work(function ()
            EnterOwnHomeLand()
        -- end)
    else
        --别人的家园地图
        -- threadpool:work(function ()
            EnterFriendHomeMap(targetUin, invitepassword)
        -- end)
    end
    --清理下祈愿信息
    CleanPrayInfo()
end

-- 新建家园地图的一些初始化
function InitOwnHomeLandMap()
    if CurWorld then
        -- 1.世界设定
        -- CurWorld:setGameRule(GMRULE_TIMELOCKED, 2) --不锁定时间 -- ①地图时间根据服务器时间流逝；
        CurWorld:setGameRule(GMRULE_CURTIME, 8, 9)
        CurWorld:setGameRule(GMRULE_TIMELOCKED, 1)--锁定9点
        -- CurWorld:setGameRule(GMRULE_WEATHER, 60) -- ①天气默认随机，且天气碑方块可以改变天气设置；
        CurWorld:setGameRule(GMRULE_MOBGEN, 2) -- ①默认不生成怪物；
        -- CurWorld:setGameRule(GMRULE_GRAVITYFACTOR, 8, 1.0) -- ①默认重力倍数1.0，且重力控制装置方块可以改变重力设置；
        CurWorld:setGameRule(GMRULE_VEHICLE_HURT, 2)-- ①物理载具默认不可破坏；

        -- 2.地图规则-- 1)开局介绍：关；
        local baseSetterMgr = nil
        if WorldMgr then 
            baseSetterMgr = WorldMgr:getBaseSettingManager()
        end
        if baseSetterMgr then
            baseSetterMgr:setMapIntroEnable(false)
        end
        CurWorld:setGameRule(GMRULE_STARTMODE, 70)-- 2)开启游戏：不限条件自动开启；
        CurWorld:setGameRule(GMRULE_ALLOW_MIDWAYJOIN, 1)-- 3)中途加入游戏：开；
        CurWorld:setGameRule(GMRULE_COUNTDOWN, 8, 1)-- 4)倒计时：1秒；
        -- CurWorld:setGameRule(GMRULE_BGMUSICMODE, 9);-- 5)背景音乐：默认；-- a.且音乐盒方块可以改变背景音乐；
        CurWorld:setGameRule(GMRULE_STARTPLAYERS, 8, 1)-- 6)开启需求人数：1；
        CurWorld:setGameRule(GMRULE_ENDTIME, 2)-- 1)游戏时间是否限时：关；
        CurWorld:setGameRule(GMRULE_SCORE_KILLPLAYER, 8, 0) --战胜玩家得分 -- 2)计分设定：全部默认0；
        CurWorld:setGameRule(GMRULE_SCORE_KILLMOB, 8, 0) --战胜怪物得分
        CurWorld:setGameRule(GMRULE_SCORE_COLLECTSTAR, 8, 0) --获得星星得分
        CurWorld:setGameRule(GMRULE_SCORE_COLORCHANGE, 8, 0) --染色得分
        CurWorld:setGameRule(GMRULE_ENDSCORE, 2)-- 3)目标分数：关；
        CurWorld:setGameRule(GMRULE_SAVEMODE, 2)-- 4)玩法模式退出后重置：关；
        CurWorld:setGameRule(GMRULE_SCORERESETROUND, 2)-- 5)回合模式：关；
        CurWorld:setGameRule(GMRULE_GPOISON_SWITCH, 2)-- 6)开启污染区：关：
        -- ③队伍设定-- 1)默认无需更改，设定无队伍；
        if baseSetterMgr then
            for i=1,6 do
                baseSetterMgr:setTeamEnable(i, false)
            end
            baseSetterMgr:setTeamEnable(0, true)
        end
        -- 3.玩家设定
        if baseSetterMgr then
            baseSetterMgr:setPlayerPermit(2, false, -1)-- 1)允许放置：关；
            baseSetterMgr:setPlayerPermit(8, false, -1)-- 2)允许破坏：关；
            baseSetterMgr:setPlayerPermit(2048, false, -1)-- 3)可丢弃道具：关；
            baseSetterMgr:setPlayerPermit(64, true, -1)-- 4)可受到伤害：开； --家园地图 人物免伤 可以互相攻击 增加互动
            baseSetterMgr:setPlayerPermit(16384, true, -1)-- 1)允许召唤：开；
            baseSetterMgr:setPlayerPermit(32768, true, -1)-- 1)允许特长：开
        end
        CurWorld:setGameRule(GMRULE_ATTACKPLAYER, 57, 0)-- 1)自由攻击 ----家园地图 人物免伤 可以互相攻击 增加互动
        -- (2)重生设置
        CurWorld:setGameRule(GMRULE_REVIVE_MODE, 44, 0) --再次挑战时间 0
        CurWorld:setGameRule(GMRULE_PLAYER_REBIRTH, 71) --自动重生
        CurWorld:setGameRule(GMRULE_REVIVE_INVULNERABLE, 44, 5) --保护：5
        CurWorld:setGameRule(GMRULE_SPAWNPTMODE, 64) --集合点：到最近小队集合点
        CurWorld:setGameRule(GMRULE_PLAYERDIE_DROPS, 69) --战败惩罚：保留物品
        -- (3)生命数
        CurWorld:setGameRule(GMRULE_LIFE_NUM, 2) -- ①是否限制生命数：关；
        -- 4.显示设定
        -- (1)提示设定
        CurWorld:setGameRule(GMRULE_MINIMAP_TEAMS, 65)-- ①地图显示：不同队伍可见；
        CurWorld:setGameRule(GMRULE_DISPLAY_NAME, 71)-- ②名称显示：所有人可见；
        CurWorld:setGameRule(GMRULE_SHOW_SIGHT, 1)-- ③显示准心：开；
        CurWorld:setGameRule(GMRULE_DISPLAY_SCORE, 2)-- ④比分和时间是否显示：关；
        CurWorld:setGameRule(GMRULE_KILLNOTIFY, 2)-- ⑤战斗提示：关；
        -- (2)视角设定
        -- CurWorld:setGameRule(GMRULE_CAMERA, 25, 0);-- ①选项：背视角；
    end

    if FirstTimeCtreateOwnHomeLandMap then
        FirstTimeCtreateOwnHomeLandMap = false
        if CurWorld then
            CurWorld:setGameRule(GMRULE_WEATHER, 10) -- ①天气默认晴天，且天气碑方块可以改变天气设置
            CurWorld:setGameRule(GMRULE_GRAVITYFACTOR, 8, 1.0) -- ①默认重力倍数1.0，且重力控制装置方块可以改变重力设置；
            CurWorld:setGameRule(GMRULE_BGMUSICMODE, 9);-- 5)背景音乐：默认；-- a.且音乐盒方块可以改变背景音乐；
            CurWorld:setGameRule(GMRULE_CAMERA, 25, 0);-- ①选项：背视角；
            if CurWorld:isGameMakerMode() then
                ShowHomeLandLoading()
                EnterHomeLandInfo.step = HomeLandInterativeStep.WAIT_FOR_CHUNK_INIT --等待chunk初始化完成
                threadpool:delay(1,function ()
                    chunkInitFinish = true;
                end)
            end
        end
    else
        local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
        if friendUin and friendUin>0 and CurWorld and CurWorld:isGameMakerMode() and AccountManager:getMultiPlayer()==0 then
            ChangeGameModeBtn_OnClick() --不允许编辑模式进他人的家园
        end
    end
end

--判断家园地图chunk是否初始化完成
function IsHomeLandChunkInitFinish()
    return chunkInitFinish and (HomeLandMgr and HomeLandMgr.isLv1SelfBuildLoadFinish and HomeLandMgr:isLv1SelfBuildLoadFinish())
end

--是否在家园地图中
function IsInHomeLandMap()
    if not CurWorld then
        return false --不在地图内，肯定不在家园地图
    end
    if HomeLandMgr and HomeLandMgr.IsHomeLandWorld then
        return HomeLandMgr:IsHomeLandWorld()
    end
    return false
end

-- 家园主增加经验值接口
function MasterHomeAddExp(exp)
    GetInst("UIManager"):GetCtrl("HomeMain"):UpdateHomeExpAndLevel(exp)
end

--显示家园loading界面
function ShowHomeLandLoading()
    local ctrl = GetInst("UIManager"):GetCtrl("HomeLandLoading","uiCtrlOpenList")
    if ctrl then
        ctrl:Refresh()
    else
        GetInst("UIManager"):Open("HomeLandLoading",{disableOperateUI = true})
    end
end
--隐藏家园loading界面
--@showMinilobby 是否需要恢复显示首页大厅
function HideHomeLandLoading(showMinilobby)
    GetInst("UIManager"):Close("HomeLandLoading")
    if not IsInHomeLandMap() and showMinilobby then
        if not IsMiniLobbyShown() then
            ShowMiniLobby()
        end
    end
    ShowHomeMainUI()
end
--[[
--显示家园loading界面背景
function ShowHomeLandLoadingBkg()
    local ctrl = GetInst("UIManager"):GetCtrl("HomeLandLoading","uiCtrlOpenList")
    if ctrl then
        ctrl:ShowBkg(true)
    end
end
--隐藏家园loading界面背景
function HideHomeLandLoadingBkg()
    local ctrl = GetInst("UIManager"):GetCtrl("HomeLandLoading","uiCtrlOpenList")
    if ctrl then
        ctrl:ShowBkg(false)
    end
end
--]]

--家园各种中间状态的衔接处理
function OnEnterHomeLandProcess()
    if EnterHomeLandInfo then
        ShowHomeLandLoading() --显示loading
        -- threadpool:work(function ()
            if EnterHomeLandInfo.step == HomeLandInterativeStep.ENTER_WORLD_SINGLE then
                EnterOwnHomeLandSingleMode()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.UPLOAD_MAP then
                UploadHomeLandMap()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.CREATE_NEW_MAP then
                CreateAndEnterOwnHomeLand()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.CREATE_ROOM then
                HomeLandCreateRoom()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.DOWNLOAD_DONE_MAP then
                local uin = EnterHomeLandInfo.uin or AccountManager:getUin()
                EnterHomeLandAfterMapUpdate(uin)
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.CONNECT_WORLD then
                HomeLandJoinWorld()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.ENTER_COMMON_WORLD then
                EnterLocalHomeLandMap()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.ENTER_OTHER_WORLD_SINGLE then
                EnterOthersHomeLandSingleMode(EnterHomeLandInfo.uin)
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.RELOAD_OWN_HOME_LAND then
                EnterOwnHomeLand()
            elseif EnterHomeLandInfo.step == HomeLandInterativeStep.RE_ENTER_HOMELAND then
                local uin = EnterHomeLandInfo.uin or AccountManager:getUin()
                local pw = EnterHomeLandInfo.invitepassword or ""
                OpenHomeLandByUin(uin, pw)
            else
                HideHomeLandLoading(true) --隐藏loading
                HomeLandTestLog("hfb test -- 没有对应的操作类型")
            end
        -- end)
    end
end

--[[========================================================进入好友地图逻辑处理==============================================================]]
-- 进入好友地图
function EnterFriendHomeMap(friendUin, invitepassword)
    --单机模式不给进
    if IsStandAloneMode() then return end

    if friendUin == nil or friendUin <= 0 then
        return
    end

    if IsInHomeLandMap() and friendUin == GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() then
        HomeLandTestLog("hfb test -- 已经在好友家园中")
        return --已经在好友家园中
    end

    HomeLandMgr:setTranverseChunkSwitch(false)
    
    -- 获取好友地图基础信息数据回调
    local function callback(ret, transdata)
        if not EnterHomeLandInfo or EnterHomeLandInfo.step ~= HomeLandInterativeStep.GET_BASIC_INFO then
            HomeLandTestLog("hfb test -- 执行步骤不对--获取他人家园基础信息")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            return
        end
        if not (ret and ret.ret == 0) then
            HomeLandTestLog("hfb test -- 别人家园信息拉取失败")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            ns_error_msg.show( ret, 3)
            return --拉取数据失败
        end

        HomeChestMgr:requestChestTreeReq(friendUin)

        --请求好友的宠物列表信息
        GetInst("HomeLandService"):ReqFriendAllPetInfo(nil,friendUin)
        -- 缓存好友Uin
        GetInst("HomeLandDataManager"):SetCurVisiteHomeMapUin(friendUin)
        -- 根据uin获取被访问的玩家的profile
        GetInst("HomeLandDataManager"):GetProfileByUin(friendUin)
        -- 缓存家园数据
        GetInst("HomeLandDataManager"):SetCurVisiteHomeMapData(ret)
        HomeLandTestLog("hfb test -- 尝试进入好友："..friendUin.."的地图")
        if not AccountManager.requestManorRoomInfoByUin then
            HomeLandTestLog("hfb test -- C++接口AccountManager.requestManorRoomInfoByUin 未导出")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            ShowGameTips("@error at code interface!", 3)
            return 
        end
        
        ShowHomeLandLoading()
        getglobal("RoomFrame") --纯粹为了监听事件
        getglobal("MultiplayerLobbyFrame") --纯粹为了监听事件
        if not AccountManager:checkRoomServerLogin() then
            EnterHomeLandInfo.step = HomeLandInterativeStep.CHECK_FOR_ROOM_CLIENT
            if not AccountManager:loginRoomServer(false) then
                HomeLandTestLog("hfb test -- 初始化联机网络出错")
                EnterHomeLandInfo = {}
                ShowGameTips("@error at connect room server for check!", 3)
                HideHomeLandLoading(true)
            end
        else
            EnterHomeLandInfo.step = HomeLandInterativeStep.GET_ROOM_DESC
            AccountManager:requestManorRoomInfoByUin(friendUin)
        end
        -- 缓存牧场信息 不一定用
        GetInst("HomeLandDataManager"):UpdateHomeLandRankInfo(ret)
    end

    local owid = gFunc_GetHomeGardenWorldIDByUin(friendUin)
    EnterHomeLandInfo = {uin = friendUin, owid = owid, step = HomeLandInterativeStep.GET_BASIC_INFO, invitepassword = invitepassword}
    if IsInHomeLandMap() and AccountManager:getMultiPlayer() > 0 then --先退出联机
        HomeLandTestLog("hfb test -- 先退出联机再进家园")
        EnterHomeLandInfo.step = HomeLandInterativeStep.RE_ENTER_HOMELAND
        ExitHomeLandAndTurnToNextOperate()
        return 
    end
    ShowHomeLandLoading() --显示loading
    -- 获取好友地图基础信息数据
    GetInst("HomeLandService"):ReqManorData( "all", callback, friendUin )
end

--获取家园房间信息的回调
function HomeLandRespManorRoom(err, roomDesc )
    HomeLandTestLog("hfb test -- 获取家园房间信息的回调:" .. err)
    if not EnterHomeLandInfo or EnterHomeLandInfo.step ~= HomeLandInterativeStep.GET_ROOM_DESC then
        HomeLandTestLog("hfb test -- 执行步骤不对--获取家园主房间信息")
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        return
    end
    EnterHomeLandInfo.roomDesc = {owneruin = roomDesc.owneruin, regionIp = roomDesc.regionIp, maxplayers = roomDesc.maxplayers, password=roomDesc.password}
    local friendUin = EnterHomeLandInfo.uin
    local owneruin = roomDesc.owneruin
    HomeLandTestLog("hfb test -- 获取家园房间信息的回调 uin:" .. friendUin)
    HomeLandTestLog("hfb test -- 获取家园房间信息的回调 房主uin:" .. owneruin)
    if err == 0 and owneruin == friendUin then
        local password = ""
        local access_password = roomDesc.password or ""
        if EnterHomeLandInfo.invitepassword and EnterHomeLandInfo.invitepassword~="" then
            password = EnterHomeLandInfo.invitepassword
        elseif access_password ~= "" then --需要密码
            HomeLandTestLog("hfb test -- 联机需要密码")
            getglobal("LinkRoomPassWordFrame"):Show();
            HideHomeLandLoading()
            return 
        end

        --好友联机
        local manorData = GetInst('HomeLandDataManager'):GetCurVisiteHomeMapData()
        if manorData and manorData.comm_data and manorData.comm_data.operation and tonumber(manorData.comm_data.operation.online_access) == 1 then --好友可以进
            if not IsMyFriend(friendUin) then
                --非好友，单机进入
                HomeLandTestLog("hfb test -- 非好友，单机进入")
                RequestEnterOthersHomeLandSingleMode(friendUin)
                return 
            end
        end 

        getglobal("RoomFrame") --纯粹是为了联机事件处理
        LinkHomeLandRoomStartGame(password)
    else
        --单机进入
        HomeLandTestLog("hfb test -- 没有拿到家园房间信息，单机进家园地图")
        RequestEnterOthersHomeLandSingleMode(friendUin)
    end
end

--确认联机
function LinkHomeLandRoomStartGame(password)
    HomeLandTestLog("hfb test -- 连接主机" .. password)
    local roomDesc = EnterHomeLandInfo.roomDesc 
    if not roomDesc then
        HomeLandTestLog("hfb test -- 房间信息丢失")
        EnterHomeLandInfo = {}
        HideHomeLandLoading(true)
        ShowGameTips("room info miss.", 3)
        return 
    end
    ShowHomeLandLoading()
    local password = password or ""
    local owneruin = roomDesc.owneruin
    local regionIp = roomDesc.regionIp
    local maxplayers = roomDesc.maxplayers
    local cantrace = 0
    if AccountManager:requestConnectWorld(owneruin, password, regionIp, maxplayers, cantrace) then
        --联机
        HomeLandTestLog("hfb test -- 开始联机")
        EnterHomeLandInfo.step = HomeLandInterativeStep.CONNECT_WORLD
    else
        --联机失败，单机进入
        HomeLandTestLog("hfb test -- 联机失败，单机进")
        ShowGameTips("@error at connect garden world", 3)
        local friendUin = EnterHomeLandInfo.uin
        if friendUin then
            RequestEnterOthersHomeLandSingleMode(friendUin)
        end
    end
end

--连接主机
function HomeLandJoinWorld()
    HideHomeLandLoading() --隐藏loading
    EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
    if not AccountManager:requestJoinWorld() then
        ShowGameTips("@error after connect garden world", 3)
        local friendUin = EnterHomeLandInfo.uin
        if friendUin then
            --联机失败，单机进入
            RequestEnterOthersHomeLandSingleMode(friendUin)
        end
    else
        ShowLoadingFrame()        
        StatisticsTools:joinRoom(false, 8, SAID_JoinRoomEx, "", "5", tostring(EnterHomeLandInfo.uin));
    end
end


--单机进入他人家园地图
function RequestEnterOthersHomeLandSingleMode(friendUin)
    HomeLandTestLog("hfb test -- 单机尝试进入好友："..friendUin.."的地图")
    local owid = gFunc_GetHomeGardenWorldIDByUin(friendUin)
    local homegarden = AccountManager:findWorldDesc(owid)
    EnterHomeLandInfo.step = HomeLandInterativeStep.GET_UPLOADED_MAP_DESC
    ShowHomeLandLoading()
    ReqMapInfo({owid}, function (maps)
        if not EnterHomeLandInfo or EnterHomeLandInfo.step ~= HomeLandInterativeStep.GET_UPLOADED_MAP_DESC then
            HomeLandTestLog("hfb test -- 执行步骤不对，获取家园地图信息")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            return
        end
        if maps == nil or table.getn(maps) == 0 then
            HomeLandTestLog("hfb test -- 没有拿到地图的上传信息,进本地默认地图")
            EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_COMMON_WORLD
            if IsInHomeLandMap() then
                ExitHomeLandAndTurnToNextOperate()
            else
                EnterLocalHomeLandMap()
            end
            return; --不往下走了
        end
        
        --有上传过地图
        local map = maps[1];            
        if homegarden then
            --有本地地图
            HomeLandTestLog("hfb test -- 最新版本".. map.share_version)
            HomeLandTestLog("hfb test -- 本地版本".. homegarden.shareVersion)
            if tonumber(map.share_version) > homegarden.shareVersion then
                --不是最新的也下载最新的
                HomeLandTestLog("hfb test -- 更新家园地图， 稍后再进家园")
                EnterHomeLandInfo.step = HomeLandInterativeStep.DOWNLOAD_MAP
				ShowHomeLandLoading()
                CSOWorld:DownloadMap(map, false, false); 
            else
                -- 单机进
                HomeLandTestLog("hfb test -- 单机查看玩家家园")
                EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_OTHER_WORLD_SINGLE
                if IsInHomeLandMap() then
                    ExitHomeLandAndTurnToNextOperate()
                else
                    EnterOthersHomeLandSingleMode(friendUin)
                end
            end
        else
            --本地没有家园地图
            HomeLandTestLog("hfb test -- 下载家园地图，稍后再进家园地图")
            EnterHomeLandInfo.step = HomeLandInterativeStep.DOWNLOAD_MAP
            CSOWorld:DownloadMap(map, false, false); 
        end
    end);
end

--单机查看他人的家园地图
function EnterOthersHomeLandSingleMode(friendUin)
    local function callback(ret, transdata)
        if not ret or ret.ret ~= 0 then
            HomeLandTestLog("hfb test -- 拉取他人家园背包数据出错")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            return 
        end
        
        local owid = gFunc_GetHomeGardenWorldIDByUin(friendUin)
        local homegarden = AccountManager:findWorldDesc(owid)
        if homegarden then
            local homedata = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapData()
            if homedata then
                SomeStepsBeforeEnterOwnHomeLand(homedata)
            end
            if AccountManager:requestEnterWorld(homegarden.worldid, false, homegarden._specialType) then
                UIActorBodyManager:releaseAvatarIcon()
                ShowLoadingFrame();
                HideMiniLobby();
                HideHomeLandLoading() --隐藏loading
                EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
            end
        end
    end
    GetInst("HomeLandService"):ReqBuildingBagInfoOpp(friendUin, callback)
end

--特殊本地家园地图ID
function SpecialHomeLandWorldID()
    return "88888888"
end

--单机进本地默认地图
function EnterLocalHomeLandMap()
    local sowid = tonumber(SpecialHomeLandWorldID())
    local wdesc = AccountManager:findWorldDesc(sowid)
    if wdesc then
        HomeLandTestLog("hfb test -- 单机进默认家园地图")
        EnterHomeLandInfo.step = HomeLandInterativeStep.ENTER_COMMON_WORLD_SINGLE
        if AccountManager:requestEnterWorld(wdesc.worldid, false, wdesc._specialType) then
            UIActorBodyManager:releaseAvatarIcon()
            ShowLoadingFrame();
            HideMiniLobby();
            HideHomeLandLoading() --隐藏loading
            EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
        else
            HomeLandTestLog("hfb test -- 创建本地家园地图失败")
            EnterHomeLandInfo = {}
            HideHomeLandLoading(true)
            ShowGameTips("@error at enter local world", 3)
        end
    else
        HomeLandTestLog("hfb test -- 创建默认家园地图")
        local worldName = SpecialHomeLandWorldID();
        local landformsBit = 0;
        local monBit = 0;
        local mapSeed = "";
        local m_WorldTerrainType = 13;
        local worldType = 4; --默认编辑模式单机进
        EnterHomeLandInfo.step = HomeLandInterativeStep.CREATE_COMMON_NEW_MAP
        FirstTimeCtreateOwnHomeLandMap = true;
        chunkInitFinish = false
        if AccountManager:requestCreateWorld(worldType, worldName, m_WorldTerrainType, mapSeed, AccountManager:getRoleModel(), 9, 11, landformsBit, monBit, false, 1) then
            ShowLoadingFrame();
            HideMiniLobby();
            HideHomeLandLoading() --隐藏loading
            EnterHomeLandInfo.step = HomeLandInterativeStep.DONE
        else
            FirstTimeCtreateOwnHomeLandMap = false
            chunkInitFinish = true
            HomeLandTestLog("hfb test -- 创建本地家园地图失败")
            HideHomeLandLoading(true)
            EnterHomeLandInfo = {}
            ShowGameTips("@error at create local world", 3)
        end
    end
end

--临时使用
function getHomeLandRelTexturePath(path)
    local relPath = "ui/"..path
    relPath = string.gsub(relPath, "%.", "/")

    return relPath..".png"
end

-- 家园界面统一价格图标处理（根据不同的消耗货币，显示不同货币图标）
-- @param costIcon 需要处理的图标
-- @param costType 货币类型（和costID必传一个，优先校验costType）
-- @param costItemID 如果是物品，需要传物品id，如果不是，可以不传
-- @param costID 货币ID
function homelandFrameCostIconDeal(costIcon, costType, costItemID, costID)
    if not (costIcon and (costType or costID)) then
        ShowGameTips("传入参数有误")
        return
    end

    local costTypeCfg = GetInst("HomeLandConfig").define.costTypeCfg
    costType = costType or (costID and GetInst("HomeLandConfig"):GetCostTypeByCostId(costID))
    -- 迷你币
     if costType == costTypeCfg.MiniCoin then
        costIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
        costIcon:SetTexUV("icon_coin")
    -- 家园币
    elseif costType == costTypeCfg.ManorCoin then
        costIcon:SetTexture("items/minihomecoin.png", true)
    -- 迷你豆
    elseif costType == costTypeCfg.MiniBean then
        costIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
        costIcon:SetTexUV("icon_bean")
    -- 迷你点
    elseif costType == costTypeCfg.MiniDian then
        costIcon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
        costIcon:SetTexUV("icon10009")
    -- 道具
    elseif costType == costTypeCfg.Tool and costItemID then
        local def = DefMgr:getItemDef(costItemID)
        if def and def.Icon then
            -- costIcon:SetTexture(string.format("items/%s.png", def.Icon), true)
            SetItemIcon(costIcon, costItemID)
        end
    end
end

-- 家园主界面通用UIview事件埋点上报
--[[
    系统事件展示框	   SystemEventDisplay   view
    快捷短语按钮	   ShortcutPhrase	    click
    快捷背包栏	       QuickBackpack	    click
    家园背包按钮	   HomelandBackpack	    click
]]
function Homeland_StandReport_MainUIView(reportName, eventTyp)
    local cid
    if not IsMyHomeMap() then
        cid = "CONTAINER"
    -- 进入自己家园，埋点上报
    else
        -- 编辑模式sid是601，玩法模式是6
        if CurWorld then            
            -- 编辑模式
            if CurWorld:isGameMakerMode() then
                cid = "MAP"
            -- 玩法模式
            elseif CurWorld:isGameMakerRunMode() then
                cid = "CONTAINER"
            end
        end
    end
    Homeland_StandReportSingleEvent(cid, reportName, eventTyp)
end

-- 进入家园埋点统一接口
-- @param cID 栏目ID
-- @param oID 组件ID
-- @param event event_code
-- @param eventTb 扩展属性{standby1="", standby2="", ...}
-- @param isFullCID
function Homeland_StandReportSingleEvent(cID, oID, event, eventTb, isFullCID)
    if not (IsInHomeLandMap and IsInHomeLandMap()) then return end

    local sID
    -- 进入别人家园，埋点上报
    if not IsMyHomeMap() then
        sID = "602"
        cID = isFullCID and cID or ("MINI_MY_HOMELAND_FRIEND_HOMELAND_"..cID)
        standReportEvent(sID, cID, oID, event, eventTb)
    -- 进入自己家园，埋点上报
    else
        -- 编辑模式sid是601，玩法模式是6
        if CurWorld then            
            -- 编辑模式
            if CurWorld:isGameMakerMode() then
                sID = "601"
                cID = isFullCID and cID or ("MINI_MY_HOMELAND_EDIT_"..cID)
            -- 玩法模式
            elseif CurWorld:isGameMakerRunMode() then
                sID = "6"
                cID = isFullCID and cID or ("MINI_MY_HOMELAND_"..cID)
            end
            standReportEvent(sID, cID, oID, event, eventTb)
        end
    end
end

-- 家园埋点：计算在家园中逗留的时间
function StartCalcStayInHomeLandMapTime()
    print("StartCalcStayInHomeLandMapTime")

    -- 重置上一次记录的时间
    GetInst("HomeLandDataManager"):SetEnterGameMakerRunModeTime(0)

    threadpool:work(function()
        while true do
            -- 每隔10秒记一次时间
            local code = threadpool:wait('InHomeLandMap', 10)
            if code == ErrorCode.TIMEOUT then
                local interval = GetInst("HomeLandDataManager"):GetEnterGameMakerRunModeTime()
                interval = interval + 10
                local now = os.date("%H:%M:%S")
                Log("CalcStayInHomeLandMapTime "..interval..", now "..now)
                GetInst("HomeLandDataManager"):SetEnterGameMakerRunModeTime(interval)
            else
                break
            end
        end
    end)  
end

-- 家园埋点：停止计算家园中逗留的时间
function StopCalcStayInHomeLandMapTime()
    if threadpool:notify('InHomeLandMap', ErrorCode.FAILED) == false then
        print("StopCalcStayInHomeLandMapTime fail") 
    else
        print("StopCalcStayInHomeLandMapTime success") 
    end
end

-- 加载完家园chunk回调，需要等chunk加载完处理一些事情的，可以在这个回调里处理
-- @param chunkx,chunkz 已经加载的chunk x和z坐标
function AfterChunkLoaded(chunkx, chunkz)
    -- 初始化家园地图中字牌文字
    local signCfg = GetInst("HomeLandConfig"):GetSignCfg()
    if signCfg and #signCfg then
        for _, cfg in ipairs(signCfg) do
            if cfg and cfg.chunkx == chunkx and cfg.chunkz == chunkz then
                if cfg.x and cfg.y and cfg.z and cfg.id then
                    local lang_now = get_game_lang()
                    local signText
                    -- item id
                    if cfg.typ == 1 then
                        signText = DefMgr:getItemDef(cfg.id).Name
                    -- stringid
                    elseif cfg.typ == 2 then
                        signText = GetS(cfg.id)
                    end
                    if signText then
                        local dataStruct    = SignManagerGetInstance():DataStruct_Init(signText, lang_now)
                        local jsonstr       = JSON:encode(dataStruct)
                        HomeLandMgr:initHomelandSign(cfg.x, cfg.y, cfg.z, jsonstr)
                    end
                end
            end
        end
    end
end

---------------------------------------------------------------------
-----------------养殖场相关begin------------
function HomeLandRanchOpen()
    if not IsMyHomeMap() then
        return ShowGameTipsWithoutFilter(GetS(41435))
    end
    local params = {}
    GetInst("UIManager"):Open("HomelandRankUpgrade",params)
end

function HomelandItem_OnUse(itemid, x, y, z)
    if not IsMyHomeMap() then
        return ShowGameTipsWithoutFilter(GetS(41435))
    end
    local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
    local AnimalNum = current_rank_info.AnimalNum or 0
    if AnimalNum >= current_rank_info.AnimalMaxNum then
        return ShowGameTipsWithoutFilter(GetS(41310))
    end
    local ok, bgdata = GetInst("HomeLandDataManager"):GetBackpackCostList(itemid, 1)
    if not ok then
        return ShowGameTipsWithoutFilter("背包数据不对")
    end
	local itemdef = DefMgr:getHomeAnimalDef(itemid)
	if itemdef then
		local params = {
			act = "breed_animal_seed",
            animal_seed_num = 1,
			animal_seed_id = bgdata[1].sid
		}
		local userdata = {
			posX = x,
			posY = y,
			posZ = z,
            EggItemID = itemid
		}
		GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_MobEgg_OnUse", userdata)
	end
end
-- 拾取物品 TODO
function pickUpHomeLandDropItem(itemserverid,itemid, objid)
    if not IsMyHomeMap() then
        return
    end
    local params = {
        act = "breed_pickup_manure",
        animal_server_id = itemserverid,
        manure_id = itemid,
        manure_num = 1,
    }
    local userdata = {
        AnimalServerID  = itemserverid,  -- 这个就是动物的sid 不是掉落物的sid
        ActorID = objid
    }
    print("pickUpHomeLandDropItem", itemserverid, itemid, objid)
    GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_DropItem_Pickup", userdata)
end

function RequestHomelandRankInfo(isMyHomeland)
    print("RequestHomelandRankInfo")
    if not isMyHomeland then
        --这里使用的是get_manor_data获得的地图信息进行牧场刷新
        if AccountManager:getMultiPlayer() == 0 then
            local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
            --清理养殖场-数据
            HomeLandMgr:ClearHomeLandRanch()
            GetInst("HomeLandService"):UpdateRankAnimalsInScene(current_rank_info.AnimalLists, current_rank_info.Level);
        end
        return
    end
    print("RequestHomelandRankInfo111",HomeLandMgr:getIsUpdatedByServer())
    if HomeLandMgr:getIsUpdatedByServer() then
        HomeLandMgr:setIsUpdatedByServer(true)
        return
    end
    print("RequestHomelandRankInfo222",IsRoomOwner(),AccountManager:getMultiPlayer(),HomeLandMgr:IsHomeLandWorld())
    if AccountManager:getMultiPlayer() > 0 or AccountManager:getMultiPlayer() == 0 then
        if HomeLandMgr:IsHomeLandWorld() then
            --请求养殖场信息  TODO  需要添加一个牧场主uin
            local params = {
                act = "breed_info",
            }
            GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Info", {})
        end
    end
end
--喂养饥饿状态的生物
function FeedHomeLandAnimal(serverid, foodid, foodnum, actorid)
    if not IsMyHomeMap() then
        return ShowGameTipsWithoutFilter(GetS(41435))
    end
    print("FeedHomeLandAnimal",serverid, actorid, foodid, foodnum)
    if HomeLandMgr and HomeLandMgr:IsHomeLandWorld() then
        local ok, bgdata = GetInst("HomeLandDataManager"):GetBackpackCostList(foodid, foodnum)
        if not ok then
            return ShowGameTipsWithoutFilter("背包数据不对")
        end
        local params = {
            act = "breed_feeding",
            animal_server_id = serverid,
            food_id = bgdata[1].sid,
            food_num = foodnum
        }
        local userdata = {
            AnimalServerID  = serverid,
            FoodID = foodid,
            FoodSid = bgdata[1].sid,
            FoodNum = foodnum,
            ClientID = actorid
        }
        GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Breed_Feed", userdata)
    end
end
--进入饥饿状态时 通知一下服务器
function HomeLivingEnterHungerState(serverid, actorid)
    if not IsMyHomeMap() then
        return
    end
    print("HomeLivingEnterHungerState",serverid)
    if HomeLandMgr and HomeLandMgr:IsHomeLandWorld() then
        local params = {
            act = "breed_animal_hunger",
            animal_server_id = serverid,
        }
        local userdata = {
            AnimalServerID  = serverid,
            ClientID = actorid
        }
        GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Breed_EnterHunger", userdata)
    end
end
--进入成熟阶段 通知一下服务器
function HomeLivingEnterMatureState(serverid, actorid, posX, posY, posZ)
    if not IsMyHomeMap() then
        return
    end
    print("HomeLivingEnterMatureState",serverid,actorid, posX, posY, posZ)
    if HomeLandMgr and HomeLandMgr:IsHomeLandWorld() then
        local params = {
            act = "breed_animal_growing",
            animal_server_id = serverid,
        }
        local userdata = {
            AnimalServerID  = serverid,
            ClientID = actorid,
            posX = posX,
            posY = posY,
            posZ = posZ,
        }
        GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Breed_EnterMature", userdata)
    end
end

-- 成熟状态 进行收割
function HomeLivesMatureHarvest(serverid, actorid)
    if not IsMyHomeMap() then
        return ShowGameTipsWithoutFilter(GetS(41435))
    end
    print("HomeLivesMatureHarvest",serverid,actorid)
    if HomeLandMgr and HomeLandMgr:IsHomeLandWorld() then
        local params = {
            act = "breed_harvest",
            animal_server_id = serverid,
        }
        local userdata = {
            AnimalServerID  = serverid,
            ActorID = actorid
        }
        GetInst("HomeLandService"):RequestHomeNetwork(params, "Homeland_Rank_Breed_Harvest", userdata)
    end
end

-- 遍历自建区域chunk调用过来
-- 其他地方别用
--返回： 不够就返回负数
function traverseSelfBuildChunk(blockid, blocknum, subType, isMine)
    --c++ 保证传参都不为空
    local ok = GetInst("HomeLandDataManager"):TraverseBuildChunk(blockid, blocknum, subType, isMine)
    return (ok and 1 or -1)
end

function traverseChunkEndShortcutUpdate()
    for i=1, MAX_SHORTCUT do
        local grid_index = ClientBackpack:getShortcutStartIndex() + i - 1;
        local itemId = ClientBackpack:getGridItem(grid_index)
        if itemId ~= 0 then 
            local count = ClientBackpack:getGridNum(grid_index)
            local hasNum = GetInst("HomeLandDataManager"):GetBackpackItemTotalNum(itemId)
            
            if count ~= hasNum then
                if hasNum == 0 then
                    CurMainPlayer:setItem(0, grid_index, 0, "")
                else
                    local curSid = ClientBackpack:getGridSidStr(grid_index) or ""
                    local itemList = GetInst("HomeLandDataManager"):GetBackpackItemData(itemId) or {}
                    local doUpdate = true --如果是扣除的 就不在数据内了 就更新
                    for k, v in pairs(itemList) do
                        local tmpSid = v.sid or v.goods_id
                        if tmpSid == curSid then
                            doUpdate = false
                            break
                        end
                    end

                    if doUpdate then
                        --用完了当前的 使用下一个
                        local firstItem = itemList[1] or {}
                        local sid = firstItem.sid or firstItem.goods_id or ""
                        local num = firstItem.num or firstItem.goods_num or 0
                        CurMainPlayer:setItem(itemId, grid_index, hasNum, sid)
                    else
                        --不是扣除 只是更新数据
                        local num = ClientBackpack:getGridNum(grid_index)
                        CurMainPlayer:setItem(itemId, grid_index, hasNum, curSid)
                    end
                end
            end
        end
    end
end

function traverseSelfBuildChunkEnd()
    if EnterHomeLandInfo and EnterHomeLandInfo.step == HomeLandInterativeStep.TRANVERSE_CHUNK then
        HomeLandTestLog("hfb test -- 家园扫trunk结束，准备上传")
        if IsInHomeLandMap() then
            ChangeGameModeBtn_OnClick() --转换玩法模式，联机进入

            threadpool:work(function ()
                threadpool:wait(0.5) --扫chunk需要保存一下
                EnterHomeLandInfo.step = HomeLandInterativeStep.UPLOAD_MAP
                ExitHomeLandAndTurnToNextOperate()
            end)
        end
    end

    --扫描chunk之后，背包可能和快捷栏不一致
    traverseChunkEndShortcutUpdate()
end

-----------------养殖场相关end--------------
-- 进入家园地图之后 需要单独做各种请求的统一接口
function RequestHomeLandInfoAfterEnter()
    if IsInHomeLandMap() and not FirstTimeCtreateOwnHomeLandMap then
        --新建地图的时候不扫
        threadpool:work(function()
            -- threadpool:wait(2)
            local owid = CurWorld:getOWID();
            if owid == tonumber(SpecialHomeLandWorldID()) then
                HomeLandMgr:setTranverseChunkSwitch(false)
            else
                HomeLandMgr:setTranverseChunkSwitch(true)
            end
        end)
    end
    if IsEnableHomeLand and IsEnableHomeLand() then
        --请求宠物列表信息
        GetInst("HomeLandService"):ReqAllPetInfo()
    end
    if HasAnyRideOrPet() and not isEducationalVersion then
        print("HasAnyRideOrPetHasAnyRideOrPet")
        if CurWorld:isGameMakerMode() then	-- 编辑模式
			standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "Mount", "view")
		elseif CurWorld:isGameMakerRunMode() then	--玩法模式
			standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "Mount", "view")
		end
    end
end

--从背包消耗物品 从地图里面放置
function CostBackpackItemInHomeLand(id, num)
    local isUnlimit = GetInst("HomeLandConfig"):findHomeItemFunctionInfo(id, GetInst("HomeLandConfig").define.functionIdCfg.UnLimitUse)
    if isUnlimit then
        return
    end

    GetInst("HomeLandDataManager"):CostBackpackItemInHomeLand(id, num)
end

--增加物品放到背包 从地图里面敲掉 增加
--realBlueprintItemId 只有在id== ITEM_BLUEPRINT 才生效
function AddBackpackItemInHomeLand(id, num, realBlueprintItemId)
    if not IsInHomeLandMap or not IsInHomeLandMap() then
        return
    end

    GetInst("HomeLandDataManager"):AddBackpackItemInHomeLand(id, num, realBlueprintItemId)
end

--[[START=====================宠物相关数据=====================]]
--暂时屏蔽喂养，下期再做
function RequestHomeLandFeedPet(pet_server_id,itemid)
    -- if IsMyHomeMap and IsMyHomeMap() then
    --     local item = GetInst("HomeLandDataManager"):GetBackpackItemData(itemid)
    --     if item and #item  > 0 then
    --         local goods_id = item[1].goods_id
    --         local goods_num = item[1].goods_num
    --         if goods_num > 0 then
    --             ShowGameTipsWithoutFilter(GetS(41461))
    --             GetInst("HomeLandService"):ReqPetFeed(pet_server_id,goods_id,1)
    --         end 
    --     end  
    -- end
end
--[[END=======================宠物相关数据=====================]]

-- 获取家园果实的npcid
function GetHomeChestNpcId()
    local level = 0
    local friendUin = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
    if friendUin and friendUin > 0 then
        --好友
        level = HomeChestMgr:getBuddyChestTreeLevel()
    else
        level = HomeChestMgr:getSelfChestTreeLevel()
    end
    
    local npcType = 5 --家园果实 同c++ HOMELAND_NPC_HOMECHEST,		//家园果实

    --4 5 5 5 6
    local deltaTab = {4, 5, 5, 5, 6}
    local limitLevel = 0
    for i=1, #deltaTab do
        if level > limitLevel and level <= limitLevel + deltaTab[i] then
            local pNpcDef = DefMgr:getHomeNpcDefByIndex(npcType, i-1)
            if pNpcDef then
                return pNpcDef.NpcID
            end
        end

        limitLevel = limitLevel + deltaTab[i]
    end

    return 0
end

-- 家园果实水滴刷新
function RefreshHomeChestFruitWater()
    if HomeLandMgr and HomeLandMgr.getNpcActor then
        local npcActor = HomeLandMgr:getNpcActor(HOMELAND_NPC_HOMECHEST)
        if npcActor and npcActor.refreshHomeFruitEffect then
            local uin_ = AccountManager:getUin()
            if not IsMyHomeMap() then
                uin_ = GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin()
            end

            if AccountManager:can_water(uin_) or AccountManager:can_bug(uin_) then
                local waterNum = 0
                local wormsNum = 0
                if not IsMyHomeMap() then
                    waterNum = AccountManager:getWater(uin_)
                    wormsNum = AccountManager:getWorms(uin_)
                else
                    local chestTreeInfo = HomeChestMgr:getSelfChestTreeInfo();
                    if chestTreeInfo == nil then return end
                    local water = chestTreeInfo.water;
                    if water < 20 then
                        waterNum = 3;
                    elseif water < 40 then
                        waterNum = 2;
                    elseif water < 60 then
                        waterNum = 1;
                    end
                end
                npcActor:refreshHomeFruitEffect(waterNum, wormsNum)
            else
                npcActor:refreshHomeFruitEffect(0, 0)
            end
        end
    end
end

-- 获取今日家园神秘商人
function GetBusinessManInfoNpcId()
    local info = GetInst("HomeLandDataManager"):GetBusinessManInfo()
    if info then 
		return info.NpcID or 0
    end
    return 0
end
--当前是否是自己的家园
function IsMyHomeMap()
    if IsInHomeLandMap() then
        if GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() ~= nil then 
            return false
        end
        return true
    end
    return false
end

-- 非家园主禁用一些功能
function OtherHomeMapBanFun()
    if not IsMyHomeMap() then
        ShowGameTipsWithoutFilter(GetS(41435))
        return true
    end
    return false
end

--[[START-------------------------------------农场相关C++调用接口------------------------------------------]]
-- 获取农田在农场chunk中的偏移量
function HomelandFarm_GetFarmlandCfg()
    local cfg = GetInst("HomeLandConfig"):GetFarmlandCfg()
    return cfg.startx, cfg.startz, cfg.starty, cfg.limit, cfg.clickinterval, cfg.networkwait, cfg.treespace
end

-- 获取初始化农场数据
function HomelandFarm_FarmInit(isMyHomeland)
    if not HomeLandMgr then return end

    -- 自己家园实时请求农场数据，防止切换模式因为数据未刷新产生bug
    if isMyHomeland then
        HomelandFarm_requestFarmInfo()
    else
        HomelandFarm_updateFarm(GetInst("HomeLandDataManager"):GetFarmData())
    end
end

-- 请求农场数据
function HomelandFarm_requestFarmInfo()
    if not HomeLandMgr then return end

    local callback = function(data)
        HomelandFarm_updateFarm(data)
    end

    GetInst("HomeLandService"):ReqFarmInfo(callback)
end

-- 刷新农场
function HomelandFarm_updateFarm(farmData)
    local farmNum   = DefMgr and DefMgr:getFamrInfoDefNum() or 0
    local nextUnlockFarmland = 0
    if farmData and farmData.unlock_grid_list then
        if farmData.unlock_grid_list and next(farmData.unlock_grid_list) ~= nil then
            if farmNum and farmNum > 0 then
                for farmlandID, def in pairs(farmData.unlock_grid_list) do
                    -- 已经解锁农田
                    if def.unlock then
                        -- 先找出下一个待解锁的土地
                        if farmlandID + 1 > nextUnlockFarmland then
                            nextUnlockFarmland = farmlandID + 1
                        end

                        -- 未种植农田
                        if not def.use then
                            local farmLandData      = FarmLandData()
                            farmLandData.FarmLandID = farmlandID
                            HomeLandMgr:updateFarmLand(farmLandData)
                        end
                    end
                end

                -- 生成农田解锁提示
                if nextUnlockFarmland > 0 and nextUnlockFarmland < farmNum then
                    local farmDef       = DefMgr:getFarmInfoDef(nextUnlockFarmland)
                    local lang_now      = get_game_lang()
                    local dataStruct    = SignManagerGetInstance():DataStruct_Init(GetS(41567, farmDef.NeedHomeLv), lang_now)
                    local jsonstr       = JSON:encode(dataStruct)
                    HomeLandMgr:initFarmlandUnlockSign(nextUnlockFarmland, jsonstr)
                end
            end
        -- 在自己家园，才去主动申请解锁农田
        elseif IsMyHomeMap() then
            -- 第一次进入家园，需要根据农场表信息请求解锁初始农田
            local farmNum = DefMgr:getFamrInfoDefNum()
            if farmNum and farmNum > 0 then
                local nextUnlockFarmland = 0
                for id = 0, farmNum - 1 do
                    local farmDef = DefMgr:getFarmInfoDef(id)
                    local curHomeLevel = GetInst("HomeLandDataManager"):GetMasterHomeLevel()
                    if farmDef and farmDef.CostType == 0 and farmDef.NeedHomeLv <= curHomeLevel then
                        -- local callback = function(FarmlandID)
                        --     if HomeLandMgr then
                        --         HomeLandMgr:unLockFarmLand(FarmlandID)
                        --     end
                        -- end
                        -- GetInst("HomeLandService"):ReqFarmUnlock(farmDef.FarmlandID, callback)
                    else
                        if nextUnlockFarmland == 0 then
                            nextUnlockFarmland = id
                        end
                    end
                end

                -- 生成农田解锁提示
                if nextUnlockFarmland > 0 then
                    local farmDef       = DefMgr:getFarmInfoDef(nextUnlockFarmland)
                    local lang_now      = get_game_lang()
                    local dataStruct    = SignManagerGetInstance():DataStruct_Init(GetS(41567, farmDef.NeedHomeLv), lang_now)
                    local jsonstr       = JSON:encode(dataStruct)
                    HomeLandMgr:initFarmlandUnlockSign(nextUnlockFarmland, jsonstr)
                end
            end
        end

        local isSelfFarmlandFlag = 1
        -- 如果是在别人家园，添加标记到农场数据中
        if not IsMyHomeMap() then
            isSelfFarmlandFlag = 0
        end
        -- 已经种植了的农田
        if farmData.grid_list and #farmData.grid_list > 0 then
            for _, def in ipairs(farmData.grid_list) do
                if def and next(def) ~= nil then
                    local farmLandData          = FarmLandData()
                    farmLandData.FarmLandID     = def.farm_id          -- 农田id
                    farmLandData.SeedServerID   = def.seed_server_id   -- 种子服务器id，唯一的
                    farmLandData.SeedID         = def.seedID           -- 种子id，客户端用
                    farmLandData.SowTime        = def.sow_time         -- 种子种植时间（秒数）
                    farmLandData.GrowthTime     = def.GrowthTime       -- 种子成熟时间
                    farmLandData.Stage          = def.stage            -- 种子成长阶段（种子阶段、成长阶段、结果阶段、收成阶段）
                    farmLandData.ManureNumFlag  = def.manure_num       -- 施肥标记次数
                    farmLandData.VariationFlag  = def.variation_flag and 1 or 0   -- 是否变异标记（0否 1变异）
                    farmLandData.ManureTime     = def.manure_time      -- 施肥时间（催熟时间）
                    farmLandData.IsSelfFarmlandFlag = isSelfFarmlandFlag -- 是否是自己家园农田标记（0否 1是）
                    if HomeLandMgr then
                        HomeLandMgr:updateFarmLand(farmLandData)
                    end
                end
            end
        end
    end
end

-- 打开解锁农场界面
function HomelandFarm_unlockFarmland(farmlandId)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    local farmDef = DefMgr:getFarmInfoDef(farmlandId)

    GetInst("UIManager"):Open("FarmlandUnlock", farmDef)
end

-- 请求解锁农田
function HomelandFarm_requestUnlock(farmlandId)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    local callback = function(FarmlandID)
        if HomeLandMgr then
            HomeLandMgr:unLockFarmLand(FarmlandID)
        end

        -- 生成下一个待解锁标志
        local farmNum   = DefMgr and DefMgr:getFamrInfoDefNum() or 0
        if farmNum > 0 and FarmlandID < farmNum - 1 then
            local farmDef       = DefMgr:getFarmInfoDef(FarmlandID + 1)
            local lang_now      = get_game_lang()
            local dataStruct    = SignManagerGetInstance():DataStruct_Init(GetS(41567, farmDef.NeedHomeLv), lang_now)
            local jsonstr       = JSON:encode(dataStruct)
            HomeLandMgr:initFarmlandUnlockSign(FarmlandID + 1, jsonstr)
        else
            HomeLandMgr:initFarmlandUnlockSign(-1, "")
        end
    end
    GetInst("HomeLandService"):ReqFarmUnlock(farmlandId, callback)
end

-- 点击已解锁空闲农田，种植
function HomelandFarm_plant(farmlandId, itemid)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    local ret, costItemList = GetInst("HomeLandDataManager"):GetBackpackCostList(itemid, 1)
    if ret then
        local callback = function(data)
            if data and next(data) ~= nil then
                local farmLandData          = FarmLandData()
                farmLandData.FarmLandID     = data.farm_id          -- 农田id
                farmLandData.SeedServerID   = data.seed_server_id   -- 种子服务器id，唯一的
                farmLandData.SeedID         = data.seedID           -- 种子id，客户端用
                farmLandData.SowTime        = data.sow_time         -- 种子种植时间（秒数）
                farmLandData.GrowthTime     = data.GrowthTime       -- 种子成熟时间
                farmLandData.Stage          = data.stage            -- 种子成长阶段（种子阶段、成长阶段、结果阶段、收成阶段）
                farmLandData.ManureNumFlag  = data.manure_num       -- 施肥标记次数
                farmLandData.VariationFlag  = data.variation_flag and 1 or 0   -- 是否变异标记（0否 1变异）
                farmLandData.ManureTime     = data.manure_time      -- 施肥时间（催熟时间）

                if HomeLandMgr then
                    HomeLandMgr:updateFarmLand(farmLandData)
                end
            end
        end

        GetInst("HomeLandService"):ReqFarmPlant(farmlandId, costItemList[1].sid, itemid, callback)
    end
end

-- 点击农田中植物，施肥
function HomelandFarm_manure(itemid, seedServerId)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    -- 校验itemid是否是肥料
    local homeItemDef = DefMgr:getHomeItemDef(itemid)
    if not(homeItemDef and homeItemDef.Function1_ID == 3) then
        return
    end

    local ret, costItemList = GetInst("HomeLandDataManager"):GetBackpackCostList(itemid, 1)
    if ret then
        local callback = function(data)
            if data and next(data) ~= nil then
                local farmLandData          = FarmLandData()
                farmLandData.FarmLandID     = data.farm_id          -- 农田id
                farmLandData.SeedServerID   = data.seed_server_id   -- 种子服务器id，唯一的
                farmLandData.SeedID         = data.seedID           -- 种子id，客户端用
                farmLandData.SowTime        = data.sow_time         -- 种子种植时间（秒数）
                farmLandData.GrowthTime     = data.GrowthTime       -- 种子成熟时间
                farmLandData.Stage          = data.stage            -- 种子成长阶段（种子阶段、成长阶段、结果阶段、收成阶段）
                farmLandData.ManureNumFlag  = data.manure_num       -- 施肥标记次数
                farmLandData.VariationFlag  = data.variation_flag and 1 or 0   -- 是否变异标记（0否 1变异）
                farmLandData.ManureTime     = data.manure_time      -- 施肥时间（催熟时间）
                
                -- 校验是否需要阶段改变，通过结算now_time + manure_time - sow_time和growth_time对比判断
                if HomeLandMgr then
                    HomeLandMgr:updateFarmLand(farmLandData)
                end
            end
        end
        
        GetInst("HomeLandService"):ReqFarmFertilize(seedServerId, costItemList[1].sid, itemid, 1, callback)
    end
end

-- 点击农田中已成熟植物，收获
function HomelandFarm_harvest(farmlandId, seedServerId)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    local callback = function(data, farmlandId)
        local itemList = {}
        -- 玩法背包
        if data.playing_bag_items and #data.playing_bag_items > 0 then
            for i = 1, #data.playing_bag_items do
                local itemData = {}
                itemData.itemID = data.playing_bag_items[i].item_id
                itemData.num    = data.playing_bag_items[i].goods_num
                table.insert(itemList, itemData)
            end
        end
        -- 创造背包
        if data.building_bag_items and #data.building_bag_items > 0 then
            for i = 1, #data.building_bag_items do
                local itemData = {}
                itemData.itemID = data.building_bag_items[i].id
                itemData.num    = data.building_bag_items[i].num
                table.insert(itemList, itemData)
            end
        end
        GetInst("UIManager"):GetCtrl("HomeMain"):StartPlayHarvestAnim(itemList)
        for _, v in ipairs(itemList) do
            local itemdef = DefMgr:getItemDef(v.itemID);
            if itemdef then
                ShowGameTipsWithoutFilter(GetS(41319, itemdef.Name, v.num))
            end
        end

        local farmLandData          = FarmLandData()
        farmLandData.FarmLandID     = farmlandId
        if HomeLandMgr then
            HomeLandMgr:updateFarmLand(farmLandData)
        end
    end
    GetInst("HomeLandService"):ReqFarmHarvest(farmlandId, seedServerId, callback)
end

-- 请求农场农田状态变化
function HomelandFarm_requestFarmlandChangeState(farmlandId, seedServerId)
    if not HomeLandMgr then return end

    -- 在别人家园中不可以交互
    if not IsMyHomeMap() then return end

    local callback = function(data)
        if data and next(data) ~= nil then
            for _, def in pairs(data) do
                if def and next(def) ~= nil then
                    local farmLandData          = FarmLandData()
                    farmLandData.FarmLandID     = def.farm_id          -- 农田id
                    farmLandData.SeedServerID   = def.seed_server_id   -- 种子服务器id，唯一的
                    farmLandData.SeedID         = def.seedID           -- 种子id，客户端用
                    farmLandData.SowTime        = def.sow_time         -- 种子种植时间（秒数）
                    farmLandData.GrowthTime     = def.GrowthTime       -- 种子成熟时间
                    farmLandData.Stage          = def.stage            -- 种子成长阶段（种子阶段、成长阶段、结果阶段、收成阶段）
                    farmLandData.ManureNumFlag  = def.manure_num       -- 施肥标记次数
                    farmLandData.VariationFlag  = def.variation_flag and 1 or 0   -- 是否变异标记（0否 1变异）
                    farmLandData.ManureTime     = def.manure_time      -- 施肥时间（催熟时间）
                    if HomeLandMgr then
                        HomeLandMgr:updateFarmLand(farmLandData)
                    end
                end
            end
        end
    end

    GetInst("HomeLandService"):ReqFarmlandChangeState(farmlandId, seedServerId, callback)
end

-- 在别人单机家园，自动更新农田变化
function HomelandFarm_autoChangeFarmlandState(farmlandId, stage)
    if not HomeLandMgr then return end

    -- 在别人家园中才可以交互
    if IsMyHomeMap() then return end

    -- 延时处理
    -- threadpool:delay(0.1, function()
        local farmData = GetInst("HomeLandDataManager"):GetFarmData()
        -- 已经种植了的农田
        if farmData and farmData.grid_list and #farmData.grid_list > 0 then
            for _, def in ipairs(farmData.grid_list) do
                if def and next(def) ~= nil and def.farm_id == farmlandId then
                    local farmLandData          = FarmLandData()
                    farmLandData.FarmLandID     = def.farm_id           -- 农田id
                    farmLandData.SeedServerID   = def.seed_server_id    -- 种子服务器id，唯一的
                    farmLandData.SeedID         = def.seedID            -- 种子id，客户端用
                    farmLandData.SowTime        = def.sow_time          -- 种子种植时间（秒数）
                    farmLandData.GrowthTime     = def.GrowthTime        -- 种子成熟时间
                    farmLandData.Stage          = stage                 -- 种子成长阶段（种子阶段、成长阶段、结果阶段、收成阶段）
                    farmLandData.ManureNumFlag  = def.manure_num        -- 施肥标记次数
                    farmLandData.VariationFlag  = def.variation_flag and 1 or 0   -- 是否变异标记（0否 1变异）
                    farmLandData.ManureTime     = def.manure_time       -- 施肥时间（催熟时间）
                    farmLandData.IsSelfFarmlandFlag = 0                 -- 是否是自己家园农田标记（0否 1是）
                    if HomeLandMgr then
                        HomeLandMgr:updateFarmLand(farmLandData)
                    end
                end
            end
        end
    -- end)
end

--[[END---------------------------------------农场相关C++调用接口------------------------------------------]]

--家园系统抽奖s跑马灯请求
--grade number (2或者3)
function Homeland_ReqGetDrawNotice(gradeNum, pos, callback)
    local params = {
        act = "get_draw_notice",
        grade = gradeNum,--2/3
        pos = pos,
    }
    local userdata = {
        callback = callback
    }
    GetInst("HomeLandService"):RequestHomeNetwork(params, params.act, userdata)
end


--家园系统抽奖s跑马灯请求时间间隔 方便热更修改拉取时间
function Homeland_GetReqGetDrawNoticeIntervalList()
    return {32, 64}--{4,8,16,32,64}
end

function callHomeBlcok(id, isOpen)
    if not isOpen and (id == BLOCK_PET_NEST or id == BLOCK_HEARTH) then
        ShowGameTipsWithoutFilter(GetS(41505));
        return;
    end
    if id == BLOCK_PRODUCER then--制作台
        GetInst("UIManager"):Open("HomeProducer")
        if IsMyHomeMap() then    
            if CurWorld:isGameMakerMode() then	-- 编辑模式
                standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "ProductionStage", "click")
            elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "ProductionStage", "click")
            end
        else
            --ShowGameTipsWithoutFilter(GetS(41435))
            standReportEvent("602", "MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER", "ProductionStage", "click")
        end    
    elseif id == BLOCK_PET_NEST then--宠物窝
        if IsMyHomeMap() then
            local count = GetInst("HomeLandDataManager"):GetPetCount()
            if count == 0 then
                ShowGameTipsWithoutFilter(GetS(41562))
            else
                GetInst("UIManager"):Open("PetNest", { })
            end
            if CurWorld:isGameMakerMode() then	-- 编辑模式
                standReportEvent("601", "MINI_MY_HOMELAND_EDIT_MAP", "PetNest", "click")
            elseif CurWorld:isGameMakerRunMode() then	--玩法模式
                standReportEvent("6", "MINI_MY_HOMELAND_CONTAINER", "PetNest", "click")
            end
        else
            local count = GetInst("HomeLandDataManager"):GetFriendPetCount()
            --local count = GetInst("HomeLandDataManager"):GetPetCount()
            if count == 0 then
                ShowGameTipsWithoutFilter(GetS(42011))
            else
                GetInst("UIManager"):Open("PetNest", { isClientOpenHost = true })
            end            
            --ShowGameTipsWithoutFilter(GetS(41435))
            --standReportEvent("602", "MINI_MY_HOMELAND_FRIEND_HOMELAND_CONTAINER", "PetNest", "click")
        end
       
    elseif id == BLOCK_HEARTH then--灶台方块
        GetInst("UIManager"):Open("HomelandStove")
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
end

--[[START---------------------------------------方块相关C++调用接口------------------------------------------]]
function InteractBlockCloset(player)
	--[[if not GetInst("HomeLandDataManager"):GetCurVisiteHomeMapUin() then
		GetInst("UIManager"):Open("HomelandCloset")
		return true
	end
	return false]]
	return true
end

function InteractBlockHonorFrame(x, y, z)
    local params = {posX = x,
                    posY = y,
                    posZ = z,}
    GetInst("UIManager"):Open("BlockSetHonorFrame", params)
end

function OpenHomeCloset(skins, skinParts)
	--[[local tSkinIDs = JSON:decode(skins)
	local tSkinParts = JSON:decode(skinParts)
	GetInst("UIManager"):Open("HomelandCloset", { skinIDs = tSkinIDs.data, skinPartIDs = tSkinParts})]]
end

--打开背景音乐选择界面（供音乐盒方块使用）
function OpenBGMusicSelect()
    GetInst("UIManager"):Open("BGMusic");
end
--重力设置界面（供重力装置方块使用）
function OpenGravitySet()
    GetInst("UIManager"):Open("BlockSetGravity");
end
--天气设置界面（供天气装置方块使用）
function OpenWeatherSelect(x, y, z)
    local params = {posX = x,
                    posY = y,
                    posZ = z,}
    GetInst("UIManager"):Open("BlockSetWeather", params);
end

--在家园地图使用道具通知服务器消耗家园背包道具数量
function UseItemByHomeLand(player, itemid, itemnum)
    if IsInHomeLandMap and IsInHomeLandMap() then
		GetInst("HomeLandService"):UseItemByNotHomeLandFunc(player, itemid, itemnum)
	end
end
--[[END---------------------------------------方块相关C++调用接口------------------------------------------]]


--增加一个联机相关的C++报错处理接口
function RoomProcessErrorLog(strErr)
    ShowGameTipsWithoutFilter(strErr, 3)
    Log(strErr)
end

--显示新手引导
function ShowHomeLandGuide()
    --根据记录数据，觉得是否需要显示引导
    local masterData = GetInst("HomeLandDataManager"):GetMasterHomeMapData()
    if masterData and masterData.comm_data and masterData.comm_data.operation then
        if masterData.comm_data.operation.guide and tonumber(masterData.comm_data.operation.guide) > 0 then
            return --已经引导过了
        end
    end

    if true == FirstTimeCtreateOwnHomeLandMap then
        return --刚创建地图，编辑模式也先不显示，转玩法联机再显示
    end
    
    if not IsInHomeLandMap() then
        return --不在地图内也不展示
    end
    
    GetInst("UIManager"):Open("HomeLandGuide", {guideIndex = 1})

    GetInst("HomeLandDataManager"):setFirstEntry(true);
    
    if CurMainPlayer and HomeLandMgr and HomeLandMgr.getSpawnBlockPos then
        local targetPos = HomeLandMgr:getSpawnBlockPos(HOMELAND_SPAWN_POS_GAME_MAKER_RUN)
        CurMainPlayer:gotoBlockPos(targetPos);
        if CurMainPlayer.setPlayerYaw then
            CurMainPlayer:setPlayerYaw(90)
        end
    end
end

function Homeland_OpenUpgradeGarden()
    GetInst("UIManager"):Open("HomelandShop", {selectType = 3})
end


----食品tips添加探险相关属性描述
function Homeland_GetExpeditionDesc(itemDef)
	if not itemDef or not itemDef.Desc then
		return
    end

    --不是家园不处理
    if not (IsInHomeLandMap and IsInHomeLandMap()) then
        return itemDef.Desc
    end

	local ret = itemDef.Desc
	local m = DefMgr:getHomeItemDef(itemDef.ID)
	
	local expeditionDesc = nil
	if m and m.Function1_ID == 20 and m.Function1_val1 and m.Function1_val2 then
		expeditionDesc = GetS(41695, m.Function1_val1, m.Function1_val2)
	end
    
    
	if ret and expeditionDesc then
		ret = ret.."\n"..expeditionDesc
	end
	
	return ret
end

--tips名字后面加上品质的描述
function Homeland_GetQualityDesc(itemDef)
    local qualityText = ""
    --不是家园不处理
    if itemDef and IsInHomeLandMap and IsInHomeLandMap() then
        local homeItemDef = DefMgr:getHomeItemDef(itemDef.ID)
        if homeItemDef then
            local text = GetS(41083)
            local HomeLandConfig = GetInst("HomeLandConfig")
            local qualityColor = "#cE0DCCA"
            if homeItemDef.Quality ~= HomeLandConfig.define.QualityCfg.Normal then
                qualityColor = HomeLandConfig:GetQualityColor(homeItemDef.Quality)
            end
            local qualityName = HomeLandConfig:GetQualityName(homeItemDef.Quality)

            --"101" g="116" b="118"
            -- #E0DCCA
            qualityText = "#cE0DCCA" .. text .. "#n"..qualityColor..qualityName.."#n"
        end
    end

	return qualityText
end

--是否点击的家园果实区域
function isClickHomeChestRange(x, y, z)
    local range = GetInst("HomeLandConfig"):GetHomeChestRangeCfg();
    if range then
        for k, v in ipairs(range) do
            if x == v.x and y == v.y and z == v.z then
                return true;
            end
        end
    end
    return false;
end
--判断宠物的状态
function GetStateByServerId(pet_server_id, petdata)
    local pet_state = 0
    local exploreData = GetInst("HomeLandDataManager"):GetExploreMapDataByServerid(pet_server_id)
    print(exploreData)
    print("PetNestView:UpdatePetState")
    local curPetData = petdata == nil and GetInst("HomeLandDataManager"):GetPetDataByServerID(pet_server_id) or petdata
    print(curPetData)
    if exploreData then
        local curTime = AccountManager:getSvrTime() --现在的时间戳
        local leftTime = exploreData.explore_time + exploreData.total_explore_time - curTime
        if leftTime <= 0 then
            pet_state = 2
        else
            pet_state = 1
        end
    else
        --探险疲劳中:2 跟 空闲时:0一样的显示规则
        if curPetData.pet_play_state == 2 then
            pet_state = 0
        else
            pet_state = curPetData.pet_play_state
        end
    end
    return pet_state
end

--显示家园大厅UI
function ShowHomeMainUI()
    if not IsInHomeLandMap() then
        return
    end
    if IsUIFrameShown("HomeMain") then
        return -- 已经显示就不处理了
    end
    GetInst("UIManager"):Open("HomeMain", {disableOperateUI = true});
end

-- 家园http请求的优先信道
function GetHomeLandHttpPri()
    return 4
end

--更新自己的家园数据
function CheckAndUpdateMasterHomeMapData()
    local data = GetInst("HomeLandDataManager"):GetMasterHomeMapData()
    if data then
        return
    end

    local function callback( ret, transdata)
        if not (ret and ret.ret == 0) then
            return --拉取数据失败
        end
        -- 缓存家园数据
        GetInst("HomeLandDataManager"):SetMasterHomeMapData(ret)
    end
    GetInst("HomeLandService"):ReqManorData( "all", callback )
end

--切换账号的时候做的一些事情
function HomeLandOnSwitchAccountSuccess()
    GetInst("HomeLandDataManager"):ResetMasterHomeMapData()
    GetInst("HomeLandDataManager"):CleanAllBackpackCacheData()
end

----这里检查有没有拿到自己的背包数据
function CheckAndUpdateMyBackpackData()
    local backpackTypeEnum = GetInst("HomeLandDataManager").define.backpackType
    local createData = GetInst("HomeLandDataManager"):GetBackpackDataByBackpackType(backpackTypeEnum.CreateType, true)
    local playData = GetInst("HomeLandDataManager"):GetBackpackDataByBackpackType(backpackTypeEnum.PlayType, true)

    if (createData and next(createData)) or (playData and next(playData)) then
        return
    end

    GetInst("HomeLandService"):ReqAllBackpackData()
end

--回收家园动植物
function RevoverHomelandCropOrAnimal(itemID, serverID, toolID, objID, farmID)
    local goodsID = ""
    -- local list = GetInst("HomeLandDataManager"):GetBackpackItemData(toolID);
    -- goodsID = (list and list[1] and list[1].sid) or 0;
    if CurMainPlayer and ClientBackpack then
        local grid = CurMainPlayer:getBackPack():index2Grid(CurMainPlayer:getCurShortcut() + ClientBackpack:getShortcutStartIndex())
        goodsID = grid:getSidStr()
    end
    GetInst("HomeLandService"):ReqRecoverCropOrAnimal(itemID, serverID, toolID, goodsID, objID, farmID ~= -1 and farmID or "", function(data, tool, userdata)
        local id = 0
        if data.building_bag_items then
            for k, v in ipairs(data.building_bag_items) do
                if v.id then
                    id = v.id
                end
            end
        end
        if data.playing_bag_items then
            for k, v in ipairs(data.playing_bag_items) do
                if v.item_id then
                    id = v.item_id
                end
            end
        end
        if farmID < 0 then
            --回收家园牧场未成熟动物
            HomeLandMgr:destroyHomeLandLives(serverID, objID);
            local current_rank_info = GetInst("HomeLandDataManager"):getCurrentRankInfo()
            current_rank_info.AnimalNum = current_rank_info.AnimalNum - 1
        else
            --回收家园农场未成熟植物
            local farmLandData      = FarmLandData()
            farmLandData.FarmLandID = farmID
            farmLandData.SeedID = 0
            HomeLandMgr:updateFarmLand(farmLandData);
        end

        --更新工具耐久
        GetInst("HomeLandDataManager"):UpdatePlayBagItemPropetry(tool)

        local itemDef = DefMgr:getItemDef(id);
        if itemDef then
            ShowGameTipsWithoutFilter(GetS(41507, itemDef.Name));
        end
    end)
end

--是否是正确的回收工具
function isRightRecoverTool(curScene, curToolID)
    if not IsMyHomeMap() then
        ShowGameTipsWithoutFilter(GetS(41435));
        return false;
    end
    local isFind, SellVal1, SellVal2, SellVal3, SellVal4 = GetInst("HomeLandConfig"):findHomeItemFunctionInfoByIDIndex(curToolID, 22, 1);
    if isFind then
        local t = tonumber(SellVal1) or -1
        if curScene == 0 and t == 1 then
            --回收植物工具
            return true
        elseif curScene == 1 and t == 2 then
            --回收动物工具
            return true
        end
    end

    return false
end