-- 声明
local HomeProducerModel = Class("HomeProducerModel", ClassList["UIBaseModel"])

-- 创建
function HomeProducerModel:Create(param)
    return ClassList["HomeProducerModel"].new(param)
end
-- 初始化
function HomeProducerModel:Init()

end
-- 刷新
function HomeProducerModel:Refresh()
    self.data = {}
    self.data.listData = {}
    self.data.listSortData = {}
    self.data.modelViewData = {
        yawAngle = 0,
        pitchAngle = 0,
        cameraX = 0,
        cameraY = 0,
        cameraZ = 0,
        rotateDir = "",
        modelScale = 1.0,
        viewAngle = 0
    }
    self.data.sortType = 1
    self.data.curSelectTabIndex = 1
    self.data.curSelectSubIndex = 1
    self.data.dataLockCache = {}
    self.data.producerNum = 1 -- 制作的数量
    self.data.curChooseItemID = 0
    self.data.dataCacheItemLableID = {} -- 属于哪个标签页
    self.data.curProducerNum = 0 -- 当前页面可以制作的物品数量
end
-- 每一行最多5个显示
function HomeProducerModel:OrganizeData(data)
    local d = {}
    for i = 1, #data do
        table.insert(d, data[i])
        if i % 5 == 0 then
            table.insert(self.data.listSortData, d)
            d = {}
        end
    end
    if #d > 0 then
        table.insert(self.data.listSortData, d)
    end
end

function HomeProducerModel:SetListData(data)
    self.data.listData = data
    self.data.listSortData = {}

    -- 根据存入的取对应的数据
    local function pairsByKeys(t)
        local d = {}
        for n in pairs(t) do
            d[#d + 1] = n
        end
        table.sort(d, function(a, b)
            return a > b
        end)
        local i = 0
        return function()
            i = i + 1
            return d[i], t[d[i]]
        end
    end
    if self.data.sortType == 1 then -- 综合
        self:OrganizeData(data)
    elseif self.data.sortType == 2 then -- 品质
        local infos = {}
        for k, v in pairs(data) do
            local def = DefMgr:getHomeItemDef(v.ItemID)
            if def then
                if not infos[def.Quality] then
                    infos[def.Quality] = {}
                end
                table.insert(infos[def.Quality], v)
            end
        end
        for k, v in pairsByKeys(infos) do
            if #v > 0 then
                -- 品质 转成 stringID
                local c = GetInst("HomeLandConfig"):GetQualityName(k)
                table.insert(self.data.listSortData, "" .. c)
                self:OrganizeData(v)
            end
        end
        --
    elseif self.data.sortType == 3 then -- 系列
        local infos = {}
        for k, v in pairs(data) do
            local def = DefMgr:getHomeItemDef(v.ItemID)
            if def then
                if not infos[def.Series] then
                    infos[def.Series] = {}
                end
                table.insert(infos[def.Series], v)
            end
        end
        for k, v in pairsByKeys(infos) do
            if #v > 0 then
                table.insert(self.data.listSortData, "" .. GetS(k))
                self:OrganizeData(v)
            end
        end
    end
end
-- ModelView的数据
function HomeProducerModel:GetModelViewData()
    return self.data.modelViewData
end
function HomeProducerModel:SetModelViewData(viewData)
    self.data.modelViewData = viewData
end

function HomeProducerModel:GetBaseListData()
    return self.data.listData
end

function HomeProducerModel:GetListData()
    return self.data.listSortData
end

function HomeProducerModel:SetSortType(t)
    self.data.sortType = t
end

function HomeProducerModel:GetSortType()
    return self.data.sortType
end

-- 1级分类类型
function HomeProducerModel:SetSelectTabIndex(index)
    self.data.curSelectTabIndex = index
end

function HomeProducerModel:GetSelectTabIndex()
    return self.data.curSelectTabIndex
end

-- 2级分类类型
function HomeProducerModel:SetSelectSubIndex(index)
    self.data.curSelectSubIndex = index
end

function HomeProducerModel:GetSelectSubIndex()
    return self.data.curSelectSubIndex
end

function HomeProducerModel:SetLockDataCache(subIndex, data)
    self.data.dataLockCache[subIndex] = data or {}
end
-- 获得解锁缓存
function HomeProducerModel:GetLockDataCache(subIndex)
    return self.data.dataLockCache[subIndex] or nil
end

function HomeProducerModel:GetProducerNum()
    return self.data.producerNum
end

function HomeProducerModel:SetProducerNum(num)
    self.data.producerNum = num
end

function HomeProducerModel:GetCurItemID()
    return self.data.curChooseItemID
end

function HomeProducerModel:SetCurItemID(id)
    self.data.curChooseItemID = id
end

function HomeProducerModel:GetItemByLableID(id)
    return self.data.dataCacheItemLableID[id] or 0
end
-- 设置当前item属于哪个标签
function HomeProducerModel:SetItemByLableID(id, subIndex)
    self.data.dataCacheItemLableID[id] = subIndex
end
-- 当前页签里面可以制作的物品数量
function HomeProducerModel:SetCurItemProducerNum(num)
    self.data.curProducerNum = num
end
function HomeProducerModel:GetCurItemProducerNum()
    return self.data.curProducerNum
end
