
-- 定义开发者加载器，加载开发者接口相关功能
_G.ScriptSupportLoad = {

    constructor = function(self)
    end,

    -- 加载开发者接口功能系统
    loadSSSystem = function(self, owid)
        local dirpath = ScriptSupportSetting:getScriptDirPath(owid)
        local findlist = dirpath and ScriptSupportCtrl:findFromDir(dirpath)
        if not findlist then
            return
        end
    
        for _, findinfo in ipairs(findlist) do
            if findinfo.isdir then
                local dirname = findinfo.name
                local fullpath = dirpath .. dirname
                self:loadTriggerDir(dirname, fullpath)
                print("SS Load! script dir fullpath=" .. fullpath)
            end
        end
    end,

    -- 加载开发者接口功能系统(插件包)
    loadSSSystem_ModPacket = function(self, owid, dirpath, sstype, sstype_origin)
        if not sstype then
            return
        end

        for _, scripttype in pairs(ScriptSupportCtrl.scriptType) do
            sstype.scripttype = scripttype
            sstype_origin.scripttype = scripttype

            local dirname = ScriptSupportSetting:typeToName(sstype_origin)
            local fullpath = dirpath .. dirname
            self:loadTriggerDir(dirname, fullpath, sstype)
            print("SS Load modpacket! script dir fullpath=" .. fullpath)
        end
    end,

    -- 释放开发者接口功能系统
    releaseSSSystem = function(self)
        -- 清理变量库

    end,

    -- 加载开发者接口文件配置
    -- param : dirname : string : 脚本目录
    -- param : dirpath : string : 全目录
    -- param : sstype : table : 触发器/脚本类型
    loadTriggerDir = function(self, dirname, dirpath, sstype)
        -- 当前加载类型
        sstype = sstype or ScriptSupportSetting:nameToType(dirname)
        if not sstype or not next(sstype) then
            print("SS ERROR! load scriptsupport data failed! dirname=" .. tostring(dirname))
            return
        end

        self:loadTriggerData(sstype, dirpath)
    end,

    -- 加载触发器数据
    -- param : sstype : table : 触发器/脚本配置类型
    -- param : dirpath : string : 脚本目录
    loadTriggerData = function(self, sstype, dirpath)
        local cfgpath = dirpath .. '/config.lua'

        print('<loadTriggerData> cfgpath=', cfgpath)
        local groups = ScriptSupportSetting:loadConfigFile(cfgpath, false, sstype)
        if not groups or not next(groups) then
            return
        end

        -- 调试信息缓存
        if ScriptSupportDebug:getDebugOnOff() then
            local scripttype = sstype and sstype.scripttype
            if scripttype == ScriptSupportCtrl.scriptType.trigger then
                ScriptSupportDebug:setTriggerConfig(sstype, groups)
            end
        end

        -- 解析
        --print('== groups=', groups)
        for gidx, group in ipairs(groups) do
            --print('== group=', group)
            for didx, info in ipairs(group) do
                --print('== info=', info)
                self:loadScriptInfo(sstype, dirpath, info)
            end
        end
    end,

    -- 加载脚本详情
    loadScriptInfo = function(self, sstype, dirpath, info)
        local toggle = info.toggle
        local scripttype = info.type -- 1.纯脚本，2.触发器 [ScriptSupportCtrl.scriptType]

        -- 纯脚本开关关闭不需要加载
        if toggle == false then
            if scripttype == ScriptSupportCtrl.scriptType.scriptedit or scripttype == ScriptSupportCtrl.scriptType.pyscript then
                return
            end
        end

        -- 文件加载 or 命令加载
        local content = ScriptSupportSetting:loadScriptContentByInfo(sstype, dirpath, info)
        --print('<loadScriptInfo> content=', content)
        if not content or string.len(content) == 0 then
            return
        end

        -- 调试信息缓存
        if ScriptSupportDebug:getDebugOnOff() then
            ScriptSupportDebug:setTriggerInfo(info)
        end

        -- 传到开发者端，在开发者端加载
        local title = info.title or ''

        -- 条件，局部触发器
        local reqkey, reqval
        if ScriptSupportCtrl:checkLocalMainType(sstype.name) then
            local require = sstype.require or {}
            reqkey, reqval = next(require)
        end

        scriptsupport.push_ss_pushscript(scripttype, content, title, reqkey, reqval, sstype.modpacketid)
    end,
}
ScriptSupportLoad:constructor() -- 构造


