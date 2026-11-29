--声明
local ShopCustomSkinEditCtrl = Class("ShopCustomSkinEditCtrl",ClassList["UIBaseCtrl"])

--创建
function ShopCustomSkinEditCtrl:Create(param)
	return ClassList["ShopCustomSkinEditCtrl"].new(param)
end

--初始化
function ShopCustomSkinEditCtrl:Init(param)
	--界面常量定义
	--标题
	self.define.titles = 
	{
		{content = GetS(9250), offset = 30},
		{content = GetS(20232),offset = 30},
		{content = GetS(20232),offset = 50},
		{content = GetS(21230),offset = 30},
	}
	--编辑类型
	self.define.editType = 
	{
		none = 0,
		--普通的定制皮肤
		normal = 1, 
		--AR定制皮肤
		ar = 2,
		--从工厂进入AR定制皮肤
		arFactory = 3,
		--插件库定制皮肤
		plugin = 4,
	}
	--页签类型
	self.define.tabType =
	{
		none =  0,
		dress = 1,
		anim =  2,
		style = 3,
	}
	--消耗资源
	self.define.costType = 
	{
		none = 0,
		prop_exCoin = 1,
		coin = 2,
		prop = 3,
		bean = 4,
		prop_exBean = 5,
	}
	--页签
	self.define.tabs = 
	{
		{index = 1,tag = "ShopCustomSkinEditPage1",bHide = false,nameID = 9201, icon = "icon_dress_n",  nColor = {158,225,231},cColor = {255,153,63}},
		{index = 2,tag = "ShopCustomSkinEditPage2",bHide = false,nameID = 20214,icon = "icon_animation",nColor = {158,225,231},cColor = {255,153,63}},
		{index = 3,tag = "ShopCustomSkinEditPage3",bHide = false,nameID = 20215,icon = "icon_style",    nColor = {158,225,231},cColor = {255,153,63}},
	}
	self.define.tabsOffset = 28
	--角色视图参数
	self.define.actorView = 
	{
		cameraWidthFov = 40,
		cameraLookAt = {0,220,-1200,0,128,0},
		actorPosition = {0,85,-620},
		actorScale = 1.0,
		actorScaleMin = 0.9,
		actorScaleMax = 1.1,
		actorScaleBase = 500,
		actorScaleBarBase = 50,
		actorScaleBarWidth = 298,
		actorScaleSuffix = GetS(6279),
		actorId = 5000,
		actorAnim = 2,
		actorBodyType = {3,4,4,3},
		actorDefaultSkin =
		{
			{partId = 2,partType = 1},
			{partId = 3,partType = 4},
			{partId = 4,partType = 6},
		},
		actorDefaultTexPath = "entity/player/player12/body.png",
		actorOffsetPosX = 70,
		actorOffsetPosY = 350,
	}
	--服装
	self.define.dress = 
	{
		--部件类型
		partTypes = 
		{
			{index = 1, nameID = 9235,icon = "icon_custom_head.png"},	--头
			{index = 2, nameID = 9236,icon = "icon_custom_Expression"},	--表情
			{index = 3, nameID = 9237,icon = "icon_custom_mask.png"},	--面饰
			{index = 4, nameID = 9238,icon = "icon_custom_cloth.png"},	--上衣
			{index = 5, nameID = 9278,icon = "icon_custom_hands.png"},	--手套
			{index = 6, nameID = 9239,icon = "icon_custom_pants.png"},	--裤子	
			{index = 7, nameID = 9240,icon = "icon_custom_shoes.png"},	--鞋子
			{index = 8, nameID = 9241,icon = "icon_custom_back.png"},	--背饰
			{index = 9, nameID = 9279,icon = "icon_custom_foot.png"},	--脚印
		},
		offsetX = -15,
		offsetY = 12,
		tabHeight = 68,
		--部件列表
		partListView = 
		{
			width = 250,
			height = 540,
			cellCountOfRow = 2,
			startOffsetX = 15,
			offsetX = 116,
			offsetY = 10,
			cellWidth = 103,
			cellHeight = 106,
		},
		part = 
		{
			iconPath = "ui/roleicons/avatar_icon1000_%s.png",
			defaultIconPath = "ui/roleicons/sdjm_bd07_no.png",
			sortBase1 = 1000000,
			sortBase2 = 10000,
			sortBase3 = 100,
		}
	}
	--动画
	self.define.anim = 
	{
		--待机动画ID
		idleId = 100100,
		--随机动画
		randomAnimId1 = 100163,
		randomAnimId2 = 100130,
		--动画类型
		animTypes = 
		{
			{index = 1, nameID = 20218, id = 100212},	--出场
			{index = 2, nameID = 20219, id = 100101},	--行走
			{index = 3, nameID = 20220, id = 100103},	--坐下
			{index = 4, nameID = 4648,  id = 100102},	--睡觉
			{index = 5, nameID = 20221, id = 100210},	--耍帅	
			{index = 6, nameID = 20222, id = 100213},	--舞蹈
			{index = 7, nameID = 20240, id = 100131},	--感谢	
			{index = 8, nameID = 20241, id = 100140},	--挥手
			{index = 9, nameID = 20250, id = 100162}, 	--思考
			{index = 10,nameID = 20251, id = 100159}, 	--哭泣
			{index = 11,nameID = 20252, id = 100158}, 	--生气
			{index = 12,nameID = 20253, id = 100211}, 	--开心
			{index = 13,nameID = 270,   id = 100155}, 	--胜利
			{index = 14,nameID = 20254, id = 100157}, 	--倒地
			{index = 15,nameID = 20255, id = 100133}, 	--摆姿势
		},
		offsetX = -15,
		offsetY = 12,
		tabHeight = 68,
	}
	--风格
	self.define.style = 
	{
		--风格类型
		styleTypes = 
		{
			{index = 1,nameID = 20216,icon = "sdjm_icon_fgf"},	--复古
			{index = 2,nameID = 20217,icon = "sdjm_icon_hl",},	--活力	
			{index = 3,nameID = 4544, icon = "sdjm_icon_zdy"},	--自定义	
		},
		offsetX = -11,
		offsetY = 5,
		tabHeight = 130,
		switchColor = 
		{
			{255,255,255},
			{55,54,4},
		},
		barValue =
		{
			base = 100,
			halfBase = 50,
			offset1 = 50,
			offset2 = 10,
		},
		barType = 
		{
			none = 0,
			hue = 1,
			saturability = 2,
			lightness = 3,
			sharpen = 4,
			solid = 5,
			tinting = 6,
		},
	}
	--隐藏按钮
	self.define.hideUIBtn = 
	{
		{offsetX = 2, angle = 0},
		{offsetX = -2,angle = 180},
	}
	--重置穿戴TIPS
	self.define.clearPartsTips = 1518
	--重拍TIPS
	self.define.remakeTips = 20256
	--PC的提示区别于手机端
	if ClientMgr:isPC() then
		self.define.remakeTips = 20341
	end
	--弹窗类型
	self.define.messageBoxType = 5
	--账号封停
	self.define.accountTips = 762
	--默认坑位信息
	self.define.defaultSeatInfo = 
	{
		scale = 1,
		skin = 
		{
			[1] = 
			{
				cfg = GetInst("ShopDataManager"):GetSkinPartDefById(2)
			},
			[4] = 
			{
				cfg = GetInst("ShopDataManager"):GetSkinPartDefById(3)
			},
			[6] = 
			{
				cfg = GetInst("ShopDataManager"):GetSkinPartDefById(4)
			},
		},
		texture = nil,
		seatid = 0,
		status = "used",
		name = GetS(9255),
		ts = 0,
	}
	--保存
	self.define.save = 
	{
		success = 20224,
		success2 = 3940,
		failed = 3941,
	}
	--基数
	self.define.dayTimeBase = 86400
	--剩余天数
	self.define.leftDayTips = 9009
	--特惠
	self.define.specialPriceTips = 950
	--热卖
	self.define.hotSaleTips = 9285
	--色块按钮
	self.define.colorBlock = 
	{
		blockNum = 3,
	}
	--调色板
	self.define.colorPanel = 
	{
		offsetX = 55,
		offsetY = -23,
	}
	--颜色类型
	self.define.colorType = 
	{
		hue = 1,
		saturability = 2,
		luminance = 3,
	}
