--声明
local BattlePassDrawModel = Class("BattlePassDrawModel", ClassList["UIBaseModel"])

--创建
function BattlePassDrawModel:Create(param)
    return ClassList["BattlePassDrawModel"].new(param)
end

--初始化
function BattlePassDrawModel:Init(param)
    self.data = {}
    self.define = param.define

    self.data.curOpenFrame = 3
    self.data.WheelState = 1
end

--接入外部参数
function BattlePassDrawModel:SetIncomingParam(param)
    self.data.incomingParam = param
    self.data.curOpenFrame = param.tabId
end

--获取外部参数
function BattlePassDrawModel:GetIncomingParam()
    return self.data.incomingParam
end

--获取数据
function BattlePassDrawModel:Get()
    return self.data
end

--通过键值获取数据
function BattlePassDrawModel:GetByKey(key)
    return self.data[key]
end

--通过键值设置数据
function BattlePassDrawModel:SetByKey(key, data)
    self.data[key] = data
end

--当前打开的page页面
function BattlePassDrawModel:GetCurFrame()
    return self.data.curOpenFrame
end

function BattlePassDrawModel:SetCurFrame(tabId)
    self.data.curOpenFrame = tabId
end

--function BattlePassDrawModel:WheelRotateState(flag)
--功能：获取轮盘转动状态
--参数：flag == nil 获取轮盘转动状态 flag ~= nil 设置轮盘转动状态
--flag==1:轮盘停止状态
--flag==2:轮盘需要重置回默认状态
--flag==3:轮盘转动中
function BattlePassDrawModel:WheelRotateState(flag)
    if flag == nil then
        return self.data.WheelState
    else
        self.data.WheelState = flag
    end
end
