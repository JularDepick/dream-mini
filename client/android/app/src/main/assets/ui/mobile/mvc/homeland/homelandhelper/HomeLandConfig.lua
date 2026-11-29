-- 这个文件用于管理配置相关
-- 声明
local HomeLandConfig = Class("HomeLandConfig")

-- 实例
local instance = nil

-- 获取实例
function HomeLandConfig:GetInst()
    if instance == nil then
        instance = ClassList["HomeLandConfig"].instance()
    end
    return instance
end

-- tab页面ID
g_homeFaceCfg = {
    Producer = 3 -- 制作
}

-- 初始化
function HomeLandConfig:Init()
    -- 本地配置
    self.localCfg = nil
    -- 服务器配置
    self.serverCfg = nil

    self.homeItemDefCache = {}

    self.createProducerItemCache = {}
    self.createSubTabCache = {}
	
	self.define = {}
	--页面定义
	self.define.interfaceIdCfg = 
	{
		CreateBackpack 		= 1, 	--创造背包
		PlayBackpack   		= 2, 	--玩法背包
		GoodsProducer       = 3,	--物品制作
        Handbook			= 4,	--图鉴
        FarmShop            = 5,    --农场商店
        HomeShop            = 6,    --家园商店
        MysticalShop        = 7,    --神秘商店
        Stove               = 8,    --灶台
    }
    
    --functionId 定义
    self.define.functionIdCfg = 
    {
        Mineral             = 1,        --建造方块信息
        Blueprint           = 2,        --蓝图
        CutdownFarmTime     = 3,        --缩短农作物成长时间
        CutdownAnimalTime   = 4,        --缩短动物成长时间
        FarmGoBad           = 5,        --农作物变质
        AddPetExp           = 6,        --增加宠物经验
        AddPetProperty      = 7,        --增加宠物属性
        UnlockRecipe        = 8,        --解锁配方
        UnlockStyle         = 9,        --解锁风格     -- todo 功能暂时不做
        UnlockWeather       = 10,       --解锁天气     -- todo 功能暂时不做
        UnlockSkyBox        = 11,       --解锁天空盒   -- todo 功能暂时不做
        UnlockMusic         = 12,       --解锁音乐     -- todo 功能暂时不做
        Buy                 = 13,       --购买
        Unlock              = 14,       --解锁 解锁后 显示购买
        Jump                = 15,       --跳转
        GetPet              = 16,       --获得宠物
        CompoundPet         = 17,       --合成宠物
        GetItem             = 18,       --在玩法背包中使用该道具后，获得对应的奖励 
        UnLimitUse          = 19,       --无限数量方块
        PetFood             = 20,       --宠物探险食物
        ToolProperty        = 21,       --道具属性
        ToolRecycle         = 22,       --道具回收类型
    }

    --货币定义
    self.define.costTypeCfg = 
    {
        FreeCoin    = 0, --免费
        MiniCoin    = 1, --迷你币  --10002
        ManorCoin   = 2, --家园币  --10013
        MiniBean    = 3, --迷你豆  --10000
        MiniDian    = 4, --迷你点  --10009
        Tool        = 5, --道具    --除了上面定义的 就是道具了
    }
    --货币ID定义
    self.define.costTypeIdCfg = 
    {
        FreeCoinId    = 0, --免费
        MiniCoinId    = 10002, --迷你币  --10002
        ManorCoinId   = 10013, --家园币  --10013
        MiniBeanId    = 10000, --迷你豆  --10000
        MiniDianId    = 10009, --迷你点  --10009
        ToolId        = -1,
    }

    --商人类型（0农场商人，1神秘商人，2家园商店家园家具，3家园商店建筑图纸）
    self.define.TraderTypeCfg = 
    {
        Farm        = 0,    --农场商人
        Mystery     = 1,    --神秘商人
        Furniture   = 2,    --家园商店家具
        Blueprint   = 3,    --家园商店建筑图纸
    }

    --售卖标签ID（1限时，3特惠，5热卖，6活动）
    self.define.SellTagCfg = 
    {
        Limit = 1,
        Discount = 3,
        Hot = 5,
        Activity = 6,
    }

    --品质（0普通，1稀有，2珍贵，3传说）
    self.define.QualityCfg = 
    {
        Normal      = 0,
        Rare        = 1,
        Precious    = 2,
        Fabulous    = 3,
    }

    --抽奖类型 --抽奖类型（0=系列家具抽奖，1=宠物抽奖, 2=敦煌系列）
    self.define.HomeDrawTypeCfg = 
    {
        SeriesType  = 0, 
        PetType     = 1,
        DunHuang    = 2,
    }

    self.data = {}

    --家园抽奖表格数据缓存
    self.data.homeDrawDataCaches = {}
    self.data.homeDrawDataCaches[self.define.HomeDrawTypeCfg.SeriesType] = {}
    self.data.homeDrawDataCaches[self.define.HomeDrawTypeCfg.PetType] = {}
    self.data.homeDrawDataCaches[self.define.HomeDrawTypeCfg.DunHuang] = {}

    --商人表表格数据缓存 
    self.data.homeTraderDefBuyCaches = {}
    self.data.homeTraderDefSellCaches = {}

    -- 家园等级表数据缓存
    self.data.homeLevelDefCaches = nil
    self.data.homehighestLevel = 0

    --宠物系统需要用的道具ID 培养,进化,探险,碎片
    self.define.PetItemID =  {8001,8002,8003,8004}

    -- 农场配置
    self.define.FarmlandCfg = {
        startx          = 7,            -- 农田初始位置x坐标
        starty          = 29,           -- 农田初始位置y坐标（高度）
        startz          = 4,            -- 农田初始位置z坐标
        limit           = 8,            -- 农田单个方向最大数量（目前是z方向）
        clickinterval   = 150,          -- 农田点击时间间隔（毫秒）
        networkwait     = 5,            -- 农田网络请求超时时间(秒)
        treespace       = 2,            -- 农田种树间距
    }

    -- 需要设置公告牌位置（typ : 1 代表id是item id， 2 代表id是stringid）
    self.define.SignCfg = {
        {chunkx = -1, chunkz = -3, x = -10, y = 30, z = -44, typ = 1, id = 1405},       -- 宠物窝字牌
        {chunkx = -1, chunkz = -3, x = -5, y = 30, z = -36, typ = 1, id = 1406},        -- 灶台字牌
        {chunkx = -1, chunkz = -2, x = -10, y = 30, z = -31, typ = 1, id = 1404},       -- 制作台字牌
        {chunkx = 1, chunkz = -2, x = 31, y = 30, z = -27, typ = 2, id = 41570},        -- 正在建设中
    }

    --可打开家园果实区域配置
    self.define.homeChestRangeCfg = {
        {x=2,y=30,z=-34},
        {x=1,y=30,z=-34},
        {x=1,y=30,z=-33},
        {x=1,y=30,z=-32},
        {x=2,y=30,z=-32},
        {x=2,y=30,z=-33},
        {x=2,y=31,z=-33},
    }
