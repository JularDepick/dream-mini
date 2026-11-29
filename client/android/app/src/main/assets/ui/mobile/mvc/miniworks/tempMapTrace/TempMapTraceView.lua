--声明
local TempMapTraceView = ClassEx("TempMapTraceView",ClassList["UIBaseView"])

--创建
function TempMapTraceView:Create(param)
	return ClassList["TempMapTraceView"].new(param)
end

--初始化
function TempMapTraceView:Init()
	getglobal("TempMapTraceTitleName"):SetText(GetS(34424));
	self.m_maxItemCount = 2;
	self:initList();
	self:hideAllItem();
end

--重新排列list item
function TempMapTraceView:initList()

	local _maxItemCount = self.m_maxItemCount;
	local _entryHeight = 135
	local _topInterval = 10;
	for i=1,_maxItemCount do
		if HasUIFrame("TempMapTraceContentListEntry"..i) then
			local _item = getglobal("TempMapTraceContentListEntry"..i);
			_item:SetPoint("top","TempMapTraceContentListPlane", "top", 0, (_entryHeight) * (i - 1) + _topInterval);
		end
	end

end

--隐藏所有item
function TempMapTraceView:hideAllItem()
	for i=1, self.m_maxItemCount do
		if HasUIFrame("TempMapTraceContentListEntry"..i) then
			local _item = getglobal("TempMapTraceContentListEntry"..i);
			_item:Hide();
		end
	end
end
