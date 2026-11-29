--声明
local ShareArchiveCtrl = Class("ShareArchiveCtrl",ClassList["UIBaseCtrl"])

--创建
function ShareArchiveCtrl:Create(param)
	return ClassList["ShareArchiveCtrl"].new(param)
end

--初始化
function ShareArchiveCtrl:Init(param)
	self.define.TickBtnCfg = {
		{txtName = GetS(4075),	},	--"我同意#L上传作品及迷你工坊用户协议#n", 
		{txtName = GetS(7565),	},	--"允许他人利用该地图录像", 
		{txtName = GetS(34403),	},	--"作为#L模板化地图#n上传", 
	};

	self.define.TemplateFrameUI = "ArchiveTemplateSetFrame";

	self.define.WarningDesc = {
		{
			--1.学习
			GetS(34412),	--"下载者使用模板进行上传将强制作为模版地图上传",
			GetS(34413),	--"下载者不可添加商业化内容",
			GetS(34414),	--"不可设置收费方式",
		},
		{
			--2.买断
			GetS(34409),
			GetS(34410),
			GetS(34411),
		}
	};

	--地图标签
	self.define.WorldLabelText = {
		--"冒险", 	"创造", 		"对战", 	"电路", 	"解密", 	"跑酷", 	"其它", 	"录像",
		GetS(418),	GetS(419),	GetS(420),	GetS(421),	GetS(422),	GetS(423),	GetS(3963),	GetS(7570),	
	};

	--地图类型与标签的映射:参考(GetLabel2Owtype)
	self.define.WorldTypeMap = {
		{WorldType = 0, labelList = {1}, },	--冒险
		{WorldType = 1, labelList = {2}, },	--创造
		{WorldType = 2, labelList = {1}, },	--极限生存
		{WorldType = 3, labelList = {1}, },	--创造转生存
		{WorldType = 4, labelList = {2}, },	--编辑
		{WorldType = 5, labelList = {7, 3, 4, 5, 6,}, },	--玩法
		{WorldType = 6, labelList = {1}, },	--高级生存
		{WorldType = 9, labelList = {8}, },	--录像
	};

	--公开类型
	self.define.OpenType = {
		GetS(25804),	--"公开",
		GetS(25805),	--"私有",
	};

	--模板类型
	self.define.TemplateType = {
		GetS(34407),	--"仅供学习",
		GetS(34406),	--"买断",
	};

	self.define.TemplateTypeOnlyStudy = {
		GetS(34407),	--"仅供学习",
	};

	--模板收费类型
	self.define.TemplatePriceType = {
		GetS(362),	--"免费",
		GetS(372),	--"迷你豆",
		GetS(74),	--"迷你币",
	};

	--服务器开关权限
	self.define.ServerLimitType = {
		Close = 1, 	--关闭模板分享
		Study = 2, 	--可分享"学习"模板
		BuyOut = 3, --可分享"买断"模板
	};
end

--启动
function ShareArchiveCtrl:Start()
	
end

--刷新
function ShareArchiveCtrl:Refresh()
	local param = self.model:GetIncomingParam();
	local worldId = param.worldId;
	-- local archiveIndex = param.archiveIndex;
	-- local archiveData = GetOneArchiveData(archiveIndex);
	-- local worldInfo = AccountManager:getMyWorldList():getWorldDesc(archiveData.index-1);
	local worldInfo = AccountManager:findWorldDesc(worldId);
	local WorldType = worldInfo.worldtype;
	local curLabelList = self:GetLabelListByWorldType(WorldType);
	local curLabelTextList = self:GetLabelTextListByWorldType(WorldType);

	self.model:SetServerLimitType(GetInst("ShareArchiveInterface"):GetUserShareTempType());
	self.model:SetCurLableList(curLabelList);
	self.model:SetCurLabelTextList(curLabelTextList);
	self.model:RefreshData(worldInfo);
	self:InitTemplateSetFrame();
	self:DropDownBtnRegister();
	self:RefreshView(worldInfo);
end

--重置
function ShareArchiveCtrl:Reset()
	
end 

function ShareArchiveCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--刷新页面
function ShareArchiveCtrl:RefreshView(worldInfo)
	local open = self.model:GetOpenState();

	self:UpdateTickBtn();
	self.view:UpdatePic(worldInfo);
	self.view:Refresh(worldInfo.worldid, worldInfo.worldname, worldInfo.memo, self.model:GetOpenState(), self.model:GetLabelState());
	self:ShowOrHideTemplateSetBtn();
	self:ShowOrHideChargeType();
end

