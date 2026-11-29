if not SSMgrClassBase then assert(false) return end

-- SSMgrClassGameMode --地图模式管理类
_G.SSMgrClassGameMode = SSMgrClassBase:Class()
SSMgrClassGameMode.__index = SSMgrClassGameMode

SSMgrClassGameMode.CurGameMode = false


-------------------------------------------------------------------------------

-- 实例
function SSMgrClassGameMode:Instance()
    local ins = SSMgrClassBase.Instance(self)
    return ins
end

-- 初始化数据
function SSMgrClassGameMode:InitData()
    SSMgrClassBase.InitData(self)
end

function SSMgrClassGameMode:EnterWorld()
    self.CurGameMode = (WorldMgr and WorldMgr.isAdventureMode)and WorldMgr:isAdventureMode() or false
end

function SSMgrClassGameMode:ToRunMode()
    self.CurGameMode = (WorldMgr and WorldMgr.isAdventureMode)and WorldMgr:isAdventureMode() or false
end

function SSMgrClassGameMode:Clean()
    self.CurGameMode = false
end


-- 是否是冒险模式地图
function SSMgrClassGameMode:isAdventureMode()
    return self.CurGameMode
end
