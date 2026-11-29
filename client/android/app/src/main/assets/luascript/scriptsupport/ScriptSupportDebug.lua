
-- 定义开发者接口调试器，外部调用
_G.ScriptSupportDebug = {
    
    --[=[ logdata description
        {
            logidx = number, -- log索引
            exetime = number, -- 执行时间(s)
            triggerid = (ID), -- 触发器唯一ID
            triggername = string, -- 触发器名称 
            event = {
                index = number, -- 触发事件索引位置(UI数据)
                itemid = number, -- 事件配置唯一ID (见表格 TriggerItem.csv)
                settings = {}, -- 界面设置，反馈回来 (数组)
                rundata = {}, -- 运行参数 (数组)
                otherparams = {}, -- 其他参数 (见 SSTParseParam)(可调整)
            },
            condition = {
                [1] = {
                    itemid = number, -- 条件配置唯一ID (见表格 TriggerItem.csv)
                    settings = {}, -- 界面设置(params)，反馈回来 (数组)
                    rundata = {}, -- 运行参数 (数组)
                    result = boolean, -- 执行结果
                },
                [2] = {
                    ...
                },
                ...
            },
            action = {
                [1] = {
                    itemid = number, -- 动作配置唯一ID (见表格 TriggerItem.csv)
                    settings = {}, -- 界面设置(params)，反馈回来 (数组)
                    rundata = {}, -- 运行参数 (数组)
                    result = boolean, -- 执行结果
                },
                [2] = {
                    ...
                },
                ...
            },
        }
    --]=]

    -- 配置信息
    numPerFile = 500, -- 单个文件存储数量
    bufferNum = 1000, -- 缓存log条目

    -- 触发器log
    LogTrigger = {
        Base = nil,
        -- 缓存
        -- 调试log每个触发器映射log索引
        --[=[
            {[triggerid]={
                maxidx = number, -- 最大索引缓存
                size = number, -- 数量缓存
                list = {[logidx]=true, [logidx]=true, ...}, -- 索引缓存列表
                },
            ...}
        --]=]
        triggerLogIdxList = {}, 

        -- 清除缓存
        clear = function(self)
            self.triggerLogIdxList = {}
        end,

        -- 获取触发器映射表
        getTriggerLogInfo = function(self, triggerid)
            local triggerinfo = triggerid and self.triggerLogIdxList[triggerid] or self.Base:initLogInfo()
            return triggerinfo
        end,

        -- 获取触发器log数量
        -- [return] : number : 总数量
        getTriggerLogCountById = function(self, triggerid)
            local triggerinfo = triggerid and self.triggerLogIdxList[triggerid] or self.Base:initLogInfo()
            return triggerinfo.size
        end,

        -- 获取触发器log列表 {[logidx]=true, [logidx]=true, ...}
        -- [return] : table : log列表 {[logidx]=true, [logidx]=true, ...}
        getTriggerLogIdxListById = function(self, triggerid)
            local triggerinfo = triggerid and self.triggerLogIdxList[triggerid] or self.Base:initLogInfo()
            return triggerinfo.list
        end,

        -- 添加触发器log映射
        -- triggerid : (ID) : 触发器ID
        -- logidx : number : log索引
        appendTriggerLogIdx = function(self, triggerid, logidx)
            if not triggerid or logidx <= 0 then
                return
            end

            local triggerinfo = self.triggerLogIdxList[triggerid] or self.Base:initLogInfo()

            if triggerinfo.list[logidx] then
                return
            end

            triggerinfo.maxidx = math.max(triggerinfo.maxidx, logidx)
            triggerinfo.size = triggerinfo.size + 1
            triggerinfo.list[logidx] = true
            self.triggerLogIdxList[triggerid] = triggerinfo
        end,

        -- 获取触发器log映射表
        -- triggerlist : table : 触发器筛选 {[triggerid]=true, ...}
        getTriggerLogInfoByGroup = function(self, triggerlist)
            local loginfos = self.Base:initLogInfo()

            if type(triggerlist) ~= 'table' then
                return loginfos
            end

            for triggerid in pairs(triggerlist) do
                local triggerinfo = self:getTriggerLogInfo(triggerid) or self.Base:initLogInfo()
                self.Base:mergeLogInfo(loginfos, triggerinfo)
            end
            return loginfos
        end,

        -- 获取触发器log数量
        -- triggerlist : table : 触发器筛选 {[triggerid]=true, ...}
        -- [return] : number : 总数量
        getTriggerLogCountByGroup = function(self, triggerlist)
            if type(triggerlist) ~= 'table' then
                return 0
            end

            local count = 0
            for triggerid in pairs(triggerlist) do
                count = count + self:getTriggerLogCountById(triggerid)
            end
            return count
        end,

        -- 获取触发器log列表
        -- triggerlist : table : 触发器筛选 {[triggerid]=true, ...}
        -- [return] : table : log列表 {[logidx]=true, [logidx]=true, ...}
        getTriggerLogIdxListByGroup = function(self, triggerlist)
            if type(triggerlist) ~= 'table' then
                return {}
            end

            -- 获取筛选触发器列表
            local logidxkeys = {}
            for triggerid in pairs(triggerlist) do
                local tmplist = self:getTriggerLogIdxListById(triggerid)
                self.Base:mergeKeys(logidxkeys, tmplist)
            end
            return logidxkeys
        end,
    },

    -- 触发器log筛选
    LogTriggerFilter = {
        Base = nil,
        -- 筛选条件
        enable = false, -- 是否筛选，默认false
        filterTriggers = {}, -- 筛选触发器 {[triggerid]=true, [triggerid]=true, ...}
        -- 缓存(双缓存)
        filterLogIdxInfo = {}, -- 筛选触发器的log索引列表
        filterLogIdxArray = {}, -- 筛选触发器的log索引数组 {logidx, logidx, ...}

        -- 清除缓存
        clear = function(self)
            self.filterLogIdxInfo = self.Base:initLogInfo()
            self.filterLogIdxArray = {}
        end,

        -- 是否启用筛选
        isEnableFilter = function(self)
            return self.enable
        end,

        -- 启用/禁用筛选
        -- enable : boolean : 是否启用筛选
        enableFilter = function(self, enable, syncFlag)
            -- 设置
            self.enable = enable and true or false
        end,

        -- 获取筛选信息
        -- [return] : table or nil : 触发器筛选(nil表示不筛选)
        getFilter = function(self)
            if self.enable then
                return self.filterTriggers
            end
            return -- 不筛选返回nil
        end,

        -- 修改筛选
        -- triggerKeys : table : 触发器筛选 {[triggerid]=true, ...}
        -- syncFlag : bool : 是否同步触发器筛选log，默认同步
        setFilter = function(self, triggerKeys, syncFlag)
            syncFlag = (syncFlag == nil) and true or syncFlag
            if syncFlag then
                syncFlag = not ScriptSupportFunc:DataCompare(self.filterTriggers, triggerKeys or {})
            end

            -- 设置
            if triggerKeys then
                self.filterTriggers = triggerKeys
            end
            
            if syncFlag then
                self:syncTriggerLog()
            end
        end,

        -- 修改筛选
        -- triggerKeys : table or nil : 触发器筛选 {[triggerid]=true, ...}(nil表示设置不筛选)
        -- syncFlag : bool : 是否同步触发器筛选log，默认同步
        setFilterEx = function(self, triggerKeys, syncFlag)
            syncFlag = (syncFlag == nil) and true or syncFlag
            if syncFlag then
                syncFlag = not ScriptSupportFunc:DataCompare(self.filterTriggers, triggerKeys or {})
            end

            -- 设置
            if triggerKeys then
                self.enable = true
                self.filterTriggers = triggerKeys
            else
                self.enable = false
                self.filterTriggers = {}
            end
            
            if syncFlag then
                self:syncTriggerLog()
            end
        end,

        -- 增加筛选
        -- triggerid : (ID) : 触发器关键字
        -- syncFlag : bool : 是否同步触发器筛选log，默认同步
        addFilter = function(self, triggerid, syncFlag)
            syncFlag = (syncFlag == nil) and true or syncFlag
            if syncFlag then
                syncFlag = not self.filterTriggers[triggerid]
            end

            -- 设置
            self.filterTriggers[triggerid] = true

            if syncFlag then
                local loginfo = self.Base.LogTrigger:getTriggerLogInfo(triggerid) or self.Base:initLogInfo()
                self.Base:mergeLogInfo(self.filterLogIdxInfo, loginfo)
                self.filterLogIdxArray = self.Base:infoToArray(self.filterLogIdxInfo)
            end
        end,

        -- 减少筛选
        -- triggerid : (ID) : 触发器关键字
        -- syncFlag : bool : 是否同步触发器筛选log，默认同步
        subFilter = function(self, triggerid, syncFlag)
            syncFlag = (syncFlag == nil) and true or syncFlag
            if syncFlag then
                syncFlag = self.filterTriggers[triggerid]
            end

            -- 设置
            self.filterTriggers[triggerid] = nil

            if syncFlag then
                local loginfo = self.Base.LogTrigger:getTriggerLogInfo(triggerid) or self.Base:initLogInfo()
                self.Base:cullingLogInfo(self.filterLogIdxInfo, loginfo)
                self.filterLogIdxArray = self.Base:infoToArray(self.filterLogIdxInfo)
            end
        end,

        -- 同步触发器log
        syncTriggerLog = function(self)
            self.filterLogIdxInfo = self.Base:initLogInfo() -- 清空
            self.filterLogIdxArray = {}

            -- 是否启用
            if not self.enable then
                return
            end

            -- 是否为空
            if not next(self.filterTriggers) then
                return
            end

            -- 遍历筛选列表
            self.filterLogIdxInfo = self.Base.LogTrigger:getTriggerLogInfoByGroup(self.filterTriggers) or self.Base:initLogInfo()
            self.filterLogIdxArray = self.Base:infoToArray(self.filterLogIdxInfo)
        end,
        
        -- 添加触发器log映射
        appendTriggerLogIdx = function(self, triggerid, logidx)
            -- 是否启用
            if not self.enable then
                return
            end

            if not self.filterTriggers[triggerid] then
                return
            end

            local triggerinfo = self.filterLogIdxInfo or self.Base:initLogInfo()
            local oldmaxidx = triggerinfo.maxidx

            if logidx <= 0 or triggerinfo.list[logidx] then
                return
            end

            -- save
            triggerinfo.maxidx = math.max(triggerinfo.maxidx, logidx)
            triggerinfo.size = triggerinfo.size + 1
            triggerinfo.list[logidx] = true
            self.filterLogIdxInfo = triggerinfo

            -- sync list
            if oldmaxidx < logidx then
                table.insert(self.filterLogIdxArray, logidx)
            end
        end,

        -- 获取筛选后log总数量
        getFilterLogTotal = function(self)
            -- 是否启用
            if not self.enable then
                return
            end

            local triggerinfo = self.filterLogIdxInfo or self.Base:initLogInfo()
            return triggerinfo.size
        end,

        -- 获取筛选后log数据
        getFilterLogIdxList = function(self)
            -- 是否启用
            if not self.enable then
                return
            end

            local triggerinfo = self.filterLogIdxInfo or self.Base:initLogInfo()
            return triggerinfo.list
        end,

        -- 获取筛选后log实际索引
        getFilterRealLogIdx = function(self, logidx)
            -- 是否启用
            if not self.enable or not logidx then
                return 0
            end

            return self.filterLogIdxArray[logidx] or 0
        end,
    },

    -- log缓存
    LogBuffer = {
        Base = nil,
        -- 缓存 : 缓存结构[file_1]+[file_2]+...+[file_n]+[filePool]+[bufferPool]
        maxIdx = 0, -- log最大索引
        bufferPoolBeg = 0, -- 缓存池起始log索引
        bufferPoolList = {}, -- 缓存池log列表 {[logidx]=logdata, [logidx]=logdata, ...}
        filePoolBeg = 0, -- 文件缓存池log索引
        filePoolList = {}, -- 文件缓存池log列表 {[logidx]=logdata, [logidx]=logdata, ...}

        -- 清空缓存
        clear = function(self)
            -- 删除缓存文件
            local fileidx = self.Base:logidxToFileidx(self.maxIdx)
            for i = 1, fileidx do
                self:delFile(i)
            end

            self.maxIdx = 0
            self.bufferPoolBeg = 0
            self.bufferPoolList = {}
            self.filePoolBeg = 0
            self.filePoolList = {}
        end,

        -- 附加log缓存
        appendLog = function(self, newidx, logdata)
            newidx = newidx or (self.maxIdx + 1)

            self.bufferPoolList[newidx] = logdata -- save
            self.bufferPoolBeg = (self.bufferPoolBeg == 0) and 1 or self.bufferPoolBeg

            local dataAddFlag = false
            if newidx > self.maxIdx then
                self.maxIdx = newidx
                dataAddFlag = true
            end

            -- 新增数据同步
            if dataAddFlag then
                -- 数量溢出，放到文件缓存池
                if self.Base.bufferNum > 0 then
                    while (self.maxIdx - self.bufferPoolBeg + 1 > self.Base.bufferNum) do
                        local outidx = self.bufferPoolBeg
                        local outinfo = self.bufferPoolList[outidx]
                        self:toFilePool(outidx, outinfo)
                        -- 移出
                        self.bufferPoolList[outidx] = nil
                        self.bufferPoolBeg = self.bufferPoolBeg + 1
                    end
                end
            end

            -- 同步到触发器缓存
            local triggerid = logdata.triggerid
            if triggerid then
                self.Base.LogTrigger:appendTriggerLogIdx(triggerid, newidx)
                self.Base.LogTriggerFilter:appendTriggerLogIdx(triggerid, newidx)
            end
        end,

        -- 转移到文件缓存池(内部用)
        toFilePool = function(self, newidx, logdata)

            self.filePoolList[newidx] = logdata -- save
            self.filePoolBeg = (self.filePoolBeg == 0) and 1 or self.filePoolBeg

            -- 数量检测，如果新ID超出映射文件范围，则更新
            if self.Base.numPerFile > 0 then
                local fileidx = self.Base:logidxToFileidx(self.filePoolBeg)
                local begidx = self.Base:getFileLogidxBeg(fileidx)
                local endidx = self.Base:getFileLogidxEnd(fileidx)
                if fileidx >= 1 and newidx >= endidx then
                    self:toFile(fileidx, begidx, endidx, self.filePoolList)
                    -- 清空缓存
                    for i = begidx, endidx do 
                        self.filePoolList[i] = nil
                    end
                    self.filePoolBeg = endidx + 1
                end
            end
        end,

        -- 转移到文件(内部使用)
        toFile = function(self, fileidx, begidx, endidx, loglist)
            local filepath = self.Base:getLogFilepath(fileidx)
            if not filepath then
                print('-- <toFile> fileidx=[' .. tostring(fileidx) .. '], begidx=[' .. tostring(begidx) .. '], endidx=[' .. tostring(endidx) .. ']')
                assert(false)
                return false
            end

            --if ScriptSupportCtrl:checkFileExist(filepath) then
            --    print('-- <toFile> begidx=[' .. tostring(begidx) .. '], filepath=[' .. tostring(filepath) .. ']')
            --end

            filepath = LuaInterface:getStdioRoot() .. filepath
            local logfile = io.open(filepath, 'w')
            if logfile then
                -- 保存
                for i = begidx, endidx do 
                    local logdata = loglist[i]
                    local content = logdata and self.Base:tableToString(logdata) or ''

                    logfile:write(content .. '\n')
                end

                logfile:close()
                return true
            end
            
            return false
        end,

        -- 删除缓存文件
        delFile = function(self, fileidx)
            local filepath = self.Base:getLogFilepath(fileidx)
            if not filepath then
                return
            end

            if ScriptSupportCtrl:checkFileExist(filepath) then
                ScriptSupportCtrl:delFile(filepath)
            end
        end,

        -- 获取log数量
        getLogTotal = function(self)
            return self.maxIdx
        end,

        -- 获取log信息
        getLogData = function(self, logidx)
            --print('-- <getLogData> logidx=[' .. tostring(logidx) .. '], maxIdx=[' .. tostring(self.maxIdx) .. ']')
            --print('-- <getLogData> bufferBeg=[' .. tostring(self.bufferPoolBeg) .. '], fileBeg=[' .. tostring(self.filePoolBeg) .. ']')
            if logidx > self.maxIdx or logidx <= 0 then
                return {}
            end

            -- 缓存池列表
            if logidx >= self.bufferPoolBeg then
                return self.bufferPoolList[logidx] or {}
            end

            -- 文件缓存池
            if logidx >= self.filePoolBeg then
                return self.filePoolList[logidx] or {}
            end

            return nil -- 需要读取缓存文件
        end,
    },

    -- Log获取
    LogLoad = {
        Base = nil,
        -- 读取文件缓存
        fileLoadLogBeg = 0, -- 文件读取缓存log起始索引
        fileLoadLogEnd = 0, -- 文件读取缓存log结束索引
        fileLoadList = {}, -- 文件读取缓存log列表 {[logidx]=logdata, [logidx]=logdata, ...}

        -- 清空缓存
        clear = function(self)
            self.fileLoadLogBeg = 0
            self.fileLoadLogEnd = 0
            self.fileLoadList = {}
        end,

        -- 预读缓存文件
        loadLogFile = function(self, logidx)
            local fileidx = self.Base:logidxToFileidx(logidx)
            local begidx = self.Base:getFileLogidxBeg(fileidx)
            local endidx = self.Base:getFileLogidxEnd(fileidx)

            self.fileLoadLogBeg = begidx
            self.fileLoadLogEnd = endidx
            self.fileLoadList = self:readFile(fileidx, begidx) or {}
        end,

        -- 读取文件
        readFile = function(self, fileidx, begidx)
            local loglist = {}

            local filepath = self.Base:getLogFilepath(fileidx)
            if not filepath then
                return loglist
            end

            if not ScriptSupportCtrl:checkFileExist(filepath) then
                return loglist
            end

            filepath = LuaInterface:getStdioRoot() .. filepath
            local logfile = io.open(filepath, 'r')
            if logfile then
                -- 读取
                for line in logfile:lines() do
                    loglist[begidx] = self.Base:stringToTable(line) or {}
                    begidx = begidx + 1
                end

                logfile:close()
            end
            return loglist
        end,

        -- 获取log数量
        getLogTotal = function(self)
            -- 如果筛选，使用筛选数据
            local isFilter = self.Base.LogTriggerFilter:isEnableFilter()
            if isFilter then
                return self.Base.LogTriggerFilter:getFilterLogTotal()
            end

            return self.Base.LogBuffer:getLogTotal()
        end,

        -- 获取log，通过logidx
        getLogData = function(self, logidx)
            -- 如果筛选，获取实际log索引
            local isFilter = self.Base.LogTriggerFilter:isEnableFilter()
            if isFilter then
                logidx = self.Base.LogTriggerFilter:getFilterRealLogIdx(logidx)
            end

            -- 当前缓存
            local logdata = self.Base.LogBuffer:getLogData(logidx)
            if logdata then
                return logdata
            end

            -- 预读文件
            if logidx < self.fileLoadLogBeg or logidx > self.fileLoadLogEnd then
                --print('-- <getLogData> logBeg=[' .. tostring(self.fileLoadLogBeg) .. '], logEnd=[' .. tostring(self.fileLoadLogEnd) .. ']')
                self:loadLogFile(logidx)
            end

            return self.fileLoadList[logidx] or {}
        end,
    },

    constructor = function(self)
        self.LogTrigger.Base = self
        self.LogTriggerFilter.Base = self
        self.LogBuffer.Base = self
        self.LogLoad.Base = self
        self.Func_newlog = nil -- 回调，新log
        self.Func_errorlog = nil -- 回调，执行错误
        self.Func_debugToggle = nil -- 回调，调试开关变化

        -- 成员变量
        self.logFileName = 'log_cur_'
        self.logOn = false -- 调试开关
        self.TriggerInfoList = {}
        self.TriggerConfigList = {}

        -- 注册回调
        ScriptSupportConfig.AddSync_debugToggle = self.syncDebugOnOff
    end,

    -- log索引到文件索引
    -- logidx : number : log索引
    logidxToFileidx = function(self, logidx)
        if logidx and logidx > 0 and self.numPerFile and self.numPerFile > 0 then
            return (logidx + self.numPerFile - 1) / self.numPerFile
        end
        return 0
    end,

    -- 获取文件起始log索引
    -- fileidx : number : 文件索引
    getFileLogidxBeg = function(self, fileidx)
        if not fileidx or fileidx <= 0 then
            return 0
        end

        return (fileidx - 1) * self.numPerFile + 1
    end,

    -- 获取文件结束log索引
    -- fileidx : number : 文件索引
    getFileLogidxEnd = function(self, fileidx)
        if not fileidx or fileidx <= 0 then
            return 0
        end

        return fileidx * self.numPerFile
    end,

    -- 获取缓存目录
    getLogDirpath = function(self)
        local dirpath = 'data/ss/debug/'
        return dirpath
    end,

    -- 获取缓存目录，含地图路径
    getLogDirpathOwid = function(self, owid)
        owid = owid or ScriptSupportCtrl:getCurOwid()
        if not owid then
            return
        end

        local dirpath = self:getLogDirpath() .. ('w' .. tostring(owid) .. '/')
        if not dirpath then
            return
        end

        return dirpath
    end,

    -- 获取log文件
    -- fileidx : number : 文件索引
    getLogFilepath = function(self, fileidx)
        if not fileidx or fileidx <= 0 then
            return
        end

        local dirpath = self:getLogDirpathOwid()
        if not dirpath then
            return
        end

        -- 目录不存在则创建目录
        ScriptSupportCtrl:createDirectory(dirpath)

        local filepath = dirpath .. (self.logFileName .. tostring(fileidx) .. '.log')
        return filepath
    end,

    -- log结构转化为字符串
    tableToString = function(self, logdata)
        local content = ScriptSupportCtrl:tableToJson(logdata)
        return content or ''
    end,

    -- log字符串转化为结构
    stringToTable = function(self, content)
        local logdata = ScriptSupportCtrl:jsonToTable(content)
        return logdata or {}
    end,

    -- 关键字列表转数组
    keysToArray = function(self, keys, sortFlag)
        sortFlag = (sortFlag == nil) and true or sortFlag
        local arr = {}
        for val in pairs(keys) do
            table.insert(arr, val)
        end
        if sortFlag then
            table.sort(arr, function(a, b) return a < b end)
        end
        return arr
    end,

    -- 数组转关键字列表
    arrayToKeys = function(self, arr, keys, max)
        keys = keys or {}
        max = max or 0
        for _, val in ipairs(arr) do
            keys[val] = true
            max = math.max(max, val)
        end
        return keys, max
    end,

    -- loginfo转数组
    infoToArray = function(self, info)
        local keys = info.list
        return self:keysToArray(keys)
    end,

    -- 合并关键字列表
    mergeKeys = function(self, dst, src)
        for val in pairs(src) do
            dst[val] = true
        end
    end,

    -- 剔除关键字列表
    cullingKeys = function(self, dst, src)
        for val in pairs(src) do
            dst[val] = nil
        end
    end,

    -- 初始化空的log信息表
    initLogInfo = function(self)
        return {
            maxidx = 0,
            size = 0,
            list = {},
        }
    end,

    -- 合并log信息表
    mergeLogInfo = function(self, dst, src)
        dst.maxidx = math.max(dst.maxidx, src.maxidx)

        for logidx in pairs(src.list) do
            if not dst.list[logidx] then
                dst.list[logidx] = true
                dst.size = dst.size + 1
            end
        end
    end,

    -- 剔除log信息表
    cullingLogInfo = function(self, dst, src)
        local calcMaxFlag = false

        for logidx in pairs(src.list) do
            if dst.list[logidx] then
                dst.list[logidx] = nil
                dst.size = dst.size - 1

                if dst.maxidx == logidx then
                    calcMaxFlag = true
                end
            end
        end

        if calcMaxFlag then
            local maxidx = 0
            for logidx in pairs(dst.list) do
                maxidx = math.max(maxidx, logidx)
            end
            dst.maxidx = maxidx
        end
    end,

    -- 清除缓存目录
    clearLogDir = function(self)
        -- 清理缓存文件夹
        local dirpath = self:getLogDirpath()
        if dirpath then
            if ScriptSupportCtrl:checkDirectoryExist(dirpath) then
                ScriptSupportCtrl:delDirectory(dirpath)
            end
        end
    end,

    -- 清除log缓存
    clearLog = function(self)
        self.LogTrigger:clear()
        self.LogTriggerFilter:clear()
        self.LogBuffer:clear()
        self.LogLoad:clear()

        self:clearLogDir()
    end,

    -- 设置调试开关
    -- onoff : boolean : 调试开/关
    setDebugOnOff = function(self, onoff)
        ScriptSupportConfig.debugToggle = onoff and true or false
    end,

    -- 获取调试开关
    -- [return] : boolean : 调试开/关
    getDebugOnOff = function(self)

        if not (LuaInterface and LuaInterface:isdebug() and SSMainManager.isDevelopmentMode) then
            -- 是否是地图作者自己
            if tonumber(ScriptSupportCtrl:getMini()) ~= tonumber(AccountManager:getUin()) then
                return false
            end
        end

        return ScriptSupportConfig.debugToggle and true or false
    end,

    -- 同步调试开关
    syncDebugOnOff = function(onoff)
        if ScriptSupportDebug.Func_debugToggle then
            ScriptSupportDebug.Func_debugToggle(onoff)
        end
    end,

    -- 设置触发器config
    setTriggerConfig = function(self, sstype, cfg)
        cfg.sstype = sstype -- 填充type
        cfg.mini = nil
        table.insert(self.TriggerConfigList,copy_table(cfg))
    end,

    -- 清除触发器config
    clearTriggerConfig = function(self)
        self.TriggerConfigList = {}
    end,

    -- 获取触发器config数组
    -- [return] : table(array) : 配置数组 (按 game -> actor -> block 排序) {groups, groups, ...}
        -- groups : table : config 配置信息
            -- sstype : table : 触发器类型 {name:string, require:table or nil, scripttype:number}
            -- group : table(array) : 包含一组触发器数组
    getTriggerConfigArray = function(self)
        -- 按照 1 game -> 2 actor -> 3 block 排序->4 其他局部插件
        local arrcfg = {[1]={}, [2]={}, [3]={},[4]={}}
        local idxcfg = {[1]=0, [2]=0, [3]=0,[4]=0}

        for key, val in pairs(self.TriggerConfigList) do
            if type(val) == 'table' then
                local index = 1
                local keyname = val.sstype.name
                if keyname == "game" then
                    index = 1
                elseif keyname == 'actor' then
                    index = 2
                elseif keyname == 'block' then
                    index = 3
                else
                    index = 4
                end

                local idxTmp = idxcfg[index] + 1
                idxcfg[index] = idxTmp
                arrcfg[index][idxTmp] = copy_table(val)
            end
        end

        -- 整理顺序
        local arr = {}
        for _, val1 in ipairs(arrcfg) do
            for _, val2 in ipairs(val1) do
                table.insert(arr, val2)
            end
        end

        return arr
    end,

    -- 设置开发者配置映射
    setTriggerInfo = function(self, info)
        local triggerid = info.triggerid
        if triggerid then
            self.TriggerInfoList[triggerid] = info
        end
    end,

    -- 清除开发者配置映射
    clearTriggerInfo = function(self)
        self.TriggerInfoList = {}
    end,

    -- 开始缓存
    startLog = function(self)
        if not self:getDebugOnOff() then
            return
        end

        self:clearLog()

        self.logOn = true
    end,

    -- 结束缓存
    endLog = function(self)
        self.logOn = false
    end,

    -- 新增缓存
    -- logidx : number : 新增缓存的索引
    -- logdata : table : 缓存信息
    -- errorFlag : boolean : 错误标记
    addLog = function(self, logidx, logdata, errorFlag)
        if not self.logOn then
            return
        end

        self.LogBuffer:appendLog(logidx, logdata)

        -- 回调
        if self.Func_newlog or self.Func_errorlog then
            -- 填充配置信息
            logdata = copy_table(logdata)
            self:fillTriggerSettingData(logdata)

            -- new
            if self.Func_newlog then
                self.Func_newlog(logidx, logdata)
            end

            -- error
            if self.Func_errorlog and errorFlag then
                self.Func_errorlog(logidx, logdata)
            end
        end

        --print('--------------- new log ---------------')
        --print('-- logidx=', logidx)
        --print('-- logdata=', logdata)
    end,

    -- 获取log总数量
    getLogTotal = function(self)
        local total = self.LogLoad:getLogTotal()
        return total
    end,

    -- 获取log数据
    -- logidx : number : log索引
    getLogData = function(self, logidx)
        if logidx > self:getLogTotal() then
            return
        end

        local logdata = self.LogLoad:getLogData(logidx)
        
        -- 填充配置信息
        if logdata then
            logdata = copy_table(logdata)
            self:fillTriggerSettingData(logdata)
        end

        --print('--------------- get log ---------------')
        --print('-- logidx=', logidx)
        --print('-- logdata=', logdata)
        return logdata
    end,

    -- 设置触发器筛选
    -- triggerkeys : nil or table : nil表示不筛选, 筛选的触发器列表 {[triggerid]=true, [triggerid]=true, ...}
    setTriggerFilterNormal = function(self, triggerkeys)
        self.LogTriggerFilter.setFilterEx(triggerkeys)
    end,

    -- 设置触发器筛选(数组)
    -- triggerarr : nil or table(array) : nil表示不筛选, 筛选的触发器数组 {triggerid, triggerid, ...}
    setTriggerFilterArray = function(self, triggerarr)
        local triggerkeys = triggerarr and self:arrayToKeys(triggerarr)
        self:setTriggerFilterNormal(triggerkeys)
    end,

    -- 检测是否开启筛选
    -- [return] : boolean : true 表示开启了筛选，false 表示筛选未开启
    checkTriggerFilterEnable = function(self)
        return self.LogTriggerFilter:isEnableFilter()
    end,

    -- 获取触发器筛选
    -- [return] : nil or table : nil表示无筛选，否则返回触发器组 {[triggerid]=true, [triggerid]=true, ...}
    getTriggerFilter = function(self)
        return self.LogTriggerFilter:getFilter()
    end,

    -- 获取触发器筛选(数组)
    -- [return] : nil or table : nil表示无筛选，否则返回触发器列表 {triggerid, triggerid, ...}
    getTriggerFilterArray = function(self)
        local triggerkeys = self:getTriggerFilter()
        if not triggerkeys then
            return
        end

        local triggerlist = self:keysToArray(triggerkeys, false)
        return triggerlist
    end,

    -- 增加触发器筛选
    -- triggerid : (ID) : 触发器关键字
    addTriggerFilter = function(self, triggerid)
        self.LogTriggerFilter:addFilter(triggerid)
    end,

    -- 减少触发器筛选
    -- triggerid : (ID) : 触发器关键字
    subTriggerFilter = function(self, triggerid)
        self.LogTriggerFilter:subFilter(triggerid)
    end,

    -- 回调：log新消息
    -- func_newlog : function : 回调函数 function func_newlog(logidx:number, logdata:table) end
    setCallback_newlog = function(self, func_newlog)
        self.Func_newlog = func_newlog
    end,

    -- 回调：log错误消息
    -- func_errorlog : function : 回调函数 function func_errorlog(logidx:number, logdata:table) end
    setCallback_errorlog = function(self, func_errorlog)
        self.Func_errorlog = func_errorlog
    end,

    -- 回调：调试开关变化
    -- func_debugToggle : function : 回调函数 function func_debugToggle(toggle:boolean) end
    setCallback_debugToggle = function(self, func_debugToggle)
        self.Func_debugToggle = func_debugToggle
    end,

    -- 填充触发器配置数据
    fillTriggerSettingData = function(self, logdata)
        ---[[
        local triggerid = logdata.triggerid
        local triggerinfo = triggerid and self.TriggerInfoList[triggerid]
        if not triggerinfo then
            print('-- triggerid is not found!!! --', tostring(triggerid))
            return
        end

        -- 1. 触发器名称
        logdata.triggername = triggerinfo.title

        -- 2. 触发器事件+界面配置
        local logevent = logdata.event
        if logevent then
            local idx = logevent.index
            local infoevent = idx and triggerinfo.event and triggerinfo.event[idx]
            if infoevent then
                logevent.itemid = infoevent.factor
                logevent.settings = infoevent.param
            end
        end

        -- 3. 触发器条件+界面配置
        local logcondition = logdata.condition
        if logcondition then
            local logreal = {}
            local infoconditions = triggerinfo.condition
            for key, val in ipairs(infoconditions) do
                local toggle = (val.toggle == nil) and true or val.toggle
                if toggle then
                    local data = logcondition[key]
                    if data then
                        data.itemid = val.factor
                        data.settings = val.param
                        table.insert(logreal, data)
                    end
                end
            end
            logdata.condition = logreal
        end

        -- 4. 触发器动作+界面配置
        local logaction = logdata.action
        if logaction then
            local logreal = {}
            local infoaction = triggerinfo.action
            for key, val in ipairs(infoaction) do
                local toggle = (val.toggle == nil) and true or val.toggle
                if toggle then
                    local data = logaction[key]
                    if data then
                        data.itemid = val.factor
                        data.settings = val.param
                        table.insert(logreal, data)
                    end
                end
            end
            logdata.action = logreal
        end

        --]]
    end,
}
ScriptSupportDebug:constructor() -- 构造

