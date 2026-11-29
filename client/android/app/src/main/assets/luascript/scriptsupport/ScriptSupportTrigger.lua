
local defCode = {}
defCode.funcName = [==[func_<index>]==]
defCode.jsonStrName = [==[jsonStr_<index>]==]
defCode.jsonStr = [==[
local function <funcname>()
    local json = [=[<json>]=]
    local ok, t = pcall(JSON.decode, JSON, json)
    if ok then
        return t
    end
end
]==]
defCode.luaStrName = [==[luastr_<index>]==]
defCode.luaStr = [==[
local function <funcname>()
    return <code>
end
]==]
defCode.luaScriptName = [==[luascript_<index>]==]
defCode.luaScript = [==[
local function <funcname>()
    local fidx = [=[<funcname>]=]
    local luascript = <script>
    local scriptname = <scriptname>

    local f = _luascript_f_[fidx]
    if not f then
        f = LoadLuaScript(luascript, scriptname)
        _luascript_f_[fidx] = f
    end
    if f then
        DoLuaScriptFunction(f, scriptname, _mod_, _modpacketid_)
    end
end
]==]
defCode.normalName = [==[normal_<index>]==]
defCode.normal = [==[
local function <funcname>()
    return <code>
end
]==]

defCode.codeHeader = [==[
-- description: trigger code

local _triggerid_ = "<triggerid>"
local _toggle_ = <toggle>
local _runCount_ = 0
local _luascript_f_ = {}
local print = print_console
]==]

defCode.mainBeg = [==[
local function main(param, reqdisable, logidx, curparams)
    -- check count
    _runCount_ = _runCount_ + 1
    if _runCount_ > 50 then
        return
    end

    -- local param
    local CurEventParam = curparams and copy_table(curparams) or {}
    local _ins_id_ = Trigger and Trigger:newTriggerInsID() or -1
    local _status_idx_ = 0
    local _exeObjid_ = nil
    local _listenfuncs_ = {}

]==]

defCode.mainEnd = [==[

    -- execute
    local ret = reqdisable or ConditionMain()
    if ret then
        ActionMain()
    end

    -- reset
    _runCount_ = _runCount_ - 1

    if Trigger and _ins_id_ > 0 then
        Trigger:delTriggerInsID(_ins_id_)
    end

    if logidx then
        Trigger.Debug:logTriggerEnd(logidx)
    end
end

if Trigger and Trigger.setTriggerFunc then
    Trigger:setTriggerActiveAndFunc(_triggerid_, _toggle_, function(reqdisable, data, logidx)
        local curparams = data and data.curparams
        main({}, reqdisable, logidx, curparams)
    end)
end

local function EventMain(param, eventidx, eventparams, curparams)
    if not Trigger or not Trigger:getTriggerActive(_triggerid_) then
        return
    end

    local logidx = Trigger and Trigger.Debug:logTriggerBegin()
    if logidx then
        Trigger.Debug:setTriggerid(logidx, _triggerid_)
        Trigger.Debug:setTriggerEvent(logidx, eventidx)
        Trigger.Debug:setTriggerEventParams(logidx, eventparams)
        Trigger.Debug:setTriggerOtherParams(logidx, curparams)
    end

    threadpool:work(function()
        main(param, nil, logidx, CurEventParam)
    end)
end

]==]

defCode.eventCell = [==[
ScriptSupportEvent:registerEvent_NoError([=[<eventname>]=], <funcname>)

]==]

defCode.eventFuncBeg = [==[
local function <funcname>(param)
    local paramarr = {}
    local paramidx = 0
]==]
defCode.eventFuncEnd = [==[
    EventMain(param, <index>, paramarr, CurEventParam)
end
]==]
defCode.eventFuncCell = [==[
    do
        local key = "<key>"
        local val = param[key]
        local v2 = <value>
        if val == nil then
            return
        elseif val ~= v2 then
            return
        end
        paramidx = paramidx + 1
        paramarr[paramidx] = val
    end
]==]

defCode.conditionBeg = [==[
local function ConditionMain()
    if not Trigger then
        return false
    end

    local cellresult = true

]==]
defCode.conditionEnd = [==[
    return cellresult
end

]==]
defCode.conditionCell = [==[
    if cellresult then
        _status_idx_ = <index>

        local status, ret = pcall(function()
            return <func>
        end)

        if not status then
            print('--- [sstrigger] condition error!!! --', _status_idx_, ret)
            --Game:msgBox('[condition] error idx =' .. tostring(_status_idx_) .. '\n'.. ret)
            cellresult = false
        else
            cellresult = ret and true or false
        end

        if logidx then
            Trigger.Debug:setTriggerConditionResult(logidx, _status_idx_, cellresult)
        end
        _status_idx_ = 0
    end
]==]

defCode.actionBeg = [==[
local function ActionMain()

]==]
defCode.actionEnd = [==[
end

]==]
defCode.actionCell = [==[
    if Trigger and Trigger:checkTriggerInsID(_ins_id_) then
        _status_idx_ = <index>
        _exeObjid_ = nil
        local cellresult = true

        local status, err = pcall(function()
            return <func>
        end)

        if not status then
            print('--- [sstrigger] action error!!! --', _status_idx_, err)
            --Game:msgBox('[action] error idx =' .. tostring(_status_idx_) .. '\n'.. err)
            cellresult = false
        else
            cellresult = (err == nil or err) and true or false
        end

        if logidx then
            Trigger.Debug:setTriggerActionResult(logidx, _status_idx_, cellresult)
        end

        _status_idx_ = 0
        _exeObjid_ = nil
    end
]==]


