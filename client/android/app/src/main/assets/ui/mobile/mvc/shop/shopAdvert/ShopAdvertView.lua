--声明
local ShopAdvertView = Class("ShopAdvertView",ClassList["UIBaseView"])

--创建
function ShopAdvertView:Create(param)
	return ClassList["ShopAdvertView"].new(param)
end

--初始化
function ShopAdvertView:Init()
	self.advertTip = getglobal("ShopAdvertPage1ActorTip")
	self.playAdBtn = getglobal("ShopAdvertPage1ActorPlayAdBtn")
	self.miniPoint = getglobal("ShopAdvertPage1PartViewTopPointText")
	self.actorView = getglobal("ShopAdvertPage1ActorPanelView")
	self.partView = getglobal("ShopAdvertPage1PartViewSliding")
	self.partListView = getglobal("ShopAdvertPage1PartViewListView")
	self.updatePartTime = getglobal("ShopAdvertPage1PartViewTopLabTime")
	self.msgbox = getglobal("MiniPointMsgboxFrame")
	self.playAdBtn1 = getglobal("MiniPointMsgboxFrameGetPointBtn")
    self.playAdNumTxt = getglobal("MiniPointMsgboxFrameReward")
end


--初始化模型
function ShopAdvertView:InitActor(param)
	self.actorType = 1
	self.actorId = param.actorId
	self.customActor = param
	self.actor = UIActorBodyManager:getAvatarBody(param.actorId,false)
	self.actor:setBodyType(param.actorBodyType)
	self.actor:setScale(param.actorScale)
	self.actor:addAnimModel(param.actorAnimType)
	self.actor:playAnimBySeqId(param.actorAnimId)
	self.actor:addAvatarPartModel(param.actorDefaultSkin[1].partId,param.actorDefaultSkin[1].partType)
	self.actor:addAvatarPartModel(param.actorDefaultSkin[2].partId,param.actorDefaultSkin[2].partType)
	self.actor:addAvatarPartModel(param.actorDefaultSkin[3].partId,param.actorDefaultSkin[3].partType)
	self.actor:attachUIModelView(self.actorView,0,false)
	self.actorView:setCameraWidthFov(param.cameraWidthFov)
	self.actorView:setCameraLookAt(param.cameraLookAt[1],param.cameraLookAt[2],param.cameraLookAt[3],param.cameraLookAt[4],param.cameraLookAt[5],param.cameraLookAt[6])
	self.actorView:setActorPosition(param.actorPosition[1],param.actorPosition[2],param.actorPosition[3])
	self.actorView:setRotateAngle(param.actorRotateAngle)
end


function ShopAdvertView:GetActorView()
	return self.actorView
end
function ShopAdvertView:GetActor()
	return self.actor
end
--播放角色模型动画
function ShopAdvertView:PlayAnim(animId)
	self.actor:playAnimBySeqId(animId)
end

--停止角色模型动画
function ShopAdvertView:StopAnim(animId)
	self.actor:stopAnimBySeqId(animId)
end

--初始化固件列表
function ShopAdvertView:InitPartTab(partTabDta)
	--部件类型列表
	local y = partTabDta.offsetY
	for i = 1,#partTabDta.partTypes do

		local aPartType = partTabDta.partTypes[i]
		local aPartBtn = self:GetChild("Btn" .. i,self.partView)
		local aPartName = self:GetChild("Name",aPartBtn)
		local aPartIcon = self:GetChild("Icon",aPartBtn)
		local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
		aPartName:SetText(GetS(aPartType.nameID))
		aPartIcon:SetTexUV(aPartType.icon)
		aPartCheckedIcon:SetTexUV(aPartType.icon)
		if aPartType.bHide == true then
			aPartBtn:Hide()
        else
            
			aPartBtn:SetPoint("topright", "ShopAdvertPage1PartViewSlidingPlane","topright",partTabDta.offsetX,y)
			y = y + partTabDta.tabHeight
		end

	end

end

--选择部件标签
function ShopAdvertView:SelectPartTab(partViewData)
	if partViewData then
		for i = 1,#partViewData.partTypes do
			local aPartType = partViewData.partTypes[i]
			local aPartBtn = self:GetChild("Btn" .. i,self.partView)
			local aPartName = self:GetChild("Name",aPartBtn)
			local aPartIcon = self:GetChild("Icon",aPartBtn)
			local aPartCheckedIcon = self:GetChild("CheckedIcon",aPartBtn)
			local aPartNormal = self:GetChild("Normal",aPartBtn)
			local aPartChecked = self:GetChild("Checked",aPartBtn)

			if i == partViewData.selectTabIndex then 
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
	self:RefreshPartListView(true)
