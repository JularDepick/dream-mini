



--------------------------------------------下拉框--------------------------------------------
--使用方法
--[[
1. 注册: GetInst("CommDropDownListCtrl"):Register(param);
2. 打开: GetInst("CommDropDownListCtrl"):Open();
]]

--声明
local CommDropDownListCtrl = Class("CommDropDownListCtrl")

--实例
local instance = nil

--获取实例
function CommDropDownListCtrl:GetInst()
	if instance == nil then 
		instance = ClassList["CommDropDownListCtrl"].instance()
	end 
	return instance
end

function CommDropDownListCtrl:Init()
	self.define = {};

	self.registerList = {};
	self.curDropBtnUI = "";		--当前打开下拉列表对应的那个按钮

	--下拉列表页面参数
	self.listFrameUI = "CommonCombBoxListFrame";	--下拉列表页面
	self.listFrame = getglobal(self.listFrameUI);
	self.maxItemNum = 10;
	self.itemList = {};

	--创建条目
	for i = 1, self.maxItemNum do
		local itemName = self.listFrameUI .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, "TemplateSearchDownListItem", self.listFrameUI);

		if item then
			item:SetClientID(i);

			local node = {};
			node.item = item;
			node.itemName = getglobal(itemName .. "Name");
			node.checked = getglobal(itemName .. "Checked");
			table.insert(self.itemList, node);
		end
	end
end

--外部接口:初始化下拉按钮
function CommDropDownListCtrl:Register(param)
	--[[
	param = {
		callbackItemClick = function(index, DropBtnUI) end
		DropBtnUI = "ResourceShopSearchBarTypeSelect",
		list = {
			GetS(16234),	--搜作者
			GetS(16235),	--搜商品id
		},
	};
	]]

	if param and param.DropBtnUI and param.list then
		self.registerList[param.DropBtnUI] = param;

		getglobal(param.DropBtnUI .. "Name"):SetText(param.list[1]);
	else
		print("CommDropDownListCtrl:Register:param error:");
	end
end

--外部接口:打开下拉列表
function CommDropDownListCtrl:Open(DropBtnUI, curIndex, tSize)
	if self:IsShown() then
		self:Close();
		return;
	end

	if not tSize then
		--默认大小
		tSize = {w = 164, h = 50};
	end

	curIndex = curIndex or 1;
	self.listFrame:Show();
	self.curDropBtnUI = DropBtnUI;

	local param = self.registerList[DropBtnUI];
	local txtList = param.list;

	for i = 1, self.maxItemNum do
		local node = self.itemList[i];

		if i <= #txtList then
			node.item:Show();
			node.itemName:SetText(txtList[i]);

			if i == curIndex then
				node.checked:Show();
			else
				node.checked:Hide();
			end

			if tSize then
				node.item:SetSize(tSize.w, tSize.h);
			end
		else
			node.item:Hide();
		end
	end

	self:SetItemPosition(DropBtnUI);
end

function CommDropDownListCtrl:Close()
	self.listFrame:Hide();
end

function CommDropDownListCtrl:IsShown()
	return self.listFrame:IsShown();
end

--下拉列表条目点击
function CommDropDownListCtrl:ItemOnClick()
	local index = this:GetClientID();
	local param = self.registerList[self.curDropBtnUI];
	local DropBtnUI = param.DropBtnUI;
	local callbackItemClick = param.callbackItemClick;

	--刷新按钮名
	getglobal(param.DropBtnUI .. "Name"):SetText(param.list[index]);

	--回调
	if callbackItemClick then
		callbackItemClick(index, DropBtnUI);
	end

	--关闭
	self:Close();
end

--调整列表条目的位置
function CommDropDownListCtrl:SetItemPosition(btnName)
	local x = 0;
	local y = -5;
	local offsetY = 45;

	for i = 1, self.maxItemNum do
		if i <= #self.itemList then
			local item = self.itemList[i].item;
			item:SetPoint("top", btnName, "bottom", 0, y);
			y = y + offsetY;
		end
	end
end

--------------------------------------------公共接口--------------------------------------------
--声明
local CommUIInterfaceCtrl = Class("CommUIInterfaceCtrl")

--实例
local instance_uiinterface = nil

--获取实例
function CommUIInterfaceCtrl:GetInst()
	if instance_uiinterface == nil then 
		instance_uiinterface = ClassList["CommUIInterfaceCtrl"].instance()
	end 
	return instance_uiinterface
end

function CommUIInterfaceCtrl:Init()
	self.data = {};

	--控制按钮点击频率
	self.data.ButtonClickRate = {};
	self.data.ButtonClickRate.paramList = {};	--结构示例:{"button1" = 5844844545, "button2" = 5844844589, }
end

--******************控制按钮点击频率:判断按钮是否可以点击
function CommUIInterfaceCtrl:CanButtonBeClicked(interval_sec, btnname)
	--btnname: 当前按钮名字, 可不填, 默认为"commonbtn"
	--interval_sec: 间隔, 单位秒, 可不填, 默认为2
	btnname = btnname or "commonbtn";
	interval_sec = interval_sec or 2;

	local curTime = os.time();
	local lastTime = self.data.ButtonClickRate.paramList[btnname] or 0;

	if curTime - lastTime >= interval_sec then
		self.data.ButtonClickRate.paramList[btnname] = curTime;
		return true;
	else
		return false;
	end
end
