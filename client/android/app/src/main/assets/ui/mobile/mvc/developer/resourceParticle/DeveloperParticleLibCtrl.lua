--声明
local DeveloperParticleLibCtrl = Class("DeveloperParticleLibCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperParticleLibCtrl:Create(param)
	print("DeveloperParticleLibCtrl:Create:");
	return ClassList["DeveloperParticleLibCtrl"].new(param)
end

--初始化
function DeveloperParticleLibCtrl:Init(param)
	print("DeveloperParticleLibCtrl:Init:");
	--界面常量定义

end

--重置
function DeveloperParticleLibCtrl:Reset()
	self.view:Reset();
end

--刷新
function DeveloperParticleLibCtrl:Refresh()
	print("DeveloperParticleLibCtrl:Refresh():");
	local param = self.model:GetIncomingParam();
	local LibraryType = param.useLibrary;
	print("LibraryType = ", LibraryType);

	if LibraryType and LibraryType > 0 then
		local Library = self.model:SelectLibrary();
		self.view:UpdateLibraryData(Library);	--更新资源库
		self.view:UpdateTabBtnState(1);			--更新tab按钮状态
		-- self.view:UpdateListState(1);			--更新格子状态
		self:CellBtnClicked(0);
	end
end

--点击关闭按钮
function DeveloperParticleLibCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定按钮
function DeveloperParticleLibCtrl:OKBtnClicked()
	local ID = self.model:GetCurSelectID();

	print("DeveloperParticleLibCtrl:OKBtnClicked: ID = ", ID);

	--回调
	local param = self.model:GetIncomingParam();
	local callback = param.callback;
	callback(ID);

	self:CloseBtnClicked();
end

--点击tab按钮
function DeveloperParticleLibCtrl:TabBtnClicked(index)
	local index = this:GetClientID();

	self.model:SetClass(index);
	self.view:UpdateTabBtnState(index);
	self:CellBtnClicked(0);
end

--点击格子
function DeveloperParticleLibCtrl:CellBtnClicked(index)
	print("DeveloperParticleLibCtrl:CellBtnClicked:");
	local index = index or this:GetClientID();
	local ID = self.model:SetCurSelectID(index+1);

	self.view:UpdateListState(index+1);
end

function DeveloperParticleLibCtrl:OnMaskBgFrameClicked()
	self:CloseBtnClicked()
end