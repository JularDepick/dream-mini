--声明
local ShopView = Class("ShopView",ClassList["UIBaseView"])

--创建
function ShopView:Create(param)
	return ClassList["ShopView"].new(param)
end

--初始化
function ShopView:Init()
	--获取控件
	self.titleText = getglobal("ShopTitleName")
	self.helpBtn = getglobal("ShopHelpBtn")
	self.helpBtnBg = getglobal("ShopTitleBkgHelp")
	self.miniCoinText = getglobal("ShopTopPanelMyMiniCoinFont")
	self.miniCoinAnim = getglobal("ShopTopPanelMyMiniCoinUvA")
	self.miniBeanText = getglobal("ShopTopPanelMyMiniBeanFont")
	self.miniBeanAnim = getglobal("ShopTopPanelMyMiniBeanUvA")
	self.leftPanel = getglobal("ShopLeftPanel")
	self.warehouseBtn = getglobal("ShopWarehouseBtn")
	self.shopInfoUin = getglobal("ShopInfoUin")
	self.shopInfoTime = getglobal("ShopInfoTime")
	self.shopInfoVer = getglobal("ShopInfoVer")
	self.shopOnlineShop = getglobal("ShopTopPanelOnlineShop")
	getglobal("ShopBkg1"):SetTexUV("board_bottom_blue.png")
	getglobal("ShopBkg1"):SetColor(255,255,255)


	self.miniCoin = getglobal("ShopTopPanelMyMiniCoin")
	self.miniBean = getglobal("ShopTopPanelMyMiniBean")
	self.miniPoint = getglobal("ShopTopPanelMyMiniPoint")
	self.miniPointText = getglobal("ShopTopPanelMyMiniPointFont")
	self.miniPointAnim = getglobal("ShopTopPanelMyMiniPointUvA")
end

--设置标题
function ShopView:SetTitleText(title)
	self.titleText:SetAnchorOffset(30,0)
	self.titleText:SetText(title)
end

--设置迷你币数量
function ShopView:SetMiniCoinText(coinNum)
	self.miniCoinText:SetText(coinNum)
end

--显示迷你币动画
function ShopView:ShowMiniCoinAnim()
	if self.root:IsShown() then
		local lastNum = tonumber(self.miniCoinText:GetText())
		local curNum = AccountManager:getAccountData():getMiniCoin()
		if curNum > lastNum then
			self.miniCoinAnim:SetUVAnimation(60,false)
		end 
	end
end

--设置迷你豆数量
function ShopView:SetMiniBeanText(beanNum)
	self.miniBeanText:SetText(beanNum)
end

--显示迷你豆动画
function ShopView:ShowMiniBeanAnim()
	if self.root:IsShown() then
		local lastNum = tonumber(self.miniBeanText:GetText())
		local curNum = AccountManager:getAccountData():getMiniBean()
		if curNum > lastNum then
			self.miniBeanAnim:SetUVAnimation(60,false)
		end 
	end 
end

-- 设置迷你点数量
function ShopView:SetMiniPoint(pointNum)
	self.miniPointText:SetText(pointNum)
end

--显示迷你点动画
function ShopView:ShowMiniPointAnim(curNum)
	if self.root:IsShown() then
		local lastNum = tonumber(self.miniPointText:GetText())
		curNum = curNum or 0
		if curNum > lastNum then
			self.miniPointAnim:SetUVAnimation(60,false)
		end 
	end 
end

-- 设置迷你点显示
function ShopView:SetMiniPointShow(bool)
	if bool then
		self.miniPoint:Show()

		self.miniBean:SetPoint("left","ShopTopPanel","topleft",470,30)
		self.miniCoin:SetPoint("left","ShopTopPanelMyMiniBean","right",32,0)
		self.miniBean:SetSize(160,32)
		self.miniCoin:SetSize(160,32)
		self:GetChild("AddIcon",self.miniBean):SetSize(38,39)
		self:GetChild("AddIcon",self.miniCoin):SetSize(38,39)
		self:GetChild("AddIcon",self.miniBean):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		self:GetChild("AddIcon",self.miniBean):SetTexUV("icon_add_btn_money_s.png")
		self:GetChild("AddIcon",self.miniCoin):SetTextureHuiresXml("ui/mobile/texture2/minilobby.xml")
		self:GetChild("AddIcon",self.miniCoin):SetTexUV("icon_add_btn_money_s.png")
		self.miniCoinAnim:SetSize(228,115)
		self.miniBeanAnim:SetSize(228,115)
		self.miniBeanText:SetFontSize(18)
		self.miniCoinText:SetFontSize(18)
	else
		self.miniPoint:Hide()

		self.miniBean:SetPoint("left","ShopTopPanel","topleft",414,30)
		self.miniCoin:SetPoint("left","ShopTopPanelMyMiniBean","right",80,0)
		self.miniBean:SetSize(203,36)
		self.miniCoin:SetSize(203,36)
		self:GetChild("AddIcon",self.miniBean):SetSize(40,43)
		self:GetChild("AddIcon",self.miniCoin):SetSize(40,43)
		self:GetChild("AddIcon",self.miniBean):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		self:GetChild("AddIcon",self.miniBean):SetTexUV("icon_add_btn_money.png")
		self:GetChild("AddIcon",self.miniCoin):SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
		self:GetChild("AddIcon",self.miniCoin):SetTexUV("icon_add_btn_money.png")
		self.miniCoinAnim:SetSize(285,115)
		self.miniBeanAnim:SetSize(285,115)
		self.miniBeanText:SetFontSize(20)
		self.miniCoinText:SetFontSize(20)
	end
