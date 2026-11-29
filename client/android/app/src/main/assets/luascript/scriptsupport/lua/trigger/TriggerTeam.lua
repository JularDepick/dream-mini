if not class then return end
-- 触发器，组队
class.define("TriggerTeam", {
    
    -- 组队属性获取、设置
    attrGet = {
        [TEAMATTR.PLAYER_NUM] = {'Team', 'getTeamPlayerNum'},
        [TEAMATTR.SCORE] = {'Team', 'getTeamScore'},
    },
    attrSet = {
        [TEAMATTR.SCORE] = {'Team', 'setTeamScore'},
    },

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取队伍属性
    -- teamid : number : 队伍ID
    -- attrtype : number : 枚举，映射属性，见_G.TEAMATTR
    getTeamAttr = function(self, teamid, attrtype)
        local servicename, funcname = unpack(self.attrGet[attrtype])
        local service = _G[servicename]
        if service then
            local func = service[funcname]
            if func then
                local ret, value = func(service, teamid)
                if ret == ErrorCode.OK then
                    return value
                end
            end
        end
    end,

    -- 设置队伍属性
    -- teamid : number : 队伍ID
    -- attrtype : number : 枚举，映射属性，见_G.TEAMATTR
    -- value : numer or other : 属性值
    setTeamAttr = function(self, teamid, attrtype, value)
        local servicename, funcname = unpack(self.attrSet[attrtype])
        local service = _G[servicename]
        if service then
            local func = service[funcname]
            if func then
                local ret = func(service, teamid, value)
                if ret == ErrorCode.OK then
                    return true
                end
            end
        end
    end,

    -- 获取指定排队的队伍
    -- ranking : number : 队伍名次
    -- [return] : teamid : number : 返回指定排名的队伍ID
    getRankTeam = function(self, ranking)
    end,

    -- 获取队伍中的所有玩家->返回玩家组ID
    -- teamid : number : 队伍ID
    getTeamPlayers = function(self, teamid)
        local ret, num, arr = Team:getTeamPlayers(teamid)
        if ret ~= ErrorCode.OK then
            return
        end
        
        return Trigger.PlayerGroup:createTempGroup(arr)
    end,

    -- 获取队伍中的所有生物->返回生物组ID
    -- teamid : number : 队伍ID
    getTeamCreatures = function(self, teamid)
        local ret, arr = Team:getTeamCreatures(teamid)
        if ret ~= ErrorCode.OK then
            return
        end
        
        return Trigger.CreatureGroup:createTempGroup(arr)
    end,

}, class.Base)

-- 队伍左值变量
class.define("TriggerTeamVar", {
    
    constructor = function(self, teamid, attr)
        --{{{
        -- 队伍属性获取、设置
        self.teamid = teamid
        self.attr = attr
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，队伍属性
    AttrData = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.teamid and self.attr then
                return Trigger.Team:getTeamAttr(self.teamid, self.attr)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.teamid and self.attr then
                Trigger.Team:setTeamAttr(self.teamid, self.attr, val)
            end
        end,
    },

}, class.Base)
