local HomeLandChatMsg = {
}

local mnw = _G.mnw_my_global
local ChatCfg = _G.HomeLandChatCfg

local StrSystemMsg = "SystemMsg"
local NormalMsg = "NormalMsg"
local UiNameList = {
	Bkg = "Bkg",
	SystemMsg = StrSystemMsg,--系统信息
	SystemMsgBkg = StrSystemMsg.."Bkg",--系统信息
	SystemMsgText = StrSystemMsg.."Text",--系统信息
	NormalMsg = NormalMsg,--聊天信息
	NormalMsgBkg = NormalMsg.."Bkg",
	NormalMsgArrow = NormalMsg.."Arrow",
	TranslateSrc = NormalMsg.."TranslateSrc",
	NormalMsgSpeaker = NormalMsg.."Speaker",
	NormalMsgText = NormalMsg.."Text",
	MessageFunction= NormalMsg.."MessageFunction",
	MessageFunctionBkg = NormalMsg.."MessageFunctionBkg",
	MessageFunctionReport = NormalMsg.."MessageFunctionReport",
	MessageFunctionTextReport = NormalMsg.."MessageFunctionTextReport",
	-- MessageFunctionCopy = NormalMsg.."MessageFunctionCopy",
	-- MessageFunctionTextCopy = NormalMsg.."MessageFunctionTextCopy",
	MessageFunctionTranslate = NormalMsg.."MessageFunctionTranslate",
	MessageFunctionTextTranslate = NormalMsg.."MessageFunctionTextTranslate",
	MessageFunctionLine = NormalMsg.."MessageFunctionLine",
	-- MessageFunctionLine2 = NormalMsg.."MessageFunctionLine2",
	MessageFunctionDownArrow = NormalMsg.."MessageFunctionDownArrow",

	NormalMsgPermits = NormalMsg.."Permits",
	NormalMsgPermitsIcon = NormalMsg.."PermitsIcon",
	NormalMsgPermitsText = NormalMsg.."PermitsText",
	NormalMsgPermitsResult = NormalMsg.."PermitsResult",
	NormalMsgPermitsRefuseBtn = NormalMsg.."PermitsRefuseBtn",
	NormalMsgPermitsAgreeBtn = NormalMsg.."PermitsAgreeBtn",
	
	NormalMsgHead = NormalMsg.."Head",
	NormalMsgHeadIcon = NormalMsg.."HeadIcon",
	-- NormalMsgHeadFrame = NormalMsg.."HeadFrame",
	NormalMsgHeadNormal = NormalMsg.."HeadNormal",
	NormalMsgHeadPushedBG = NormalMsg.."HeadPushedBG",
	NormalMsgHeadSpectatorIcon = NormalMsg.."HeadSpectatorIcon",
}



--cotr
function HomeLandChatMsg:constructor(ui)
	self:baseConstructor(ui)

	self:__initUI()
end

--刷新界面
function HomeLandChatMsg:refreshByData(msgData, luaIdx)
	local uiRoot = self:uiRoot()
	if self:isInvalid(uiRoot) then
		return
	end
	if not msgData then
		uiRoot:Hide()
		return
	end
	local uiRootName = uiRoot:GetName()
	local meUin = AccountManager:getUin() or 0
	uiRoot:Show()
	
	self.m_data = msgData
	self.m_data.luaIdx = luaIdx

	local isSysMsg = msgData.type == 'sys_msg'
	
	self:setUiVisible(self:getUiByName(UiNameList.SystemMsg), isSysMsg)
	self:setUiVisible(self:getUiByName(UiNameList.NormalMsg), not isSysMsg)

	if isSysMsg then
		self:__doSysMsg(msgData)
	else
		self:__doPlayerMsg(msgData)
	end
end

--获取数据
function HomeLandChatMsg:getData()
	return self.m_data or {}
end

function HomeLandChatMsg:ShowLoadFlag(showLoadFlag, showNotSend)
	self:setUiVisible(self:getUiByName(UiNameList.LoadFlagImg), showLoadFlag == true)
	self:setUiVisible(self:getUiByName(UiNameList.NotSend), showNotSend == true)
end

