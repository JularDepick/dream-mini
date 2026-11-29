--声明
local PlayerModelSelectorMgr = Class("PlayerModelSelectorMgr")

--实例
local instance = nil

--获取实例
function PlayerModelSelectorMgr:GetInst()
	if instance == nil then
		instance = ClassList["PlayerModelSelectorMgr"].instance()
	end 
	return instance
end

--初始化
function PlayerModelSelectorMgr:Init(param)
	self.define = {};

	
	self.data = {};
end

--外部接口: 打开选择器
--参数: 	SelectorType: 类型
--返回值:
--[[
	strType 	: 类型
	id 			: 道具id、方块外观id、生物模型id...(0标识没有选择)
	}
]]
function PlayerModelSelectorMgr:OpenSelector(SelectorType)
	print("PlayerModelSelectorMgr:SelectorType = ", SelectorType);
	local thread_event = "PlayerModelSelectorMgr";

	SelectorType = 1;
	self.data.curSelectorType = SelectorType;

	local OnClose = function(strType, curTabIndex, curCellIndex)
		--唤醒
		local ret = {tabIndex = 0, cellIndex = 0, strType = 'cancel'};

		if 'ok' == strType then
			ret.tabIndex = curTabIndex;
			ret.cellIndex = curCellIndex;
			ret.strType = 'ok';

			--设置格子图标
			if self.data.cellicon then
				self:SetCellIcon(self.data.cellicon, curTabIndex, curCellIndex, SelectorType);
			end
		end
		
		threadpool:notify(thread_event, ErrorCode.OK, ret);
	end

	local param = {};
	
	if param then
		self.curShowTabList = param.tablist;

		--参数有效
		param.OnClose = OnClose;
		print("param is valid");
		GetInst("UIManager"):Open("PlayerModelSelector", param);

		--等待
		local code, ret = threadpool:wait(thread_event, 10000000);
		print("OpenSelector:walk:");
		print(code);
		print(ret);

		local id = 0;

		if ErrorCode.OK == code and 'ok' == ret.strType then
			if ret and ret.tabIndex > 0 and ret.cellIndex > 0 then
				local param = self.data.paramList[SelectorType];
				id = param.tablist[ret.tabIndex].datalist[ret.cellIndex].ID;
			end
		end

		print("id = ", id);
		return ret.strType, id, ret;
	end

	--参数无效
	return 0;
end