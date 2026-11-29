if not SSDataClassBase then assert(false) return end

-- SSDataClassTimer 定时器变量
_G.SSDataClassTimer = SSDataClassBase:Class()
SSDataClassTimer.__index = SSDataClassTimer


-------------------------------------------------------------------------------

-- 重载实例
-- param : val : varval : 变量实际值
-- return : @1 : SSDataClassTimer : 变量数据对象
function SSDataClassTimer:Instance(val)
    -- 值处理
    local value = nil
    if SSDataClassTimer:CheckValAvailable(val) then
        -- 实例，直接创建对象
        value = self:Normalize(val)
    elseif type(val) == "table" and SSMgrMiniTimer then
        -- 原始数据，先创建实例
        value = SSMgrMiniTimer:NewTimer(val)
    end
    if not value then
        if val then
            print("SS ERROR! data timer, val -> value failed!", val)
        end
        return nil
    end
    
    local ins = {}
    setmetatable(ins, self)
    ins.value = value
    return ins
end

-- 重载释放
function SSDataClassTimer:Release()
    if self.value and SSMgrMiniTimer then
        SSMgrMiniTimer:DelTimer(self.value)
    end
end

-- 重载标准化
-- param : val : number : 对象组ID
-- return : @1 : number or nil : 成功返回对象组ID, 失败返回nil
function SSDataClassTimer:Normalize(val)
    if not self:CheckValAvailable(val) then
        return nil
    end
    return tonumber(val)
end

-- 重载检测值是否有效
-- param : val : number : 对象组ID
-- return : @1 : boolean : 成功返回true，失败返回false
function SSDataClassTimer:CheckValAvailable(val)
    val = tonumber(val)
    return val and (val > 0) or false
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassTimer:GetValueDesc(val)
    val = val or self.value
    val = tonumber(val)
    if val then
        local desc = tostring(val)
        if SSMgrMiniTimer then -- 获取当前时间
            local time = SSMgrMiniTimer:GetTimerTime(val)
            if time then
                local content = "#ce96415(" .. tostring(time) .. "s)#n"
                desc = desc .. content
            end
        end
        return desc
    end
end

-----------------------------------------------------------------------------------------
