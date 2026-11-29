--声明
local FullyCustomModelImportModel = Class("FullyCustomModelImportModel",ClassList["UIBaseModel"])

--创建
function FullyCustomModelImportModel:Create(param)
	return ClassList["FullyCustomModelImportModel"].new(param)
end

--初始化
function FullyCustomModelImportModel:Init()
	self.data.classes  = {}
	self.data.callBack = nil --回调函数
	self.data.curModel = nil
	self.data.curType = 1
	self.data.modelType = nil
	self.data.mapModelClass = {}
	self.data.resModelClass = {}
	self.data.maxClassNum = 0
	--self.data.curClassType = 1
end
