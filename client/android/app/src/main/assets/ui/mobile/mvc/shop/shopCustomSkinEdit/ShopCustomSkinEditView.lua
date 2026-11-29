--声明
local ShopCustomSkinEditView = Class("ShopCustomSkinEditView",ClassList["UIBaseView"])

--创建
function ShopCustomSkinEditView:Create(param)
	return ClassList["ShopCustomSkinEditView"].new(param)
end

--初始化
function ShopCustomSkinEditView:Init()
	--获取控件
	self.titlePanel = getglobal("ShopCustomSkinEditTitle")
	self.titleText = getglobal("ShopCustomSkinEditTitleName")
	self.helpBtn = getglobal("ShopCustomSkinEditHelpBtn")
	self.closeBtn = getglobal("ShopCustomSkinEditCloseBtn")
	self.helpBtnBg = getglobal("ShopCustomSkinEditTitleBkgHelp")
	self.leftPanel = getglobal("ShopCustomSkinEditLeftPanel")
	self.remakeBtn = getglobal("ShopCustomSkinEditLeftPanelRemakeBtn")
	self.rightPanel = getglobal("ShopCustomSkinEditRightPanel")
	self.hideUIBtn = getglobal("ShopCustomSkinEditHideUIBtn")
	self.tabBg = getglobal("ShopCustomSkinEditTabBkg")
	self.centerPanel = getglobal("ShopCustomSkinEditCenterPanel")
	self.actorPanel = getglobal("ShopCustomSkinEditCenterPanelActorPanel")
	self.bottomPanel = getglobal("ShopCustomSkinEditCenterPanelBottomPanel")
	self.styleSettingPanel = getglobal("ShopCustomSkinEditRightPanelPage3StyleSettingPanel")
	self.colorBlocks = getglobal("ShopCustomSkinEditRightPanelPage1ColorBlock")
	self.colorPanel = getglobal("ShopCustomSkinEditRightPanelPage1ColorPanel")

	self.bg = getglobal("ShopCustomSkinEditBg")
	self.bg2 = getglobal("ShopCustomSkinEditBg2")

	--PC端的显示区别于手机端
	if ClientMgr:isPC() then
		local icon = self:GetChild("Icon", self.remakeBtn)
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		icon:SetTexUV("icon_open")
		icon:SetPoint("left","ShopCustomSkinEditLeftPanelRemakeBtn", "left", 17, 0)
		local label = self:GetChild("RemakeBtnName",self.leftPanel)
		label:SetText(GetS(20340))
	end
end

--设置标题
function ShopCustomSkinEditView:SetTitleText(editType)
	local title = self.define.titles[editType].content
	local offset = self.define.titles[editType].offset
	self.titleText:SetText(title)
	self.titleText:SetAnchorOffset(offset,0)
end

--显示帮助按钮
function ShopCustomSkinEditView:ShowHelpBtn(editType)
	if editType == self.define.editType.arFactory then
		--从星工厂进入AR皮肤编辑页面，显示帮助按钮
		self.helpBtn:Show()
		self.helpBtnBg:Show()
	else
		self.helpBtn:Hide()
		self.helpBtnBg:Hide()
	end 
end

--隐藏帮助按钮
function ShopCustomSkinEditView:HideHelpBtn()
	self.helpBtn:Hide()
	self.helpBtnBg:Hide()
end

--显示重拍按钮
function ShopCustomSkinEditView:ShowRemakeBtn(editType)
	if editType == self.define.editType.arFactory then 
		--从星工厂进入AR皮肤编辑页面，显示重拍按钮
		self.remakeBtn:Show()
	else
		self.remakeBtn:Hide()
	end 
end

--显示分享按钮
function ShopCustomSkinEditView:ShowShareBtn(editType)
	if editType == self.define.editType.normal then 
		--从普通的定制皮肤进入皮肤编辑页面，显示分享按钮
		self:GetChild("ShareBtn",self.bottomPanel):Show()
	else
		self:GetChild("ShareBtn",self.bottomPanel):Hide()
	end 
end

--显示风格页签
function ShopCustomSkinEditView:ShowStyleTab(editType)
	if editType == self.define.editType.normal or editType == self.define.editType.plugin then 
		--普通的定制皮肤和插件库不适用风格
		self:GetChild("Btn3",self.leftPanel):Hide()
	else
		self:GetChild("Btn3",self.leftPanel):Show()
	end 
end

-- 更改背景
function ShopCustomSkinEditView:ShowBkg(editType)
	if editType == self.define.editType.arFactory then
		self.bg2:Show()
		self.bg:Hide()
	else
		self.bg:Show()
		self.bg2:Hide()
	end
end

