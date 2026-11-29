--声明
local BasicSettingPlayerAttrModel = Class("BasicSettingPlayerAttrModel",ClassList["UIBaseModel"])

--创建
function BasicSettingPlayerAttrModel:Create(param)
	return ClassList["BasicSettingPlayerAttrModel"].new(param)
end

--初始化
function BasicSettingPlayerAttrModel:Init()
	--当前子页面索引
	self.data.curChildPageIndex = 1;

	self:ClearWidgetIndex();
end

--重置
function BasicSettingPlayerAttrModel:Reset()
	
end

--获取当前控件类型的索引
function BasicSettingPlayerAttrModel:GetWidgetIndexByTemplateType(templateType)
	return self.data.ctrlIndexList[templateType] or 0;
end

function BasicSettingPlayerAttrModel:SetWidgetIndexByTemplateType(templateType, newIndex)
	self.data.ctrlIndexList[templateType] = newIndex;
end

function BasicSettingPlayerAttrModel:ClearWidgetIndex()
	self.data.ctrlIndexList = {1, 1, 1, 1, 1, 1, 1, 1, 1, 1};
end

--开关相关联标志
function BasicSettingPlayerAttrModel:ClearRelevanceFlag()
	self.data.relevanceList = {};	--开关相关联标志
end

function BasicSettingPlayerAttrModel:SetRelevanceFlag(relevanceKey, bFlag)
	self.data.relevanceList[relevanceKey] = bFlag;
end

function BasicSettingPlayerAttrModel:GetRelevanceFlag(relevanceKey)
	return self.data.relevanceList[relevanceKey];
end

--子页面索引
function BasicSettingPlayerAttrModel:SetCurChildPageIndex(childpageIndex)
	self.data.curChildPageIndex = childpageIndex;
end

function BasicSettingPlayerAttrModel:GetCurChildPageIndex()
	return self.data.curChildPageIndex;
end

