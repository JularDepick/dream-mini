--声明
local ArchiveActionEditModel = Class("ArchiveActionEditModel",ClassList["UIBaseModel"])

--创建
function ArchiveActionEditModel:Create(param)
	return ClassList["ArchiveActionEditModel"].new(param)
end

--初始化
function ArchiveActionEditModel:Init()
	--self.data.exampleData = {}
	--self.data.exampleData.titles = nil
	--self.data.exampleData.selectType = self.define.selectTypeEnum.none
	--self.data.exampleData.selectTimes = 0
	self.data.leftTabBtnIndex = 0;
	self.data.leftTabBtnInfos = {
		{name = "ArchiveActionEditTabTypeBoxBasicActions" ,nameId = 20382},
		{name = "ArchiveActionEditTabTypeBoxBasicExpression" ,nameId = 20383},
		--{name = "DevToolsTabTypeBoxDevEditTrigger" ,nameId = 13001},
		--{name = "DevToolsTabTypeBoxScript" ,nameId = 13002},
	}
end

----获取当前的选择类型
--function ArchiveActionEditModel:GetSelectType()
--	return self.data.exampleData.selectType
--end
--
----设置当前的选择类型
--function ArchiveActionEditModel:SetSelectType(selectType)
--	self.data.exampleData.selectType = selectType
--end
--
----获取当前的选择次数
--function ArchiveActionEditModel:GetSelectTimes()
--	return self.data.exampleData.selectTimes
--end
--
----设置当前的选择次数
--function ArchiveActionEditModel:SetSelectTimes(selectTimes)
--	self.data.exampleData.selectTimes = selectTimes
--end
--
----获取标题信息
--function ArchiveActionEditModel:GetTitles()
--	return self.data.exampleData.titles
--end
--
--
--function ArchiveActionEditModel:SetTitles(titles)
--	self.data.exampleData.titles = titles
--end

function ArchiveActionEditModel:GetLeftTabBtnsIndex()
	return self.data.leftTabBtnIndex
end

function ArchiveActionEditModel:LeftTabBtnInfo(index)
	return self.data.leftTabBtnInfos[index]
end