function HomeLandChatMsg:DoFlagImgRotate()
	local obj = self:getUiByName(UiNameList.LoadFlagImg)
	local angle = obj:GetAngle();
	angle = angle + 10;

	if angle > 360 then
		angle = 0;
	end

	obj:SetAngle(angle);
end

--文本点击事件
function HomeLandChatMsg:DoTextClicked()
	if self.m_data.type == 'other_msg' then
		self:ShowMessageFunction(not self:getUiByName(UiNameList.MessageFunction):IsShown())
	end
end

--文本操作栏处理
function HomeLandChatMsg:ShowMessageFunction(bShow)
	local uiRoot = self:uiRoot()
	local msgUi =  self:getUiByName(UiNameList.MessageFunction)

	self:setUiVisible(msgUi, bShow == true)
	if not bShow then
		return
	end
	local btnReport = self:getUiByName(UiNameList.MessageFunctionReport)
	local tReport = self:getUiByName(UiNameList.MessageFunctionTextReport)
	local btnTranslate = self:getUiByName(UiNameList.MessageFunctionTranslate)
	local tTranslate = self:getUiByName(UiNameList.MessageFunctionTextTranslate)
	local bkg = self:getUiByName(UiNameList.MessageFunctionBkg)
	local bkgName =bkg:GetName()
	local arrow = self:getUiByName(UiNameList.MessageFunctionDownArrow)
	local msgUi = self:getUiByName(UiNameList.MessageFunction)
	local line = self:getUiByName(UiNameList.MessageFunctionLine)

	local isShowReport = true
	local isShowTraslate = if_open_google_translate_room(ClientCurGame:getHostUin())
	--举报
	self:setUiVisible(btnReport, isShowReport)
	self:setUiVisible(tReport, isShowReport)
	--翻译
	self:setUiVisible(btnTranslate, isShowTraslate)
	self:setUiVisible(tTranslate, isShowTraslate)
	--只有翻译和举报
	if isShowTraslate then
		bkg:SetWidth(154)
		msgUi:SetWidth(154)

		line:Show()
		arrow:SetPoint("topleft", bkgName, "bottomleft", 106, -6)
		tReport:SetPoint("topleft", bkgName, "topleft",24,39)
	else
		bkg:SetWidth(77)
		msgUi:SetWidth(77)

		line:Hide()
		arrow:SetPoint("topleft", bkgName, "bottomleft", 30, -6)
		tReport:SetPoint("topleft",bkgName,"topleft",24,39)
	end
end

--文本翻译
function HomeLandChatMsg:DoTranslate(translateTable)
	if translateTable and translateTable[1] then
		local ui = self:getUiByName(UiNameList.TranslateSrc)
		local bShow = translateTable[1].isShow == true
		self:setUiVisible(ui, bShow)
		if bShow then
			local uiText = self:getUiByName(UiNameList.NormalMsgText)
			local isCaptain = self.m_data.uin == GetMiniCaptainUin()
			local showMsgTranslate = translateTable[1].translatedText or ""
			showMsgTranslate = isCaptain and showMsgTranslate or ReplaceFilterString(showMsgTranslate)
			uiText:SetText(showMsgTranslate or "", unpack(ChatCfg.Layout.ChatMsgItem.TextColor))
			ui:SetText(TranslateLanguageSource(translateTable[1].sourceLanguage))
		end
	end
end
--文本复制
function HomeLandChatMsg:DoTextCopy()

end
--文本举报
function HomeLandChatMsg:DoTextReport()
end

function HomeLandChatMsg:DoRespSendChatMsg()
	self:my_print("HomeLandChatMsg:DoRespSendChatMsg do noting")
end

