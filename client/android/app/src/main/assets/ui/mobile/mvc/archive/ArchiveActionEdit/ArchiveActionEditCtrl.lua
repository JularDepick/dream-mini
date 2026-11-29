--声明
local ArchiveActionEditCtrl = Class("ArchiveActionEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveActionEditCtrl:Create(param)
	return ClassList["ArchiveActionEditCtrl"].new(param)
end

--初始化
function ArchiveActionEditCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.param =  param
	self.define.defaultText = "default"
	self.define.selectTypeEnum = 
	{
		none = 0,
		type1 = 1,
		type2 = 2,
	}
	self.define.tabNum = 2
	--背景音乐选项
	self.define.musicList = {9, 49, 50, 51, 52, 53, 54, 55, 56, 48};

	self.define.TeamModeNameId = {GetS(34160), GetS(34161), GetS(34162), GetS(34163)} --队伍分配方式
end

--启动
function ArchiveActionEditCtrl:Start()
	print("第一次打开界面需要处理的工作")
	----注册消息通知
	--self:RegisterEvent("GIE_LEAVE_WORLD")
	----将外部传入的参数按自己的格式要求存入model里
	--self.model:SetTitles(self.model:GetIncomingParam())
	self.param = self.model:GetIncomingParam()
	--帮助按钮
	UITemplateBaseFuncMgr:registerFunc("ArchiveActionEditHelpBtn", function () self:HelpBtnClicked() end)
	UITemplateBaseFuncMgr:registerFunc("ArchiveActionEditCloseBtn",function () self:CloseBtnClicked() end)
    self:UIInit()

end

function ArchiveActionEditCtrl:UIInit()

	for i = 1, self.define.tabNum  do
       local tabBtnInfo = self.model:LeftTabBtnInfo(i)
		self.view:SetLeftTab(i,tabBtnInfo.nameId,tabBtnInfo.name)
	end
    
end

function ArchiveActionEditCtrl:SelectLeftTab(index)

	for i = 1, self.define.tabNum do
	   local tabBtnInfo = self.model:LeftTabBtnInfo(i)
	   if i == index then
		   self.view:SelectLeftTab(i,tabBtnInfo.name)
	   else
		   self.view:DeselectLeftTab(i,tabBtnInfo.name)
	   end
	end

	if index == 1 or index == 2 then
		GetInst("UIManager"):Open("BasicActions",self.param)
		self.view:SetBasicSettingsBtns(false)
		GetInst("UIManager"):GetCtrl("BasicActions"):Show()
		GetInst("UIManager"):GetCtrl("BasicActions"):ChageParentTab(index)
	else
		GetInst("UIManager"):GetCtrl("BasicActions"):Hide()
		GetInst("UIManager"):Close("BasicActions")
		self.view:SetBasicSettingsBtns(true)
	end
end

function ArchiveActionEditCtrl:leftTabBtnClicked()
	local index = this:GetClientID()
    self:SelectLeftTab(index)
end
--
--刷新
function ArchiveActionEditCtrl:Refresh()
	self.param = self.model:GetIncomingParam()
	local index = self.model:GetLeftTabBtnsIndex()
	if index == 0 then
		self:SelectLeftTab(1)
	else
		self:SelectLeftTab(index)
	end

end

function ArchiveActionEditCtrl:OpenResourceCenter()
	local function callBack(data, curType)
		if data and data.filename then
			local seatData = ARMotionCapture:GetSingleMotionData(data.filename, nil)
			GetInst("UIManager"):GetCtrl("BasicActions"):RefreshCurSeatData(seatData)
		end
	end
	local param = {
        callBack = callBack,
        importType = "motion",
        motionType = {[MotionDataType.GROUP]=true},
	}
	GetInst("UIManager"):Open("FullyCustomModelImport", param)
end


--点击关闭按钮
function ArchiveActionEditCtrl:CloseBtnClicked()
	GetInst("UIManager"):GetCtrl("BasicActions"):Hide()
	GetInst("UIManager"):Close("BasicActions")
	GetInst("UIManager"):Close(self.define.uiName)
	ShowLobby();
end

function ArchiveActionEditCtrl:HelpBtnClicked()
	getglobal("CommonHelpFrame1TitleName"):SetText(GetS(20375));
	getglobal("CommonHelpFrame1BoxContent"):SetText(GetS(20376), 61, 69, 70);
	getglobal("CommonHelpFrame1"):Show()
end