end

--启动
function ShopCustomSkinEditCtrl:Start()
	--注册关闭按钮事件
	UITemplateBaseFuncMgr:registerFunc("ShopCustomSkinEditCloseBtn",function () self:CloseBtnClicked() end)
	--注册帮助按钮事件
	UITemplateBaseFuncMgr:registerFunc("ShopCustomSkinEditHelpBtn",function () self:HelpBtnClicked() end)
	--初始化左侧面板
	self.view:InitLeftPanel()
end

--刷新
function ShopCustomSkinEditCtrl:Refresh()
	local incomingParam = self.model:GetIncomingParam()

	if incomingParam then 
		--设置当前编辑类型
		self.model:SetCurEditType(incomingParam.editType)

		--初始化坑位信息
		self.model:InitSeatInfo()
		
		--组织部件数据
		self.model:OrganizeSkinPartDefs()

		--显示帮助按钮
		self.view:ShowHelpBtn(incomingParam.editType)

		--显示重拍按钮
		self.view:ShowRemakeBtn(incomingParam.editType)

		--显示分享按钮
		self.view:ShowShareBtn(incomingParam.editType)

		--显示风格页签
		self.view:ShowStyleTab(incomingParam.editType)

		--设置标题
		self.view:SetTitleText(incomingParam.editType) 

		-- 显示背景
		self.view:ShowBkg(incomingParam.editType)

		--切换到指定页签
		self:ChangeTab(self.define.tabType.dress)

		--显示角色
		self.view:ShowActor(incomingParam.editType,self.model:GetSeatInfo())

		--显示审核状态
		self.view:ShowARTag(incomingParam.editType,self.model:GetSeatInfo())

		--最终选择的风格
		self.finalStyleTabType = 0
	end
end

--重置
function ShopCustomSkinEditCtrl:Reset()
	--将编辑模式还原为默认模式
	self.model:SetCurEditType(self.define.editType.normal)
	--将当前页签选中服饰
	self.model:SetCurTabType(self.define.tabType.dress)
	--将当前显示页签页面隐藏
	for i = 1,#self.define.tabs do
		self.model:DeleteTabFromOpenList(i)
		self.view:HidePage(i)
	end 
	--将UI设置为全部显示
	self.model:SetIsShowUI(true)
	--将当前部件页签选中第一个
	self.model:SetCurPartTabType(self.define.dress.partTypes[1].index)
	--将播放动画停止
	local curAnimTabType = self.model:GetCurAnimTabType()
	if curAnimTabType ~= 0 then
		local curAnimId = self.define.anim.animTypes[curAnimTabType].id
		self.view:StopAnim(curAnimId)
		self.view:PlayAnim(self.define.anim.idleId)
		self.model:SetCurAnimTabType(0)
	end 
	--将当前风格类型取消
	self.model:SetCurStyleTabType(0)
	--隐藏缩放面板
	self.view:ShowScalePanel(false)
	--最终选择的风格
	self.finalStyleTabType = 0
end 

--点击关闭按钮
function ShopCustomSkinEditCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
	--清空下拍照模式
	local ShopARFactoryCtrl = GetInst("UIManager"):GetCtrl("ShopARFactory")
	if ShopARFactoryCtrl then
		ShopARFactoryCtrl:SetARPhotographMode(0);
	end
	--回调刷新
	local callback = self.model:GetIncomingParam().saveCallback 
	if callback then 
		callback()
	end 

	--恢复背景音乐
	ClientMgr:playMusic("sounds/music/theme1.ogg");
	RefreshMiniLobbyExRoleView() --mark by hfb for new minilobby
end

--点击帮助按钮
function ShopCustomSkinEditCtrl:HelpBtnClicked()
	GetInst("UIManager"):Open("ShopARFactory",{entryType = 2})