end

-- 获取配置
function HomeLandConfig:GetCfg()
    -- 优先获取服务端配置，如果没有，则用本地配置
    if self.serverCfg then
        return self.serverCfg
    else
        return self.localCfg
    end
end

-- 根据KEY值获取配置
function HomeLandConfig:GetCfgByKey(key)
    local cfg = self:GetCfg()
    return cfg[key]
end

-- 根据KEY值设置配置
function HomeLandConfig:SetCfgByKey(key, value)
    local cfg = self:GetCfg()
    cfg[key] = value
end

-- 初始化配置
function HomeLandConfig:InitCfg()
    if not self.localCfg then
        self:InitLocalCfg()
    end
    if not self.serverCfg then
        self:InitServerCfg()
    end
end

-- 重置配置
function HomeLandConfig:ResetCfg()
    self.localCfg = nil
    self.serverCfg = nil
    self:InitCfg()
end

-- 初始化本地配置
function HomeLandConfig:InitLocalCfg()
    self.localCfg = {}
end

-- 初始化服务器配置
function HomeLandConfig:InitServerCfg()
    self.serverCfg = {}
end

-- 
--[[
    功    能: 获得的指定分类详细
    输入参数: 当前页面ID ，1级分类索引，2级分类索引
--]]
function HomeLandConfig:GetSubTypeItemInfo(faceType, tabIndex, subIndex)
    local ret = self:GetSubTypeLabelInfo(faceType, tabIndex)
    if #ret > 0 and subIndex <= #ret then
        return ret[subIndex].id, ret[subIndex].icon, ret[subIndex].nameid
    end
    return 0