--显示或隐藏模板设置按钮
function ShareArchiveCtrl:ShowOrHideTemplateSetBtn()
	local curWorldType = self.model:GetCurWorldType();
	local curOpenIndex = self.model:GetOpenState();

	local bHide = false;

	if not (curWorldType == g_WorldType.OWTYPE_GAMEMAKER or curWorldType == g_WorldType.OWTYPE_GAMEMAKER_RUN) then
		--非玩法和运行模式
		bHide = true;
	end

	if curOpenIndex == 2 then
		--私有
		bHide = true;
	end

	if bHide then
		self.model:SetTickState(3, false);
		self:UpdateTickBtn();
	end

	--固定为非模板
	local FixedTemplate = self.model:GetFixedTempType();
	if FixedTemplate == 1 then
		bHide = true;
	end

	--服务器开关控制
	local limitType = self.model:GetServerLimitType();
	if limitType == self.define.ServerLimitType.Close then
		bHide = true;
	end

	self.view:ShowTemplateSetBtn(bHide, FixedTemplate);
end

--显示或隐藏收费方式
function ShareArchiveCtrl:ShowOrHideChargeType()
	local templateType = self.model:GetTemplateType();
	local bHide = templateType <= 1;

	self.view:ShowChargeType(bHide);
	self.view:UpdateWarning(templateType);
end

--------------------------------------地图类型与标签--------------------------------------
function ShareArchiveCtrl:GetLabelListByWorldType(WorldType)
	local LabelIndex = {};

	for i = 1, #self.define.WorldTypeMap do
		if WorldType == self.define.WorldTypeMap[i].WorldType then
			LabelIndex = self.define.WorldTypeMap[i].labelList;
			break;
		end		
	end

	return LabelIndex;
end

function ShareArchiveCtrl:GetLabelTextListByWorldType(WorldType)
	local LabelTextList = {};

	for i = 1, #self.define.WorldTypeMap do
		if WorldType == self.define.WorldTypeMap[i].WorldType then
			local labelList = self.define.WorldTypeMap[i].labelList;

			for j = 1, #labelList do
				table.insert(LabelTextList, self.define.WorldLabelText[labelList[j]]);
			end

			break;
		end		
	end

	return LabelTextList;
end

function ShareArchiveCtrl:UIIndex2WorldType(index)
	local curLabelList = self.model:GetCurLableList();
	local WorldType = curLabelList[index];

	return WorldType;
end

function ShareArchiveCtrl:GetDefaultLabelByWorldType(WorldType)

end

-------------------------------------------------------------------
--下拉框
function ShareArchiveCtrl:DropDownBtnRegister()
	local onItemClick = function(index, DropBtnUI)
		self:DropDownBtnItemOnClick(index, DropBtnUI);
	end

	local LabelTextList = self.model:GetCurLabelTextList();
	local dropdownParam = {
		callbackItemClick = onItemClick,
		DropBtnUI = "ShareArchiveRightLabelBtn",
		list = LabelTextList,
	};
	GetInst("CommDropDownListCtrl"):Register(dropdownParam);

	local dropdownParam1 = {
		callbackItemClick = onItemClick,
		DropBtnUI = "ShareArchiveRightTypeBtn",
		list = self.define.OpenType,
	};
	GetInst("CommDropDownListCtrl"):Register(dropdownParam1);
end

function ShareArchiveCtrl:DropDownBtnOnClick()
	local uiName = this:GetName();
	local tSize = {w = 340, h = 50};

	if uiName == "ShareArchiveRightLabelBtn" then
		GetInst("CommDropDownListCtrl"):Open("ShareArchiveRightLabelBtn", 1, tSize);
	elseif uiName == "ShareArchiveRightTypeBtn" then
		GetInst("CommDropDownListCtrl"):Open("ShareArchiveRightTypeBtn", 1, tSize);
	end
end

function ShareArchiveCtrl:DropDownBtnItemOnClick(index, DropBtnUI)
	if DropBtnUI == "ShareArchiveRightLabelBtn" then
		local worldlabel = self:UIIndex2WorldType(index);
		self.model:SetLabelState(worldlabel);
		self:ShowOrHideTemplateSetBtn();
	elseif DropBtnUI == "ShareArchiveRightTypeBtn" then
		self.model:SetOpenState(index);
		self:ShowOrHideTemplateSetBtn();
	end
end

--勾选按钮
function ShareArchiveCtrl:TickBtnOnClick()
	local id = this:GetClientID();

	self.model:ChangeTickStateByIndex(id);
	self:UpdateTickBtn();
end

function ShareArchiveCtrl:UpdateTickBtn()
	local TickStateList = self.model:GetTickState();
	
	self.view:UpdateTickBtn(TickStateList);
end

function ShareArchiveCtrl:SetBtnOnClick()
	self:ShowTemplateSetFrame();
