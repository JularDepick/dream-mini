if not SSDataClassBase then assert(false) return end
if not SSMgrClassBase then assert(false) return end

-- SSMgrClassObjGroup 对象组
_G.SSMgrClassObjGroup = SSMgrClassBase:Class()
SSMgrClassObjGroup.__index = SSMgrClassObjGroup

SSMgrClassObjGroup.MaxGroupPos = 100000 -- 暂定每个组最大数量是100000个
SSMgrClassObjGroup.GroupidBeg = 0 -- 对象组起始ID (默认值为0)
SSMgrClassObjGroup.CurGroupid = nil
SSMgrClassObjGroup.datapool = nil
--[[
    -- 对象组唯一ID
    groupid = string, -- 用于对象组操作
    -- 对象组的编号
    groupno = number, -- 对象组并非数组，中间可能有空位，还可以指定编号操作
    -- 对象组实际数据(不是数组)
    groupdata = {
        [groupno] = objid, -- 索引编号对应得对象
        [groupno] = nil, -- 可能为空
        ...
    }
    -- 对象组配置
    groupinfo = {
        id = groupid, -- 对象组ID
        data = groupdata, -- 对象组配置
        _objid_idx_ = { -- 对象索引
            [objid] = {groupno, ...}, -- 数组，对象组内对象可以重复
            ...
        },
    }
    -- 数据缓存池
    datapool = {
        [groupid] = groupinfo, -- 组ID映射
        ...
    }
--]]


-------------------------------------------------------------------------------

-- 实例
function SSMgrClassObjGroup:Instance(groupidBeg)
    local ins = SSMgrClassBase.Instance(self)
    ins.GroupidBeg = groupidBeg or SSMgrClassObjGroup.GroupidBeg
    return ins
end

-- 初始化数据
function SSMgrClassObjGroup:InitData()
    self.CurGroupid = self.GroupidBeg or 0
    self.datapool = {}
    SSMgrClassBase.InitData(self)
end

-------------------------------------------------------------------------------

-- 计算新的组ID
function SSMgrClassObjGroup:CalcNewGroupid()
    local newgroupid = self.CurGroupid
    repeat
        newgroupid = newgroupid + 1
    until not self.datapool[newgroupid]
    return newgroupid
end

-- 创建对象组
function SSMgrClassObjGroup:NewGroup(data)
    -- 创建
    local newgroupid = self:CalcNewGroupid()
    if self:NewGroupByGroupid(newgroupid, data) then
        return newgroupid
    end
end

-- 对象组数据标准化
function SSMgrClassObjGroup:DataNormalize(data)
    local groupdata = {}
    local objid_idx = {}
    if type(data) == "table" then
        for k, objid in pairs(data) do
            k = tonumber(k)
            objid = tonumber(objid)
            if k and objid and (k > 0 and k <= self.MaxGroupPos) and objid > 0 then
                objid_idx[objid] = objid_idx[objid] or {}
                table.insert(objid_idx[objid], k) -- 数组
                groupdata[k] = objid
            end
        end
    end
    return groupdata, objid_idx
end

-- 创建对象组(已有组ID)
function SSMgrClassObjGroup:NewGroupByGroupid(groupid, data)
    groupid = tonumber(groupid)
    if not groupid then
        return false
    end

    if self.datapool[groupid] then
        return false
    end

    -- 初始值
    local groupdata, objid_idx = self:DataNormalize(data)

    local groupinfo = {
        id = groupid,
        data = groupdata,
        _objid_idx_ = objid_idx,
    }
    self.datapool[groupid] = groupinfo
    self.CurGroupid = groupid -- 最新ID
    return true
end

-- 销毁对象组
function SSMgrClassObjGroup:DelGroup(groupid)
    if not self.datapool[groupid] then
        return false
    end

    self.datapool[groupid] = nil
    return true
end

-- 获取对象组数据
function SSMgrClassObjGroup:GetData(groupid)
    local groupinfo = self.datapool[groupid]
    if groupinfo then
        return groupinfo.data
    end
    return nil
end

-- 设置对象组数据
function SSMgrClassObjGroup:SetData(groupid, groupdata)
    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return false
    end

    local groupdata, objid_idx = self:DataNormalize(data)
    groupinfo.data = groupdata
    groupinfo._objid_idx_ = objid_idx
    return true
end

-- 添加对象到对象组
function SSMgrClassObjGroup:AddObjid(groupid, objid)
    objid = tonumber(objid)
    if not objid then
        return false
    end

    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return false
    end

    -- 不重复添加对象
    if groupinfo._objid_idx_[objid] then
        return true
    end

    -- 找空位添加
    local nextgroupno = #groupinfo.data + 1
    if nextgroupno > self.MaxGroupPos then
        return false
    end

    -- 添加
    groupinfo.data[nextgroupno] = objid
    groupinfo._objid_idx_[objid] = {nextgroupno} -- 数组
    return true
end

-- 移除对象从对象组
function SSMgrClassObjGroup:RemoveObjid(groupid, objid)
    objid = tonumber(objid)
    if not objid then
        return false
    end

    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return false
    end

    local objididxs = groupinfo._objid_idx_[objid]
    if not objididxs then
        return false
    end

    -- 剔除
    for i, groupno in pairs(objididxs) do
        groupinfo.data[groupno] = nil
    end
    groupinfo._objid_idx_[objid] = nil

    return true
