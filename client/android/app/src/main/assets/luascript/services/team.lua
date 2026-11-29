if not class then return end 
-- 组队
return class.define('Team', {

    -- 队伍数量
    getNumTeam = function(self)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED,0 end
		if ClientCurGame then 
	       local num = ClientCurGame:getNumTeam()
		   return ErrorCode.OK, num
	    end 
		return ErrorCode.FAILED, 0
    end,

    -- 获取队伍玩家数量
    getTeamPlayerNum = function(self, teamid, alive)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        teamid = tonumber(teamid) or -1
        alive = tonumber(alive) or -1
        if ClientCurGame then
            local size = ClientCurGame:requireArrayOfPlayers(teamid, alive)
            return ErrorCode.OK, size
        end 
        return ErrorCode.FAILED
    end,

    -- 获取指定队伍玩家
    getTeamPlayers = function(self, teamid, alive)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        teamid = tonumber(teamid) or -1
        alive = tonumber(alive) or -1
        if ClientCurGame then
            local size = ClientCurGame:requireArrayOfPlayers(teamid, alive)
            local array = {}
            local num = 0
            for i = 1, size do
                local player = ClientCurGame:getIthPlayerInArray(i-1)
                if player then
                    num = num + 1
                    array[num] = player:getUin()
                end
            end
            return ErrorCode.OK, num, array
        end 
        return ErrorCode.FAILED
    end,

    -- 随机一名玩家
    randomTeamPlayer = function(self, teamid, alive)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        teamid = tonumber(teamid) or -1
        alive = tonumber(alive) or -1
	    if ClientCurGame then 
            local player = ClientCurGame:getRandomPlayer(teamid, alive)
            if player then
                local uin = player:getUin()
                return ErrorCode.OK, uin
            end
	    end 
		return ErrorCode.FAILED
    end,

    -- 队伍分数
    setTeamScore = function(self, teamid, score)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if ClientCurGame then
            ClientCurGame:setTeamScore(teamid,score)
            return ErrorCode.OK
        end
        return ErrorCode.FAILED
    end,	
    getTeamScore = function(self, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if ClientCurGame then 
            local score =  ClientCurGame:getTeamScore(teamid)
            return ErrorCode.OK,score
        end 
        return ErrorCode.FAILED
    end,
    addTeamScore = function(self, teamid, score)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if WorldMgr then
            GameMakerMgr = WorldMgr:getGameMakerManager()
            if GameMakerMgr then
                GameMakerMgr:addTeamScore(teamid, score)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,

    -- 队伍胜负结果
    setTeamResults = function(self, teamid, result)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        --广播队伍结果
        local tdata = {
            teamid = teamid,
            result = result
        }
        local ret = ScriptSupportTask:sendTaskToPlayer(0, SSTASKID.TEAM_RESULTS, tdata)
        if ret then
            return ErrorCode.OK
        end
        return ErrorCode.FAILED

    end,
    getTeamResults = function(self, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if ClientCurGame then
            local teamresult = ClientCurGame:getTeamResults(teamid)
            return ErrorCode.OK, teamresult
        end 
        return ErrorCode.FAILED
    end,
    setTeamPlayersResults = function(self, teamid, result)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if ClientCurGame then 
            ClientCurGame:setPlayersResults(teamid,result)
            return ErrorCode.OK
        end 
        return ErrorCode.FAILED
    end,
    
    -- 队伍阵亡次数
    setTeamDieTimes = function(self, teamid, times)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        if WorldMgr then
            GameMakerMgr = WorldMgr:getGameMakerManager()
            if GameMakerMgr then
                GameMakerMgr:setTeamDieTimes(teamid, times)
                return ErrorCode.OK
            end
        end	
        return ErrorCode.FAILED
    end,
    getTeamDieTimes = function(self, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FALIED end
        local times = 0;
        if WorldMgr then
            GameMakerMgr = WorldMgr:getGameMakerManager()
            if GameMakerMgr then
                times = GameMakerMgr:getTeamDieTimes(teamid)
                return ErrorCode.OK, times
            end
        end	
        return ErrorCode.FALIED
    end,
    addTeamDieTimes = function(self, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        if WorldMgr then
            GameMakerMgr = WorldMgr:getGameMakerManager()
            if GameMakerMgr then
                GameMakerMgr:addTeamDieTimes(teamid)
                return ErrorCode.OK
            end
        end
        return ErrorCode.FAILED
    end,
    changePlayerTeam = function(self, uin, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED end
        if ClientCurGame then
            if ClientCurGame:changePlayerTeam(uin, teamid) then
                return ErrorCode.OK
            end
        end

        return ErrorCode.FAILED
    end,
    -- 获取指定队伍生物 (类似 getTeamPlayers)
    getTeamCreatures = function(self, teamid)
        if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return ErrorCode.FAILED,{} end
        if CurWorld and CurWorld:getActorMgr() then
            local num = CurWorld:getActorMgr():getTeamAllMobs(teamid)
            if num > 0 then
                local objid, list = -1, {}
                for i=1,num do
                    objid = CurWorld:getActorMgr():getTeamMobByIndex(i-1)
                    table.insert(list, objid)
                end
                return ErrorCode.OK, list
            end
        end

        return ErrorCode.FAILED
    end,
}, class.ServiceBase)