end

function ShareArchiveCtrl:OKBtnOnClick()
	if not CanUseNet() then
		return;
	end

	local TickStateList = self.model:GetTickState();
	if not TickStateList[1] then
		ShowGameTips(GetS(4523), 3);
		return;
	end

	local ShareParam = self:OrganizeShareData();

	if ShareParam.name == "" then
		ShowGameTips(GetS(181),3);
		return;
	end

	local param = self.model:GetIncomingParam();
	-- local archiveIndex = param.archiveIndex;
	local worldId = param.worldId;
	if worldId and worldId > 0 then
		
		local netState = ClientMgr:getNetworkState();
		local isOK = false;

		if netState == 0 then
			--1. 没网络
			ShowGameTips(GetS(18), 3);
			isOK = false;
			return;
		elseif netState == 2 then
			--2. 流量提示
			local strType = MessageBoxEx(1, GetS(21));
			if strType == "ok" then
				isOK = true;
			end
		else
			isOK = true;
		end

		if isOK then
			local callback = function()
				if getglobal("ShareArchive"):IsShown() then
					self:OKBtnOnClick();
				end
			end

			if open ~= 2 and false == AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.MAP_SHARE, callback) then
				-- 这里加个提示，方便定位问题
				if IsOverseasVer() or isAbroadEvn() then
					ShowGameTips("Share Map error at account safe check",3)
				end
				return
			end

			--分享二次确认
			MessageBox(28, GetS(3639), function(btn)
				if btn == 'left' then 	--确认
					GetInst("ShareArchiveInterface"):NewShareMap(worldId, ShareParam);
				elseif btn == 'right' then 	--取消

				end
			end)
		end
	end
end

--组织分享接口所需的参数
function ShareArchiveCtrl:OrganizeShareData()
	--[[
	返回值
	ShareParam = {
		name = "",
		desc = "",
		open = 1, 			--1:公开 2:私有
		label = 1, 			--地图标签: "冒险", "创造", "对战"..
		canrecord = 0, 		--能否录像: 0:不可以 1:可以
		templateType = 1, 	--0:非模板 1:学习 2:买断
		priceType = 1, 		--0:免费 1:迷你豆 2:迷你币 3:迷你点
		price = 10,			--费用
	}
	]]

	local ShareParam = {};
	local tickStateList = self.model:GetTickState();
	ShareParam.name = getglobal("ShareArchiveLeftNameEdit"):GetText();
	ShareParam.desc = getglobal("ShareArchiveLeftDescEdit"):GetText();
	ShareParam.label = self.model:GetLabelState() + 1;	--注意:冒险对应的label是2, 依次类推
	ShareParam.open = self.model:GetOpenState();
	ShareParam.canrecord = tickStateList[2] and 1 or 0;
	ShareParam.templateType = tickStateList[3] and self.model:GetTemplateType() or 0;
	ShareParam.priceType = self.model:GetPriceType();
	ShareParam.price = self.model:GetTemplatePrice();
	ShareParam.callback = function(isSuccessful) self:RespShareMap(isSuccessful); end

	if ShareParam.open == 1 then
		--公开
		if self.model:GetPwid() > 0 then
			--二创地图
			local param = self.model:GetIncomingParam();
			local worldId = param.worldId;
			local worldInfo = AccountManager:findWorldDesc(worldId);
			
			if worldInfo then
				if ShareParam.templateType ~= worldInfo.TempType then
					ShareParam.templateType = worldInfo.TempType;
				end
			end
		else
			--原创地图
			if ShareParam.templateType > 0 then
				local curWorldType = self.model:GetCurWorldType();
				if not (curWorldType == g_WorldType.OWTYPE_GAMEMAKER or curWorldType == g_WorldType.OWTYPE_GAMEMAKER_RUN) then
					ShareParam.templateType = 0;
				end
			end

			if ShareParam.templateType > 0 then
				--白名单校验
				local limitType = self.model:GetServerLimitType();

				if limitType == self.define.ServerLimitType.Close then
					ShareParam.templateType = 0;
				elseif limitType == self.define.ServerLimitType.Study then
					if ShareParam.templateType > 1 then
						ShareParam.templateType = 1;
					end
				end
			end
		end
	else
		--私有
		ShareParam.templateType = 0;
	end

	return ShareParam;
end

function ShareArchiveCtrl:RespShareMap(isSuccessful)
	GetInst("UIManager"):Close(self.define.uiName)
end

--名字、描述编辑框
function ShareArchiveCtrl:NameEdit_OnFocusLost()
	local text = ReplaceFilterString(getglobal("ShareArchiveLeftNameEdit"):GetText());
	getglobal("ShareArchiveLeftNameEdit"):SetText(text);
