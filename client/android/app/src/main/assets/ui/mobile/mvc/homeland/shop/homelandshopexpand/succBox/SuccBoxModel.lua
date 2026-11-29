--声明
local SuccBoxModel = Class("SuccBoxModel",ClassList["UIBaseModel"])

--创建
function SuccBoxModel:Create(param)
    return ClassList["SuccBoxModel"].new(param)
end

--初始化
function SuccBoxModel:Init()
    --self.data.expandData = {}
end

--重置
function SuccBoxModel:Reset()
    -- local incomingParam = self:GetIncomingParam()
    -- if incomingParam then
    --     if incomingParam.itemInfo then
    --         self.data.expandData = incomingParam.itemInfo
    --     end
    -- end
end