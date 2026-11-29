--[[
    云服主机初始化ConstAtLua中定义数据，非云服主机不要加载此文件
]]

-- 初始化ConstAtLua参数函数
local initConstData = function ()
    if type(LuaInterface.get_lua_const) == 'function' then
        local t = loadwwwcache('res.const')
        local c = LuaInterface:get_lua_const()
        if t and c then
            for k, v in pairs(t) do
                if type(v) ~= 'table' then if c[k] ~= nil then c[k] = v end end 
            end
            Log('cloudServerHost initConstData success ')
        else
            Log('cloudServerHost initConstData failed, no t or c')
        end
    else
        Log('cloudServerHost initConstData failed, not get_lua_const')
    end
end

-- 初始化advert_config数据
local GetConfigInfoData = function()
    threadpool:work(function()
        -- 云服config数据拉取
        WWW_get_cf_info_first();
        threadpool:wait(5)
        -- 拉取公告类型活动的数据
        WWW_file_rent_advert_config()
    end)
end
-- 房间通行证
local GetPassportInformation = function()
    local worldDesc = AccountManager:getCurWorldDesc();
    Log("GetPassportInformation")
    if worldDesc then
        Log("GetPassportInformation worldname, owneruin, realowneruin，passportflag"..worldDesc.worldname..worldDesc.owneruin..worldDesc.realowneruin..worldDesc.passportflag)
        CheckPassPortInfo(worldDesc)
    end
end
local cloudServerHostLoad = function()
    -- 初始化ConstAtLua参数
    initConstData()
    -- 云服server数据初始化
    InitServerUrls();
    GetConfigInfoData()

    GetPassportInformation()
end

return cloudServerHostLoad