-- 定义开发者接口触发器
_G.ScriptSupportTrigger = {
    
    enumFactorID = 999999, --  枚举映射ID
    resourceFactorID = 999998, --  资源映射ID
    varFactorID = 999997, --  变量库映射ID
    objFactorID = 999996, --  对象库映射ID
    triggerFactorID = 999995, -- 触发器映射ID
    scriptFactorID = 999994, -- 脚本映射ID
    devgoodsFactorID = 999993, -- 开发者商品映射ID

    factorToMath = { -- 特殊的数学运算
        -- function csv
        [10011] = {'makeCodeForLogicOpt', '..'}, -- 字符串拼接
        [10012] = {'makeCodeForOneValueOpt', 'tostring'}, -- 数值转化为字符串
        [10013] = 'makeCodeForLogic',
        [10014] = 'makeCodeForLogic',
        [10023] = 'makeCodeForLogic',
        [10025] = {'ParseAnyValue'}, --布尔值
        [20001] = 'makeCodeForLogic',
        [20002] = {'makeCodeForLogicOpt', '%'}, -- 求余
        [20003] = 'makeCodeForRandom', -- 随机数
        [20004] = 'makeCodeForMaxMin', -- 最大最小值
        [20005] = {'makeCodeForLogicOpt', '/'}, -- 除法
        [20006] = 'makeCodeForPosAxis', -- 坐标分量
        [20009] = 'makeCodeForPowerOpt', -- 幂运算
        [20010] = 'makeCodeForExtractOpt', -- 开方运算
        [20011] = 'makeCodeForAbsoluteValue', -- 绝对值运算
        [20012] = 'makeCodeForTrigonometricFunction', -- 三角函数运算
        [20013] = 'makeCodeForFixedBaseLogarithm', -- 固定底对数函数
        [20014] = 'makeCodeForUnFixedBaseLogarithm', -- 任意底对数函数
        [20015] = 'makeCodeForRoundInt', -- 取整
        [20016] = 'makeCodeForDegreeConvertToRadian', -- 角度与弧度转换
        [20017] = 'makeCodeForLogicAnd', -- 逻辑与
        [20018] = 'makeCodeForLogicOr', -- 逻辑或
        [20019] = 'makeCodeForLogicXor', -- 逻辑异或
        [20020] = 'makeCodeForLogicNot', -- 逻辑非
        [20021] = 'makeCodeForLogic',-- 获取任意比较
        [30001] = 'makeCodeForCurTime', -- 当前游戏时刻
        [30003] = 'makeCodeForGravity', -- 重力
        [40001] = 'makeCodeForTeamAttr', -- 队伍属性
        [40002] = 'makeCodeForLogic',
        [50001] = 'makeCodeForPlayerPos', -- 玩家位置
        [50003] = 'makeCodeForPlayerAttr', -- 玩家属性
        [50008] = 'makeCodeForLogic',
        [50009] = {'makeCodeForMethodResult13', 50009}, -- 玩家在玩家组
        [50010] = {'makeCodeForMethodResult13', 50010}, -- 处于区域
        [50011] = {'makeCodeForMethodResult13', 50011}, -- 检测玩家buff
        [50019] = 'makeCodeForPrivateVar', -- 变量库，私有变量
        [50020] = 'makeCodeForPrivateVar',
        [50021] = 'makeCodeForPrivateVar',
        [50022] = 'makeCodeForPrivateVar',
        [50023] = 'makeCodeForPrivateVar',
        [50024] = 'makeCodeForPrivateVar',
        [50025] = 'makeCodeForPrivateVar',
        [50026] = 'makeCodeForPrivateVar',
        [50027] = 'makeCodeForPrivateVar',
        [50028] = 'makeCodeForPrivateVar',
        [50029] = 'makeCodeForPrivateVar',
        [50030] = 'makeCodeForPrivateVar',
        [50031] = 'makeCodeForPrivateVar',
        [50032] = 'makeCodeForPrivateVar',
        [50035] = {'ParseAnyValue'}, --玩家
        [50036] = {'ParseAnyValue'}, --玩家组
        [60004] = 'makeCodeForPGroupNo', -- 玩家组中的指定编号玩家
        -- [60006] = {'makeCodeForTempPGroup', 60006},
        -- [60007] = {'makeCodeForTempPGroup', 60007},
        -- [60008] = {'makeCodeForTempPGroup', 60008},
        [70002] = 'makeCodeForActorAttr', -- 生物属性
        [70007] = 'makeCodeForLogic',
        [70008] = {'makeCodeForLogicMethod', 70008}, -- 生物类型 objid is actorid : getObjActorid + opt(actorid)
        [70009] = {'makeCodeForMethodResult13', 70009}, -- 生物在生物组
        [70010] = {'makeCodeForMethodResult13', 70010}, -- 处于区域
        [70011] = {'makeCodeForMethodResult13', 70011}, -- 检测生物buff
        [70015] = {'ParseAnyValue'}, --生物类型
        [70016] = {'ParseAnyValue'}, --生物组
        [80002] = 'makeCodeForCGroupNo', -- 生物组中指定编号玩家
        -- [80004] = {'makeCodeForTempCGroup', 80004},
        -- [80005] = {'makeCodeForTempCGroup', 80005},
        [90001] = 'makeCodeForItemPos', -- 掉落物的位置
        [90005] = 'makeCodeForLogic',
        [90006] = {'makeCodeForMethodResult13', 90006}, -- 处于区域
        [90007] = {'makeCodeForMethodResult13', 90007}, -- 处于区域
        [90009] = {'ParseAnyValue'}, --道具类型
        [100003] = 'makeCodeForLogic',
        [100004] = 'makeCodeForLogic',
        [100006] = {'makeCodeForMethodResult13', 100006}, -- 区域内是否有该类型方块      

        --任意值处理解析函数返回 '{val = value ,stype == value}'
        [100011] = {'ParseAnyValue'}, --位置
        [100012] = {'ParseAnyValue'}, --区域
        [100013] = {'ParseAnyValue'}, --计时器
        [120002] = {'ParseAnyValue'}, --特效类型
        [140001] = {'ParseAnyValue'}, --方块类型

        -- item csv
        [2010001] = 'makeCodeForLogic',
        [2010002] = 'makeCodeForLogic',
        [2010003] = 'makeCodeForLogic',
        [2010004] = 'makeCodeForLogic',
        [2010005] = 'makeCodeForLogic',
        [2010006] = 'makeCodeForLogic',
        [2010007] = 'makeCodeForLogic',
        [2010008] = 'makeCodeForLogic',
        [2010009] = 'makeCodeForLogic',
        [2010010] = 'makeCodeForLogic',
        [2010011] = 'makeCodeForLogic',
        [2010012] = 'makeCodeForLogic',
        [2010013] = 'makeCodeForLogic',
        [2010014] = 'makeCodeForLogic',
        [2010015] = 'makeCodeForLogic',
        [2010016] = 'makeCodeForLogic',
        [2010017] = 'makeCodeForLogic',
        [2010018] = {'makeCodeForLogic'},-- 获取任意比较
        [2010019] = {'makeCodeForLogicOpt',"and"},-- 逻辑与(新)
        [2010020] = {'makeCodeForLogicOpt',"or"},-- 逻辑或(新)
        [2010021] = {'makeCodeForLogicNot',"not"},-- 逻辑非(新)

        [2020001] = 'makeCodeForLogic',
        [2020002] = 'makeCodeForLogic',
        [2020003] = 'makeCodeForLogic', -- 天气比较
        [2020004] = 'makeCodeForLogic',

        [2030001] = 'makeCodeForLogic',

        [2040001] = 'makeCodeForLogic',
        [2040002] = 'makeCodeForLogic',
        [2040003] = 'makeCodeForLogic',
        [2040004] = 'makeCodeForLogic', -- 队伍比较
        [2040005] = 'makeCodeForLogic', -- 玩家比较
        [2040006] = 'makeCodeForLogic',
        [2040007] = {'makeCodeForMethodResult13', 2040007}, -- 玩家在玩家组
        [2040008] = {'makeCodeForMethodResult13', 2040008}, -- 玩家在区域中
        [2040009] = {'makeCodeForMethodResult13', 2040009}, -- 检测玩家buff
        [2040010] = 'makeCodeForLogic', -- 检测玩家表情 
        [2040011] = {'makeCodeForMethodResult12', 2040011}, -- 玩家设置是否开启 getPlayerAttr + opt(true)
        [2040012] = 'makeCodeForLogic', -- 玩家快捷栏选择 
        [2040013] = 'makeCodeForLogic',  --玩家手持道具类型判断
        [2040014] = 'makeCodeForLogic', -- 装备栏 
        [2040015] = {'makeCodeForMethodResult13', 2040015}, -- 玩家是否穿有装备 
        [2040016] = 'makeCodeForLogic',  --玩家外观具类型判断

        [2050001] = 'makeCodeForLogic',
        [2050002] = 'makeCodeForLogic',
        [2050003] = 'makeCodeForLogic',

        [2060001] = 'makeCodeForLogic',
        [2060002] = 'makeCodeForLogic',
        [2060003] = {'makeCodeForMethodResult13', 2060003}, -- 生物在生物组
        [2060004] = {'makeCodeForLogicMethod', 2060004}, -- 生物类型 objid is actorid : getObjActorid + opt(actorid)
        [2060005] = 'makeCodeForLogic', -- 生物比较
        [2060006] = 'makeCodeForLogic',
        [2060007] = {'makeCodeForMethodResult13', 2060007}, -- 生物在区域中
        [2060008] = {'makeCodeForMethodResult13', 2060008}, -- 检测生物buff
        [2060009] = 'makeCodeForLogic',
        [2060010] = 'makeCodeForLogic',
        [2060011] = {'makeCodeForMethodResult12', 2060011}, -- 生物设置是否开启 getCreatureAttr + opt(true)
        [2060012] = 'makeCodeForLogic',  --生物外观具类型判断
        
        [2070001] = 'makeCodeForLogic',
        [2070002] = 'makeCodeForLogic',

        [2080001] = 'makeCodeForLogic',
        [2080002] = {'makeCodeForMethodResult13', 2080002}, -- 掉落物在区域中
        [2080003] = {'makeCodeForMethodResult13', 2080003}, -- 道具类型判断
        [2080004] = {'makeCodeForMethodResult13', 2080004}, -- 投掷物在区域中

        [2090001] = 'makeCodeForLogic',
        [2090002] = {'makeCodeForMethodResult13', 2090002},
        [2090003] = 'makeCodeForLogic',
        [2090004] = {'makeCodeForMethodResult13', 2090004}, -- 区域内是否有该类型方块
        [2090005] = {'makeCodeForMethodBlockFace', 2090005}, -- 获取位置方块朝向 + opt(face) + opt(true or false)
        [2090006] = {'makeCodeForLogicMethod', 2090006}, -- 获取位置方块类型 + opt(blockid)
        [2090007] = {'makeCodeForMethodResult12', 2090007}, -- 方块设置是否开启 getBlockAttr + opt(true or false)

        [2100001] = 'makeCodeForLogic',
        [2100002] = 'makeCodeForLogic',
        [2100003] = 'makeCodeForLogic',

        [2110001] = 'makeCodeForLogic', --{'makeCodeForLogicMethod', 2110001}, -- 类型判断

        [2120001] = "makeCodeForLogic", --特效类型判断

        [2130001] = 'makeCodeForCheckAdFinish', -- 广告是否播放完成

        --[3110006] = 'makeCdoeForWait',

        [2140001] = {'makeCodeForMethodResult13', 2140001}, -- 检测状态是否相同
    },
    factorToEnumFunc = {
        [350001] = {'makeCodeForExeobjDir', DIR_POS_Y}, -- 执行动作的对象的正上
        [350002] = {'makeCodeForExeobjDir', DIR_NEG_Y}, -- 执行动作的对象的正下
        [350003] = {'makeCodeForExeobjDir', DIR_NEG_X}, -- 执行动作的对象的正左
        [350004] = {'makeCodeForExeobjDir', DIR_POS_X}, -- 执行动作的对象的正右
        [350005] = {'makeCodeForExeobjDir', DIR_POS_Z}, -- 执行动作的对象的正前
        [350006] = {'makeCodeForExeobjDir', DIR_NEG_Z}, -- 执行动作的对象的正后
    },
    -- 返回自己
    factorToSelf = 
    {
        [10018] = true,
        [10019] = true,
        [10020] = true,
        [10021] = true,
        [10022] = true,
        [10026] = true, --数字值
        [10027] = true, --字符串
    },
    -- 自定义
    factorToCustom = {
        [3020001] = 'makeCodeForRundataCurEventParam',
        [3020002] = 'makeCodeForRundataCurEventParamCheck',
        [3060004] = 'makeCodeForRundataCurEventParam',
        [3080004] = 'makeCodeForRundataCurEventParam',

        [3120001] = 'makeCodeForAssign', -- 赋值
        [3120002] = 'makeCodeForAssign_Area',
        [3120003] = 'makeCodeForAssign',
        [3120004] = 'makeCodeForAssign',
        [3120005] = 'makeCodeForAssign',
        [3120006] = 'makeCodeForAssign',
        [3120007] = 'makeCodeForAssign',
        [3120008] = 'makeCodeForAssign',
        [3120009] = 'makeCodeForAssign',
        [3120010] = 'makeCodeForAssign',
        [3120011] = 'makeCodeForAssign',
        
        [3160001] = 'makeCodeForRundataCurEventParam', -- 玩家播放广告
    },
    -- 触发器类型：1 触发器；2 触发器组
    factorToTriggerType = {
        TRIGGER = 1,
        TRIGGERGROUP = 2,
    },

    -- 局部方法
    LocalFunc = {
        funcindex = 1, -- 方法索引，用于生成方法名
        funclist = {}, -- 方法列表
        listenIndex = 0, --监听方法索引 

        -- 获取方法索引
        getFuncIndex = function(self)
            local idx = self.funcindex
            self.funcindex = idx + 1
            return idx
        end,

        -- 重置方法索引
        resetFuncIndex = function(self)
            self.funcindex = 1
        end,

        -- 添加方法列表
        appendFuncList = function(self, funccode)
            if funccode then
                local funclist = self.funclist or {}
                table.insert(funclist, funccode)
                self.funclist = funclist
            end
        end,

        -- 清空方法列表
        clearFuncList = function(self)
            self.funclist = {}
        end,

        -- 生成代码：方法列表
        makeCodeForFuncList = function(self)
            local funclist = self.funclist or {}
            table.insert(funclist, '')
            return table.concat(funclist, '\n')
        end,

    },

    constructor = function(self)
        --{{{

            -- 缓存
            self.curStatus = nil -- 'condition' or 'action'
        --}}}
    end,

    -- 生成触发器代码
    -- info : table : 触发器配置
        -- event : table : 事件信息 {func={factor=number, param=table}}
            -- factor 映射name
                -- name : string : 事件名称，如"Actor.Dead","Block.PlaceBy"等
            -- param 数组
                -- value : nil or table : 目标{blockid = 123, objid = 12, actorid = 23, ...}
            -- 多条，{[1]=event, [2]=event, ...}
        -- condition : 条件
        -- action : 行为
        -- triggerid : string : 触发器唯一ID
        -- toggle : boolean : 开关
    -- [return] : string : 生成的执行代码，之后会需要传到开发者端执行
    makeTriggerCode = function(self, info)
        -- 使用新数据，避免修改
        info = info and copy_table(info)

        local event = info.event
        local condition = info.condition
        local action = info.action
        local triggerid = info.triggerid
        local toggle = info.toggle
    
        self.LocalFunc:resetFuncIndex()
        self.LocalFunc:clearFuncList()
        self.LocalFunc.listenIndex = 0
        
        local codeheader = self:makeCodeHeader(toggle, triggerid)
        local mainbegcode = self:makeMainBegCode()
        local mainendcode = self:makeMainEndCode()
        local conditioncode = self:makeConditionCode(condition)
        local actioncode = self:makeActionCode(action)
        local funclistcode = self.LocalFunc:makeCodeForFuncList() -- 前面生成出的方法
        if not conditioncode or not actioncode then
            return
        end
        
        self.LocalFunc:clearFuncList()
        local listenCode ,listenfuncs  = self:makeListenCode(action)
        for i = 1, self.LocalFunc.listenIndex do
            funclistcode = string.gsub(funclistcode, '<Listenfun'..i..'>', listenfuncs[i], 1)
        end
        -- link
        local content = codeheader .. mainbegcode
        content = content .. listenCode
        content = content .. funclistcode
        content = content .. (conditioncode .. actioncode .. mainendcode)
        
        self.LocalFunc:clearFuncList()
        -- reg events
        local eventcode = self:makeEventCode(event) or ''
        local funclistcode = self.LocalFunc:makeCodeForFuncList() -- 前面生成出的方法

        content = content .. (funclistcode .. eventcode)
        
        return content
    end,

    -- 生成代码：值
    makeCodeForValue = function(self, value, debug, exeobjflag)
        local vtype = type(value)

        if vtype == 'table' then
            if not next(value) then
                return
            elseif value.func then
                return self:makeCodeForValue(value.func, debug, exeobjflag)
            end

            -- 因子隐射
            local factor = value.factor
            local param = value.param

            -- 运行数据
            if factor == 'rundata' then
                return param
            elseif factor == 'ins_id' then
                return param
            end

            -- 调试
            if debug == true then
                debug = {}
                local size = #param
                for i = 1, size do
                    debug[i] = i
                end
            end

            if factor == self.enumFactorID then
                -- 枚举
                return self:makeCodeForOpt(param)
            elseif factor == self.resourceFactorID then
                -- 资源
                return self:makeCodeForResource(param)
            elseif factor == self.varFactorID then
                -- 变量库
                return self:makeLeftValueForVariable(param)
            elseif factor == self.objFactorID then
                -- 对象库
                return self:makeCodeForObject(param)
            elseif factor == self.triggerFactorID then
                -- 触发器
                return self:makeCodeForTrigger(param)
            elseif factor == self.scriptFactorID then
                -- 脚本
                return self:makeCodeForLuaScript(param)
            elseif factor == self.devgoodsFactorID then
                -- 开发者商品
                local itemid = param and param[1] or 0
                return tostring(itemid);
            elseif factor then
                -- 特殊逻辑：数学
                local factorEx = self.factorToMath[factor]
                if factorEx then
                    return self:makeCodeForMath(factorEx, param, nil, debug)
                end
                -- 特殊逻辑：返回自己
                local factorEx = self.factorToSelf[factor]
                if factorEx then
                    if type(param) == 'table' and param[1] then
                        return self:makeCodeForValue(param[1], debug)
                    else
                        return self:makeCodeForValue(param, debug)
                    end
                end
                -- 补充逻辑：自定义
                local factorEx = self.factorToCustom[factor]
                if factorEx then
                    return self:makeCodeForCustom(factorEx, factor, param, debug, exeobjflag)
                end
                -- 函数隐射
                local method = _G.TriggerFactorToMethod[factor] or TriggerDefaultMethod
                if type(method) == 'table' then
                    return self:makeCodeForFactor(method, param, debug, exeobjflag)
                end
                
                return
            end

            -- 结构隐射
            return self:makeCodeForLuaStr(value)
        elseif vtype == 'boolean' then
            return tostring(value)
        elseif vtype == 'number' then
            return tostring(value)
        elseif vtype == 'string' then
            --return '[=[' .. value .. ']=]'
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
                -- 增加一个换行符，避免字符串自带换行符被lua语法忽略
                return ('[' .. string.rep('=', num) .. '[\n') .. value .. (']' .. string.rep('=', num) .. ']')
            end
        end
    end,

    
    -- 生成左值代码:出生位置
    makeLeftValueForWorld = function(self ,param)
        local key = self:makeCodeForValue(param)
        if not key then
            return
        end
        local content = 'class.TriggerWorldValue.new(' .. key .. ').Position'
        if param.param == 240002 then --区分出生点
            content = 'class.TriggerWorldValue.new(' .. key .. ').SpawnPosition'
        end
        return content
    end,

    -- 生成左值代码：变量库
    makeLeftValueForVariable = function(self, param)
        local key = self:makeCodeForValue(param)
        if not key then
            return
        end
        return 'class.TriggerVarLibVar2.new(' .. key .. ').Data'
    end,

    -- 生成左值代码：私有变量库
    makeCodeForPrivateVar = function(self, param)
        if type(param) ~= 'table' then
            return
        end
        
        if type(param[2]) ~= 'table' then
            return
        end

        local uin = self:makeCodeForValue(param[1])
        local key = self:makeCodeForValue(param[2].param)
        if not uin or not key then
            return
        end
        return 'class.TriggerVarLibVar2.new(' .. key .. ', ' .. uin .. ').PrivateData'
    end,

    -- 生成左值代码：玩家属性
    makeCodeForPlayerAttr = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local uin = self:makeCodeForValue(param[1])
        local attr = self:makeCodeForValue(param[2])
        if not uin or not attr then
            return
        end
        local content = 'class.TriggerPlayerVar.new(' .. uin .. ', ' .. attr .. ').AttrData'
        return content
    end,

    -- 生成左值代码：生物属性
    makeCodeForActorAttr = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local objid = self:makeCodeForValue(param[1])
        local attr = self:makeCodeForValue(param[2])
        if not objid or not attr then
            return
        end
        local content = 'class.TriggerCreatureVar.new(' .. objid .. ', ' .. attr .. ').AttrData'
        return content
    end,

    -- 生成左值代码：队伍属性
    makeCodeForTeamAttr = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local teamid = self:makeCodeForValue(param[1])
        local attr = self:makeCodeForValue(param[2])
        if not teamid or not attr then
            return
        end
        local content = 'class.TriggerTeamVar.new(' .. teamid .. ', ' .. attr .. ').AttrData'
        return content
    end,

    -- 生成左值代码：当前游戏时刻
    makeCodeForCurTime = function(self)
        return 'Trigger.World.CurHour'
    end,

    -- 生成左值代码：重力
    makeCodeForGravity = function(self)
        return 'GameRule.GravityFactor'
    end,

    -- 生成左值代码：玩家位置
    makeCodeForPlayerPos = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local uin = self:makeCodeForValue(param[1])
        if not uin then
            return
        end
        local content = 'class.TriggerPlayerVar.new(' .. uin .. ').Position'
        return content
    end,

    -- 生成左值代码：掉落物的位置
    makeCodeForItemPos = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local objid = self:makeCodeForValue(param[1])
        if not objid then
            return
        end
        local content = 'class.TriggerItemVar.new(' .. objid .. ').Position'
        return content
    end,

    -- 生成左值代码：玩家组中的指定编号玩家
    makeCodeForPGroupNo = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local pgroupid = self:makeCodeForValue(param[1])
        local no = self:makeCodeForValue(param[2])
        if not pgroupid or not no then
            return
        end
        local content = 'class.TriggerPGroupVar.new(' .. pgroupid .. ', ' .. no .. ').NOPlayer'
        return content
    end,

    -- 生成左值代码：生物组中的指定编号生物
    makeCodeForCGroupNo = function(self, param)
        if type(param) ~= 'table' then
            return
        end

        local cgroupid = self:makeCodeForValue(param[1])
        local no = self:makeCodeForValue(param[2])
        if not cgroupid or not no then
            return
        end
        local content = 'class.TriggerCGroupVar.new(' .. cgroupid .. ', ' .. no .. ').NOCreature'
        return content
    end,

    -- 生成代码：运算符 (分操作枚举和数据枚举)
    makeCodeForOpt = function(self, value)
        -- 得到结果
        local val = self:makeCodeForEnum(_G.TriggerFactorToEnum, value)
        if val then
            return val
        end

        -- 生成方法
        local val = self:makeCodeForEnum(self.factorToEnumFunc, value)
        local valtype = type(val)
        if valtype == 'table' then
            local func = val[1] and self[val[1]]
            if func then
                local param = copy_table(val)
                table.remove(param, 1)

                return func(self, unpack(param))
            end
        elseif valtype == 'string' then
            local func = val and self[val]
            if func then
                return func(self)
            end
        end
    end,

    -- 生成代码：执行对象的正前/后/左/右方向
    makeCodeForExeobjDir = function(self, dirtype)
        local method = {'getOrthogonalDirection', 'Trigger.Actor'}
        local param = {
            {factor = 'rundata', param = '_exeObjid_'},
            dirtype
        }

        return self:makeCodeForFactor(method, param)
    end,

    -- 生成代码：参数数组
    makeCodeForParams = function(self, param)
        if param then
            if type(param) == 'table' then
                if not next(param) then
                    return
                elseif param[1] then
                    -- array 参数数组
                    local contents = {}
                    local paramtypes = {}
                    local listenfuncs = {}
                    local index = 0
                    for ix, v in ipairs(param) do
                        if type(v) == 'table' and v.listen and #v.listen > 0 then
                            local blisten = false
                            for i=1, #v.listen do
                                if type(v.param[i]) == 'table' then
                                    blisten = true
                                    self.LocalFunc.listenIndex = self.LocalFunc.listenIndex + 1
                                    table.insert(listenfuncs, '<Listenfun'..self.LocalFunc.listenIndex..'>')
                                elseif type(v.param[i]) == 'string' then
                                    table.insert(listenfuncs, '[=[' .. v.param[i] ..']=]')
                                else
                                    table.insert(listenfuncs, v.param[i])
                                end
                            end
                            if not blisten then
                                listenfuncs = {}
                            end
                        end
                        local code = self:makeCodeForValue(v) or 'nil'
                        local ptype = (type(v) == 'table') and v.paramtype or nil
                        index = index + 1
                        contents[index] = code
                        paramtypes[index] = ptype
                    end
                    return contents, paramtypes,listenfuncs
                end
            end
            return {self:makeCodeForValue(param)}, {}
        end
    end,

    -- 生成代码：通用函数
    makeCodeForNormal = function(self, code)
        if type(code) ~= 'string' then
            return
        end

        -- 生成方法名
        local funcname = defCode.normalName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = defCode.normal
        funccode = string.gsub(funccode, '<funcname>', funcname, 1)
        funccode = string.gsub(funccode, '<code>', code)
        self.LocalFunc:appendFuncList(funccode)

        return funcname -- funcname and (funcname .. '()')
    end,

    -- 生成代码：方法/因子
    makeCodeForFactor = function(self, methodt, param, debug, exeobjflag)
        if not methodt then
            return
        end
        
        local pmcodes, paramtypes ,listens = self:makeCodeForParams(param)
        --print('== pmcodes=', pmcodes)
        --print('== paramtypes=', paramtypes)

        -- 生成代码样例 
        --[==[
        local function <funcname>()
            -- 参数列表
            local v1 = <value1>

            -- 执行中的对象(仅触发器动作)
            _exeObjid_ = ?paramobj?

            local v2 = <value2>

            -- 运行数据上报(仅调试模式)
            if logidx then
                Trigger.Debug:ReportActionRunData(logidx, _status_idx_, ?validx?, ?valdata?)
            end

            -- 参数校验
            if v1 == nil or v2 == nil then
                return false
            end

            -- 执行代码
            if <service> and <service>.<method> then
                return <service>:<method>(v1, v2)
            end
        end
        ]==]

        -- 代码
        local method, service = methodt[1], methodt[2]
        if method and method ~= '' then
            -- 生成方法名
            local funcname = defCode.funcName
            funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

            -- 解析参数
            local vcodes = {}
            local newv = ''
            local checknewv
            local paramnewv
            local execode = ''

            if pmcodes then -- 数组，多条参数
                -- 参数
                for idx, value in ipairs(pmcodes) do
                    local newparam = 'v' .. tostring(idx)
                    vcodes[idx] = newparam

                    -- 新参数
                    newv = newv .. ('    local ' .. newparam .. ' = ' .. value .. '\n')
                    -- 执行中的对象
                    if exeobjflag then
                        local paramtype = paramtypes and paramtypes[idx]
                        if TriggerObjectType[paramtype] then
                            newv = newv .. ('    _exeObjid_ = ' .. newparam .. '\n')
                        end
                    end

                    -- 检测新参数
                    checknewv = checknewv and (checknewv .. ' or ') or ''
                    checknewv = checknewv .. (newparam .. ' == nil')

                    -- 新参数作为参数
                    paramnewv = paramnewv and (paramnewv .. ', ') or ''
                    paramnewv = paramnewv .. newparam
                end

                if checknewv then
                    checknewv = '    if ' .. checknewv .. ' then\n'
                    checknewv = checknewv .. '        print("-- [' .. funcname .. '] error -- param is nil:", ' .. paramnewv .. ')\n' -- test log
                    checknewv = checknewv .. '        return\n    end\n'
                end
            end
            paramnewv = paramnewv or ''

            -- 调试参数索引
            local debugcontent
            if debug then
                debugcontent = self:setReportRunData(vcodes, debug)
            end

            -- 生成方法
            local funccode = '\nlocal function ' .. funcname .. '()\n'
            
            if service then
                execode = execode .. '    if ' .. service .. ' and ' .. service .. '.' .. method .. ' then\n'
                if LuaInterface and LuaInterface:isdebug() then -- debug打印
                    execode = execode .. '        print("-- [' .. funcname .. '] function -- ' .. service .. '.' .. method .. '")\n' -- test log
                    if #paramnewv > 0 then
                        execode = execode .. '        print("-- params :", ' .. paramnewv .. ')\n' -- test log
                    end
                end
                if listens and #listens > 0 then
                    execode = execode .. '        local result,objid = ' .. service .. ':' .. method .. '(' .. paramnewv .. ')\n'
                    execode = execode .. '        if result == ErrorCode.OK then\n'
                    execode = execode .. '            _listenfuncs_ = {}\n'
                    for i = 1, #listens do
                        execode = execode .. '            table.insert(_listenfuncs_ , ' .. listens[i] ..')\n'
                    end
                    execode = execode .. '            Trigger.ListenPram:AddGraphicsListenParam(objid,_listenfuncs_,CurEventParam)\n'
                    execode = execode .. '        end\n'
                    execode = execode .. '        return result \n'
                else
                    execode = execode .. '        return ' .. service .. ':' .. method .. '(' .. paramnewv .. ')\n'
                end
                
                execode = execode .. '    end\n'
            else
                execode = execode .. '    if ' .. method .. ' then\n'
                if LuaInterface and LuaInterface:isdebug() then -- debug打印
                    execode = execode .. '        print("-- [' .. funcname .. '] function -- ' .. method .. '")\n' -- test log
                    if #paramnewv > 0 then
                        execode = execode .. '        print("-- params :", ' .. paramnewv .. ')\n' -- test log
                    end
                end
                execode = execode .. '        return ' .. method .. '(' .. paramnewv .. ')\n'
                execode = execode .. '    end\n'
            end

            -- 拼接
            funccode = funccode .. newv -- 参数列表
            if debugcontent then
                funccode = funccode .. debugcontent -- 调试信息
            end
            if checknewv then
                funccode = funccode .. checknewv -- 参数校验
            end
            funccode = funccode .. execode -- 执行代码
            funccode = funccode .. 'end\n'
            self.LocalFunc:appendFuncList(funccode)

            return funcname and (funcname .. '()')
        end

    end,


    makeListenForCode = function (self,param)
        if type(param) ~= "table" then return "" end
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1)
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        local content , ss  = self:makeCodeForValue(param)
        return content
    end,
    



    -- 生成代码：特殊数学功能
    makeCodeForMath = function(self, mathopt, param, opt, debug)
        local mathtype = type(mathopt)
        if mathtype == 'table' then
            return self:makeCodeForMath(mathopt[1], param, mathopt[2], debug)
        elseif mathtype == 'string' then
            local func = self[mathopt]
            if func then
                -- 执行表达式字符串
                return func(self, param, opt, debug)
            end
        end
    end,

    -- 生成代码：单个数值转换
    makeCodeForOneValueOpt = function(self, param, opt, debug)
        -- 如果是数组，取第一个数据
        if type(param) == 'table' and param[1] then
            param = param[1]
        end

        local value = self:makeCodeForValue(param)
        if not value or value == 'nil' then
            return
        end

        --return opt .. '(' .. value .. ')'

        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
            }
            debugcontent = self:setReportRunData(paramToValue, debug)
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    if v1 == nil then\n')
        funccode = funccode .. ('        return\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    return ' .. opt .. '(v1)\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    -- 生成代码：两个数值操作
    makeCodeForTwoValueOpt = function(self, value1, value2, opt)
        --return opt .. '(' .. value1 .. ', ' .. value2 .. ')'
        
        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
                [2] = 'v2',
                [3] = '"' .. opt .. '"',
            }
            debugcontent = self:setReportRunData(paramToValue, debug)
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    if v1 == nil or v2 == nil then\n')
        funccode = funccode .. ('        return\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    return ' .. opt .. '(v1, v2)\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)
        return funcname and (funcname .. '()')
    end,

    -- 生成代码：随机数
    makeCodeForRandom = function(self, param, opt, debug)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1]) or 'nil'
        local value2 = self:makeCodeForValue(param[2]) or 'nil'

        -- 生成方法
        return self:makeCodeForTwoValueOpt(value1, value2, 'math.random', debug)
    end,

    -- 生成代码：最大最小值
    makeCodeForMaxMin = function(self, param, opt, debug)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1]) or 'nil'
        local value2 = self:makeCodeForValue(param[2]) or 'nil'
        local opt2 = self:makeCodeForValue(param[3])
        if not opt2 then
            return
        end
        -- 生成方法
        return self:makeCodeForTwoValueOpt(value1, value2, opt2, debug)
    end,

    -- 生成代码：枚举
    makeCodeForEnum = function(self, enumData, param)
        -- 枚举
        if type(param) == 'table' and param[1] then -- array
            for _, key in ipairs(param) do
                if type(enumData) ~= 'table' then
                    return
                end

                enumData = enumData[key] -- 继续查找
                if not enumData then
                    return
                end
            end
            return enumData
        elseif param then
            enumData = enumData[param]
            return enumData
        end
    end,

    -- 生成代码：资源
    makeCodeForResource = function(self, param)
        if type(param) == 'table' then
            -- 下一级参数
            local value = param.param
            if value then
                local tabtype = {
                    "Trigger:checkOriginIdInMap_block(",
                    "Trigger:checkOriginIdInMap_item(",
                    "Trigger:checkOriginIdInMap_item(",
                    "Trigger:checkOriginIdInMap_actor(",
                    "Trigger:checkOriginIdInMap_status(",
                    "",
                    "",
                    "",
                    "Trigger:checkOriginIdInMap_item(",
                }
                local factor = param.factor
                if tabtype[factor] and tabtype[factor] ~= "" then
                    return tabtype[factor]..self:makeCodeForValue(value)..")"
                end
                return self:makeCodeForValue(value)
            end
        end
    end,

    -- 生成代码：触发器
    makeCodeForTrigger = function(self, param)
        if type(param) == 'table' then
            -- 下一级参数
            local factor = param.factor
            local param = param.param
            if type(param) == 'table' then
                if factor == self.factorToTriggerType.TRIGGER then -- 触发器
                    return self:makeCodeForValue(param[1])
                elseif factor == self.factorToTriggerType.TRIGGERGROUP then -- 触发器组
                    return self:makeCodeForValue(param)
                end
            end
        end
    end,

    -- 生成代码：对象库
    makeCodeForObject = function(self, param)
        local method = {'getObjWithKey', 'Trigger.ObjLib'}
        return self:makeCodeForFactor(method, param)
    end,

    -- 生成代码：逻辑/运算
    makeLogicCode = function(self, value1, opt, value2, debug, defaultFailedReturn)
        if not value1 or not value2 or not opt then
            return
        end

        defaultFailedReturn = defaultFailedReturn or 'false' -- 默认失败返回值

        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
                [2] = '"' .. opt .. '"',
                [3] = 'v2',
            }
            debugcontent = self:setReportRunData(paramToValue, debug)
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    if v1 == nil or v2 == nil then\n')
        funccode = funccode .. ('        return ' .. defaultFailedReturn .. '\n')
        funccode = funccode .. ('    end\n')
        if opt == "==" or opt == "~=" then
            if opt == "==" then
                funccode = funccode .. ('    return table.equal(v1, v2)\n')
            elseif opt == "~=" then
                funccode = funccode .. ('    return not table.equal(v1, v2)\n')
            end
        else
            funccode = funccode .. ('    if type(v1) ~= type(v2) then\n')
            funccode = funccode .. ('        return ' .. defaultFailedReturn .. '\n')
            funccode = funccode .. ('    end\n')
            if opt == '/' or opt == '%' then
                funccode = funccode .. ('    v2 = (v2 ~= 0 and v2 or 1)\n')
            end
            funccode = funccode .. ('    return (v1 ' .. opt .. ' v2)\n')
        end
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)
        return funcname and (funcname .. '()')
    end,




    -- 生成代码：赋值
    makeCodeForAssign = function(self, factor, param, debug, exeobjflag)
        if type(param) ~= 'table' then
            return
        end

        -- 左值必须是table
        if type(param[1]) ~= "table" then
            return
        end

        local value1 = self:makeCodeForValue(param[1])
        if factor == 3120001 and (param[1].factor ~= 999997 and param[1].factor ~= 50001 and param[1].factor ~= 50020 and param[1].factor ~= 90001 ) then
            value1 = self:makeLeftValueForWorld(param[1])
        end
        local value2 = self:makeCodeForValue(param[2]) or 'nil'
        if not value1 then
            return
        end

        --[[
        local function xxxxx()
            local v2 = <value2>
            if v2 ~= nil then
                <value1> = v2
            end
        end
        --]]

        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
                [2] = 'v2',
            }
            debugcontent = self:setReportRunData(paramToValue, debug,{value1,value2})
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        -- funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. ('    if v2 ~= nil then\n')
        funccode = funccode .. ('        ' .. value1 .. ' = v2\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)
        
        return funcname and (funcname .. '()')
    end,

    makeCodeForAssign_Area = function(self, factor, param, debug, exeobjflag)
        if type(param) ~= 'table' then
            return
        end

        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2]) or 'nil'
        if not value1 then
            return
        end

        --[[
        local function xxxxx()
            local v1 = <value1>
            local v2 = <value2>
            if v2 ~= nil then
                <value1> = v2
            end
        end
        --]]

        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
                [2] = 'v2',
            }
            debugcontent = self:setReportRunData(paramToValue, debug)
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    if v2 ~= nil then\n')
        funccode = funccode .. ('        ' .. value1 .. ' = v2\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)
        
        return funcname and (funcname .. '()')
    end,

    -- 生成代码：检测广告播放完成
    makeCodeForCheckAdFinish = function(self, param, opt, debug)
        if type(param) ~= 'table' then
            return
        end

        local value1 = self:makeCodeForValue(param[1])
        local value2 = 'CurEventParam.EventExeResult'
        local value3 = 'CurEventParam.EventADName'
        if not value1 then
            return
        end

        -- 调试参数索引
        local debugcontent
        if debug then
            local paramToValue = {
                [1] = 'v1',
            }
            debugcontent = self:setReportRunData(paramToValue, debug)
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. ('    local v3 = ' .. value3 .. '\n')
        funccode = funccode .. (debugcontent or '')
        funccode = funccode .. ('    if v1 == nil or v2 == nil or v3 == nil then\n')
        funccode = funccode .. ('        return false\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    return v1 == v2\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)
        
        return funcname and (funcname .. '()')
    end,

    -- 生成代码：自定义
    makeCodeForCustom = function(self, methodt, factor, param, debug, exeobjflag)
        local func = methodt and self[methodt]
        if func then
            return func(self, factor, param, debug, exeobjflag)
        end
    end,

    -- 生成代码：执行触发器
    makeCodeForRundataCurEventParam = function(self, factor, param, debug, exeobjflag)
        if type(param) ~= 'table' then
            return
        end

        -- 最后面插入数据
        if type(param) == 'table' then
            table.insert(param, {
                factor = 'rundata',
                param = '{curparams = CurEventParam, param = param}',
            })
        end

        local method = _G.TriggerFactorToMethod[factor] or TriggerDefaultMethod
        return self:makeCodeForFactor(method, param, debug, exeobjflag)
    end,
    makeCodeForRundataCurEventParamCheck = function(self, factor, param, debug, exeobjflag)
        if type(param) ~= 'table' then
            return
        end

        -- 最后面插入数据
        if type(param) == 'table' then
            table.insert(param, {
                factor = 'rundata',
                param = '{curparams = CurEventParam}',
            })
            table.insert(param, {
                factor = 'ins_id',
                param = '_ins_id_',
            })
        end

        local method = _G.TriggerFactorToMethod[factor] or TriggerDefaultMethod
        return self:makeCodeForFactor(method, param, debug, exeobjflag)
    end,

    -- 生成代码：逻辑/运算
    makeCodeForLogic = function(self, param, opt, debug)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1]) or 'nil'
        opt = self:makeCodeForValue(param[2])
        local value2 = self:makeCodeForValue(param[3]) or 'nil'
        if not opt then
            return
        end
        return self:makeLogicCode(value1, opt, value2, debug)
    end,

    --任意值处理解析函数返回 '{val = value ,stype == value}'
    ParseAnyValue = function(self, param, opt, debug)
        if type(param) ~= 'table' or #param == 0 then
            return
        end

        local value = self:makeCodeForValue(param[1])
        local valuetype = nil
        if type(param[1]) == 'table' and param[1].paramtype then
            valuetype = param[1].paramtype
        end
        if value ~= nil and valuetype ~= nil then
            return '{val = '.. value .. ' , stype = ' .. valuetype .. ' }'
        else
            -- assert(false,"ParseAnyValue ")
        end
        return
    end,

    -- 生成代码：逻辑/运算,指定运算符
    makeCodeForLogicOpt = function(self, param, opt, debug)
        if type(param) ~= 'table' or not opt then
            return
        end
        local value1 = self:makeCodeForValue(param[1]) or 'nil'
        local value2 = self:makeCodeForValue(param[2]) or 'nil'
        -- 调试参数索引
        if debug then
            debug[3], debug[2] = debug[2], nil
        end

        return self:makeLogicCode(value1, opt, value2, debug, 'nil')
    end,

    -- 生成代码：参数1执行方法,结果跟参数3用运算符参数2运算
    makeCodeForLogicMethod = function(self, param, methodid, debug)
        if type(param) ~= 'table' then
            return
        end
        
        local param1 = param[1]
        local param2 = param[2]
        local param3 = param[3]
        if not param1 or not param2 or not param3 then
            print('<Trigger> Error!!! makeCodeForLogicMethod params is not good~', param)
            return
        end

        -- 调试参数索引
        local debugnext = debug and {debug[1]}

        -- 参数1转换
        local value1
        local method = _G.TriggerFactorToMethod[methodid] or TriggerDefaultMethod
        if type(method) == 'table' then
            value1 = self:makeCodeForFactor(method, param1, debugnext)
        end
        if not value1 then
            return
        end

        -- 其他参数
        local opt = self:makeCodeForValue(param2)
        local value2 = self:makeCodeForValue(param3) or 'nil'
        if not opt then
            return
        end

        -- 调试参数索引
        if debug then
            debug[1] = nil
        end

        return self:makeLogicCode(value1, opt, value2, debug)
    end,

    -- 生成代码：参数1+3执行方法，结果比较参数2真假
    makeCodeForMethodResult13 = function(self, param, methodid, debug)
        if type(param) ~= 'table' then
            return
        end
        
        local param1 = param[1]
        local param2 = param[2]
        local param3 = param[3]
        if not param1 or not param2 or not param3 then
            print('<Trigger> Error!!! makeCodeForMethodResult13 params is not good~', param)
            return
        end

        -- 调试参数索引
        local debugnext = debug and {debug[1], debug[3]}

        -- 参数1+3执行方法
        local value1
        local method = _G.TriggerFactorToMethod[methodid] or TriggerDefaultMethod
        if type(method) == 'table' then
            value1 = self:makeCodeForFactor(method, {param1, param3}, debugnext)
        end
        if not value1 then
            return
        end

        -- 其他参数
        local opt = self:makeCodeForValue(param2)
        if not opt then
            return
        end

        -- 调试参数索引
        if debug then
            debug[1], debug[3] = nil, nil
        end

        return self:makeLogicCode(value1, opt, 'true', debug)
    end,
    -- 生成代码：参数1+3执行方法，结果比较参数2真假
    makeCodeForMethodResult12 = function(self, param, methodid, debug)
        if type(param) ~= 'table' then
            return
        end
        
        local param1 = param[1]
        local param2 = param[2]
        local param3 = self:makeCodeForValue(param[3])
        if not param1 or not param2 or not param3 then
            print('<Trigger> Error!!! makeCodeForMethodResult12 params is not good~', param)
            return
        end

        -- 调试参数索引
        local debugnext = debug and {debug[1], debug[2]}

        -- 参数1+2执行方法
        local value1
        local method = _G.TriggerFactorToMethod[methodid] or TriggerDefaultMethod
        if type(method) == 'table' then
            value1 = self:makeCodeForFactor(method, {param1, param2}, debugnext)
        end
        if not value1 then
            return
        end

        -- 调试参数索引
        if debug then
            debug[1], debug[2] = nil, nil
        end

        return self:makeLogicCode(value1, '==', param3, debug)
    end,
    -- 生成代码：参数1+3执行方法，结果比较参数2真假
    makeCodeForMethodBlockFace = function(self, param, methodid)
        if type(param) ~= 'table' then
            return
        end
        
        local param1 = param[1]
        local param2 = self:makeCodeForValue(param[2])
        local param3 = self:makeCodeForValue(param[3])
        if not param1 or not param2 or not param3 then
            print('<Trigger> Error!!! makeCodeForMethodBlockFace params is not good~', param)
            return
        end

        -- 参数1执行方法
        local value1
        local method = _G.TriggerFactorToMethod[methodid] or TriggerDefaultMethod
        if type(method) == 'table' then
            value1 = self:makeCodeForFactor(method, param1)
        end
        if not value1 then
            return
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. param2 .. '\n')
        funccode = funccode .. ('    local v3 = ' .. param3 .. '\n')
        funccode = funccode .. ('    if v1 == v2 and v3 then\n')
        funccode = funccode .. ('        return true\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    if v1 ~= v2 and not v3 then\n')
        funccode = funccode .. ('        return true\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    return false\n')
        funccode = funccode .. ('end\n')
        self.LocalFunc:appendFuncList(funccode)
        return funcname and (funcname .. '()')
    end,

    -- 生成代码：取坐标分量
    makeCodeForPosAxis = function(self, param)
        if type(param) ~= 'table' then
            return
        end
        local pos = self:makeCodeForValue(param[1])
        local axis = self:makeCodeForValue(param[2])
        if pos and axis then
            return pos .. '.' .. axis
        end
    end,

    makeCodeForPowerOpt = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if value1 and value2 then
            return '(' .. value1 .. '^' .. value2 .. ')'
        end
    end,

    makeCodeForExtractOpt = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if not value1 or not value2 then
            return
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    local v2 = ' .. value2 .. '\n')
        funccode = funccode .. ('    v2 = (v2 ~= 0 and v2 or 1)\n')
        funccode = funccode .. ('    return (v1 ^ (1 / v2))')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    makeCodeForAbsoluteValue = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        if value1 then
            return '(math.abs(' .. value1 .. '))'
        end
    end,

    makeCodeForTrigonometricFunction = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local method_type = self:makeCodeForValue(param[1])
        local value = self:makeCodeForValue(param[2])
        local unit = self:makeCodeForValue(param[3])
        if not method_type or not value or not unit then
            return
        end

        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value .. '\n')

        -- tan 0 / 90 / 180 ... 特殊检测
        if method_type == 'math.tan' and unit == 'Angle' then
            funccode = funccode .. ('    if v1 % 90 == 0 then\n')
            funccode = funccode .. ('        return\n')
            funccode = funccode .. ('    end\n')
        end

        -- 角度转弧度
        if unit == 'Angle' then
            funccode = funccode .. ('    v1 = math.rad(v1)\n')
        end
        funccode = funccode .. ('    return ' .. method_type .. '(v1)\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    makeCodeForFixedBaseLogarithm = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local method_type = self:makeCodeForValue(param[1])
        local value = self:makeCodeForValue(param[2])
        if method_type and value then
            return '(' .. method_type .. '(' .. value ..'))'
        end
    end,

    makeCodeForUnFixedBaseLogarithm = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if not value1 or not value2 then
            return
        end
        --if value1 and value2 then
        --    return '(math.log(' .. value1 .. ') / math.log(' .. value2 .. '))'
        --end
        
        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = math.log(' .. value1 .. ')\n')
        funccode = funccode .. ('    local v2 = math.log(' .. value2 .. ')\n')
        funccode = funccode .. ('    v1 = (v1 ~= 0 and v1 or 1)\n')
        funccode = funccode .. ('    return (v2 / v1)')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    makeCodeForRoundInt = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local method_type = self:makeCodeForValue(param[2])
        if value1 then
            if method_type == 'Floor' then
                return '(math.floor(' .. value1 .. '))'
            elseif method_type == 'Round' then
                return'(math.floor(' .. value1 .. ' + 0.5))'
            elseif method_type == 'Ceil' then
                return '(math.ceil(' .. value1 .. '))'
            end
        end
    end,

    makeCodeForDegreeConvertToRadian = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local angleUnit = self:makeCodeForValue(param[2])
        if value1 then
            if angleUnit == 'Angle' then
                return '(math.deg(' .. value1 .. '))'
            elseif angleUnit == 'Radian' then
                return '(math.rad(' .. value1 .. '))'
            end
        end
    end,

    makeCodeForLogicAnd = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if value1 and value2 then
            return '(' .. value1 .. ' and ' ..  value2 .. ')'
        end
    end,

    makeCodeForLogicOr = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if value1 and value2 then
            return '(' .. value1 .. ' or ' ..  value2 .. ')'
        end
    end,

    makeCodeForLogicXor = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        local value2 = self:makeCodeForValue(param[2])
        if value1 and value2 then
            local xor1 = '((not ' .. value1 .. ') and ' .. value2 .. ' )'
            local xor2 = '((not ' .. value2 .. ') and ' .. value1 .. ' )'
            return '(' .. xor1 .. ' or ' .. xor2 .. ')'
        end
    end,

    makeCodeForLogicNot = function(self,param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        if value1 then
            return '(not ' .. value1 .. ')'
        end
    end,

    --[==[
    -- 生成代码：json
    makeCodeForJson = function(self, t)
        if not t or not next(t) then
            return -- t 为空
        end

        local ok, json = pcall(JSON.encode, JSON, t)
        if not ok then
            return
        end

        -- 生成方法名
        local funcname = defCode.jsonStrName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index
    
        -- 生成方法
        local funccode = defCode.jsonStr
        funccode = string.gsub(funccode, '<funcname>', funcname, 1)
        funccode = string.gsub(funccode, '<json>', json, 1)
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,
    --]==]

    -- 生成代码：lua str
    makeCodeForLuaStr = function(self, t)
        if not t or not next(t) then
            return -- t 为空
        end

        local ok, code = ScriptSupportCtrl:dataToCode(t, 1)
        if not ok then
            return
        end

        -- 生成方法名
        local funcname = defCode.luaStrName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index
    
        -- 生成方法
        local funccode = defCode.luaStr
        funccode = string.gsub(funccode, '<funcname>', funcname, 1)
        funccode = string.gsub(funccode, '<code>', code, 1)
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    -- 生成代码：lua script
    makeCodeForLuaScript = function(self, param)
        if type(param) ~= 'table' then
            assert(false)
            return
        end

        local val = param[1]
        local val2 = param[2] or "no name"
        if not val then
            assert(false)
            return
        end
        local ok, script = ScriptSupportCtrl:dataToCode(val)
        if not ok then
            assert(false)
            return
        end
        local scriptname = self:makeCodeForValue(val2)

        -- 生成方法名
        local funcname = defCode.luaScriptName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index
    
        -- 生成方法
        local funccode = defCode.luaScript
        funccode = string.gsub(funccode, '<funcname>', funcname)
        funccode = string.gsub(funccode, '<script>', script, 1)
        funccode = string.gsub(funccode, '<scriptname>', scriptname, 1)
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    -- 生成代码：返回自己，不需要变化
    makeCodeForReturnSelf = function(self, param, debug)
        return self:makeCodeForValue(param, debug)
    end,

    -- 生成代码：等待
    makeCdoeForWait = function(self, param)
        if type(param) ~= 'table' then
            return
        end
        local value1 = self:makeCodeForValue(param[1])
        if not value1 then
            return
        end
        
        -- 生成方法名
        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1) -- index

        -- 生成方法
        local funccode = '\nlocal function ' .. funcname .. '()\n'
        funccode = funccode .. ('    local v1 = ' .. value1 .. '\n')
        funccode = funccode .. ('    if not v1 then\n')
        funccode = funccode .. ('        return\n')
        funccode = funccode .. ('    end\n')
        funccode = funccode .. ('    local seq = gen_gid()\n')
        funccode = funccode .. ('    threadpool:wait(seq, v1)\n')
        funccode = funccode .. 'end\n'
        self.LocalFunc:appendFuncList(funccode)

        return funcname and (funcname .. '()')
    end,

    -- 计算参数个数
    calcParamCount = function(self, params)
        local paramnum = 0
        if params then
            if type(params) == 'table' then
                if params[1] then
                    paramnum = #params
                elseif next(params) then
                    paramnum = 1
                end
            else
                paramnum = 1
            end
        end
        return paramnum
    end,

    -- 生成代码：带参数的事件函数项
    makeEventParamCell = function(self, defparams, param, idx)
        idx = idx or 1
    
        local key = defparams[idx]
        local value = self:makeCodeForValue(param)

        local eventfunccell = defCode.eventFuncCell

        if key and value then
            local cell = eventfunccell
            cell = string.gsub(cell, '<key>', key, 1)
            cell = string.gsub(cell, '<value>', value, 1)
            return cell
        end
    end,

    -- 生成代码：事件参数
    makeEventParams = function(self, funcname, params, defparams)
        -- params
        if type(params) == 'table' and params[1] then
            local content = ''
            for idx, value in ipairs(params) do
                local cellcode = self:makeEventParamCell(defparams, value, idx)
                if cellcode then
                    content = content .. cellcode
                end
            end
            return content
        else
            return self:makeEventParamCell(defparams, params)
        end
    end,

    -- 生成代码：事件项/event cell
    makeEventCellCode = function(self, cell, cellidx)
        if cell and cell.toggle == false then
            return
        end
        
        -- cellidx
        cellidx = cellidx or 1

        -- event info
        local eventinfo
        local factor = cell and cell.factor
        if factor then
            eventinfo = _G.TriggerFactorToEvent[factor]
        end
        if not eventinfo then
            return
        end

        -- event name and defparams
        local eventname
        local defparams = {}
        local infotype = type(eventinfo)
        if infotype == 'string' then
            eventname = eventinfo
        elseif infotype == 'table' then
            if eventinfo[1] then
                eventname = eventinfo[1]
            end
            for idx = 2, #eventinfo do
                defparams[idx-1] = eventinfo[idx]
            end
        end
        if not eventname then
            return
        end

        --if eventname then
            -- 检测参数个数是否匹配
            local paramnum = self:calcParamCount(cell.param)
            local defnum = #defparams
            if paramnum < defnum then
                return
            end

            local content = ''
            local funcname = 'EventMain_' .. tostring(cellidx)

            -- event param
            local paramcode = self:makeEventParams(funcname, cell.param, defparams)

            -- 生成函数
            local eventfuncbeg = defCode.eventFuncBeg
            local eventfuncend = defCode.eventFuncEnd
            local itemfactor = factor and tostring(factor) or '0'
            --local itemparams = self:makeCodeForLuaStr(cell.param) or '{}'
            eventfuncend = string.gsub(eventfuncend, '<index>', tostring(cellidx), 1)

            local eventfunc = eventfuncbeg
            eventfunc = string.gsub(eventfunc, '<funcname>', funcname, 1)
            if paramcode then
                eventfunc = eventfunc .. paramcode
            end
            eventfunc = eventfunc .. eventfuncend
            content = content .. eventfunc

            -- 生成单元
            local cell = defCode.eventCell
            cell = string.gsub(cell, '<eventname>', eventname, 1)
            cell = string.gsub(cell, '<funcname>', funcname, 1)
            content = content .. cell
            return content
        --end
    end,

    -- 生成代码：事件/event
    makeEventCode = function(self, event)
        local content = ''
        if type(event) == 'table' and event[1] then
            -- child array
            for idx, v in ipairs(event) do
                local cellcode = self:makeEventCellCode(v, idx)
                if cellcode then
                    content = content .. cellcode
                end
            end
        else
            -- child instance
            local cellcode = self:makeEventCellCode(event, nil)
            if cellcode then
                content = content .. cellcode
            end
        end
        content = content .. '\n'
        return content
    end,

    -- 生成代码：条件项/condition cell
    makeConditionCellCode = function(self, cell, index)
        if type(cell) == 'table' then
            if cell.toggle == false then
                return
            end
            if not next(cell) then -- 空table
                return
            end
        end

        -- value
        index = index or -1
        local debug = ScriptSupportCtrl:getDebugFlag() and true
        local vcode = self:makeCodeForValue(cell, debug) or 'false'

        -- 生成单元
        local content = defCode.conditionCell
        content = string.gsub(content, '<func>', vcode, 1)
        content = string.gsub(content, '<index>', tostring(index), 1)
        return content
    end,

    -- 生成代码：条件/condition
    makeConditionCode = function(self, condition)
        local content = defCode.conditionBeg

        self.curStatus = 'condition'

        if type(condition) == 'table' and condition[1] then
            -- child array
            for idx, v in ipairs(condition) do
                local cellcode = self:makeConditionCellCode(v, idx)
                if cellcode then
                    content = content .. cellcode
                end
            end
        else
            -- child instance
            local cellcode = self:makeConditionCellCode(condition, 1)
            if cellcode then
                content = content .. cellcode
            end
        end

        self.curStatus = nil

        content = content .. defCode.conditionEnd
        return content
    end,

    -- 生成代码：行为项/action cell
    makeActionCellCode = function(self, cell, index)
        if type(cell) == 'table' then
            if cell.toggle == false then
                return
            end
            if not next(cell) then -- 空table
                return
            end
        end

        -- value
        index = index or -1
        local debug = ScriptSupportCtrl:getDebugFlag() and true
        local exeobjflag = true
        local vcode = self:makeCodeForValue(cell, debug, exeobjflag) or ''

        -- 生成单元
        local content = defCode.actionCell
        content = string.gsub(content, '<func>', vcode, 1)
        content = string.gsub(content, '<index>', tostring(index), 1)
        return content
    end,

    -- 生成代码：行为/action
    makeActionCode = function(self, action)
        local content = defCode.actionBeg
        
        self.curStatus = 'action'

        if type(action) == 'table' and action[1] then
            -- child array
            for idx, v in ipairs(action) do
                local cellcode = self:makeActionCellCode(v, idx)
                if cellcode then
                    content = content .. cellcode
                end
            end
        else
            -- child instance
            local cellcode = self:makeActionCellCode(action, 1)
            if cellcode then
                content = content .. cellcode
            end
        end

        self.curStatus = nil

        content = content .. defCode.actionEnd
        return content
    end,

    makeListenCellCode = function (self, cell, index)
        if type(cell) ~= "table" then return end
        self.LocalFunc:clearFuncList()
        local func = self:makeCodeForValue(cell)
        local content = self.LocalFunc:makeCodeForFuncList()

        local funcname = defCode.funcName
        funcname = string.gsub(funcname, '<index>', self.LocalFunc:getFuncIndex(), 1)
        local funccode = '\n'..'local '..funcname ..'= function (param)\n'
        funccode = funccode .. 'local CurEventParam = param\n'
        funccode = funccode .. content
        if func then
            if string.sub(func , -2) == '()' then
                funccode = funccode .. '        return '.. func ..'\n'
            else
                funccode = funccode .. '        local var = '.. func ..'\n'
                funccode = funccode .. '        return var '..'\n'
            end
        end
        funccode = funccode .. "end\n"
        return funccode,funcname
    end,

    -- 生成监听函数
    makeListenCode = function (self, action)
        if type(action) ~= "table" or #action <= 0 then return '' end
        local content = ''
        local funcs = {}
        for k, v in pairs(action) do
            local data = v.param
            for ix, vl in pairs(data) do
                if type(vl) == 'table' and  vl.listen and #vl.listen > 0 then
                    for i = 1, #vl.listen do
                        if type(vl.param[i]) == "table" then
                            local str ,funcname = self:makeListenCellCode(vl.param[i])
                            if str and funcname then
                                content = content .. str
                                table.insert(funcs,funcname)
                            end
                        end
                    end
                end
            end
        end
        return content,funcs
    end,

    -- 生成代码：主函数/main
    makeMainBegCode = function(self)
        return defCode.mainBeg
    end,

    -- 生成代码：主函数/main
    -- toggle : boolean : 触发器默认开关
    makeMainEndCode = function(self)
        return defCode.mainEnd
    end,

    -- 生成代码：文件头
    makeCodeHeader = function(self, toggle, triggerid)
        local content = defCode.codeHeader
        content = string.gsub(content, '<triggerid>', tostring(triggerid))
        content = string.gsub(content, '<toggle>', tostring(toggle))

        return content
    end,

    -- 调试参数索引
    setReportRunData = function(self, paramToValue, debug,newvalues)
        local func_report
        if self.curStatus == 'condition' then
            func_report = 'ReportCondtionRunData'
        elseif self.curStatus == 'action' then
            func_report = 'ReportActionRunData'
        else
            return
        end

        -- 拼接参数
        local content = '    if logidx then\n'
        for key, val in pairs(debug) do
            local val2 = paramToValue[key]
            if val2 then
                -- val -> val2 上报参数映射
                if newvalues and newvalues[key] then
                    content = content .. "        local "..tostring(val2) .." = " .. newvalues[key] .. "\n"
                end
                content = content .. ('        Trigger.Debug:' .. func_report .. '(logidx, _status_idx_, ' .. tostring(val) .. ', ' .. tostring(val2) .. ')\n')
            end
        end
        content = content .. ('    end\n')
        return content
    end,
}
ScriptSupportTrigger:constructor() -- 构造

