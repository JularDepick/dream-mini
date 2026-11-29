--声明
local HomelandStoveModel = Class("HomelandStoveModel",ClassList["UIBaseModel"])

--创建
function HomelandStoveModel:Create(param)
	return ClassList["HomelandStoveModel"].new(param)
end

--初始化
function HomelandStoveModel:Init()
    self.data.curSelectType = 1 --当前选择的类型
    self.data.curSelectIndex = -1 --当前选择的grid index
    self.data.isGetLock = {}; --获取解锁状态
    self.data.batchNum = 1; --批量制作数量（默认1）
end

--重置
function HomelandStoveModel:Reset()
	self.data.curSelectType = 1 --当前选择的类型
    self.data.curSelectIndex = -1 --当前选择的grid index
    self.data.isGetLock = {};
    self.data.batchNum = 1; --批量制作数量（默认1）
end

--获取选择类型下的物品数据
function HomelandStoveModel:getSelectGoodsData()
    if self.define.CreateGoodsInfo and self.define.CreateGoodsInfo[self.data.curSelectType] then
        return self.define.CreateGoodsInfo[self.data.curSelectType]
    end

    return {}
end

--设置分类解锁状态获取
function HomelandStoveModel:setGetLockStatus(id)
    self.data.isGetLock[id] = true;
end

--获取当前分类是否已获取解锁状态
function HomelandStoveModel:isGetLockStatus(id)
    return self.data.isGetLock[id];
end