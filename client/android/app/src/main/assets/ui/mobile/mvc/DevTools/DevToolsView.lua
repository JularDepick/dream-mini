--声明
local DevToolsView = Class("DevToolsView",ClassList["UIBaseView"])

--创建
function DevToolsView:Create(param)
	return ClassList["DevToolsView"].new(param)
end

--初始化
function DevToolsView:Init()
	--标题栏
	getglobal("DevToolsTitleName"):SetText(GetS(13000));
	--去掉帮助按钮
	getglobal("DevToolsHelpBtn"):Hide();
	getglobal("DevToolsTitleBkgHelp"):Hide();
	getglobal("DevToolsTitleName"):SetAnchorOffset(30, 0);
	self.reSetBtn = getglobal("DevToolsReSetBtn")
	self.recommendBtn = getglobal("DevToolsRuleModeBtn")

end



--刷新UI面板
function DevToolsView:SetLeftTab(index,nameId,name)
	local TabBtnHeight = 70
	local y = 19
	local TabBtnName = name .. "Name"
	if HasUIFrame(name) then
		local btnObj = getglobal(name)
		local nameObj = getglobal(TabBtnName)
		local n = index - 1
		y = y + n*TabBtnHeight
		btnObj:SetPoint("topleft", "DevToolsTabTypeBoxPlane", "topleft", 0, y);
		nameObj:SetText(GetS(nameId))

	end
	
end
--选中左tab
function DevToolsView:SelectLeftTab(index,name)
	if HasUIFrame(name) then
		getglobal(name.."Normal"):Hide()
		getglobal(name.."Checked"):Show()
		getglobal(name .. "Name"):SetTextColor(255, 153, 63)
		getglobal(name .. "Name"):SetFontSize(28)
	end
end
--取消左tab
function DevToolsView:DeselectLeftTab(index,name)
	if HasUIFrame(name) then
		getglobal(name.."Normal"):Show()
		getglobal(name.."Checked"):Hide()
		getglobal(name .. "Name"):SetTextColor(158, 225, 231)
		getglobal(name .. "Name"):SetFontSize(24)
	end
end

function DevToolsView:SetBasicSettingsBtns(hide)
	if hide then
		self.reSetBtn:Hide()
		self.recommendBtn:Hide()
	else
		self.reSetBtn:Show()
		self.recommendBtn:Show()
	end
end