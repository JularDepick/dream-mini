if not class then return end
-- 触发器，玩家组
class.define("TriggerPlayerGroup", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 转发到TriggerPlayer接口，避免玩家相关接口需要玩家组再次定义
    makeObjGroupEx = function(self)
        local ins = {}
        setmetatable(ins, {
            __index = function(t, key)
                local objmgr = Trigger.Player
                local objgroupins = Trigger.PlayerGroupIns
                if not objmgr or not objgroupins then
                    return nil
                end

                local func = objgroupins[key] -- 使用玩家组已有接口
                if func then
                    return function(t, ...)
                        return func(objgroupins, ...)
                    end
                end
                func = objmgr[key] -- 继承TriggerPlayer的接口，避免玩家组接口再次定义
                if func then
                    return function(t, groupid, ...)
                        local arrobjs = objgroupins:getAllPlayers(groupid)
                        if arrobjs then
                            for _, objid in pairs(arrobjs) do
                                func(objmgr, objid, ...) -- 第一个参数(除开self)，需要是playerid的方法才有效
                            end
                        end
                    end
                end
            end,
        })
        return ins
    end,

    -- 创建临时组
    createTempGroup = function(self, arr)
        arr = arr or {}
        local ret, pgroupid = PlayerGroup:createGroupForTemp(arr)
        if ret == ErrorCode.OK then return pgroupid end
    end,

    --添加玩家到玩家组 3060001
    -- playerid : number : 玩家唯一ID
    -- pgroupid : number : 组唯一ID
    addPlayerToGroup = function(self, playerid, pgroupid)
        local ret = PlayerGroup:addPlayerToGroup(playerid, pgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    --从玩家组移除玩家 3060002
    -- playerid : number : 玩家唯一ID
    -- pgroupid : number : 组唯一ID
    removePlayerFromGroup = function(self, playerid, pgroupid)
        local ret = PlayerGroup:removePlayerFromGroup(playerid, pgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 清空玩家组 3060003
    -- pgroupid : number : 组唯一ID
    clearPlayerGroup = function(self, pgroupid)
        local ret = PlayerGroup:clearPlayerGroup(pgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 对玩家组执行触发器 3060004
    execTriggerWithGroup = function(self,pgroupid,triggerid,toggle, data)
        local allPlayers = self:getAllPlayers(pgroupid)
        if allPlayers and #allPlayers>0 then
            local newdata = data and copy_table(data) or {}
            newdata.curparams = newdata.curparams or {}
            for idx = 1, #allPlayers do
                local playerid = allPlayers[idx]

                -- 对玩家执行触发器
                newdata.curparams.TriggerByPlayer = playerid
                Trigger:exeTrigger(triggerid,toggle, newdata)
            end
        end
    end,

    -- 对玩家组显示聊天框信息 3060005
    -- notifySystemMsg = function(self, pgroupid, value)
    --     local allPlayers = self:getAllPlayers(pgroupid)
    --     if allPlayers and #allPlayers>0 then
    --         for idx = 1, #allPlayers do
    --             local playerid = allPlayers[idx]
    --             Trigger.Player:notifySystemMsg2Self(playerid, value)
    --         end
    --     end
    -- end,

    -- 对玩家组显示飘窗文字 3060006
    -- notifyGameInfo = function(self, pgroupid, value)
    --     local allPlayers = self:getAllPlayers(pgroupid)
    --     if allPlayers and #allPlayers>0 then
    --         for idx = 1, #allPlayers do
    --             local playerid = allPlayers[idx]
    --             Trigger.Player:notifyGameInfo2Self(playerid, value)
    --         end
    --     end
    -- end,

    -- 获取玩家组中的玩家数量 2050001/60001
    getPlayerNum = function(self, pgroupid)
        local ret, num = PlayerGroup:getPlayerNum(pgroupid)
        if ret == ErrorCode.OK then return num end
        return -1
    end,

    -- 获取玩家编号 2050002/60002
    getPlayerIdx = function(self,pgroupid,playerid)
        local ret, idx = PlayerGroup:getPlayerIdx(pgroupid,playerid)
        if ret == ErrorCode.OK then return idx end
        return -1
    end,

    -- 获取指定编号的玩家 2050003/60004
    getPlayerByIdx = function(self,pgroupid,index)
        local ret, playerid = PlayerGroup:getPlayerByIdx(pgroupid,index)
        if ret == ErrorCode.OK then return playerid end
        return -1
    end,

    -- 获取玩家编号 2050002/60002
    setPlayerByIdx = function(self,pgroupid,index,playerid)
        local result = PlayerGroup:setPlayerByIdx(pgroupid,index,playerid)
        if result == ErrorCode.OK then return true end
        return false
    end,

    -- 指定玩家是否在某玩家组中 2040007/50009
    IsPlayerInGroup = function(self, playerid, pgroupid)
        local ret = PlayerGroup:isPlayerInGroup(playerid, pgroupid)
        if ret == ErrorCode.OK then return true end
        return false
    end,

    -- 获取玩家组内所有的玩家 
    getAllPlayers = function(self,pgroupid)
        local ret, players = PlayerGroup:getAllPlayers(pgroupid)
        if ret == ErrorCode.OK then return players end
        return nil
    end,
    
    -- 获取玩家组内的随机生物 60005
    randomPlayer = function(self,pgroupid)
        local ret, playerid = PlayerGroup:randomPlayer(pgroupid)
        if ret == ErrorCode.OK then return playerid end
        return -1
    end,

    -- 给玩家组播放背景音乐
    -- playMusic = function(self, pgroupid, musicId, volume, pitch, isLoop)
    --     local allPlayers = self:getAllPlayers(pgroupid)
    --     if allPlayers and #allPlayers>0 then
    --         for idx = 1, #allPlayers do
    --             local playerid = allPlayers[idx]
    --             Trigger.Player:playMusic(playerid, musicId, volume, pitch, isLoop)
    --         end
    --     end
    -- end,

    -- 停止玩家组播放背景音乐
    -- stopMusic = function(self, pgroupid, musicId)
    --     local allPlayers = self:getAllPlayers(pgroupid)
    --     if allPlayers and #allPlayers>0 then
    --         for idx = 1, #allPlayers do
    --             local playerid = allPlayers[idx]
    --             Trigger.Player:stopMusic(playerid, musicId)
    --         end
    --     end
    -- end,

}, class.Base)

-- 玩家组左值变量
class.define("TriggerPGroupVar", {
    
    constructor = function(self, pgroupid, no)
        --{{{
        self.pgroupid = pgroupid
        self.no = no -- 玩家编号
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，编号玩家
    NOPlayer = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.pgroupid and self.no then
                return Trigger.PlayerGroup:getPlayerByIdx(self.pgroupid, self.no)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.pgroupid and self.no then
                Trigger.PlayerGroup:setPlayerByIdx(self.pgroupid, self.no, val)
            end
        end,
    },

}, class.Base)
