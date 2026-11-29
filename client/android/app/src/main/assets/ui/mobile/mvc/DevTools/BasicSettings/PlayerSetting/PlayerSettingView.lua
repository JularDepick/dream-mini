--声明
local PlayerSettingView = Class("PlayerSettingView",ClassList["UIBaseView"])

--创建
function PlayerSettingView:Create(param)
	return ClassList["PlayerSettingView"].new(param)
end

function PlayerSettingView:Init(param)
	BasicSetting_InitWidgetsTemplateDynamic(self.define.gallery);
end