--private-------------------------------------------------------------------
function HomeLandChatMsg:__initUI()
	local uiRoot = self:uiRoot()
	local uiRootName = uiRoot:GetName()
	
	self.allUi, self.allUiName = self:cacheAllUi(UiNameList, uiRootName)

	local normalMsg = self:getUiByName(UiNameList.NormalMsg)
	local systemMsg = self:getUiByName(UiNameList.SystemMsg)
	local systemMsgText = self:getUiByName(UiNameList.SystemMsgText)

	normalMsg:Hide()
	systemMsg:Hide()


	--引用的xml是top 这里要改为topleft
	normalMsg:SetPoint("topleft", uiRootName, "topleft", 0, 0)
	--提高framelevel不然会被上一个cell挡住
	self:getUiByName(UiNameList.MessageFunction):SetFrameLevel(2000)
	systemMsg:SetPoint("topleft", uiRootName, "topleft", 0, 0)
	-- systemMsg:SetPoint("topleft", uiRootName, "topleft", 0, 0)
	-- systemMsgText:SetPoint("center", systemMsg:GetName(), "center", 0, 0)

	self:getUiByName(UiNameList.NormalMsgText):addScriptFunc(ChatCfg.ScriptEventId.OnClick,"GetInst('UIManager'):GetCtrl('HomeLandChat'):HomeLandMsgTextClicked()")
	self:getUiByName(UiNameList.MessageFunctionReport):addScriptFunc(ChatCfg.ScriptEventId.OnClick,"GetInst('UIManager'):GetCtrl('HomeLandChat'):HomeLandMsgReportClicked()")
	-- self:getUiByName(UiNameList.MessageFunctionCopy):addScriptFunc(ChatCfg.ScriptEventId.OnClick,"GetInst('UIManager'):GetCtrl('HomeLandChat'):MsgCopyClicked()")
	self:getUiByName(UiNameList.MessageFunctionTranslate):addScriptFunc(ChatCfg.ScriptEventId.OnClick,"GetInst('UIManager'):GetCtrl('HomeLandChat'):MsgTranslateClicked()")

end