-----------------------------------------------------------------------------------------


-- 进入初始化
function ScriptSupportInit(owid)
    
    -- 调试信息缓存
    if ScriptSupportDebug:getDebugOnOff() then
        ScriptSupportDebug:clearTriggerConfig()
        ScriptSupportDebug:clearTriggerInfo()
    end
    
    local isAdventureMode = WorldMgr and WorldMgr:isAdventureMode() or false
    if not isAdventureMode then
        ScriptSupportLoad:loadSSSystem(owid)
    elseif ClientMgr and ClientMgr:isPC() and ClientMgr:getApiId() == 999 then -- 方便测试
        ScriptSupportDebug:setDebugOnOff(true) --冒险
    end

    -- 调试信息缓存
    if ScriptSupportDebug:getDebugOnOff() then
        ScriptSupportDebug:startLog() -- 开始log
    end
end

-- 退出释放
function ScriptSupportRelease()
    --print('======================SS Release=============')
    ScriptSupportDebug:endLog() -- 结束log
    ScriptSupportLoad:releaseSSSystem()
end

-- 进入地图，初始化
function ScriptSupportWorldEnter(owid)
    if ScriptSupportReport then
        ScriptSupportReport:Init()
    end
    ScriptSupportConfig:load(owid)
end

-- 离开地图，释放
function ScriptSupportWorldQuit()
    ScriptSupportConfig:save()
    if ScriptSupportReport then
        ScriptSupportReport:Clean()
    end
end

-- 调用游戏侧方法打印忽略
local _LogIgnoreList_ = {
    ['varlib'] = {
        ['updateVarData'] = true,
    },
    ['actor'] = {
        ['getPosition'] = true,
        ['getObjType'] = true,
    },
    ['varlib2'] = {
        ['getLibVar'] = true,
    },
}
function SSDebug_CheckLogIgnore(service, method)
    local ignoreMothed = service and _LogIgnoreList_[service]
    if ignoreMothed then
        if method and ignoreMothed[method] then
            return true
        end
    end
    return false
end

-- 触发器触发事件
-- eventname : string : 事件名
-- eventparams : table : 事件参数 (参考SSTParseParam返回，传递值)
function ScriptSupport_TriggerEvent(eventname, eventparams)
    local params = eventparams and copy_table(eventparams) or {}

    -- -- def 作为传递的事件参数，继续使用json处理，其他数据使用C定义的格式
    -- local def = params.def
    -- if def then
    --     local ok, jsondef = pcall(JSON.encode, JSON, def)
    --     if ok and jsondef then
    --         params.def = jsondef
    --     end
    -- end
    -- -- ex_customparams 作为传递的自定义参数，继续使用json处理，其他数据使用C定义的格式
    -- local customs = params.ex_customparams
    -- if customs then
    --     local ok, jsoncustom = pcall(JSON.encode, JSON, customs)
    --     if ok and jsoncustom then
    --         params.ex_customparams = jsoncustom
    --     end
    -- end

    -- 触发器触发事件 
    local obevent = observer_event_parse(params)
    if obevent then
        scriptsupport.ss_trigger_event(eventname, obevent)
    end
end

-----------------------------------------------------------------------------------------