end

-- 清空
function SSMgrClassObjGroup:Clear(groupid)
    local groupinfo = self.datapool[groupid]
    if groupinfo then
        groupinfo.data = {}
        groupinfo._objid_idx_ = {}
        return true
    end
    return false
end

-- 获取对象组中对象数量
function SSMgrClassObjGroup:GetCount(groupid)
    local groupdata = self:GetData(groupid)
    if not groupdata then
        return nil
    end

    local count = 0
    for k, _ in pairs(groupdata) do
        count = count + 1
    end
    return count
end

-- 获取对象组中的全部对象
function SSMgrClassObjGroup:GetAllObjs(groupid)
    local groupdata = self:GetData(groupid)
    if not groupdata then
        return nil
    end

    local objs = {}
    for _, objid in pairs(groupdata) do
        table.insert(objs, objid)
    end
    return objs
end

-- 获取对象组中的对象数量(每个对象只统计一次)
function SSMgrClassObjGroup:GetCountUniqueness(groupid)
    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return nil
    end

    local count = 0
    local objididxs = groupinfo._objid_idx_
    if objididxs then
        for objid, _ in pairs(objididxs) do
            count = count + 1
        end
    else
        print("SS ERROR! mgr objgroup, get uniqueness failed!", groupid)
    end
    return count
end

-- 获取全部对象(每个对象只统计一次)
function SSMgrClassObjGroup:GetAllObjsUniqueness(groupid)
    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return nil
    end

    local objs = {}
    local objididxs = groupinfo._objid_idx_
    if objididxs then
        for objid, _ in pairs(objididxs) do
            table.insert(objs, objid)
        end
    else
        print("SS ERROR! mgr objgroup, get all uniqueness failed!", groupid)
    end
    return objs
end

-- 通过编号获取对象
function SSMgrClassObjGroup:GetObjidByNo(groupid, groupno)
    local groupdata = self:GetData(groupid)
    if groupdata then
        return groupdata[groupno]
    end
end

-- 通过编号设置对象
function SSMgrClassObjGroup:SetObjidByNo(groupid, groupno, objid)
    groupno = tonumber(groupno)
    objid = tonumber(objid)
    if not groupno or not objid then
        return false
    end

    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return false
    end

    local groupdata = groupinfo.data
    local objididxs = groupinfo._objid_idx_

    -- 旧的对象
    local oldobjid = groupdata[groupno]
    if oldobjid == objid then
        return true
    end

    -- 移除旧的对象
    if oldobjid then
        -- 剔除对象
        groupdata[groupno] = nil
        -- 剔除索引
        local objid2idx = objididxs[oldobjid]
        if objid2idx then
            for i, v in ipairs(objid2idx) do
                if v == groupno then
                    table.remove(objid2idx, i)
                    break
                end
            end
            if not next(objid2idx) then
                objididxs[oldobjid] = nil
            end
        else
            print("SS ERROR! mgr objgroup, oldobjid not found!", oldobjid)
        end
    end

    -- 添加新对象
    if objid then
        -- 添加对象
        groupdata[groupno] = objid
        -- 添加索引
        local objid2idx = objididxs[objid]
        if not objid2idx then
            objididxs[objid] = {groupno} -- 数组
        else
            table.insert(objid2idx, groupno)
        end
    end

    return true
end

-- 检测对象是否在组内
function SSMgrClassObjGroup:CheckObjIn(groupid, objid)
    objid = tonumber(objid)
    if not objid then
        return false
    end

    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return false
    end

    return groupinfo._objid_idx_[objid] and true or false
end

-- 获取对象在组内的全部编号
function SSMgrClassObjGroup:GetObjNos(groupid, objid)
    objid = tonumber(objid)
    if not objid then
        return false
    end

    local groupinfo = self.datapool[groupid]
    if not groupinfo then
        return nil
    end

    local arr = groupinfo._objid_idx_[objid]
    if not arr[1] then
        print("SS ERROR! mgr objgroup, get nos, arr is empty!", objid)
    end
    return arr
end

-- 获取全部有效编号
function SSMgrClassObjGroup:GetAllActiveNos(groupid)
    local arr = {}

    local groupdata = self:GetData(groupid)
    if groupdata then
        for k, _ in pairs(groupdata) do
            table.insert(arr, k)
        end
    end

    return arr
end

-- 随机一个对象
function SSMgrClassObjGroup:RandomObj(groupid)
    local arr = self:GetAllActiveNos(groupid)
    local size = #arr
    if size == 0 then
        return nil
    end

    local randi = math.random(1, size)
    local groupno = arr[randi]
    return self:GetObjidByNo(groupid, groupno)
end

-- 重新加载对象组
-- param : groupid : number : 对象组ID
-- param : groupdata : table : 对象组数据
function SSMgrClassObjGroup:ReloadGroup(groupid, groupdata)
    if not groupid then
        print("SS ERROR! mgr objgroup, reload group, params is failed!", groupid, groupdata)
        return false
    end

    -- 如果有，不需要创建，直接设置数据
    if self.datapool[groupid] then
        return self:SetData(groupid, groupdata)
    end

    return self:NewGroupByGroupid(groupid, groupdata)
end

-------------------------------------------------------------------------------
