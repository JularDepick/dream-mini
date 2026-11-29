--声明
local ResourceCenterMoveFileView = Class("ResourceCenterMoveFileView",ClassList["UIBaseView"])

--创建
function ResourceCenterMoveFileView:Create(param)
	return ClassList["ResourceCenterMoveFileView"].new(param)
end

--初始化
function ResourceCenterMoveFileView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.TitleName = self:GetChild("TitleName", self.root)
	self.TitleName:SetWidth(750)
	self.Tips = self:GetChild("Tip", self.root)
	self.ResourceBox = self:GetChild("ResourceBox", self.root)
	self.Agreement = self:GetChild("Agreement", self.root)
	self.AgreementTick = self:GetChild("Tick", self.Agreement)
	self.AgreementTips = self:GetChild("Tips", self.Agreement)
	self.ConfirmBtn = self:GetChild("ConfirmBtn", self.root)
end

--加载资源列表
function ResourceCenterMoveFileView:ReloadResourceList( ... )
	self.ResourceBox:initData(788, 280, 4, 9)
end

--根据UI类型，初始化布局
function ResourceCenterMoveFileView:InitLayout( ... )
	local data = self.define.incomingParam
	self.ConfirmBtn:SetPoint("bottom", self.root:GetName().."Bg", "bottom", 0, -19)
	self.Agreement:Hide()
	if data.uitype == ResourceCenterMoveFileUIType.MoveFile then
		self.TitleName:SetText(GetS(3910))
		local strName = data.targetName or "default"
		if data.targetIndex == 0 then
			strName = GetS(3462)
		end
		self.Tips:SetText(GetS(3911, strName))
	elseif data.uitype == ResourceCenterMoveFileUIType.UploadFile then
		self.TitleName:SetText(GetS(16120))
		self.Tips:SetText(GetS(16121))
		self.Agreement:Show()
		if self.define.agree_checked then
			self.AgreementTick:Show()
		else
			self.AgreementTick:Hide()
		end
		self.AgreementTips:SetText(GetS(16122))
		self.ConfirmBtn:SetPoint("bottom", self.root:GetName().."Bg", "bottom", 303, -19)
	elseif data.uitype == ResourceCenterMoveFileUIType.DeleteFile then
		self.TitleName:SetText(GetS(16141))
		self.Tips:SetText(GetS(16142))
	elseif data.uitype == ResourceCenterMoveFileUIType.DeleteAttention then
		self.TitleName:SetText(GetS(16138))
		self.Tips:SetText(GetS(16143))
	elseif data.uitype == ResourceCenterMoveFileUIType.CancelUploadFile then
		self.TitleName:SetText(GetS(16118))
		self.Tips:SetText(GetS(16139))
	elseif data.uitype == ResourceCenterMoveFileUIType.CancelUploadAttention then
		self.TitleName:SetText(GetS(16138))
		self.Tips:SetText(GetS(16140))
	elseif data.uitype == ResourceCenterMoveFileUIType.UploadAttention then
		self.TitleName:SetText(GetS(16138))
		self.Tips:SetText(GetS(16124))
	elseif data.uitype == ResourceCenterMoveFileUIType.OldVersionFile then
		self.TitleName:SetText(GetS(16138))
		self.Tips:SetText(GetS(16150))
	elseif data.uitype == ResourceCenterMoveFileUIType.LimitMove then
		self.TitleName:SetText(GetS(34185))
		self.Tips:SetText(GetS(34421))
	end
end

--反选同意协议
function ResourceCenterMoveFileView:InvertAgreement()
	self.define.agree_checked = not self.define.agree_checked
	if self.define.agree_checked then
		self.AgreementTick:Show()
	else
		self.AgreementTick:Hide()
	end
	self:UpdateConfirmBtnState()
end

--确认按钮状态更新
function ResourceCenterMoveFileView:UpdateConfirmBtnState()
	self.ConfirmBtn:Enable(true)
	if self.define.incomingParam.uitype==ResourceCenterMoveFileUIType.UploadFile and not self.define.agree_checked then
		self.ConfirmBtn:Disable(true)
	end
end

--更新格子显示
function ResourceCenterMoveFileView:UpdateGrid( cell, index )
	local ui_icon = self:GetChild("Icon", cell)
	local data = self.define.incomingParam.resourceData[index]
	ResourceCenterSetResIcon(data.menuType, ui_icon, data.fileName, data.resType)
	self:UpdateGridResState(cell, index)
end

--更新单个格子资源状态
function ResourceCenterMoveFileView:UpdateGridResState( cell, index )
	if not cell then
		return
	end
	local data = self.define.incomingParam.resourceData[index]
	local menuType = data.menuType
	local resType = data.resType
	local status = data.resStatus or UNKNOW_STATUS
	local filename = data.fileName
	local resId = data.resId or ""
	print("ResourceCenterMoveFileView:UpdateGridResState( cell, index ) -- ", index, status, filename)
	UpdateResourceGridStatus(cell, menuType, resType, status, resId, filename)
end