-- 配置开发者系统加载模式 (作为table的key传递到开发者VM，名称长度小于128)
_G.ScriptSupportLoadMode = {
    ssvar1 = false, -- 变量改版前
    ssvar2 = true, -- 通用变量模式，整合了对象库和变量库
    debug = nil, -- 调试模式(lock时计算)
    pc = nil, -- 是否是PC端(由C代码计算并传递)
}

-- 获取记载模式(加锁)
-- return : @1 : number : 加载模式配置数量，<0表示获取失败
local LoadModeBuffer = nil
function ScriptSupport_LockLoadModeCount()
    if LoadModeBuffer then
        return -1
    end

    LoadModeBuffer = {}
    for k, v in pairs(ScriptSupportLoadMode) do
        if v then
            table.insert(LoadModeBuffer, k)
        end
    end

    -- 调试模式是否开启
    if ScriptSupportDebug:getDebugOnOff() then
        table.insert(LoadModeBuffer, "debug")
    end

    return #LoadModeBuffer
end

-- 获取记载模式(解锁)
function ScriptSupport_UnockLoadModeCount()
    if LoadModeBuffer then
        LoadModeBuffer = nil
    end
end

-- 通过索引获取加载模式
-- param : index : number : 索引(从1开始)
-- return : @1 : string : 加载模式
function ScriptSupport_GetLoadModeByIndex(index)
    return LoadModeBuffer and LoadModeBuffer[index] or ""
end

-- 检测是否保留启用改版前功能
function ScriptSupport_CheckLoadMode_ssvar1()
   return ScriptSupportLoadMode.ssvar1 or false
end

-- 检测是否启用通用变量模式
function ScriptSupport_CheckLoadMode_ssvar2()
    return ScriptSupportLoadMode.ssvar2 or false
 end
 
-----------------------------------------------------------------------------------------


-- 导出
-- srcdir : string : 地图触发器目录
-- dirpath : string : 导出目录
function SSGMCommand_Export(srcdir, dirpath)
    if not dirpath then
        print('export dirpath is error!!! dirpath=[' .. tostring(dirpath) .. ']')
        return
    end

    local outlist = ScriptSupportCtrl:findFromDir(srcdir)
    if not outlist then
        return
    end

    for _, findinfo in ipairs(outlist) do
        if findinfo.isdir then
            local dirname = findinfo.name
            local dirsrc = srcdir .. '/' .. dirname .. '/'
            local dirdst = dirpath .. '/' .. dirname .. '/'

            local ret = ScriptSupportSetting:exportSettingScript(dirsrc, dirdst)
            if not ret then
                print('setting export dirpath is error!!! dirsrc=[' .. tostring(dirsrc) .. '] dirdst=[' .. tostring(dirdst) .. ']')
            end
        end
    end
end

-- 导入
-- dirpath : string : 导入目录
-- dstdir : string : 地图触发器目录
function SSGMCommand_Import(dirpath, dstdir)
    if not dirpath or not ScriptSupportCtrl:checkDirectoryExist(dirpath) then
        print('import dirpath is error!!! dirpath=[' .. tostring(dirpath) .. ']')
        return
    end

    local outlist = ScriptSupportCtrl:findFromDir(dirpath)
    if not outlist then
        return
    end

    for _, findinfo in ipairs(outlist) do
        if findinfo.isdir then
            local dirname = findinfo.name
            local dirsrc = dirpath .. '/' .. dirname .. '/'
            local dirdst = dstdir .. '/' .. dirname .. '/'

            local ret = ScriptSupportSetting:importSettingScript(dirsrc, dirdst)
        end
    end
end

-- 导出config缓存
function SSGMCommand_ExportCfg()
    --[[
    local dirpath = "data/exportcfg"
    -- 创建目录
    ScriptSupportCtrl:createDirectory(dirpath)

    local config = loadwwwcache('config')
    local servicesconfig = config.services
    local content = 

    -- 写文件
    local filepath = dirpath .. '/config.lua'
    filepath = LuaInterface:getStdioRoot() .. filepath
    
    local file = io.open(filepath, 'w')
    if file then
        file:write(content)
        file:close()
    end
    --]]
