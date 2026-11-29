--声明
local BlockSetWeatherCtrl = Class("BlockSetWeatherCtrl",ClassList["UIBaseCtrl"])

--创建
function BlockSetWeatherCtrl:Create(param)
	return ClassList["BlockSetWeatherCtrl"].new(param)
end

--初始化
function BlockSetWeatherCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function BlockSetWeatherCtrl:Start()
	print("第一次打开界面需要处理的工作")
	
end

--刷新
function BlockSetWeatherCtrl:Refresh()
	if CurWorld then
		local curOpId = 0;
		local val = 0;
		curOpId, val = CurWorld:getRuleOptionID(GMRULE_WEATHER, curOpId, val);
		self.model:SetByKey("NowWeatherType", curOpId);
		self.view:OptionTickShow(curOpId);
	end
end

--点击关闭按钮
function BlockSetWeatherCtrl:CloseBtnClicked()
	self:Close();
end

function BlockSetWeatherCtrl:Close()
	GetInst("UIManager"):Close("BlockSetWeather")
end

function BlockSetWeatherCtrl:Confirm()
	if CurWorld ~= nil then
		local selectOpId = self.model:GetByKey("NowWeatherType");
		CurWorld:setGameRule(GMRULE_WEATHER, selectOpId, 0);
		local pos = self.model:GetIncomingParam();
		local data = CurWorld:getBlockData(pos.posX, pos.posY, pos.posZ);
		local bit = require("bit")
		CurWorld:setBlockData(pos.posX, pos.posY, pos.posZ, bit.bxor(data,8));
	end
	self:Close();
end

function BlockSetWeatherCtrl:OptionBtnClicked()
	local id = this:GetClientID();
	self.model:SetByKey("NowWeatherType", id);
	self.view:OptionTickShow(id);
end