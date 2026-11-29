if not class then return end
-- 条件，主要供触发器使用
_G._trigger_insid_ = _G._trigger_insid_ or 1 -- 触发器实例ID
_G._event_name_id_ = _G._event_name_id_ or 1 -- 用于生成唯一的触发器名字

local apiTriggerList = {
    World = "TriggerWorld",
    Team = "TriggerTeam",
    Actor = "TriggerActor",
    Player = "TriggerPlayer",
    PlayerGroupIns = "TriggerPlayerGroup",
    Creature = "TriggerCreature",
    CreatureGroupIns = "TriggerCreatureGroup",
    Area = "TriggerArea",
    Item = "TriggerItem",
    Quest = "TriggerQuest",
    Timer = "TriggerTimer",
    Sound = "TriggerSound",
    Block = "TriggerBlock",
    Tool = "TriggerTool",
    Buff = "TriggerBuff",
    VarLib2 = "TriggerVarLib2",
    ObjLib = "TriggerObjLib",
    Graphics = "TriggerGraphics",
    ListenPram = "TriggerListenPram",
    Debug = "TriggerDebug",
}

return class.define("Trigger", {

    constructor = function(self, debugToggle, loadMode)
        -- manager
        local param = {
            debugToggle = debugToggle -- 调试开关
        }
        for apiKey, apiName in pairs(apiTriggerList) do
            self[apiKey] = class[apiName].new(param)
        end

        self.PlayerGroup = self.PlayerGroupIns:makeObjGroupEx() -- 继承了player相关接口
        self.CreatureGroup = self.CreatureGroupIns:makeObjGroupEx() -- 继承了creature相关接口
        self.apiTriggerList = apiTriggerList

        -- 触发器信息
        self.triggerList = {}
        self.triggerFunc = {}
        self.triggerInstanceID = {}

        self.triggerEventinfo = {}
    end,

    -- 等待wait，触发器采用threadpool调用
    wait = function(self, second)
        if second then
            local seq = gen_gid()
            print('--- wait --- second=', second)
            threadpool:wait(seq, second)
        end
    end,

    -- 停止stop，触发器采用threadpool调用
    stop = function(self)
        self:clearTriggerInsID()
    end,

    -- 默认方法
    defaultMethod = function(self, ...)
        print('== <Trigger> error!!! can not found the method ==')
        print(...)
        assert(false)
    end,

    -- 新建触发器实例ID
    newTriggerInsID = function(self)
        local insid = _trigger_insid_
        _trigger_insid_ = _trigger_insid_ + 1

        self.triggerInstanceID[insid] = true
        return insid
    end,

    -- 移除触发器实例ID
    delTriggerInsID = function(self, insid)
        self.triggerInstanceID[insid] = nil
    end,

    -- 检测触发器实例ID
    checkTriggerInsID = function(self, insid)
        return self.triggerInstanceID[insid]
    end,

    -- 清空触发器实例ID
    clearTriggerInsID = function(self)
        self.triggerInstanceID = {}
    end,

    -- 插件包拼接插件包id
    spliceModpacketID = function(self,triggerid)
        if __modpacketid__  and triggerid and triggerid ~= '' then
            return triggerid .. "_" .. __modpacketid__
        end
        return triggerid
    end,

    -- 获取触发器函数
    -- triggerid : string : 触发器唯一ID
    getTriggerFunc = function(self, triggerid)
        local tmpid = self:spliceModpacketID(triggerid)
        return self.triggerFunc[tmpid]
    end,

    -- 设置触发器函数
    -- triggerid : string : 触发器唯一ID
    -- func : function : 触发器函数
    setTriggerFunc = function(self, triggerid, func)
        if triggerid and triggerid ~= '' then
            local tmpid = self:spliceModpacketID(triggerid)
            self.triggerFunc[tmpid] = func
        end
    end,

    -- 获取触发器开启状态
    -- triggerid : string : 触发器唯一ID
    getTriggerActive = function(self, triggerid)
        local tmpid = self:spliceModpacketID(triggerid)
        return self.triggerList[tmpid]
    end,

    -- 设置触发器开启状态
    -- triggerid : string : 触发器唯一ID
    -- toggle : boolean : 触发器默认开关
    setTriggerActive = function(self, triggerid, toggle)
        if triggerid and triggerid ~= '' then
            local tmpid = self:spliceModpacketID(triggerid)
            self.triggerList[tmpid] = toggle
        end
    end,

    -- 设置触发器开关和方法
    setTriggerActiveAndFunc = function(self, triggerid, toggle, func)
        if triggerid and triggerid ~= '' then
            local tmpid = self:spliceModpacketID(triggerid)
            self.triggerList[tmpid] = toggle
            self.triggerFunc[tmpid] = func
        end
    end,

    -- 设置触发器列表开启状态
    -- triggerids : table : 触发器唯一ID数组 {triggerid, triggerid, ...}
    -- toggle : boolean : 触发器默认开关
    setTriggerListActive = function(self, triggerids, toggle)
        if type(triggerids) ~= 'table' then
            return
        end
        for _, v in ipairs(triggerids) do
            local tv = self:spliceModpacketID(v)
            self.triggerList[tv] = toggle
        end
    end,

    -- 清除触发器开启状态
    clearTriggerActor = function(self)
        self.triggerList = {}
    end,

    -- 运行触发器
    -- triggerid : string : 触发器唯一ID
    -- reqenable : boolean : 触发器条件是否检测,默认检测
    -- data : table or nil : 事件参数传递
    -- logidx : number : 调试索引
    exeTrigger = function(self, triggerid, reqenable, data, logidx)
        local reqdisable = (reqenable == false)
        local func = self:getTriggerFunc(triggerid)
        if func then
            func(reqdisable, data, logidx)
        end
    end,

    -- 运行触发器(多次)
    -- begv : number : 起始值
    -- endv : number : 结束值
    -- triggerid : string : 触发器唯一ID
    -- data : table or nil : 事件参数传递
    exeTriggerTimes = function(self, begv, endv, triggerid, data, insid)

        local info = {}
        info.begv = begv
        info.endv = endv
        info.triggerid = triggerid
        info.insid = insid
        info.data = copy_table(data)
        table.insert(self.triggerEventinfo,info)

        -- for i = begv, endv do
        --     if not insid or self:checkTriggerInsID(insid) then
        --         self:exeTrigger(triggerid, nil, data)
        --     end
        -- end
    end,

    -- 创建事件名
    createNewEventName = function(self)
        local name = 'EventName_' .. tostring(_event_name_id_)
        _event_name_id_ = _event_name_id_ + 1
        return name
    end,

    -- 注册触发器(运行一次)
    regOnceTrigger = function(self, eventname, triggerid, reqenable)
        local func = self:getTriggerFunc(triggerid)
        if func then
            local eventins = ScriptSupportEvent:regDynamicEventOnce(eventname, function()
                -- 实际执行
                local logidx = Trigger and Trigger.Debug:logTriggerBegin()
                if logidx then
                    Trigger.Debug:setTriggerid(logidx, triggerid)
                    Trigger.Debug:setTriggerEvent(logidx, 0) -- 0 表示没有事件
                end
            
                local data = {
                    curparams = CurEventParam and copy_table(CurEventParam)
                }
                threadpool:work(function()
                    Trigger:exeTrigger(triggerid, reqenable, data, logidx)
                end)
            end)
            return eventins
        end
    end,

    -- 注销触发器
    unregTrigger = function(self, eventname, eventins)
        ScriptSupportEvent:unregEvent(eventname, eventins)
    end,

    checkOriginIdInMap = function(self,typename,pluginid)
        if not __modpacketid__ or __modpacketid__ == "" then
            return pluginid
        end
        pluginid = scriptsupport.check_originpluginid_inmap(__modpacketid__, typename, pluginid)
        return pluginid
    end,

    -- 辅助函数检查方块
    checkOriginIdInMap_block = function(self, pluginid)
        local id = self:checkOriginIdInMap("block",pluginid)
        return id > 0 and pluginid or nil
    end,

    --辅助函数检查道具
    checkOriginIdInMap_item = function(self, pluginid)
        local id = self:checkOriginIdInMap("item",pluginid)
        return id > 0 and pluginid or nil
    end,
    --辅助函数检查生物
    checkOriginIdInMap_actor = function(self, pluginid)
        local id = self:checkOriginIdInMap("actor",pluginid)
        return id > 0 and pluginid or nil
    end,
    
    --辅助函数检查状态
    checkOriginIdInMap_status = function(self, pluginid)
        local ok , buffid ,bufflvl = Buff:getBuffData(pluginid)
        if ok == ErrorCode.OK then
            buffid = self:checkOriginIdInMap("status",buffid)
            if buffid > 0 then
                return pluginid
            end
        end
        return  nil
    end,

    tick = function(self)
        for i = #self.triggerEventinfo, 1, -1 do
            local icount = 0
            for j = self.triggerEventinfo[i].begv, self.triggerEventinfo[i].endv do
                icount = icount + 1
                if icount > 50 then
                    break
                end
                if not insid or self:checkTriggerInsID(insid) then
                    self:exeTrigger(self.triggerEventinfo[i].triggerid, nil, self.triggerEventinfo[i].data)
                end
            end
            self.triggerEventinfo[i].begv = self.triggerEventinfo[i].begv + icount
            if self.triggerEventinfo[i].begv >= self.triggerEventinfo[i].endv then
                table.remove(self.triggerEventinfo , i)
            end
        end
    end
}, class.Base)

