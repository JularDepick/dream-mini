--声明
local GoldenFruitDetailView = Class("GoldenFruitDetailView",ClassList["UIBaseView"])

--创建
function GoldenFruitDetailView:Create(param)
	return ClassList["GoldenFruitDetailView"].new(param)
end

--初始化
function GoldenFruitDetailView:Init()
	--控件
	self.widget = {};
	self.widget.frameUI = "GoldenFruitDetail";
	self.widget.title = getglobal("GoldenFruitDetailTitleFrameName");
	self.widget.title:SetText("活动果实");
	self.widget.time = getglobal("GoldenFruitDetailTitleFrameTime");	--倒计时
	self.widget.fruitIcon = getglobal("GoldenFruitDetailPreviewIcon");
	self.widget.titleFriutIcon = getglobal("GoldenFruitDetailTitleFrameIcon");
	self.widget.fruitName = getglobal("GoldenFruitDetailPreviewName");
	self.widget.fruitDesc = getglobal("GoldenFruitDetailDescTxt");
	self.widget.fruitTip = getglobal("GoldenFruitDetailDescTip");
	self.widget.probabilityRichtext = getglobal("GoldenFruitDetailProbability");
	self.widget.probabilityRichtext:SetText(GetS(100600), 233, 21, 21);
	getglobal("GoldenFruitDetailOpenTenName"):SetText(GetS(365));		--收获十个
	getglobal("GoldenFruitDetailOpenOneName"):SetText(GetS(364));		--收获一个
	self.widget.fruitPrice10 = getglobal("GoldenFruitDetailOpenTenPrice");
	self.widget.fruitPrice1  = getglobal("GoldenFruitDetailOpenOnePrice");

	self.widget.modelFrame = getglobal("GoldenFruitDetailModel");
	self.widget.modelview = getglobal("GoldenFruitDetailModelView");
	self.widget.modelview:setActorPosition(0, 0, 0);

	--本期奖励预览页面
	self.widget.previewFrameUI = "GoldenFruitPrizePreview";
	self.widget.previewFrame = getglobal(self.widget.previewFrameUI);
	getglobal(self.widget.previewFrameUI .. "TitleFrameName"):SetText(GetS(100604));	--本期奖励预览
	self.widget.previewFrameBox = getglobal(self.widget.previewFrameUI .. "Box");
	self.widget.previewFramePlaneUI = self.widget.previewFrameUI .. "BoxPlane";
	self.widget.previewFramePlane = getglobal(self.widget.previewFramePlaneUI);
	self.widget.previewGridList = {};
	self:PreviewFrameCreateGird();

	--概率公示页面
	self.widget.probabilityFrameUI = "GoldenFruitDetailProbabilityFrame";
	self.widget.probabilityFrame = getglobal(self.widget.probabilityFrameUI);
	self.widget.probabilityFrameBox = getglobal(self.widget.probabilityFrameUI .. "Box");
	getglobal(self.widget.probabilityFrameUI .. "HeadName"):SetText(GetS(100606));	--奖励名称
	getglobal(self.widget.probabilityFrameUI .. "HeadValue"):SetText(GetS(100607));	--概率
	getglobal(self.widget.probabilityFrameUI .. "BoxRule"):SetText(GetS(100608), 224, 220, 202);
	self.widget.probabilityItemList = {};
	self:probabilityFrameCreateItem();

	--特效页面
	self.widget.effectFrameUI = "GoldenFruitEffectFrame";
	self.widget.effectFrame = getglobal("GoldenFruitEffectFrame");
	self.widget.effectFrameView = getglobal("GoldenFruitEffectFrameView");
	self.widget.effectFrameStepBtn = getglobal("GoldenFruitEffectFrameStepBtn");
	self.widget.ffectFrameOpenBtnIcon = getglobal("GoldenFruitEffectFrameOpenBtnIcon");
	self.widget.effectFrameOpenBtn = getglobal("GoldenFruitEffectFrameOpenBtn");

	--奖励展示页面
	self.widget.prizeFrameUI = "GoldenFruitPrizeFrame";
	self.widget.prizeFrame = getglobal("GoldenFruitPrizeFrame");
	self.widget.prizeFrameBox = getglobal(self.widget.prizeFrameUI .. "Box");
	self.widget.prizeFrameItemList = {};
	self:prizeFrameCreateItem();

	--data
	self.data = {};
	self.data.curEffectPath = "";
	self.data.effectIcon = {};--特效界面果实图标抖动
	self.data.effectIcon.originalY = 0;	--原始位置
	self.data.effectIcon.maxOffsetY = 12;--最大偏移
	self.data.effectIcon.OffsetYStep = 2;--步长
	self.data.effectIcon.curOffsetY = 0; --当前偏移
	self.data.effectIcon.OffsetAngleStep = 4;
	self.data.effectIcon.maxAngle = 12;
	self.data.effectIcon.curOffsetAngle = 0;
	self.data.effectIcon.OffsetSizeStep = 10;
	self.data.effectIcon.originalSize = 150;
	self.data.effectIcon.maxSize = 180;
	self.data.effectIcon.curSize = 150;