--玩家消息
function HomeLandChatMsg:__doPlayerMsg(msgData)
	local msg = msgData
	-- if not ClientCurGame then
	-- 	return
	-- end
	local height = 0
	local normalMsgUI = self:getUiByName(UiNameList.NormalMsg)
	local headUI 	= self:getUiByName(UiNameList.NormalMsgHead) 
	local headIcon 	= self:getUiByName(UiNameList.NormalMsgHeadIcon)
	local headFrame = self:getUiByName(UiNameList.NormalMsgHeadFrame) 
	local headNormal = self:getUiByName(UiNameList.NormalMsgHeadNormal) 
	local headPushedBG= self:getUiByName(UiNameList.NormalMsgHeadPushedBG) 
	
	local bkg		= self:getUiByName(UiNameList.NormalMsgBkg) 
	local arrow		= self:getUiByName(UiNameList.NormalMsgArrow) 
	local textUI 	= self:getUiByName(UiNameList.NormalMsgText) 
	local speakerUI	= self:getUiByName(UiNameList.NormalMsgSpeaker) 
	local permitsUI	= self:getUiByName(UiNameList.NormalMsgPermits) 
	local SpectatorIcon = self:getUiByName(UiNameList.NormalMsgHeadSpectatorIcon)
	local permitsIcon 	= self:getUiByName(UiNameList.NormalMsgPermitsIcon) 
	local agreeBtn 		= self:getUiByName(UiNameList.NormalMsgPermitsAgreeBtn) 
	local refuseBtn 	= self:getUiByName(UiNameList.NormalMsgPermitsRefuseBtn) 
	local resultText 	= self:getUiByName(UiNameList.NormalMsgPermitsResult) 

	local screenScale = UIFrameMgr:GetScreenScale()
	--文本到背景下面的距离
	local blankTextToBgBttom = 10
	--背景到控件底部的距离
	local blankBgToBottom = 5
	local bkgStartPosY = 10

	if msg.uin then
		local briefInfo = ClientCurGame and ClientCurGame.getPlayerBriefInfo and ClientCurGame:findPlayerInfoByUin(msg.uin)
		if msg.type == 'own_msg' then
			briefInfo = ClientCurGame and ClientCurGame.getPlayerBriefInfo and ClientCurGame:getPlayerBriefInfo(-1)
		end
		if briefInfo and briefInfo.inSpectator == 1 then
			if briefInfo.teamid ~= 999 then
				headIcon:SetGray(true);
				SpectatorIcon:SetTexUV('tlwrq_icon01');
			else
				headIcon:SetGray(false);
				SpectatorIcon:SetTexUV('tlwrq_icon02');
			end
			SpectatorIcon:Show();
		else
			headIcon:SetGray(false);
			SpectatorIcon:Hide();
		end
	end


	if msg.type == 'permits_msg' then
		permitsUI:SetClientID(msg.uin)

		permitsUI:Show()
		textUI:Hide()

		headUI:SetPoint("topleft", normalMsgUI:GetName(),"topleft", 5, 5)
		bkg:SetPoint("topleft", normalMsgUI:GetName(), "topleft", 105, 30)
		bkg:SetSize(ChatCfg.Layout.HomeLandChatMsgItem.Size.w, ChatCfg.Layout.HomeLandChatMsgItem.Size.h)
	
		arrow:SetPoint("topleft", bkg:GetName(), "topleft", -16, 6)
		arrow:setUvType(4)
		speakerUI:SetText(msg.speaker, 111, 111, 111)
		speakerUI:Show()

		bkgStartPosY = 100
		if msg.uin then
			local briefInfo = ClientCurGame:findPlayerInfoByUin(msg.uin)
			if briefInfo then
				headIcon:SetTexture("ui/roleicons/"..GetHeadIconIndex(briefInfo.model, briefInfo.skinid)..".png")
			end
		end
		if msg.result then
			agreeBtn:Hide();
			refuseBtn:Hide();
			resultText:Show();
			if msg.result == 'agree' then	--同意
				resultText:SetText("#c309d12"..GetS(1185).."#n");
				permitsIcon:SetTexUV("fjxx_icon07");
			elseif msg.result == 'refuse' then	--拒绝
				resultText:SetText("#ce33141"..GetS(1186).."#n");
				permitsIcon:SetTexUV("fjxx_icon08");
			end
		else
			agreeBtn:Show();
			refuseBtn:Show();
			resultText:Hide();
			permitsIcon:SetTexUV("fjxx_icon06");
		end
	else
		textUI:Show();
		permitsUI:Hide();
		local headPosx, headPosy = 5,5

		local arrowPosx, arrowPosy = arrow:GetWidth()-2*screenScale, 14
		local bgPosx =  105
		local bgPosy = 10
		
		if msg.type == 'own_msg' then		--自己说话
			headUI:SetPoint("topright", normalMsgUI:GetName(),"topright", -headPosx, -headPosy)
			bkg:SetPoint("topright", normalMsgUI:GetName(), "topright", -bgPosx, bgPosy)
			arrow:SetPoint("topright", bkg:GetName(), "topright", arrowPosx, arrowPosy)
			arrow:setUvType(0);
			speakerUI:Hide()

		elseif msg.type == 'other_msg' then	--别人说话
			headUI:SetPoint("topleft", normalMsgUI:GetName(),"topleft", headPosx, headPosy)
			bkg:SetPoint("topleft", normalMsgUI:GetName(), "topleft", bgPosx, bgPosy+20)
			arrow:SetPoint("topleft", bkg:GetName(), "topleft", -arrowPosx-1, arrowPosy)
			arrow:setUvType(4)

			speakerUI:SetText(msg.speaker, 111, 111, 111);
			speakerUI:Show()
	
			bkgStartPosY = 30
		end
		
		if msg.uin == AccountManager:getUin() then
			-- if HeadCtrl then
			-- 	HeadCtrl:CurrentHeadIcon(headIcon:GetName());
			-- 	HeadFrameCtrl:CurrentHeadFrame(headFrame:GetName())
			-- end
			if HeadCtrl and HeadFrameCtrl then
				HeadCtrl:CurrentHeadIcon(headIcon:GetName())
				HeadFrameCtrl:CurrentHeadFrame(headNormal:GetName())
				HeadFrameCtrl:CurrentHeadFrame(headPushedBG:GetName())
			end
		else
			if msg.uin and ClientCurGame and ClientCurGame.findPlayerInfoByUin then
				local briefInfo = ClientCurGame:findPlayerInfoByUin(msg.uin)
				if briefInfo then
					local isHeadAvt = 0
					if briefInfo.customjson ~= nil and  #briefInfo.customjson > 0 then
						isHeadAvt = tonumber(briefInfo.customjson)
					end
					if HeadCtrl then
						HeadCtrl:SetPlayerHeadByUin(headIcon:GetName(),briefInfo.uin,briefInfo.model,briefInfo.skinid,isHeadAvt)
						HeadFrameCtrl:SetPlayerheadFrameName(headNormal:GetName(),briefInfo.frameid)
						HeadFrameCtrl:SetPlayerheadFrameName(headPushedBG:GetName(),briefInfo.frameid)
					end
				end
			end
		end

		local textWidth = textUI:GetTextExtentWidth(msg.content)  + 5
		textWidth = math.min(textWidth, 470*screenScale)
		textUI:resizeRect(textWidth, 400*screenScale)
		
		local function DoReplaceFilterString(content)
			print("my_print:DoReplaceFilterString1:",content)
			local ret = content
			if not IsIgnoreReplace(content, {CheckMiniUrl = true}) then
				ret = ReplaceFilterString(content) or ""
				print("my_print:DoReplaceFilterString2:")
			end
			print("my_print:DoReplaceFilterString3:",ret)
			return ret
		end

		local r,g, b = unpack(ChatCfg.Layout.HomeLandChatMsgItem.TextColor)
		if ClientCurGame and ClientCurGame.getHostUin and ClientCurGame:getHostUin() then
			if if_open_google_translate_room(ClientCurGame:getHostUin()) and msg.type == 'other_msg' then
				if msg.translateText ~= "" and msg.IsTranslated then
					textUI:SetText(DoReplaceFilterString(msg.translateText), r,g, b)
				else
					textUI:SetText(DoReplaceFilterString(msg.content), r,g, b)
				end
			else
				textUI:SetText(DoReplaceFilterString(msg.content), r,g, b)
			end
		else
			textUI:SetText(DoReplaceFilterString(msg.content), r,g, b)
		end
		local textHeight = textUI:GetTotalHeight() / screenScale
		if textHeight == 0 then --#999这种特殊字符
			textHeight = 31
		end

		textUI:resizeRichHeight(textHeight+1)
		-- textUI:SetSize(textWidth, textHeight+1)
		
		local bkgWidth = (textWidth + 20)/screenScale
		local bkgHeight = textHeight + blankTextToBgBttom*2
		bkgHeight = math.max(bkgHeight, ChatCfg.Layout.HomeLandChatMsgItem.BgSize.h*screenScale)
	
		local h = (bkgHeight - textHeight)/2 + 4
		textUI:SetPoint("topleft", bkg:GetName(), "topleft", 10, h)
		bkg:SetSize(bkgWidth, bkgHeight)

		self:getUiByName(UiNameList.NormalMsg):SetHeight(math.max(bkgStartPosY + bkgHeight, 91*screenScale))
	end
	local totalHeight = bkgStartPosY + bkg:GetHeight() + blankBgToBottom
	totalHeight = math.max(totalHeight, headUI:GetHeight()+9)
	self:__setMyHeight(totalHeight)
