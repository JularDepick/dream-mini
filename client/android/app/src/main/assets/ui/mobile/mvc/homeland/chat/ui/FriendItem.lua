local FriendItem = {
}

local mnw = _G.mnw_my_global
local ChatCfg = _G.HomeLandChatCfg

local StrBasicInfo = "BasicInfo"

local UiNameList = {
	Bkg = StrBasicInfo.."Bkg",

	Name = StrBasicInfo.."Name",--名字
	Uin = StrBasicInfo.."Uin",--迷你号
	Checked = StrBasicInfo.."Checked",--高亮底图
	GenderIcon = StrBasicInfo.."GenderIcon",--性别图片
	RedTag = StrBasicInfo.."RedTag",--红点
	Status = StrBasicInfo.."Status",--游戏状态 在线，离线
	Head = StrBasicInfo.."Head",--头像Frame
	HeadIcon = StrBasicInfo.."HeadIcon",
	-- HeadFrame = StrBasicInfo.."HeadFrame",--头像Frame
	HeadFrameNormal = StrBasicInfo.."HeadFrameNormal",
	HeadFramePushedBG = StrBasicInfo.."HeadFramePushedBG",
	HeadBkg = StrBasicInfo.."HeadBkg",

}

--头像配置
local GenderIconCfg = {
	[0] = {size = {28, 10}, uvName = "icon_sex"},--保密
	[1] = {size = {25, 25}, uvName = "icon_male"},--男
	[2] = {size = {25, 25}, uvName = "icon_female"},--女
}

function FriendItem:constructor(ui)

	self.m_data = {}

	self:baseConstructor(ui)
	self:__initUI()
end


--高亮
function FriendItem:setItemHighlight(bHight)
	if bHight then
		self:getUiByName(UiNameList.Checked):Show()
	else
		self:getUiByName(UiNameList.Checked):Hide()
	end
end
--获取当前item是否高亮
function FriendItem:isItemHighlight()
	return self:getUiByName(UiNameList.Checked):IsShown()
end

