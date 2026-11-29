--声明
local SwitchAccountUIView = Class("SwitchAccountUIView",ClassList["UIBaseView"])

--创建
function SwitchAccountUIView:Create(param)
	return ClassList["SwitchAccountUIView"].new(param)
end

--初始化
function SwitchAccountUIView:Init()
	self.LoginContainer = self:GetChild("Content")
	self.historyUinListView = self:GetChild("HistoryListView",self.LoginContainer)
	self.curSelectedHistoryUinEditView = self:GetChild("CurSelectedHistoryItem",self.LoginContainer)
	self.loginEnterRoute = self:GetChild("LoginEnterType",self.LoginContainer)
	self.curSelectedHistoryUinMiniText = self:GetChild("Mini",self.curSelectedHistoryUinEditView)
	self.curSelectedHistoryUinNickNameText = self:GetChild("NickName",self.curSelectedHistoryUinEditView)
	self.curSelectedHistoryUinIcon = self:GetChild("LoginTypeIcon",self.curSelectedHistoryUinEditView)
	self.curDropDownBtn = self:GetChild("DropDown",self.curSelectedHistoryUinEditView)
	self.DeleteHistoryBtn = self:GetChild("DeleteBtn",self.LoginContainer)
	self.DeleteHistoryBtnName = self:GetChild("Text",self.DeleteHistoryBtn)
	self.DeleteHistoryBtnIcon = self:GetChild("Icon",self.DeleteHistoryBtn)
	self.LoginBtn = self:GetChild("LoginBtn",self.LoginContainer)
	self.DeleteHistoryBtnIcon:Hide()
	self.DeleteHistoryBtn:Hide()
	self.define.from_delete = 0
	self.define.dropdown_dir = 0
	self.loginEnterRoute:SetText(GetS(35560), 77, 112, 117)
end

function SwitchAccountUIView:StartInitList()
	self:InitHistoryUinsList(self.define.from_delete)
end

function SwitchAccountUIView:startRefresh(historyUins)
	self:InitHistoryUinsList(self.define.from_delete)
	self:SetDeleteBtnPos(historyUins)
	self:ResetDropDownIconDir()
	self:ChangeDeleteBtnName()
	self.historyUinListView:Hide()
	self.DeleteHistoryBtn:Hide()
	self.curDropDownBtn:Show()
	self.LoginBtn:Show()
end

function SwitchAccountUIView:RefreshHistoryUinsList(historyUins,end_deleted)
	self:InitHistoryUinsList(self.define.from_delete)
	self:SetDeleteBtnPos(historyUins)
	if not end_deleted then
		self:RefreshHistoryListShowOrHide()
	end
end

function SwitchAccountUIView:ResetDropDownIconDir()
	self.curDropDownBtn:SetAngle(0)
	self.define.dropdown_dir = 0
end

function SwitchAccountUIView:changeDropDownIconDir()
	if self.define.dropdown_dir == 0 then
		self.curDropDownBtn:SetAngle(180)
		self.define.dropdown_dir = 1
	else
		self.curDropDownBtn:SetAngle(0)
		self.define.dropdown_dir = 0
	end
end

function SwitchAccountUIView:RefreshHistoryListShowOrHide()
	if self.historyUinListView:IsShown() then
		self.historyUinListView:Hide()
		self.DeleteHistoryBtn:Hide()
		self.LoginBtn:Show()
	else
		self.historyUinListView:Show()
		if NewLoginSystem_DeleteHistoryBtnOption() then
			self.DeleteHistoryBtn:Hide()
		else
			self.DeleteHistoryBtn:Show()
		end
		self.LoginBtn:Hide()
	end
end

function SwitchAccountUIView:InitHistoryUinsList(from_delete)
	self.define.from_delete = from_delete
	local listWidth = self.historyUinListView:GetRealWidth2()
	local listHeight = self.historyUinListView:GetRealHeight2()
	self.historyUinListView:initData(listWidth, listHeight, 3, 1,true)
end

