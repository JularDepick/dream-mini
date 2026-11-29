--声明
local HomelandShopOpenBoxModel = Class("HomelandShopOpenBoxModel", ClassList["UIBaseModel"])

--创建
function HomelandShopOpenBoxModel:Create(param)
    return ClassList["HomelandShopOpenBoxModel"].new(param)
end

--初始化
function HomelandShopOpenBoxModel:Init(param)
    self.data = {}
    self.define = param.define
    self.data.IsSkipTick = false
    self.data.RewardNum = 0
    self.data.CurResultPage = 1
end

--接入外部参数
function HomelandShopOpenBoxModel:SetIncomingParam(param)
    self.data.incomingParam = param
    self:SetRewards()
end

--获取外部参数
function HomelandShopOpenBoxModel:GetIncomingParam()
    return self.data.incomingParam
end

--获取数据
function HomelandShopOpenBoxModel:Get()
    return self.data
end

--通过键值获取数据
function HomelandShopOpenBoxModel:GetByKey(key)
    return self.data[key]
end

--通过键值设置数据
function HomelandShopOpenBoxModel:SetByKey(key, data)
    self.data[key] = data
end

--礼物列表初始化
function HomelandShopOpenBoxModel:SetRewards()
    Log("HomelandShopOpenBoxModel:SetRewards")
    --1玩法背包 2创造背包 3家园币
    self.data.Rewards = {
        [1] = {
            --品质
            [1] = {},
            [2] = {},
            [3] = {},
            [4] = {}
        },
        [2] = {
            --品质
            [1] = {},
            [2] = {},
            [3] = {},
            [4] = {}
        },
        [3] = {
            [1] = {}
        }
    }
    self.data.BestQuality = 1
    self.data.RewardNum = 0

    if self.data.incomingParam.playing_bag_items then
        for k, v in pairs(self.data.incomingParam.playing_bag_items) do
            local tid, tHomeItemDef, tItemDef, tNum
            if v.id then
                tid = v.id
                tNum = v.num
            else
                tid = v.item_id
                tNum = v.goods_num
            end
            tHomeItemDef = DefMgr:getHomeItemDef(tid)
            tItemDef = DefMgr:getItemDef(tid)
            if tHomeItemDef and tItemDef then
                table.insert(
                    self.data.Rewards[1][tHomeItemDef.Quality + 1],
                    {
                        ItemID = tid,
                        HomeItemDef = tHomeItemDef,
                        ItemDef = tItemDef,
                        ItemNum = tNum,
                        isPetUse = v.isPetUse or 0
                    }
                )
                self.data.RewardNum = self.data.RewardNum + tNum
                if tHomeItemDef.Quality + 1 > self.data.BestQuality then
                    self.data.BestQuality = tHomeItemDef.Quality + 1
                end
            end
        end
    --self.data.RewardNum = self.data.RewardNum + #self.data.incomingParam.playing_bag_items
    end

    if self.data.incomingParam.building_bag_items then
        for k, v in pairs(self.data.incomingParam.building_bag_items) do
            local tid, tHomeItemDef, tItemDef, tNum
            if v.id then
                tid = v.id
                tNum = v.num
            else
                tid = v.item_id
                tNum = v.goods_num
            end
            tHomeItemDef = DefMgr:getHomeItemDef(tid)
            tItemDef = DefMgr:getItemDef(tid)
            if tHomeItemDef and tItemDef then
                table.insert(
                    self.data.Rewards[2][tHomeItemDef.Quality + 1],
                    {
                        ItemID = tid,
                        HomeItemDef = tHomeItemDef,
                        ItemDef = tItemDef,
                        ItemNum = tNum,
                        isPetUse = v.isPetUse or -1
                    }
                )
                self.data.RewardNum = self.data.RewardNum + tNum
                if tHomeItemDef.Quality + 1 > self.data.BestQuality then
                    self.data.BestQuality = tHomeItemDef.Quality + 1
                end
            end
        end
    --self.data.RewardNum = self.data.RewardNum + #self.data.incomingParam.building_bag_items
    end

    if self.data.incomingParam.coin_items then
        for k, v in pairs(self.data.incomingParam.coin_items) do
            local tid, tHomeItemDef, tItemDef, tNum
            if v.id then
                tid = v.id
                tNum = v.num
            else
                tid = v.item_id
                tNum = v.goods_num
            end
            tHomeItemDef = DefMgr:getHomeItemDef(tid)
            tItemDef = DefMgr:getItemDef(tid)
            if tHomeItemDef and tItemDef then
                table.insert(
                    self.data.Rewards[3][1],
                    {
                        ItemID = tid,
                        HomeItemDef = tHomeItemDef,
                        ItemDef = tItemDef,
                        ItemNum = tNum,
                        isPetUse = v.isPetUse or -1
                    }
                )
                self.data.RewardNum = self.data.RewardNum + tNum
            end
        end
    --self.data.RewardNum = self.data.RewardNum + #self.data.incomingParam.coin_items
    end
end

function HomelandShopOpenBoxModel:GetRewards()
    return self.data.Rewards
end

function HomelandShopOpenBoxModel:SetSkipTick(flag)
    self.data.IsSkipTick = flag
end

function HomelandShopOpenBoxModel:GetSkipTick()
    return self.data.IsSkipTick
end

function HomelandShopOpenBoxModel:SetDetailList()
    Log("HomelandShopOpenBoxModel:SetDetailList")
    self.data.DetailList = {}
    --[[if self.data.IsSkipTick then
        for _, v in pairs(self.data.Rewards) do
            if v[self.data.BestQuality] then
                for _, w in pairs(v[self.data.BestQuality]) do
                    table.insert(
                        self.data.DetailList,
                        {ItemID = (w.HomeItemDef and w.HomeItemDef.ItemID) or w.ItemDef.ID, isPetUse = w.isPetUse}
                    )
                end
            end
        end
    else
    for _, v in pairs(self.data.Rewards) do]]
    for i = 1, #self.data.Rewards - 1 do
        local v = self.data.Rewards[i]
        --只取珍贵和传说两种品质
        for j = 3, 4 do
            local w = v[j]
            for _, u in pairs(w) do
                table.insert(self.data.DetailList, u)
            end
        end
    end
end

function HomelandShopOpenBoxModel:GetDetailList()
    return self.data.DetailList
end

function HomelandShopOpenBoxModel:GetRewardNum()
    return self.data.RewardNum
end

function HomelandShopOpenBoxModel:GetCurResultPage()
    return self.data.CurResultPage
end

function HomelandShopOpenBoxModel:SetCurResultPage(pageId)
    self.data.CurResultPage = pageId
end

function HomelandShopOpenBoxModel:IsDrawPet()
    return #self.data.incomingParam.playing_bag_items > 0 and (not self.data.incomingParam.isDunHuang)
end

function HomelandShopOpenBoxModel:IsDunHuang()
    return self.data.incomingParam.isDunHuang
end