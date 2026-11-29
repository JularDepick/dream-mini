local mnw = _G.mnw_my_global
local Config = {}

--打印开关
Config.bLogOpen = true
Config.logPreStr = "[my_print]:"

--只有内测才打开日志开关
if ClientMgr and ClientMgr:getApiId() ~= 999 then
	Config.bLogOpen = false
end


Config.ScriptEventId = {
	OnClick = 4,
} 



mnw:SetG("CONFIG", Config)