end

--点击隐藏UI按钮
function ShopCustomSkinEditCtrl:HideUIBtnClicked()
	local flag = not self.model:GetIsShowUI()
	local editType = self.model:GetCurEditType()
	self.model:SetIsShowUI(flag)
	self.view:ShowUI(flag,editType)
end

--切换页签
function ShopCustomSkinEditCtrl:ChangeTab(tabType)
	local tabOpenList = self.model:GetTabOpenList()
	--隐藏之前的子页
	local curTabType = self.model:GetCurTabType()
	if curTabType ~= self.define.tabType.none then
		self.view:HidePage(curTabType)
	end 
	--设置当前选中页签
	self.model:SetCurTabType(tabType)
	--更新页签显示状态
	self.view:UpdateTab(tabType)
	--打开选中的子页
	if tabType ~= self.define.tabType.none then
		if not tabOpenList[tabType] then
			--子页没有打开过 
			local editType = self.model:GetCurEditType()
			self.view:InitPage(tabType,editType)
			self.view:ShowPage(tabType)
			self.model:AddTabToOpenList(tabType)
			if tabType == self.define.tabType.dress then 
				self:ChangePartTab(self.define.dress.partTypes[1].index)
			elseif tabType == self.define.tabType.anim then 
				self:ChangeAnimTab(0)
			elseif tabType == self.define.tabType.style then 
				self:ChangeStyleTab(0)
			end 
		else
			--子页已经被打开过
			self.view:ShowPage(tabType)
		end 
	end 

	statisticsInGameToStr(42030, -1, get_userset_lang(), tabType) --add upload
end

--点击页签
function ShopCustomSkinEditCtrl:TabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurTabType()
	if tabType ~= curTabType then 
		self:ChangeTab(tabType)
	end 
end

--重新拍照回调
function ShopCustomSkinEditCtrl:MessageBoxCallBack( btn )
	if btn == 'left' then 
		--统计
		-- statisticsGameEvent(50000, "%lls", "ARStoreRephotographBtn", "%d", ARControl:GetPhotographMode());
		--账号封停
		if AccountManager:isFreeze() then
			ShowGameTips(GetS(self.define.accountTips))
			return
		end	
		--清理部件
		self:ClearParts()
		--清理动作
		self:ChangeAnimTab(0)
		--清理风格
		self:ChangeStyleTab(0)
		--关闭界面进入照相机 重拍
		local ShopARFactoryCtrl = GetInst("UIManager"):GetCtrl("ShopARFactory");
		if ShopARFactoryCtrl then
			self:CloseBtnClicked();
			local incomingParam = self.model:GetIncomingParam();
			local curPhotographMode = incomingParam.photographMode or 0;
			ShopARFactoryCtrl:SetARPhotographMode(curPhotographMode);
			ShopARFactoryCtrl:TakePhotosAgain();
		else
			print("ShopARFactoryCtrl--还没初始化？")
		end
	elseif btn == "desc" then
		local ShopARFactoryCtrl = GetInst("UIManager"):GetCtrl("ShopARFactory");
		if ShopARFactoryCtrl then
			ShopARFactoryCtrl:StartTipsClicked()
		end
	end 
end

--点击重新拍照按钮
function ShopCustomSkinEditCtrl:RemakeBtnClicked()
	if ClientMgr:isPC() then
		MessageBox(self.define.messageBoxType,GetS(self.define.remakeTips))
		getglobal("MessageBoxFrame"):SetClientString("重新上传")
	else
		MessageBox(self.define.messageBoxType,GetS(self.define.remakeTips),function(btn)
			self:MessageBoxCallBack(btn)
		end)
	end
	
end

--点击保存按钮
function ShopCustomSkinEditCtrl:SaveBtnClicked()
    local tryOnSkinParts = self.model:GetTryOnSkinParts()
    -- avatar特权卡信息
    local avatarVIP = GetInst("ShopDataManager"):GetAvatarVIP()
	local isAllOwned = true 
	for k,v in pairs(tryOnSkinParts) do
		-- if not GetInst("ShopDataManager"):IsBasePart(v.cfg.ModelID) and v.cfg.ownedTime == 0 then  
		-- 	isAllOwned = false
		-- else
		-- 	if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.cfg.ModelID) ~= 0 then 
		-- 		isAllOwned = false
		-- 	end 
        -- end 
        if not GetInst("ShopDataManager"):IsBasePart(v.cfg.ModelID) then
            if not (avatarVIP and GetInst("ShopConfig"):IsAvatarVIPUse(v.cfg.Tag, v.cfg.ModelID, v.cfg.CostType)) then
                if v.cfg.ownedTime == 0 then
                    isAllOwned = false 
                else
                    if GetInst("ShopDataManager"):GetSkinPartIsPassLimitTime(v.cfg.ModelID) ~= 0 then 
                        isAllOwned = false 
                    end 
                end 
            end 
        end
	end 
	if isAllOwned then
		self:SaveCustomSkin()
	else
		local skinParts = {}
		for k,v in pairs(tryOnSkinParts) do
			local def = v.cfg 
			table.insert(skinParts,def) 
		end 
		GetInst("UIManager"):Open("ShopCustomSkinSave",{entryType = 2,tryOnSkinParts = skinParts})
	end
end

--在世界中使用定制皮肤
function ShopCustomSkinEditCtrl:UseCustomSkinInWorld(useSeatID)
	if ClientCurGame:isInGame() then
		local model = AccountManager:getRoleModel()
		local index = CurMainPlayer:composePlayerIndex(model,AccountManager:getAccountData():getGenuisLv(model),0)
		local player = ClientCurGame:getPlayerByUin(AccountManager:getUin())
		if player then
			CurMainPlayer:changePlayerModel(index,player:getBody():getMutateMob(),useSeatID)
		end
	end
end