end

--奖励预览界面格子初始化
function GoldenFruitDetailView:PreviewFrameCreateGird()
	self.widget.previewGridList = {};
	--[[示例
	self.widget.previewGridList = {
		{
			grid = grid,
			name = name,
			icon = icon,
		},
		{}
	};
	]]
	local maxNum = self.define.previewFrame.maxGridNum;
	local template = "GoldenFruitDetail_PrizeGridTemp";
	local parent = self.widget.previewFrameUI .. "Box";

	for i = 1, maxNum do
		local node = {};
		local gridName = parent .. "Grid" .. i;
		local grid = UIFrameMgr:CreateFrameByTemplate("Button", gridName, template, parent);

		if grid then
			grid:SetClientID(i);
			node.grid = grid;
			node.name = getglobal(gridName .. "Name");
			node.icon = getglobal(gridName .. "Icon");
			node.effect = getglobal(gridName .. "Effect");
			node.effect:SetUVAnimation(80, true);
			table.insert(self.widget.previewGridList, node);
		end
	end
end

--概率公示条目初始化
function GoldenFruitDetailView:probabilityFrameCreateItem()
	self.widget.probabilityItemList = {};

	local maxNum = self.define.previewFrame.maxGridNum;
	local template = "GoldenFruitDetail_ProbabilityItemTemp";
	local parent = self.widget.probabilityFrameUI .. "Box";

	for i = 1, maxNum do
		local node = {};
		local itemName = parent .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, parent);

		if item then
			item:SetClientID(i);
			node.item = item;
			node.name = getglobal(itemName .. "Name");
			node.value = getglobal(itemName .. "Value");
			node.checked = getglobal(itemName .. "Checked");
			table.insert(self.widget.probabilityItemList, node);
		end
	end
end

--奖励展示页面条目初始化
function GoldenFruitDetailView:prizeFrameCreateItem()
	self.widget.prizeFrameItemList = {};

	local maxNum = 30;
	local template = "GoldenFruitPrizeFrame_ItemTemp";
	local parent = self.widget.prizeFrameUI .. "Box";

	for i = 1, maxNum do
		local node = {};
		local itemName = parent .. "Item" .. i;
		local item = UIFrameMgr:CreateFrameByTemplate("Button", itemName, template, parent);

		if item then
			item:SetClientID(i);
			node.item = item;
			node.name = getglobal(itemName .. "Name");
			node.icon = getglobal(itemName .. "Icon");
			node.effect = getglobal(itemName .. "Effect");
			node.effect:SetUVAnimation(80, true);
			table.insert(self.widget.prizeFrameItemList, node);
		end
	end
end