--初始化左侧面板
function ShopCustomSkinEditView:InitLeftPanel()
	self.tabBg:Hide()
	for i = 1,#self.define.tabs do
		TemplateTabBtn_Init("ShopCustomSkinEditLeftPanelBtn",self.define.tabs,"ShopCustomSkinEditTitle","topleft",self.define.tabsOffset + 56)
	end 
end

--初始化底部面板
function ShopCustomSkinEditView:InitScalePanel(scale)
	local scalePanel = self:GetChild("ScalePanel",self.bottomPanel)
	local var = self:GetChild("Val",scalePanel)
	local bar = self:GetChild("Bar",scalePanel)
	local scale = string.format("%.1f",scale)
	var:SetText(scale .. self.define.actorView.actorScaleSuffix)
	bar:SetValue((scale - self.define.actorView.actorScaleMin) * self.define.actorView.actorScaleBase)
end

--初始化子页
function ShopCustomSkinEditView:InitPage(tabType,editType)
	if tabType == self.define.tabType.dress then 
		self:InitDressPage(tabType,editType)
	elseif tabType == self.define.tabType.anim then 
		self:InitAnimPage(tabType)
	elseif tabType == self.define.tabType.style then 
		self:InitStylePage(tabType)
	end 
end

--初始化服饰页
function ShopCustomSkinEditView:InitDressPage(tabType,editType)
	--部件类型列表
	self.dressTypeSliding = self:GetChild("Page" .. tabType .. "TypeSliding",self.rightPanel)
	local y = self.define.dress.offsetY
	for i = 1,#self.define.dress.partTypes do 
		local aPartType = self.define.dress.partTypes[i]
		local aPartBtn = self:GetChild("Btn" .. i,self.dressTypeSliding)
		if aPartType.index == 2 and (editType == self.define.editType.ar or editType == self.define.editType.arFactory) then 
			aPartBtn:Hide()
		else
			aPartBtn:Show()
			local aPartName = self:GetChild("Name",aPartBtn)
			local aPartIcon = self:GetChild("Icon",aPartBtn)
			local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
			aPartName:SetText(GetS(aPartType.nameID))
			aPartIcon:SetTexUV(aPartType.icon)
			aPartCheckedIcon:SetTexUV(aPartType.icon)
			aPartBtn:SetPoint("topright", "ShopCustomSkinEditRightPanelPage" .. tabType .. "TypeSlidingPlane","topright",self.define.dress.offsetX,y)
			y = y + self.define.dress.tabHeight
		end 
	end 
end

--初始化动画页
function ShopCustomSkinEditView:InitAnimPage(tabType)
	local animTypeSliding = self:GetChild("Page" .. tabType .. "TypeSliding",self.rightPanel)
	local y = self.define.anim.offsetY
	for i = 1,#self.define.anim.animTypes do 
		local aAnimType = self.define.anim.animTypes[i]
		local aAnimBtn = self:GetChild("Btn" .. i,animTypeSliding)
		local aAnimName = self:GetChild("Name",aAnimBtn)
		local aAnimCheckedName = self:GetChild("CheckedName",aAnimBtn)
		aAnimName:SetText(GetS(aAnimType.nameID))
		aAnimCheckedName:SetText(GetS(aAnimType.nameID))
		aAnimBtn:SetPoint("topright", "ShopCustomSkinEditRightPanelPage" .. tabType .. "TypeSlidingPlane","topright",self.define.anim.offsetX,y)
		y = y + self.define.anim.tabHeight
	end 
end

--初始化风格页
function ShopCustomSkinEditView:InitStylePage(tabType)
	local styleTypeSliding = self:GetChild("Page" .. tabType .. "TypeSliding",self.rightPanel)
	local y = self.define.style.offsetY
	for i = 1,#self.define.style.styleTypes do 
		local aStyleType = self.define.style.styleTypes[i]
		local aStyleBtn = self:GetChild("Btn" .. i,styleTypeSliding)
		local aStyleName = self:GetChild("Name",aStyleBtn)
		local aStyleIcon = self:GetChild("Icon",aStyleBtn)
		aStyleName:SetText(GetS(aStyleType.nameID))
		aStyleIcon:SetTexUV(aStyleType.icon)
		aStyleBtn:SetPoint("topright", "ShopCustomSkinEditRightPanelPage" .. tabType .. "TypeSlidingPlane","topright",self.define.style.offsetX,y)
		y = y + self.define.style.tabHeight
	end 
end

--显示子页
function ShopCustomSkinEditView:ShowPage(tabType)
	self:GetChild("Page" .. tabType,self.rightPanel):Show()
end

--隐藏子页
function ShopCustomSkinEditView:HidePage(tabType)
	self:GetChild("Page" .. tabType,self.rightPanel):Hide()
end