end

function ShopAdvertView:UpdateMiniPoint(miniPoint)
	self.miniPoint:SetText(miniPoint)
end
--
function ShopAdvertView:RefreshPartListView(isStatic)
	local isStatic = isStatic or false
	local width = self.partListView:GetRealWidth2()
	local height = self.partListView:GetRealHeight2()
	self.partListView:initData(width,height,0,3,isStatic)
end

function ShopAdvertView:GetPartListView()
	return self.partListView
end

function ShopAdvertView:UpdateAdTipInfo(tipInfo)

	 local playAdNum = self:GetChild("Reward",self.advertTip)
	 local adNum_s = "("..tipInfo.playAdNum.."/"..tipInfo.playAdMaxNum..")"
	 playAdNum:SetText(adNum_s)
	 self.playAdNumTxt:SetText(adNum_s)
	if t_ad_data.canShow(tipInfo.adPosition) and tipInfo.playAdNum < tipInfo.playAdMaxNum then
		self.playAdBtn:Enable()
		self.playAdBtn1:Enable()
		self.define.playBtnisEnable = true
		local curWatchADType, id = t_ad_data.getWatchADIDAndType(tipInfo.adPosition);
		statisticsGameEventNew(1300, id or "",43,"","","",GetCurrentCSRoomId())
		if AccountManager.ad_show then
			AccountManager:ad_show(tipInfo.adPosition);
		end
	else
		self.define.playBtnisEnable = false
		self.playAdBtn:Disable()
		self.playAdBtn1:Disable()
	end

end

function ShopAdvertView:UpdateTime(time)
	self.updatePartTime:SetText(time)
end


--滑动列表要通过C++回调 ShopAdvertCtrl ，初始化initData，
function ShopAdvertPage1PartViewListView_tableCellAtIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopAdvert"):ListViewCellAtIndex(index)
end

function ShopAdvertPage1PartViewListView_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ShopAdvert"):NumberOfCellsInListView()
end

function ShopAdvertPage1PartViewListView_tableCellSizeForIndex(tableView,index)
	return GetInst("UIManager"):GetCtrl("ShopAdvert"):ListViewCellSizeForIndex(index)
end


function ShopAdvertPage1PartViewListView_tableCellAtIndex(tableView,index)
    return GetInst("UIManager"):GetCtrl("ShopAdvert"):UpdateCell(index)
end

function ShopAdvertPage1PartViewListView_tableCellWillRecycle(tableView,cell)
	if cell then cell:Hide() end 
end

function ShopAdvertView:ListViewCellAtIndex(index) 
	--LUA的索引跟C++相差1
	local index = index + 1
	--从缓存中取cell复用
	local cell,uiIndex = self.partListView:dequeueCell(0)
	--没有可复用的，创建cell
	if not cell then 
		local typeName = "Button"
		local itemName = self.partListView:GetName() .. "Cell" .. uiIndex 
		local templateName = "ShopAdvertPartCell"
		local tableViewName = self.partListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end 
	if uiIndex ~=0 then
		local buyBtn = self:GetChild("Cell" .. uiIndex.."BuyBtn",self.partListView)
	    buyBtn:Show()
	end
	
	cell:Show()

	return cell
end

