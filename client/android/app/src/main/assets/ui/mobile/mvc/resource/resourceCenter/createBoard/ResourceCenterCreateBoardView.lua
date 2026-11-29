--声明
local ResourceCenterCreateBoardView = Class("ResourceCenterCreateBoardView",ClassList["UIBaseView"])

--创建
function ResourceCenterCreateBoardView:Create(param)
	return ClassList["ResourceCenterCreateBoardView"].new(param)
end

--初始化
function ResourceCenterCreateBoardView:Init()
	--getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
	self.TitleName = self:GetChild("TitleName", self.root)
	self.TitleName:SetWidth(750)
	self.Tips = self:GetChild("Tip", self.root)
	self.ResourceBox = self:GetChild("ResourceBox", self.root)
	self.ConfirmBtn = self:GetChild("ConfirmBtn", self.root)
	self.ConfirmBtnText = self:GetChild("Text", self.ConfirmBtn)
end

--加载资源列表
function ResourceCenterCreateBoardView:ReloadResourceList( ... )
	local width, height = self.ResourceBox:GetWidth(), self.ResourceBox:GetHeight()
	self.ResourceBox:initData(width, height, 4, 9)
end

--根据UI类型，初始化布局
function ResourceCenterCreateBoardView:InitLayout( ... )
	self.TitleName:SetText(GetS(16155))
	self.ConfirmBtnText:SetText(GetS(16157))
end

--更新格子显示
function ResourceCenterCreateBoardView:UpdateGrid( cell, index )
	local ui_icon = self:GetChild("Icon", cell)
	local data = self.define.current_show_resources[index]
	ResourceCenterSetResIcon(RES_MODEL_CLASS, ui_icon, GetInst("ResourceService"):GetCreateBoardResourceName(data))
	self:UpdateGridResState(cell, index)
end

--更新单个格子资源状态
function ResourceCenterCreateBoardView:UpdateGridResState( cell, index )
	if not cell then
		return
	end
	local data = self.define.current_show_resources[index]
	local filename = GetInst("ResourceService"):GetCreateBoardResourceName(data)
	local hasDownload = ResourceCenter:checkUploadedResLocalStatus(RES_MODEL_CLASS, filename, CUSTOM_MODEL_TYPE)
	local ui_state = self:GetChild("State", cell)
	local ui_mask = self:GetChild("Mask", cell)
	if hasDownload then
		ui_mask:Hide()
		ui_state:Hide()
	else
		ui_mask:Show()
		ui_state:Show()
	end
end


