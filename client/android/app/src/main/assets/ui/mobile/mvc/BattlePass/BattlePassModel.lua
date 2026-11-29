--声明
local BattlePassModel = Class("BattlePassModel", ClassList["UIBaseModel"])

--创建
function BattlePassModel:Create(param)
    return ClassList["BattlePassModel"].new(param)
end

--初始化
function BattlePassModel:Init(param)
    self.data = {
        CurOpenSubPage = 1 --当前打开的页面
    }
    self.define = param.define
    self.data.LastUinSeason = 0
end

--接入外部参数
function BattlePassModel:SetIncomingParam(param)
    self.data.incomingParam = param
end

--获取外部参数
function BattlePassModel:GetIncomingParam()
    return self.data.incomingParam
end

--获取数据
function BattlePassModel:Get()
    return self.data
end

--通过键值获取数据
function BattlePassModel:GetByKey(key)
    return self.data[key]
end

--通过键值设置数据
function BattlePassModel:SetByKey(key, data)
    self.data[key] = data
end

--处理（Set/Get）当前打开的BattlePass子页面
function BattlePassModel:SetCurOpenSubPage(pageId)
    self.data.CurOpenSubPage = pageId
end

--处理（Set/Get）当前打开的BattlePass子页面
function BattlePassModel:GetCurOpenSubPage()
    return self.data.CurOpenSubPage
end

--处理（Set/Get）不同赛季的账号账号切换的情况
function BattlePassModel:GetLastUinSeason()
    return self.data.LastUinSeason
end

--处理（Set/Get）不同赛季的账号账号切换的情况
function BattlePassModel:SetLastUinSeason(season)
    self.data.LastUinSeason = season
end