--保存定制装扮
function ShopCustomSkinEditCtrl:SaveCustomSkin()
	local editType = self.model:GetIncomingParam().editType
	local seatId = self.model:GetIncomingParam().seatId
	local seatInfo = self.model:GetSeatInfo()
	local actorViewDef = self.define.actorView
	local texturePath = self.model:GetIncomingParam().texturePath

	--贴图
	 if editType == self.define.editType.normal then
	 	seatInfo.texture = nil
	 elseif editType == self.define.editType.ar or editType == self.define.editType.arFactory then
		 if not seatInfo.texture then
			 seatInfo.texture = {}
		 end
		 if not seatInfo.texture.Path then
			 seatInfo.texture.Path = texturePath
		 end
	 elseif editType == self.define.editType.plugin then
	 	seatInfo.texture = nil
	 end
	--风格
	local styleTabType = self.finalStyleTabType
	local styleParam = self.model:GetStyleParam(styleTabType)
	if styleParam then
		if not seatInfo.texture then 
			seatInfo.texture = {}
			seatInfo.texture.Path = nil
		end  
		local barValue = self.define.style.barValue
		seatInfo.texture.Style = 
		{
			Acutance = styleParam.sharpen / barValue.offset2, 
		    Brightness = (styleParam.lightness - barValue.offset1) / barValue.halfBase, 
		    Hue = (styleParam.hue - barValue.offset1) / barValue.halfBase, 
		    Saturability = (styleParam.saturability - barValue.offset1) / barValue.halfBase, 
		    Tinting = styleParam.tinting, 
		    Solid = styleParam.solid
		}
	else
		if not seatInfo.texture then 
			seatInfo.texture = {}
			seatInfo.texture.Path = nil
		end  
		seatInfo.texture.Style = nil
	end 

	--名字
	seatInfo.name = self.view:GetName()
	if CheckFilterString(seatInfo.name) then
		return
	end
	--缩放
	local scaleBarValue = self.view:GetScaleBarValue()
	seatInfo.scale = actorViewDef.actorScaleMin + string.format("%.1f",scaleBarValue / actorViewDef.actorScaleBarBase) * 0.1
	--保存
	if editType ~= self.define.editType.plugin then 
		local code = GetInst("ShopDataManager"):SaveSkinSeatInfo(seatId,seatInfo) 
		if code == ErrorCode.OK then
			--本地记录上传状态
			local uin = AccountManager:getUin();
			local texInfo = GetInst("ShopService"):GetTextureInfo(uin, seatId);
			local uploadState = GetInst("ShopService"):GetARUploadState(seatId)
			if not texInfo and not uploadState then
				GetInst("ShopService"):SetARUploadState(seatId,"1")
			end
			--世界中
			if AccountManager:avatar_seat_current() == seatId then
				self:UseCustomSkinInWorld(seatId)
			end
			--释放
			-- UIActorBodyManager:releaseAvatarBody(seatId)
			--提示
			ShowGameTips(GetS(self.define.save.success))
			--关闭界面
			self:CloseBtnClicked()
			--头像处理
			local curSeatID = AccountManager:avatar_seat_current()
			if curSeatID == seatId then
				HeadCtrl:MiniwMainHead()
			end
			--保存回调
			local callback = self.model:GetIncomingParam().saveCallback 
			if callback then 
				callback()
			end 

			--上报
			local parts, color, style = self:isPartsChanged()
			if parts then
				statisticsInGameToStr(42031, -1, get_userset_lang()) --add upload
			end

			if color then
				statisticsInGameToStr(42032, -1, get_userset_lang()) --add upload
			end

			if style then
				statisticsInGameToStr(42033, -1, get_userset_lang()) --add upload
			end
		else
			--提示
			ShowGameTips(GetS(self.define.save.failed))
		end 
	else
		local miniId = AccountManager:getUin()
		local avatarPlugins = AvatarGetPlugins()
		local id = 1 
		if avatarPlugins and #avatarPlugins > 0 then 
			--保存的ID为当前最后一个的ID + 1
			id = avatarPlugins[#avatarPlugins].id + 1
		else
			avatarPlugins = {}
		end 
		-- seatInfo.texture = "ui/roleicons/" .. miniId .. "_avatarIconBySave" .. id
		seatInfo.id = id  
		local curSaveData = deep_copy_table(seatInfo)
		table.insert(avatarPlugins,curSaveData)
		AvatarSetPlugins(avatarPlugins)
		--提示
		ShowGameTips(GetS(self.define.save.success2))
		--关闭界面
		self:CloseBtnClicked()

		--保存回调
		local callback = self.model:GetIncomingParam().saveCallback
		if callback then
			callback()
		else
			SaveAvatarCallback()
		end
	end 
end

--点击缩放按钮
function ShopCustomSkinEditCtrl:ScaleBtnClicked()
	self.view:ShowScalePanel()
end

--缩放值被修改
function ShopCustomSkinEditCtrl:ScaleBarValueChanged()
	--缩放条宽度
	local value = this:GetValue()
	local width = math.floor(self.define.actorView.actorScaleBarWidth * (value / 100))
	self.view:SetScaleBarWidth(width)
	--缩放条值
	value = self.define.actorView.actorScaleMin + string.format("%.1f",value / self.define.actorView.actorScaleBarBase) * 0.1
	if value < self.define.actorView.actorScaleMin then
  		value = self.define.actorView.actorScaleMin
  	elseif value > self.define.actorView.actorScaleMax then
  		value = self.define.actorView.actorScaleMax
  	end
  	self.view:SetScaleBarVal(value)
  	--角色缩放
  	self.view:SetActorScale(value)
end

--点击分享按钮
function ShopCustomSkinEditCtrl:ShareBtnClicked()
	-- AvatarSeatInfoControl:SetCustomizationSeatID(self.model:GetIncomingParam().seatId)
	-- ARControl:SetSeatType(1)
	-- ARControl:SetSeatInfo(self.model:GetSeatInfo())
	-- ARStoreFrameBottomShareBtn_OnClick()
	local seatInfo = self.model:GetSeatInfo()
	GetInst("UIManager"):GetCtrl("Shop"):PopShareView({shareType="Custom", model=self.model:GetIncomingParam().seatId, seatinfo=seatInfo, ids=getAvatarShareIds(seatInfo)})
end

--旋转按钮鼠标事件
function ShopCustomSkinEditCtrl:RotateBtnMouseDown()
	local actorView = self.view:GetActorView()
	self.model:SetActorRotateParamByKey("isDrag",false)
	self.model:SetActorRotateParamByKey("isRotate",false)
	self.model:SetActorRotateParamByKey("flag",false)
	self.model:SetActorRotateParamByKey("firstClick",true)
	self.model:SetActorRotateParamByKey("initModelViewAngle",actorView:getModelAngle())
	self.model:SetActorRotateParamByKey("posX",actorView:getActorPosX())
	self.model:SetActorRotateParamByKey("posY",actorView:getActorPosY())

	local argPosX = arg3 
	local argPosY = arg4 
	local posX = self.model:GetActorRotateParamByKey("posX")
	local posY = self.model:GetActorRotateParamByKey("posY")

	if argPosX > posX - self.define.actorView.actorOffsetPosX and argPosX < posX + self.define.actorView.actorOffsetPosX and 
	argPosY < posY and argPosY > posY - self.define.actorView.actorOffsetPosY then
		local randomNum = math.random(1000)
		if randomNum % 2 == 1 then
			self.view:PlayAnim(self.define.anim.randomAnimId1)
		else
			self.view:PlayAnim(self.define.anim.randomAnimId2)
		end
		local animTabType = self.model:GetCurAnimTabType()
		self:ChangeAnimTab(0)
		
		if self.animTag then
			threadpool:kick(self.animTag) 
			self.animTag = nil
		end 
		if not self.animTag then 
			self.animTag = threadpool:delay(4.0,function()
				local curAnimTabType = self.model:GetCurAnimTabType()
				if curAnimTabType == 0 then 
					self.view:StopAnim(self.define.anim.randomAnimId1)
					self.view:StopAnim(self.define.anim.randomAnimId2)
					self:ChangeAnimTab(animTabType)
				end 
			end)
		end 
	end
end

function ShopCustomSkinEditCtrl:RotateBtnMouseMove()
	local actorView = self.view:GetActorView()

	local actorRotateParam = self.model:GetActorRotateParam()
	if not actorRotateParam.initModelViewAngle then 
		actorRotateParam.initModelViewAngle = actorView:getModelAngle()
	end 

	local posX = actorView:getActorPosX()
	local posY = actorView:getActorPosY()
	local height = actorView:GetRealHeight()
	local width =  actorView:GetRealWidth()

	if actorRotateParam.firstClick and math.abs(arg4 - arg2) > math.abs(arg3 - arg1) then
		actorRotateParam.isVertical = true
		actorRotateParam.firstClick = false
	elseif actorRotateParam.firstClick and math.abs(arg4 - arg2) < math.abs(arg3 - arg1) then
		actorRotateParam.isVertical = false
		actorRotateParam.firstClick = false
	end

	if actorRotateParam.isVertical == false and arg1 > posX - height and arg1 < posX + height and 
	arg2 > posY - width and arg2 < posY + width then
		local angleX = (arg1 - arg3) / 2
		angleX = angleX + actorRotateParam.initModelViewAngle.xAngle
		actorView:setModelAngle(true,angleX,actorRotateParam.initModelViewAngle.yAngle,0)
		actorRotateParam.isRotate = true
	end
end

function ShopCustomSkinEditCtrl:RotateBtnMouseDownUpdate()
	if arg1 < 1 then 
		return 
	end

	local actorRotateParam = self.model:GetActorRotateParam()
	if not actorRotateParam.isRotate then
		if actorRotateParam.isDrag then
			actorRotateParam.isRotate = false
			actorRotateParam.isDrag = true
		else
			actorRotateParam.isRotate = false
			actorRotateParam.isDrag = true
			actorRotateParam.x = arg3
			actorRotateParam.y = arg4
		end
	end
end

function ShopCustomSkinEditCtrl:RotateBtnMouseUp()
	self.model:SetActorRotateParamByKey("isDrag",false)
	self.model:SetActorRotateParamByKey("isRotate",false)
	self.model:SetActorRotateParamByKey("isVertical",false)
	self.model:SetActorRotateParamByKey("firstClick",true)
end

--切换部件类型页签
function ShopCustomSkinEditCtrl:ChangePartTab(partTabType)
	--设置当前选中页签
	self.model:SetCurPartTabType(partTabType)
	--刷新页签显示状态
	self.view:UpdatePartTab(partTabType)
	--刷新部件列表
	self.view:UpdatePartListView()
	--检测调色按钮是否显示
	self:CheckIsShowColorBlocks()
end

--检测调色按钮是否显示
function ShopCustomSkinEditCtrl:CheckIsShowColorBlocks()
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	local partTabType = self.model:GetCurPartTabType()
	if tryOnSkinParts and tryOnSkinParts[partTabType] then
		self.view:ShowColorBlockBtns(tryOnSkinParts[partTabType])
	else
		self.view:HideColorBlockBtns()
	end 
end

--点击部件类型页签
function ShopCustomSkinEditCtrl:PartTabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurPartTabType()
	if tabType ~= curTabType then 
		self:ChangePartTab(tabType)
	end
end

--点击部件
function ShopCustomSkinEditCtrl:PartBtnClicked()
	local partIndex = this:GetClientID() + 1
	self.model:SetCurPartIndex(partIndex)

	local curPartType = self.model:GetCurPartTabType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	local skinPartDef = skinPartTypeDefs[partIndex]
	if skinPartDef then
		local isTryOn = true 
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		for k,v in pairs(tryOnSkinParts) do 
			if v.cfg.Part == skinPartDef.Part and v.cfg.ModelID == skinPartDef.ModelID then 
				isTryOn = false 
				break 
			end 
		end 
		if isTryOn then
			self:TryOnSkinPart(skinPartDef)
		else
			self:TakeOffSkinPart(skinPartDef)
		end 

		self.model:SetPartsChangeType("parts", true)
	end
end

--穿戴部件
function ShopCustomSkinEditCtrl:TryOnSkinPart(partDef)
	--保存穿戴数据
	local shieldIndexs = self.model:SetTryOnSkinPart(true,partDef.Part,partDef.ModelID)
	for i = 1,#shieldIndexs do
		local curPartIndex = shieldIndexs[i]
		local partListView = self.view:GetPartListView()
		local curPartCell = partListView:cellAtIndex(curPartIndex - 1)

		local curPartType = self.model:GetCurPartTabType()
		local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		if curPartCell then
			self.view:UpdatePartCellUI(curPartIndex,skinPartTypeDefs,tryOnSkinParts,curPartCell)
		end 
	end 
	--穿戴
	local editType = self.model:GetCurEditType()
	local seatInfo = self.model:GetSeatInfo()
	if editType == self.define.editType.ar or editType == self.define.editType.arFactory then
        if seatInfo and seatInfo.texture
        and seatInfo.texture.Path
        and not string.find(seatInfo.texture.Path, "entity/player/player12")
        and (gFunc_isFileExist(seatInfo.texture.Path)) then
        	GetInst("AvatarBodyManager"):AddSkinPart({id = partDef.ModelID,body = self.view:GetActor(),actorView = self.view:GetActorView(),isClearEmpty = true})
       	else
       		GetInst("AvatarBodyManager"):AddSkinPart({id = partDef.ModelID,body = self.view:GetActor(),actorView = self.view:GetActorView()})
       	end 
    else
    	GetInst("AvatarBodyManager"):AddSkinPart({id = partDef.ModelID,body = self.view:GetActor(),actorView = self.view:GetActorView()})
    end 
	self:RefreshForUseSkin()

	--检测调色按钮是否显示
	self:CheckIsShowColorBlocks()
end

--去除部件
function ShopCustomSkinEditCtrl:TakeOffSkinPart(partDef)
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,partDef.Part,partDef.ModelID)
	--脱下
	local editType = self.model:GetCurEditType()
	local seatInfo = self.model:GetSeatInfo()
    if editType == self.define.editType.ar or editType == self.define.editType.arFactory then
        if seatInfo and seatInfo.texture
        and seatInfo.texture.Path
        and not string.find(seatInfo.texture.Path, "entity/player/player12")
        and (gFunc_isFileExist(seatInfo.texture.Path)) then
            GetInst("AvatarBodyManager"):DelSkinPart({type = partDef.Part,body = self.view:GetActor(),isAllEmpty = true,isARTexture = true})
        else
        	GetInst("AvatarBodyManager"):DelSkinPart({type = partDef.Part,body = self.view:GetActor()})
        end 
    else
    	GetInst("AvatarBodyManager"):DelSkinPart({type = partDef.Part,body = self.view:GetActor()})
    end 
	self:RefreshForUseSkin()
	--检测调色按钮是否显示
	self:CheckIsShowColorBlocks()