-- 获取调试开关
function GetScriptSupportDebugToggle()
    return ScriptSupportDebug:getDebugOnOff() and true or false
end




-- 测试代码
ScriptSupportDebug.Test = nil
--[==[
ScriptSupportDebug.Test = function(self)
    -- 开始log
    ScriptSupportDebug:startLog()

    local logidx = 0
    local logdata = nil
    local uin = ClientCurGame and ClientCurGame:getHostUin() or 0

    for i = 1, 200 do
        -- 新增一条log
        logidx = logidx + 1
        logdata = logdata or {
            logidx = logidx,
            exetime = 320, -- 运行事件(s)
            triggerid = '20630790415692249858879',
            triggername = '触发器(测试用)',
            event = {
                itemid = 1030015, -- '玩家点击方块',
                settings = {},
                rundata = {},
                otherparams = { -- 事件参数
                    TriggerByPlayer = uin, -- '触发事件的玩家'
                    EventTargetPos = {3, 10, 3}, -- '事件中的位置'
                },
            },
            condition = {
                [1] = {
                    itemid = 2040002, -- '玩家拥有道具数量'
                    settings = { -- 界面数据
                        [1] = {
                            factor = 50004,
                            param = {
                                {factor = 999999, param = 250001},
                                {factor = 999998, param = {factor = 2, param = 997}},
                            },
                        },
                        [2] = {
                            factor = 999999,
                            param = 120003,
                        },
                        [3] = 2,
                    },
                    rundata = {4, '>', 2},
                    result = true,
                },
            },
            action = {
                [1] = {
                    itemid = 3050025, -- '飘窗 hello world'
                    settings = { -- 界面数据
                        [1] = {factor = 999999, param = 250001},
                        [2] = 'hello world',
                    },
                    rundata = {uin, 'hello world'},
                    result = true,
                },
            },
        }
        ScriptSupportDebug:addLog(logidx, logdata)
    end

    -- 结束log
    ScriptSupportDebug:endLog()

    -------------- 调试 --------------

    -- 获取
    local total = ScriptSupportDebug:getLogTotal()
    local logidx = math.random(total)
    local logdata = ScriptSupportDebug:getLogData(logidx)
    if logdata then
        local json = ScriptSupportCtrl:tableToJson(logdata)
        print('------------- ScriptSupportDebug ------------')
        print('-- logidx = ', logidx)
        print('-- logdata = ', json)
    end
end
--]==]
