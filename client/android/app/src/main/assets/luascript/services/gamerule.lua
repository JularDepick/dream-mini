if not class then return end 

return class.define('GameRule', {
	
	getGameRuleValue = function (self, ruleId)
        --{{{
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return 0 end
        local val = 0;
		if WorldMgr then
			if WorldMgr.getGameRuleValue ~= nil then
				val = WorldMgr:getGameRuleValue(ruleId, val)
			end
		end
		return val
        --}}}
    end,
    setGameRuleValue = function (self, ruleId, val)
        --{{{
		if SSMgrGameMode and SSMgrGameMode:isAdventureMode() then return end
		if WorldMgr then
			if WorldMgr.setGameRuleValue ~= nil then	
			   WorldMgr:setGameRuleValue(ruleId, val)
			end
		end
        --}}}
    end,

	setCurTime = function(self, curtime)
		self:setGameRuleValue(GMRULE_CURTIME, curtime)
	end,
	getCurTime = function(self)
		return self:getGameRuleValue(GMRULE_CURTIME)
	end,
	
	setTimLocked = function(self, lock)
		self:setGameRuleValue(GMRULE_TIMELOCKED, lock)
	end,
	getTimLocked = function(self)
		return self:getGameRuleValue(GMRULE_TIMELOCKED)
	end,
	
	setWeather = function(self, weather)
		self:setGameRuleValue(GMRULE_WEATHER, weather)
	end,
	getWeather = function(self)
		return self:getGameRuleValue(GMRULE_WEATHER)
	end,
	
	setMaxPlayers = function(self, maxplayer)
		self:setGameRuleValue(GMRULE_MAXPLAYERS, maxplayer)
	end,
	getMaxPlayers = function(self)
		return self:getGameRuleValue(GMRULE_MAXPLAYERS)
	end,
	
	setBlockDestroy = function(self, enableflag)
		self:setGameRuleValue(GMRULE_BLOCKDESTROY, enableflag)
	end,
	getBlockDestroy = function(self)
		return self:getGameRuleValue(GMRULE_BLOCKDESTROY)
	end,
	
	setBlockPlace = function(self, enableflag)
		self:setGameRuleValue(GMRULE_BLOCKPLACE, enableflag)
	end,
	getBlockPlace = function(self)
		return self:getGameRuleValue(GMRULE_BLOCKPLACE)
	end,
	
	setBlockUse = function(self, enableflag)
		self:setGameRuleValue(GMRULE_BLOCKUSE, enableflag)
	end,
	getBlockUse = function(self)
		return self:getGameRuleValue(GMRULE_BLOCKUSE)
	end,
	
	setGravityFactor = function(self, enableflag)
		self:setGameRuleValue(GMRULE_GRAVITYFACTOR, enableflag)
	end,
	getGravityFactor = function(self)
		return self:getGameRuleValue(GMRULE_GRAVITYFACTOR)
	end,
	
	--视角类型: 0-缺省主视角, 1-缺省正视角, 2-缺省背视角,  3-锁定主视角, 4-锁定正视角, 5-锁定背视角,  6-锁定俯视角
	setCamera = function(self, set)
		self:setGameRuleValue(GMRULE_CAMERA, set)
	end,
	getCamera = function(self)
		return self:getGameRuleValue(GMRULE_CAMERA)
	end,
	
	--开启方式: 0--房主开启, 1-自动开启
	setStartMode = function(self, set)
		self:setGameRuleValue(GMRULE_STARTMODE, set)
	end,
	getStartMode = function(self)
		return self:getGameRuleValue(GMRULE_STARTMODE)
	end,
	
	--开启需要的玩家人数
	setStartPlayers = function(self, num)
		self:setGameRuleValue(GMRULE_STARTPLAYERS, num)
	end,
	getStartPlayers = function(self)
		return self:getGameRuleValue(GMRULE_STARTPLAYERS)
	end,
	
	setTeamNum = function(self, num)
		self:setGameRuleValue(GMRULE_TEAMNUM, num)
	end,
	getTeamNum = function(self)
		return self:getGameRuleValue(GMRULE_TEAMNUM)
	end,
	
	--1禁止攻击玩家,2只有队伍间允许攻击
	setAttackPlayerMode = function(self, mode)
		self:setGameRuleValue(GMRULE_ATTACKPLAYER, mode)
	end,
	getAttackPlayerMode = function(self)
		return self:getGameRuleValue(GMRULE_ATTACKPLAYER)
	end,
	
	setEndTime = function(self, endtime)
		self:setGameRuleValue(GMRULE_ENDTIME, endtime)
	end,
	getEndTime = function(self)
		return self:getGameRuleValue(GMRULE_ENDTIME)
	end,
	
	setEndScore = function(self, endscore)
		self:setGameRuleValue(GMRULE_ENDSCORE, endscore)
	end,
	getEndScore = function(self)
		return self:getGameRuleValue(GMRULE_ENDSCORE)
	end,
	
	--杀死玩家加多少分
	setScoreKillPlayer = function(self, score)
		self:setGameRuleValue(GMRULE_SCORE_KILLPLAYER, score)
	end,
	getScoreKillPlayer = function(self)
		return self:getGameRuleValue(GMRULE_SCORE_KILLPLAYER)
	end,
	
	--杀死怪物加多少分
	setScoreKillMob = function(self, score)
		self:setGameRuleValue(GMRULE_SCORE_KILLMOB, score)
	end,
	getScoreKillMob = function(self)
		return self:getGameRuleValue(GMRULE_SCORE_KILLMOB)
	end,
	
	setScoreCollectStar = function(self, score)
		self:setGameRuleValue(GMRULE_SCORE_COLLECTSTAR, score)
	end,
	getScoreCollectStar = function(self)
		return self:getGameRuleValue(GMRULE_SCORE_COLLECTSTAR)
	end,
	
	--复活模式: 0-正常,  1-立即复活, 其他时间
	setReviveMode = function(self, mode)
		self:setGameRuleValue(GMRULE_REVIVE_MODE, mode)
	end,
	getReviveMode= function(self)
		return self:getGameRuleValue(GMRULE_REVIVE_MODE)
	end,
	
	--是否带复活无敌buff
	setReviveInvulnerable = function(self, set)
		self:setGameRuleValue(GMRULE_REVIVE_INVULNERABLE, set)
	end,
	getReviveInvulnerable = function(self)
		return self:getGameRuleValue(GMRULE_REVIVE_INVULNERABLE)
	end,
	
	--是否显示名字 1仅己方队伍可见 2仅对方队伍可见 3不可见
	setDisplayName = function(self, mode)
		self:setGameRuleValue(GMRULE_DISPLAY_NAME, mode)
	end,
	getDisplayName = function(self)
		return self:getGameRuleValue(GMRULE_DISPLAY_NAME)
	end,
	
	--结束条件判定:0-根据分数, 1-全体胜利 2-全体失败
	setWinLoseEndTime = function(self, mode)
		self:setGameRuleValue(GMRULE_ENDTIME_WINLOSE, mode)
	end,
	getWinLoseEndTime = function(self)
		return self:getGameRuleValue(GMRULE_ENDTIME_WINLOSE)
	end,
	
	-- 保存模式：0: 运行模式保存地图,  1: 不保存
	setSaveMode = function(self, mode)
		self:setGameRuleValue(GMRULE_SAVEMODE, mode)
	end,
	getSaveMode = function(self)
		return self:getGameRuleValue(GMRULE_SAVEMODE)
	end,
	
	--是否显示击杀提示
	setKillNotify = function(self, set)
		self:setGameRuleValue(GMRULE_KILLNOTIFY, set)
	end,
	getKillNotify = function(self)
		return self:getGameRuleValue(GMRULE_KILLNOTIFY)
	end,	
	
	--背景音乐 0是关闭 1,2,3等分别是对应不同的音乐
	setBgMusicMode = function(self, set)
		self:setGameRuleValue(GMRULE_BGMUSICMODE, set)
	end,
	getBgMusicMode = function(self)
		return self:getGameRuleValue(GMRULE_BGMUSICMODE)
	end,
	
	--是否刷怪: -1: 按创建的选项, 0: 不刷,  1: 刷
	setMobGen = function(self, set)
		self:setGameRuleValue(GMRULE_MOBGEN, set)
	end,
	getMobGen = function(self)
		return self:getGameRuleValue(GMRULE_MOBGEN)
	end,
	
	--复活点模式 0: 随机到某一个,   1: 选择最近的
	setSpawnPtMode = function(self, set)
		self:setGameRuleValue(GMRULE_SPAWNPTMODE, set)
	end,
	getSpawnPtMode = function(self)
		return self:getGameRuleValue(GMRULE_SPAWNPTMODE)
	end,
	
	--不同队伍的小地图显示: 0: 所有可见,  1: 不同队伍不可见
	setMinimapTeams = function(self, set)
		self:setGameRuleValue(GMRULE_MINIMAP_TEAMS, set)
	end,
	getMinimapTeams = function(self)
		return self:getGameRuleValue(GMRULE_MINIMAP_TEAMS)
	end,
		
	--玩家死亡是否掉落物品
	setPlayerDieDrops = function(self, set)
		self:setGameRuleValue(GMRULE_PLAYERDIE_DROPS, set)
	end,
	getPlayerDieDrops = function(self)
		return self:getGameRuleValue(GMRULE_PLAYERDIE_DROPS)
	end,
		
	--显示比分和时间
	setDisplayScore = function(self, set)
		self:setGameRuleValue(GMRULE_DISPLAY_SCORE, set)
	end,
	getDisplayScore = function(self)
		return self:getGameRuleValue(GMRULE_DISPLAY_SCORE)
	end,
	
	--生命条数, 死亡次数达到这个失败
	setLifeNum = function(self, lifenum)
		self:setGameRuleValue(GMRULE_LIFE_NUM, lifenum)
	end,
	getLifeNum = function(self)
		return self:getGameRuleValue(GMRULE_LIFE_NUM)
	end,
	
	--1显示 0隐藏 准心
	setShowSight = function(self, show)
		self:setGameRuleValue(GMRULE_SHOW_SIGHT, show)
	end,
	getShowSight = function(self)
		return self:getGameRuleValue(GMRULE_SHOW_SIGHT)
	end,
	
	--变色记分规则,每变一次消耗多少分
	setScoreColorChange = function(self, score)
		self:setGameRuleValue(GMRULE_SCORE_COLORCHANGE, score)
	end,
	getScoreColorChange = function(self)
		return self:getGameRuleValue(GMRULE_SCORE_COLORCHANGE)
	end,
	
	--开启全局毒圈, 0: 关闭， 1: 开启
	setGPoisonSwitch = function(self, set)
		self:setGameRuleValue(GMRULE_GPOISON_SWITCH, set)
	end,
	getGPoisonSwitch = function(self)
		return self:getGameRuleValue(GMRULE_GPOISON_SWITCH)
	end,
	
	--第一个安全区的直径
	setGPoisonSafeD0 = function(self, val)
		self:setGameRuleValue(GMRULE_GPOISON_SAFE_D0, val)
	end,
	getGPoisonSafeD0 = function(self)
		return self:getGameRuleValue(GMRULE_GPOISON_SAFE_D0)
	end,
	
	--第一个安全区生成时间
	setGPoisonSafeT0 = function(self, val)
		self:setGameRuleValue(GMRULE_GPOISON_SAFE_T0, val)
	end,
	getGPoisonSafeT0 = function(self)
		return self:getGameRuleValue(GMRULE_GPOISON_SAFE_T0)
	end,
	
	--允许中途加入， 0: 不允许， 1：允许
	setAllowMidwayJoin = function(self, set)
		self:setGameRuleValue(GMRULE_ALLOW_MIDWAYJOIN, set)
	end,
	getAllowMidwayJoin = function(self)
		return self:getGameRuleValue(GMRULE_ALLOW_MIDWAYJOIN)
	end,
	
	--队伍公用生命, 0: 不共享， 1：共享
	setLifeNumTeamShare = function(self, set)
		self:setGameRuleValue(GMRULE_LIFENUM_TEAMSHARE, set)
	end,
	getLifeNumTeamShare = function(self)
		return self:getGameRuleValue(GMRULE_LIFENUM_TEAMSHARE)
	end,
	
	--开启失败观战, 0: 不开启， 1：开启
	setViewMode = function(self, set)
		self:setGameRuleValue(GMRULE_SET_VIEWMODE, set)
	end,
	getViewMode = function(self)
		return self:getGameRuleValue(GMRULE_SET_VIEWMODE)
	end,
	
	--0-自由观战,  1-跟随屏幕, 2-可切换
	setViewType = function(self, set)
		self:setGameRuleValue(GMRULE_SET_VIEWTYPE, set)
	end,
	getViewType = function(self)
		return self:getGameRuleValue(GMRULE_SET_VIEWTYPE)
	end,	
	
	--倒计时长
	setCountDown = function(self, val)
		self:setGameRuleValue(GMRULE_COUNTDOWN, val)
	end,
	getCountDown = function(self)
		return self:getGameRuleValue(GMRULE_COUNTDOWN)
	end,

	--得分到了会重置本回合
	setScoreResetRound = function(self, set)
		self:setGameRuleValue(GMRULE_SCORERESETROUND, set)
	end,
	getScoreResetRound = function(self)
		return self:getGameRuleValue(GMRULE_SCORERESETROUND)
	end,
	
	--达到多少分就重置本回合
	setResetScore = function(self, score)
		self:setGameRuleValue(GMRULE_RESETSCORE, score)
	end,
	getResetScore = function(self)
		return self:getGameRuleValue(GMRULE_RESETSCORE)
	end,

}, class.ServiceBase)
