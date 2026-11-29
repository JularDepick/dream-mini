--声明
local AccountBindView = Class("AccountBindView", ClassList["UIBaseView"])

--创建
function AccountBindView:Create(param)
	return ClassList["AccountBindView"].new(param)
end

--初始化
function AccountBindView:Init(param)
	self.AccountBind = getglobal("AccountBind")

	self.UI = {}
	local UIName = self.define.UIName
	for i = 1, #UIName do
		self.UI[UIName[i]] = {}
		self.UI[UIName[i]].Text  = self:GetChild(UIName[i], self.AccountBind)
		self.UI[UIName[i]].Title = self:GetChild(UIName[i].."Title", self.AccountBind)
		self.UI[UIName[i]].Bkg   = self:GetChild(UIName[i].."Bkg", self.AccountBind)
		self.UI[UIName[i]].Icon  = self:GetChild(UIName[i].."Icon", self.AccountBind)			
		self.UI[UIName[i]].BindingBtn = self:GetChild("Binding"..UIName[i].."Btn", self.AccountBind)
		self.UI[UIName[i]].UnBindBtn  = self:GetChild("UnBind"..UIName[i].."Btn", self.AccountBind)
		self:ShowOrHideUI(UIName[i], false)
	end

	-- 安全验证
	self.SafetyCheckTips =  self:GetChild("SafetyCheckTips", self.AccountBind)
	self.SafetyCheckText = self:GetChild("SafetyCheckText", self.AccountBind)
	self.SafetyCheckSwitch = self:GetChild("SafetyCheckSwitch", self.AccountBind)
	self.SafetyCheckText:SetText(GetS(100201), 61, 69, 70)

	-- 绑定奖励提示文字
	self.TipRewardBkgArrow = self:GetChild("TipRewardBkgArrow", self.AccountBind)
	self.TipRewardBkg = self:GetChild("TipRewardBkg", self.AccountBind)
	self.RewardTip = self:GetChild("RewardTip", self.AccountBind)
	self.Icon = self:GetChild("Icon", self.AccountBind)

	-- 界面提示文字
	self.Title = getglobal("AccountBindTitleFrameName")
	self.TipsTxt = getglobal("AccountBindTipsTxt")
	self.Title:SetText(GetS(35570))
	self.TipsTxt:SetText(GetS(32112), 73, 70, 63)
end

function AccountBindView:Reset()
	
end

-- 更新验证开关提示框显示状态
function AccountBindView:ShowOrHideSafetyCheckTips()
	if self.SafetyCheckTips:IsShown() then
		self.SafetyCheckTips:Hide()
	else
		self.SafetyCheckTips:Show()
	end
end

-- 更新显示状态
function AccountBindView:ShowOrHideUI(name, isShow)

	if not self.UI[name] then
		return 
	end
	
	if isShow then
		self.UI[name].Text:Show()
		self.UI[name].Title:Show()
		self.UI[name].Bkg:Show()
		self.UI[name].Icon:Hide()
		self.UI[name].BindingBtn:Hide()
		self.UI[name].UnBindBtn:Show()
	else		
		self.UI[name].Text:Hide()
		self.UI[name].Title:Hide()
		self.UI[name].Bkg:Hide()
		self.UI[name].Icon:Hide()
		self.UI[name].BindingBtn:Hide()
		self.UI[name].UnBindBtn:Hide()
	end
end

-- 更新绑定状态
function AccountBindView:BindOrUnBindUI(name, isBind)

	if not self.UI[name] then
		return 
	end
	
	if isBind then
		local str = GetS(3416)
		if name == self.define.UIName[1] then
			str = AccountManager:getBindedPhoneWithEncryption()   -- 隐藏部分信息
		elseif name == self.define.UIName[2] then
			str = AccountManager:getBindedEmailWithEncryption()
		elseif name == self.define.UIName[5] then
			str = AccountManager:getBindedFaceBookWithEncryption()
		end
		self.UI[name].Text:SetText(str) -- QQ、微信显示已绑定
		self.UI[name].Text:Show()
		self.UI[name].Title:Show()
		self.UI[name].Bkg:Show()
		self.UI[name].Icon:Show()
		self.UI[name].BindingBtn:Hide()
		self.UI[name].UnBindBtn:Show()
	else		
		self.UI[name].Text:SetText(GetS(3434))  -- 未绑定
		self.UI[name].Title:Show()
		self.UI[name].Bkg:Show()
		self.UI[name].Icon:Hide()
		self.UI[name].BindingBtn:Show()
		self.UI[name].UnBindBtn:Hide()
	end
end

-- 刷新UI
function AccountBindView:UpdateUI(bindcount, bindstate)

	local UIName = self.define.UIName

	-- 海外版UI
	if (IsOverseasVer() or isAbroadEvn()) then
		-- 邮箱
		local email = UIName[2]

		-- （海外版才显示）绑定奖励提示文字显示状态	
		if (bindstate[email] == false) then		
			self.TipRewardBkgArrow:Show()
			self.TipRewardBkg:Show()
			self.RewardTip:Show()
			self.Icon:Show()
		else
			self.TipRewardBkgArrow:Hide()
			self.TipRewardBkg:Hide()
			self.RewardTip:Hide()
			self.Icon:Hide()
		end
		
		self:ShowOrHideUI(email, true)
		self:BindOrUnBindUI(email, bindstate[email])
		self.UI[email].Title:SetPoint("topright", "AccountBindChenDi", "topleft", 190, 70)

		-- FaceBook
		local facebook = UIName[5]
		if bindstate[facebook] == nil then
			-- 安全验证
			self.SafetyCheckText:SetPoint("topright", "AccountBindChenDi", "topleft", 190, 150)
		else
			-- FaceBook
			self:ShowOrHideUI(facebook, true)
			self:BindOrUnBindUI(facebook, bindstate[facebook])
			self.UI[facebook].Title:SetPoint("topright", "AccountBindChenDi", "topleft", 190, 150)

			-- 安全验证
			self.SafetyCheckText:SetPoint("topright", "AccountBindChenDi", "topleft", 190, 230)
		end		
	else
		-- 绑定奖励提示文字
		self.TipRewardBkgArrow:Hide()
		self.TipRewardBkg:Hide()
		self.RewardTip:Hide()
		self.Icon:Hide()
		
		-- bindcount [2, 4]
		local pos = {
			[1] = { 70},
			[2] = { 100, 200},
			[3] = { 70, 150, 230},
			[4] = { 70, 130, 190, 250 }
		}

		local k = 0
		for i = 1, #UIName do
			if bindstate[UIName[i]] ~= nil then
				k = k + 1
				self.UI[UIName[i]].Title:SetPoint("topright", "AccountBindChenDi", "topleft", 190, pos[bindcount][k])				
				self:ShowOrHideUI(UIName[i], true)
				self:BindOrUnBindUI(UIName[i], bindstate[UIName[i]])
			end
		end

		-- 安全验证
		self.SafetyCheckText:SetPoint("bottomright", "AccountBindChenDi", "bottomleft", 190, -36)
	end

	-- 安全验证显示状态	
	if if_show_acc_logincheck_switch() then
		self.SafetyCheckText:Show()
		self.SafetyCheckSwitch:Show()
		local name = self.SafetyCheckSwitch:GetName()
		local state = (AccountSafetyCheck:GetSwitchState() and 1 or 0)
		SetSwitchBtnState(name, state)
	else
		self.SafetyCheckText:Hide()
		self.SafetyCheckSwitch:Hide()
	end
end