--声明
local MapRuleView = Class("MapRuleView",ClassList["UIBaseView"])

--创建
function MapRuleView:Create(param)
	return ClassList["MapRuleView"].new(param)
end

--初始化
function MapRuleView:Init(param)
	BasicSetting_InitWidgetsTemplateDynamic(self.define.gallery);
	getglobal("MapRuleTargetOptionChoice1Btn1"):SetPoint("left", "MapRuleTargetOptionChoice1","left", 311,0);
	getglobal("MapRuleTargetOptionChoice1Btn2"):SetPoint("left", "MapRuleTargetOptionChoice1","left", 509,0);
	getglobal("MapRuleTargetOptionChoice1Btn3"):SetPoint("left", "MapRuleTargetOptionChoice1","left", 710,0);
	--服务器开关
	if IsPlayerArchiveEditable() then 
		getglobal("MapRuleTargetSwitch6"):Show()
	else
		getglobal("MapRuleTargetSwitch6"):Hide()
		getglobal("MapRuleTargetSetBtn1"):Hide()
	end 
end
