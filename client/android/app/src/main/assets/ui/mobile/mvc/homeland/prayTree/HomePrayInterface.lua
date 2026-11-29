-- C++交互
function ReqPrayInfo()
    threadpool:work(function()
        threadpool:wait(2)
        GetInst("HomeLandService"):ReqPrayInfo()
    end)
end

-- 请求祈愿
-- manor_prayer_data = 
-- {
--     tree =
--     {
--         pray_id,--祈愿id
--         tree_server_id,
--         owner,      --主人uin
--         start_time，--开始时间
--         stage,--(种子,成长,成熟,(结果),祈愿开启,祈愿结束)      0，1 ，2 ，3，4， 5 
--         sow_time,   --阶段放置时间   sow_time= uu.now()
--         RiseTime	--生成时间（秒）  sow_time +RiseTime ->生成 sow_time= uu.now()
--         GrowthTime	--成长时间（秒）  sow_time+GrowthTime ->成熟 sow_time= uu.now()
--         MatureTime	--成熟时间（秒）  sow_time + MatureTime->结果 sow_time= uu.now() ->销毁
--         PrayTime    --祈愿时间（秒）   
--     }
--     last_refresh_time, 上一次刷新的时间
--     ballot_time,       中签时间
--     max_id, --最大使用ID
-- }

-- 这个要同步给客机
function UpdateTreeData(tree,isInit)
    if tree then
        print("UpdateTreeData", tree)
        InitPrayInfo()
        TreeInfo = tree
        local stage = HomeLandMgr:GetPrayStage()
        if tree.stage > stage or isInit then
            if not isInit then --第一次不用了
                HomeLandMgr:SyncPrayStageToClient(tree.stage)
            end
            if tree.stage == 0 or tree.stage == 1 or tree.stage == 2 then
                UpdateStageTime()
            elseif tree.stage == 3 then
    
            elseif tree.stage == 4 then -- 开启祈福后不用再计算销毁
                UpdateStageTime()
            elseif tree.stage == 5 then -- 关闭后销毁
    
            end
        else
            --状态一样隔一秒请求一次
            threadpool:delay(1, function()
                SendUpdateStage()
            end)
        end
    end
end

function CleanPrayInfo()
    InitPrayInfo()
    HomeLandMgr:CleanPrayData()
end

-- 让客机也刷一下
function SendTreeDataToClinet(stage, id, owner)
    CleanPrayInfo()
    HomeLandMgr:SyncPrayTreeInfoToClient(stage, id, owner) -- 
end

-- 操作祈愿 
function NotifyReqPray(treeId, opuin)
    GetInst("HomeLandService"):ReqPrayOp(treeId, opuin)
end

-- 开启祈愿 主机操作
function NotifyOpenPray(treeId)
    GetInst("HomeLandService"):ReqPrayTreeOpen(TreeInfo.tree_server_id)
end

-- 操作的uin 主机总时间成熟
function NotifyRipeTime(uin)
    local time = TreeInfo.start_time + TreeInfo.RiseTime + TreeInfo.GrowthTime - getServerNow() - 1
    if time > 0 then
        HomeLandMgr:SyncPrayTreeTimeToClient(uin, time)
    end
end

-- 操作的uin（主客机）  开启祈福后---->祈福结束时间
function NotifyFinishTime(uin)
    local time = 0
    time = TreeInfo.PrayTime
    if time > 0 then
        HomeLandMgr:SyncPrayTreeTimeToClient(uin, time)
    end
end

function ShowPrayTimeTip(stage, time)
    if stage < 2 then
        ShowGameTips(GetS(41300, time), 3)--成长中预计还需要
    elseif stage == 2 then
        ShowGameTips(GetS(41301, time), 3) --开启祈愿后持续
    end
end

function OnPrayMsg(msg)
    print("OnPrayMsgOnPrayMsgOnPrayMsg==", msg)
    if not msg or not msg.extend_data then
        return 
    end
    local ok, json = pcall(JSON.decode, JSON, msg.extend_data)
    if ok then
        if json then
            if json.ret == 0 then
                local data = json.data
                GetInst("HomeLandService"):ProcessNetworkRespData(json)
                local t_GetItems = {}
                for k, v in pairs(data.building_bag_items) do
                    local def = DefMgr:getHomeItemDef(v.id)
                    table.insert(t_GetItems, {
                        id = v.id,
                        num = v.num
                    })
                end
                for k, v in pairs(data.playing_bag_items) do
                    local def = DefMgr:getHomeItemDef(v.item_id)
                    table.insert(t_GetItems, {
                        id = v.item_id,
                        num = v.goods_num
                    })
                end
                local itemDef = nil
                if #t_GetItems > 0 then
                    itemDef = DefMgr:getItemDef(t_GetItems[1].id)
                    SetGameRewardFrameInfo(GetS(3403), t_GetItems, "")
                end
            end
        end
    end
end

-----------------------------------------'倒计时'定时器---------------------------------------------
PrayTreeTimerId = 0
TreeInfo = {}

function SendUpdateStage()
    if TreeInfo.stage == 4 then
        if TreeInfo.tree_server_id then
            GetInst("HomeLandService"):ReqPrayTreeClose(TreeInfo.tree_server_id)
        end
        -- threadpool:delay(7, function()
        --     local stage = HomeLandMgr:GetPrayStage()
        --     if stage ~= 5 then
        --         -- HomeLandMgr:SyncPrayStageToClient(5) -- 还没来 强制删除吧
        --     end
        -- end)
    else
        if TreeInfo.tree_server_id then
            GetInst("HomeLandService"):ReqPrayUpdate(TreeInfo.tree_server_id)
        end
    end
end

-- 刷新成长时间 
function UpdateStageTime()
    if not TreeInfo then
        threadpool:kick(PrayTreeTimerId)
        ShowGameTips("UpdateStageTime error" .. TreeInfo.stage, 3)
    end
    local interval_time = getServerNow() - TreeInfo.sow_time
    local time = 0
    if TreeInfo.stage == 0 then
        time = TreeInfo.RiseTime - interval_time - 3
    elseif TreeInfo.stage == 1 then
        time = TreeInfo.GrowthTime - interval_time - 3
    elseif TreeInfo.stage == 2 then -- 进入需要 销毁
        time = TreeInfo.MatureTime - interval_time - 3
    elseif TreeInfo.stage == 4 then -- 祈愿时间 
        time = TreeInfo.PrayTime - interval_time + 5
    end
    time = time
    -- 启动'倒计时'定时器
    if time > 0 then -- 同步状态
        PrayTreeTimerId = threadpool:timer(time, 1, function()
            time = time - 1
            if time == 0 then
                SendUpdateStage()
            end
        end, nil)
    else
        --继续在同步
        SendUpdateStage()
        threadpool:kick(PrayTreeTimerId)
    end
end

function InitPrayInfo()
    TreeInfo = {}
    if PrayTreeTimerId > 0 then
        threadpool:kick(PrayTreeTimerId)
    end
    PrayTreeTimerId = 0
end

