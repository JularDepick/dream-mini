--声明
local GoldenFruitDetailCtrl = Class("GoldenFruitDetailCtrl",ClassList["UIBaseCtrl"])

--创建
function GoldenFruitDetailCtrl:Create(param)
	return ClassList["GoldenFruitDetailCtrl"].new(param)
end

--初始化
function GoldenFruitDetailCtrl:Init(param)
	--抽奖类型
	self.define.OPENTYPE = {};
	self.define.OPENTYPE.TEN = 10;	--十连抽
	self.define.OPENTYPE.ONE = 1;	--抽一次

	--奖励预览界面
	self.define.previewFrame = {};
	self.define.previewFrame.maxGridNum = 50;
	self.define.previewFrame.column = 4;	--列
	self.define.previewFrame.gridW = 150;
	self.define.previewFrame.gridH = 200;
	self.define.previewFrame.offsetY = 20;

	self.define.effectDuration = 1.5;		--特效持续时间(单位S);

	--特效定义(等级光效)
	self.define.effectdef = {
		[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {path = "particles/jin.ent", posX = 0, posY = 100, posZ = 150, w = 600, h = 360},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {path = "particles/zi.ent", posX = 0, posY = 100, posZ = 150, w = 600, h = 360},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL] = {path = "particles/lan.ent", posX = 0, posY = 100, posZ = 150, w = 600, h = 360},
	};

	--开奖特效
	self.define.OpenEffectDef 		= {path = "particles/ui_fruit_activity.ent", posX = 0, posY = 100, posZ = 150, w = 600, h = 360};
	self.define.OpenEffectDef_Real 	= {path = "particles/ui_fruit_activity%d.ent", posX = 0, posY = 100, posZ = 150, w = 600, h = 360};

	--奖励预览界面等级特效
	self.define.previewFrameEffectdef = {
		[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {path = "ui/mobile/effect/plant_item_lv33.png"},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {path = "ui/mobile/effect/plant_item_lv22.png"},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL] = {path = "ui/mobile/effect/plant_item_lv11.png"},
	};

	--中奖展示界面等级特效
	self.define.prizeframeEffectdef = {
		[GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH] 	 = {path = "ui/mobile/effect/plant_item_lv33.png"},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE] = {path = "ui/mobile/effect/plant_item_lv22.png"},
		[GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL] = {path = "ui/mobile/effect/plant_item_lv11.png"},
	};

	--临时数据
	self.data = {};
	self.data.goldenfruitConfig = {};				--果实配置, 取一次就够了
	self.data.openType = self.define.OPENTYPE.one;	--抽奖类型:单抽/十连抽
	self.data.prizeList = {};						--奖励列表

	self.data.isStepBtnClicked = false;				--是否点击了跳过按钮
	self.data.EffectData = {};						--待播放的特效数据

	self.data.timer_gid = 0;						--倒计时定时器id
	self.data.gid_waitClickOpenFruit = 0;			--等待点击中心果实开奖
	self.data.gid_wiatEffectEnd = 0;				--等待特效播放完毕

	self.data.curModelViewAngle = 0;				--模型当前的旋转角度
end

--启动
function GoldenFruitDetailCtrl:Start()
	--设置特效界面刷新时间
	getglobal("GoldenFruitEffectFrame"):setUpdateTime(0.05);

	--界面只需刷新一次
	self.model:OrganizePrizeData();

	local goldenfruitConfig = self.model:GetGoldenFruitConfig();
	local endTime = goldenfruitConfig.endTime;
	local needShowProbability, probabilityList = self.model:GetProbabilityInfo();	--概率公示参数
	self.data.goldenfruitConfig = goldenfruitConfig;
	self.view:UpdateDetailFrame(goldenfruitConfig, needShowProbability);

	--果实爆炸特效文件名确定
	if goldenfruitConfig and goldenfruitConfig.IconId > 0 then
		self.define.OpenEffectDef_Real.path = string.format(self.define.OpenEffectDef_Real.path, goldenfruitConfig.IconId);
		if not gFunc_isStdioDirExist(self.define.OpenEffectDef_Real.path) then
			print("GoldenFruitDetailCtrl:特效文件不存在:", self.define.OpenEffectDef_Real.path);
			self.define.OpenEffectDef_Real.path = self.define.OpenEffectDef.path;
		end
	else
		self.define.OpenEffectDef_Real.path = self.define.OpenEffectDef.path;
	end

	--启动'倒计时'定时器
	local func = function()
		self.view:UpdateCountDown(endTime);
	end

	self.data.timer_gid = 0;
	self.data.timer_gid = threadpool:timer(800000, 1, func, nil);
