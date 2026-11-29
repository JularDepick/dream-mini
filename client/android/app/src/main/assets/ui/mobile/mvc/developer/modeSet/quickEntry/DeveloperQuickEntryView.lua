--声明
local DeveloperQuickEntryView = Class("DeveloperQuickEntryView",ClassList["UIBaseView"])

--创建
function DeveloperQuickEntryView:Create(param)
	return ClassList["DeveloperQuickEntryView"].new(param)
end

--初始化
function DeveloperQuickEntryView:Init()
	self.player = self:GetChild("Player")
	self.entrybtns = self:GetChild("EntryBtns")
	self.shortbtns = self:GetChild("CutShortBtns")

	self.creatorLv = self:GetChild("PlayerCreator")
	self.creatorLvtxt = self:GetChild("PlayerCreatorLv")
	self.becomeCreatorBtn = self:GetChild("PlayerBecomeCreatorBtn")

	--人气值的进度条长度
	self.progressWidth = 190
	self.env = ClientMgr:getGameData("game_env") or 0
end

function DeveloperQuickEntryView:InitBtns()
	local function createTab(index,templateName,parent)
		local typeName = "Button"
		local widgetName = parent:GetName() .. "Btn" .. index
		local parentName = parent:GetName()
		local widget = self:GetChild("Btn" .. index,parent)
		if not widget then 
			widget = UIFrameMgr:CreateFrameByTemplate(typeName,widgetName,templateName,parentName)
		end 
		return widget
	end

	local templateName = "QuickEntryTemplate"
	local offsetX = 0
	for i = 1,#self.define.quickEntry do 
		local btnDef = self.define.quickEntry[i]
		local btn = createTab(i,templateName,self.entrybtns)
		btn:SetClientID(self.define.quickEntry[i].clientID)
		self:GetChild("Icon",btn):SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml")
		self:GetChild("Icon",btn):SetTexUV(self.define.quickEntry[i].icon)
		self:GetChild("Name",btn):SetText(self.define.quickEntry[i].name)
		btn:SetPoint("topleft", self.entrybtns:GetName(), "topleft", offsetX, 0);
		offsetX = offsetX + 126
	end 

	templateName = "ShortCutTemplate"
	offsetX = 0
	for i = 1,#self.define.shortCut do 
		local btnDef = self.define.shortCut[i]
		local btn = createTab(i,templateName,self.shortbtns)
		btn:SetClientID(self.define.shortCut[i].clientID)
		--self:GetChild("Icon",btn):SetTexture(self.define.shortCut[i].icon)
		local icon = self:GetChild("Icon",btn)
		SetItemIcon(icon,self.define.shortCut[i].icon)
		self:GetChild("Name",btn):SetText(self.define.shortCut[i].name)
		btn:SetPoint("topleft", self.shortbtns:GetName(), "topleft", offsetX, 0);
		offsetX = offsetX + 126
	end 
end
 
--设置玩家信息
function DeveloperQuickEntryView:SetPlayerInfo()
	--设置头像，头像框
	HeadCtrl:CurrentHeadIcon(self.player:GetName().."Head")
	HeadFrameCtrl:CurrentHeadFrame(self.player:GetName().."HeadBkg")
	--设置昵称
	local uin = GetMyUin()
	local nickname = ReplaceFilterString(AccountManager:getNickName())
	local nameTxt = self:GetChild("PlayerName")
	nameTxt:SetText(AccountManager:getBlueVipIconStr(uin)..nickname)
end

--设置开发者信息
function DeveloperQuickEntryView:SetCreatorInfo()
	--获取开发者等级
	local level = self.define.creatorLv
	--如果还不是开发者不显示等级
	if level>0 then
		self.creatorLv:Show()
		self.becomeCreatorBtn:Hide()
		self:GetChild("Lv",self.creatorLv):SetText("Lv."..tostring(level))
	else
		self.becomeCreatorBtn:Show()
		self.creatorLv:Hide()
		statisticsGameEventNew(31026,1)
		if self.env>=10 then
			self.becomeCreatorBtn:Hide()
		end
	end

end

--设置人气值
function DeveloperQuickEntryView:SetPopularity()
	local level = self.define.creatorLv
	if level<=0 then level=1 end
	local maxExp = self.define.creator_pop[level]
	local width = (self.define.popularity/maxExp) * self.progressWidth
	self:GetChild("ProgressTex",self.player):SetSize(width,14)
	self:GetChild("Exp",self.player):SetText(self.define.popularity.."/"..maxExp)
end