--更新每项Cell partInfo:内容 parts:选中项
function ShopAdvertView:UpdateCell(tabIndex,index,partInfo,parts)
	--index = index + 1
	local templateName = "ShopAdvertPartCell"
	local cell,uiIndex = self.partListView:dequeueCell(0,templateName)
	if not cell then
		local typeName = "Button"
		local itemName = self.partListView:GetName() .. "Cell" .. uiIndex
		local templateName = "ShopAdvertPartCell"
		local tableViewName = self.partListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	local icon = self:GetChild("Icon",cell)
	SetItemIcon(icon,partInfo.ItemID);
	local taGNum = self:GetChild("TagName",cell)
	if partInfo.Tag == 0 then
		taGNum:SetText(partInfo.Num..GetS(6282))
	elseif partInfo.Tag == 1 then
		taGNum:SetText(GetS(30088))
	elseif partInfo.Tag == 2 then
		taGNum:SetText(GetS(30101))
	elseif partInfo.Tag == 3 then
		taGNum:SetText(GetS(30090))
	end

	local buyBtn = self:GetChild("BuyBtn",cell)
	local useBtn = self:GetChild("UseBtn",cell)
	local Cost = self:GetChild("Cost",buyBtn)
	Cost:SetText(partInfo.Cost)
	if  tabIndex == 1 then
		local skinTime = AccountManager:getAccountData():getSkinTime(partInfo.Skin)
		if parts and partInfo.Skin == parts.Skin then
			self:UpdatePartCellUI(true,cell)
		elseif cell then
			self:UpdatePartCellUI(false,cell)
		end
		if skinTime == 0 and self.define.buyDoneSkinId ~= partInfo.Skin then
			buyBtn:Show()
			useBtn:Hide()
		else
			buyBtn:Hide()
			useBtn:Show()
		end
	elseif tabIndex == 2 then
		local partDef = GetInst("ShopDataManager"):GetSkinPartDefById(partInfo.Avatar)
		local tryOnPartDef = parts[partDef.Part]
		if tryOnPartDef and tryOnPartDef.partDef and partDef.ModelID == tryOnPartDef.partDef.ModelID and tryOnPartDef.tag and tryOnPartDef.tag == partInfo.Tag then
			self:UpdatePartCellUI(true,cell)

		elseif cell then
			self:UpdatePartCellUI(false,cell)
		end
		if partDef.ownedTime ~= -1 then
			buyBtn:Show()
			useBtn:Hide()
		else
			buyBtn:Hide()
			useBtn:Show()
		end
	else
		buyBtn:Show()
		useBtn:Hide()
		if parts and partInfo.ItemID == parts.ItemID then
			self:UpdatePartCellUI(true,cell)
		else
			self:UpdatePartCellUI(false,cell)
		end
	end
	local redTagBg = self:GetChild("TagBg", cell)
	redTagBg:SetTexUV("label_shop_num")
	cell:Show()
	local freeIcon = self:GetChild("FreeIcon", cell)
	freeIcon:Hide()
	local icon = self:GetChild("Icon", cell)
	icon:Show()
	return cell

end

function ShopAdvertView:TimeTick()

end

function ShopAdvertView:SwitchActor(type,param)

	if self.actorType == type and type == 1 then
		return
	elseif self.actorType == type and type == 2 and param.ID == self.actorId then
		type = 1
	end

	if self.actorType then
		if self.actorType == 1 then
			local actor = UIActorBodyManager:getAvatarBody(self.customActor.actorId,false)
			actor:detachUIModelView(self.actorView)
		else
			local actor = UIActorBodyManager:getSkinBody(self.actorId,false)
			actor:detachUIModelView(self.actorView)
		end
	end
	self.actorType = type;
	if type == 1 then
		self.actor = UIActorBodyManager:getAvatarBody(self.customActor.actorId,false)
		self.actor:attachUIModelView(self.actorView,0,false)
		self.actor:setScale(1.2)
	elseif type == 2 then
		self.actorId = param.ID
		self.skinActor = param
		self.actor = UIActorBodyManager:getSkinBody(param.ID,false)
		self.actor:attachUIModelView(self.actorView,0,false)
		self.actor:setScale(1.4)
	end

end

function ShopAdvertView:UpdateActor()
	if self.actorType == 1 then
		self.actor:setScale(1.2)
	elseif self.actorType == 2 then
		self.actor:setScale(1.4)
	end
end

