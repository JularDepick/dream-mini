
local defCode = {}
defCode.Desc = [=[
-- description: config code
]=]
defCode.Beg = [=[
return {
]=]
defCode.End = [=[
}
]=]
defCode.groupBeg = [=[
    {
        groupname = [[<string:gname>]],
]=]
defCode.groupEnd = [=[
    },
]=]
defCode.fieldBeg = [=[
        {
]=]
defCode.fieldEnd = [=[
        },
]=]
defCode.fieldType = {
    type = 1, -- number
    title = 2, -- string
    desc = 2,
    file = 2,
    triggerid = 2,
    event = 3, -- table
    condition = 3,
    action = 3,
    toggle = 4, -- bool
}
local scriptCodeTamplate1 = {
    [=[-- description: script code]=],
    [=[]=],
}
local scriptCodeTamplate2 = {
    [=[]=],
    [=[--------------------------------------------------------------------]=],
    [=[--{{{ 游戏开始，执行一次  <game start> run once!]=],
    [=[--### template : 初始化  init ###  ]=],
    [=[--[==[ 定义lua变量,执行开发者API等   ]=],
    [=[local msg = 'hello, mini world!']=],
    [=[Game:msgBox(msg)]=],
    [=[--]==]]=],
    [=[]=],
    [=[--### template : 注册触发器   register tigger ###]=],
    [=[--[==[ 使用表情动作，弹消息[msg]  ]=],
    [=[local function func_event(param)]=],
    [=[    local playerid = CurEventParam.TriggerByPlayer]=],
    [=[    if playerid then]=],
    [=[        local ret, name = Player:getNickname(playerid)]=],
    [=[        if ret == ErrorCode.OK then]=],
    [=[            Chat:sendSystemMsg('[' .. name .. '] say mini')]=],
    [=[        end]=],
    [=[    end]=],
    [=[end]=],
    [=[ScriptSupportEvent:registerEvent('Player.PlayAction', func_event)]=],
    [=[--]==]]=],
    [=[--}}}]=],
    [=[]=],
    [=[--------------------------------------------------------------------]=],
    [=[--{{{ 游戏时钟，每时钟(50ms)执行一次  <game tick> run once per tick!]=],
    [=[--[==[]=],
    [=[local bloodtick = 0]=],
    [=[return function()]=],
    [=[    -- 房主每秒回复1点血   ]=],
    [=[    bloodtick = bloodtick + 1]=],
    [=[    if bloodtick >= 20 then]=],
    [=[        bloodtick = 0]=],
    [=[]=],
    [=[        local playerid = 0 -- 房主]=],
    [=[        local ret, hp = Player:getAttr(playerid, PLAYERATTR.CUR_HP)]=],
    [=[        if ret == ErrorCode.OK then]=],
    [=[            hp = hp + 1]=],
    [=[            Player:setAttr(playerid, PLAYERATTR.CUR_HP, hp)]=],
    [=[        end]=],
    [=[    end]=],
    [=[end]=],
    [=[--]==]]=],
    [=[--}}}]=],
    [=[]=],
}
defCode.luaScriptSample1 = table.concat(scriptCodeTamplate1, '\n')
defCode.luaScriptSample2 = table.concat(scriptCodeTamplate2, '\n')
defCode.pyScriptSample = ''

--[==[ sample:
local config = {
    {
        groupname = <string:gname>,
        {type=1, file=<string>, title=<string>, ...},
        {type=1, file=<string>, title=<string>, ...},
    },
    {
        groupname = <string:gname>,
        {type=1, file=<string>, title=<string>, ...},
        {type=1, file=<string>, title=<string>, ...},
    },
}
--]==]

-- 定义开发者接口编辑设置
_G.ScriptSupportSetting = {

    constructor = function(self)
        -- 缓存数据，缓存最近读取的地图配置信息
        self.owid = nil
        self.config = {}
        self.modpacketid = nil
        self.triggeridTo = {} -- 触发器唯一ID映射    
        self.reportFlag = false -- 上报标记(字符串审核上报)
        self.luaScriptSample = nil
        self.pyScriptSample = nil
    end,

    -- 转换type到Name
    -- typeD : 脚本类型 {name=string, require=nil, scripttype=number}
    typeToName = function(self, typeD)
        local name = typeD.name
        local require = typeD.require
        local scripttype = typeD.scripttype
        if not name then
            print("SS ERROR! sstype to name failed! sstype=", typeD)
            return 'error'
        end

        -- require
        if type(require) == 'table' then
            local key, value = next(require) -- 只支持第一个
            local param
            if ScriptSupportCtrl.requireKey[key] then
                param = '_' .. key .. '_' .. tostring(value)
                name = name .. param
            end
        end

        -- scripttype
        name = name .. ('_' .. ScriptSupportCtrl.scriptTypeKey .. '_' .. tostring(scripttype))
        return name
    end,

    -- 转换name到type
    -- name : string : type转换成的string
    nameToType = function(self, name)
        if type(name) ~= 'string' then
            return {}
        end

        local function getFeild(str, index)
            if not index then
                return
            end

            local begi, endi = string.find(str, '_', index)
            if not begi or not endi then
                local len = #str
                if len == 0 then
                    return
                else
                    begi, endi = 1, len+1
                end
            end

            local strFeild = string.sub(str, index, endi-1)
            if not strFeild then
                return
            end

            return endi+1, strFeild
        end

        local typeD = {}
        local index = 1
        local begi, endi
        local strKey, strVal

        -- name
        index, strVal = getFeild(name, index)
        if not strVal or not ScriptSupportCtrl.mainType[strVal] then
            return typeD
        end
        typeD.name = strVal

        -- require + scripttype
        local len = string.len(name)
        while index <= len do
            index, strKey = getFeild(name, index)
            if not index then
                return typeD
            end
            index, strVal = getFeild(name, index)
            if not index then
                return typeD
            end

            if strKey == ScriptSupportCtrl.scriptTypeKey then -- scripttype
                typeD.scripttype = tonumber(strVal)
            elseif ScriptSupportCtrl.requireKey[strKey] then -- require
                typeD.require = typeD.require or {}
                typeD.require[strKey] = tonumber(strVal)
            end
        end
        return typeD
    end,

    -- 检测当前加载类型是否无误
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    checkLoadedType = function(self, sstype)
        if not self.owid then
            return false
        end

        -- 插件包
        if sstype.modpacketid ~= self.modpacketid then
            return false
        end

        local name = self:typeToName(sstype) -- sstype.name
        if not name then
            return false
        end
        if not self.config[name] then
            return false, name
        end

        return true, name
    end,

    -- 清理加载的类型
    clearLoadedType = function(self, sstype)
        if not self.owid then
            return false
        end

        -- 插件包
        if sstype.modpacketid ~= self.modpacketid then
            return false
        end

        local name = self:typeToName(sstype) -- sstype.name
        if not name then
            return false
        end

        self.config[name] = nil

        return true
    end,

    -- 获取地图路径
    getMapDirPath = function(self, owid, modpacketid)
        if not owid then
            if not modpacketid then
                print("SS ERROR! owid is nil & modpacketid is nil!")
                return nil
            else
                -- 指定插件包打包路径(查看外部插件包的路径)
                local moddesc = ModMgr and ModMgr:getModDescByUUID(modpacketid)
                if moddesc then
                    return moddesc.rootDir .. "/"
                else
                    print("SS ERROR! modpacket can not found! modpacketid=" .. tostring(modpacketid))
                    return nil
                end
            end
        else
            if not modpacketid then
                --家园需求
                if AccountManager and AccountManager.getSpecialType and 1 == AccountManager:getSpecialType() then
                    return 'data/homegarden/homegarden_map/w' .. tostring(owid) .. '/'
                end
                -- 指定地图路径
                    return 'data/w' .. tostring(owid) .. '/'
            else
                -- 指定插件包路径(查看地图内插件包的路径)
                local moddesc = ModMgr and ModMgr:getMapModDescByUUID(modpacketid)
                if moddesc then
                    return moddesc.rootDir .. "/"
                else
                    print("SS ERROR! modpacket can not found! modpacketid=" .. tostring(modpacketid) .. ", owid=" .. tostring(owid))
                    return nil
                end
            end
        end
    end,

    -- 获取脚本路径
    getScriptDirPath = function(self, owid, modpacketid)
        local mapdir = self:getMapDirPath(owid, modpacketid)
        if mapdir then
            return mapdir .. 'ss/trigger/'
        end
    end,

    -- 获取脚本文件路径
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    getScriptFileDirPath = function(self, sstype, owid)
        owid = owid or self.owid -- nil 表示外部使用，目前仅插件包会查看
        local modpacketid = sstype and sstype.modpacketid
        local dirpath = self:getScriptDirPath(owid, modpacketid)
        if dirpath then
            local name = self:typeToName(sstype)
            if name then
                return dirpath .. name .. '/'
            end
        end
    end,

    -- 删除文件，删除前先做备份
    -- filepath : string : 文件路径
    delScriptFile = function(self, path, filename)
        if not path or not filename then
            return false
        end
        local filepath = path .. filename
        if ScriptSupportCtrl:checkFileExist(filepath) then
            ScriptSupportCtrl:delFile(filepath)
            return true
        end
        return false
    end,

    -- 创建脚本路径
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    makeScriptPath = function(self, sstype)
        local ret, name = self:checkLoadedType(sstype)
        if not ret then
            return
        end

        local owid = self.owid
        if not owid then
            return
        end

        -- data/w999999999999/
        local modpacketid = sstype and sstype.modpacketid
        local path = self:getMapDirPath(owid, modpacketid)
        if not path or not ScriptSupportCtrl:checkDirectoryExist(path) then
            return
        end

        -- data/w999999999999/ss/trigger/
        -- data/w999999999999/ss/trigger/block_bid123_st1/
        path = self:getScriptDirPath(owid, modpacketid)
        path = path .. (name .. '/')

        --print('== path 3 ==', path)
		if not ScriptSupportCtrl:checkDirectoryExist(path) then
			ScriptSupportCtrl:createDirectory(path)
        end
        return path
    end,

    -- 随机出新的未使用的文件名
    -- dirpath : string : 目录路径
    -- scripttype : number : 脚本类型 ScriptSupportCtrl.scriptType
    -- [return] : filepath 文件路径
    randomNewFileName = function(self, dirpath, scripttype)
        local curtime = os.time()
        for i = 1, 99 do       -- 异常超出保护
            local val = curtime * 100 + i
            local filename = 'script_' .. tostring(val)
            if scripttype == ScriptSupportCtrl.scriptType.pyscript then
                filename = filename .. '.py'
            else
                filename = filename .. '.lua'
            end
            local pathscript = dirpath .. filename
            if not ScriptSupportCtrl:checkFileExist(pathscript) then
                return filename
            end
        end
    end,

    -- 设置触发器映射
    setTriggeridTo = function(self, info, group)
        local triggerid = info.triggerid
        if triggerid then
            self.triggeridTo[triggerid] = {info=info, group=group}
            self:Callback_TriggerSet(triggerid, info) -- 触发器被设置(创建)
        end
    end,

    -- 清除触发器映射
    clearTriggeridTo = function(self, info)
        local triggerid = info.triggerid
        if triggerid then
            self:Callback_TriggerDel(triggerid, info) -- 触发器被移除
            self.triggeridTo[triggerid] = nil
        end
    end,
    
    -- 清空所有触发器映射
    cleanAllTriggeridTo = function(self)
        for triggerid, v in pairs(self.triggeridTo) do
            local info = v.info
            self:Callback_TriggerDel(triggerid, info) -- 触发器被移除
        end
        self.triggeridTo = {}
    end,

    -- 获取触发器映射
    -- triggerid : string : 触发器唯一ID
    -- [return] : 触发器数据，找不到数据返回nil
    getInfoByTriggerid = function(self, triggerid)
        if triggerid then
            local data = self.triggeridTo[triggerid]
            if data then
                return data.info
            end
        end
    end,

    -- 获取触发器组映射
    -- triggerid : string : 触发器唯一ID
    -- [return] : 触发器组数据，找不到数据返回nil
    getGroupByTriggerid = function(self, triggerid)
        if triggerid then
            local data = self.triggeridTo[triggerid]
            if data then
                return data.group
            end
        end
    end,

    -- 加载并解析config
    -- content : string : config配置字符串
    -- sstype : table : 触发器/脚本类型
    loadConfigByContent = function(self, content, sstype)
        if not content then
            return {}
        end

        local tdata

        -- V2 版本使用
        local ver2 = ScriptSupportCtrl:checkVersionV2(content)
        if ver2 then
            tdata = self:loadConfigByContentV2(content, sstype)
        else
            tdata = self:loadConfigByContentV1(content)
        end

        -- 注册到索引
        if tdata then
            for _, group in ipairs(tdata) do
                for _, info in ipairs(group) do
                    -- 触发器索引映射
                    self:setTriggeridTo(info, group)
                end
            end
        end

        return tdata or {}
    end,

    -- 加载并解析config V1
    -- content : string : config配置字符串
    loadConfigByContentV1 = function(self, content)
        if not content then
            return
        end

        local tdata

        local func = assert(loadstring(content))
        if func then
            tdata = func()
        end
        if not tdata then
            return
        end

        -- 解析field的json到table
        local fieldType = defCode.fieldType
        for _, group in ipairs(tdata) do
            for _, info in ipairs(group) do
                for key, v in pairs(info) do
                    local fieldcell = fieldType[key]
                    if fieldcell == 3 then -- json
                        local value = ScriptSupportCtrl:jsonToTable(v)
                        info[key] = value or {}
                    end
                end
            end
        end

        -- 检测迷你号(有迷你号才检测)
        if tdata.mini and not ScriptSupportCtrl:checkScriptMini(tdata.mini) then
            return
        end

        return tdata
    end,

    -- 加载并解析config V2
    -- content : string : config配置字符串
    -- sstype : table : 类型校验，nil时跳过校验
    loadConfigByContentV2 = function(self, content, sstype)
        if not content then
            return
        end

        -- 去掉描述，同时校验
        if sstype then
            local content, descCfg = ScriptSupportCtrl:destroyScriptCode(content, sstype)
            if not descCfg or (not descCfg.mini and not descCfg.modpacket) then
                local errorlog = ""
                if descCfg and descCfg.mini then
                    errorlog = "mini"
                elseif descCfg and descCfg.modpacket then
                    errorlog = "modpacket"
                end
                print("SS ERROR! check desc failed! [" .. errorlog .. "] content=" .. string.sub(content, 1, ScriptSupportCtrl.descLength))
                return
            end
        end

        local tdata

        -- 执行
        local func = assert(loadstring(content))
        if func then
            tdata = func()
        end

        return tdata
    end,

    -- 加载config文件
    -- cfgpath : string : 文件路径
    -- reportFlag : boolean : 上报标记
    -- sstype : table : 类型
    loadConfigFile = function(self, cfgpath, reportFlag, sstype)
        local content = self:readFile(cfgpath)
        self.reportFlag = reportFlag or false

        return self:loadConfigByContent(content, sstype)
    end,

    -- 加载设置脚本
    -- owid : 地图ID
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- [return] : groups 组列表 {[1]=group, [2]=gourp, ...}
        -- group : 组 {groupname=string, [1]=info, [2]=info, ...}
            -- groupname : string : 组名称
            -- info 信息 {type=number, file=string, title=string, ...}
    loadSettingScript = function(self, owid, sstype)
        -- 校验插件包
        if sstype.modpacketid ~= self.modpacketid or owid ~= self.owid then
            self.owid = owid
            self.modpacketid = sstype.modpacketid
            self.config = {}
        else
            -- 若已加载，返回缓存
            local ret, name = self:checkLoadedType(sstype)
            if ret then
                local groups = self.config[name]
                if groups then
                    return groups
                end
            end
        end

        -- 重新加载
        local name = self:typeToName(sstype) -- sstype.name
        if not name then
            print("SS ERROR! name make failed! sstype=", sstype)
            return
        end

        local path = self:getScriptFileDirPath(sstype, owid)
        --print('=========<loadSettingScript> path=', path)
        local cfgpath = path and (path .. 'config.lua')
        if not cfgpath then
            print("SS ERROR! cfgpath make failed! path=" .. tostring(path))
            return
        end

        -- 执行
        local tdata = self:loadConfigFile(cfgpath, true, sstype) or {}
        self.config[name] = tdata -- 缓存
        return tdata
    end,

    -- 重新生成触发器脚本
    remakeScripts = function(self, sstype, cfg)
        local path = self:getScriptFileDirPath(sstype)
        if not path then
            return
        end

        for _, group in ipairs(cfg) do
            --print('== group=', group)
            for _, info in ipairs(group) do
                --print('== info=', info)
                if info.file then
                    local content
                    if info.type == ScriptSupportCtrl.scriptType.trigger then
                        content = ScriptSupportCtrl:createScriptCommand(sstype, info)
                    elseif info.type == ScriptSupportCtrl.scriptType.scriptedit or info.type == ScriptSupportCtrl.scriptType.pyscript then
                        content = self:loadScriptContentByInfo(sstype, path, info)
                    end
                    if content then
                        -- 存到本地
                        local filepath = path .. info.file
                        self:writeFile(filepath, ScriptSupportCtrl:createScriptCode(content, sstype))
                    end
                end
            end
        end
    end,

    -- 写入设置脚本
    -- owid : 地图ID
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- groups : 配置数据 {[1]=group, [2]=group, ...}
        -- group : {groupname=string, [1]=info, [2]=info, ...}
            -- info : {type=number, title=?, content=?, event=?, condition=?, action=?}
    -- [return] : true or false
    saveSettingScript = function(self, owid, sstype, groups)
        local newgroups = copy_table(groups) -- 深度拷贝
        local oldcfg = self:loadSettingScript(owid, sstype)
        if not oldcfg then
            return false, 'not found src config'
        end

        -- 已经有数据了，不覆盖
        --if #oldcfg > 0 then
        --    return false
        --end

        local dirpath = self:makeScriptPath(sstype)
        if not dirpath then
            return false, 'make dir failed'
        end

        for gidx, group in ipairs(newgroups) do
            local index = {}

            -- 插入组
            index.groupidx = gidx
            local ret, errorcode = self:addSettingGroup(sstype, index, group)
            if not ret then
                return false, errorcode
            end

            -- 一条一条插入新数据
            for infoidx, info in ipairs(group) do
                -- 唯一ID
                local triggerid = ScriptSupportCtrl:makeTriggerID()
                if not triggerid then
                    return false, 'trigger id get failed!'
                end
                info.triggerid = triggerid

                index.dataidx = infoidx
                local ret, errorcode = self:addSettingInfo(sstype, index, info, dirpath)
                if not ret then
                    return false, errorcode
                end
            end
        end

        --print('=== self.config =====================')
        --print(self.config)

        -- 写配置文件
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 加载设置脚本数据
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number : 数据索引，映射group组下面数据索引
    loadSettingScriptContent = function(self, sstype, index)
        if not self:checkLoadedType(sstype) then
            return
        end

        local path = self:getScriptFileDirPath(sstype)
        local info = self:getSettingInfoData(sstype, index)
        if not path or not info or not info.file then
            return
        end

        return self:loadScriptContentByInfo(sstype, path, info)
    end,

    -- 读取脚本文本
    -- filepath : string : 文件路径
    -- encodeDisable : boolean : 强制取消编码
    readFile = function(self, filepath, encodeDisable)
        if not filepath then
            return
        end

        local content

        filepath = LuaInterface:getStdioRoot() .. filepath -- 补全路径

        local filedata = io.open(filepath, 'r')
        if filedata then
            content = filedata:read('*a')
            filedata:close()
        end

        if not encodeDisable then
            content = content and ScriptSupportCtrl:decrypt(content)
        end

        return content
    end,

    -- 写文件
    -- filepath : string : 文件路径
    -- content : string : 文本内容
    -- encodeDisable : boolean : 强制取消编码
    -- [return] : true or false
    writeFile = function(self, filepath, content, encodeDisable)
        if not filepath or not content then
            return false
        end

        -- 加密
        if not encodeDisable then
            content = ScriptSupportCtrl:encrypt(content)
        end

        filepath = LuaInterface:getStdioRoot() .. filepath -- 补全路径
        
        local file = io.open(filepath, 'w')
        if not file then
            return false
        end

        -- 写文件
        file:write(content)

        file:close()
        return true
    end,

    -- 加载脚本文本
    -- path : string : 路径
    -- info : table : 基本单元
    loadScriptContentByInfo = function(self, sstype, path, info)
        local filename = info and info.file
        if not filename then
            return
        end

        -- 检验最后一个字符是否是斜杠，如果不是，自动添加
        local pathend = string.sub(path, -1)
        if pathend ~= "/" and pathend ~= "\\" then
            path = path .. "/"
        end

        local content = self:readFile(path .. filename)
        if not content then
            return
        end

        -- 去掉描述头，并校验配置
        local descCfg
        content, descCfg = ScriptSupportCtrl:destroyScriptCode(content, sstype)
        if not descCfg or (not descCfg.mini and not descCfg.modpacket) then
            print("SS ERROR! check desc failed! content=" .. string.sub(content, 1, ScriptSupportCtrl.descLength))
            return
        end

        -- 触发器，版本更新
        if info.type == ScriptSupportCtrl.scriptType.trigger then
            -- 触发器生成脚本自动更新
            if not descCfg or descCfg.version ~= 0 then
                print('--- <setting> check version failed! ---', ScriptSupportCtrl.version)
                content = ScriptSupportCtrl:createScriptCommand(sstype, info)
                if content then
                    -- 存到本地，避免每次都去重新生成
                    local filepath = path .. filename
                    self:writeFile(filepath, ScriptSupportCtrl:createScriptCode(content, sstype))
                end
            end
        end

        return content
    end,

    -- 获取组数量
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    getSettingGroupNum = function(self, sstype)
        local groups = self:getSettingGroupList(sstype)
        if groups then
            return #groups
        end
        return 0
    end,

    -- 获取设置信息列表数量
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    getSettingInfoNum = function(self, sstype, index)
        local groups = self:getSettingGroupList(sstype)
        if groups then
            local groupidx = index.groupidx
            if groupidx then
                local group = groups[groupidx]
                return #group
            end
        end
        return 0
    end,

    -- 获取列表
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- [return] : groups 组列表 {[1]=group, [2]=group, ...}
    getSettingGroupList = function(self, sstype)
        local ret, name = self:checkLoadedType(sstype)
        if not ret then
            print('== type check failed ==', name or 'name failed')
            return
        end

        return self.config[name]
    end,

    -- 获取组
    -- sstype : 触发器类型 {name=string, require=string}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    getSettingGroupData = function(self, sstype, index)
        local groups = self:getSettingGroupList(sstype)
        if not groups then
            print('== groups found failed ==')
            return
        end

        local groupidx = index and index.groupidx
        return groupidx and groups[groupidx]
    end,

    -- 获取设置脚本信息
    -- sstype : 触发器类型 {name=string, require=string}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number : 数据索引，映射group组下面数据索引
    -- [return] : {name=string, file=string, title=string}
    --            如：{name='Game', file="script_1.lua", title="测试测试"}
    --            如：{name='Game', ...} -- 触发器选择
    getSettingInfoData = function(self, sstype, index)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            print('== group found failed ==')
            return
        end
        
        local dataidx = index and index.dataidx
        return dataidx and group[dataidx]
    end,

    -- 设置组名称
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    -- [return] : true or false
    setSettingGroupData = function(self, sstype, index, name)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            return false, 'not found group'
        end

        group.groupname = name -- update name

        -- 写配置
        local ret, errorcode = self:writeSettingScriptConfigFile(sstype)
        if not ret then
            return false, errorcode
        end

        return true
    end,

    --组数据交换:将两个索引对应的数据交换
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- groupidx1 = number, groupidx2 = number;
    -- [return] : true or false
    swapGroupDataByIndex = function(self, sstype, groupidx1, groupidx2)
        local groups = self:getSettingGroupList(sstype);

        if not groups then
            return false, 'not found groups';
        end

        if groupidx1 < 1 or groupidx2 < 1 or groupidx1 > #groups or groupidx2 > #groups then
            return false, 'groupidx error';
        end

        if groupidx1 == groupidx2 then
            return false, 'groupidx1 == groupidx2';
        end

        --交换
        groups[groupidx1], groups[groupidx2] = groups[groupidx2], groups[groupidx1]

        --写配置
        local ret, errorcode = self:writeSettingScriptConfigFile(sstype)
        if not ret then
            return false, errorcode
        end

        return true;
    end,

    -- 设置配置
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number or nil : 数据索引，映射group组下面数据索引
    -- info : table : 存储到文件的信息，下次需要读出来
        -- type : number : 脚本类型 - 1：开发者脚本编辑，2：触发器编辑
        -- file : 文件名(不带路径)
        -- title : 标题
        -- event : table
        -- condition : table
        -- action : table
    -- [return] : true or false
    setSettingInfoData = function(self, sstype, index, info)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            return false, 'not found group'
        end
        
        local dataidx = index and index.dataidx
        local oldinfo = dataidx and group[dataidx]

        info.file = nil
        if info.content then
            info.file = oldinfo and oldinfo.file
            if not info.file then
                local dirpath = self:makeScriptPath(sstype)
                local filename = dirpath and self:randomNewFileName(dirpath, info.type)
                if not filename then
                    return false, 'random file failed'
                end
                info.file = filename
            end
        end
        if oldinfo then
            -- 移除旧文件
            local filename = oldinfo.file
            if filename and filename ~= info.file then
                local path = self:getScriptFileDirPath(sstype)
                if path then
                    -- 删除文件
                    self:delScriptFile(path, filename)
                end
            end

            -- 覆盖
            group[dataidx] = info
        else
            -- 最末插数据
            table.insert(group, info)
            --self:tableInsert(group, info)
        end

        -- 触发器索引映射
        self:setTriggeridTo(info, group)
        return true
    end,

    -- 写设置脚本数据文件
    -- filepath : 文件路径
    -- content : 脚本内容
    -- [return] : true or false
    writeSettingScriptDataFile = function(self, filepath, content)
        content = content or '-- no data'
        return self:writeFile(filepath, content)
    end,

    --[==[
    -- 拼接config配置
    -- groups : table : 配置
    -- [return] : string : 配置代码
    makeCodeForConfig = function(self, groups)
        -- 代码
        local code = defCode.Beg
        local fieldType = defCode.fieldType

        -- 写入迷你号
        code = code .. '    mini = ' .. tostring(ScriptSupportCtrl:getMini()) .. ',\n'

        -- group
        for gidx, gdata in ipairs(groups) do
            local groupcode = defCode.groupBeg
            groupcode = string.gsub(groupcode, '<string:gname>', (gdata.groupname or 'groupname xxx'), 1)

            -- info
            for _, info in ipairs(gdata) do
                local infocode = defCode.fieldBeg

                -- field
                local feildstr = ''
                for key, value in pairs(info) do
                    local paramstr

                    -- 'content'不需要写到配置
                    local valuetype = fieldType[key]
                    if valuetype == 1 or valuetype == 4 then
                        paramstr = key .. '=' .. tostring(value)
                    elseif valuetype == 2 then
                        paramstr = key .. '=[=[' .. value .. ']=]'
                    elseif valuetype == 3 then
                        local json = ScriptSupportCtrl:tableToJson(value)
                        if json ~= 'null' then
                            paramstr = key .. '=[=[' .. json .. ']=]'
                        end
                    end

                    if paramstr then
                        feildstr = feildstr .. ('            ' .. paramstr .. ',\n')
                    end
                end
                if feildstr then
                    infocode = infocode .. feildstr
                end

                infocode = infocode .. defCode.fieldEnd
                groupcode = groupcode .. infocode
            end
            groupcode = groupcode .. defCode.groupEnd
            code = code .. groupcode
        end

        code = code .. defCode.End
        return code
    end,
    --]==]

    -- 拼接config配置V2
    -- groups : table : 配置
    -- [return] : string : 配置代码
    makeCodeForConfigV2 = function(self, groups, sstype)
        local groups = copy_table(groups)

        -- 屏蔽部分不需要存档的信息
        local fieldType = defCode.fieldType
        -- group
        for _, gdata in ipairs(groups) do
            -- info
            gdata.groupname = gdata.groupname or 'groupname xxx'
            for _, info in ipairs(gdata) do
                -- field
                for key, val in pairs(info) do
                    if fieldType[key] == nil then
                        info[key] = nil
                    end
                end
            end
        end

        local ret, val = ScriptSupportCtrl:dataToCode(groups)
        if not ret then
            assert(false)
        end

        -- 代码
        local content = defCode.Desc
        content = content .. 'return '
        content = content .. (val or '')

        -- 创建配置代码段
        content = ScriptSupportCtrl:createScriptCode(content, sstype)

        return content
    end,

    -- 写设置脚本配置文件
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- [return] : true or false
    writeSettingScriptConfigFile = function(self, sstype)
        local groups = self:getSettingGroupList(sstype)
        if not groups then
            return false, 'write config failed - get groups failed'
        end

        --local code = self:makeCodeForConfig(groups)
        local code = self:makeCodeForConfigV2(groups, sstype)

        -- 写文件
        local path = self:getScriptFileDirPath(sstype)
        if not path then
            return false, 'write config failed - get path failed'
        end

        local filepath = path .. 'config.lua'
        if not self:writeFile(filepath, code) then
            return false, 'write config failed - filepath=' .. filepath
        end
        return true
    end,

    -- 保存设置脚本编辑数据(已有覆盖)
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
    -- content : string : 编辑的代码
    -- [return] : true or false
    saveSettingScriptContent = function(self, sstype, index, content)
        local info = self:getSettingInfoData(sstype, index)
        if not info or not info.file then
            return false, 'not found scriptdata'
        end

        local path = self:getScriptFileDirPath(sstype)
        local filepath = path .. info.file
        if not self:writeSettingScriptDataFile(filepath, content) then
            return false, 'write config failed'
        end
        return true
    end,

    -- 保存设置脚本标题
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
    -- title : string : 标题描述
    -- [return] : true or false
    saveSettingScriptTitle = function(self, sstype, index, title)
        local info = self:getSettingInfoData(sstype, index)
        if not info then
            return false, 'not found scriptdata'
        end

        info.title = title

        -- 写配置文件
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 保存设置脚本(已有覆盖)
    -- sstype : 触发器类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
    saveSettingScriptData = function(self, sstype, index, info)
        -- 设置配置
        local ret, errorcode = self:setSettingInfoData(sstype, index, info)
        if not ret then
            return false, errorcode
        end

        -- 写配置
        local ret, errorcode = self:writeSettingScriptConfigFile(sstype)
        if not ret then
            return false, errorcode
        end

        -- 写文件
        local path = self:getScriptFileDirPath(sstype)
        local filename = info.file
        if path and filename then
            local filepath = path .. filename

            local content = info.content
            if content then
                if not self:writeSettingScriptDataFile(filepath, content) then
                    return false, 'write scriptdata failed'
                end
            else
                info.file = nil

                -- 删除文件
                self:delScriptFile(path, filename)
            end
        end

        return true
    end,

    -- 新增设置组
    -- sstype : 类型 {name=string, require=nil, scripttype=nil}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引，nil表示最后面
    -- [return] : true, index : index 变化到实际位置
    addSettingGroup = function(self, sstype, index, group, savecfg)
        local newgroup = {
            groupname = group and group.groupname or 'new group~'
        }

        local groups = self:getSettingGroupList(sstype)
        if not groups then
            return false, 'not found groups'
        end

        local groupidx = index and index.groupidx
        if groupidx and groups[groupidx] then
            table.insert(groups, groupidx, newgroup)
        else
            table.insert(groups, newgroup)

            local dataidx = index and index.dataidx
            index = {groupidx = #groups, dataidx=dataidx} -- 更新index
        end

        -- 保存配置
        if savecfg then
            local dirpath = self:makeScriptPath(sstype)
            if not dirpath then
                return false, 'make dir failed'
            end
    
            local ret, errorcode = self:writeSettingScriptConfigFile(sstype)
            if not ret then
                return false, errorcode
            end
        end
        return true, index
    end,

    -- 新增信息
    -- sstype : 类型 {name=string, require=nil, scripttype=nil}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
    -- info : 脚本数据，格式为{type=number, title=?, content=?, event=?, condition=?, action=?},同缓存格式
    -- dirpath : 指定路径，nil表示默认
    -- [return] : true or false
    addSettingInfo = function(self, sstype, index, info, dirpath)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            return false, 'not found group'
        end

        info.file = nil -- 没有文件

        local dataidx = index and index.dataidx
        local oldinfo = dataidx and group[dataidx]
        if oldinfo then
            -- 中间插数据
            table.insert(group, dataidx, info)
        else
            -- 最末插数据
            table.insert(group, info)
        end
        
        -- 触发器索引映射
        self:setTriggeridTo(info, group)

        -- 保存
        return self:saveSettingInfo(sstype, index, dirpath)
    end,

    -- 新增设置脚本
    -- sstype : 类型 {name=string, require=nil, scripttype=nil}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number or nil : 数据索引，映射group组下面数据索引, nil表示最后面
    -- info : 脚本数据，格式为{type=number, title=?, content=?, event=?, condition=?, action=?},同缓存格式
        -- type : 脚本类型 1:脚本编辑，2:触发器
        -- title : string : 脚本编辑的描述
        -- content : string : 编辑的脚本
        -- event : table
        -- condition : table
        -- action : table
    -- [return] : true or false
    addSettingScript = function(self, sstype, index, info)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            local ret, idx = self:addSettingGroup(sstype, index)
            if not ret then
                return false, idx -- idx is errorcode
            else
                index = idx
            end
        end

        -- 设置可执行脚本模板
        info.content = info.content or ""
        if sstype.scripttype == ScriptSupportCtrl.scriptType.scriptedit then
            if not self.luaScriptSample then
                local healthTip = GetS(10647) -- 请勿发布违规内容，禁止传播诱导类信息和社交软件等联系方式
                if healthTip then
                    healthTip = "--{{ " .. healthTip .. " }}\n"
                else
                    healthTip = ""
                end
                self.luaScriptSample = defCode.luaScriptSample1 .. healthTip .. defCode.luaScriptSample2
            end
            if info and info.iscopy == true then
                -- 拷贝脚本无需连接默认代码
            else
                info.content = info.content .. self.luaScriptSample
            end
        elseif sstype.scripttype == ScriptSupportCtrl.scriptType.pyscript then
            if not self.pyScriptSample then
                self.pyScriptSample = defCode.pyScriptSample
            end
            info.content = info.content .. self.pyScriptSample
        end

        -- 配置
        local ret, errorcode = self:addSettingInfo(sstype, index, info)
        if not ret then
            return false, errorcode
        end

        -- 保存配置
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 保存信息，需要同时更新保存配置文件
    saveSettingInfo = function(self, sstype, index, dirpath)
        -- 路径
        dirpath = dirpath or self:makeScriptPath(sstype)
        if not dirpath then
            return false, 'get dirpath failed'
        end

        local info = self:getSettingInfoData(sstype, index)
        if not info then
            return false, 'not found scriptdata'
        end

        -- 如果有内容，需要保存
        if info.content then
            if not info.file then
                local filename = self:randomNewFileName(dirpath, info.type)
                if not filename then
                    return false, 'random file failed'
                end
                info.file = filename
            end
            
            local filepath = dirpath .. info.file
            if not self:writeSettingScriptDataFile(filepath, info.content) then
                return false, 'write content failed'
            end
        else
            -- 没有数据
            local filename = info.file
            if filename then
                info.file = nil
                
                -- 删除文件
                self:delScriptFile(dirpath, filename)
            end
        end

        return true
    end,

    -- 全部删除
    removeSettingConfig = function(self, sstype)
        local groups = self:getSettingGroupList(sstype)
        if not groups then
            return false, 'not found groups'
        end

        local path = self:getScriptFileDirPath(sstype)
        if not path then
            return false, 'can not get dirpath'
        end

        -- 触发器索引映射
        self:cleanAllTriggeridTo()

        -- 删除组列表内组数组
        for _, group in ipairs(groups) do
            -- 删除组内记录
            for _, info in ipairs(group) do
                -- 删文件
                local filename = info.file
                if filename then
                    self:delScriptFile(path, filename)
                end
            end
        end

        -- 删除组列表
        local name = self:typeToName(sstype)
        self.config[name] = {} -- 清空
        
        -- 写文件
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 移除组
    -- sstype : 触发器类型 {name=string, require=string}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    -- [return] : true or false
    removeSettingGroup = function(self, sstype, index)
        local group = self:getSettingGroupData(sstype, index)
        if not group then
            return false, 'not found group'
        end

        local path = self:getScriptFileDirPath(sstype)
        if not path then
            return false, 'can not get dirpath'
        end

        -- 删除组内记录
        for _, info in ipairs(group) do
            -- 触发器索引映射
            self:clearTriggeridTo(info)
    
            -- 删文件
            local filename = info.file
            if filename then
                self:delScriptFile(path, filename)
            end
        end

        -- 删除组
        local groups = self:getSettingGroupList(sstype)
        table.remove(groups, index.groupidx)  -- 删除
        
        -- 写文件
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 移除一条记录
    -- sstype : 触发器类型 {name=string, require=string}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number or nil : 数据索引，映射group组下面数据索引, nil表示最后面
    -- [return] : true or false
    removeSettingScript = function(self, sstype, index)
        local info = self:getSettingInfoData(sstype, index)
        if not info then
            return false, 'not found scriptdata'
        end
    
        local path = self:getScriptFileDirPath(sstype)
        if not path then
            return false, 'can not get dirpath'
        end

        -- 触发器索引映射
        self:clearTriggeridTo(info)
        
        -- 删文件
        local filename = info.file
        if filename then
            self:delScriptFile(path, filename)
        end

        -- 删配置
        local group = self:getSettingGroupData(sstype, index)
        table.remove(group, index.dataidx)  -- 删除

        -- 写文件
        return self:writeSettingScriptConfigFile(sstype)
    end,

    -- 导入
    -- dirsrc : string : 源路径
    -- dirdst : string : 目标路径
    importSettingScript = function(self, dirsrc, dirdst)
        self:copySettingScript(dirsrc, dirdst, true, false)
    end,

    -- 导出
    -- dirsrc : string : 源路径
    -- dirdst : string : 目标路径
    exportSettingScript = function(self, dirsrc, dirdst)
        self:copySettingScript(dirsrc, dirdst, false, true)
    end,

    -- 复制脚本(按配置格式读取)
    -- dirsrc : string : 源路径
    -- dirdst : string : 目标路径
    -- readEncodeDisable : boolean : 读数据不编码
    -- writeEncodeDisable : boolean : 写数据不编码
    copySettingScript = function(self, dirsrc, dirdst, readEncodeDisable, writeEncodeDisable)
        -- 创建目录
        if not ScriptSupportCtrl:checkDirectoryExist(dirdst) then
            ScriptSupportCtrl:createDirectory(dirdst)
        end

        -- config
        local cfgpathsrc = dirsrc .. 'config.lua'
        local cfgpathdst = dirdst .. 'config.lua'

        local content = self:readFile(cfgpathsrc, readEncodeDisable)
        if not content then
            print('<copySettingScript> load failed!!!', cfgpathsrc)
            return false
        end

        if not self:writeFile(cfgpathdst, content, writeEncodeDisable) then
            print('<copySettingScript> write failed!!!', cfgpathdst)
            return false
        end

        -- scripts
        local groups = self:loadConfigByContent(content)
        if not groups then
            print('<copySettingScript> parse failed!!!', cfgpathsrc)
            return false
        end

        -- 脚本解析
        local ret = true
        do
            for gidx, group in ipairs(groups) do
                for didx, info in ipairs(group) do
                    local filename = info.file
                    if filename then
                        local filepathsrc = dirsrc .. filename
                        local filepathdst = dirdst .. filename

                        local content = self:readFile(filepathsrc, readEncodeDisable)
                        if not content then
                            print('<copySettingScript> info read failed!!!', filepathsrc, info)
                            ret = false
                        else
                            if not self:writeFile(filepathdst, content, writeEncodeDisable) then
                                print('<copySettingScript> info write failed!!!', filepathdst, info)
                                ret = false
                            end
                        end
                    end
                end
            end
        end
        return ret
    end,

    -- 回调:触发器被设置(创建)
    Callback_TriggerSet = function(self, triggerid, info)
        local scripttype = info.type
        if self.reportFlag and scripttype == ScriptSupportCtrl.scriptType.trigger then
            -- 触发器脚本上报
            if ScriptSupportReport then
                ScriptSupportReport:SetScriptData(triggerid, info)
            end
        end
    end,

    -- 回调:触发器被移除
    Callback_TriggerDel = function(self, triggerid, info)
        local scripttype = info.type
        if self.reportFlag and scripttype == ScriptSupportCtrl.scriptType.trigger then
            -- 触发器脚本上报
            if ScriptSupportReport then
                ScriptSupportReport:DelScriptData(triggerid)
            end
        end
    end,
}
ScriptSupportSetting:constructor() -- 构造

