--声明
local BattlePassMissionModel = Class("BattlePassMissionModel", ClassList["UIBaseModel"])

--创建
function BattlePassMissionModel:Create(param)
    return ClassList["BattlePassMissionModel"].new(param)
end

--初始化
function BattlePassMissionModel:Init(param)
    self.data = {}
    self.define = param.define
    self.data.SortedMissions = {
        [1] = {},
        [2] = {},
        [3] = {},
        [4] = {},
        [5] = {}
    }
end

--接入外部参数
function BattlePassMissionModel:SetIncomingParam(param)
    self.data.incomingParam = param
end

--获取外部参数
function BattlePassMissionModel:GetIncomingParam()
    return self.data.incomingParam
end

--获取数据
function BattlePassMissionModel:Get()
    return self.data
end

--通过键值获取数据
function BattlePassMissionModel:GetByKey(key)
    return self.data[key]
end

--通过键值设置数据
function BattlePassMissionModel:SetByKey(key, data)
    self.data[key] = data
end

--function BattlePassMissionModel:SetSortedMission(missions, confList)
--功能：过滤并排序需要显示出来的任务
--参数：
--missions：玩家当前账号任务及完成情况，任务范围及类型是参数二子集
--confList：策划配置表里当前赛季配置任务
function BattlePassMissionModel:SetSortedMission(missions, confList, flashList)
    local time = os.time()
    local flashMap = {}
    for _, v in pairs(flashList) do
        flashMap[v] = true
    end
    self.data.SortedMissions = {
        [1] = {},
        [2] = {},
        [3] = {},
        [4] = {},
        [5] = {}
    }
    --临时isInSortedMissions检查任务是否在missions中
    local isInSortedMissions = {}
    for k, v in pairs(missions) do
        isInSortedMissions[v.taskid] = true
        --部分渠道无广告特殊处理
        local isInsert = true
        if v.taskid == 8 then
            local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
            isInsert = advertCfg and advertCfg.advert and advertCfg.advert == 1
        end
        if isInsert then
            if v.cd - ns_battle_pass_conf.battle_pass.BaseSetting[1].OpenTime > 8000000 then
                table.insert(self.data.SortedMissions[5], v)
            elseif v.gap > time then
                table.insert(self.data.SortedMissions[3], v)
            elseif v.cd > time then
                table.insert(self.data.SortedMissions[4], v)
            else
                table.insert(self.data.SortedMissions[2], v)
            end
            if flashMap[v.taskid] then
                table.insert(self.data.SortedMissions[1], v)
            end
        end
    end
    for k, v in pairs(confList) do
        if not isInSortedMissions[v] then
            isInSortedMissions[v] = true
            --部分渠道无广告特殊处理
            local isInsert = true
            if v == 8 then
                local advertCfg = GetInst("ShopConfig"):GetCfgByKey("advertCfg")
                isInsert = advertCfg and advertCfg.advert and advertCfg.advert == 1
            end
            if isInsert then
                table.insert(
                    self.data.SortedMissions[2],
                    {
                        taskid = v,
                        conditions = 0,
                        cd = 0,
                        gap = 0,
                        times = 0
                    }
                )
            end
        end
    end

    --测试代码，上线前需删除
    --table.insert(self.data.SortedMissions[1], missions[1])
end

function BattlePassMissionModel:GetSortedMission()
    return self.data.SortedMissions
end

function BattlePassMissionModel:ClearEffectList()
    self.data.SortedMissions[1] = {}
end
