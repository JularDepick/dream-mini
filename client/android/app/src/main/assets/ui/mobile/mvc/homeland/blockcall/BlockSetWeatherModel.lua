--声明
local BlockSetWeatherModel = Class("BlockSetWeatherModel",ClassList["UIBaseModel"])

--创建
function BlockSetWeatherModel:Create(param)
	return ClassList["BlockSetWeatherModel"].new(param)
end

--初始化
function BlockSetWeatherModel:Init()
	self.data = {
		NowWeatherType = 60;
	};
end
