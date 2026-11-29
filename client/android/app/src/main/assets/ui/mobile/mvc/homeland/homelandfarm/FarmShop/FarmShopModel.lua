--[[
    家园农场商店数据部分
]]


-- 声明
local FarmShopModel = Class("FarmShopModel",ClassList["UIBaseModel"])

-- 创建
function FarmShopModel:Create(param)
	return ClassList["FarmShopModel"].new(param)
end

-- 初始化
function FarmShopModel:Init()
    -- 当前打开一级标签
    self.data.curFirstTab   = nil

    -- 当前打开二级标签
    self.data.curSecondTab  = nil

    -- 当前选中单元格
    self.data.curCellIndex  = nil

    -- 一级标签数据
    self.data.firstTabDataList  = nil

    -- 二级标签数据
    self.data.secondTabDataList = nil

    -- 表格数据
    self.data.itemListData      = nil
end

function FarmShopModel:Reset()
    self.data.itemListData  = nil
    self.data.curFirstTab   = nil
    self.data.curSecondTab  = nil
    self.data.curCellIndex  = nil
end

-- 一级标签接口
function FarmShopModel:SetCurFirstTab(value)
    self.data.curFirstTab = value
end

function FarmShopModel:GetCurFirstTab()
    return self.data.curFirstTab
end

function FarmShopModel:SetFirstTabDataList(data)
    self.data.firstTabDataList = data
end

function FarmShopModel:GetFirstTabDataList()
    return self.data.firstTabDataList
end

function FarmShopModel:GetFirstTabData(key)
    for _, v in ipairs(self.data.firstTabDataList) do
        if v.id == key then
            return v
        end
    end
    return nil
end

-- 二级标签接口
function FarmShopModel:SetCurSecondTab(value)
    self.data.curSecondTab = value
end

function FarmShopModel:GetCurSecondTab()
    return self.data.curSecondTab
end

function FarmShopModel:SetSecondTabDataList(key, data)
    if not self.data.secondTabDataList then
        self.data.secondTabDataList = {}
    end
    self.data.secondTabDataList[key] = data
end

function FarmShopModel:GetSecondTabDataList(key)
    return self.data.secondTabDataList[key]
end

-- 表格数据接口
function FarmShopModel:SetItemListData(key, list)
    if not self.data.itemListData then
        self.data.itemListData = {}
    end

    --购买的面板 才排序
    if self.data.curFirstTab == self.define.firstTab.buyTab then
        if list and next(list) then
            --优先按照家园等级排 然后同级之间按照出售价格
            local function cmp(a, b)
                local aHomeItemDef = DefMgr:getHomeItemDef(a.ItemID)
                local bHomeItemDef = DefMgr:getHomeItemDef(b.ItemID)

                if aHomeItemDef.HomeLv == bHomeItemDef.HomeLv then
                    return a.CostNum < b.CostNum
                else
                    return aHomeItemDef.HomeLv < bHomeItemDef.HomeLv
                end
            end

            table.sort(list, cmp)
        end
    end

    self.data.itemListData[key] = list
end

function FarmShopModel:GetItemListData(key)
    if self.data.itemListData and self.data.itemListData[key] then
        return self.data.itemListData[key]
    end

    return nil
end

--更新一下数据
function FarmShopModel:UpdateItemList(key, sid, num)
    if not self.data.itemListData or not self.data.itemListData[key] then
        return false, 0
    end

    local data = self.data.itemListData[key]
    for k, v in pairs(data) do
        if v.goods_id == sid then
            v.goods_num = v.goods_num + num
            if v.goods_num <= 0 then
                table.remove(self.data.itemListData[key], k)
                return true, 0
            else
                self.data.itemListData[key][k].goods_num = v.goods_num
                return false, v.goods_num
            end
        end
    end

    return false, 0
end



-- 当前选中单元格接口
function FarmShopModel:SetCurCellIndex(value)
    self.data.curCellIndex = value
end

function FarmShopModel:GetCurCellIndex()
    return self.data.curCellIndex
end
