AccountGameModeEnum = {
	--[[游戏模式类型]]
	GameType = {	
		NORMAL = 1,		--正常游戏模式
		VISITOR = 2,	--游客模式
		ANTIADDICTION = 3, --防沉迷模式
	},

	--[[假日类型]]
	HolidayType = {		
		WORKDAY = 1,	--正常工作日
		OFFICIAL = 2,	--法定节假日
	},

	--[[限制登录时间，在线时长限制，充值限制 显示不同ui效果]]
	LimitType = {	
		NONE = 0,	--无提示
		INHIBITLOGIN = 1,	--禁止登录
		INHIBITLOGINWARN = 2,	--禁止登录时间警告
		LINEOVERTIMEWARN = 3,	--在线时间快用完 警告
		ONLINEOVERTIME = 4, --在线时间超时
		PAY = 5,
	},

	--[[限制充值提示类型 ]]
	PayHintType = {
		NONE = 0,	--不限制
		ONCE = 1,	--未成年单次充值限制提示
		AMOUNT = 2,	--未成年月累计充值限制提示
		IOSDIPOSvr = 3, --ios 简体中文登陆充值限制提示 tapd ID1003758
		HISTORY = 4, --未成年历史

		UNAUTHFORBID = 5, --未实名禁止充值
		UNAUTHONCE = 6,	--未实名单次充值限制
		UNAUTHAMOUNT = 7, --未实名月累计充值限制
		UNAUTHAHISTORY = 8, --未实名历史充值限制
		UNAUTH = 9,		--未实名达到限制

		SPECIALFORBID = 10,	--特殊认证禁止
		SPECIALONCE = 11,	--特殊认证单次
		SPECIALAMOUNT = 12,	--特殊认证月
		SPECIALHISTORY = 13,	--特殊认证历史
		SPECIAL = 14,	--特殊认证达到限制
	},

	--[[游戏模式计时类型]]
	TimingType = {	
		ADD = 1,	--递增
		MINUS = 2,	--递减
	},
}