function SwitchAccountUIView:ChangeDeleteBtnName()
	if self.define.from_delete == 1 then
		self.DeleteHistoryBtnName:SetText(GetS(3777))
		self.DeleteHistoryBtnIcon:Hide()
	else
		self.DeleteHistoryBtnName:SetText(GetS(35561))
		if NewLoginSystem_DeleteHistoryBtnOption() then
			self.DeleteHistoryBtnIcon:Hide()
		else
			self.DeleteHistoryBtnIcon:Show()
		end
	end
end

function SwitchAccountUIView:UpdateHistoryUinCell(historyUins,index)
	--LUA的索引跟C++相差1
	local t_index = index + 1
	local templateName = "HistoryItemTemplateNew"
	local typeName = "Frame"
	local cell,uiIndex = self.historyUinListView:dequeueCell(0,templateName)
	--没有可复用的，创建cell
	if not cell then 
		local itemName = self.historyUinListView:GetName() .. "Item" .. uiIndex 
		local tableViewName = self.historyUinListView:GetName()
		local existCell = UIFrameMgr:FindLayoutFrame(itemName)
		if existCell then
			itemName = itemName .. 10;
		end
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	if historyUins[t_index] then 
		self:UpdateCellInfo(cell,historyUins[t_index])
	end 
	return cell
end

function SwitchAccountUIView:UpdateCellInfo(cell,itemData)
	local miniText     = self:GetChild("Mini",cell)
	local nickNameText = self:GetChild("NickName",cell)
	local iconFrame = self:GetChild("LoginTypeIcon",cell)
	local delete_icon = self:GetChild("DeleteItemBtn",cell)
	miniText:SetText(tostring(itemData.data.Uin))
	miniText:SetTextColor(185,185,185)
	nickNameText:SetText(itemData.data.NickName)
	nickNameText:SetTextColor(185,185,185)
	iconFrame:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml");
	if itemData.data.loginType == "Passwd" then
		iconFrame:SetTexUV("icon_miniw")
	elseif itemData.data.loginType == "question" then
		iconFrame:SetTexUV("icon_miniw")
	elseif itemData.data.loginType == "wechat" then
		iconFrame:SetTexUV("icon_wechat")
	elseif itemData.data.loginType == "qq" then
		iconFrame:SetTexUV("icon_qq_black")
	elseif itemData.data.loginType == "facebook" then
		iconFrame:SetTexUV("icon_facebook")
	elseif itemData.data.loginType == "kuaishou" then
		iconFrame:SetTexUV("icon_miniw")
	end
	if self.define.from_delete == 1 then
		delete_icon:Show()
	else
		--if delete_icon:IsShown() then
		delete_icon:Hide()
		--end
	end
end

function SwitchAccountUIView:SetDeleteBtnPos(historyUins)
	if historyUins and next(historyUins) then
		local ItemNum = #historyUins
		if ItemNum > 3 then
			ItemNum = 3
		end
		local x = 0
		local y = ItemNum*69-5
		self.DeleteHistoryBtn:SetPoint("top","SwitchAccountUIContentCurSelectedHistoryItem","bottom",x,y)
	end
end

function SwitchAccountUIView:RefreshCurSelectedItem(itemData)
	if itemData then
		self.curSelectedHistoryUinMiniText:SetText(tostring(itemData.data.Uin))
		self.curSelectedHistoryUinNickNameText:SetText(itemData.data.NickName)
		self.curSelectedHistoryUinIcon:SetTextureHuiresXml("ui/mobile/texture0/common_icon.xml");
		if itemData.data.loginType == "Passwd" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_miniw")
		elseif itemData.data.loginType == "question" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_miniw")
		elseif itemData.data.loginType == "wechat" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_wechat")
		elseif itemData.data.loginType == "qq" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_qq_black")
		elseif itemData.data.loginType == "facebook" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_facebook")
		elseif itemData.data.loginType == "kuaishou" then
			self.curSelectedHistoryUinIcon:SetTexUV("icon_miniw")
		end
		self.curSelectedHistoryUinIcon:Show()
	else
		self.curSelectedHistoryUinMiniText:SetText("")
		self.curSelectedHistoryUinNickNameText:SetText("")
		self.curSelectedHistoryUinIcon:Hide()
	end
end

