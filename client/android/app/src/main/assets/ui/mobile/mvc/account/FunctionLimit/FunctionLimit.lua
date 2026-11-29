--[[限制处理功能]]
FunctionType = {
	RSET_NICKNAME = 1,	--昵称修改
	COMMUNITY = 2,	--社区功能
	PL_HOMEPAGE_DYNAMIC = 3,	--个人中心动态
	PL_HOMEPAGE_COMMENT = 4,	--个人中心评论
	FRIEND_CHAT_MSG = 5,	--好友消息
	GCHAT_CHAT_MSG = 6,	--群组消息
	INMAP_CHAT_MSG = 7, --地图中聊天
	RSET_MAPNAME = 8, --修改地图名
	VOICE_ROOM = 9,	--语音房间
	PAY = 10,	--充值
	USE_MINICOIN = 11,  --使用迷你币
}

--[[限制功能 服务器平配置功能名称匹配表]]
FuncSvrConfig = {
	change_name = 'RSET_NICKNAME',
	community = 'COMMUNITY',
	posting = 'PL_HOMEPAGE_DYNAMIC',
	comment = 'PL_HOMEPAGE_COMMENT',
	chat = 'FRIEND_CHAT_MSG',
	g_chat = 'GCHAT_CHAT_MSG',
	map_chat = 'INMAP_CHAT_MSG',
	change_mapname = 'RSET_MAPNAME',
	voice_room = 'VOICE_ROOM',
	pay = 'PAY',
	use_minicoin = "USE_MINICOIN",
}

--[[限制功能处理方式]]
FunctionLimitType = {
	PASS = 1,	--不做限制
	DISABLE = 2, --禁止使用  以后都改成弹窗维护中提示
	HINT_AUTO =3,	--提示实名可关闭
	COERCE_AUTO =4,	--强制实名不可关闭
}

--[[限制处理类]]
FunctionLimitClass = {
	limtType = {},
}

--[[获取功能限制方式
return FunctionLimitType 中的类型
]]
function FunctionLimitClass:GetFuncLimitType(ftype)
	if self.limtType[ftype] then
		return self.limtType[ftype]
	end

	return FunctionLimitType.PASS
end

--[[不同游戏模式下  处理方式不同]]
function FunctionLimitClass:GetModeFuncLimitType(ftype)
	if AccountSafetyCheck:MiniAutonymCheckState() then
		if self.limtType[ftype] then
			return self.limtType[ftype]
		end

		return FunctionLimitType.PASS
	else
		if self.limtType[ftype] and self.limtType[ftype] ~= 1 then
			return FunctionLimitType.HINT_AUTO
		end

		return FunctionLimitType.PASS
	end
end