end

--[[
    功    能: 获得当前1级页面所有的列表 table
    输入参数: 当前页面ID 
--]]
function HomeLandConfig:GetTabTypeLabelInfo(id)
    local ret = self:GetHomeItemTab(id)
    local data = {}
    for k, v in pairs(ret) do
        table.insert(data, {
            id = v.firstTab,
            icon = v.firstTabIcon,
            nameid = v.firstTabName
        })
    end
    return data
end

--[[
    功    能: 获得当前2级页面所有的列表 table
    输入参数: 当前页面ID ， 1级索引
--]]
function HomeLandConfig:GetSubTypeLabelInfo(id, tabIndex)
    local ret = self:GetHomeItemTab(id)
    local subInfo = ret[tabIndex]
    if subInfo then
        -- --扩展信息回去使用 -- todo
        -- local extData = {}
        -- extData.firstTab = subInfo.firstTab
        -- extData.firstTabIcon = subInfo.firstTabIcon
        -- extData.firstTabName = subInfo.firstTabName
        -- extData.secondTabType = subInfo.secondTabType

        return subInfo.subTab--, extData -- todo
    else
        -- MessageBox(4, "error config code = 101")
    end
    return {}
end

--[[
    params: id 对应HomeTabDef--ID(csv中是InterfaceID)
    返回值结构：
    ret = {
        {
           firstTab = xx,
           firstTabIcon = xxx,
           firstTabName = xxx,
           subTab = {
                {
                    id = xxx,
                    icon = xxx,
                    nameid = xxx,
                },
                {},
                ...
           }
        },
        {},
        ...
    }
]]
--[[
    功    能: 获得当前页面所有的分类列表 table
    输入参数: 当前页面ID
--]]
function HomeLandConfig:GetHomeItemTab(id)
    if self.createSubTabCache[id] then
        return self.createSubTabCache[id]
    end
    local ret = {}
    local num = DefMgr:getHomeTabDefNum()
    for i = 1, num do
        local def = DefMgr:getHomeTabDefByIndex(i - 1)
        if def then
            if id == def.ID and def.FirstTab_ID > 0 then
                local param = {}
                param.firstTab = def.FirstTab_ID
                param.firstTabIcon = def.FirstTab_Icon
				param.firstTabName = def.FirstTab_Name or 0

				param.secondTabType = def.SecondTabType or 0
                param.subTab = {}
                for j = 1, 5 do
                    if def["SecondTab" .. j .. "_TypeID"] > 0 then
                        table.insert(param.subTab, {
                            id = def["SecondTab" .. j .. "_TypeID"],
                            icon = def["SecondTab" .. j .. "_Icon"],
                            nameid = def["SecondTab" .. j .. "_Name"] or 0
                        })
                    end
                end
                table.insert(ret, param)
            end
        end
    end
    if #ret > 0 then
        self.createSubTabCache[id] = ret
    end
    return ret
end

-- 获得制作列表
function HomeLandConfig:GetHomeProducerItemDef(itemType)
    if self.createProducerItemCache[itemType] then
        return self.createProducerItemCache[itemType]
    end
    local ret = {}
    local f = itemType % 1000
    local num = DefMgr:getHomeProducerDefNum()
    for i = 1, num do
        local def = DefMgr:getHomeProducerDefByIndex(i - 1)
        if def then
            if f == 0 then
                if def.ItemType >= itemType and def.ItemType < itemType + 1000 then
                    table.insert(ret, def)
                end
            else
                if def.ItemType == itemType then
                    table.insert(ret, def)
                end
            end
        end
    end
    if #ret > 0 then
        self.createProducerItemCache[itemType] = ret
    end
    return ret
end

--初始化homeItemDefCache
function HomeLandConfig:InitHomeItemDefCache()
    if self.homeItemDefCache and next(self.homeItemDefCache) then
        return
    end

    local num = DefMgr:getHomeItemDefDefNum()
    local def = nil
    local bigType = nil --itemType的大类
    for i = 1, num do
        def = DefMgr:getHomeItemDefByIndex(i - 1)
        if def then
            if not self.homeItemDefCache[def.ItemType] then
                self.homeItemDefCache[def.ItemType] = {}
            end
            table.insert(self.homeItemDefCache[def.ItemType], def)

            --大类也记录 方便后面使用
            bigType = def.ItemType - math.mod(def.ItemType, 1000)
            if not self.homeItemDefCache[bigType] then
                self.homeItemDefCache[bigType] = {}
            end
            table.insert(self.homeItemDefCache[bigType], def)
        end
    end