--刷新主界面
function GoldenFruitDetailView:UpdateDetailFrame(goldenfruitConfig, needShowProbability)
	--[[
	goldenfruitConfig = {
		itemId = 20035,				--道具id
		endTime = 205698745,		--结束时间
		name = "活动果实"
		desc = "使用，往天空发射笑脸",--描述
		rewarddesc = "小飞鼠概率UP",	--果实描述
		price = 288,				--单抽价格
		price10 = 800,				--10连抽价格
		currency_type = "迷你豆" 	--货币类型(待定)
	};
	]]

	if goldenfruitConfig then
		local itemDef = DefMgr:getItemDef(goldenfruitConfig.itemId);

		if itemDef then
			local price = tonumber(goldenfruitConfig.price);
			local price10 = tonumber(goldenfruitConfig.price10);
			self.widget.title:SetText(goldenfruitConfig.name);
			self.widget.fruitDesc:SetText(goldenfruitConfig.desc);
			self.widget.fruitTip:SetText(goldenfruitConfig.rewarddesc);
			self.widget.fruitPrice1:SetText(GetS(30216, price));
			self.widget.fruitPrice10:SetText(GetS(30216, price10));
			SetItemIcon(self.widget.fruitIcon, goldenfruitConfig.itemId);
		end

		--标题栏果实图标
		if goldenfruitConfig.IconId > 0 then
			local filename = "items/fruit_activity" .. goldenfruitConfig.IconId .. ".png";
			self.widget.titleFriutIcon:SetTexture(filename);
		end
	end

	--是否显示概率公示
	if needShowProbability then
		self.widget.probabilityRichtext:Show();
	else
		self.widget.probabilityRichtext:Hide();
	end
end

--显示模型
function GoldenFruitDetailView:ShowModeView(nType, def_id, max_level)
	--nType==2:皮肤 nType==3:坐骑 def_id:皮肤或坐骑id max_level:坐骑最高等级
	if nType > 1 and def_id > 0 then
		self.widget.modelFrame:Show();

		local view = self.widget.modelview;

		if nType == 2 then
			local actor = UIActorBodyManager:getSkinBody(def_id, false);
			local skinDef = DefMgr:getRoleSkinDef(def_id);

			if actor and skinDef then
				-- actor:detachUIModelView(view);
				actor:attachUIModelView(view, 0, false)
				-- actor:setScale(0.6);

				-- view:playActorAnim(100108, 0);
				-- ClientMgr:playStoreSound2D("sounds/skin/"..skinDef.Sound..".ogg");

				-- if skinDef.ShowTimeEffect then
				-- 	view:playEffect(skinDef.ShowTimeEffect, 0);
				-- end
			end
		elseif nType == 3 then
			local horse = UIActorBodyManager:getHorseBody(def_id + max_level,false);
			local storeHorseDef = DefMgr:getStoreHorseByID(def_id + max_level);

			if horse and storeHorseDef then
				-- horse:detachUIModelView(view);
				horse:attachUIModelView(view, 0, false);
				if def_id == 3488 or def_id == 3489 then
					horse:setScale(0.9);
				elseif def_id == 3490 then
					horse:setScale(0.2);
				elseif def_id == 3495 then
					horse:setScale(0.25);
				else
					horse:setScale(0.5);
				end
				view:setRotateAngle(40);

				-- view:playActorAnim(100108, 0);
				-- ClientMgr:playStoreSound2D("sounds/storehorse/"..storeHorseDef.Sound..".ogg");
			end
		end

		local effectName = 1038
		local effectPath = "particles/" .. effectName .. ".ent";
		view:deleteBackgroundEffect(effectPath);
		view:addBackgroundEffect(effectPath, 0, 0, 50);
		-- view:stopEffect(1038, 0);
		-- view:playEffect(1038, 0);
	else
		self.widget.modelFrame:Hide();
	end
end

--解绑模型
function GoldenFruitDetailView:DetachModelView(nType, def_id, max_level)
	if nType > 1 and def_id > 0 then
		local view = self.widget.modelview;

		if nType == 2 then
			local actor = UIActorBodyManager:getSkinBody(def_id, false);

			if actor then
				actor:detachUIModelView(view);
			end
		elseif nType == 3 then
			local horse = UIActorBodyManager:getHorseBody(def_id + max_level,false);

			if horse then
				horse:detachUIModelView(view);
			end
		end
	end
end

