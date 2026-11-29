
if not SSClassResource then assert(false) return end

-- SSMgrClassBase 管理器基类，具备通用变量无关性
_G.SSMgrClassBase = SSClassResource:Class()
SSMgrClassBase.__index = SSMgrClassBase

--[[

--]]

-----------------------------------------------------------------------------------------

-- 类，继承
function SSMgrClassBase:Class()
    return SSClassResource.Class(self)
end

-- 实例
function SSMgrClassBase:Instance(savefile)
    return SSClassResource.Instance(self, savefile)
end

-- 初始数据
function SSMgrClassBase:InitData()
    SSClassResource.InitData(self)
end

-- 清除
function SSMgrClassBase:Clean()
    SSClassResource.Clean(self)
end
