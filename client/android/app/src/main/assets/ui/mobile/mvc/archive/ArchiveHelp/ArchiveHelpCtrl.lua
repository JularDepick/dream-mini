--声明
local ArchiveHelpCtrl = Class("ArchiveHelpCtrl",ClassList["UIBaseCtrl"])

--创建
function ArchiveHelpCtrl:Create(param)
	return ClassList["ArchiveHelpCtrl"].new(param)
end

--初始化
function ArchiveHelpCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function ArchiveHelpCtrl:Start()
	-- print("第一次打开界面需要处理的工作")
end

--刷新
function ArchiveHelpCtrl:Refresh()
	-- print("每次打开界面需要处理的工作")
	self.view.Content:SetText(GetS(32007, GetHomeChestAwardArchiveNum(), GetDeveloperDeltaArchiveNum(), GetBoughtArchiveNum()), 67,80,82)
	-- 海外版本不显示 "开发者认证"
	-- if IsOverseasVer() or isAbroadEvn() then
		self.view.btnJumpDevelopers:Hide() --先不区分版本隐藏
	-- else
	-- 	self.view.btnJumpDevelopers:Show()
	-- end
end

--重置
function ArchiveHelpCtrl:Reset()
	--将选择的页签重置
end 

--消息处理
function ArchiveHelpCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

function ArchiveHelpCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

function ArchiveHelpCtrl:JumpHomeChest_OnClick()
	self:CloseBtn_OnClick()
	LobbyFrameCloseBtn_OnClick()
	-- MiniLobbyFrameCenterHomeChest_OnClick()
	JumpToHomeChest()--mark by hfb for new minilobby 不要埋点
end

function ArchiveHelpCtrl:JumpDevelopers_OnClick()
	self:CloseBtn_OnClick()

	--
	if if_open_creator_creator_remind() then
		OpenDeveloperLink()
	end
end

function ArchiveHelpCtrl:JumpBuyArchive_OnClick()
	--不限制存档位的玩家不开启购买
	if IsNoArchiveLimitUser() then
		return
	end
	--不限制存档位的apiId不开启购买
	if IsNoArchiveLimitApiId() then
		return
	end

	if GetBoughtArchiveNum() >= GetBuyArchiveNumLimit() then
		ShowGameTips(GetS(32018),3)
		return
	end
	self:CloseBtn_OnClick()
	g_RememberOperateBeforeBuyArchive = nil --帮助页面跳转的话不做后续操作
	GetInst("UIManager"):Open("ArchiveBuy")
end