end

-- 获得物品列表
function HomeLandConfig:GetTotalHomeItemDef()
    if self.homeItemDefCache and next(self.homeItemDefCache) then
        return self.homeItemDefCache
    end

    self:InitHomeItemDefCache()

    return self.homeItemDefCache
end

-- 获得家园物品列表By itemType
-- 不支持大类  只是支持子类
--之前有一个HomeLandConfig:GetHomeItemDef(itemType) 被我删掉了 出问题了 就调用当前这个吧 
function HomeLandConfig:GetHomeItemDefByItemType(itemType)
    if self.homeItemDefCache[itemType] then
        return self.homeItemDefCache[itemType]
    end

    self:InitHomeItemDefCache()
    
    return self.homeItemDefCache[itemType] or {}
end

--获得抽奖表数据
function HomeLandConfig:GetHomeDrawDefByType(drawType)
    local cache = self.data.homeDrawDataCaches[drawType]
    if cache and next(cache) then
        return cache
    end

    local env = 0
	if ClientMgr and ClientMgr.getGameData then 
		env = ClientMgr:getGameData('game_env')
	end

	local versionNow = 0
	if ClientMgr and ClientMgr.clientVersion then 
		versionNow = ClientMgr:clientVersion()
    end
    
    local num = DefMgr:getHomeDrawDefNum()
    local defData
    for i=1, num do 
        defData = DefMgr:getHomeDrawDefByIndex(i-1)
        if defData then
            local openServer = ","..defData.OpenServer..","     --OpenServer  --售卖区服（0现网服，1开发服，2先遣服，10海外正式服，12海外先遣服）
            local versionCfg = ClientMgr:clientVersionFromStr(defData.OpenVersion) --OpenVersion --开启版本号（例如：0.49.0）
            if string.find(openServer, ","..env..",") and versionNow >= versionCfg then
                table.insert(self.data.homeDrawDataCaches[defData.DType], defData)
            end
        end
    end

    return self.data.homeDrawDataCaches[drawType] or {}
end

--获得商人表格数据缓存
function HomeLandConfig:GetHomeTraderData(traderType, tradeType)
    tradeType = tradeType or 0
    --交易类型（0购买，1出售，相对玩家来说的）
    if tradeType == 0 then
        --这里先筛选缓存出来 可购买的数据
        local cache = self.data.homeTraderDefBuyCaches[traderType]
        if cache and next(cache) then
            return cache
        end
    else
        local cache = self.data.homeTraderDefSellCaches[traderType]
        if cache and next(cache) then
            return cache
        end
    end

    -- self.define.TraderTypeCfg = 
    -- {
    --     Farm        = 0,    --农场商人
    --     Mystery     = 1,    --神秘商人
    --     Furniture   = 2,    --家园商店家具
    --     Blueprint   = 3,    --家园商店建筑图纸
    -- }
    for i=0, 3 do
        self.data.homeTraderDefBuyCaches[i] = {}
        self.data.homeTraderDefSellCaches[i] = {}
    end

    local num = DefMgr:getHomeTraderDefNum()
    local defData
    for i=1, num do
        defData = DefMgr:getHomeTraderDefByIndex(i-1)
        if defData then
            local tmp = {}
            tmp.TradeID = defData.TradeID
            tmp.TraderType = defData.TraderType
            tmp.TradeType = defData.TradeType
            tmp.ItemType = defData.ItemType
            tmp.ItemID = defData.ItemID
            tmp.CostType = defData.CostType
            tmp.CostItemID = defData.CostItemID
            tmp.CostNum = defData.CostNum
            tmp.NumLimit = defData.NumLimit
            tmp.Odds = defData.Odds

            if defData.TradeType == 0 then
                table.insert(self.data.homeTraderDefBuyCaches[traderType], tmp)
            else
                table.insert(self.data.homeTraderDefSellCaches[traderType], tmp)
            end
        end
    end

    if tradeType == 0 then
        return self.data.homeTraderDefBuyCaches[traderType]
    end

    return self.data.homeTraderDefSellCaches[traderType]
end

