--声明
local WorldSettingView = Class("WorldSettingView",ClassList["UIBaseView"])

--创建
function WorldSettingView:Create(param)
	return ClassList["WorldSettingView"].new(param)
end


function WorldSettingView:InitPos()

end

--初始化
function WorldSettingView:Init(param)
	BasicSetting_InitWidgetsTemplateDynamic(self.define.gallery);
end