end

--使用部件刷新界面
function ShopCustomSkinEditCtrl:RefreshForUseSkin()
	local curPartIndex = self.model:GetCurPartIndex()
	if curPartIndex ~= 0 then
		local partListView = self.view:GetPartListView()
		local curPartCell = partListView:cellAtIndex(curPartIndex - 1)

		local curPartType = self.model:GetCurPartTabType()
		local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		self.view:UpdatePartCellUI(curPartIndex,skinPartTypeDefs,tryOnSkinParts,curPartCell)
		self.model:SetCurPartIndex(0) 
	end 
end

--部件刷新
function ShopCustomSkinEditCtrl:UpdatePartCell(index)
	local curPartType = self.model:GetCurPartTabType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	local tryOnSkinParts = self.model:GetTryOnSkinParts()	
	return self.view:UpdatePartCell(index,skinPartTypeDefs,tryOnSkinParts)
end

--获取部件总个数
function ShopCustomSkinEditCtrl:GetPartCellCount()
	local curPartType = self.model:GetCurPartTabType()
	local skinPartTypeDefs = self.model:GetSkinPartTypeDefs(curPartType)
	return #skinPartTypeDefs
end

--获取部件大小
function ShopCustomSkinEditCtrl:GetPartCellSize(index)
	local def = self.define.dress.partListView
	local cellIndex = math.mod(index,def.cellCountOfRow)
	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end