--刷新界面数据
function FriendItem:refreshByData(msgData, luaIdx)
	local uiRoot = self:uiRoot()
	if self:isInvalid(uiRoot) then
		return
	end
	if not msgData then
		uiRoot:Hide()
		return
	end
	self.m_data = msgData
	self.m_data.luaIdx = luaIdx
	uiRoot:Show()
	uiRoot:SetClientString(msgData.uin)

	local headIcon = self:getUiByName(UiNameList.HeadIcon)
	local headFrame = self:getUiByName(UiNameList.HeadFrame)
	local genderIcon = self:getUiByName(UiNameList.GenderIcon)
	local tStatus = self:getUiByName(UiNameList.Status)
	--迷你队长id
	local bMiniCaptain =  msgData.uin == GetMiniCaptainUin()

	--红点TODO:红点逻辑后面基础逻辑ok后再处理
	self:getUiByName(UiNameList.RedTag):Hide()
	genderIcon:Show()
	tStatus:Show()
	--迷你队长特殊处理
	if bMiniCaptain then
		genderIcon:Hide()
		tStatus:Hide()
	end
	--名字
	-- msgData.name = "撒旦法了时代峰峻了快递费"
	self:getUiByName(UiNameList.Name):SetText(ReplaceFilterString(msgData.name))
	--qq昵称
	self:__refreshQqNick()
	--迷你号
	self:getUiByName(UiNameList.Uin):SetText(GetS(4714, getShortUin(msgData.uin or 0)))
	-- --详情TODO:这里的逻辑后面基础逻辑ok后再处理
	-- if msgData.needpull == 1 then
	-- 	UpdateFriendEntry(fridUi, nil);
	-- 	getglobal(itemUI.."BasicInfoUin"):SetText(msgData.uin);
	-- else
	-- 	UpdateFriendEntry(fridUi, msgData);
	-- end
	--离线置灰
	local bOffline = (not msgData.is_online) and (not bMiniCaptain)
	genderIcon:SetGray(bOffline == true)
	headIcon:SetGray(bOffline == true)
	self:getUiByName(UiNameList.HeadFrameNormal):SetGray(bOffline == true)
	self:getUiByName(UiNameList.HeadFramePushedBG):SetGray(bOffline == true)
	self:getUiByName(UiNameList.HeadBkg):SetGray(bOffline == true)
	tStatus:SetTextColor(unpack(bOffline == true and ChatCfg.Layout.FriendListItem.StatusColorGray 
															or ChatCfg.Layout.FriendListItem.StatusColorNormal))
	-- self:getUiByName(UiNameList.Name):SetTextColor(unpack(bOffline == true and ChatCfg.Layout.FriendListItem.NameColorGray 
	-- 														or ChatCfg.Layout.FriendListItem.NameColorNormal))
	-- self:getUiByName(UiNameList.Uin):SetTextColor(unpack(bOffline == true and ChatCfg.Layout.FriendListItem.StatusColorGray 
	-- 														or ChatCfg.Layout.FriendListItem.NameColorNormal))
	self:getUiByName(UiNameList.Bkg):SetTextureTemplate(bOffline == true and "TemplateBigBkg12" or "TemplateBigBkg6")
	
	--性别
	msgData.gender = luaIdx%3
	local genderData = GenderIconCfg[msgData.gender] or GenderIconCfg[0]
	if genderData then
		local scale = 0.75
		local w, h = unpack(genderData.size)
		genderIcon:SetSize(w*scale, h*scale)
		genderIcon:SetTexUV(genderData.uvName)
		-- genderIcon:SetSelfScale(0.5)
	end
	--在线
	if msgData.is_online then
		local roomNum = AccountManager:getNumRoom() or 0
		local isInCollaborationMode = false
		if roomNum and roomNum > 0 then
			local roomDesc = AccountManager:getIthRoom(0)
			if roomDesc and roomDesc.connect_mode == 1  then
				isInCollaborationMode = true
			end
		end

		if msgData.is_ingame and not isInCollaborationMode then
			tStatus:SetText(GetS(4711))
		else
			tStatus:SetText(GetS(4715))
		end
	else
		tStatus:SetText(GetS(4716))
	end

	if HeadCtrl then
		--头像
		local fridData = msgData
		if fridData.headurl and fridData.headurl ~= "" then
			headIcon:SetTexUV(0, 0, 0, 0);
			HeadCtrl:SetPlayerHead(headIcon:GetName(),1,fridData.headurl);
		else
			HeadCtrl:SetPlayerHeadByUin(headIcon:GetName(),fridData.uin,fridData.headmodel,fridData.headskin,fridData.HasAvatar);
		end
	
		if t_exhibition and t_exhibition:CheckProfileBlackStat(fridData.uin) then 
			headIcon:SetTextureCentrally("ui/snap_jubao.png");
		end
		-- HeadFrameCtrl:SetPlayerheadFrame(headFrame:GetName(),fridData.headframe);
	end
end

--获取uin
function FriendItem:uin()
	return self.m_data.uin or 0
end

--获取数据
function FriendItem:getData()
	return self.m_data or {}
end


--红点展示
function FriendItem:showUiRedTag(bShow)
	local uiRoot = self:uiRoot()
	if self:isInvalid(uiRoot) then
		return
	end
	self:setUiVisible(self:getUiByName(UiNameList.RedTag), bShow == true) 
end


--private--------------------------------------------------------
function FriendItem:__initUI()
	self.allUi, self.allUiName = self:cacheAllUi(UiNameList, self:uiRoot():GetName())
end

--qq昵称显示 --copy from UpdateFriendEntry
function FriendItem:__refreshQqNick()
	if isShouQPlatform() then
		local curFridData = self.m_data--GetQQFriendDataByUin(fridData.uin)
		if curFridData and curFridData.QQNickName and curFridData.QQNickName ~= "" then
			local BasicInfoName = self:getUiByName(UiNameList.Name)
			local MiniNickname  = ReplaceFilterString(self.m_data.name) or ""
			local QQNickName    = ReplaceFilterString(curFridData.QQNickName) or ""
			local MiniNicknameWidth = BasicInfoName:GetTextExtentWidth(MiniNickname)
			local QQNickNameWidth = BasicInfoName:GetTextExtentWidth(QQNickName)
			local BasicInfoNameWidth = BasicInfoName:GetWidth()
			if MiniNicknameWidth + QQNickNameWidth > BasicInfoNameWidth then
				local sublen = 5*3
				if QQNickNameWidth > BasicInfoNameWidth / 2 then
					QQNickName   = GetFriendSubNickName(QQNickName,sublen) --对中文字符中穿插特殊字符做处理，防止中文出错或乱码
				end
			end
			BasicInfoName:SetText(MiniNickname .. "(" .. QQNickName .. ")")
		end
	end
end

--类定义class.FriendItem
class.define('FriendItem', FriendItem, mnw.UiBase)

return FriendItem