--刷新果实倒计时
function GoldenFruitDetailView:UpdateCountDown(endTime)
	-- print("GoldenFruitDetailView:UpdateCountDown:");
	if self.root:IsShown() then
		local HOUR24 = 86400;	--一天等于多少秒
		local HOUR8  = 28800;	--8小时等于多少秒

		if endTime and endTime > 0 then
			local curTime = AccountManager:getSvrTime();
			local remainingTime = endTime - curTime;
			local day = 0;

			-- print("curTime = ", curTime);
			-- print("remainingTime = ", remainingTime);

			--天数
			if remainingTime > HOUR24 then
				day = math.floor(remainingTime / HOUR24);
			end

			--剩下的秒数
			remainingTime = remainingTime - day * HOUR24;

			--减去8小时
			remainingTime = remainingTime - HOUR8;

			if remainingTime < 0 then
				remainingTime = remainingTime + HOUR24;
			end

			--格式化成"23:12:03"的形式
			local formatTime = os.date("%H:%M:%S", remainingTime);
			
			--1天23:12:03
			--9009:剩@1天
			local showTxt = GetS(9009, day) .. " " .. formatTime;
			print("showTxt = ", showTxt);
			self.widget.time:SetText(showTxt);
		end
	end
end

--刷新单个格子信息
function GoldenFruitDetailView:UpdateGridInfo(gridNode, prizeInfo, param)
	--[[参数
	prizeInfo = {
		itemId = 20031,
		itemNum = 100,
	}
	param = {
		effectdefList = {};
		bShowQuantity = true;			--是否显示数量(名字后面加x200等)
		effectSize = {					--特效大小
			[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {w = 150, h = 150};
			[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {w = 130, h = 130};
		};
	},
	]]
	if prizeInfo and prizeInfo.itemId and prizeInfo.itemNum then
		local itemDef = DefMgr:getItemDef(prizeInfo.itemId);

		if itemDef then
			--图标
			SetItemIcon(gridNode.icon, prizeInfo.itemId);

			--名字
			local nameTxt = itemDef.Name;
			if param and param.bShowQuantity then
				nameTxt = nameTxt .. "x" .. prizeInfo.itemNum;
			end
			gridNode.name:SetText(nameTxt);

			--特效
			gridNode.effect:Show();
			-- gridNode.effect:SetUVAnimation(50, true);

			--特效大小(本来不必设置, 但是美术资源大小不一样)
			if prizeInfo.rank and param and param.effectSize and param.effectSize[prizeInfo.rank] then
				local size = param.effectSize[prizeInfo.rank];
				gridNode.effect:SetSize(size.w, size.h);					
			end

			if param.effectdefList and param.effectdefList[prizeInfo.rank] then
				local effectdef = param.effectdefList[prizeInfo.rank];
				if effectdef then
					gridNode.effect:SetTexture(effectdef.path);
				else
					gridNode.effect:Hide();
				end
			else
				gridNode.effect:Hide();
			end
		end
	end
end

--打开本期奖励预览页面
function GoldenFruitDetailView:OpenPreviewFrame(prizeList)
	self.widget.previewFrame:Show();
	local num = prizeList and #prizeList or 0;

	for i = 1, #(self.widget.previewGridList) do
		local node = self.widget.previewGridList[i];

		if i <= num then
			node.grid:Show();

			local param = {};
			param.bShowQuantity = true;
			param.effectdefList = self.define.previewFrameEffectdef;
			param.effectSize = {
				[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {w = 130, h = 130},
				[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {w = 130, h = 130},
				[GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL] = {w = 130, h = 130},
			};
			self:UpdateGridInfo(node, prizeList[i], param);
		else
			node.grid:Hide();
		end
	end

	--布局
	self.widget.previewFrameBox:TileLayout(5, 49, 20);
end

--关闭本期奖励预览页面
function GoldenFruitDetailView:ClosePreviewFrame()
	self.widget.previewFrame:Hide();
end

--打开概率公示页面
function GoldenFruitDetailView:OpenProbabilityFrame(prizeList)
	if self.widget.probabilityFrame:IsShown() then
		self.widget.probabilityFrame:Hide();
		return;
	end

	local boxUI = "GoldenFruitDetailProbabilityFrameBox";
	local planeUI = "GoldenFruitDetailProbabilityFrameBoxPlane";
	local box = getglobal(boxUI);
	local plane = getglobal(planeUI);
	local y = 0;

	self.widget.probabilityFrame:Show();
	local num = prizeList and #prizeList or 0;

	for i = 1, #(self.widget.probabilityItemList) do
		local node = self.widget.probabilityItemList[i];

		if i <= num then
			node.item:Show();
			node.checked:Hide();

			--[[
			local itemDef = DefMgr:getItemDef(prizeList[i].itemId);
			if itemDef then
				node.name:SetText(itemDef.Name .. "x" .. prizeList[i].itemNum);
				node.value:SetText(prizeList[i].probability * 100 .. "%");

				if i % 2 == 1 then
					node.checked:Show();
				end
			end
			]]

			if prizeList[i] then
				local nameTxt = prizeList[i].title;
				node.name:SetText(nameTxt);
				local textH = node.name:GetTextExtentHeight(nameTxt);
				local itemH = textH + 10;
				node.name:SetHeight(textH);
				node.value:SetText(prizeList[i].value * 100 .. "%");

				node.item:SetHeight(itemH);
				node.item:SetPoint("top", planeUI, "top", 0, y);
				y = y + itemH;

				if i % 2 == 1 then
					node.checked:Show();
				end
			end
		else
			node.item:Hide();
		end
	end

	--布局
	y = y + 220;
	y = y > 370 and y or 370;
	plane:SetHeight(y);
	-- self.widget.probabilityFrameBox:TileLayout(1, 0, 0, 220);
end

--关闭概率公示页面
function GoldenFruitDetailView:CloseProbabilityFrame()
	if self.widget.probabilityFrame:IsShown() then
		self.widget.probabilityFrame:Hide();
	end
end

--打开特效界面
function GoldenFruitDetailView:OpenEffectFrame()
	self.widget.effectFrame:Show();
	self.widget.effectFrameOpenBtn:Show();
end

--关闭特效界面
function GoldenFruitDetailView:CloseEffectFrame()
	self:DeleteEffectFrame();
	self.widget.effectFrame:Hide();
end

--解绑特效
function GoldenFruitDetailView:DeleteEffectFrame()
	if self.data.curEffectPath and self.data.curEffectPath ~= "" then
		self.widget.effectFrameView:deleteBackgroundEffect(self.data.curEffectPath);
	end
end

--播放开奖特效
function GoldenFruitDetailView:PlayEffect()
	--先解绑前一个特效
	self:DeleteEffectFrame();

	local effectdef = self.define.OpenEffectDef_Real;
	self.widget.effectFrameView:deleteBackgroundEffect(effectdef.path);
	self.widget.effectFrameOpenBtn:Hide();
	self.data.curEffectPath = effectdef.path;
	self.widget.effectFrameView:addBackgroundEffect(effectdef.path, effectdef.posX, effectdef.posY, effectdef.posZ);
end

--播放等级光效
function GoldenFruitDetailView:PlayRankEffect(data)
	if data and data.itemId and data.rank then
		self:DeleteEffectFrame();

		local itemId = data.itemId;
		local rank = data.rank <= GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL and data.rank or GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL;
		local effectdef = self.define.effectdef[rank];
		local effectpath = effectdef.path;

		self.data.curEffectPath = effectpath;
		self.widget.effectFrameView:addBackgroundEffect(effectdef.path, effectdef.posX, effectdef.posY, effectdef.posZ);
	end
end

--特效界面Update函数
function GoldenFruitDetailView:EffectFrameUpdate()
	if self.widget.effectFrame:IsShown() then
		--果实上下抖动
		self.data.effectIcon.curOffsetY = self.data.effectIcon.curOffsetY + self.data.effectIcon.OffsetYStep;
		--到顶了, 反弹
		if self.data.effectIcon.curOffsetY >= self.data.effectIcon.maxOffsetY then
			self.data.effectIcon.OffsetYStep = -self.data.effectIcon.OffsetYStep;
		end
		--触底了, 反弹
		if self.data.effectIcon.curOffsetY <= 0 then
			self.data.effectIcon.OffsetYStep = -self.data.effectIcon.OffsetYStep;
		end

		-- 角度
		self.data.effectIcon.curOffsetAngle = self.data.effectIcon.curOffsetAngle + self.data.effectIcon.OffsetAngleStep;
		if self.data.effectIcon.curOffsetAngle >= self.data.effectIcon.maxAngle then
			self.data.effectIcon.OffsetAngleStep = -self.data.effectIcon.OffsetAngleStep;
		end
		if self.data.effectIcon.curOffsetAngle <= -self.data.effectIcon.maxAngle then
			self.data.effectIcon.OffsetAngleStep = -self.data.effectIcon.OffsetAngleStep;
		end

		--大小
		self.data.effectIcon.curSize = self.data.effectIcon.curSize + self.data.effectIcon.OffsetSizeStep;
		if self.data.effectIcon.curSize >= self.data.effectIcon.maxSize then
			self.data.effectIcon.OffsetSizeStep = -self.data.effectIcon.OffsetSizeStep;
		end
		if self.data.effectIcon.curSize <= self.data.effectIcon.originalSize then
			self.data.effectIcon.OffsetSizeStep = -self.data.effectIcon.OffsetSizeStep;
		end

		self.widget.effectFrameOpenBtn:SetAnchorOffset(0, self.data.effectIcon.curOffsetY);
		self.widget.ffectFrameOpenBtnIcon:SetAngle(self.data.effectIcon.curOffsetAngle);
		self.widget.ffectFrameOpenBtnIcon:SetSize(self.data.effectIcon.curSize, self.data.effectIcon.curSize);
	end
end

--打开奖励展示界面
function GoldenFruitDetailView:OpenPrizeFrame(param, prizeList)
	self.widget.prizeFrame:Show();
	ClientMgr:playSound2D("sounds/ui/plant/plant_item_open.ogg", 1);

	--再开一次按钮状态
	local nameObj = getglobal("GoldenFruitPrizeFrameAgainBtnName");
	local priceObj = getglobal("GoldenFruitPrizeFrameAgainBtnPrice");
	local openType = param.openType;
	local price = param.price;
	local price10 = param.price10;

	if openType == self.define.OPENTYPE.ONE then
		nameObj:SetText(GetS(370));
		priceObj:SetText(GetS(30216, price.price));
	elseif openType == self.define.OPENTYPE.TEN then
		nameObj:SetText(GetS(371));
		priceObj:SetText(GetS(30216, price.price10));
	end

	local num = prizeList and #prizeList or 0;

	for i = 1, #(self.widget.prizeFrameItemList) do
		local node = self.widget.prizeFrameItemList[i];

		if i <= num then
			node.item:Show();

			local param = {};
			param.bShowQuantity = true;
			param.effectdefList = self.define.prizeframeEffectdef;
			param.effectSize = {
				[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {w = 130, h = 130},
				[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {w = 130, h = 130},
				[GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL] = {w = 130, h = 130},
			};
			self:UpdateGridInfo(node, prizeList[i], param);
		else
			node.item:Hide();
		end
	end

	--布局
	if num <= 5 then
		--如果小于5个则居中显示
		self.widget.prizeFrameBox:TileLayout(num, 76, 180);
	else
		self.widget.prizeFrameBox:TileLayout(5, 76, 25);
	end
end

--关闭奖励展示界面
function GoldenFruitDetailView:ClosePrizeFrame()
	self.widget.prizeFrame:Hide();
end

--播放果实成长动作和音效
function GoldenFruitDetailView:PlayFruitAction()
	local plantView = getglobal("HomeChestFramePlantView");
	plantView:playActorAnim(100201, 1);
	ClientMgr:playSound2D("sounds/ui/plant/plant_fruit_produce.ogg", 1);
end

