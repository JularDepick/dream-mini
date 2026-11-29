-- 声明
local ComeBackEntranceModel = Class("ComeBackEntranceModel", ClassList["UIBaseModel"])

-- 创建
function ComeBackEntranceModel:Create(param)
    print("ComeBackEntranceModel | Create")
    return ClassList["ComeBackEntranceModel"].new(param)
end

-- 初始化
function ComeBackEntranceModel:Init()
    self.data.curTimerId = 0  -- 计时器Id
end
-- 刷新
function ComeBackEntranceModel:Refresh()
    self.data.curTabIndex = 0
end

----------------------------------------提供对外访问接口---------------------------------------
-- 当前选择的Tab序号
function ComeBackEntranceModel:GetCurTabIndex()
    return self.data.curTabIndex
end

function ComeBackEntranceModel:SetCurTabIndex(index)
    self.data.curTabIndex = index
end

-- 计时器ID
function ComeBackEntranceModel:GetComeBackTimerId()
    return self.data.curTimerId
end

function ComeBackEntranceModel:SetComeBackTimerId(timerId)
    self.data.curTimerId = timerId
end
