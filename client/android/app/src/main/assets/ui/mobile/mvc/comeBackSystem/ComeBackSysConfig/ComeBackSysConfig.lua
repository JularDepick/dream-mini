--声明
local ComeBackSysConfig = Class("ComeBackSysConfig")

--实例
local instance = nil

--获取实例
function ComeBackSysConfig:GetInst()
	if instance == nil then 
		instance = ClassList["ComeBackSysConfig"].instance()
	end 
	return instance
end

--初始化
function ComeBackSysConfig:Init()
	--服务器配置
	self.serverCfg = {}
	-- 冒险回归状态
	self.EventDef = {
		"comeback_status",                 -- 1回归系统
		"comeback_active",                 -- 2激活回归系统
		"forbid_task",                     -- 3禁止做任务
		"task_sign",                       -- 4签到占位符
		"task_login",                      -- 5登录占位符
		"task_relogin",                    -- 6累计登录占位符
		"forbid_online_report",            -- 7禁止联机上报
		"forbid_waterfriend_report",       -- 8禁止替好友浇水
		"forbid_inviteonline_report"       -- 9禁止邀请好友联机
	}
end

--重置配置
function ComeBackSysConfig:ResetCfg()
	self.serverCfg = {}
end

function ComeBackSysConfig:GetCfgByKey(key)
	return self.serverCfg[key]
end

function ComeBackSysConfig:SetCfgByKey(key, value)
	self.serverCfg[key] = value
end

--[[ 回归系统开关配置
	status = 1 表示 “回归系统”状态打开
	status = 2 表示 “激活回归系统”状态打开
	status = 3 表示 “回归系统”状态 和“激活回归系统”状态都是打开的]]
function ComeBackSysConfig:InitComeBackStatus(status)
    local def = self.EventDef
	local num, temp = 1, 0
	for i = 1, #def do
		temp = LuaInterface:band(status, num)  -- 二进制 & 操作
		self:SetCfgByKey(def[i], temp == num)
		num = LuaInterface:lshift(num, 1)      -- 左移1位
	end
end

-- 距离上一次登陆相隔天数
function ComeBackSysConfig:InitComeBackLeaveDays(interval)
	self:SetCfgByKey("leavedays", interval)
end

-- 冒险活动剩余时间
function ComeBackSysConfig:InitComeBackShowDays(interval)
	self:SetCfgByKey("showdays", interval)
	GetInst("UIManager"):GetCtrl("ComeBackEntrance"):RefreshPanelTimer()
end

-- 冒险回归主界面刷新标记
function ComeBackSysConfig:SetAdventurePanelRefreshState(status)
	self:SetCfgByKey("adventurepanel_refresh", status)
end

-- 冒险回归兑换记录刷新标记
function ComeBackSysConfig:SetRecordPanelRefreshState(status)
	self:SetCfgByKey("recordpanel_refresh", status)
end

-- 冒险回归任务上报 event，目前仅上报4，5，6任务
function ComeBackSysConfig:RequestEvent(event)

	local back_event_callback = function(ret)
		if ret and ret.ret == 0 then

			-- 刷新最新状态
			self:InitComeBackStatus(ret.msg.status)

			-- 标记冒险回归主界面需要刷新
			self:SetAdventurePanelRefreshState(true)
		end
	end

	-- 增加参数
	local platform = ClientMgr:getPlatform()
	local ver = ClientMgr:clientVersionStr()
	local apiid = ClientMgr:getApiId()
	local country = get_game_country() or "nil"
	local s1 = http_getS1()
	local param = string.format("%s&p=%s&a=%s&v=%s&c=%s", s1, platform, apiid, ver, country)

	local cf_url = string.format("%sminiw/mission?act=back_event&event=%d&%s", g_http_root, event, param)
	ns_http.func.rpc(cf_url, back_event_callback, nil, nil, true)
end

-- 判断事件是否需要上报
function ComeBackSysConfig:IsNeedReportEvent(event)
	
	-- 判断是否还在活动时间，判断是否禁止做任务，判断当前任务是否被禁止上报
	-- 7\8\9分别为禁止联机、替好友浇水、邀请好友联机任务上报，其对应的event分别为4\5\6
	local def = self.EventDef
	if not self:GetCfgByKey(def[1]) or self:GetCfgByKey(def[3]) 
		or self:GetCfgByKey(def[event + 3]) then
		return false
	end
	return true

end

-- 标记是否切换账号
function ComeBackSysConfig:SetSwitchAccountStatus(status)
	self:SetCfgByKey("switchaccount", status)
end