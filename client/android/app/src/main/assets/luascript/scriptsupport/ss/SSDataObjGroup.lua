if not SSDataClassBase then assert(false) return end

-- SSDataClassObjGroup 对象组变量数据
_G.SSDataClassObjGroup = SSDataClassBase:Class()
SSDataClassObjGroup.__index = SSDataClassObjGroup

--[[
    -- 对象组id
    groupid = string,
    -- 值
    varval = groupid -- 实际值，根据类型各有不同
--]]


-------------------------------------------------------------------------------

-- 获取对象管理器(需要重载)
function SSDataClassObjGroup:GetMgrObjGroup()
    return nil
end

-- 重载实例
-- param : val : varval : 变量实际值
-- return : @1 : SSDataClassObjGroup : 变量数据对象
function SSDataClassObjGroup:Instance(val)
    -- 值处理
    local value = nil
    if SSDataClassObjGroup:CheckValAvailable(val) then
        -- 实例，直接创建对象
        value = self:Normalize(val)
    elseif type(val) == 'table' and self:GetMgrObjGroup() then
        -- 原始数据，先创建实例
        value = self:GetMgrObjGroup():NewGroup(val)
    end
    if not value then
        if val then
            print("SS ERROR! data objgroup, val -> value failed!", val)
        end
        return nil
    end
    
    local ins = {}
    setmetatable(ins, self)
    ins.value = value
    return ins
end

-- 重载释放
function SSDataClassObjGroup:Release()
    if self.value and self:GetMgrObjGroup() then
        self:GetMgrObjGroup():DelGroup(self.value)
    end
end

-- 重载标准化
-- param : val : number : 对象组ID
-- return : @1 : number or nil : 成功返回对象组ID, 失败返回nil
function SSDataClassObjGroup:Normalize(val)
    if not self:CheckValAvailable(val) then
        return nil
    end
    return tonumber(val)
end

-- 重载检测值是否有效
-- param : val : number : 对象组ID
-- return : @1 : boolean : 成功返回true，失败返回false
function SSDataClassObjGroup:CheckValAvailable(val)
    val = tonumber(val)
    return val and (val > 0) or false
end

-- 获取对象描述(可以重载)
function SSDataClassObjGroup:GetObjDesc(objid)
    if objid then
        return tostring(objid)
    end
    return "nil"
end

-- 获取值描述
-- return : @1 : string : 变量数据描述
function SSDataClassObjGroup:GetValueDesc(val)
    val = val or self.value
    if val then
        local desc = tostring(val)
        local groupdata = self:GetMgrObjGroup() and self:GetMgrObjGroup():GetData(val)
        if groupdata then
            local maxshowcount = 5 -- 最大显示数量
            local maxk = 0
            local content

            -- 总数量是否大于n个
            for k, objid in pairs(groupdata) do
                if k > maxshowcount then
                    maxk = k
                    break
                elseif k > maxk then
                    maxk = k
                end
            end

            if maxk > 0 then
                -- 显示前n个
                local showcount = math.min(maxk, maxshowcount)
                for i = 1, showcount do
                    content = content and (content .. ",") or ""
                    content = content .. (self:GetObjDesc(groupdata[i]) or "nil")
                end
                if maxk > maxshowcount then
                    content = content .. "..." -- 其他保留
                end
            end

            if content then
                desc = desc .. ("#ce96415{" .. content .. "}#n")
            end
        end
        return desc
    end
end

-- 同步值
-- param : val : varval : 需要同步的变量实际值
function SSDataClassObjGroup:SyncData(val)
    print("SS ERROR! data objgroup, syncData be triggered!", val)
end

-----------------------------------------------------------------------------------------

-- 填充保存数据
-- param : val : varval : 数据
-- return : @1 : ? : 保存数据，用于读档
function SSDataClassObjGroup:FillSaveData(val)
    val = val or self.value
    if not val then
        return nil
    end

    if self:GetMgrObjGroup() then
        local groupdata = self:GetMgrObjGroup():GetData(val)
        if not groupdata then
            print("SS ERROR! objgroup can not found! val=" .. tostring(val))
            return nil
        end

        return {
            id = val,
            data = groupdata,
        }
    end
    return nil
end

-- 填充加载数据
-- param : val : ? : 保存数据
-- return : @1 : SSDataClassBase : 通过保存数据重新加载的变量数据对象
function SSDataClassObjGroup:FillLoadData(val)
    if not val then
        return
    end

    local groupid = val.id
    local groupdata = val.data
    if not groupid or not groupdata then
        print("SS ERROR! data objgroup, val.? is nil!", val)
        return
    end

    -- 加载
    if self:GetMgrObjGroup() then
        local ret = self:GetMgrObjGroup():ReloadGroup(groupid, groupdata)
        if ret then
            return self:Instance(groupid)
        end
    end

    print("SS ERROR! data objgroup, fillLoadData failed!")
    return
end

-----------------------------------------------------------------------------------------