--获取货币ID
function HomeLandConfig:GetCostTypeIdByCostType(costType)
    if costType == self.define.costTypeCfg.FreeCoin then
        return self.define.costTypeIdCfg.FreeCoinId
    elseif costType == self.define.costTypeCfg.MiniCoin then
        return self.define.costTypeIdCfg.MiniCoinId
    elseif costType == self.define.costTypeCfg.ManorCoin then
        return self.define.costTypeIdCfg.ManorCoinId
    elseif costType == self.define.costTypeCfg.MiniBean then
        return self.define.costTypeIdCfg.MiniBeanId
    elseif costType == self.define.costTypeCfg.MiniDian then
        return self.define.costTypeIdCfg.MiniDianId
    end

    return self.define.costTypeIdCfg.ToolId -- 道具 要看配置的具体值了 在外层就拒绝掉吧
end

--获取货币ID名称
function HomeLandConfig:GetCostTypeIdNameByCostType(costType)
    if costType == self.define.costTypeCfg.FreeCoin then
        return GetS(362)    --"免费"
    elseif costType == self.define.costTypeCfg.MiniCoin then
        return GetS(74)     --"迷你币"
    elseif costType == self.define.costTypeCfg.ManorCoin then
        return GetS(41016)  --"家园币"
    elseif costType == self.define.costTypeCfg.MiniBean then
        return GetS(372)    --"迷你豆"
    elseif costType == self.define.costTypeCfg.MiniDian then
        return GetS(23042)  --"迷你点"
    end

    return ""
end

--使用有限制 看清楚再用
--除了 前面免费 和 几种货币 其他就是 道具消耗
function HomeLandConfig:GetCostTypeByCostId(costId)
    if costId == self.define.costTypeIdCfg.FreeCoinId then
        return self.define.costTypeCfg.FreeCoin
    elseif costId == self.define.costTypeIdCfg.MiniCoinId then
        return self.define.costTypeCfg.MiniCoin
    elseif costId == self.define.costTypeIdCfg.ManorCoinId then
        return self.define.costTypeCfg.ManorCoin
    elseif costId == self.define.costTypeIdCfg.MiniBeanId then
        return self.define.costTypeCfg.MiniBean
    elseif costId == self.define.costTypeIdCfg.MiniDianId then
        return self.define.costTypeCfg.MiniDian
    end

    return self.define.costTypeCfg.Tool
end

function HomeLandConfig:GetTagNameByTag(tag)
    if tag == self.define.SellTagCfg.Limit then
        return GetS(32511)  --"限时"
    elseif tag == self.define.SellTagCfg.Discount then
        return GetS(30203)  --"特惠"
    elseif tag == self.define.SellTagCfg.Hot then
        return GetS(9285)   --"热卖"
    elseif tag == self.define.SellTagCfg.Activity then
        return GetS(32503)  --"活动"
    end

    return ""
end

function HomeLandConfig:GetQualityName(quality)
    --品质（0普通，1稀有，2珍贵，3传说）
    if quality == self.define.QualityCfg.Normal then
        return GetS(41005)
    elseif quality == self.define.QualityCfg.Rare then
        return GetS(41006)
    elseif quality == self.define.QualityCfg.Precious then
        return GetS(41007)
    elseif quality == self.define.QualityCfg.Fabulous then
        return GetS(41008)
    end

    return ""
end

--品质（0普通，1稀有，2珍贵，3传说）
function HomeLandConfig:GetQualityColor(quality)
    if quality == self.define.QualityCfg.Rare then
        return "#c0AAFFF"
    elseif quality == self.define.QualityCfg.Precious then
        return "#cDA6FFF"
    elseif quality == self.define.QualityCfg.Fabulous then
        return "#cFA7A0F"
    end

    return "#c3D4546"
end


--查找物品的functionID
--输入道具id 功能id
--输出是否找到 和 Function3_val1	Function3_val2	Function3_val3	Function3_val4
function HomeLandConfig:findHomeItemFunctionInfo(itemId, functionId)
    if not itemId or not functionId then
        return nil
    end

    local homeItemDef = DefMgr:getHomeItemDef(itemId)
    if not homeItemDef then
        return nil
    end

    for i=1, 3 do
        if homeItemDef["Function"..i.."_ID"] == functionId then
            return true, homeItemDef["Function"..i.."_val1"], homeItemDef["Function"..i.."_val2"], homeItemDef["Function"..i.."_val3"], homeItemDef["Function"..i.."_val4"]
        end
    end

    return false