end

--刷新
function GoldenFruitDetailCtrl:Refresh()
	--刷新模型绑定
	local config = self.data.goldenfruitConfig;
	self.view:ShowModeView(config.highestItemType, config.highestItemDefID, config.highestItemHorseLevel);
end

function GoldenFruitDetailCtrl:Reset()
	local config = self.data.goldenfruitConfig;
	self.view:DetachModelView(config.highestItemType, config.highestItemDefID, config.highestItemHorseLevel);
end

function GoldenFruitDetailCtrl:CloseBtnClicked()
	getglobal("LoadLoopFrame"):Hide();

	--关闭计时器
	-- if self.data.timer_gid > 0 then
	-- 	threadpool:kick(self.data.timer_gid);
	-- end

	self.view:CloseProbabilityFrame();
	GetInst("UIManager"):Close(self.define.uiName);
end

--预览按钮点击:打开本期奖励预览界面
function GoldenFruitDetailCtrl:OpenPreviewFrame()
	local previewPrizeList = self.model:GetPreviewPrizeList();
	local probabilityParam = {};

	self.view:OpenPreviewFrame(previewPrizeList);
end

--关闭奖励预览界面
function GoldenFruitDetailCtrl:ClosePreviewFrame()
	self.view:ClosePreviewFrame();
end

--打开概率公示页面
function GoldenFruitDetailCtrl:ProbabilityOnClick()
	-- local previewPrizeList = self.model:GetPreviewPrizeList();
	local needShowProbability, probabilityList = self.model:GetProbabilityInfo();	--概率公示参数
	self.view:OpenProbabilityFrame(probabilityList);
end

--抽奖按钮点击
function GoldenFruitDetailCtrl:OpenFruitBtnOnClick(openType)
	local openType = openType or this:GetClientID();

	self:CloseBtnClicked();

	--检查迷你币和仓库
	if not self:CheckCanOpenFruit(openType) then
		return;
	end

	self:OpenFruitRequire(openType);
end

--开奖
function GoldenFruitDetailCtrl:OpenFruitRequire(openType)
	local isTest = false;	--模拟测试服务器

	self.data.openType = openType;
	self.data.prizeList = {};

	--抽奖完成回调
	local callback = function(ret)
		print("OpenFruitBtnOnClick:callback:");
		print(ret);
		getglobal("LoadLoopFrame"):Hide();

		if ret and ret.ret == 0 then
			--成功, 1. 播特效 2. 展示奖励列表
			local textPrizeList = {};
			self.data.EffectData = {};
			self.data.EffectData = {};

			if isTest then
				----测试
				-- self.data.EffectData.itemId 	= 20035;
				-- self.data.EffectData.rank 		= GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH;

				-- textPrizeList = {
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH, 			itemId = 20031, itemNum = 1},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE, 		itemId = 20033, itemNum = 2},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE, 		itemId = 20035, itemNum = 5},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL, 		itemId = 20039, itemNum = 10},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL, 		itemId = 20037, itemNum = 10},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL, 		itemId = 20040, itemNum = 10},
				-- 	{Type = GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, rank = GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL, 		itemId = 20041, itemNum = 10},
				-- };
				----测试
			else
				local funcOrginaseData = function(httpData)
					local node = {};
					node.itemId 		= httpData.itemid;
					node.itemNum 		= httpData.num;
					node.probability 	= httpData.probability;
					node.rank 			= httpData.level;
					return node;
				end

				local _rank = 0;
				local _itemId = 0;
				local rewards = ret.rewards;
				for i = 1, #rewards do
					local httpData = rewards[i];
					local node = funcOrginaseData(httpData);
					table.insert(textPrizeList, node);

					if httpData.level > _rank then
						_rank = httpData.level;
						_itemId = httpData.itemid;
					end
				end

				--排下序(使第一个等级最高)
				GoldenFruitDetailInterface:SortPriseList(textPrizeList);

				if textPrizeList[1] then
					self.data.EffectData.itemId 	= textPrizeList[1].itemId;
					self.data.EffectData.rank 		= textPrizeList[1].rank;
				end
			end

			--插播自己的中奖信息
			GoldenFruitDetailInterface:InsertMyPrizeInfo("lobby", textPrizeList[1]);
			GoldenFruitDetailInterface:InsertMyPrizeInfo("home", textPrizeList[1]);

			print("OpenFruitBtnOnClick:");
			print("**********************************");
			print(textPrizeList);
			print(self.data.EffectData);

			self.data.prizeList = textPrizeList;
			self:OpenEffectFrame();
		end
	end

	print("OpenFruitBtnOnClick:");
	--http://120.24.64.132:8079/miniw/php_cmd?act=home_use_fruit&uin=734577648&md5=123&time=0&pay_type=pay_one
	local nickname = getglobal("HomeChestFrameRoleInfoName"):GetText();
	local _nickname = gFunc_urlEscape(nickname);
	print("nickname = ", nickname);
	print("_nickname = ", _nickname);
	local url_ = g_http_root_map .. '/miniw/php_cmd?act=home_use_fruit' .. '&name=' .. _nickname;

	if openType == self.define.OPENTYPE.ONE then
		-- callback();
		url_ = url_ .. '&pay_type=pay_one' .. '&' .. http_getS1();
	elseif openType == self.define.OPENTYPE.TEN then
		-- callback();
		url_ = url_ .. '&pay_type=pay_ten' .. '&' .. http_getS1();
	end

	--新增果实奖池ID
	local nFruitsID = GoldenFruitDetailInterface:GetCurEnabledFruitsID();
	if nFruitsID > 0 then
		url_ = url_ .. "&id=fruits" .. nFruitsID;
	end

	print("url_ = ", url_);
	ShowLoadLoopFrame(true);

	if isTest then
		callback({ret = 0});
	else
		ns_http.func.rpc( url_, callback, nil, nil, true);
	end
