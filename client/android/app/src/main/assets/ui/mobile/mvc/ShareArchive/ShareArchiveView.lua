--声明
local ShareArchiveView = Class("ShareArchiveView",ClassList["UIBaseView"])

--创建
function ShareArchiveView:Create(param)
	return ClassList["ShareArchiveView"].new(param)
end

--初始化
function ShareArchiveView:Init(param)
	self:InitTickBtn();

	self.widget = {};
	self.widget.name = self:GetChild("LeftNameEdit");
	self.widget.desc = self:GetChild("LeftDescEdit");
	self.widget.pic = self:GetChild("LeftPic");
	self.widget.labelName = self:GetChild("RightLabelBtnName");
	self.widget.openName = self:GetChild("RightTypeBtnName");
	self.widget.templateTickBtn = self:GetChild("RightTemplate");
	self.widget.templateSetBtn = self:GetChild("RightSettingBtn");
	self.widget.templateTypeBtn = getglobal("ArchiveTemplateSetFrameTypeBtn");
	self.widget.chargeTitle = getglobal("ArchiveTemplateSetFrameChargeTitle");
	self.widget.chargeBtn = getglobal("ArchiveTemplateSetFrameChargeBtn");
	self.widget.chargeBtn:Disable();	--TODO:暂时买断地图只能选择免费

	self.widget.tips1 = self:GetChild("RightTips1");
	self.widget.tips2 = self:GetChild("RightTips2");
	self.widget.tips1:SetText(GetS(25808), 250, 122, 15);
	self.widget.tips2:SetText(GetS(341), 239, 45, 45);
end

function ShareArchiveView:InitTickBtn()
	local btnUIName = {"Agreement", "Video", "Template"};

	for i = 1, #self.define.TickBtnCfg do
		local name = self:GetChild("Right" .. btnUIName[i] .. "Name");
		name:SetText(self.define.TickBtnCfg[i].txtName, 61, 69, 70);
	end
end

function ShareArchiveView:UpdateWarning(tempType)
	--tempType:1学习 2买断
	local index = 1;
	if tempType and tempType == 2 then
		index = 2;
	end

	local WarningDesc = self.define.WarningDesc[index];

	for i = 1, #WarningDesc do
		local warning = getglobal("ArchiveTemplateSetFrameWarn" .. i .. "Desc");
		warning:SetText(WarningDesc[i]);
	end
end

function ShareArchiveView:UpdateTickBtn(TickBtnStateList)
	if TickBtnStateList then
		local btnUIName = {"Agreement", "Video", "Template"};

		for i = 1, #self.define.TickBtnCfg do
			local tick = self:GetChild("Right" .. btnUIName[i] .. "Tick");
			
			if TickBtnStateList[i] then
				tick:Show();
			else
				tick:Hide();
			end
		end
	end
end

function ShareArchiveView:UpdatePic(worldInfo)
	if worldInfo then
		local checkwid = worldInfo.fromowid;
		if checkwid == 0 then
			checkwid = worldInfo.worldid;
		end

		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(checkwid)
		local mapAppealStatus = MapAppealStatus(checkwid)
		if not BreakLawMapControl:IsMapBreakLaw(checkwid) and not IsMapNeadAppeal(checkwid) and worldInfo.opensvr ~= 2 then
			if getglobal("MiniWorksFrame"):IsShown() and CurArchiveMap then
				GetMapThumbnail(CurArchiveMap, "ShareArchiveLeftPic");
			else
				local huires = Snapshot:getSnapshotTexture(worldInfo.worldid);
				self.widget.pic:SetTextureHuires(huires);
			end
		elseif IsMapNeadAppeal(checkwid) then
			self.widget.pic:SetTexture("ui/snap_jubao.png");
			if mapAppealStatus == 0 then
				self.widget.pic:SetTexture("ui/snap_empty.png");
			end
		else
			self.widget.pic:SetTexture("ui/snap_jubao.png");
		end
	end
end

function ShareArchiveView:Refresh(worldid, name, desc, open, label)
	self.widget.name:SetText(name);
	self.widget.desc:SetText(desc);
	self.widget.openName:SetText(self.define.OpenType[open]);

	--翻译按钮显示/隐藏
	if ShowTranslateBtn("mapshare_name", worldid) then
		ShowTranslateTextState("mapshare_name",worldid);
	end
	if ShowTranslateBtn("mapshare_desc", worldid) then
		ShowTranslateTextState("mapshare_desc",worldid);
	end
end

function ShareArchiveView:ShowTemplateSetBtn(bHide, FixedTemplate)
	if bHide then
		self.widget.templateTickBtn:Hide();
		self.widget.templateSetBtn:Hide();
	else
		self.widget.templateTickBtn:Enable();
		self.widget.templateTypeBtn:Enable();
		self.widget.templateSetBtn:Enable();
		self.widget.templateTickBtn:Show();
		self.widget.templateSetBtn:Show();

		if FixedTemplate == 2 then
			self.widget.templateTickBtn:Disable();
			self.widget.templateTypeBtn:Disable();
			self.widget.templateSetBtn:Disable();
		end
	end
end

function ShareArchiveView:ShowChargeType(bHide)
	if bHide then
		self.widget.chargeBtn:Hide();
		self.widget.chargeTitle:Hide();
	else
		self.widget.chargeBtn:Show();
		self.widget.chargeTitle:Show();		
	end
end