--点击清除角色部件搭配按钮
function ShopCustomSkinEditCtrl:ClearPartsBtnClicked()
	MessageBox(self.define.messageBoxType,GetS(self.define.clearPartsTips),function(btn)
		if btn == 'left' then 
			self:ClearParts()
		end 
	end)
end

--清理角色部件搭配
function ShopCustomSkinEditCtrl:ClearParts()
	--保存穿戴数据
	self.model:SetTryOnSkinPart(false,nil,nil)
	--清理穿戴
    local editType = self.model:GetIncomingParam().editType
    local seatInfo = self.model:GetSeatInfo()
    if editType == self.define.editType.ar or editType == self.define.editType.arFactory then
        if seatInfo and seatInfo.texture
                and seatInfo.texture.Path
                and not string.find(seatInfo.texture.Path, "entity/player/player12")
                and (gFunc_isFileExist(seatInfo.texture.Path)) then
            GetInst("AvatarBodyManager"):DelSkinPart({isAllEmpty = true,body = self.view:GetActor(),isARTexture = true})
        else
            GetInst("AvatarBodyManager"):DelSkinPart({isAll = true,body = self.view:GetActor()})
        end
    else
        GetInst("AvatarBodyManager"):DelSkinPart({isAll = true,body = self.view:GetActor()})
    end

	self:RefreshForUseSkin()
	--检测调色按钮是否显示
	self:CheckIsShowColorBlocks()
end

