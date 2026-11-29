--声明
local QQWechatAccessTokenLoginView = Class("QQWechatAccessTokenLoginView",ClassList["UIBaseView"])

--创建
function QQWechatAccessTokenLoginView:Create(param)
	return ClassList["QQWechatAccessTokenLoginView"].new(param)
end

--初始化
function QQWechatAccessTokenLoginView:Init()
	self.panelContainer = self:GetChild("Content")
	self.QuestionView = self:GetChild("Question",self.panelContainer)
	self.QuestionList = self:GetChild("List",self.QuestionView)
	self.QuestionListBkg = self:GetChild("ListBkg",self.QuestionView)
	self.SelectQuestion = self:GetChild("Content",self.QuestionView)
	self.Agreement = self:GetChild("Agreement",self.panelContainer)
	self.LoginBtn = self:GetChild("LoginBtn",self.panelContainer)
	self.LoginMethod = self:GetChild("SwitchLoginMethod",self.panelContainer)
	self.AgreementTick = self:GetChild("Tick", self.Agreement)
	self.AgreementTips = self:GetChild("Tips", self.Agreement)
	self.AgreementTips:SetText(GetS(32156),62,70,70)
end

function QQWechatAccessTokenLoginView:InitLayout()
	self.LoginMethod:SetText(GetS(32155),62,70,71)
	self.Agreement:Show()
	if self.define.agree_checked then
		self.AgreementTick:Show()
	else
		self.AgreementTick:Hide()
	end
end

--反选同意协议
function QQWechatAccessTokenLoginView:InvertAgreement()
	self.define.agree_checked = not self.define.agree_checked
	if self.define.agree_checked then
		self.AgreementTick:Show()
	else
		self.AgreementTick:Hide()
	end
	self:LoginBtnState()
end

function QQWechatAccessTokenLoginView:LoginBtnState()
	self.LoginBtn:Enable(true)
	if not self.define.agree_checked then
		self.LoginBtn:Disable(true)
	end
	--------------登录逻辑--------------

end

function QQWechatAccessTokenLoginView:DropDownView()
	if self.QuestionList:IsShown() then
		self.QuestionList:Hide()
		self.QuestionListBkg:Hide()
	else
		self.QuestionList:Show()
		self.QuestionListBkg:Show()
	end
end

function QQWechatAccessTokenLoginView:RefreshSelectLoginTypeList(loginTypeData)
	local LoginTypeList={}
	local base=38
	if loginTypeData.wechat_type then
		table.insert(LoginTypeList,GetS(32158))
	end
	if loginTypeData.qq_type then
		table.insert(LoginTypeList,GetS(32159))
	end
	if loginTypeData.uin_type then
		table.insert(LoginTypeList,GetS(32160))
	end
	--[[
		local data_len = #LoginTypeList
		for i=1,data_len do
			local listItem = self:GetChild("Question"..i,self.QuestionList)
			listItem:SetPoint("top",self.QuestionList:GetName(),"top",0,base+(i-1)*50);
			self:GetChild("Question"..i,self.QuestionList)
			self:GetChild("Content",listItem):SetText(LoginTypeList[i]);
		end
		local height = base + 50*data_len
		self.QuestionList:SetHeight(height)
		self.QuestionListBkg:SetHeight(height)
	]]
	local data_len = #LoginTypeList
	for i=1,data_len do
		self.SelectQuestion:SetText(LoginTypeList[i]);
	end
end

function QQWechatAccessTokenLoginView:FreshSelectedItem()
	local QuestContentFrame = getglobal(this:GetName().."Content")
	local QuestTitle = QuestContentFrame:GetText()
	self.SelectQuestion:SetText(QuestTitle)
	self.SelectQuestion:SetTextColor(185,185,185)
	self.QuestionList:Hide()
	self.QuestionListBkg:Hide()
end