--[[根具配置检测功能开关状态
	服务器配置
 {
	func_close = {
		close = {
			{ apiids_no=999, vermax="0.37.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city="Shenzhen",close={ "chat" }, },
			{ apiids=999, vermax="0.37.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city_no="Shenzhen",close={ "chat" } ,},
		},

		realname = {
			{ apiids=999, vermax="0.40.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", agemin=12, agemax = 16 ,city="Shenzhen" ,close={ "chat" } ,}, 
			{ apiids=999, vermin="0.37.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", agemmax = 11 ,city_no="Shenzhen", close={ "chat" } ,},  
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", agemin=12,agemax = 16 ,city="Shenzhen" ,close={ "chat" }, },    
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", agemax=11,city_no="Shenzhen" ,close={ "chat" }, },
		},

		tourist = {
			{ apiids=999, vermax="0.40.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city="Shenzhen" ,close={ "chat" },},
			{ apiids=999, vermin="0.37.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city_no="Shenzhen" ,close={ "chat" }, },
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city="Shenzhen", close={ "chat" }, },
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city_no="Shenzhen" ,close={ "chat" }, },
		},

		tourist_no = {
			{ apiids=999, vermax="0.40.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-10-01 00:00:00", city="Shenzhen", close={ "chat" } ,},
			{ apiids=999, vermin="0.37.0", statime = "2019-10-01 00:00:00 ", endtime = "2019-10-01 00:00:00", city_no="Shenzhen", close={ "chat" }, },
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city="Shenzhen", close={ "chat" }, },
			{ apiids_no=999, statime = "2019-10-01 00:00:00 ", endtime = "2019-12-01 00:00:00", city_no="Shenzhen" ,close={ "chat" }, },
		},
	},
	--其他玩家关闭动态，群组聊天，聊天，社区
]]
function FunctionLimitClass:RestFunctionLimit()
	if not AccountGameModeClass:IsOpenFunctionLimit() then
		return
	end

	if ns_version.func_close and type(ns_version.func_close) == "table" then
		--服务器 功能限制配置
		local sCtrConfig = ns_version.func_close
		self.limtType = nil
		self.limtType = {}

		if AccountSafetyCheck:MiniAutonymCheckState() then  -- 实名认证通过了
			local cfg = sCtrConfig.realname
			if cfg and type(cfg) == "table" then
				for k, v in pairs(cfg) do
					if self:IsIncludeApiid(v) 	--符合条件apiid 禁用
						and self:IsIncludeAge(v.agemin, v.agemax)	--年龄区间限制
						and self:IsIncludeVer(v.vermin, v.vermax)	--当前版本是否在配置的版本区间中  不配默认全部
						and self:IsIncludeCreateTime(v.statime, v.endtime) 	--建号时间
						and self:IsIncludeCity(v) 	--城市限制
						and v.close and type(v.close) == "table" and v.close[1] then
						for p, q in pairs(FuncSvrConfig) do
							if string.find( "," .. v.close[1] .. ",", "," .. p .. ",") then
								self.limtType[FunctionType[q]] = FunctionLimitType.DISABLE
							end
						end
					end
				end
			end
	    elseif AccountGameModeClass:GetGameMode() == AccountGameModeEnum.GameType.VISITOR then 	--游客模式
	    	local cfg = sCtrConfig.tourist
	    	if cfg and type(cfg) == "table" then
				for k, v in pairs(cfg) do
					if self:IsIncludeApiid(v) 	--符合条件apiid 禁用
						and self:IsIncludeVer(v.vermin, v.vermax)	--当前版本是否在配置的版本区间中  不配默认全部
						and self:IsIncludeCreateTime(v.statime, v.endtime) 	--建号时间
						and self:IsIncludeCity(v) 	--城市限制
						and v.close and type(v.close) == "table" and v.close[1] then
						for p, q in pairs(FuncSvrConfig) do
							if string.find( "," .. v.close[1] .. ",", "," .. p .. ",") then
								self.limtType[FunctionType[q]] = FunctionLimitType.DISABLE
							end
						end
					end
				end
			end
		else 	--未实名非游客模式
			local cfg = sCtrConfig.tourist_no
			if cfg and type(cfg) == "table" then
				for k, v in pairs(cfg) do
					if self:IsIncludeApiid(v) 	--符合条件apiid 禁用
						and self:IsIncludeVer(v.vermin, v.vermax)	--当前版本是否在配置的版本区间中  不配默认全部
						and self:IsIncludeCreateTime(v.statime, v.endtime) 	--建号时间
						and self:IsIncludeCity(v)	--城市限制
						and v.close and type(v.close) == "table" and v.close[1] then
						for p, q in pairs(FuncSvrConfig) do
							if string.find( "," .. v.close[1] .. ",", "," .. p .. ",") then
								self.limtType[FunctionType[q]] = FunctionLimitType.DISABLE
							end
						end
					end
				end
			end
	    end

	    local cfg = sCtrConfig.close
	    if cfg and type(cfg) == "table" then
			for k, v in pairs(cfg) do
				if self:IsIncludeApiid(v) 	--符合条件apiid 禁用
					and self:IsIncludeVer(v.vermin, v.vermax)	--当前版本是否在配置的版本区间中  不配默认全部
					and self:IsIncludeCreateTime(v.statime, v.endtime) 	--建号时间
					and self:IsIncludeCity(v) 	--城市限制
					and v.close and type(v.close) == "table" and v.close[1] then

					for p, q in pairs(FuncSvrConfig) do
						if string.find( "," .. v.close[1] .. ",", "," .. p .. ",") then
							self.limtType[FunctionType[q]] = FunctionLimitType.DISABLE
						end
					end
				end
			end
		end
	    return
	end
end

--[[apiid列表是否包含当前apiid]]
function FunctionLimitClass:IsIncludeApiid(cfg)
	if not cfg then
		return false
	end

	local appid = ',' .. ClientMgr:getApiId() .. ','
	if cfg.apiids then
		if cfg.apiids == "*" then
			return true
		end

		local ret = string.find(string.lower(',' .. cfg.apiids .. ','), string.lower(appid))
		if ret then
			return true 	--在列表中
		else
			return false   --不在列表中
		end

	elseif cfg.apiids_no then
		if cfg.apiids_no == "*" then
			return false
		end

		local ret = string.find(string.lower(',' .. cfg.apiids_no .. ','), string.lower(appid))
		if ret then
			return false 	--在列表中
		else
			return true   --不在列表中
		end
	end
	
	return true
end

--[[城市列表是否包含当前city]]
function FunctionLimitClass:IsIncludeCity(cfg)
	if not cfg then
		return false
	end

	local city = ',' .. GetAccountCity() .. ','
	if cfg.city then
		if cfg.city == "*" then
			return true
		end

		local ret = string.find(string.lower(',' .. cfg.city .. ','), string.lower(city))
		if ret then
			return true 	--在列表中
		else
			return false   --不在列表中
		end

	elseif cfg.no_city then
		if cfg.no_city == "*" then
			return false
		end

		local ret = string.find(string.lower(',' .. cfg.no_city .. ','), string.lower(city))
		if ret then
			return false 	--在列表中
		else
			return true   --不在列表中
		end
	elseif cfg.city_no then
		if cfg.city_no == "*" then
			return false
		end

		local ret = string.find(string.lower(',' .. cfg.city_no .. ','), string.lower(city))
		if ret then
			return false 	--在列表中
		else
			return true   --不在列表中
		end
	elseif cfg.ex_city then
		if cfg.ex_city == "*" then
			return false
		end

		local ret = string.find(string.lower(',' .. cfg.ex_city .. ','), string.lower(city))
		if ret then
			return false 	--在列表中
		else
			return true  --不在列表中
		end
	end
	
	return true
end

--[[年龄限制区间是否包含当前验证年龄]]
function FunctionLimitClass:IsIncludeAge(ageMin, ageMax)
	local idcardInfo = AccountManager:idcard_info()
	local age = idcardInfo.age or 0

	if ageMin then
		if ageMin > age then
			return false;
		end
	end

	if ageMax then
		if ageMax < age then
			return false;
		end
	end

	return true
end

--[[版本号限制区间是否包含当前版本号]]
function FunctionLimitClass:IsIncludeVer(versionMin, versionMax)
	if versionMin then
		local versionMin_ = ClientMgr:clientVersionFromStr(versionMin);
		local versionNow_ = ClientMgr:clientVersion();
		if versionMin_ > versionNow_ then
			return false;
		end
	end

	if versionMax then
		local versionMax_ = ClientMgr:clientVersionFromStr( versionMax );
		local versionNow_ = ClientMgr:clientVersion();
		if versionMax_ < versionNow_ then
			return false;
		end
	end

	return true
end

--[[建号时间限制区间是否包含当前账号创建时间]]
function FunctionLimitClass:IsIncludeCreateTime(sTiem, eTime)
	local sTiemS = YMDToTimestamp1(sTiem) or 0
	local eTimeS = YMDToTimestamp1(eTime) or 0

	if eTimeS <= 0 then
		eTimeS = getServerNow()
	end

	local createTime = GetAccountCreateTime()

	if createTime > sTiemS and createTime < eTimeS then
		return true
	end

	return false
end

function GetAccountCreateTime()
	local createTime = AccountManager.account and AccountManager.account.Account and AccountManager.account.Account.AccountCreateTime or 0
	
	--[[新号还没进如果游戏 迷你号默认1 没有创建时间  这种情况下创建时间改成当前服务器时间]]
	local uin = AccountManager:getUin()
	if uin == 1 or createTime == 0 then
		createTime = AccountManager:getSvrTime() or os.time()
	end

	return createTime
end