--刷新部件列表
function ShopCustomSkinEditView:UpdatePartListView()
	self.dressPartListView = self:GetChild("Page1PartListView",self.rightPanel)
	local partListViewDef = self.define.dress.partListView
	self.dressPartListView:initData(partListViewDef.width,partListViewDef.height,0,partListViewDef.cellCountOfRow)
end

--获取部件滑动列表
function ShopCustomSkinEditView:GetPartListView()
	return self.dressPartListView
end

--更新页签显示状态
function ShopCustomSkinEditView:UpdateTab(curTabType)
	for i = 1,#self.define.tabs do
		local btn,name,normal,checked,icon 
		btn = self:GetChild("Btn" .. i,self.leftPanel)
		name = self:GetChild("Name",btn)
		normal = self:GetChild("Normal",btn)
		checked = self:GetChild("Checked",btn)
		icon = self:GetChild("Icon",btn)
		icon:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		icon:SetTexUV(self.define.tabs[i].icon)
		if i == curTabType then 
			normal:Hide()
			checked:Show()
			name:SetTextColor(self.define.tabs[i].cColor[1],self.define.tabs[i].cColor[2],self.define.tabs[i].cColor[3])
		else
			normal:Show()
			checked:Hide()
			name:SetTextColor(self.define.tabs[i].nColor[1],self.define.tabs[i].nColor[2],self.define.tabs[i].nColor[3])
		end  
	end 
end

--更新部件页签显示状态
function ShopCustomSkinEditView:UpdatePartTab(curPartTabType)
	for i = 1,#self.define.dress.partTypes do
		local aPartType = self.define.dress.partTypes[i]
		local aPartBtn = self:GetChild("Btn" .. i,self.dressTypeSliding)
		local aPartName = self:GetChild("Name",aPartBtn)
		local aPartIcon = self:GetChild("Icon",aPartBtn)
		local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
		local aPartNormal = self:GetChild("Normal",aPartBtn)
		local aPartChecked = self:GetChild("Checked",aPartBtn)
		if i == curPartTabType then 
			aPartName:Show()
			aPartIcon:Hide()
			aPartCheckedIcon:Show()
			aPartNormal:Hide()
			aPartChecked:Show()
		else
			aPartName:Hide()
			aPartIcon:Show()
			aPartCheckedIcon:Hide()
			aPartNormal:Show()
			aPartChecked:Hide()
		end 
	end 
end

--更新动画页签显示状态
function ShopCustomSkinEditView:UpdateAnimTab(curAnimTabType)
	local animTypeSliding = self:GetChild("Page2TypeSliding",self.rightPanel)
	for i = 1,#self.define.anim.animTypes do
		local aAnimBtn = self:GetChild("Btn" .. i,animTypeSliding)
		local aAnimName = self:GetChild("Name",aAnimBtn)
		local aAnimCheckedName = self:GetChild("CheckedName",aAnimBtn)
		local aAnimNormal = self:GetChild("Normal",aAnimBtn)
		local aAnimChecked = self:GetChild("Checked",aAnimBtn)
		if curAnimTabType == 0 then 
			aAnimName:Show()
			aAnimCheckedName:Hide()
			aAnimNormal:Show()
			aAnimChecked:Hide()
		else
			if i == curAnimTabType then
				aAnimName:Hide()
				aAnimCheckedName:Show()
				aAnimNormal:Hide()
				aAnimChecked:Show()
			else
				aAnimName:Show()
				aAnimCheckedName:Hide()
				aAnimNormal:Show()
				aAnimChecked:Hide()
			end 
		end 
	end 
end

--更新风格页签显示状态
function ShopCustomSkinEditView:UpdateStyleTab(curStyleTabType)
	local styleTypeSliding = self:GetChild("Page3TypeSliding",self.rightPanel)
	for i = 1,#self.define.style.styleTypes do
		local aStyleBtn = self:GetChild("Btn" .. i,styleTypeSliding)
		local aStyleChecked = self:GetChild("Checked",aStyleBtn)
		if curStyleTabType == 0 then 
			aStyleChecked:Hide()
		else
			if i == curStyleTabType then
				aStyleChecked:Show()
			else
				aStyleChecked:Hide()
			end 
		end 
	end 
end

