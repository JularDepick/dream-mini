--全局引用表
local util = {}
 
local function k_include(tab, value)
    for k,v in pairs(tab) do
      if k == value then
          return true
      end
    end
    return false
end

mnw_my_global = {
	--存储全局变量列表
	g = {},
	-- interface = interface.lua,
	--UiBase = UiBase.lua,
	--CONFIG = cfg.lua,
	--util = util,
}

function mnw_my_global:SetG(key, g)
	if ClientMgr and ClientMgr:getApiId() == 999 then 
		if k_include(mnw_my_global.g, key) then
			error("key duplication")
		end
	end
	mnw_my_global.g[key] = g
end

function mnw_my_global:GetG(key)
	return mnw_my_global.g[key]
end





setmetatable(mnw_my_global, {
	__index = function(t, key)
		return t:GetG(key)
	end,
	__newindex = function(t, k, v)
		error("mnw_my_global is read-only..")
	end
})




