--声明
local DeveloperSoundLibCtrl = Class("DeveloperSoundLibCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperSoundLibCtrl:Create(param)
	print("DeveloperSoundLibCtrl:Create:");
	return ClassList["DeveloperSoundLibCtrl"].new(param)
end

--初始化
function DeveloperSoundLibCtrl:Init(param)
	print("DeveloperSoundLibCtrl:Init:");
	--界面常量定义
	
	--注册监听试听音效播放完毕的回调
	getglobal("DeveloperSoundLib"):RegisterEvent("GE_PLAY_SOUND_FINISH");

	self.define.uiType = {
		none 		 = 0,
		showLoopTick = 1,--显示循环播放勾选选项
	}
end

function DeveloperSoundLibCtrl:OnEvent()
	local ge = GameEventQue:getCurEvent();
	if ge and arg1 == "GE_PLAY_SOUND_FINISH" then
		getglobal("DeveloperSoundLibStopBtn"):Hide()
		getglobal("DeveloperSoundLibPlayBtn"):Show()
	end
end

--重置
function DeveloperSoundLibCtrl:Reset()
	self.view:Reset();
end

--刷新
function DeveloperSoundLibCtrl:Refresh()
	print("DeveloperSoundLibCtrl:Refresh():");
	local param = self.model:GetIncomingParam();
	local LibraryType = param.useLibrary;
	local UIType = param.uiType;
	print("LibraryType = ", LibraryType);

	if LibraryType and LibraryType > 0 then
		local Library = self.model:SelectLibrary();
		self.view:UpdateLibraryData(Library);	--更新资源库
		self.view:UpdateTabBtnState(1);			--更新tab按钮状态
		self:CellBtnClicked(0);
	end

	if UIType and UIType == self.define.uiType.showLoopTick then
		self.model:SetLoopTickState(false)
		self.view:CheckedTickedBtn(false)
		self.view:ShowTickedBtn(true)
	else
		self.view:ShowTickedBtn(false)
	end
end

--点击关闭按钮
function DeveloperSoundLibCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	ClientMgr:setMusicPause(false)
	ClientMgr:playTriggerSound2D(nil);
	--CurMainPlayer:stopMusicByTrigger()
end

--点击确定按钮
function DeveloperSoundLibCtrl:OKBtnClicked()
	local ID = self.model:GetCurSelectID();

	--回调设置参数
	local param = self.model:GetIncomingParam();
	local callback = param.callback;
	local UIType = param.uiType;
	if UIType and UIType == self.define.uiType.showLoopTick then
		local loopTickState = self.model:GetLoopTickState()
		callback({id = ID, loopTick = loopTickState and 1 or 2});
	else
		callback(ID);
	end

	self:CloseBtnClicked();
end

--点击试听
function DeveloperSoundLibCtrl:PlayBtnClicked()
	getglobal("DeveloperSoundLibPlayBtn"):Hide()
	getglobal("DeveloperSoundLibStopBtn"):Show()

	local cellIndex = self.model:GetCurSelectIdx();
	self.view:PlayEffect(cellIndex)
end

--点击停止
function DeveloperSoundLibCtrl:StopBtnClicked()
	getglobal("DeveloperSoundLibStopBtn"):Hide()
	getglobal("DeveloperSoundLibPlayBtn"):Show()

	local cellIndex = self.model:GetCurSelectIdx();
	self.view:StopEffect(cellIndex)
end

--点击tab按钮
function DeveloperSoundLibCtrl:TabBtnClicked(index)
	local index = this:GetClientID();

	self.model:SetClass(index);
	self.view:UpdateTabBtnState(index);
	self:CellBtnClicked(0);
end

--点击格子
function DeveloperSoundLibCtrl:CellBtnClicked(index)
	print("DeveloperSoundLibCtrl:CellBtnClicked:");
	local index = index or this:GetClientID();
	index = index + 1
	
	self.view:UpdateListState(index);
	
	self:StopBtnClicked()
	self.model:SetCurSelectIdx(index)
	
	local function playEffect()
		self.view:PlayEffect(index)
	end
	threadpool:delay(0.5, playEffect)
end

function DeveloperSoundLibCtrl:TickedBtnClick()
	local loopTickState = self.model:GetLoopTickState()

	self.model:SetLoopTickState(not loopTickState)
	self.view:CheckedTickedBtn(not loopTickState)
end

-- 点击界面外，关闭界面
function DeveloperSoundLibCtrl:OnBgMaskClicked()
	self:CloseBtnClicked()
end