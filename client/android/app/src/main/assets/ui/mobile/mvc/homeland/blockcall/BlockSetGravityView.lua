--声明
local BlockSetGravityView = Class("BlockSetGravityView",ClassList["UIBaseView"])

--创建
function BlockSetGravityView:Create(param)
	return ClassList["BlockSetGravityView"].new(param)
end

--初始化
function BlockSetGravityView:Init()
	--标题栏
	local frameTitle = getglobal("BlockSetGravityTitleFrameName");
	local definfo = DefMgr:getItemDef(1402)
	if definfo then
		frameTitle:SetText(definfo.Name);
	else
		frameTitle:SetText("GravitySystem");
	end
	frameTitle:SetPoint("left", "BlockSetGravityTitleFrame", "left", 40, 0)
	
end