end

function ShareArchiveCtrl:NameEdit_OnClick()
	-- 限制修改地图名:ShowGameTips('因您不符合政策要求，暂时无法使用此功能', 3);
    if FunctionLimitCtrl:IsNormalBtnClick(FunctionType.RSET_MAPNAME) then
    	--常规
    	this:enableEdit(true);
    else
    	--限制
        this:enableEdit(false);
    	return;
    end
end

function ShareArchiveCtrl:DescEdit_OnFocusLost()
	local text = ReplaceFilterString(getglobal("ShareArchiveLeftDescEdit"):GetText());
	getglobal("ShareArchiveLeftDescEdit"):SetText(text);
end

function ShareArchiveCtrl:DescEdit_OnFocusGained()
	-- 限制修改地图名:ShowGameTips('因您不符合政策要求，暂时无法使用此功能', 3);
    if FunctionLimitCtrl:IsNormalBtnClick(FunctionType.RSET_MAPNAME) then
    	--常规
    	this:enableEdit(true);
    else
    	--限制
        this:enableEdit(false);
    	return;
    end
end


-------------------------------模板设置界面-------------------------------
function ShareArchiveCtrl:ShowTemplateSetFrame()
	getglobal(self.define.TemplateFrameUI):Show();
end

function ShareArchiveCtrl:InitTemplateSetFrame()
	getglobal(self.define.TemplateFrameUI .. "TitleName"):SetText(GetS(34405));	--"模板化设置"

	local onItemClick = function(index, DropBtnUI)
		self:TemplateSetFrameTypeItemOnClick(index, DropBtnUI);
	end

	--模板类型下拉框
	local dropdownParam = {
		callbackItemClick = onItemClick,
		DropBtnUI = "ArchiveTemplateSetFrameTypeBtn",
	};

	local limitType = self.model:GetServerLimitType();
	if limitType == self.define.ServerLimitType.Study then
		dropdownParam.list = self.define.TemplateTypeOnlyStudy;
	else
		dropdownParam.list = self.define.TemplateType;
	end
	GetInst("CommDropDownListCtrl"):Register(dropdownParam);

	--收费方式下拉框
	local dropdownParam1 = {
		callbackItemClick = onItemClick,
		DropBtnUI = "ArchiveTemplateSetFrameChargeBtn",
		list = self.define.TemplatePriceType,
	};
	GetInst("CommDropDownListCtrl"):Register(dropdownParam1);

	local tickStateList = self.model:GetTickState();
	local templateType = self.model:GetTemplateType();
	local priceType = self.model:GetPriceType();

	if tickStateList[3] then
		--是模板
		getglobal("ArchiveTemplateSetFrameTypeBtnName"):SetText(self.define.TemplateType[templateType]);
		getglobal("ArchiveTemplateSetFrameChargeBtnName"):SetText(self.define.TemplatePriceType[priceType + 1]);
	else
		--非模板
		getglobal("ArchiveTemplateSetFrameTypeBtnName"):SetText(self.define.TemplateType[1]);
		getglobal("ArchiveTemplateSetFrameChargeBtnName"):SetText(self.define.TemplatePriceType[1]);
	end

end

function ShareArchiveCtrl:TemplateSetFrameCloseBtnOnClick()
	getglobal(self.define.TemplateFrameUI):Hide();
end

--使用方式下拉框
function ShareArchiveCtrl:TemplateSetFrameTypeBtnOnClick()
	local uiName = this:GetName();

	if uiName == "ArchiveTemplateSetFrameTypeBtn" then
		local tSize = {w = 340, h = 50};
		GetInst("CommDropDownListCtrl"):Open("ArchiveTemplateSetFrameTypeBtn", 1, tSize);
	elseif uiName == "ArchiveTemplateSetFrameChargeBtn" then
		local tSize = {w = 223, h = 50};
		GetInst("CommDropDownListCtrl"):Open("ArchiveTemplateSetFrameChargeBtn", 1, tSize);
	end
end

function ShareArchiveCtrl:TemplateSetFrameTypeItemOnClick(index, DropBtnUI)
	if DropBtnUI == "ArchiveTemplateSetFrameTypeBtn" then
		self.model:SetTemplateType(index);
		self:ShowOrHideChargeType();
	elseif DropBtnUI == "ArchiveTemplateSetFrameChargeBtn" then
		self.model:SetPriceType(index - 1);
	end
end

function ShareArchiveCtrl:ShowAgreement()
	ShareArchiveInfoFrameAgreementContent_OnClick();
end

function ShareArchiveCtrl:OpenSafeTipFrame()
	OpenSafeTipsView();
end