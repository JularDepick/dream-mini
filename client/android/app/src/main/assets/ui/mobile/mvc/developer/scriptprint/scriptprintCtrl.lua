--声明
local scriptprintCtrl = Class("scriptprintCtrl",ClassList["UIBaseCtrl"])

--创建
function scriptprintCtrl:Create(param)
	return ClassList["scriptprintCtrl"].new(param)
end

--初始化
function scriptprintCtrl:Init(param)
	--界面常量定义
	self.define.timerDuration = 2592000;
	self.define.timerInterval = 1;
	self.define.lineHeight = 18;	--行高
	self.define.lineInterval = 4;	--行间距
	self.define.offsetHeight = 50;

	--主界面
	self.define.frame = nil;

	--设置
	scriptprintDataMgr:SetCtrl(self)

end

function scriptprintCtrl:Start()
	self.define.frame = getglobal(self.define.uiName);

	--[[
	--启动定时器
	local update = function()
		local curState = scriptprintDataMgr:GetParseState();

		if not curState then
			if self.define.frame:IsShown() then
				self:UpdateList();
			end
		end
	end

	threadpool:timer(self.define.timerDuration, self.define.timerInterval, update, nil)
	]]

	self:UpdateList();
end

--刷新
function scriptprintCtrl:Refresh()
	scriptprintDataMgr:SetParseState(false);
	-- self:UpdateList();
	self.view:Roll2Bottom();
	self:UpdateParseBtnState();
end

--刷新UI数据
function scriptprintCtrl:UpdateList()
	local datastring, line = scriptprintDataMgr:GetLogString();
	self.view:UpdateList(datastring, line);
end

--新增日志回调
--log:新增一行日志 line:总行数 reset:true:重置
function scriptprintCtrl:AddLogCallback(log, line)
	self.view:AddLog(log, line);
end

--关闭按钮点击
function scriptprintCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName);
end

--暂停按钮点击
function scriptprintCtrl:ParseBtnClick()
	local curState = scriptprintDataMgr:GetParseState();

	scriptprintDataMgr:SetParseState(not curState);
	self:UpdateParseBtnState();
end

--刷新暂停按钮状态
function scriptprintCtrl:UpdateParseBtnState()
	local curState = scriptprintDataMgr:GetParseState();

	self.view:UpdateParseBtnState(curState);
end