end

-- 检查活动券数量
-- result 0-活动券不足 1-活动券足够 2-自动购买出错
function GoldenFruitDetailCtrl:CheckFruitLottery(needNum)
    -- 玩家拥有活动券数
    local hasNum = self.model:GetFruitLotteryCount()

    -- 足够
    if hasNum >= needNum then
		return 1
	end

    -- 自动购买
	if getkv("autoBuyFireworkFruit") == 1 then
        return self:AutoBuyFireworkFruit(needNum - hasNum)

    -- 不足
	else
		return 0
	end
end

-- 自动购买好运烟花获取扭蛋券
-- result 1-自动购买成功 2-自动购买失败
function GoldenFruitDetailCtrl:AutoBuyFireworkFruit(needNum)
    local minicoinNum = AccountManager:getAccountData():getMiniCoin()

    -- 单价
    local price = 20
    -- 购买物品id
    local itemid = 12752

	local needMini = needNum * price
	if minicoinNum >= needMini then
		if AccountManager:getAccountData():notifyServerConvertMiniItem(needMini, itemid) ~= 0 then
			return 2
		end
		--统计消耗迷你币
		-- local name = "兑换迷你豆".."×"..beanNum
		-- StatisticsTools:expenseMiniCoin(name, 1, needMini)
		return 1
	else
		local lackNum = needMini - minicoinNum
		local cost, buyNum = GetPayRealCost(lackNum)
		local text = GetS(453, cost, buyNum)
		StoreMsgBox(6, text, GetS(456), -3, lackNum, needMini, nil, NotEnoughMiniCoinCharge, cost)

		return 2
	end
end

--检查是否符合开奖条件
function GoldenFruitDetailCtrl:CheckCanOpenFruit(openType)
	--检查活动券是否充足
	print("GoldenFruitDetailCtrl:CheckCanOpenFruit: openType = ", openType);
	local goldenfruitConfig = self.model:GetGoldenFruitConfig();
	local needNum = 0;
	if openType == self.define.OPENTYPE.ONE then
		needNum = goldenfruitConfig.price;
	elseif openType == self.define.OPENTYPE.TEN then
		needNum = goldenfruitConfig.price10;
    end
    
    -- 检查扭蛋券数量
    local state = self:CheckFruitLottery(needNum)
    if state == 0 then
        GetInst("UIManager"):Open("BuyAndGifts", "firework_fruit")
        return false
    elseif state > 1 then
        return false
    end

	--检查仓库是否已满
	if AccountManager.is_iteminfo_full and AccountManager:is_iteminfo_full() then
		StashIsFullTips_Homechest();

		return false;
	end

	return true;
end