--点击部件调色按钮
function ShopCustomSkinEditCtrl:ColorBlockBtnClicked()
	local blockIndex = this:GetClientID()
	--设置当前选中的色块索引
	self.model:SetCurColorBlockIndex(blockIndex)
	--设置当前色块颜色
	local tryOnSkinParts = self.model:GetTryOnSkinParts()
	local partTabType = self.model:GetCurPartTabType()
	local skinPart = tryOnSkinParts[partTabType]
	if skinPart and skinPart.skin and skinPart.skin.Data and skinPart.skin.Data.DyeInfo 
	and next(skinPart.skin.Data.DyeInfo) ~= nil then 
		local dyeInfo = skinPart.skin.Data.DyeInfo
		if dyeInfo[blockIndex] and #dyeInfo[blockIndex] == 4 then 
			self.model:SetColorBlockHSB(dyeInfo[blockIndex][2],dyeInfo[blockIndex][3],dyeInfo[blockIndex][4])
		else
			self.model:SetColorBlockHSB(0.5,0.5,0.5)
		end 
	else
		self.model:SetColorBlockHSB(0.5,0.5,0.5)
	end 
	--刷新色块索引选中状态
	self.view:UpdateColorBlockBtnState(blockIndex)
	--显示调色板
	self.view:ShowColorPanel(blockIndex,self.model:GetColorBlockHSB())

end

--点击部件调色板关闭按钮
function ShopCustomSkinEditCtrl:ColorPanelCloseBtnClicked()
	self.view:HideColorPanel()
end

--部件调色
function ShopCustomSkinEditCtrl:ColorPanelHueMouseDown()
	self.model:SetIsDragColorBar(true)
end

function ShopCustomSkinEditCtrl:ColorPanelHueMouseUp()
	self.model:SetIsDragColorBar(false)
end

function ShopCustomSkinEditCtrl:ColorPanelHueValueChanged()
	self:ChangePartColor(self.define.colorType.hue)
end

function ShopCustomSkinEditCtrl:ColorPanelSaturabilityMouseDown()
	self.model:SetIsDragColorBar(true)
end

function ShopCustomSkinEditCtrl:ColorPanelSaturabilityMouseUp()
	self.model:SetIsDragColorBar(false)
end

function ShopCustomSkinEditCtrl:ColorPanelSaturabilityValueChanged()
	self:ChangePartColor(self.define.colorType.saturability)
end

function ShopCustomSkinEditCtrl:ColorPanelLuminanceMouseDown()
	self.model:SetIsDragColorBar(true)
end

function ShopCustomSkinEditCtrl:ColorPanelLuminanceMouseUp()
	self.model:SetIsDragColorBar(false)
end

function ShopCustomSkinEditCtrl:ColorPanelLuminanceValueChanged()
	self:ChangePartColor(self.define.colorType.luminance)
end

function ShopCustomSkinEditCtrl:ChangePartColor(colorType)
	local isDragColorBar = self.model:GetIsDragColorBar()
	if isDragColorBar then
		--设置颜色值
		local value = this:GetValue()
		self.model:SetColorBlockHSBByType(colorType,value / 100)
		--获取设置好后的颜色值
		local hsb = self.model:GetColorBlockHSB()
		--获取当前穿戴
		local tryOnSkinParts = self.model:GetTryOnSkinParts()
		local partTabType = self.model:GetCurPartTabType()
		local skinPart = tryOnSkinParts[partTabType]
		--获取颜色块索引
		local colorBlockIndex = 0
		local partColor = loadstring("return " .. skinPart.cfg.RGBA)()
		if partColor and #partColor > 0 and partColor[self.model:GetCurColorBlockIndex()] then
			colorBlockIndex = partColor[self.model:GetCurColorBlockIndex()][1]
		end 
		--更新颜色按钮
		self.view:ShowColorBlockBtns(skinPart)
		--更新角色部件颜色
		self.view:SetActorPartColor(hsb,skinPart.cfg.ModelID,skinPart.cfg.Part,colorBlockIndex)
	end
end

--切换动画类型页签
function ShopCustomSkinEditCtrl:ChangeAnimTab(animTabType)
	local curTabType = self.model:GetCurAnimTabType()
	if curTabType ~= 0 then
		--取消当前动画
		local curAnimId = self.define.anim.animTypes[curTabType].id
		self.view:StopAnim(curAnimId)
		self.view:PlayAnim(self.define.anim.idleId)
		self.model:SetCurAnimTabType(0)
	end  
	if curTabType ~= animTabType then 
		if animTabType ~= 0 then
			--切换指定动画
			local nextAnimId = self.define.anim.animTypes[animTabType].id
			self.view:PlayAnim(nextAnimId)
			self.model:SetCurAnimTabType(animTabType)
		end 
	end 
	curTabType = self.model:GetCurAnimTabType()
	--更新页签显示状态
	self.view:UpdateAnimTab(curTabType)
end

--点击动画类型页签
function ShopCustomSkinEditCtrl:AnimTabBtnClicked()
	local tabType = this:GetClientID()
	self:ChangeAnimTab(tabType)
end

--切换风格类型页签
function ShopCustomSkinEditCtrl:ChangeStyleTab(styleTabType)
	if styleTabType == 0 then 
		--隐藏风格设置面板
		self.finalStyleTabType = self.model:GetCurStyleTabType()
		self.view:HideStyleSettingPanel()
	else
		local styleParam = self.model:GetStyleParam(styleTabType)
		--显示风格设置面板
		self.view:ShowStyleSettingPanel(styleParam)
		--角色风格调整
		self.view:ResetActorStyle(styleParam)
	end 
	--设置当前选中页签
	self.model:SetCurStyleTabType(styleTabType)
	--更新页签显示状态
	self.view:UpdateStyleTab(styleTabType)
end

--点击风格类型页签
function ShopCustomSkinEditCtrl:StyleTabBtnClicked()
	local tabType = this:GetClientID()
	local curTabType = self.model:GetCurStyleTabType()
	if tabType ~= curTabType then 
		self:ChangeStyleTab(tabType)
		self.model:SetPartsChangeType("style", true)
	else
		self:ChangeStyleTab(0)
	end
end