end

--隐藏帮助按钮
function ShopView:HideHelpBtn()
	self.helpBtn:Hide()
	self.helpBtnBg:Hide()
end

--初始化左侧面板
function ShopView:InitLeftPanel()
	TemplateTabBtn_Init("ShopLeftPanelBtn",self.define.tabs,"ShopLeftPanelPlane","topleft",12)
	local planeHeight = 0
	for i, v in pairs(self.define.tabs) do
		local btn
		if v.index ~= self.define.tabType.warehouse then
			btn = self:GetChild("Btn" .. i,self.leftPanel)
			-- if v.index == self.define.tabType.advert then
			-- 	if GetInst("ShopConfig"):isShowAdvertRedPoint() then
			-- 		local redPoint = self:GetChild("RedTag",btn)
			-- 		redPoint:Show()
			-- 	end
			-- elseif v.index == self.define.tabType.mounts then
			-- 	if GetInst("ShopConfig"):isShowRoleRedPoint() then
			-- 		local redPoint = self:GetChild("RedTag", btn)
			-- 		redPoint:Show()
			-- 	end
			-- end

			local redPoint = self:GetChild("RedTag",btn)
			redPoint:Hide()
			if GetInst("ShopConfig"):CommonCheckRedPointCanShow(false, v.index) then
				redPoint:Show();
			end
		else
			btn = self.warehouseBtn
		end
		btn:SetClientID(v.index)
		if v.index ~= self.define.tabType.warehouse and v.index ~= self.define.tabType.role and  v.bHide ~= true then
			planeHeight = planeHeight + 72
		end
	end
	self:GetChild("Plane",self.leftPanel):SetHeight(planeHeight)
end

--更新页签显示状态
function ShopView:UpdateTab(curTabType, isBtnClick)
	for i, v in pairs(self.define.tabs) do
		local btn,name,normal,checked,icon
		if v.index ~= self.define.tabType.warehouse then
			btn = self:GetChild("Btn" .. i,self.leftPanel)
			name = self:GetChild("Name",btn)
			normal = self:GetChild("Normal",btn)
			checked = self:GetChild("Checked",btn)
			icon = self:GetChild("Icon",btn)
			icon:SetTextureHuiresXml("ui/mobile/texture2/shop.xml")
			icon:SetTexUV(self.define.tabs[i].icon)
			if v.index == curTabType then
				normal:Hide()
				checked:Show()
				name:SetTextColor(self.define.tabs[i].cColor[1],self.define.tabs[i].cColor[2],self.define.tabs[i].cColor[3])

				-- if curTabType == self.define.tabType.advert then -- 广告
				-- 	local redPoint = self:GetChild("RedTag",btn)
				-- 	if redPoint:IsShown() then
				-- 		redPoint:Hide()
				-- 		GetInst("ShopConfig"):UpdateAdvertRedPointTime()
				-- 	end
				-- elseif curTabType == self.define.tabType.mounts then -- 坐骑
				-- 	local redPoint = self:GetChild("RedTag", btn)
				-- 	if redPoint:IsShown() then
				-- 		redPoint:Hide()
				-- 		GetInst("ShopConfig"):UpdateRoleRedPointTime()
				-- 	end
				-- elseif curTabType == self.define.tabType.role then  --角色页签按钮与坐骑显示页签按钮相同
				-- 	btn = self:GetChild("Btn" .. 5,self.leftPanel)
				-- 	name = self:GetChild("Name",btn)
				-- 	normal = self:GetChild("Normal",btn)
				-- 	checked = self:GetChild("Checked",btn)
				-- 	normal:Hide()
				-- 	checked:Show()
				-- 	name:SetTextColor(self.define.tabs[5].cColor[1],self.define.tabs[5].cColor[2],self.define.tabs[5].cColor[3])
				-- 	-- 更新红点显示时间
				-- 	local redPoint = self:GetChild("RedTag", btn)
				-- 	if redPoint:IsShown() then
				-- 		redPoint:Hide()
				-- 		GetInst("ShopConfig"):UpdateRoleRedPointTime()
				-- 	end
				-- end
				if isBtnClick then
					if GetInst("ShopConfig"):CommonCheckRedPointCanShow(false, curTabType) then
						local redPoint = self:GetChild("RedTag",btn)
						redPoint:Hide();
						GetInst("ShopConfig"):CommonSaveRedPointTime(false, curTabType)
					end
				end
			else
				normal:Show()
				checked:Hide()
				name:SetTextColor(self.define.tabs[i].nColor[1],self.define.tabs[i].nColor[2],self.define.tabs[i].nColor[3])
			end
		else
			--仓库额外处理
			btn = self.warehouseBtn
			checked = self:GetChild("Checked",btn)
			name = self:GetChild("Name",btn)
			if v.index == curTabType then
				checked:Show()
				name:SetTextColor(54, 53, 53);
			else
				checked:Hide()
				name:SetTextColor(55, 52, 51);
			end 
		end 
	end 