---------------------------------特效展示页面---------------------------------
--显示特效页面
function GoldenFruitDetailCtrl:OpenEffectFrame()
	--[[
	data = {
		itemId = 20035,
		rank = GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH,
	};
	]]
	local effectdata = self.data.EffectData;
	self.view:OpenEffectFrame();
	self.view:PlayRankEffect(effectdata);

	--等待玩家点击中间的开奖按钮, 或5秒没点击则自动点击
	self.data.gid_waitClickOpenFruit = gen_gid();
	threadpool:wait(self.data.gid_waitClickOpenFruit, 5);
	self.data.gid_waitClickOpenFruit = 0;

	--被唤醒, 然后播放特效
	if self.data.isStepBtnClicked then
		-- 如果点击了'跳过按钮', 则不播特效
		self.data.isStepBtnClicked = false;
	else
		self:PlayEffect();
	end

	--特效播完, 展示奖励列表
	self:OpenPrizeFrame();
end

--点击中心果实开奖
function GoldenFruitDetailCtrl:EffectFrameIconOnClick()
	--唤醒等待
	threadpool:notify(self.data.gid_waitClickOpenFruit);
end

--播放特效,并等待
function GoldenFruitDetailCtrl:PlayEffect()
	self.view:PlayEffect();

	--等待播放完成
	self.data.gid_wiatEffectEnd = gen_gid();
	threadpool:wait(self.data.gid_wiatEffectEnd, self.define.effectDuration);
	self.data.gid_wiatEffectEnd = 0;
end

--跳过按钮点击
function GoldenFruitDetailCtrl:StepBtnOnClick()
	if self.data.gid_wiatEffectEnd > 0 then
		--唤醒2:等待特效播放完成
		threadpool:notify(self.data.gid_wiatEffectEnd);
	else
		if self.data.gid_waitClickOpenFruit > 0 then
			--唤醒1:等待玩家点击中间的开奖按钮
			self.data.isStepBtnClicked = true;
			threadpool:notify(self.data.gid_waitClickOpenFruit);
		end
	end
end

function GoldenFruitDetailCtrl:EffectFrameUpdate()
	self.view:EffectFrameUpdate();
end

---------------------------------奖励展示页面---------------------------------
--打开奖励展示页面
function GoldenFruitDetailCtrl:OpenPrizeFrame()
	local prizeList = self.data.prizeList;
	local param = {};
	param.openType = self.data.openType;
	param.price = self.model:GetPrice();

	self.view:OpenPrizeFrame(param, prizeList);
end

--确定按钮
function GoldenFruitDetailCtrl:PrizeFrameOkBtnOnClick()
	self.view:ClosePrizeFrame();
	self.view:CloseEffectFrame();
	self.view:PlayFruitAction();

	--重置定时器, 并立刻播放下一跳飘字
	GoldenFruitDetailInterface:ResetTimer_Home();
	GoldenFruitDetailInterface:PlayNextPrizeInfo_Home();

	--刷新迷你币
	GameEventQue:postMiniCoinChange();
end

--再开一次按钮
function GoldenFruitDetailCtrl:PrizeFrameAgainBtnOnClick()
	self.view:ClosePrizeFrame();

	--检查迷你币和仓库
	if not self:CheckCanOpenFruit(self.data.openType) then
		self.view:CloseEffectFrame();
		return;
	end

	self:OpenFruitRequire(self.data.openType);
end

--旋转模型
function GoldenFruitDetailCtrl:ModelRotateBtn_OnClick()

end

function GoldenFruitDetailCtrl:ModelRotateBtn_OnMouseDown()
	self.data.curModelViewAngle = getglobal("GoldenFruitDetailModelView"):getRotateAngle();
end

function GoldenFruitDetailCtrl:ModelRotateBtn_OnMouseMove()
	local angle = (arg1 - arg3);

	if angle > 360 then
		angle = angle - 360;
	end
	if angle < -360 then
		angle = angle + 360;
	end

	angle = angle + self.data.curModelViewAngle;	
	getglobal("GoldenFruitDetailModelView"):setRotateAngle(angle);
end

function GoldenFruitDetailCtrl:ModelRotateBtn_OnClick()
	--点击跳转商城中对应的皮肤/或坐骑页面
	local def_id = self.data.goldenfruitConfig.highestItemDefID;
	local nType = self.data.goldenfruitConfig.highestItemType;

	self:CloseBtnClicked();

	if nType == 2 then
		--皮肤
		ShopJumpTabView(2, 4);
		GetInst("UIManager"):Open("ShopSkinDisplay",{skinId = def_id, tabType=2})
	elseif nType == 3 then
		--坐骑
		ShopJumpTabView(4, 4);
		GetInst("UIManager"):GetCtrl("ShopMounts"):SelectRide(def_id, nil, true);
	end
end
