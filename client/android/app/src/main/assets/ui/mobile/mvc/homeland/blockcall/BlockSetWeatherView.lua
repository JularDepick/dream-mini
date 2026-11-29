--声明
local BlockSetWeatherView = Class("BlockSetWeatherView",ClassList["UIBaseView"])

--创建
function BlockSetWeatherView:Create(param)
	return ClassList["BlockSetWeatherView"].new(param)
end

--初始化
function BlockSetWeatherView:Init()
	--标题栏
	local frameTitle = getglobal("BlockSetWeatherTitleFrameName");
	local definfo = DefMgr:getItemDef(1403)
	if definfo then
		frameTitle:SetText(definfo.Name);
	else
		frameTitle:SetText("WeatherStone");
	end
	frameTitle:SetPoint("left", "BlockSetWeatherTitleFrame", "left", 40, 0)
	getglobal("BlockSetWeatherOptionChoiceFrameLeftTitle"):SetText(GetS(6139));
	getglobal("BlockSetWeatherOptionChoiceFrameBtn10Name"):SetText(GetS(6142));
	getglobal("BlockSetWeatherOptionChoiceFrameBtn11Name"):SetText(GetS(6143));
	getglobal("BlockSetWeatherOptionChoiceFrameBtn60Name"):SetText(GetS(6141));
	
end

function BlockSetWeatherView:OptionTickShow(id)
	--标题栏
	getglobal("BlockSetWeatherOptionChoiceFrameBtn10Tick"):Hide();
	getglobal("BlockSetWeatherOptionChoiceFrameBtn11Tick"):Hide();
	getglobal("BlockSetWeatherOptionChoiceFrameBtn60Tick"):Hide();

	getglobal("BlockSetWeatherOptionChoiceFrameBtn"..id.."Tick"):Show();

end