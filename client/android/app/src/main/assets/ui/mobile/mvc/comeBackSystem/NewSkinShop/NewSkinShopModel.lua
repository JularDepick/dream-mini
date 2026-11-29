-- 声明
local NewSkinShopModel = Class("NewSkinShopModel", ClassList["UIBaseModel"])

-- 创建
function NewSkinShopModel:Create(param)
    return ClassList["NewSkinShopModel"].new(param)
end

-- 初始化
function NewSkinShopModel:Init()
    self.data.listinfoSize = 0
    self.data.groupCommendSkins = {}
    -- 当前选中
    self.data.curSeatName = ""
    self.data.curGroupIndex = 0
    self.data.curSeatIndex = 0
end
-- 刷新
function NewSkinShopModel:Refresh()
    self.data.isScrolling = false
    self.data.scrollTime = 1
end

function NewSkinShopModel:SetGroupCommendSkins(skins)
    self.data.groupCommendSkins = skins
end

function NewSkinShopModel:GetCurGroupSkins(index)
    return self.data.groupCommendSkins[index] or nil
end

function NewSkinShopModel:GetAllGroupCommendSkins()
    return self.data.groupCommendSkins
end
-- 获取当前选中的主题组索引
function NewSkinShopModel:GetCurGroupIndex()
    return self.data.curGroupIndex
end

-- 设置当前选中的主题组索引
function NewSkinShopModel:SetCurGroupIndex(groupIndex)
    self.data.curGroupIndex = groupIndex
end

-- 获取当前选中的商品索引
function NewSkinShopModel:GetCurSeatIndex()
    return self.data.curSeatIndex
end

-- 设置当前选中的商品索引
function NewSkinShopModel:SetCurSeatIndex(seatIndex)
    self.data.curSeatIndex = seatIndex
end

-- 获取当前购买轮播橱窗的信息
function NewSkinShopModel:GetCommendAutoPlayUploadInfo()
    return self.data.otherInfo or {}
end

-- 设置当前购买轮播橱窗的信息
function NewSkinShopModel:SetCommendAutoPlayUploadInfo(param)
    self.data.otherInfo = param or {}
end

function NewSkinShopModel:SetScroll(b)
    self.data.isScrolling = b
    self.data.scrollTime = b and 1 or 0
end

function NewSkinShopModel:IsScroll()
    return self.data.isScrolling
end

function NewSkinShopModel:CheckTime(nowtime)
    if self.data.scrollTime > 0 then
        self.data.scrollTime = self.data.scrollTime - 1
    else
        self.data.isScrolling = false
    end
end

function NewSkinShopModel:SetListSize(size)
    self.data.listinfoSize = size
end

function NewSkinShopModel:GetListSize()
    return self.data.listinfoSize
end
