--声明
local MapRulePlayerArchiveModel = Class("MapRulePlayerArchiveModel",ClassList["UIBaseModel"])

--创建
function MapRulePlayerArchiveModel:Create(param)
	return ClassList["MapRulePlayerArchiveModel"].new(param)
end

--初始化
function MapRulePlayerArchiveModel:Init()
	self.data.allGridState = {}
end

--获取所有格子状态 （保存 or 不保存）
function MapRulePlayerArchiveModel:GetAllGridState()
	return self.data.allGridState
end

--初始化选择的格子，默认为全选
function MapRulePlayerArchiveModel:InitAllGridState()
	for i, value1 in ipairs(self.define.archiveType) do
		for j, value2 in ipairs(self.define.archiveType[i].optionTypes) do
			table.insert(self.data.allGridState, {type = value2, selectState = true})
		end
	end
end

--设置对应格子的选择状态
function MapRulePlayerArchiveModel:SetGridState(index, selectState)
	self.data.allGridState[index].selectState = selectState
end

--获取对应格子的选择状态
function MapRulePlayerArchiveModel:GetGridState(index)
	return self.data.allGridState[index].selectState
end