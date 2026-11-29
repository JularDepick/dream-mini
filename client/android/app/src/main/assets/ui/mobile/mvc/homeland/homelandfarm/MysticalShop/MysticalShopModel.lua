--[[
    家园农场商店数据部分
]]


-- 声明
local MysticalShopModel = Class("MysticalShopModel",ClassList["UIBaseModel"])

-- 创建
function MysticalShopModel:Create(param)
	return ClassList["MysticalShopModel"].new(param)
end

-- 初始化
function MysticalShopModel:Init()
    -- 当前打开一级标签
    self.data.curFirstTab   = nil

    -- 当前打开二级标签
    self.data.curSecondTab  = nil

    -- 当前选中单元格
    self.data.curCellIndex  = nil

    -- 表格数据
    self.data.itemListData  = nil  --记录服务端返回来的可售卖的数据

    -- 当前价格浮动
    self.data.priceRatio    = 0

    -- 自己身上的家园币（因为在别人家园有可能获取不到自己的家园币数据，只能根据神秘商人协议数据中带有的初始家园币来处理）
    self.data.curManorCoin  = 0
end

function MysticalShopModel:Reset()
    self.data.itemListData  = nil
end

-- 一级标签接口
function MysticalShopModel:SetCurFirstTab(value)
    self.data.curFirstTab = value
end

function MysticalShopModel:GetCurFirstTab()
    return self.data.curFirstTab
end

-- 二级标签接口
function MysticalShopModel:SetCurSecondTab(value)
    self.data.curSecondTab = value
end

function MysticalShopModel:GetCurSecondTab()
    return self.data.curSecondTab
end

-- 表格数据接口
function MysticalShopModel:SetItemListData(key, list)
    if not self.data.itemListData then
        self.data.itemListData = {}
    end
    self.data.itemListData[key] = list
end

--获取itemList数据列表
function MysticalShopModel:GetItemListData(key)
    if self.data.itemListData and self.data.itemListData[key] then
        return self.data.itemListData[key]
    end

    return nil
end

--更新一下 售卖的数据
function MysticalShopModel:UpdateItemList(key, sid, num)
    if not self.data.itemListData or not self.data.itemListData[key] then
        return false, 0, 0
    end

    local data = self.data.itemListData[key]
    for k, v in pairs(data) do
        if v.goods_id == sid then
            v.goods_num = v.goods_num + num
            v.can_sell_num = v.can_sell_num + num
            if v.can_sell_num <= 0 or v.goods_num <= 0 then
                --table.remove(self.data.itemListData[key], k)
                return true, 0, 0
            else
                self.data.itemListData[key][k].goods_num = v.goods_num
                self.data.itemListData[key][k].can_sell_num = v.can_sell_num

                return false, v.goods_num, v.can_sell_num
            end
        end
    end

    return false, 0, 0
end

--获取item
function MysticalShopModel:GetItem(key, sid)
    if not self.data.itemListData or not self.data.itemListData[key] then
        return
    end
    
    for k, v in pairs(self.data.itemListData[key] or {}) do
        if v.goods_id == sid then
            return v
        end
    end
end

--获取itemNum
function MysticalShopModel:GetItemNum(key, sid)
    local item = self:GetItem(key, sid)
    if item then
        return item.goods_num
    end

    return 0
end

function MysticalShopModel:SetCurCellIndex(value)
    self.data.curCellIndex = value
end

function MysticalShopModel:GetCurCellIndex()
    return self.data.curCellIndex
end

-- 价格浮动接口
function MysticalShopModel:SetPriceRatio(value)
    self.data.priceRatio = value
end

function MysticalShopModel:GetPriceRatio()
    return self.data.priceRatio
end

-- 自己家园币接口
function MysticalShopModel:SetCurManorCoin(value)
    self.data.curManorCoin = value
end

function MysticalShopModel:ChangeCurManorCoin(changeValue)
    self.data.curManorCoin = self.data.curManorCoin + changeValue
end

function MysticalShopModel:GetCurManorCoin()
    return self.data.curManorCoin
end