function ShopAdvertView:UpdatePartCellUI(selcet,cell)
	local check = self:GetChild("Check",cell)
	local useBtn = self:GetChild("UseBtn",cell)
	if selcet then
		--正在使用，显示取消
		self:GetChild("Name",useBtn):SetText(GetS(3018))
		self:GetChild("Name",useBtn):SetTextColor(54, 53, 53);
		self:GetChild("Bg",useBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
		self:GetChild("Bg",useBtn):SetTexUV("btn_middle_empty")
		check:Show()
	else
		--未使用，显示试穿
		self:GetChild("Name",useBtn):SetText(GetS(9283))
		self:GetChild("Name",useBtn):SetTextColor(51, 55, 55);
		self:GetChild("Bg",useBtn):SetTextureHuiresXml("ui/mobile/texture2/common.xml")
		self:GetChild("Bg",useBtn):SetTexUV("btn_middle_blue")
		check:Hide()
	end
end

--解绑角色
function ShopAdvertView:DetachAllActor()
    self.actor:detachUIModelView(self.actorView)
end

--绑定所有角色
function ShopAdvertView:AttachAllActor()
	self.actor:attachUIModelView(self.actorView,0,false)
end

function ShopAdvertView:ShowMsgbox(Cost,itemID,itemDes,miniPoint)
	self:GetChild("Name",self.msgbox):SetText(GetS(30115,Cost))
	local icon = self:GetChild("Icon",self.msgbox)
	SetItemIcon(icon,itemID)
	local iconName = self:GetChild("IconName",self.msgbox)
	iconName:SetText(itemDes)

	if Cost > miniPoint then
		self:GetChild("GetBtnIcon",self.msgbox):Show()
		self:GetChild("GetBtnText",self.msgbox):SetText("#cf62d2d"..miniPoint.."#n/"..Cost.."")
	else
		self:GetChild("GetBtnIcon",self.msgbox):Hide()
		self:GetChild("GetBtnText",self.msgbox):SetText(GetS(3010))
	end

	self.msgbox:Show()
end

function ShopAdvertView:HideMsgbox()
	self.msgbox:Hide()
end

function ShopAdvertView:UpdateMsgboxBtnText(Cost,miniPoint)
    if getglobal("MiniPointMsgboxFrameGetBtnText"):IsShown() and Cost then
        getglobal("MiniPointMsgboxFrameGetBtnText"):SetText("#cf62d2d"..miniPoint.."#n/"..Cost.."")
    end

end

function ShopAdvertView:UpdateFreeBagCell( redTag)
	local templateName = "ShopAdvertPartCell"
	local cell,uiIndex = self.partListView:dequeueCell(0,templateName)
	if not cell then
		local typeName = "Button"
		local itemName = self.partListView:GetName() .. "Cell" .. uiIndex
		local templateName = "ShopAdvertPartCell"
		local tableViewName = self.partListView:GetName()
		cell = UIFrameMgr:CreateFrameByTemplate(typeName,itemName,templateName,tableViewName)
	end
	cell:Show()

	local buyBtn = self:GetChild("BuyBtn",cell)
	local useBtn = self:GetChild("UseBtn",cell)
	buyBtn:Hide()
	useBtn:Show()
	if redTag then
		self:GetChild("RedDot", useBtn):Show()
	else
		self:GetChild("RedDot", useBtn):Hide()
	end
	local redTagBg = self:GetChild("TagBg", cell)
	redTagBg:SetTexUV("label_shop_red")
	local bgText = self:GetChild("TagName", cell)
	bgText:SetText(GetS(362))
	local freeIcon = self:GetChild("FreeIcon", cell)
	freeIcon:Show()
	local icon = self:GetChild("Icon", cell)
	icon:Hide()
	self:GetChild("Bg",useBtn):SetTexUV("btn_middle_yellow")
	self:GetChild("Name",useBtn):SetText(GetS(362))
	return cell
end

--更新页签显示状态
function ShopAdvertView:UpdateTab(curTabType)
	for i = 1,#self.define.tabs do
		local btn,name,normal,checked 
		btn = self:GetChild("Btn" .. i,self.root)
		name = self:GetChild("Name",btn)
		normal = self:GetChild("Normal",btn)
		checked = self:GetChild("Checked",btn)
		name:SetText(GetS(self.define.tabs[i].nameID))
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

--隐藏子页
function ShopAdvertView:HidePage(tabType)
	local page = self:GetChild("Page" .. tabType,self.root)
	if page then
		page:Hide()
	end
end

--显示子页
function ShopAdvertView:ShowPage(tabType)
	local page = self:GetChild("Page" .. tabType,self.root)
	if page then
		page:Show()
	end
end

--展示福利抽奖按钮红点
function ShopAdvertView:ShowLotteryBtnRedTag(bShow)
	local RedFrame = self:GetChild("RedFrame",self.root)
	if RedFrame then
		if bShow == true then
			RedFrame:Show()
		else
			RedFrame:Hide()
		end
	end
end

--是否展示迷你点tab页签
function ShopAdvertView:ShowLotteryBtn(bShow)
	if bShow == false then
		getglobal("ShopAdvertBtn2"):Hide()
	else
		getglobal("ShopAdvertBtn2"):Show()
	end
	
end