end

--显示上一个页面
function ShopView:ShowLastView(isShow,entryType,entryframeTableType)
	local viewName = nil;
	if entryType == self.define.entryType.miniLobby then 
		viewName = "MiniLobbyFrame"
	elseif entryType == self.define.entryType.homeChest then 
		viewName = "HomeChestFrame"
	elseif entryType == self.define.entryType.lobby then 
		viewName = "LobbyFrame"
	elseif entryType == self.define.entryType.GoldenFruitDetail then
		viewName = "HomeChestFrame";
	elseif entryType == self.define.entryType.ResourceShop then 
		viewName = "ResourceShop"
	elseif entryType == self.define.entryType.playerCenter then
		viewName = "PlayerExhibitionCenter3"
	elseif entryType == self.define.entryType.HomelandShop then
		viewName = "HomelandShop";
	elseif entryType == self.define.entryType.HomelandBackpack then
		viewName = "HomelandBackpack";
	end 
	if viewName then 
		if isShow then 
			if viewName == "MiniLobbyFrame" then --mark by hfb for new minilobby
				ShowMiniLobby()
			elseif viewName == "ResourceShop" then 
				GetInst("UIManager"):Open("ResourceShop")
			elseif viewName == "PlayerExhibitionCenter3" then
				getglobal("PlayerExhibitionCenter"):Show()
				ExhibitionLeftTabBtnTemplate_OnClick(3)
			elseif viewName == "HomelandShop" then
				if entryframeTableType then 
					GetInst("UIManager"):Open("HomelandShop", {selectType = entryframeTableType});
				else
					GetInst("UIManager"):Open("HomelandShop");
				end
			elseif viewName == "HomelandBackpack" then
				if entryframeTableType then
					GetInst("UIManager"):Open("HomelandBackpack", {backpackType = entryframeTableType})
				else
					GetInst("UIManager"):Open("HomelandBackpack");
				end
			else
				if viewName == "LobbyFrame" then
					ShowLobby()
				else
					getglobal(viewName):Show()
				end
			end 
		else
			if viewName == "MiniLobbyFrame" then --mark by hfb for new minilobby
				HideMiniLobby()
			elseif viewName == "ResourceShop" then 
				GetInst("UIManager"):GetCtrl("ResourceShop"):CloseBtnClicked()
			elseif viewName == "PlayerExhibitionCenter3" then
				getglobal("PlayerExhibitionCenter"):Hide()
			elseif viewName == "HomelandShop" then 
				GetInst("UIManager"):GetCtrl("HomelandShop"):CloseBtnClicked()
			elseif viewName == "HomelandBackpack" then
				GetInst("UIManager"):GetCtrl("HomelandBackpack"):HomelandBackpackCloseBtn_OnClick()
			else
				if viewName == "LobbyFrame" then
					HideLobby()
				else
					getglobal(viewName):Hide()
				end
			end 
		end 
	end

	if entryType == self.define.entryType.GoldenFruitDetail then
		if isShow then
			GetInst("UIManager"):Open("GoldenFruitDetail");
		end
	end
end


-- 更新版本和时间信息
function ShopView:UpdateShopInfoFrame()
	--Log("ShopView:UpdateShopInfoFrame:");
	local uin = self.shopInfoUin;
	local ver = self.shopInfoVer;

	--0. 迷你号
	local uinText = "" .. GetMyUin();
	uin:SetText(uinText);

	--1. 时间
	self:UpdateShopInfoTime();

	--2. 版本
	local verText = "" .. "["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n";
	local isOversea = get_game_env() >= 10
	if isOversea then
		verText = "[" .."Global" .. "]" .."["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"	
    end
	local usingOldServer = _G.check_use_new_server()~=true;
	Log("usingOldServer = "..tostring(usingOldServer));
	ver:SetText(verText);
end

function ShopView:UpdateShopInfoTime()
	local time = AccountManager:getSvrTime();
	local timeText = "N/A";
	if time > 0 then
		timeText ="" .. "["..os.date("%m", time).."/"..os.date("%d", time).."]" .. os.date("%H", time)..":"..os.date("%M", time).."#n "..get_game_env() ;
	end
	self.shopInfoTime:SetText(timeText);
end

function ShopView:ManageOnlineShopBtn()
	if if_show_onlineshop() then
		self.shopOnlineShop:Show()

		statisticsInGameToStr(42060, -1, get_userset_lang()) --add upload
	else
		self.shopOnlineShop:Hide()
	end
end