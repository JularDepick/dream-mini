
-- 定义开发者接口控制器，外部调用
_G.ScriptSupportCtrl = {

    -- 版本号
    version = '2021-02-23',

    -- V2版本起始版本号
    versionV2 = '2019-11-5', -- 常量

    -- 类型
    localTypeMin = 1000, -- 插件局部触发器最小类型
    localTypeMax = 1999, -- 插件局部触发器最大类型
    mainType = {
        game = 1, -- 全局
        block = 2, -- 全局，方块
        actor = 3, -- 全局，生物
        blocklocal = 1000, -- 局部，方块(localTypeMin~localTypeMax表示局部)
        actorlocal = 1001, -- 局部，生物(localTypeMin~localTypeMax表示局部)
        itemlocal  = 1002, -- 局部，道具(localTypeMin~localTypeMax表示局部)
        craftlocal = 1003, -- 局部，合成(localTypeMin~localTypeMax表示局部)
        furnacelocal = 1004, -- 局部，配方(localTypeMin~localTypeMax表示局部)
        statuslocal = 1005, -- 局部，效果(localTypeMin~localTypeMax表示局部)
        plotlocal = 1006, -- 局部，剧情(localTypeMin~localTypeMax表示局部)
    },
    -- 条件key，有效开关
    requireKey = {
        actorid = true, -- {actorid = number} 表示actor
        blockid = true, -- {blockid = number} 表示block
        areaid = false, -- {areaid = number} ?暂时没有
        timeid = false, -- {timeid = number} ?暂时没有
        itemid = true, -- {itemid = number} 道具
        craftid = true, -- {craftid = number} 合成
        furnaceid = true, -- {furnaceid = number} 熔炼
        plotid = true, -- {plotid = number} 剧情
        statusid = true,  -- {statusid = number} 状态
    },
    -- 脚本类型
    scriptTypeKey = "type", -- 对应scripttype，生成名称时使用
    scriptType = {
        scriptedit = 1, -- 脚本编辑
        trigger = 2, -- 触发器
        pyscript = 3, -- python脚本
    },
    -- 描述有效长度
    descLength = 256,


    constructor = function(self)
        -- headers
        self.versionheader = '-- version: ' -- 版本号
        self.miniheader = '-- mini: ' -- 迷你号
        self.modpacketheader = '-- modpacket: ' -- 插件包

        -- 缓存
        self.owid = nil
    end,

    -- 获取加密标志
    getEncryptionFlag = function(self)
        return true
        --return not (LuaInterface and LuaInterface:isdebug())
    end,

    -- 获取调试标志
    getDebugFlag = function(self)
        return true
    end,

    -- 获取迷你号(地图作者)
    getMini = function(self)
        --return getShortUin(ArchiveWorldDesc.realowneruin) or ''
        local wdesc = AccountManager:getCurWorldDesc()
        if wdesc then
            return wdesc.realowneruin or ''
        end
        return ''
    end,

    -- 获取当前owid
    getCurOwid = function(self)
        local wdesc = AccountManager:getCurWorldDesc()
        if wdesc then
            return wdesc.worldid
        end
    end,

    -- 加密
    encrypt = function(self, content)
        local len = content and string.len(content)
        if len and len > 0 then
            if self:getEncryptionFlag() then
                content = xxtea.encrypt(content, len, 'b64') or ''
            end
        end
        return content
    end,

    -- 解码
    decrypt = function(self, content)
        local len = content and string.len(content)
        if len and len > 0 then
            if self:getEncryptionFlag() then
                content = xxtea.decrypt(content, len, 'b64') or ''
            end
        end
        return content
    end,

    -- 检测配置
    checkDesc = function(self, content, key)
        local desc = string.sub(content, 1, self.descLength) -- 暂定版本信息在前128个字节内有效
        if desc then
            local begi, endi = string.find(desc, key)
            if begi and endi then
                local begn, endn = string.find(desc, '\n', endi + 1)
                if begn and endn then
                    local conver = string.sub(desc, endi + 1, endn - 1)
                    return conver
                end
            end
        end
    end,

    -- 检测迷你号(配置)
    checkScriptMini = function(self, scriptmini, ver2plus)
        if not scriptmini or string.len(scriptmini) == 0 then
            return true -- 没有迷你号，检测通过
        end

        local miniid = tonumber(scriptmini) or 0
        local mapmini = tonumber(self:getMini()) or 0
        if miniid == 0 or mapmini == 0 then
            return false
        end

        -- 相同
        if miniid == mapmini then
            return true
        end

        -- V2之前海外脚本mini号写入了短号
        if not ver2plus then
            if (mapmini > 1000000000 and (miniid == mapmini - 1000000000)) then
                return true
            end
        end

        return false
    end,

    -- 版本号转number
    versionToNumber = function(self, content)
        if not content then
            return 0
        end

        local val = {}

        -- 解析
        local begi = 1
        local begi2, endi2
        for i = 1, 3 do
            begi2, endi2 = string.find(content, '-', begi)
            if begi2 and begi2 > begi then
                val[i] = tonumber(string.sub(content, begi, begi2 - 1))
                begi = begi2 + 1
            elseif not begi2 then
                val[i] = tonumber(string.sub(content, begi))
            end
        end

        -- 转化公式：(val[1] * 100 + val[2]) * 100 + val[3]
        if not (val[1] and val[2] and val[3]) then
            return 0
        end

        return (val[1] * 100 + val[2]) * 100 + val[3]
    end,

    -- 检测是否是版本V2以后版本
    checkVersionV2 = function(self, content)
        local ver = self:checkDesc(content, self.versionheader)
        return self:checkVersionV2ByVer(ver)
    end,

    -- 检测版本号是否是V2以后版本
    checkVersionV2ByVer = function(self, ver)
        local curver = self:versionToNumber(ver)
        local v2 = self:versionToNumber(self.versionV2)
        if curver >= v2 and v2 ~= 0 then
            return true
        end
        return false
    end,

    -- json编码
    tableToJson = function(self, val)
        if type(val) ~= 'table' then
            return
        end

        local ok, json = pcall(JSON.encode, JSON, val)
        if ok then
            return json
        end
    end,

    -- json解码
    jsonToTable = function(self, json)
        if type(json) ~= 'string' then
            return
        end

        local ok, val = pcall(JSON.decode, JSON, json)
        if ok then
            return val
        end
    end,

    -- 数据转lua代码(数据类型：table, number, boolean, string)
    -- value : ? : lua基本数据
    -- tab : number or nil : 制表符个数
    dataToCode = function(self, value, tab)
        tab = tab or 0

        local contentArr = {}

        local vtype = type(value)
        if vtype == 'table' then
            local offset = string.rep('    ', tab)
            local offsetNext = offset .. '    '

            table.insert(contentArr, '{\n')

            for key, val in pairs(value) do
                local keyStr

                -- key
                local keytype = type(key)
                if keytype == 'number' then
                    keyStr = '[' .. tostring(key) .. ']'
                elseif keytype == 'string' then
                    if not string.find(key, '[^%w_]+') then
                        keyStr = key
                    end
                end

                -- value
                local ret, value = self:dataToCode(val, tab + 1)

                if keyStr and ret then
                    table.insert(contentArr, offsetNext)
                    table.insert(contentArr, (keyStr .. ' = '))
                    table.insert(contentArr, value)
                    table.insert(contentArr, ',\n')
                else
                    assert(false)
                    return false
                end
            end

            table.insert(contentArr, offset)
            table.insert(contentArr, '}')
        elseif vtype == 'number' or vtype == 'boolean' then
            table.insert(contentArr, tostring(value))
        elseif vtype == 'string' then
            -- 检测字符串中是否已经有字符标记符号 ]=...=]
            local num
            for i = 1, 20 do
                local strFlag = ']' .. string.rep('=', i) .. ']'
                if not string.find(value, strFlag) then
                    num = i
                    break
                end
            end

            if num then
                table.insert(contentArr, '[' .. string.rep('=', num) .. '[')
                table.insert(contentArr, value)
                table.insert(contentArr, ']' .. string.rep('=', num) .. ']')
            else
                assert(false)
                return false
            end
        else
            assert(false)
            return false
        end

        return true, table.concat(contentArr)
    end,

    -- lua代码转数据(数据类型：table, number, boolean, string)
    -- content : string : lua字符串
    codeToData = function(self, content)
        if type(content) ~= 'string' then
            return false
        end

        local str = 'return ' .. content
        local ok, func = pcall(loadstring, str)
        if not ok or type(func) ~= 'function' then
            return false
        end

        local data = func()
        local datatype = type(data)
        if datatype ~= 'table' and datatype ~= 'number' and datatype ~= 'boolean' and datatype ~= 'string' then
            return false
        end

        return true, data
    end,

    -- 生成新ID
    -- checkIDs : table : 查重表
    makeNewID = function (checkIDs)
        local curtime = os.time()
        local idxMax = 100 -- 索引位
        local varidbase = curtime * idxMax -- 时间搓 + 索引位
        local varidmax = varidbase + idxMax
        local varid = varidbase + 1

        local idx = 1
        repeat
            local varid = varidbase + idx
            if not checkIDs or not checkIDs[varid] then
                return varid
            end
        until (varid < varidmax)
    end,

    -- 生成唯一ID
    makeTriggerID = function(self)

        -- 创建
        local function makeID(v)
            local mini = tostring(v:getMini())
            local curtime = os.time()
            local randomid = math.random(1, 10000)
            local content = mini .. tostring(curtime) .. tostring(randomid)
            --content = xxtea.encrypt(content, string.len(content), 'b64')
            return content
        end

        -- 校验
        local function checkTriggeridExist(triggerid)
            return ScriptSupportSetting:getInfoByTriggerid(content)
        end

        -- 生成
        for i = 1, 10 do -- 最多随机10次
            local triggerid = makeID(self)
            if not checkTriggeridExist(triggerid) then
                return triggerid
            end
        end
        return
    end,

    -- 检测目录是否存在
    -- path : string : 目录路径 data/...
    checkDirectoryExist = function(self, path)
        -- 添加最后一个斜杠
        if not string.find("/\\", string.sub(path, -1)) then
            path = path .. "/"
        end

        return gFunc_isStdioDirExist(path)
    end,

    -- 创建文件夹(递归创建)
    -- path : string : 目录路径 data/...
    createDirectory = function(self, path)
        -- 添加最后一个斜杠
        if not string.find("/\\", string.sub(path, -1)) then
            path = path .. "/"
        end

        if not self:checkDirectoryExist(path) then
            gFunc_makeStdioDir(path)
        end
    end,

    -- 删除目录
    -- path : string : 目录路径 data/...
    delDirectory = function(self, path)
        gFunc_deleteStdioDir(path)
    end,

    -- 检测文件是否存在
    -- filepath : string : 目录路径 data/...
    checkFileExist = function(self, filepath)
        return gFunc_isStdioFileExist(filepath)
    end,

    -- 删除文件
    -- filepath : string : 目录路径 data/...
    delFile = function(self, filepath)
        gFunc_deleteStdioFile(filepath)
    end,

    -- 文件改名
    -- filesrc : string : 目录路径 data/...
    -- filedst : string : 目录路径 data/...
    renameFile = function(self, filesrc, filedst)
        gFunc_renameStdioPath(filesrc, filedst)
    end,

    -- 搜索文件夹内文件夹
    -- dirpath : string : 目录路径 data/...
    findFromDir = function(self, dirpath)
        -- 移除最后一个斜杠
        if string.find("/\\", string.sub(dirpath, -1)) then
            dirpath = string.sub(dirpath, 1, string.len(dirpath) - 1)
        end

        -- 补充全路径
        dirpath = LuaInterface:getStdioRoot() .. dirpath

        local outlist = {}
        local size = gFunc_directoryParseCreate(dirpath)
        for i = 1, size do
            local ok, dirChild, isdir = gFunc_directoryParseGetResult(i-1, "", true)
            if ok then
                table.insert(outlist, {
                    name = dirChild,
                    isdir = isdir,
                })
            end
        end

        return outlist
    end,

    -- 拷贝文件
    copyFile = function(self, srcfilepath, dstfilepath)
        local content = nil

        -- 读
        srcfilepath = LuaInterface:getStdioRoot() .. srcfilepath
        local filedata = io.open(srcfilepath, 'r')
        if filedata then
            content = filedata:read('*a')
            filedata:close()
        else
            return false
        end

        -- 写
        dstfilepath = LuaInterface:getStdioRoot() .. dstfilepath
        local file = io.open(dstfilepath, 'w')
        if file then
            file:write(content)
            file:close()
        else
            return false
        end

        return true
    end,

    -- 拷贝文件夹内文件到另外一个文件夹
    copyDir = function(self, srcdir, dstdir)
        if not self:checkDirectoryExist(srcdir) then
            print("SS ERROR! copy dir failed! srcdir is nil! srcdir=" .. tostring(srcdir) .. ", dstdir=" .. tostring(dstdir))
            return
        end

        self:createDirectory(dstdir)

        -- 遍历并拷贝文件
        local outlist = self:findFromDir(srcdir)
        for _, outinfo in ipairs(outlist) do
            if not outinfo.isdir then
                -- 拷贝文件
                local srcfilepath = srcdir .. "/" .. outinfo.name
                local dstfilepath = dstdir .. "/" .. outinfo.name
                self:copyFile(srcfilepath, dstfilepath)
            else
                -- 拷贝目录
                local srcdirchild = srcdir .. "/" .. outinfo.name
                local dstdirchild = dstdir .. "/" .. outinfo.name
                self:copyDir(srcdirchild, dstdir)
            end
        end
    end,

    -- 打印错误消息
    printErrorCode = function(self, errorcode)
        if errorcode then
            local msg = '=== SS ERROR === ' .. errorcode
            print(msg)
        end
    end,

    -- 构建触发器类型
    -- param : plugintype : string : 插件类型，"block","actor","item"等。"game"表示全局 (见 plugin_types)
    -- param : pluginid : number : 插件ID，插件在当前地图内的ID
    -- param : scripttype : number : 触发器类型，1 lua脚本，2 触发器，3 python脚本
    -- param : modpacketid : string or nil : 插件包uuid，如果不是插件包内的插件传nil
    -- param : localflag : boolean or nil : 是否要获取局部触发器/脚本，非真表示获取全局触发器/脚本
    -- return : @1 : sstype : 返回构建的触发器类型
    makeSSType = function(self, plugintype, pluginid, scripttype, modpacketid, localflag)
        local plugin_types = {
            game = { -- 全局
                globalname = "game",
            },
            block = { -- 方块
                globalname = "block",
                localname = "blocklocal",
                pluginkey = "blockid",
            },
            actor = { -- 生物
                globalname = "actor",
                localname = "actorlocal",
                pluginkey = "actorid",
            },
            item = { -- 道具
                globalname = "item",
                localname = "itemlocal",
                pluginkey = "itemid",
            },
            craft = { -- 合成
                globalname = "craft",
                localname = "craftlocal",
                pluginkey = "craftid",
            },
            furnace = { -- 配方
                globalname = "furnace",
                localname = "furnacelocal",
                pluginkey = "furnaceid",
            },
            plot = { -- 效果
                globalname = "plot",
                localname = "plotlocal",
                pluginkey = "plotid",
            },
            status = { -- 剧情
                globalname = "status",
                localname = "statuslocal",
                pluginkey = "statusid",
            },
        }

        local plugin_info = plugintype and plugin_types[plugintype]
        if not plugin_info then
            print("SS ERROR! plugin type is error! plugintype=" .. tostring(plugintype))
            return nil
        end

        -- 插件包使用插件ID转换，当前ID转换成原始ID
        local PluginAllocate = SSMgrResource:GetPluginAllocate()
        if PluginAllocate then
            pluginid = PluginAllocate:TransfomCurrent2Origin(modpacketid, plugintype, pluginid,true)
        end

        -- 构建
        local sstype = {
            name = localflag and plugin_info.localname or plugin_info.globalname,
            require = nil,
            scripttype = scripttype,
            modpacketid = modpacketid,
        }
        if plugin_info.pluginkey and pluginid then
            sstype.require = { [plugin_info.pluginkey] = pluginid, }
        end
        return sstype
    end,

    -- 检测是否存在配置
    checkScriptExist = function(self, owid, sstype)
        -- 保护
        if not sstype then
            print("SS ERROR! <checkScriptExist> sstype is nil!")
            return false
        end

        if not owid and not sstype.modpacketid then -- 地图外只能查看插件包
            print("SS ERROR! <checkScriptExist> error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return false
        end

        if not sstype.name or not self.mainType[sstype.name] then
            print("SS ERROR! <checkScriptExist> error sstype!" .. tostring(sstype.name))
            return false
        end

        local config = ScriptSupportSetting:loadSettingScript(owid, sstype)
        if not config or not config[1] then
            return false
        end

        local ok = false

        -- 只有触发器组没有触发器也不算
        for _, v in ipairs(config) do -- 数组部分
            if v[1] then
                ok = true
                break
            end
        end

        return ok
    end,

    -- 获取列表
    -- owid : 地图ID
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number, modpacketid=string}
        -- name按照类型分
            -- 'game'
            -- 'block'
            -- 'actor'
        -- require赋值格式如下，nil表示全局
            -- {actorid=100} 表示actor
            -- {blockid=100} 表示block
            -- {areaid=2} ?暂时没有
            -- {time=1000} ?暂时没有
        -- scripttype : number : 类型，1表示开发者脚本，2表示触发器
    -- defgname : string : 非nil表示默认组名称，触发器组为空时会默认创建一个新的组
    -- [return] : grouparray 脚本/触发器组 {[1]=group, [2]=group, ...}
        -- group : table : 一组脚本/触发器 {groupname = string, [1]=scriptData, [2]=scriptData, ...}
            -- groupname : string : 组名
            -- scriptData : table : 脚本/触发器数据{type=number, title=?, content=?, event=?, condition=?, action=?}
                -- type : number : 同scripttype，1表示开发者脚本，2表示触发器
                -- title : string : 显示标题
                -- desc : string : 描述
                -- content : string : 脚本文本
                -- event : table or nil : 触发器事件，见createScriptCommand
                -- condition : table or nil : 触发器条件，见createScriptCommand
                -- action : table or nil : 触发器行为，见createScriptCommand
                -- toggle : boolean : 开关
                -- triggerid : string : 触发器唯一ID
    getScriptList = function(self, owid, sstype, defgname)
        print('-- <getScriptList> --')
        print('-- owid=', owid)
        print('-- sstype=', sstype)
        if not sstype then
            print("SS ERROR! <getScriptList> sstype is nil!")
            return {}
        end

        -- 保护，地图外，只能是插件包
        if not owid and not sstype.modpacketid then
            print("SS ERROR! <getScriptList> error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return {}
        end

        self.owid = owid -- 缓存

        if not sstype.name or not self.mainType[sstype.name] then
            print("SS ERROR! <getScriptList> error sstype!" .. tostring(sstype.name))
            return {}
        end

        local config = ScriptSupportSetting:loadSettingScript(owid, sstype)
        if config then
            -- 检测默认数据，如果列表为空，则创建默认数据
            if defgname then
                if config[1] == nil then
                    local index = {groupidx = 1, dataidx = 1}
                    local group = {groupname = tostring(defgname)}
                    local ret, errorcode = ScriptSupportSetting:addSettingGroup(sstype, index, group, false)
                    if ret then
                        config = ScriptSupportSetting:loadSettingScript(owid, sstype)
                    elseif errorcode then
                        self:printErrorCode(errorcode)
                    end
                end
            end
            -- 返回
            config = config and copy_table(config)
        end
        --print('-- <getScriptList> = ', config or 'failed')
        return config
    end,

    -- 获取组
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    -- [return] : group 组信息 {groupname=string, [1]=scriptdata, [2]=scriptdata, ...}
        -- scriptData 一条脚本/触发器数据{type=number, title=?, content=?, event=?, condition=?, action=?}
    getScriptGroupData = function(self, sstype, index)
        print('-- <getSettingGroupData> --')
        local owid = self.owid
        if not owid and not sstype.modpacketid then -- 地图外，只能预览插件包内触发器
            self:printErrorCode("error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return {}
        end
    
        local group = ScriptSupportSetting:getSettingGroupData(sstype, index)
        group = group and copy_table(group)
        return group
    end,

    -- 获取脚本数据
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number : 数据索引，映射group组下面数据索引
    -- [return] : scriptData 一条脚本/触发器数据{type=number, title=?, content=?, event=?, condition=?, action=?}
    getScriptData = function(self, sstype, index)
        print('-- <getScriptData> --', sstype, index)
        local owid = self.owid
        if not owid and not sstype.modpacketid then -- 地图外，只能预览插件包内触发器
            self:printErrorCode("error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return false
        end
    
        -- script data
        local info = ScriptSupportSetting:getSettingInfoData(sstype, index)
        local content = ScriptSupportSetting:loadSettingScriptContent(sstype, index)
        if info then
            info.content = content
        end

        local data = {}
        data.scriptData = info and copy_table(info) or {}
        data.scriptData.content = content or ''
        --print('-- data=', data)
        return data
    end,


    -- 设置脚本组名称(已有)
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
    -- name : string : 组名称
    -- [return] : true or false
    setScriptGroupName = function(self, sstype, index, name)
        if type(name) ~= 'string' then
            self:printErrorCode('<name> is not string type')
            return false
        end

        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            self:printErrorCode("error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return false
        end
    
        return ScriptSupportSetting:setSettingGroupData(sstype, index, name)
    end,

    --交换脚本组数据
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- groupidx1 = number, groupidx2 = number;
    -- [return] : true or false
    swapScriptGroupDataByIndex = function(self, sstype, groupidx1, groupidx2)
        print('-- <swapScriptGroupDataByIndex> --', sstype, groupidx1, groupidx2)
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            self:printErrorCode("error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid))
            return false
        end
    
        return ScriptSupportSetting:swapGroupDataByIndex(sstype, groupidx1, groupidx2)
    end,

    -- 设置脚本数据(已有)
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number : 数据索引，映射group组下面数据索引
    -- data : 数据{scriptData={type=number, title=?, content=?, event=?, condition=?, action=?}}
        -- type : number : 同scripttype，1表示开发者脚本，2表示触发器
        -- title : string : 显示标题
        -- desc : string : 描述
        -- content : string : 编辑的脚本内容
        -- event : table or nil : 触发器事件，见createScriptCommand
        -- condition : table or nil : 触发器条件，见createScriptCommand
        -- action : table or nil : 触发器行为，见createScriptCommand
        -- toggle : boolean : 开关
        -- triggerid : string : 触发器唯一ID
    -- [return] : @1 : true or false 成功/失败
    -- [return] : @2 : 失败表示错误信息
    setScriptData = function(self, sstype, index, data)
        print('-- <setScriptData> --')
        print('-- sstype=', sstype)
        print('-- index=', index)
        print('-- data.toggle=', data.scriptData.toggle)
        print('-- data.event=', data.scriptData.event)
        print('-- data.condition=', data.scriptData.condition)
        print('-- data.action=', data.scriptData.action)
        if not sstype then
            local errorcode = 'sstype is nil'
            self:printErrorCode(errorcode)
            return false, errorcode
        end

        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end
    
        if not sstype.name or not self.mainType[sstype.name] then
            print("SS ERROR! <setScriptData> error sstype!" .. tostring(sstype.name))
            local errorcode = 'sstype is error! ' .. tostring(sstype.name)
            self:printErrorCode(errorcode)
            return false, errorcode
        end

        if not index or not index.groupidx or not index.dataidx then
            -- 新增
            --return self:addScriptData(sstype, index, data)
            local errorcode = 'index is error'
            self:printErrorCode(errorcode)
            return false, errorcode
        end

        -- 数据必须存在
        local infosrc = ScriptSupportSetting:getSettingInfoData(sstype, index)
        if not infosrc then
            local errorcode = 'not found data'
            self:printErrorCode(errorcode)
            return false, errorcode
        end

        -- 修改
        local scriptData = data and data.scriptData
        if not scriptData then
            local errorcode = 'data.scriptData is nil'
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        local info = copy_table(scriptData) -- 深度拷贝
        info.file = nil
        if info.toggle == nil then
            info.toggle = true
        end

        -- 唯一ID
        if not info.triggerid then
            local triggerid = self:makeTriggerID()
            if not triggerid then
                return false, 'trigger id get failed!'
            end
            info.triggerid = triggerid
        end

        -- 脚本数据
        local scripttype = sstype.scripttype
        info.type = scripttype -- 同步类型
        if scripttype == self.scriptType.scriptedit or scripttype == self.scriptType.pyscript then
            -- 模式一：脚本编辑
            local title = info.title
            local content = info.content
            --local toggle = info.toggle

            --if not title or not content then
            if not title then
                local errorcode = '[1] <set> title is nil'
                self:printErrorCode(errorcode)
                return false, errorcode
            end
            
            -- 校验脚本文本是否修改
            if info.content == infosrc.content and info.title == infosrc.title and info.toggle == infosrc.toggle then
                return false, "nochange"
            end

            if content then
                info.content = self:createScriptCode(content, sstype)
            end
            --[[修改脚本上报]]
            statisticsGameEventNew(52012, 2, AccountManager:getUin())
        elseif scripttype == self.scriptType.trigger then
            -- 模式二：触发器编辑
            local event = info.event
            local condition = info.condition -- 条件可以没有
            local action = info.action
            local toggle = info.toggle

            -- 补充event、condition、action开关
            local function funcFillToggle(arr)
                if not arr then
                    return
                end
                for _, cell in ipairs(arr) do
                    cell.toggle = (cell.toggle ~= false) -- nil表示true
                end
            end
            funcFillToggle(event)
            funcFillToggle(condition)
            funcFillToggle(action)

            -- 检验是否有修改
            if ScriptSupportFunc:DataCompareExclude(info, infosrc, {content=true, file=true}) then
                return false, "nochange"
            end

            -- 生成可执行脚本
            if event and action then
                local content = self:createScriptCommand(sstype, info)
                info.content = content and self:createScriptCode(content, sstype)
            end
            --[[修改触发器上报]]
            statisticsGameEventNew(52011, 2, AccountManager:getUin())
        else
            return false, 'scripttype error!!!'
        end

        local ret, errorcode = ScriptSupportSetting:saveSettingScriptData(sstype, index, info)
        if not ret then
            errorcode = errorcode and ('[' .. tostring(scripttype) .. '] <set> ' .. errorcode)
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- 新增组
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number, modpacketid=string}
    -- index : 索引，包含group索引和数据索引, {groupidx=number}, nil表示最后面
        -- groupidx : number or nil : 组索引，映射type类型底下组索引, nil表示最后面
    -- groupname : string or table : 组名称 {groupname = string} or groupname
    -- [return] : true, index : 新增组实际索引
    addScriptGroup = function(self, sstype, index, group)
        print('-- <addScriptGroup> --', sstype)
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end

        local config = ScriptSupportSetting:loadSettingScript(owid, sstype)
        if not config then
            return false, 'get config failed'
        end

        local grouptype = type(group)
        if grouptype == 'string' then
            group = {groupname = group}
        elseif grouptype == 'table' then
            -- OK
        else
            group = nil
        end

        local ret, errorcode = ScriptSupportSetting:addSettingGroup(sstype, index, group, true)
        if not ret then
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- 新增脚本
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}
        -- groupidx : number : 组索引，映射type类型底下组索引
        -- dataidx : number or nil : 数据索引，映射group组下面数据索引, nil表示最后面
    -- data : 数据，格式为{scriptData={type=number, title=?, content=?, event=?, condition=?, action=?}}
        -- type : number : 同scripttype，1表示开发者脚本，2表示触发器
        -- title : string : 显示标题
        -- desc : string : 描述
        -- content : string : 编辑的脚本内容
        -- event : table or nil : 触发器事件，见createScriptCommand
        -- condition : table or nil : 触发器条件，见createScriptCommand
        -- action : table or nil : 触发器行为，见createScriptCommand
        -- toggle : boolean : 开关
    -- [return] : true or false
    addScriptData = function(self, sstype, index, data)
        print('-- <addScriptData> --', sstype)
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end

        local scriptData = data and data.scriptData
        if not scriptData then
            local errorcode = 'data.scriptData is nil'
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        local info = copy_table(scriptData) -- 深度拷贝
        info.file = nil
        if info.toggle == nil then
            info.toggle = true
        end

        -- 组必须存在
        local group = ScriptSupportSetting:getSettingGroupData(sstype, index)
        if not group then
            local errorcode = 'not found group'
            self:printErrorCode(errorcode)
            return false, errorcode
        end

        -- 唯一ID
        local triggerid = self:makeTriggerID()
        if not triggerid then
            return false, 'trigger id get failed!'
        end
        info.triggerid = triggerid

        -- 通过移动新增则复用之前的ID
        if data and data.isAddByMove then
            info.triggerid = scriptData.triggerid
        end
        -- 是移动或者复制脚本
        if data and data.isAddByMove ~= nil then
            info.iscopy = true;
        end
        
        -- 脚本数据
        local scripttype = sstype.scripttype
        info.type = scripttype -- 同步类型
        if scripttype == self.scriptType.scriptedit or scripttype == self.scriptType.pyscript then
            -- 模式一：脚本编辑
            local title = info.title
            local content = info.content
            --local toggle = info.toggle

            --if not title or not content then
            if not title then
                local errorcode = '[1] <add> title is nil'
                self:printErrorCode(errorcode)
                return false, errorcode
            end
            if content then
                info.content = self:createScriptCode(content, sstype)
            end
        elseif scripttype == self.scriptType.trigger then
            -- 模式二：触发器编辑
            local event = info.event
            local condition = info.condition -- 条件可以没有
            local action = info.action
            local toggle = info.toggle

            -- 生成可执行脚本
            if event and action then
                local content = self:createScriptCommand(sstype, info)
                info.content = content and self:createScriptCode(content, sstype)
            end
        else
            return false, 'scripttype error!!!'
        end

        local ret, errorcode = ScriptSupportSetting:addSettingScript(sstype, index, info)
        if not ret then
            errorcode = errorcode and ('[' .. tostring(scripttype) .. '] <add> ' .. errorcode)
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- value : 值(包含多种意义)
        -- (1) number or boolean or string ... 基础类型
        -- (2) pos = {x=number, y= number, z=number} 坐标
        -- (3) box = {x1=number, y1=number, z1=number, x2=number, y2=number, z2=number} 区域箱
        -- (4) func = {factor=number, param=?}
            -- factor : number : to function 枚举映射成方法
            -- param : table(array) or nil : 参数列表，可能不存在
                -- {[1]=value, [2]=value, ...} 值数组，用于嵌套
        -- (5) ...

    -- 生成脚本命令(触发器)
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- info 
        -- event : table : 事件 func -> {factor=number, param={}}
            -- func 参见value
            -- 列表递归 {[1]=event, [2]=event, ...}
        -- condition : table : 条件 func -> {factor=number, param={}}
            -- func 参见value
            -- 列表递归 {[1]=condition, [2]=condition, ...}
            --[=[ 例:
                condition = {
                    [1] = {
                        factor = 123 or '>=',
                        param = {
                            [1] = {#游戏时间#},
                            [2] = 2000,
                        },
                    },
                    [2] = {
                        factor = 123 or '<',
                        param = {
                            [1] = {#actorid的HP#},
                            [2] = {#玩家数量#},
                        },
                    },
                    [3] = {
                        factor = 123 or 'in',
                        param = {
                            [1] = {pos = {x=1, y=2, z=3}},
                            [2] = {box = {x1=0, x2=2, y1=1, y2=3, z1=2, z2=4}},
                        },
                    },
                    ...
                }
            --]=]
        -- action : table : 行为 func -> {factor=number, param={}}
            -- func 参见value
            -- 列表递归 {[1]=action, [2]=action, ...}
            --[=[ 例:
                action = {
                    [1] = {
                        -- 在2,2,2位置放置一个blockid=100的方块
                        factor = 123 or 'Block.Add', -- enum
                        param = {
                            [1] = {block = {blockid = nil, x = 2, y = 2, z = 2}},
                            [2] = 100,
                        },
                    },
                    [2] = {
                        -- objid=234的actor自杀
                        factor = 123 or 'Actor.KillSelf', -- enum
                        param = {
                            [1] = {actor = {objid = 234}},
                        },
                    },
                    ...
                }
            --]=]
        -- toggle : boolean : 开关
    -- [return] : string : 生成的执行代码，之后会需要传到开发者端执行
    createScriptCommand = function(self, sstype, info)
        print('-- <createScriptCommand> --')

        if self:checkLocalMainType(sstype.name) then
            local require = sstype.require
            if not require then
                print("SS ERROR! get local require failed! sstype=", sstype)
            else
                local key, val = next(require)
                if not key or not self.requireKey[key] then
                    print("SS ERROR! create trigger script param error! sstype=", sstype)
                else
                    -- todo...
                end
            end
        end

        return ScriptSupportTrigger:makeTriggerCode(info)
    end,

    -- 生成脚本代码
    createScriptCode = function(self, content, sstype)
        print('-- <createScriptCode> --  sstype=', sstype)
        -- 添加描述头
        local function addDescInfo(desc, descheader, descinfo)
            return desc .. (descheader .. tostring(descinfo) .. "\n")
        end
        if sstype then
            local desc = ""
            -- 版本号
            desc = addDescInfo(desc, self.versionheader, self.version)
            -- mini号
            desc = addDescInfo(desc, self.miniheader, self:getMini())
            -- 插件包ID
            if sstype.modpacketid then
                desc = addDescInfo(desc, self.modpacketheader, sstype.modpacketid)
            end
            if string.len(desc) > 0 then
                content = desc .. content
            end
        end
        return content
    end,

    -- 销毁脚本代码
    destroyScriptCode = function(self, content, sstype)
        -- 去掉描述头
        local function delDescInfo(content, descheader)
            local descinfo = ""
            local desc = string.sub(content, 1, self.descLength) -- 限定描述有效长度
            local begi, endi = string.find(desc, descheader)
            if begi and endi then
                local begn, endn = string.find(desc, "\n", endi + 1)
                if begn and endn then
                    -- 配置
                    descinfo = string.sub(desc, endi + 1, endn - 1)
                    -- 移除
                    if begi > 1 then
                        content = string.sub(content, 1, begi - 1) .. string.sub(content, endn + 1)
                    else
                        content = string.sub(content, endn + 1)
                    end
                end
            end
            return content, descinfo
        end

        local varinfo, miniinfo, modpacketidinfo
        content, varinfo = delDescInfo(content, self.versionheader) -- 去掉版本号
        content, miniinfo = delDescInfo(content, self.miniheader) -- 去掉迷你号
        content, modpacketidinfo = delDescInfo(content, self.modpacketheader) -- 去掉插件包ID

        -- 描述配置
        --[[
            descCfg = {
                version = number, -- 0表示最新, 1表示版本1, 2表示版本2, ...
                mini = boolean, -- true表示迷你号验证通过
                modpacket = boolean, -- true表示插件包验证通过
            }
        ]]
        local descCfg = {}

        -- 校验版本
        if sstype then
            -- 校验版本
            if varinfo == self.version then
                descCfg.version = 0 -- 最新版本
            elseif self:checkVersionV2ByVer(varinfo) then
                descCfg.version = 2 -- 2版本
            else
                descCfg.version = 1 -- 1版本
            end
            -- 校验迷你号
            local ver2plus = (descCfg.version == 0 or descCfg.version > 1)
            if self:checkScriptMini(miniinfo, ver2plus) then
                descCfg.mini = true
            elseif ScriptSupportFunc:checkIsChannel999() and self:checkFileExist("data/trigger.on") then -- 999渠道
                descCfg.mini = true
            else
                descCfg.mini = false
            end
            -- 校验插件包
            local modpacketid = sstype.modpacketid or ""
            if modpacketidinfo == modpacketid then
                descCfg.modpacket = true
            else
                descCfg.modpacket = false
            end
        end

        return content, descCfg
    end,

    -- 删除全部
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- owid : 地图ID，nil表示当前load过的地图
    -- [return] : true or false
    delScriptConfig = function(self, sstype, owid)
        print('-- <delScriptConfig> --', sstype, owid)
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end

        local dirpath = ScriptSupportSetting:getScriptFileDirPath(sstype, owid)
        if dirpath then
            self:delDirectory(dirpath)
        end

        ScriptSupportSetting:clearLoadedType(sstype) -- 清理缓存
        return true
    end,

    -- 删除组
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number}, nil 表示全部删除
        -- groupidx : number : 组索引，映射type类型底下组索引, nil 表示全部删除
    -- [return] : true or false
    delScriptGroup = function(self, sstype, index)
        print('-- <delScriptGroup> --')
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end

        if not index or not index.groupidx then
            return self:delScriptConfig(sstype)
        end
        local ret, errorcode = ScriptSupportSetting:removeSettingGroup(sstype, index)
        if not ret then
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- 删除脚本
    -- sstype : 脚本类型 {name=string, require=nil, scripttype=number}
    -- index : 索引，包含group索引和数据索引, {groupidx=number, dataidx=number}, nil 表示全部删除
        -- groupidx : number : 组索引，映射type类型底下组索引, nil 表示全部删除
        -- dataidx : number : 数据索引，映射group组下面数据索引, nil 表示一组全部删除
    -- [return] : true or false
    delScriptData = function(self, sstype, index)
        print('-- <delScriptData> --')
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            return false, "error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(sstype.modpacketid)
        end

        if not index or not index.groupidx then
            return self:delScriptConfig(sstype)
        end
        if not index.dataidx then
            return self:delScriptGroup(sstype, index)
        end
        local ret, errorcode = ScriptSupportSetting:removeSettingScript(sstype, index)
        if not ret then
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- 克隆到新脚本类型
    -- typeSrc : 脚本类型 {name=string, require=nil, scripttype=number}
    -- typeDst : 脚本类型 {name=string, require=nil, scripttype=number}
    -- [return] : true or false
    cloneScript = function(self, typeSrc, typeDst)
        print('-- <cloneScript> 1--', typeSrc)
        print('-- <cloneScript> 2--', typeDst)
        local owid = self.owid
        if not owid then -- 地图外不能编辑插件包触发器
            print("SS ERROR! error owid or modpacket! owid=" .. tostring(owid) .. ", modpacket=" .. tostring(typeSrc.modpacketid))
            return false
        end

        if ScriptSupportFunc:DataCompare(typeSrc, typeDst) then
            return false
        end

        local config = ScriptSupportSetting:loadSettingScript(owid, typeSrc)
        if not config or not next(config) then -- 没有数据或空数据不执行拷贝
            return false
        end

        local ret, errorcode = ScriptSupportSetting:saveSettingScript(owid, typeDst, config)
        if not ret then
            self:printErrorCode(errorcode)
            return false, errorcode
        end
        return true
    end,

    -- 获取触发器映射
    -- triggerid : string : 触发器唯一ID
    -- [return] : 触发器数据，找不到数据返回nil
    getInfoByTriggerid = function(self, triggerid)
        return ScriptSupportSetting:getInfoByTriggerid(triggerid)
    end,

    -- 获取触发器组映射
    -- triggerid : string : 触发器唯一ID
    -- [return] : 触发器组数据，找不到数据返回nil
    getGroupByTriggerid = function(self, triggerid)
        return ScriptSupportSetting:getGroupByTriggerid(triggerid)
    end,

    -- 变量库：数据存储
    saveVariableData = function(self, owid, data)
        return ScriptSupportVariable:saveVariableData(owid, data)
    end,

    -- 变量库：数据读取
    loadVariableData = function(self, owid)
        local datas = ScriptSupportVariable:loadVariableData(owid)

        -- 校验
        if datas then
            local validinfos = {}
            local sameinfos = {}
            for scope, cfgdata in pairs(datas) do -- 全局 or 局部拆分
                if scope ~= 0 then
                    for vartype, group in pairs(cfgdata) do -- 变量类型拆分
                        for _, varinfo in ipairs(group) do -- 数组拆分
                            -- 老版变量库有ID重复的BUG,使用新的ID赋予新值
                            local libvarid = varinfo.id
                            if validinfos[libvarid] then
                                --assert(false, "original libvar id same!" .. tostring(libvarid))
                                print("ERROR! original libvar id same!" .. tostring(libvarid))
                                local sinfo = {
                                    scope = scope,
                                    vartype = vartype,
                                    data = varinfo,
                                }
                                table.insert(sameinfos, sinfo)
                            end
                            validinfos[libvarid] = true
                        end
                    end
                    -- 解决冲突
                    for _, sinfo in ipairs(sameinfos) do
                        -- body
                        local scope = sinfo.scope
                        local vartype = sinfo.vartype
                        local varinfo = sinfo.data
                        local libvarid = varinfo.id
                        
                        -- ID 冲突
                        repeat
                            libvarid = libvarid + 1
                        until not validinfos[libvarid]
                        varinfo.id = libvarid
    
                        validinfos[libvarid] = true
                    end    
                end
            end
        end

        return datas
    end,

    -- lua调用service
    callService = function(self, service, method, data)
        data = data or {}

        local json = self:tableToJson(data)
        if json and __dev_to_game_call__ then
            json = __dev_to_game_call__(service, method, json)
            if json then
                local val = self:jsonToTable(json)
                if val then
                    return unpack(val)
                end
            end
        end
    end,

    -- 校验是否是局部插件
    checkLocalMainType = function(self, sstypename)
        local maintype = sstypename and self.mainType[sstypename] or -1
        if maintype >= self.localTypeMin and maintype <= self.localTypeMax then
            return true
        end

        return false
    end,

    -- 获取插件包打包路径
    GetModPacketPath = function(self, modpacketid)
        if not modpacketid then
            print("SS ERROR! modpacket make failed! modpacketid=" .. tostring(modpacketid))
            return nil
        end

        local path = ScriptSupportSetting:getMapDirPath(nil, modpacketid)
        if not path then
            return nil
        end

        return path .. "ss"
    end,

    -- 打包插件包触发器/脚本
    packScripts = function(self, owid, sstype, modpacketid, dirpath)
        dirpath = dirpath or self:GetModPacketPath(modpacketid)
        if not dirpath then
            return 0
        end

        -- 触发器/脚本
        local packFileCount = 0
        local sstypeSrc = copy_table(sstype)
        local sstypeDst = copy_table(sstype)
        sstypeDst.modpacketid = modpacketid
        for _, scripttype in pairs(self.scriptType) do
            -- 检测是否存在
            sstypeSrc.scripttype = scripttype
            sstypeDst.scripttype = scripttype
            if self:checkScriptExist(owid, sstypeSrc) then
                -- 找到了，拷贝过去
                local dirname = ScriptSupportSetting:typeToName(sstypeSrc)
                local srcdir = ScriptSupportSetting:getScriptDirPath(owid) .. dirname
                local dstdir = dirpath .. "/trigger/" .. dirname

                -- 遍历文件，并拷贝到目标目录
                local descCfg = nil
                local findlist = self:findFromDir(srcdir)
                if findlist then
                    -- 创建目标目录
                    self:createDirectory(dstdir)

                    -- 打包
                    for _, findinfo in ipairs(findlist) do
                        if not findinfo.isdir then
                            local filename = findinfo.name
                            local srcfilepath = srcdir .. '/' .. filename
                            local dstfilepath = dstdir .. '/' .. filename

                            local content = ScriptSupportSetting:readFile(srcfilepath)
                            if not content then
                                print("SS ERROR! can not read from srcfile! srcfilepath=" .. srcfilepath)
                            else
                                -- 认证
                                content, descCfg = self:destroyScriptCode(content, sstypeSrc)
                                if not descCfg or (not descCfg.mini and not descCfg.modpacket) then
                                    print("SS ERROR! content is not valid! content=" .. tostring(content))
                                else
                                    content = self:createScriptCode(content, sstypeDst)
                                    if not ScriptSupportSetting:writeFile(dstfilepath, content) then
                                        print("SS ERROR! can not write to dstfile! dstfilepath=" .. dstfilepath)
                                    else
                                        packFileCount = packFileCount + 1
                                    end
                                end
                            end
                        end
                    end
                end
            end
        end
        return packFileCount
    end,

}
ScriptSupportCtrl:constructor() -- 构造