end

--系统消息
function HomeLandChatMsg:__doSysMsg(msgData)
	local screenScale = UIFrameMgr:GetScreenScale()
	local sysH = 42*screenScale
	local sysText = self:getUiByName(UiNameList.SystemMsgText)
	
	local textWidth = sysText:GetTextExtentWidth(msgData.content)
	textWidth = math.min(textWidth, ChatCfg.Layout.HomeLandChatMsgItem.Size.w*screenScale)
	sysText:resizeRect(textWidth, 400)
	sysText:SetText(msgData.content, unpack(ChatCfg.Layout.HomeLandChatMsgItem.SysTextColor))

	local textHeight = sysText:GetTotalHeight() / screenScale
	local totalH = math.max(sysH, textHeight+1)
	sysText:resizeRichHeight(totalH)
	sysText:SetSize(textWidth/screenScale, totalH)

	local width = ChatCfg.Layout.HomeLandChatMsgItem.Size.w
	self:getUiByName(UiNameList.SystemMsg):SetSize(width, totalH)
	self:__setMyHeight(totalH)
end

function HomeLandChatMsg:__setMyHeight(height)
	self:uiRoot():SetHeight(height)
	self:setUiHeight(height)
end

--分享之类的处理
function HomeLandChatMsg:__doExtendData(msgData)

end


--类定义
class.define('HomeLandChatMsg', HomeLandChatMsg, mnw.UiBase)

return HomeLandChatMsg