--显示左侧面板
function ShopCustomSkinEditView:ShowUI(isShow,editType)
	if isShow then
		self.titlePanel:Show()
		self:ShowHelpBtn(editType)
		self.closeBtn:Show()
		self.leftPanel:Show()
		self.rightPanel:Show()

		self.hideUIBtn:SetPoint("left","ShopCustomSkinEditLeftPanel","right",self.define.hideUIBtn[1].offsetX,0)
		self:GetChild("Normal",self.hideUIBtn):SetAngle(self.define.hideUIBtn[1].angle)
		self:GetChild("PushedBG",self.hideUIBtn):SetAngle(self.define.hideUIBtn[1].angle)
	else
		self.titlePanel:Hide()
		self:HideHelpBtn()
		self.closeBtn:Hide()
		self.leftPanel:Hide()
		self.rightPanel:Hide()

		self.hideUIBtn:SetPoint("left","ShopCustomSkinEditLeftPanel","left",self.define.hideUIBtn[2].offsetX,0)
		self:GetChild("Normal",self.hideUIBtn):SetAngle(self.define.hideUIBtn[2].angle)
		self:GetChild("PushedBG",self.hideUIBtn):SetAngle(self.define.hideUIBtn[2].angle)
	end 
end

--显示角色
function ShopCustomSkinEditView:ShowActor(editType,seatInfo)
	--角色名字
	local name = self:GetChild("EditNameBox",self.centerPanel)
	name:SetText(seatInfo.name)

	--角色视图窗口
	local actorView = self:GetChild("Role",self.actorPanel)
	local cameraWidthFov = self.define.actorView.cameraWidthFov
	local cameraLookAt = self.define.actorView.cameraLookAt
	local actorPosition = self.define.actorView.actorPosition
	actorView:setCameraWidthFov(cameraWidthFov)
	actorView:setCameraLookAt(cameraLookAt[1],cameraLookAt[2],cameraLookAt[3],cameraLookAt[4],cameraLookAt[5],cameraLookAt[6])
	actorView:setActorPosition(actorPosition[1],actorPosition[2],actorPosition[3])

	--角色
	local actor = self:GetActor()
	actor:attachUIModelView(actorView,0,false)
	actorView:playActorAnim(100100, 0);
	actor:addAnimModel(self.define.actorView.actorAnim)
	actor:setBodyType(self.define.actorView.actorBodyType[editType])
	actor:setScale(self.define.actorView.actorScale * 0.85)
	self:ApplyActorSkinInfo(actor,seatInfo)

	--缩放面板
	self:InitScalePanel(seatInfo.scale or self.define.actorView.actorScale)

	--角色默认贴图
	if seatInfo.texture then 
		UIActorBodyManager:resetAvatarTexture(self.define.actorView.actorId,seatInfo.texture.Path)
	else
		UIActorBodyManager:resetAvatarTexture(self.define.actorView.actorId,self.define.actorView.actorDefaultTexPath)
	end 
end

--显示审核状态
function ShopCustomSkinEditView:ShowARTag(editType,seatInfo)
	local arTag = self:GetChild("ARTag", self.bottomPanel)
	if editType == self.define.editType.ar and seatInfo and seatInfo.uploadState then
		local state = seatInfo.uploadState
		if state == 1 then --审核通过
			arTag:Hide()
		elseif state == 2 then --违规
			arTag:Show()
			arTag:SetText(GetS(20310))
		else
			local uploadState = GetInst("ShopService"):GetARUploadState(seatInfo.seatid)
			if uploadState then
				if tonumber(uploadState) == 2 then
					--已上传过，审核中
					arTag:Show()
					arTag:SetText(GetS(20309))
				else 
					arTag:Hide()
				end
			else
				arTag:Hide()
			end
		end
	else
		arTag:Hide()
	end
end