end

function HomeLandConfig:findFunctionInfoByHomeItemData(homeItemDef, functionId)
    if not homeItemDef or not functionId then
        return nil
    end

    for i=1, 3 do
        if homeItemDef["Function"..i.."_ID"] == functionId then
            return true, homeItemDef["Function"..i.."_val1"], homeItemDef["Function"..i.."_val2"], homeItemDef["Function"..i.."_val3"], homeItemDef["Function"..i.."_val4"]
        end
    end

    return false
end

--查找某一个Function
function HomeLandConfig:findHomeItemFunctionInfoByIDIndex(itemId, functionId, index)
    if not itemId or not functionId then
        return nil
    end

    local homeItemDef = DefMgr:getHomeItemDef(itemId)
    if not homeItemDef then
        return nil
    end

    if homeItemDef["Function"..index.."_ID"] == functionId then
        return true, homeItemDef["Function"..index.."_val1"], homeItemDef["Function"..index.."_val2"], homeItemDef["Function"..index.."_val3"], homeItemDef["Function"..index.."_val4"]
    end

    return false
end

--获取item 购买消耗的信息 functionId = 13
function HomeLandConfig:getHomelandCostInfoByIdAndNum(itemId, num)
    if not itemId or not num then
        return
    end

    local homeItemDef = DefMgr:getHomeItemDef(itemId)
    if not homeItemDef then
        return
    end

    --货币类型（0=免费，1=迷你币，2=家园币，3=迷你豆，4=迷你点，5=道具）
	local costId = 0
    local costNum = 0
    local costType = 0
    for i= 1, 3 do
        if homeItemDef["Function"..i.."_ID"] == GetInst("HomeLandConfig").define.functionIdCfg.Buy then --costTypeCfg
            costType = tonumber(homeItemDef["Function"..i.."_val1"])
            costNum = tonumber(homeItemDef["Function"..i.."_val3"]) or 1

            if costType == 1 then
                costId = 10002          --迷你币
            elseif costType == 2 then
                costId = 10013          --家园币
            elseif costType == 3 then
                costId = 10000          --迷你豆
            elseif costType == 4 then
                costId = 10009          --迷你点
            elseif costType == 5 then -- itemId
                costId = tonumber(homeItemDef["Function"..i.."_val2"])
            end
        end
    end
    
    return costId, costNum*num, costType
end

-- 获取家园等级配置数据
function HomeLandConfig:GetHomeLevelDefByLevel(level)
    if self.data.homeLevelDefCaches then
        return self.data.homeLevelDefCaches[level]
    end
    self.data.homeLevelDefCaches = {}
    self.data.homehighestLevel = DefMgr:getHomeLevelDefNum()
    for i = 1, self.data.homehighestLevel do
        self.data.homeLevelDefCaches[i] = DefMgr:getHomeLvDef(i)
    end

    return self.data.homeLevelDefCaches[level]
end
-- 获取家园配置的最高等级
function HomeLandConfig:GetHomehighestLevel()
    return self.data.homehighestLevel
end


function HomeLandConfig:GetPetCfg()
    return self.define.PetItemID
end

--获取宠物配置数据
function HomeLandConfig:GetPetDef()
    if self.data.petDefCaches then
        return self.data.petDefCaches
    end
    local ret = {}
    local num = DefMgr:getPetDefNum()
    for i = 1, num do    
        local stage = 1
        for j = 1, math.huge do
            local isAnyDef = false;
            for k, v in pairs(self.define.QualityCfg) do
                local def = DefMgr:getPetDefByIndex(i - 1, j, v)
                if def then
                    isAnyDef = true;
                    table.insert(ret, def);
                end
            end
            if not isAnyDef then
                break;
            end
        end
    end
    if #ret > 0 then
        self.data.petDefCaches = ret
    end
    return ret
end

-- 获取农田初始位置
function HomeLandConfig:GetFarmlandCfg()
    return self.define.FarmlandCfg
end

-- 获取公告牌配置信息
function HomeLandConfig:GetSignCfg()
    return self.define.SignCfg
end

--获取可打开家园果实区域
function HomeLandConfig:GetHomeChestRangeCfg()
    return self.define.homeChestRangeCfg;
end