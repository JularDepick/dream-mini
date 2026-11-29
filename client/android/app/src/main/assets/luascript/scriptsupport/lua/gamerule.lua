if not class then return end
return class.define('GameRule', {   
	
	constructor = function(self)
        --{{{
	    self.wrapper = scriptsupport.wrapper
        self.Mini = self.wrapper.stub
        --}}}
    end,
	
	get = function (self, key)
        --{{{			
			return self.Mini.gamerule.getGameRuleValue(key) 		
        --}}}
    end,
    set = function (self, key, value)
        --{{{		 
           self.Mini.gamerule.setGameRuleValue(key, value)		 
        --}}}
    end,

	CurTime = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_CURTIME) end ,set = function(self,val) self:set(GAMEMAKER_RULE.GMRULE_CURTIME, val) end , },
	TimeLocked = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_TIMELOCKED) end ,set = function(self,lock) self:set(GAMEMAKER_RULE.GMRULE_TIMELOCKED, curtime)  end , },
	Weather = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_WEATHER) end ,set = function(self,weather) self:set(GAMEMAKER_RULE.GMRULE_WEATHER, weather)  end , },
	MaxPlayers = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_MAXPLAYERS) end ,set = function(self,setplayer) self:set(GAMEMAKER_RULE.GMRULE_MAXPLAYERS, setplayer)  end , },
	BlockDestroy = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_BLOCKDESTROY) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_BLOCKDESTROY, set)  end , },
	BlockPlace =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_BLOCKPLACE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_BLOCKPLACE, set)  end , },
	BlockUse =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_BLOCKUSE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_BLOCKUSE, set)  end , },
	GravityFactor =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_GRAVITYFACTOR) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_GRAVITYFACTOR, set)  end , },
	
	---视角类型: 0-缺省主视角, 1-缺省正视角, 2-缺省背视角,  3-锁定主视角, 4-锁定正视角, 5-锁定背视角,  6-锁定俯视角
	CameraDir =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_CAMERA) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_CAMERA, set)  end , },
	
	--- 开启方式: 0--房主开启, 1-自动开启
	StartMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_STARTMODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_STARTMODE, set)  end , },
	
	--开启需要的玩家人数
	StartPlayers =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_STARTPLAYERS) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_STARTPLAYERS, set)  end , },
	
	TeamNum =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_TEAMNUM) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_TEAMNUM, set)  end , },
	
	--
	AttackPlayerMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_ATTACKPLAYER) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_ATTACKPLAYER, set)  end , },
	
	EndTime  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_ENDTIME) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_ENDTIME, set)  end , },
	
	EndScore  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_ENDSCORE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_ENDSCORE, set)  end , },
	
	ScoreKillPlayer =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SCORE_KILLPLAYER) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SCORE_KILLPLAYER, set)  end , },
	
	ScoreKillMob =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SCORE_KILLMOB) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SCORE_KILLMOB, set)  end , },
	
	ScoreCollectStar =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SCORE_COLLECTSTAR) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SCORE_COLLECTSTAR, set)  end , },
	
	--复活模式: 0-正常,  1-立即复活, 2-5秒复活, 3-自定义时间
	ReviveMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_REVIVE_MODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_REVIVE_MODE, set)  end , },
	
	--- 带复活无敌buff
	ReviveInvulnerable =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_REVIVE_INVULNERABLE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_REVIVE_INVULNERABLE, set)  end , },
	
	--- 显示名字的选项
	DisplayName =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_DISPLAY_NAME) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_DISPLAY_NAME, set)  end , },
	
	---- 时间结束的胜负判定: 0-根据分数, 1-全体胜利 2-全体失败
	WinLoseEndTime =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_ENDTIME_WINLOSE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_ENDTIME_WINLOSE, set)  end , },
	
	---- 0: 运行模式保存地图,  1: 不保存
	SaveMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SAVEMODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SAVEMODE, set)  end , },
   
    ---- 是否显示击杀提示
    KillNotify =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_KILLNOTIFY) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_KILLNOTIFY, set)  end , },
	BgMusicMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_BGMUSICMODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_BGMUSICMODE, set)  end , },
	
	--- 是否刷怪: -1: 按创建的选项, 0: 不刷,  1: 刷
	MobGen =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_MOBGEN) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_MOBGEN, set)  end , },
	
	----- 复活点选择模式: 0: 随机到某一个, 1: 选择最近的
	SpawnPtMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SPAWNPTMODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SPAWNPTMODE, set)  end , },
	
	-----不同队伍的小地图显示: 0: 所有可见,  1: 不同队伍不可见
	MinimapTeams =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_MINIMAP_TEAMS) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_MINIMAP_TEAMS, set)  end , },
	
	----玩家死亡是否掉落物品
	PlayerDieDrops  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_PLAYERDIE_DROPS) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_PLAYERDIE_DROPS, set)  end , }, 
	
	---- 显示比分和时间
	DisplayScore =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_DISPLAY_SCORE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_DISPLAY_SCORE, set) end , },
	
	--生命条数, 死亡次数达到这个失败
	LifeNum =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_LIFE_NUM) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_LIFE_NUM, set)  end , },
	
	--1显示 2隐藏 准心
	ShowSight =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SHOW_SIGHT) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SHOW_SIGHT, set) end , }, 
	
	--变色记分规则,每变一次消耗多少分
	ScoreColorChange = { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SCORE_COLORCHANGE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SCORE_COLORCHANGE, set) end , },  
	
	--开启全局毒圈, 0: 关闭， 1: 开启
	GPoisonSwitch =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_GPOISON_SWITCH) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_GPOISON_SWITCH, set)   end , },
			
	--第一个安全区的直径
	GPoisonSafeD0  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_GPOISON_SAFE_D0) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_GPOISON_SAFE_D0, set)  end , },
		
	--第一个安全区生成时间
	GPoisonSafeT0  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_GPOISON_SAFE_T0) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_GPOISON_SAFE_T0, set)   end , },
	
	--允许中途加入， 0: 不允许， 1：允许
	AllowMidwayJoin  =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_ALLOW_MIDWAYJOIN) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_ALLOW_MIDWAYJOIN, set)  end , },
		
	--队伍公用生命, 0: 不共享， 1：共享
	LifeNumTeamShare =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_LIFENUM_TEAMSHARE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_LIFENUM_TEAMSHARE, set)  end , },
		
	--开启失败观战, 0: 不开启， 1：开启
	ViewMode =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SET_VIEWMODE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SET_VIEWMODE, set)  end , },
			
	--0-自由观战,  1-跟随屏幕, 2-可切换
	ViewType =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SET_VIEWTYPE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SET_VIEWTYPE, set)  end , },
		
	--倒计时长
	CountDown =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_COUNTDOWN) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_COUNTDOWN, set)   end , },
	
	--得分到了会重置本回合
	ScoreResetRound =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_SCORERESETROUND) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_SCORERESETROUND, set)  end , },
	
	--达到多少分就重置本回合
	ResetScore =  { get = function(self) return self:get(GAMEMAKER_RULE.GMRULE_RESETSCORE) end ,set = function(self,set) self:set(GAMEMAKER_RULE.GMRULE_RESETSCORE, set)  end , },

}, class.Base)