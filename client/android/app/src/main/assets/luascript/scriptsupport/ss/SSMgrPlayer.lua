
if not SSMgrClassBase then assert(false) return end

-- SSMgrClassPlayer 玩家管理器
_G.SSMgrClassPlayer = SSMgrClassBase:Class()
SSMgrClassPlayer.__index = SSMgrClassPlayer
SSMgrClassPlayer._version = "1.0" -- 当前版本，用于迭代存档

SSMgrClassPlayer.datapool = nil -- 玩家信息
SSMgrClassPlayer.onlines = nil -- 玩家在线列表
SSMgrClassPlayer.syncpool = nil -- 同步池，数据先存放在同步池，延迟一帧更新到数据池

-- 同步类型
SSMgrClassPlayer.SYNCTYPE = {
    ENTER = 1, -- 玩家进入
    LEAVE = 2, -- 玩家离开
    UPDATE = 3, -- 玩家更新
    JOINTEAM = 4, -- 加入队伍
}
-- 玩家类型(暂不支持)
SSMgrClassPlayer.PLAYERTYPE = {
    GAMER = 1, -- 游玩的玩家
    JUDGE = 2, -- 裁判
}
--[[
    -- 玩家ID唯一ID，等同于uin
    playerid = number,
    -- 玩家信息
    playerinfo = {
        id = playerid,
        name = string, -- 玩家名
        --playertype = playertype, -- 是玩家还是裁判等 SSMgrClassPlayer.PLAYERTYPE
    }
    -- 数据池
    datapool = {
        [playerid] = playerinfo,
        ...
    }
    -- 在线列表
    onlines = {
        [playerid] = true, -- 在线
        ...
    }
    -- 同步池
    syncpool = {
        [playerid] = synctype, -- 进入/离开等 SSMgrClassPlayer.SYNCTYPE
    }
]]


-------------------------------------------------------------------------------

-- 实例
function SSMgrClassPlayer:Instance()
    local ins = SSMgrClassBase.Instance(self, "players.data")
    return ins
end

-- 初始化数据
function SSMgrClassPlayer:InitData()
    self.datapool = {}
    self.onlines = {}
    self.syncpool = {}
    SSMgrClassBase.InitData(self)
end

-------------------------------------------------------------------------------

-- 更新玩家信息
function SSMgrClassPlayer:UpdatePlayerInfo(playerid)
    local player = nil
    if WorldMgr and WorldMgr.getPlayerByUin then
        player = WorldMgr:getPlayerByUin(playerid)
    elseif CurWorld and CurWorld:getActorMgr() then
        player = CurWorld:getActorMgr():findPlayerByUin(playerid)
    end
    if not player then
        print("SS ERROR! mgr player, can not get playerinfo! playerid=", playerid)
        return false
    end

    -- 玩家名
    local playername = player:getNickname()
    if not playername then
        print("SS ERROR! mgr player, can not get playername! playerid=", playerid)
        return false
    end

    -- 更新
    local playerinfo = {
        id = playerid,
        name = playername,
    }
    self.datapool[playerid] = playerinfo
    return true
end

-- 获取玩家信息
function SSMgrClassPlayer:GetPlayer(playerid)
    return self.datapool[playerid]
end

-- 获取玩家名称
function SSMgrClassPlayer:GetPlayerName(playerid)
    local playerinfo = self.datapool[playerid]
    if playerinfo then
        return playerinfo.name
    end
end

-- 设置玩家在线
function SSMgrClassPlayer:SetPlayerOnline(playerid)
    -- 在线玩家更新玩家信息
    if not self:UpdatePlayerInfo(playerid) then
        return
    end

    self.onlines[playerid] = true

    -- 玩家上线消息
    if SSMainManager then
        SSMainManager:OnPlayerEnter(playerid)
    end

    -- do something 其他需要处理的玩家上线逻辑可以在此处处理
end

-- 设置玩家离线
function SSMgrClassPlayer:SetPlayerOffline(playerid)
    self.onlines[playerid] = nil
    
    -- 玩家下线消息
    if SSMainManager then
        SSMainManager:OnPlayerLeave(playerid)
    end
    
    -- do something 其他需要处理的玩家下线逻辑可以在此处处理
end

-- 获取玩家在线状态
function SSMgrClassPlayer:GetPlayerOnline(playerid)
    return self.onlines[playerid] or false
end

-- tick时钟
function SSMgrClassPlayer:Tick()
    if not next(self.syncpool) then
        return
    end

    for _, data in ipairs(self.syncpool) do
        local synctype = data.synctype
        local playerid = data.playerid
        if synctype == SSMgrClassPlayer.SYNCTYPE.ENTER then
            -- 设置玩家在线
            self:SetPlayerOnline(playerid)
        elseif synctype == SSMgrClassPlayer.SYNCTYPE.LEAVE then
            -- 设置玩家离线
            self:SetPlayerOffline(playerid)
        elseif synctype == SSMgrClassPlayer.SYNCTYPE.UPDATE then
            -- 在线玩家更新玩家信息
            self:UpdatePlayerInfo(playerid)
        elseif synctype == SSMgrClassPlayer.SYNCTYPE.JOINTEAM then
            -- 玩家加入队伍
        end
    end
    self.syncpool = {}
end

-------------------------------------------------------------------------------

-- 事件：玩家进入
function SSMgrClassPlayer:OnPlayerEnter(playerid)
    playerid = tonumber(playerid)
    if playerid and playerid > 0 then
        local data = {
            synctype = SSMgrClassPlayer.SYNCTYPE.ENTER,
            playerid = playerid,
        }
        table.insert(self.syncpool, data)
    end
end

-- 事件：玩家离开
function SSMgrClassPlayer:OnPlayerLeave(playerid)
    playerid = tonumber(playerid)
    if playerid and playerid > 0 then
        local data = {
            synctype = SSMgrClassPlayer.SYNCTYPE.LEAVE,
            playerid = playerid,
        }
        table.insert(self.syncpool, data)
    end
end

-- 事件：玩家更新(暂不支持)
function SSMgrClassPlayer:OnPlayerUpdate(playerid)
    playerid = tonumber(playerid)
    if playerid and playerid > 0 then
        local data = {
            synctype = SSMgrClassPlayer.SYNCTYPE.UPDATE,
            playerid = playerid,
        }
        table.insert(self.syncpool, data)
    end
end

-- 事件：玩家加入队伍
function SSMgrClassPlayer:OnPlayerJoinTeam(playerid, teamid)
    playerid = tonumber(playerid)
    if playerid and playerid > 0 then
        local data = {
            synctype = SSMgrClassPlayer.SYNCTYPE.JOINTEAM,
            playerid = playerid,
        }
        table.insert(self.syncpool, data)
    end
end