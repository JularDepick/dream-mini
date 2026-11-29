if not class then return end
-- 组队
return class.define('Team', {

    constructor = function(self)
        --{{{
	    self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 当前队伍数量
    getNumTeam = function(self)
		return self.Mini.team.getNumTeam()
	end,
	-- 获取指定队伍玩家数量
	getTeamPlayerNum = function(self, teamid, alive)
		return self.Mini.team.getTeamPlayerNum(teamid, alive)
	end,
    -- 获取指定队伍玩家
	getTeamPlayers = function(self, teamid, alive)
		return self.Mini.team.getTeamPlayers(teamid, alive)
    end,
    -- 随机一名玩家
    randomTeamPlayer = function(self, teamid, alive)
		return self.Mini.team.randomTeamPlayer(teamid, alive)
    end,
	
	-- 获取指定队伍生物 (类似 getTeamPlayers)
	getTeamCreatures = function(self, teamid)
		return self.Mini.team.getTeamCreatures(teamid)
	end,
	
    -- 队伍分数
	setTeamScore = function(self, teamid, score)
	   return self.Mini.team.setTeamScore(teamid, score)
    end,	
	getTeamScore = function(self, teamid)
	   return self.Mini.team.getTeamScore(teamid)
	end,
	addTeamScore = function(self, teamid, score)
	   return self.Mini.team.addTeamScore(teamid, score)
    end,
    
    -- 队伍胜负结果
	setTeamResults = function(self, teamid,result)
	   return self.Mini.team.setTeamResults(teamid,result)
	end,
	getTeamResults = function(self, teamid)
	   return self.Mini.team.getTeamResults(teamid)
	end,
	--无效果 弃用
	setTeamPlayersResults = function(self, teamid, result) --nowiki--
	--    return self.Mini.team.setTeamPlayersResults(teamid, result)
		return ErrorCode.FAILED
    end,
    
    -- 队伍阵亡次数
	setTeamDieTimes = function (self, teamid, times)
		return self.Mini.team.setTeamDieTimes(teamid,times)
	end,
	getTeamDieTimes = function (self, teamid)
		return self.Mini.team.getTeamDieTimes(teamid)
	end,
	addTeamDieTimes = function (self, teamid)
		return self.Mini.team.addTeamDieTimes(teamid)	
	end,
	changePlayerTeam = function(self, playerid, teamid)
		return self.Mini.team.changePlayerTeam(playerid, teamid)
	end,
}, class.Base)