end

-- 热更，写入热更代码，模拟热更执行
function SSGMCommand_Hotfix()
end

-- GM 命令 command (/SSCMD)
-- param1 : string or nil : 参数1
-- param2 : string or nil : 参数2
-- param3 : string or nil : 参数3
-- param4 : string or nil : 参数4
function ScriptSupportGMCommand(param1, param2, param3, param4)
    print('--SSCMD-- param1=[' .. tostring(param1) .. '],param2=[' .. tostring(param2) .. '],param3=[' .. tostring(param3) .. '],param4=[' .. tostring(param4) .. ']')

    param1 = param1 and string.lower(param1)
    param2 = param2 and string.lower(param2)
    param3 = param3 and string.lower(param3)
    param4 = param4 and string.lower(param4)

    if param1 == 'export' then -- 导出s
        local srcdir = 'data/w' .. tostring(ScriptSupportCtrl:getCurOwid()) .. '/ss/trigger'
        local dstdir = param2 .. "/ss/trigger"
        SSGMCommand_Export(srcdir, dstdir)

        -- 插件包
        if ModMgr then
            local modCount = ModMgr:getMapModCount()
            for idx = 1, modCount do
                local moddesc = ModMgr:getMapModDescByIndex(idx-1)
                if moddesc then
                    srcdir = moddesc.rootDir .. "/ss/trigger"
                    dstdir = param2 .. "/" .. moddesc.uuid .. "/ss/trigger"
                    SSGMCommand_Export(srcdir, dstdir)
                end
            end
        end
    elseif param1 == 'import' then -- 导入
        local srcdir = param2 .. "/ss/trigger"
        local dstdir = 'data/w' .. tostring(ScriptSupportCtrl:getCurOwid()) .. '/ss/trigger'
        SSGMCommand_Import(srcdir, dstdir)

        -- 插件包
        if ModMgr then
            local modCount = ModMgr:getMapModCount()
            for idx = 1, modCount do
                local moddesc = ModMgr:getMapModDescByIndex(idx-1)
                if moddesc then
                    srcdir = param2 .. "/" .. moddesc.uuid .. "/ss/trigger"
                    dstdir = moddesc.rootDir .. "/ss/trigger"
                    SSGMCommand_Import(srcdir, dstdir)
                end
            end
        end
    elseif param1 == 'exportcfg' then
        SSGMCommand_ExportCfg()
    elseif param1 == 'hotfix' then
        -- 热更代码会多次执行
        threadpool:work(function()
            SSGMCommand_Hotfix()
            SSGMCommand_Hotfix()
            SSGMCommand_Hotfix()
        end)
    else
        -- for test
        if param1 == 'rebuild' then
            print('------------- rebuild begin --------------')
            dofile("./res/luascript/scriptsupport/ScriptSupportConfig.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportSetting.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportCtrl.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportTrigger.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportTriggerFactor.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportLoad.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportDebug.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportFunc.lua")
            dofile("./res/luascript/scriptsupport/ScriptSupportTask.lua")
            print('------------- rebuild end --------------')
        elseif param1 == 'debug' then

            local uuidStr = "testforpackmodpacket"
            local plugins = {
                [2] = {
                    {ID = 408},
                    {ID = 123},
                }
            }
            -- 打包触发器/脚本
            if SSMainManager then
                SSMainManager:PackModPacket(uuidStr, plugins)
            end
        elseif param1 == "debug2" then
            
            local uuidStr = "testforpackmodpacket"
            local plugins = {
                [2] = {
                    {ID = 408},
                    {ID = 123},
                }
            }
            -- 加载触发器/脚本
            if SSMainManager then
                SSMainManager:LoadModPacket(uuidStr, plugins)
            end
        end
    end
end

