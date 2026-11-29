--声明
local DisplaySettingView = Class("DisplaySettingView",ClassList["UIBaseView"])

--创建
function DisplaySettingView:Create(param)
	return ClassList["DisplaySettingView"].new(param)
end

--初始化
function DisplaySettingView:Init(param)
	BasicSetting_InitWidgetsTemplateDynamic(self.define.gallery);
end