--皮肤数据应用
function ShopCustomSkinEditView:ApplyActorSkinInfo(actor,seatInfo)	
	local style = seatInfo.texture 
	local color = {}
	local id = {}
	--部件
	for k,v in pairs(seatInfo.skin) do 
		local partId = v.cfg.ModelID
		if v.skin and v.skin.Data and v.skin.Data.DyeInfo then
			local colorInfo = {}
			colorInfo.color = v.skin.Data.DyeInfo
			colorInfo.partId = v.skin.ModelID
			colorInfo.partType = v.skin.Part
			table.insert(color,colorInfo)
		end 
		table.insert(id,partId)
	end 
	--风格
	local styleParam = nil
	if style then
		local param = {}
		param.styleInfo = style
		param.body = actor 
		param.isAsyn = true 
		param.asynInterval = 0.05
		styleParam = param
	end 
	--颜色
	local colorParam = nil
	if color then 
		local param = {}
		param.colorInfo = color 
		param.body = actor
		param.isAsyn = true 
		param.asynInterval = 0.05
		colorParam = param
	end

	local seatID = seatInfo.seatid
	local uin    = AccountManager:getUin()
	local seatType = GetInst("ShopDataManager"):GetSeatTypeById(seatID)
	local code, texPath
	local texInfo = GetInst("ShopService"):GetTextureInfo(uin, seatID);
	if seatType == 2 and seatInfo.texture and seatInfo.texture.Path then
		local checked = -1
		if texInfo then checked = GetInst("ShopService"):GetARTexCheckResult(texInfo, seatInfo.texture.Path) end
		if checked == -1 then
			code = 1; texPath =  seatInfo.texture.Path
		else
			--下载并设置AR贴图
			code, texPath = GetInst("ShopService"):VerifyARTexture(uin, seatID)
		end
		GetInst("AvatarBodyManager"):SetARTexPaht({body = actor,code = code, uin = uin, path = texPath})
	end

	--先清理之前的 
	if seatType == 2 then
		code = -1
		if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, seatInfo.texture and seatInfo.texture.Path or "") end
		if GetInst("ShopService"):IsAllDefaultPart(seatInfo, texInfo, code) then
			--穿上默认部件
			GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAll = true})
		else
			GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAllEmpty = true})
		end
	else
		GetInst("AvatarBodyManager"):DelSkinPart({isAll = true,body = actor})
	end 

	if #id ~= 0 then
		if seatType == 2 then
			code = -1
			if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, seatInfo.texture and seatInfo.texture.Path or "") end
			if GetInst("ShopService"):IsAllDefaultPart(seatInfo, texInfo, code) then
				GetInst("AvatarBodyManager"):AddSkinPart({id = id,body = actor,actorView = self:GetActorView(),isAsyn = true,asynInterval = 0.5,style = styleParam,color = colorParam})
			else
				GetInst("AvatarBodyManager"):AddSkinPart({id = id,body = actor,actorView = self:GetActorView(),isAsyn = true,asynInterval = 0.5,style = styleParam,color = colorParam,isClearEmpty = true})
			end
		else
			GetInst("AvatarBodyManager"):AddSkinPart({id = id,body = actor,actorView = self:GetActorView(),isAsyn = true,asynInterval = 0.5,style = styleParam,color = colorParam})
		end 
	else
		if seatType == 2 then
			--AR皮肤，在未添加任何部件的情况下，是完全空白的
			code = -1
			if texInfo then code = GetInst("ShopService"):GetARTexCheckResult(texInfo, seatInfo.texture and seatInfo.texture.Path or "") end
			if GetInst("ShopService"):IsAllDefaultPart(seatInfo, texInfo, code) then
				--穿上默认部件
				GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAll = true})
			else
				GetInst("AvatarBodyManager"):DelSkinPart({body = actor,isAllEmpty = true})
			end
		end 
		if styleParam then
			GetInst("AvatarBodyManager"):SetSkinStyle(styleParam)
		end 
	end 
end

--获取角色模型
function ShopCustomSkinEditView:GetActor()
	return UIActorBodyManager:getAvatarBody(self.define.actorView.actorId,false)
end

--获取角色模型视窗
function ShopCustomSkinEditView:GetActorView()
	return self:GetChild("Role",self.actorPanel)
end

--播放角色模型动画
function ShopCustomSkinEditView:PlayAnim(animId)
	local actor = self:GetActor()
	actor:playAnimBySeqId(animId)
end

--停止角色模型动画
function ShopCustomSkinEditView:StopAnim(animId)
	local actor = self:GetActor()
	actor:stopAnimBySeqId(animId)
end

--显示风格设置面板
function ShopCustomSkinEditView:ShowStyleSettingPanel(styleParam)
	self.styleSettingPanel:Show()

	local hueBar = self:GetChild("BgHueBar",self.styleSettingPanel)
	local saturabilityBar = self:GetChild("BgSaturabilityBar",self.styleSettingPanel)
	local lightnessBar = self:GetChild("BgLightnessBar",self.styleSettingPanel)
	local sharpenBar = self:GetChild("BgSharpenBar",self.styleSettingPanel)
	local solidSwitch = self:GetChild("BgSolidSwitch",self.styleSettingPanel)
	local tintingSwitch = self:GetChild("BgTintingSwitch",self.styleSettingPanel)

	hueBar:SetValue(styleParam.hue)
	saturabilityBar:SetValue(styleParam.saturability)
	lightnessBar:SetValue(styleParam.lightness)
	sharpenBar:SetValue(styleParam.sharpen)
	self:SetStyleSwitchState("BgSolidSwitch",styleParam.solid)
	self:SetStyleSwitchState("BgTintingSwitch",styleParam.tinting)
end

