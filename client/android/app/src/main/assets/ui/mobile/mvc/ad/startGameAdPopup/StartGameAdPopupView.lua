--声明
local StartGameAdPopupView = Class("StartGameAdPopupView",ClassList["UIBaseView"])

--创建
function StartGameAdPopupView:Create(param)
	return ClassList["StartGameAdPopupView"].new(param)
end

--初始化
function StartGameAdPopupView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.StartGameAdPopupIcon = getglobal("StartGameAdPopupIcon")
	self.StartGameAdPopupIconName = getglobal("StartGameAdPopupIconName")
	self.StartGameAdPopupDesc = getglobal("StartGameAdPopupDesc")
end

--设置icon和文字描述
function StartGameAdPopupView:UpdateStartGameAdPopupView(id)
	--先清理下界面
	self.StartGameAdPopupIconName:SetText("");
	self.StartGameAdPopupDesc:SetText("");
	self.StartGameAdPopupIcon:SetTexture("items/unknown.png", true);

	if not id  or tonumber(id) == 0 then return	end
	if type(tonumber(id)) ~= 'number' then
		local idstr = tostring(id)
		if not idstr then return end
		local position = string.find(idstr, ",") or 0
		idstr = string.sub(idstr, 0, position-1)
        id = tonumber(idstr)
        if type(id) ~= 'number' then return end
	end
	
	local itemDef = DefMgr:getItemDef(id);
	if itemDef then
		self.StartGameAdPopupIconName:SetText(itemDef.Name);
		self.StartGameAdPopupDesc:SetText(itemDef.Desc);
	end
	g_SetItemTexture(self.StartGameAdPopupIcon, id);
end