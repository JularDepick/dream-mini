--声明
local BGMusicCtrl = Class("BGMusicCtrl",ClassList["UIBaseCtrl"])

--创建
function BGMusicCtrl:Create(param)
	return ClassList["BGMusicCtrl"].new(param)
end

--初始化
function BGMusicCtrl:Init(param)
	--界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
	self.define.defaultText = "default"
	--背景音乐选项
	self.define.musicList = {9, 49, 50, 51, 52, 53, 54, 55, 56, 48};
end

--启动
function BGMusicCtrl:Start()
	print("第一次打开界面需要处理的工作")
	self.view:OptionMusicShow(self.define.musicList);
end



--点击关闭按钮
function BGMusicCtrl:CloseBtnClicked()
	self:Close();
end

function BGMusicCtrl:Close()
	GetInst("UIManager"):Close("BGMusic")
end

--------------------------------------------------------------背景音乐设置窗口（1:推荐 2:音乐 3:队伍分配s）---------------------------------------------------------

--选择音乐
function BGMusicCtrl:OptionMusicClicked()
	local indexId = this:GetClientID();

	--1. 背景音乐
	local indexId = this:GetClientID();
	local ruleId = 25;
	local curOpId = self.define.musicList[indexId];

	CurWorld:setGameRule(ruleId, curOpId, 0);
--	self:SetMusicBtnName();

	self:Close();
end