--切换风格开关
function ShopCustomSkinEditView:SetStyleSwitchState(switchKey,state)
	local switch = self:GetChild(switchKey,self.styleSettingPanel)
	local switchName = switch:GetName()
	local bkg = self:GetChild("Bkg",switch)
	local point = self:GetChild("Point",switch)	
	--local onText = self:GetChild("On",switch)
	--local offText = self:GetChild("Off",switch)
	local switchColor = self.define.style.switchColor
	local uiName = switchName .. "Name";

	if state then
		if state == 0 then
			point:SetPoint("right",switchName,"right",0,0)
			if HasUIFrame(uiName) then
				getglobal(uiName):SetText(GetS(21742));	--开:21742
			end
			--onText:SetTextColor(switchColor[1][1],switchColor[1][2],switchColor[1][3])
			--offText:SetTextColor(switchColor[2][1],switchColor[2][2],switchColor[2][3]):Hide();
			
		else
			point:SetPoint("left",switchName,"left",0,0)
			if HasUIFrame(uiName) then
				getglobal(uiName):SetText(GetS(21743));	--关:21743
			end
			--onText:SetTextColor(switchColor[2][1],switchColor[2][2],switchColor[2][3])
			--offText:SetTextColor(switchColor[1][1],switchColor[1][2],switchColor[1][3]):Hide();
		end
	else
		point:SetPoint("right",switchName,"right",0,0)
		if HasUIFrame(uiName) then
			getglobal(uiName):SetText(GetS(21742));	--开:21742
		end
		--onText:SetTextColor(switchColor[1][1],switchColor[1][2],switchColor[1][3])
		--offText:SetTextColor(switchColor[2][1],switchColor[2][2],switchColor[2][3]):Hide();
	end
end

--隐藏风格设置面板
function ShopCustomSkinEditView:HideStyleSettingPanel()
	self.styleSettingPanel:Hide()
end

--角色风格重置
function ShopCustomSkinEditView:ResetActorStyle(styleParam)
	local actor = self:GetActor();

	local barValue = self.define.style.barValue;
	local hue = (styleParam.hue - barValue.offset1) / barValue.halfBase;
	local saturability = (styleParam.saturability - barValue.offset1) / barValue.halfBase;
	local lightness = (styleParam.lightness - barValue.offset1) / barValue.halfBase;
	local sharpen = styleParam.sharpen / barValue.offset2;

	if styleParam.solid == 1 then
		actor:resetAcotorTexture(true);
		actor:alterBodyStyle(hue, saturability, lightness, sharpen, true);
	else
		actor:resetAcotorTexture(false);
		actor:alterBodyStyle(hue, saturability, lightness, sharpen, false);
	end
end

--角色风格设置
function ShopCustomSkinEditView:SetActorStyle(styleParam)
	local actor = self:GetActor();

	local barValue = self.define.style.barValue;
	local hue = (styleParam.hue - barValue.offset1) / barValue.halfBase;
	local saturability = (styleParam.saturability - barValue.offset1) / barValue.halfBase;
	local lightness = (styleParam.lightness - barValue.offset1) / barValue.halfBase;
	local sharpen = styleParam.sharpen / barValue.offset2;

	if styleParam.solid == 1 then
		actor:alterBodyStyle(hue, saturability, lightness, sharpen, true);
	else
		actor:alterBodyStyle(hue, saturability, lightness, sharpen, false);
	end 
end

--角色部件颜色设置
function ShopCustomSkinEditView:SetActorPartStyleColor(param)
	local actor = self:GetActor()
	actor:alterAvatarPartColor((param.hue + 1) / 2,(param.saturability + 1) / 2,(param.lightness + 1) / 2,
	param.partType or 0,param.partId or 0,param.blockIndex or 1)
end

--角色部件颜色设置
function ShopCustomSkinEditView:SetActorPartColor(hsb,partId,partType,colorBlockIndex)
	local param = {}
	param.colorInfo = {} 
	param.colorInfo[1] = {}
	param.colorInfo[1].color = {}
	param.colorInfo[1].color[colorBlockIndex] = {}
	param.colorInfo[1].color[colorBlockIndex][1] = colorBlockIndex
	param.colorInfo[1].color[colorBlockIndex][2] = hsb[1]
	param.colorInfo[1].color[colorBlockIndex][3] = hsb[2]
	param.colorInfo[1].color[colorBlockIndex][4] = hsb[3]
	param.colorInfo[1].partId = partId
	param.colorInfo[1].partType = partType
	param.body = self:GetActor()
	param.isAsyn = false  
	GetInst("AvatarBodyManager"):SetSkinPartColor(param)
end

--角色贴图重置
function ShopCustomSkinEditView:ResetActorTexture()
	local actor = self:GetActor()
	actor:resetAcotorTexture(false)
end

--角色缩放设置
function ShopCustomSkinEditView:SetActorScale(scale)
	local actor = self:GetActor()
	actor:setScale(scale * 0.85)
end

--显示缩放面板
function ShopCustomSkinEditView:ShowScalePanel(isShow)
	local scalePanel = self:GetChild("ScalePanel",self.bottomPanel)
	if isShow ~= nil then
		if isShow then 
			scalePanel:Show()
		else
			scalePanel:Hide()
		end 
	else
		if scalePanel:IsShown() then 
			scalePanel:Hide()
		else
			scalePanel:Show()
		end 
	end 