--[[游戏模式类]]
AccountGameModeClass = {
	mode = AccountGameModeEnum.GameType.NORMAL,		--游戏模式
	visitorTime = 3600,		--游客模式可用总时间 每秒递减 用完则无法进行游戏
	resetCD = 15 * 24 * 60 * 60,		--游客模式可用时间重置时间  当用户上次时间用完到当前时间超过这个时间 重置可用时间
	timingType = AccountGameModeEnum.TimingType.ADD, 	--1递增 2递减
	timeEndIsClose = false,	--游客模式时间结束 实名界面 是否可关闭
	titleName = "游客模式",		
	timeTickThread = false,     --刷新计时线程
	realTime = 0,            --计算器，每秒加一次
	currentUin = 0,           --记录当前uin
	useMiniCoinLimit = false, --限制使用迷你币

	--[[防沉迷]]
	AntiAddiction = {
		isBeenStart = false,	--防沉迷模式开启状态  已开启就不需要再第二次进入
		uin = 0,
		isShowInhibitLoginTips = true,	--是否显示禁止登录不足30分钟提示界面
		isShowOnLineTimeTips = true,	--是否显示在线时间不足10分钟提示界面
		SvrConfig = {},

		--[[获取在线 时长 限制值]]
		GetOnlineTimeLimit = function(self)
			local htype = self:GetHolidayType()
			if htype == AccountGameModeEnum.HolidayType.OFFICIAL then
				return self.SvrConfig.limitRule.onlineTimeLimit and self.SvrConfig.limitRule.onlineTimeLimit.holiday or 3
			end

			return self.SvrConfig.limitRule.onlineTimeLimit and self.SvrConfig.limitRule.onlineTimeLimit.work or 3
		end,

		--[[获取当前节假日类型
			return 1 工作日  2法定节假日
		]]
		GetHolidayType = function(self)
			local nowTime = os.time()
			local holidayList = self.SvrConfig.limitRule.holidayList
			if holidayList then
				for i=1, #holidayList do
					local _, _, miny, minm, mind, minH, minM, minS, maxy, maxm, maxd, maxH, maxM, maxS 
					= string.find(holidayList[i], "(%d+)-(%d+)-(%d+) (%d+):(%d+):(%d+)%s+-%s+(%d+)-(%d+)-(%d+) (%d+):(%d+):(%d+)")
					local minT = os.time({day=mind, month=minm, year=miny, hour=minH, min=minM, sec=minS})
					local maxT = os.time({day=maxd, month=maxm, year=maxy, hour=maxH, min=maxM, sec=maxS})
					if nowTime >= minT and nowTime <= maxT then
						return AccountGameModeEnum.HolidayType.OFFICIAL
					end
				end
			end

			return AccountGameModeEnum.HolidayType.WORKDAY
		end,

		--[[禁止登录时间转换成时间戳]]
		AnaInhibitTime = function(self, time)
			local nowTime = os.date("%Y-%m-%d ") .. time .. ":00"
			local _, _, y, m, d, H, M, S = string.find(nowTime, "(%d+)-(%d+)-(%d+) (%d+):(%d+):(%d+)")
			local timestamp = os.time({year=y, month=m, day=d, hour=H, min=M, sec=S})

			return timestamp
		end,

		--[[刷新防沉迷 游戏模式]]
		UpAntiAddictionMode = function(self)
			print("UpAntiAddictionMode=1", self.uin, self.isShowOnLineTimeTips, self.isShowInhibitLoginTips)
			if self.isBeenStart then
				if self.uin ~= AccountManager:getUin() then
					self.isShowOnLineTimeTips = true
					self.isShowInhibitLoginTips = true
					GetInst("UIManager"):Close("AccountGameMode")
					statisticsGameEvent(52101, "%d", 0, "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
				end
				return
			end

			self.uin = AccountManager:getUin()
			local upTime = 60
			local onlineTimeLimit = self:GetOnlineTimeLimit() * 60 * 60 or 0

			GetInst("UIManager"):Open("AccountGameMode")
			local gmCtrl = GetInst("UIManager"):GetCtrl("AccountGameMode")
			if AccountGameModeEnum.LimitType.PAY ~= gmCtrl:GetHintType() then
				gmCtrl:SetHintType(AccountGameModeEnum.LimitType.NONE)
			end
			statisticsGameEvent(52101, "%d", gmCtrl:GetHintType(), "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
			local sconfig = self.SvrConfig.limitRule
			local uiInfo = self.SvrConfig.uiInfo
			if uiInfo and sconfig then
				gmCtrl.model:SetSvrConfig("inhibitLogin", sconfig.inhibitLogin)	
				gmCtrl.model:SetSvrConfig("inhibitLoginBtn1", uiInfo.inhibitLoginBtn1)
				gmCtrl.model:SetSvrConfig("inhibitLoginBtn2", uiInfo.inhibitLoginBtn2)
				gmCtrl.model:SetSvrConfig("holidayListBtn1", uiInfo.holidayListBtn1)
				gmCtrl.model:SetSvrConfig("holidayListBtn2", uiInfo.holidayListBtn2)
				gmCtrl.model:SetSvrConfig("payBtn1", uiInfo.payBtn1)
				gmCtrl.model:SetSvrConfig("payOnce", sconfig.pay and sconfig.pay.once or 0)
				gmCtrl.model:SetSvrConfig("payAmount", sconfig.pay and sconfig.pay.amount or 0)
			end

			local inbIsNoShowTips = sconfig.inhibitLogin and sconfig.inhibitLogin.isNoShowTips and sconfig.inhibitLogin.isNoShowTips == 0 or false
			local onlIsNoShowTips = sconfig.onlineTimeLimit and sconfig.onlineTimeLimit.isNoShowTips and sconfig.onlineTimeLimit.isNoShowTips == 0 or false

			threadpool:work(function()
				while(true)
				do	
					--[[账号变化重置 ui显示状态]]
					if self.uin ~= AccountManager:getUin() then
						self.isShowOnLineTimeTips = true
						self.isShowInhibitLoginTips = true
						self.uin = AccountManager:getUin()
					end

					self.isBeenStart = true
					if sconfig.inhibitLogin and sconfig.inhibitLogin.min and sconfig.inhibitLogin.max then
						local inMinTime = self:AnaInhibitTime(sconfig.inhibitLogin.min)
						local inMaxTime = self:AnaInhibitTime(sconfig.inhibitLogin.max)
						local nowTime = os.time()
						
						if (nowTime > inMaxTime or nowTime < inMinTime) and not inbIsNoShowTips then
							GetInst("UIManager"):Open("AccountGameMode")
							gmCtrl:SetHintType(AccountGameModeEnum.LimitType.INHIBITLOGIN)
							statisticsGameEvent(52101, "%d", gmCtrl:GetHintType(), "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
							gmCtrl:Refresh()
							self.isBeenStart = false
							return
						end

						local stime = inMaxTime - nowTime
						if stime <= 60 * 30 and self.isShowInhibitLoginTips and not inbIsNoShowTips then
							GetInst("UIManager"):Open("AccountGameMode")
							self.isShowInhibitLoginTips = false
							gmCtrl.model:SetSvrConfig("inhibitLoginTimeCD", math.ceil(stime / 60))
							gmCtrl:SetHintType(AccountGameModeEnum.LimitType.INHIBITLOGINWARN)
							statisticsGameEvent(52101, "%d", gmCtrl:GetHintType(), "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
							gmCtrl:Refresh()
						end
					end
					
					if onlineTimeLimit and onlineTimeLimit > 0 and not onlIsNoShowTips then
						local timeSinceOnline = GetTimeOnline() or 0
						gmCtrl.model:SetSvrConfig("onLineOvertime", math.ceil(onlineTimeLimit / 60))
						gmCtrl.model:SetSvrConfig("onLineTime",  math.ceil(timeSinceOnline / 60))

						if timeSinceOnline >= onlineTimeLimit then
							GetInst("UIManager"):Open("AccountGameMode")							
							gmCtrl:SetHintType(AccountGameModeEnum.LimitType.ONLINEOVERTIME)
							statisticsGameEvent(52101, "%d", gmCtrl:GetHintType(), "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
							gmCtrl:Refresh()
							self.isBeenStart = false
							SaveAntiAddictionFile()
							return
						end
						
						local resTime = onlineTimeLimit - timeSinceOnline
						if self.isShowOnLineTimeTips and resTime <= 60 * 10 then
							self.isShowOnLineTimeTips = false
							GetInst("UIManager"):Open("AccountGameMode")
							gmCtrl:SetHintType(AccountGameModeEnum.LimitType.LINEOVERTIMEWARN)
							statisticsGameEvent(52101, "%d", gmCtrl:GetHintType(), "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
							gmCtrl:Refresh()
							SaveAntiAddictionFile()
						end

						if resTime <= 60 * 2 then
							upTime = 5
						end
					end

					if AccountGameModeClass:GetGameMode() ~= AccountGameModeEnum.GameType.ANTIADDICTION then
						GetInst("UIManager"):Close("AccountGameMode")
						statisticsGameEvent(52101, "%d", 0, "%s", GetAccountCity(), "%d", os.time(), "%d", 1)
						self.isBeenStart = false
						return
					end

					if gmCtrl:GetHintType() == AccountGameModeEnum.LimitType.NONE and GetInst("UIManager"):GetCtrl("AccountGameMode","uiCtrlOpenList") then
						GetInst("UIManager"):Close("AccountGameMode")
						statisticsGameEvent(52101, "%d", 0, "%s", GetAccountCity(), "%d", os.time(), "%d", 1)
					end

					threadpool:wait(upTime)
				end
				end)
		end,
	}
}

--[[获取当前游戏模式]]
function AccountGameModeClass:GetGameMode()	
	return self.mode
end

--判断是否是游客模式
function AccountGameModeClass:IsVisitorMode()
	return self.mode == AccountGameModeEnum.GameType.VISITOR
end

--[[游客模式下 是否禁止消耗迷你币]]
function AccountGameModeClass:MiniCoinUseLimit()
	if self.mode == AccountGameModeEnum.GameType.VISITOR and self.useMiniCoinLimit then		
		return true
	end

	return false
end

function AccountGameModeClass:GetMiniCoinUseLimit()
	local miniCionUseLimit = AccountManager and AccountManager.account and AccountManager.account.leveldb and AccountManager.account.leveldb.guestflag or false
	return miniCionUseLimit
end

function AccountGameModeClass:SetMiniCoinUseLimit()
	if AccountManager.set_guest then
		if self.mode == AccountGameModeEnum.GameType.VISITOR and self.useMiniCoinLimit then
			AccountManager:set_guest(true)
		else
			AccountManager:set_guest(false)
		end
	end
end

function AccountGameModeClass:GetVisitorTime()
	return self.visitorTime
end

function AccountGameModeClass:GetResetCD()
	return self.resetCD
end
  
function AccountGameModeClass:GetTimingType()
	return self.timingType
end

function AccountGameModeClass:GetTitleName()
	return self.titleName
end

function AccountGameModeClass:isTimeTickStop()
	local showTime = 0; --秒
	if self.timingType == AccountGameModeEnum.TimingType.MINUS then
		showTime = self.visitorTime - self.realTime;
		if showTime <= 0 then
			self.realTime = self.visitorTime;
			return true , 0;
		end
	else
		showTime = self.realTime;
		if self.realTime >= self.visitorTime then
			self.realTime = self.visitorTime;
			return true , showTime;
		end
	end
	return false , showTime;
end

--设置游客模式
function AccountGameModeClass:ResetVisitorMode()
	if self:IsOpenVisitorMode() then
		if ns_version.tourist and type(ns_version.tourist) == "table" then
			local tempMode = self.mode
			local tourist = ns_version.tourist
			for i=1, #tourist do
				if FunctionLimitClass:IsIncludeCity(tourist[i]) and check_apiid_ver_conditions(tourist[i]) then
					--游客模式可用总时间
					self.visitorTime = tourist[i].time or 3600
					--游客模式可用时间重置时间
					self.resetCD = tourist[i].cd and tonumber(tourist[i].cd) * 24 * 60 * 60 or 2 * 24 * 60 * 60
					self.titleName = tourist[i].title or "游客模式"
					self.timingType = tourist[i].timingType or AccountGameModeEnum.TimingType.ADD
					self.timeEndIsClose = tourist[i].timeEndIsClose and tourist[i].timeEndIsClose == 1 or false 		--体验时间结束能否关闭实名界面
					self.useMiniCoinLimit = tourist[i].buyminicoin and tourist[i].buyminicoin == 0 or false 		--是否禁止消耗迷你币

					--创建时间限制
					if tourist[i].CreateTime then
						local time = YMDToTimestamp1(tourist[i].CreateTime)
						--账号创建时间
						local ctime = GetAccountCreateTime()
						if ctime > time or ctime == 1489409996 then  --角色还没创建 账号创建时间服务器会返回固定值 1489409996
							tempMode = AccountGameModeEnum.GameType.VISITOR
						end
					else
						tempMode = AccountGameModeEnum.GameType.VISITOR
					end

					self.mode = tempMode
					break
				end
			end
		end
	end
end

--设置防沉迷模式
function AccountGameModeClass:ResetAntiaddictionMode()
	if self:IsOpenAntiAddictionMode() then
		if ns_version.anti_addiction and type(ns_version.anti_addiction) == "table" then
			local tempMode = self.mode
			local antiAddiction = ns_version.anti_addiction
			self.AntiAddiction.SvrConfig = {}
			if antiAddiction.ui_info then
				self.AntiAddiction.SvrConfig.uiInfo = antiAddiction.ui_info
			end

			if antiAddiction.limit_rule then
				for i=1, #antiAddiction.limit_rule do
					local limCon = antiAddiction.limit_rule[i]
					if FunctionLimitClass:IsIncludeApiid(limCon) and
						FunctionLimitClass:IsIncludeCity(limCon) then
						if limCon.age_control then
							for j=1, #limCon.age_control do
								local ageCon = limCon.age_control[j]
								if ageCon and ageCon.age and FunctionLimitClass:IsIncludeAge(ageCon.age.min, ageCon.age.max) then
									tempMode = AccountGameModeEnum.GameType.ANTIADDICTION
									self.AntiAddiction.SvrConfig.limitRule = ageCon
									break
								end
							end
							self.mode = tempMode
						end
						break
					end
				end
			end

			if antiAddiction.special_limit_rule then
				if FunctionLimitClass:IsIncludeApiid(limCon) and
						FunctionLimitClass:IsIncludeCity(limCon) then
						self.AntiAddiction.SvrConfig.specialLimitRule = antiAddiction.special_limit_rule
				end
			end

			if antiAddiction.unrealname_recharge then
				if FunctionLimitClass:IsIncludeApiid(limCon) and
						FunctionLimitClass:IsIncludeCity(limCon) then
						self.AntiAddiction.SvrConfig.unrealnameRecharge = antiAddiction.unrealname_recharge
				end
			end
		end

		statisticsGameEvent(52100, "%d", tempMode, "%s", GetAccountCity(), "%d", os.time())
	end
end

--[[根具配置检测当前账号是否是游客模式
	服务器配置
	tourist = {
		--深圳地区1，999渠道开启游客模式，可以体验3600秒，重置时间2天
		{ city="shenzhen", apiids="1,999", time=3600, cd=2 },

		--北京地区2019年10月1号之后注册的玩家开启游客模式，可以体验7200秒，重置时间2天
		{ city="beijing",  CreateTime="2019-10-01 00:00:00",  time=7200, cd=2 },
	},

]]
function AccountGameModeClass:ResetGameMode()
	print("AccountGameModeClass:ResetGameMode1")
	--[[限制功能 初始化]]
	FunctionLimitCtrl:Init();

	threadpool:work(function()
		local state, age = AccountSafetyCheck:MiniAutonymCheckState()
		local count = 1	--超过1分钟 默认没有配置
		AccountGameModeClass:ResetGameModeData()
		AccountGameModeClass:ResetGameModeUI()

		if IdentityNameAuthFrameIsShow() ~= 0 then
			HideIdentityNameAuthFrame()
		end

		while(true)
		do
			count = count + 1
			if ns_version.ver then  --已实名 防沉迷配置
			 	-- NSVersionTest()
				break
			end

			if count > 20 then
				WWW_file_version()
				AccountGameModeClass:ResetGameMode()
				return
			end
			threadpool:wait(3)
		end

		if state then
			AccountGameModeClass:ResetAntiaddictionMode()
		else
			AccountGameModeClass:ResetVisitorMode()	
		end

		--禁止消耗迷你币设置  因为是设置服务器状态 这里要慎重 慎重 慎重！！！
		AccountGameModeClass:SetMiniCoinUseLimit()

		AccountGameModeClass:UpGameModeUI()
		FunctionLimitClass:RestFunctionLimit()
		end)
end

--[[重置游戏模式ui显示]]
function AccountGameModeClass:ResetGameModeUI()
	-- getglobal("MiniLobbyFrameGameMode"):Hide()
	ShowMiniLobbyGameMode("", false) --mark by hfb for new minilobby
	
	getglobal("PlayMainFrameGameMode"):Hide()

	if GetInst("UIManager"):GetCtrl("AccountGameMode","uiCtrlOpenList") then
		GetInst("UIManager"):Close("AccountGameMode")
		statisticsGameEvent(52101, "%d", 0, "%s", GetAccountCity(), "%d", os.time(), "%d", 0)
	end
end

function AccountGameModeClass:ResetGameModeData()
	self.mode = AccountGameModeEnum.GameType.NORMAL
	self.AntiAddiction.isBeenStart = false
	self.useMiniCoinLimit = false
end

--[[刷新游客模式显示ui]]
function AccountGameModeClass:UpGameModeUI()
	local uin = AccountManager:getUin()
	--[[游客模式配置有更新重新计时]]
	if self.mode == AccountGameModeEnum.GameType.VISITOR then  
		self.currentUin =  uin
		self:UpVisitorModeTime()
		self:ShowGameModeUI()
		self:timeTick()
	--[[防沉迷模式 计算在线时间]]
	elseif self.mode == AccountGameModeEnum.GameType.ANTIADDICTION then
		self.AntiAddiction:UpAntiAddictionMode()
	end
end

--[[游客模式计时器]]
function AccountGameModeClass:UpVisitorModeTime()
	local visitorTimeChange = false;
	local visitorTime = getkv( "game_visitorTime_change");
	local visitorTime1  = self.visitorTime + self.resetCD;

	if visitorTime == nil then
		setkv("game_visitorTime_change",visitorTime1);
	else
		if visitorTime ~= visitorTime1 then
			setkv("game_visitorTime_change",visitorTime1);
			visitorTimeChange = true;
		end
	end

	local time = getkv( "game_star_time");
	if time == nil then
		setkv("game_star_time",os.time());
	else
		local interval = os.time() - time;
		if interval > self.resetCD or visitorTimeChange then  --使用超过规定的时间长或验证时间发生改变 会重新计算时长
			setkv("game_mode_time_"..AccountManager:getUin(),0);
			setkv("game_star_time",os.time());
			self.realTime = 0;
		end
	end

	if self.realTime == 0 then
		local time = getkv( "game_mode_time_"..AccountManager:getUin());
		if time then
			self.realTime = time;
		end
	end

	if self.realTime ~= 0 and self.currentUin ~= 0 and self.currentUin ~= AccountManager:getUin() then --切账号保存上一次计时
		setkv("game_mode_time_"..self.currentUin,self.realTime);
		local time = getkv( "game_mode_time_"..AccountManager:getUin());
		if time then
			self.realTime = time;
		end
	end
end

function AccountGameModeClass:ShowGameModeUI()
	-- local miniLobbyFrame =	getglobal("MiniLobbyFrame");
	-- if miniLobbyFrame ~= nil and miniLobbyFrame:IsShown() then
	-- 	local gameModeUI =	getglobal("MiniLobbyFrameGameMode");
	-- 	local gameModeText =	getglobal("MiniLobbyFrameGameModeText");
	-- 	gameModeText:SetText(self.titleName);
	-- 	gameModeText:SetTextColor(177,254,255);
	-- 	if self.mode == AccountGameModeEnum.GameType.VISITOR then
	-- 	    gameModeUI:Show();
	-- 	else
	-- 		gameModeUI:Hide();
	-- 	end
	-- end
	ShowMiniLobbyGameMode(self.titleName, self.mode == AccountGameModeEnum.GameType.VISITOR)  --mark by hfb for new minilobby

	local playMainFrame =	getglobal("PlayMainFrame");
	if playMainFrame ~= nil and playMainFrame:IsShown() then
		local gameModeUI =	getglobal("PlayMainFrameGameMode");
		local gameModeText =	getglobal("PlayMainFrameGameModeText");
		gameModeText:SetText(self.titleName);
		gameModeText:SetTextColor(177,254,255);
		if self.mode == AccountGameModeEnum.GameType.VISITOR then
		    gameModeUI:Show();
		else
			gameModeUI:Hide();
		end
	end
end

--游客模式显示认证弹窗  实名弹窗
function AccountGameModeClass:VisitorModeShowAuth()
	--[[GetGuideStep() == nil or GetGuideStep() ~= 7 新手引导 不弹实名窗口 	]]
	if AccountGameModeClass:GetGameMode() == AccountGameModeEnum.GameType.VISITOR and 
		IdentityNameAuthFrameIsShow() == 0 and AccountManager:getNickName() ~= "" and 
		(GetGuideStep() == nil or GetGuideStep() ~= 7) then

		if getglobal("PlayerExhibitionCenter"):IsShown() then
			--实名弹框埋点记录场景
			IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.enterPEC)
		end

		ShowIdentityNameAuthFrame()
	end	
end

function AccountGameModeClass:timeTick()
	if self.mode ~= AccountGameModeEnum.GameType.VISITOR then return end
	if self.timeTickThread then return; end
	self.timeTickThread  = true;
	threadpool:work(function()
		while self.timeTickThread do
			local time_str = self:UpdateTime();
			-- local miniLobbyFrame =	getglobal("MiniLobbyFrame");
			-- if miniLobbyFrame ~= nil and miniLobbyFrame:IsShown() then
			-- 	local time = getglobal("MiniLobbyFrameGameModeTime");
			-- 	time:SetText(time_str);
			-- end
			SetMiniLobbyGameModeTick(time_str) --mark by hfb for new minilobby

			local playMainFrame =	getglobal("PlayMainFrame");
			if playMainFrame ~= nil and playMainFrame:IsShown() then
				local time =	getglobal("PlayMainFrameGameModeTime")
				time:SetText(time_str);
			end
			
			if self.mode ~= AccountGameModeEnum.GameType.VISITOR then
				self.timeTickThread = false;
				self:ShowGameModeUI();
				break
			end
			threadpool:wait(1);
		end

	end);
end


function AccountGameModeClass:UpdateTime()
	self.realTime = self.realTime + 1;

    local code,showTime = self:isTimeTickStop();

	if code then
		--实名弹框埋点记录场景
		IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.gameModeTimeEnd)

		ShowIdentityNameAuthFrame(false, true);
		self.timeTickThread = false;
		setkv("game_mode_time_"..AccountManager:getUin(),self.realTime);
	end

	if self.realTime%20 == 0 then
		setkv("game_mode_time_"..AccountManager:getUin(),self.realTime);
	end

	local hour = math.floor(showTime/3600);
	local minute = math.floor((showTime - 3600*hour)/60);
	local second = showTime - 3600*hour - minute*60;
	return (hour >= 10 and hour or "0".. hour) .. ":" .. (minute >= 10 and minute or "0"..minute) .. ":" ..  (second >= 10 and second or "0"..second);
end

--[[是否开启 游客模式]]
function AccountGameModeClass:IsOpenVisitorMode()
	-- local apiid = ClientMgr:getApiId()
	
	-- if apiid == 2 then	--4399手游
	-- 	local state = Android:GetLoginFlag(apiid)
	-- 	if state then
	-- 		return false
	-- 	end 
	-- elseif apiid == 121 or apiid == 129 then	--4399pc
	-- 	return false
	-- end

	if isShouQPlatform() and isIOSShouQ() then
		return false
	end

	return true
end

--[[是否开启 防沉迷模式]]
function AccountGameModeClass:IsOpenAntiAddictionMode()
	-- local apiid = ClientMgr:getApiId()
	
	-- if apiid == 2 then	--4399手游
	-- 	local state = Android:GetLoginFlag(apiid)
	-- 	if state then
	-- 		return false
	-- 	end 
	-- elseif apiid == 121 or apiid == 129 then	--4399pc
	-- 	return false
	-- end

	return true
end

--[[是否开启 限制功能模式]]
function AccountGameModeClass:IsOpenFunctionLimit()
	local apiid = ClientMgr:getApiId()
	
	-- if apiid == 2 then	--4399手游
	-- 	local state = Android:GetLoginFlag(apiid)
	-- 	if state then
	-- 		return false
	-- 	end 
	-- elseif apiid == 121 or apiid == 129 then	--4399pc
	-- 	return false
	-- end

	return true
end

function GameMode_OnClick()
	--实名弹框埋点记录场景
	IdentityNameAuthClass:SetStatisticsPopupScene(IdentityNameAuthClass.StatisticsPopupScene.gameModeClick)

	IdentityNameAuthClass.IsShow = true
	ShowIdentityNameAuthFrame(true, true);
end

--[[获取账号当前所在城市]]
function GetAccountCity()
    local city = AccountManager.account and AccountManager.account.svrinfo and AccountManager.account.svrinfo.city or "unknown"
	if string.len(city) <= 0 then
		city = "unknown"
	end
	
	return city
end

--[[2019-10-01 00:00:00 时间转 时间戳]]
function  YMDToTimestamp1(ymd)
	if ymd == nil or type(ymd) ~= "string" then
        return 0
    end
   	
	local sctime = loadstring("return " .. string.gsub(ymd, "(%d+)-(%d+)-(%d+) (%d+):(%d+):(%d+)", "{year = %1, month = %2, day = %3, hour = %4, min = %5, sec = %6}"))()
	local time = os.time(sctime) or 0
	return time
end

--[[显示充值限制功能提示]]
function GameModeShowPayLimitHint(limittype)
	print("GameModeShowPayLimitHint1", limittype)
	function openAGM(phtype)
		if not phtype then
			return
		end

		GetInst("UIManager"):Open("AccountGameMode")
		local gmCtrl = GetInst("UIManager"):GetCtrl("AccountGameMode")
		gmCtrl:SetHintType(AccountGameModeEnum.LimitType.PAY)
		gmCtrl.model:SetSvrConfig("payLimintType", phtype)
		gmCtrl:Refresh()
	end

	local phType = AccountGameModeEnum.PayHintType
	local switch = {
		[phType.NONE] = function()
			return
		end,

		[phType.ONCE] = function()
			openAGM(phType.ONCE)
		end,

		[phType.AMOUNT] = function()
			openAGM(phType.AMOUNT)
		end,

		[phType.HISTORY] = function()
			MessageBox(4, GetS(22035))
		end,

		[phType.IOSDIPOSvr] = function()
			openAGM(phType.IOSDIPOSvr)
		end,

		[phType.UNAUTH] = function()
			MessageBox(40, GetS(22034), function(btn)
				if btn == "left" then
					ShowIdentityNameAuthFrame(true)
				end
			end)
		end,

		[phType.SPECIAL] = function()
			MessageBox(4, GetS(22040))
		end,
	}

	switch[limittype]()
end



