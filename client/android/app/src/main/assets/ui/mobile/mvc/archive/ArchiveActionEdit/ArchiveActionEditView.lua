--声明
local ArchiveActionEditView = Class("ArchiveActionEditView",ClassList["UIBaseView"])

--创建
function ArchiveActionEditView:Create(param)
	return ClassList["ArchiveActionEditView"].new(param)
end

--初始化
function ArchiveActionEditView:Init()
	----标题栏
	local title = getglobal("ArchiveActionEditTitleName")
	title:SetText(GetS(20377));
	title:SetSize(300, 30)
	getglobal("ArchiveActionEditTabBg"):SetBlendAlpha(0.5);
	--去掉帮助按钮
	--getglobal("ArchiveActionEditHelpBtn"):Hide();
	--getglobal("ArchiveActionEditTitleBkgHelp"):Hide();
	--getglobal("ArchiveActionEditTitleName"):SetAnchorOffset(30, 0);
	--self.reSetBtn = getglobal("DevToolsReSetBtn")
	--self.recommendBtn = getglobal("DevToolsRuleModeBtn")

end



--刷新UI面板
function ArchiveActionEditView:SetLeftTab(index,nameId,name)
	local TabBtnHeight = 70
	local y = 56
	local TabBtnName = name .. "Name"
	if HasUIFrame(name) then
		local btnObj = getglobal(name)
		local nameObj = getglobal(TabBtnName)
		local n = index - 1
		y = y + n*TabBtnHeight
		btnObj:SetPoint("topleft", "ArchiveActionEditTabTypeBox", "topleft", 0, y);
		nameObj:SetText(GetS(nameId))

	end

end
--选中左tab
function ArchiveActionEditView:SelectLeftTab(index,name)
	if HasUIFrame(name) then
		getglobal(name.."Normal"):Hide()
		getglobal(name.."Checked"):Show()
		getglobal(name .. "Name"):SetTextColor(255, 153, 63)
	end
end
--取消左tab
function ArchiveActionEditView:DeselectLeftTab(index,name)
	if HasUIFrame(name) then
		getglobal(name.."Normal"):Show()
		getglobal(name.."Checked"):Hide()
		getglobal(name .. "Name"):SetTextColor(158, 225, 231)
	end
end

function ArchiveActionEditView:SetBasicSettingsBtns(hide)
	--if hide then
	--	self.reSetBtn:Hide()
	--	self.recommendBtn:Hide()
	--else
	--	self.reSetBtn:Show()
	--	self.recommendBtn:Show()
	--end
end