end

--设置缩放条宽度
function ShopCustomSkinEditView:SetScaleBarWidth(width)
	local scalePanel = self:GetChild("ScalePanel",self.bottomPanel)
	local barFront = self:GetChild("BarPro",scalePanel)
	barFront:ChangeTexUVWidth(width)
    barFront:SetWidth(width)
end

--设置缩放条值
function ShopCustomSkinEditView:SetScaleBarVal(value)
	local scalePanel = self:GetChild("ScalePanel",self.bottomPanel)
	local barVal = self:GetChild("Val",scalePanel)
  	barVal:SetText(value .. self.define.actorView.actorScaleSuffix)
end

--部件刷新
function ShopCustomSkinEditView:UpdatePartCell(index,skinPartDefs,tryOnSkinParts)
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local cell,uiIndex = self.dressPartListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = self.dressPartListView:GetName() .. "Item" .. uiIndex 
		local templateName = "ShopCustomSkinEditPartBtn"
		local tableViewName = self.dressPartListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	cell:Show()
	--根据数据刷新cell
	self:UpdatePartCellUI(index,skinPartDefs,tryOnSkinParts,cell)

	--返回cell
	return cell
end

--部件UI刷新
function ShopCustomSkinEditView:UpdatePartCellUI(index,skinPartDefs,tryOnSkinParts,cell)
	local partDef = skinPartDefs[index]
	if partDef then 
		--图标
		self:UpdatePartCellIcon(cell,partDef)
		--体验状态
		self:UpdatePartCellExperienceState(cell,partDef)
		--标签
		self:UpdatePartCellTag(cell,partDef)
		--价格
		self:UpdatePartCellCost(cell,partDef)
		--选中状态
		self:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
	end
end

--部件图标刷新
function ShopCustomSkinEditView:UpdatePartCellIcon(cell,partDef)
	local icon = self:GetChild("Icon",cell)
	if GetInst("ShopService"):CheckSkinPartRes(partDef.ModelID,nil,icon) == 0 then 
		--资源已下载
		icon:SetTexture(string.format(self.define.dress.part.iconPath,partDef.ModelID))
	else
		--资源未下载
		icon:SetTexture(self.define.dress.part.defaultIconPath)
	end 
end

--部件体验状态刷新
function ShopCustomSkinEditView:UpdatePartCellExperienceState(cell,partDef)
	if partDef.serverTag == GetInst("ShopDataManager").define.skinPartExperienceTag then 
		local leftTime = partDef.ownedTime - AccountManager:getSvrTime()
		if partDef.ownedTime > 0 and leftTime > 0 then 
			--体验中
			self:GetChild("ExperienceLimit",cell):Show()
		else
			self:GetChild("ExperienceLimit",cell):Hide()
		end 
	else
		self:GetChild("ExperienceLimit",cell):Hide()
	end 
end

--部件标签刷新
function ShopCustomSkinEditView:UpdatePartCellTag(cell,partDef)
	local tag = self:GetChild("Tag",cell)
	if partDef.Tag == GetInst("ShopDataManager").define.skinPartLimitSaleTag then
		--限时
		if GetInst("ShopDataManager"):GetSkinPartIsInLimitSale(partDef.ModelID) then
			local leftTime = partDef.EndTime - AccountManager:getSvrTime()
			local day = math.floor(leftTime / self.define.dayTimeBase)
			self:GetChild("Bg",tag):SetTexUV("label_shop_time")
			self:GetChild("Name",tag):SetText(GetS(self.define.leftDayTips,day))
			tag:Show()
		else
			tag:Hide()
		end
	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartSpecialPriceTag then
		--特惠
		self:GetChild("Bg",tag):SetTexUV("label_shop_sale")
		self:GetChild("Name",tag):SetText(GetS(self.define.specialPriceTips))
		tag:Show()
	elseif partDef.Tag == GetInst("ShopDataManager").define.skinPartHotSaleTag then
		--热卖
		self:GetChild("Bg",tag):SetTexUV("label_shop_hot")
		self:GetChild("Name",tag):SetText(GetS(self.define.hotSaleTips))
		tag:Show()
	else
		tag:Hide()
	end
end