--清除角色风格搭配
function ShopCustomSkinEditCtrl:ClearStylesBtnClicked()
	--角色贴图重置
	self.view:ResetActorTexture()
	--关闭调整风格面板
	self:StyleSettingPanelCloseBtnClicked()
	--将当前风格类型取消
	self.model:SetCurStyleTabType(0)
	self.finalStyleTabType = 0
end

--调整风格-色相
function ShopCustomSkinEditCtrl:HueSliderBarMouseDown()
	self:StyleBarMouseDown()
end

function ShopCustomSkinEditCtrl:HueSliderBarMouseUp()
	self:StyleBarMouseUp()
end

function ShopCustomSkinEditCtrl:HueSliderBarValueChanged()
	local value = this:GetValue()
	self:StyleBarValueChanged(self.define.style.barType.hue,value)

	self.model:SetPartsChangeType("color", true)
end

--调整风格-饱和度
function ShopCustomSkinEditCtrl:SaturabilitySliderBarMouseDown()
	self:StyleBarMouseDown()
end

function ShopCustomSkinEditCtrl:SaturabilitySliderBarMouseUp()
	self:StyleBarMouseUp()
end

function ShopCustomSkinEditCtrl:SaturabilitySliderBarValueChanged()
	local value = this:GetValue()
	self:StyleBarValueChanged(self.define.style.barType.saturability,value)

	self.model:SetPartsChangeType("color", true)
end

--调整风格-明度
function ShopCustomSkinEditCtrl:LightnessSliderBarMouseDown()
	self:StyleBarMouseDown()
end

function ShopCustomSkinEditCtrl:LightnessSliderBarMouseUp()
	self:StyleBarMouseUp()
end

function ShopCustomSkinEditCtrl:LightnessSliderBarValueChanged()
	local value = this:GetValue()
	self:StyleBarValueChanged(self.define.style.barType.lightness,value)

	self.model:SetPartsChangeType("color", true)
end

--调整风格-锐化
function ShopCustomSkinEditCtrl:SharpenSliderBarMouseDown()
	self:StyleBarMouseDown()
end

function ShopCustomSkinEditCtrl:SharpenSliderBarMouseUp()
	self:StyleBarMouseUp()
end

function ShopCustomSkinEditCtrl:SharpenSliderBarValueChanged()
	local value = this:GetValue()
	self:StyleBarValueChanged(self.define.style.barType.sharpen,value)

	self.model:SetPartsChangeType("color", true)
end

--调整风格-3D
function ShopCustomSkinEditCtrl:SolidSwitchBtnMouseDown()
	self:StyleSwitchBtnMouseDown(self.define.style.barType.solid)
end

--调整风格-着色
function ShopCustomSkinEditCtrl:TintingSwitchBtnMouseDown()
	self:StyleSwitchBtnMouseDown(self.define.style.barType.tinting)
end

--调整风格-通用开关
function ShopCustomSkinEditCtrl:StyleSwitchBtnMouseDown(barType)
	local value = 0
	local switchKey = ""
	local key = ""
	local styleTabType = self.model:GetCurStyleTabType()
	local styleParam = self.model:GetStyleParam(styleTabType)

	if barType == self.define.style.barType.solid then
		value = styleParam.solid 
		key = "solid"
		switchKey = "BgSolidSwitch"
	elseif barType == self.define.style.barType.tinting then 
		value = styleParam.tinting
		key = "tinting"
		switchKey = "BgTintingSwitch"
	end 
	if value == 1 then 
		value = 0 
	else
		value = 1
	end 
	self.model:SetStyleParamByKey(styleTabType,key,value)
	self.view:SetStyleSwitchState(switchKey,value)
	self.view:ResetActorStyle(styleParam)
end

--调整风格-通用滑动条
function ShopCustomSkinEditCtrl:StyleBarMouseDown()
	local curStyleTabType = self.model:GetCurStyleTabType()
	local customStyleTabType = self.define.style.styleTypes[3].index
	if curStyleTabType ~= customStyleTabType then 
		--复制风格参数到自定义
		self.model:CopyStyleParamToCustom()
		--切换到自定义
		self:ChangeStyleTab(customStyleTabType)
	end 
	--风格修改状态
	self.model:SetIsStyleModifying(true)
end

function ShopCustomSkinEditCtrl:StyleBarMouseUp()
	--风格修改状态
	self.model:SetIsStyleModifying(false)
end

function ShopCustomSkinEditCtrl:StyleBarValueChanged(barType,value)
	local isStyleModifying = self.model:GetIsStyleModifying()
	local calculatedValue = 0
	local key = ""
	if isStyleModifying then
		local styleTabType = self.model:GetCurStyleTabType()
		if barType == self.define.style.barType.hue then 
			calculatedValue = value
			key = "hue"
		elseif barType == self.define.style.barType.saturability then
			calculatedValue = value
			key = "saturability"
		elseif barType == self.define.style.barType.lightness then
			calculatedValue = value
			key = "lightness"
		elseif barType == self.define.style.barType.sharpen then
			calculatedValue = value
			key = "sharpen"
		end 
		local lastParam = self.model:GetStyleParam(styleTabType)
		self.model:SetStyleParamByKey(styleTabType,key,calculatedValue)

		local styleParam = self.model:GetStyleParam(styleTabType)
		--这个参数在C++那边有问题，需要取反
		local reTinting = 0
		if styleParam.tinting == 0 then 
			reTinting = 1
		else
			reTinting = 0
		end 
		if reTinting == 1 then
			self.view:SetActorPartStyleColor(styleParam) 
		else
			self.view:SetActorStyle(styleParam) 
		end  
	end 
end

--调整风格-关闭
function ShopCustomSkinEditCtrl:StyleSettingPanelCloseBtnClicked()
	self:ChangeStyleTab(0)
end

function ShopCustomSkinEditCtrl:isPartsChanged()
	local parts = self.model:GetPartsChangeType("parts")
	local color = self.model:GetPartsChangeType("color")
	local style = self.model:GetPartsChangeType("style")
	self.model:ClearPartsChange()

	return parts, color, style
end