--部件价格刷新
function ShopCustomSkinEditView:UpdatePartCellCost(cell,partDef)
	local cost = self:GetChild("Cost",cell)
	local function showCost()
		--图标
		local icon = self:GetChild("Icon",cost)
		icon:SetTextureHuiresXml("ui/mobile/texture2/common_icon.xml")
		if partDef.CostType == self.define.costType.bean then 
			icon:SetTexUV("icon_bean")
		else
			icon:SetTexUV("icon_coin")
		end 
		--价格
		local text = self:GetChild("Text",cost)
		text:SetText(partDef.Num)
	end 
	if partDef.ownedTime ~= 0 then 
		--已拥有
		if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(partDef.ModelID) == 0 then 
			cost:Hide()
		else
			cost:Show()
			showCost()
		end 
	else
		--未拥有
		cost:Show()
		showCost()
	end 
end

--部件选中状态刷新
function ShopCustomSkinEditView:UpdatePartCellCheckState(cell,partDef,tryOnSkinParts)
	local check = self:GetChild("Check",cell)
	if tryOnSkinParts and tryOnSkinParts[partDef.Part] and tryOnSkinParts[partDef.Part].cfg and tryOnSkinParts[partDef.Part].cfg.ModelID
	and tryOnSkinParts[partDef.Part].cfg.ModelID == partDef.ModelID then
		--正在使用
		check:Show()
	else
		check:Hide()
	end 
end

--获取缩放条的值
function ShopCustomSkinEditView:GetScaleBarValue()
	local scalePanel = self:GetChild("ScalePanel",self.bottomPanel)
	local scaleBar = self:GetChild("Bar",scalePanel)
	return scaleBar:GetValue()
end

--获取名字
function ShopCustomSkinEditView:GetName()
	local name = self:GetChild("EditNameBox",self.centerPanel)
	return name:GetText()
end

--显示调色按钮
function ShopCustomSkinEditView:ShowColorBlockBtns(skinPart)
	self.colorBlocks:Show()

	if skinPart and skinPart.cfg and skinPart.cfg.RGBA then 
		for i = 1,self.define.colorBlock.blockNum do 
			local blockBtn = self:GetChild("Btn" .. i,self.colorBlocks)
			local partColor = loadstring("return " .. skinPart.cfg.RGBA)()
			if partColor and #partColor > 0 and partColor[i] then 
				blockBtn:Show()
				if skinPart.skin and skinPart.skin.Data and skinPart.skin.Data.DyeInfo and #skinPart.skin.Data.DyeInfo > 0 
				and skinPart.skin.Data.DyeInfo[i] and #skinPart.skin.Data.DyeInfo[i] == 4 then 
					local dyeInfo = skinPart.skin.Data.DyeInfo
					local useSingleColor = {}
					useSingleColor[1] = math.floor(dyeInfo[i][2] * 255)
					useSingleColor[2] = math.floor(dyeInfo[i][3] * 255)
					useSingleColor[3] = math.floor(dyeInfo[i][4] * 255)
					self:GetChild("Icon",blockBtn):SetColor(useSingleColor[1],useSingleColor[2],useSingleColor[3])
				else
					local useSingleColor = {}
					if #partColor[i] == 4 then
						useSingleColor[1] = partColor[i][2]
						useSingleColor[2] = partColor[i][3]
						useSingleColor[3] = partColor[i][4]	
					else
						useSingleColor[1] = 255
						useSingleColor[2] = 255
						useSingleColor[3] = 255
					end
					self:GetChild("Icon",blockBtn):SetColor(useSingleColor[1],useSingleColor[2],useSingleColor[3])
				end 
			else
				blockBtn:Hide()
			end 
		end 
	end 
end

--隐藏调色按钮
function ShopCustomSkinEditView:HideColorBlockBtns()
	self.colorBlocks:Hide()
end

--刷新色块索引选中状态
function ShopCustomSkinEditView:UpdateColorBlockBtnState(blockIndex)
	for i = 1, self.define.colorBlock.blockNum do
		local blockBtn = self:GetChild("Btn" .. i,self.colorBlocks)
		if blockIndex == i then
			self:GetChild("Check",blockBtn):Show()
		else
			self:GetChild("Check",blockBtn):Hide()
		end
	end
end

--显示调色板
function ShopCustomSkinEditView:ShowColorPanel(blockIndex,blockHSB)
	--滑动条
	self:GetChild("ModulationHueBar",self.colorPanel):SetValue(blockHSB[1] * 100)
	self:GetChild("ModulationSaturabilityBar",self.colorPanel):SetValue(blockHSB[2] * 100)
	self:GetChild("ModulationLuminanceBar",self.colorPanel):SetValue(blockHSB[3] * 100)
	--位置
	local blockBtn = self:GetChild("Btn" .. blockIndex,self.colorBlocks)
	self.colorPanel:SetPoint("topleft",blockBtn:GetName(),"topleft",self.define.colorPanel.offsetX,self.define.colorPanel.offsetY)
	--显示
	self.colorPanel:Show()
end

--隐藏调色板
function ShopCustomSkinEditView:HideColorPanel()
	self.colorPanel:Hide()
end