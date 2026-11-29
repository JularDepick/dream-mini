
--枚举定义
GOLDENFRUIT_ENUM = {
	--奖励类型
	PRIZE_TYPE = {
		ITEM = 1,	--道具(应该全是道具)
		SKIN = 2,	--皮肤
		HORSE = 3,	--坐骑
	},

	--特殊奖励id定义
	SPECIAL_ITEM = {
		BEAN = 10000,		--迷你豆
		EXP = 10001,		--经验值
	},

	--奖励品阶
	PRIZE_RANK = {
		HIGH	= 1,	--高
		MIDDLE	= 2,	--中
		NORMAL	= 3,	--低
		-- LOW 	= 4,	--低
	},

	--家园飘字颜色
	HOME_TIPCOLOR = {
		[1] = "f3b122",
		[2] = "b246f7",
		[3] = "39adff",
	},

	--抽奖货币类型
	CURRENCY_TYPE = {
		BEAN = 1,	--迷你豆
		COIN = 2,	--迷你币
	},
};

--公共接口部分
GoldenFruitDetailInterface = {
	isInited = false;

	--常量定义
	define = {
		goldenFruitUI = "HomeChestFrameFruit100",
		posDef = {0, -100, -194, -285, -375, -455},
	},

	--配置
	config = {},

	--临时数据
	data = {
		fruitNum = 0,		--家园果实数量
		lastRequirePos1 = 0,--上次请求轮播列表的位置:大厅
		lastRequirePos2 = 0,--家园
		tryRequireTimes = 0,--如果拉取失败, 尝试重新拉取的次数
		cMainPagePlayTips = 0,	--首页播放中奖轮播的计数

		--轮播列表缓存相关
		cache = {
			timestamp = 0;						--时间戳
			filename = "goldenfruitinterface",	--文件名
			key_requirepos = "requirepos",		--拉取轮播列表位置
		},

		--当前使用的果实配置ID: -1:表示不显示果实 0:fruits 1:fruits1 2:fruits2
		nCurEnabledFruitsID = -1;
	},
};

--轮播开关配置:code: 0:全关 1:只开大厅 2:只开家园 全开就省略不配置
--[[
--2. 每个开关状态配一条
tipswitch = {
	--code:状态	langs:语言列表
	{code = 0, langs = {0, 1, 2, 3,}},
	{code = 1, langs = {5, 6, 7, 8,}},
	{code = 2, langs = {10, 11, 12,}},
}
]]

--概率公示
--[[
--配置1
local text_probability = {
	{
		lang = 0,	--中文
		list = {
			{title = "限定皮肤皮肤(\n齐天大圣、斩浪)", 	value = 0.1},
			{title = "迷你豆", 						value = 0.1},
		}
	},
	{
		lang = 1,	--英文
		list = {
			{title = "限定皮肤皮肤(齐天大圣、斩浪)", 	value = 0.1},
			{title = "迷你豆", 						value = 0.1},
		}
	},
}
]]

--[[配置2
probability = {
	langs = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15},
	itemList = {
		--第一个道具
		{
			--概率值
			value = 0.01

			--道具名称多语言列表
			title0 = "item1_chinese_title",
			title1 = "item1_english_title",
		},

		--第二个道具
		{
			value = 0.02
			title0 = "item2_chinese_title",
			title1 = "item2_english_title",
		},

		--第N个道具
	},
}

--本期奖励列表配置
rewardconf={ 				-- 单果实列表（旧版兼容）
	{
		itemid=24804,--轿子碎片
		num=300,
		probability=0.0001,
		level=1,

		--新增
		type = 3,		--2:皮肤 3:坐骑
		def_id = 3460,	--皮肤id/坐骑id
		horse_level = 2;--坐骑最高等级(1或2)
	},
	{
		itemid=13042,--永久莉莉丝
		unique=1,
		skinid=22,
		num=1,
		probability=0.01,
		level=1,

		type = 2,
		def_id = 22,
	},
}
]]

local deep_copy;
deep_copy = function(obj, b_tpl)
    if type(obj) == 'table' then
        if obj.__cls__ == 'class' then
        elseif (type(obj.get) == 'function' or type(obj.set) == 'function' or obj.pre or obj.post) and not b_tpl  then
        else
            local ret = {}
            for k, v in pairs(obj) do
                if b_tpl then 
                    if k ~= 'trace' and k ~= 'pre' and k ~= 'post' then ret[k] = deep_copy(v) end 
                else
                    ret[k] = deep_copy(v)
                end 
            end
            return ret
        end
    elseif type(obj) == 'number' or type(obj) == 'string' or type(obj) == 'boolean' then
        return obj
    end
end

function GoldenFruitDetailInterface:Init()
	if not self.isInited then
		self.isInited = true;
		--待拉取的配置信息---------------------------
		self.config = {};
		self.config.startTime 	= 0;				--开始时间:1576206402
		self.config.endTime 	= 0;				--结束时间:1576207402
		self.config.lobbyTipSwitch = true;			--大厅轮播提示开关
		self.config.homechestTipSwitch = true;		--家园提示开关
		self.config.pullPrizeTimeInterval = 120;	--重新拉取中奖名单时间间隔(单位S):TODO:
		self.config.pullPrizeMaxNum = 20;			--一次拉取多少条
		self.config.tipswitch = {};					--不同语言对应的轮播开关状态

		--金果实配置
		self.config.fruitInfo = {};
		self.config.fruitInfo.highestItemId = 20031;		--本期最高级的道具id
		self.config.fruitInfo.highestItemType = 2;			--最高级的道具的类型(2:皮肤 3:坐骑);
		self.config.fruitInfo.highestItemDefID = 22;		--最高级的道具对应的皮肤(坐骑)id(测试:麒麟:3436 小白象:3442 莉莉丝:22)
		self.config.fruitInfo.highestItemHorseLevel = 2;	--最高级的道具对应坐骑(如果是坐骑)的最高等级
		self.config.fruitInfo.name = "";					--果实名字:"小飞鼠概率UP"
		self.config.fruitInfo.desc = "";					--描述信息:"道具描述"
		self.config.fruitInfo.rewarddesc = "";				--奖励描述, 是什么,"奖励描述"
		self.config.fruitInfo.currency_type = GOLDENFRUIT_ENUM.CURRENCY_TYPE.COIN;	--货币类型
		self.config.fruitInfo.price = 10;					--抽一个的价格
		self.config.fruitInfo.price10 = 100;				--十连抽价格

		--新增
		self.config.fruitInfo.IconId = 0;					--果实图标id, IconId==0:无, IconId>0:iconname = "fruit_activity" .. IconId;
		self.config.originalTipInterval = 10;				--首页轮播信息, 没隔多少条播一次原始信息

		--概率公示配置
		self.config.probabilityInfo = {};

		--本期奖励预览列表
		self.config.previewPrizeList = {};

		--中奖玩家名单
		self.config.prizePlayers = {
			--[[
			{name = "张三", itemId = 20031, itemNum = 3, 	rank = 1},
			{name = "李四", itemId = 20033, itemNum = 10,	rank = 2},
			{name = "王五", itemId = 20035, itemNum = 10,	rank = 3},
			]]
		};	--中奖名单列表

		self.config.prizePlayers_Lobby = {};	--中奖名单, 大厅的备份
		self.config.prizePlayers_Home = {};		--中奖名单, 家园的备份

		--数据---------------------------------------
		-- self.data.lobbyframe = getglobal("MiniLobbyFrame"); --mark by hfb for new minilobby
		self.data.homechestframe = getglobal("HomeChestFrame");

		--不需要走计时器的页面
		self.data.notNeedTickFrames = {};
		self.data.notNeedTickFramesUI = {
			"HomeChestFrameFruitInfo",
			"OpenFruitFrame",
			"GoldenFruitPrizeFrame",
			"GoldenFruitDetail",
			"GoldenFruitEffectFrame",
			"PokedexFrame",
			"BeanConvertFrame",
		};
		for i = 1, #(self.data.notNeedTickFramesUI) do
			table.insert(self.data.notNeedTickFrames, self.data.notNeedTickFramesUI[i]);
		end

		self.data.curTipIndexLobby = 0;		--当前大厅正在播第几条
		self.data.curTipIndexHome = 0;		--当前家园正在播第几条
		self.data.curTickForPrizePlayers = 0;	--拉取中奖玩家列表定时器计数

		--定时器
		self.timer = {};
		self.timer.isRun = false;

		--大厅轮播提示
		self.lobbyTip = {};
		self.lobbyTip.TickStep = 6;	--每tick滚动的距离
		self.lobbyTip.offset = 10;	--每两条间的间隔
		-- self.lobbyTip.uiobj = getglobal("MiniLobbyFrameBottomNoticeText");
		self.lobbyTip.uiobj = GetMiniLobbyNoticeTextFrame(); --mark by hfb for new minilobby
		self.lobbyTip.uiwidth = 1000;
		self.lobbyTip.priseList = {};	--自己备份一份中奖玩家名单

		--家园轮播提示
		self.homeTip = {};
		self.homeTip.timeInterval = 4;	--飘字间隔(单位S)
		self.homeTip.timer_gid = 0;		--定时器id
		self.homeTip.priseList = {};
	end

	--从服务器拉取配置
	self:PullConfig();
end

--每一次改动配置都设置一个id(唯一), 拉取的时候把id传给服务器, 服务器校验id, 如果id一样说明配置没有更新, 则不用重新
--服务器返回值:ok == 0:拉取成功 error == 1:拉取失败 repeat == 2:未更新, 不用重复拉取
function GoldenFruitDetailInterface:PullConfig()
	print("GoldenFruitDetailInterface:PullConfig:");

	local callback = function(ret)
		--拉取成功回调
		--[[
		ret = {
			--兼容老版本
			fruits = {
				version_min = "0.30.0", version_max="0.35.0",
			};

			--新版本
			fruits1 = {
				version_min = "0.30.0", version_max="0.35.0",
			};

			fruits2 = {
				version_min = "0.35.1", version_max="0.42.0",
			};

			fruits1 = {version_min = "0.30.3"},
			fruits2 = {version_max = "0.40.3"},
		}
		]]
		print(ret);
		local httpData = ret.fruits;
		local curVersion = ClientMgr:clientVersion();

		--根据当前版本, 确定使用第几套配置
		self.data.nCurEnabledFruitsID = -1;
		for i = 1, 5 do
			local key = 'fruits' .. i;

			if ret[key] then
				print("key = ", key);
				print("version_min = ", ret[key].version_min);
				print("version_max = ", ret[key].version_max);
				local version_min = ret[key].version_min and ClientMgr:clientVersionFromStr(ret[key].version_min) or 0;
				local version_max = ret[key].version_max and ClientMgr:clientVersionFromStr(ret[key].version_max) or 1000000;

				if curVersion >= version_min and curVersion <= version_max then
					print("enable key:", key);
					httpData = ret[key];
					self.data.nCurEnabledFruitsID = i;
					break;
				end
			end
		end

		if self.data.nCurEnabledFruitsID < 0 and ret.fruits then
			--如果'fruits1'和'fruits2'都没有配置, 则用'fruits'
			print("check fruits:");
			local version_min = ret.fruits.version_min and ClientMgr:clientVersionFromStr(ret.fruits.version_min) or 0;
			local version_max = ret.fruits.version_max and ClientMgr:clientVersionFromStr(ret.fruits.version_max) or 1000000;

			if curVersion >= version_min and curVersion <= version_max then
				-- httpData = ret.fruits;
				print("enable key fruits");
				self.data.nCurEnabledFruitsID = 0;
			end
		end

		--已有配置
		if httpData and 'table' == type(httpData) and next(httpData) then
			self.config.startTime 			= httpData.start_time and getTimeByString(httpData.start_time) or 0;
			self.config.endTime 			= httpData.end_time   and getTimeByString(httpData.end_time) or 0;	--TODO:1596102340;
			self.config.fruitInfo.price 	= httpData.pay_one or 0;
			self.config.fruitInfo.price10 	= httpData.pay_ten or 0;

			--果实名字、描述(多语言)
			local lang = get_game_lang();
			local namekey = "name_" .. lang;
			local desckey = "desc_" .. lang;
			local prizekey = "rewarddesc_" .. lang;
			self.config.fruitInfo.name = httpData[namekey] or "未配置名称:" .. namekey;
			self.config.fruitInfo.desc = httpData[desckey] or "未配置描述:" .. desckey;
			self.config.fruitInfo.rewarddesc = httpData[prizekey] or "未配置奖励描述:" .. prizekey;
			self.config.fruitInfo.IconId = httpData.IconId or self.config.fruitInfo.IconId;
			self.config.originalTipInterval = httpData.originalTipInterval or self.config.originalTipInterval;

			--轮播开关
			self.config.lobbyTipSwitch = true;
			self.config.homechestTipSwitch = true;
			self.config.tipswitch = httpData.tipswitch;
			self:GetCurLangLoopTipsSwitchState();

			--预留配置
			self.config.pullPrizeTimeInterval 	= httpData.pullPrizeTimeInterval or self.config.pullPrizeTimeInterval;


			print("**********************config*******************************");
			print(self.config);

			--本期奖励预览列表
			local _rank = 0;
			local _itemId = 0;
			self.config.previewPrizeList = {};
			self.config.fruitInfo.highestItemId = 0;
			if httpData.rewardconf and httpData.rewardconf[1] then
				--[[
					httpData.rewardconf = {
						--type: 1: 皮肤 2:坐骑		def_id: 皮肤/坐骑的id
						{itemid = 222, probability = 0.1, type = 1, def_id = 8},
						{itemid = 223, probability = 0.1},
					}
				]]
				local curVersionRewardConf = httpData.rewardconf;

				for i = 1, #curVersionRewardConf do
					local node = {};
					local data = curVersionRewardConf[i];
					print(data);

					node.itemId 		= data.itemid;
					node.itemNum 		= data.num;
					node.probability 	= self:TostringAndDeleteInvalid0(data.probability); --为什么要转化成字符串, 因为像"0.0000001"这种很长的小数, lua自动转成了"1e-005"这样子.
					node.rank 			= data.level;

					if data.type and data.def_id then
						--如果配置了就直接用
						node.type = data.type;
						node.def_id = data.def_id;
						node.horse_level = data.horse_level;
					else
						--没有配置则自己解析
						--根据道具id, 判断是皮肤还是坐骑, 并记录对应皮肤(坐骑)的id
						-- local nType, def_id = self:GetModelTypeByItemId(node.itemId);
						-- node.type = nType;
						-- node.def_id = def_id;
					end

					table.insert(self.config.previewPrizeList, node);

					print("data.probability:", data.probability);
					print("str: data.probability:", tostring(data.probability));

					if node.rank > _rank then
						_rank = node.rank;
						_itemId = node.itemId;
					end
				end

				-- self:SortPriseList(self.config.previewPrizeList);
				print(self.config.previewPrizeList[1]);
				self.config.fruitInfo.highestItemId = self.config.previewPrizeList[1] and self.config.previewPrizeList[1].itemId or 0;

				self.config.fruitInfo.highestItemDefID = self.config.previewPrizeList[1] and self.config.previewPrizeList[1].def_id or 0;
				self.config.fruitInfo.highestItemType = self.config.previewPrizeList[1] and self.config.previewPrizeList[1].type or 0;
				self.config.fruitInfo.highestItemHorseLevel = self.config.previewPrizeList[1] and self.config.previewPrizeList[1].horse_level or 1;
			end

			print("*******************previewPrizeList**********************************");
			print(self.config.previewPrizeList);

			--概率公示配置
			self.config.probabilityInfo = httpData.probability;

			print("*******************config_probability**********************************");
			print(self.config.probabilityInfo);

			--启动定时器(只有显示金果实的时候才启动)
			local canShow = self:CheckCanShow();
			if canShow and not self.timer.isRun then
				self.data.curTickForPrizePlayers = 0;
				self:StartTimer();

				--拉取中奖玩家名单
				self:PullPrizePlayersInfo("lobby");
				self:PullPrizePlayersInfo("home");
			end

			--如果是在自己的家园, 则刷新果实位置(有可能配置文件还没拉取完成, 就先进入了家园)
			if getglobal("HomeChestFrame"):IsShown() and getglobal("HomeChestFrameFruit2"):IsShown() then
				if self.data.fruitNum and self.data.fruitNum > 0 then
					local param = {};
					param.isMyselfHome = true;
					param.fruitNum = self.data.fruitNum;
					self:UpdateGolderFruit(param);
				end
			end

			--果实图标
			self:UpdateFruitIcon();
		end
	end

	--配置数据, 启动游戏的时候拉取一次
	if ns_garden and ns_garden.fruits then
		print("OK:");
		callback(ns_garden);
	end
end

--刷新果实图标: 金果实图标/标题栏图标/抽奖特效页果实图标
function GoldenFruitDetailInterface:UpdateFruitIcon(IconId)
	local IconId = self.config.fruitInfo.IconId;

	if IconId and IconId > 0 then
		local filename = "items/fruit_activity" .. IconId .. ".png";

		getglobal("HomeChestFrameFruit100Icon"):SetTexture(filename);
		if GetInst("UIManager"):GetCtrl("GoldenFruitDetail") then
			getglobal("GoldenFruitDetailTitleFrameIcon"):SetTexture(filename);
			getglobal("GoldenFruitEffectFrameOpenBtnIcon"):SetTexture(filename);
		end 
	end
end

--拉取中奖玩家名单:和拉取配置分开
function GoldenFruitDetailInterface:PullPrizePlayersInfo(strType)
	--参数:strType == "lobby":拉取大厅 strType == "home":拉取家园
	print("PullPrizePlayersInfo:");
	local callback = function(ret)
		print("PullPrizePlayersInfo:callback:strType = ", strType);
		print(ret);
		--[[--测试
		self.config.prizePlayers = {
			{name = "张三", itemId = 20031, itemNum = 3,	rank = 1},
			{name = "李四", itemId = 20033, itemNum = 10,	rank = 2},
			{name = "王五", itemId = 20035, itemNum = 10,	rank = 3},
		};
		]]

		-- if ret and nil == ret.notis then
		-- 	--拉取失败, 尝试再次拉取
		-- 	print("PullPrizePlayersInfo:nothing, try again:", self.data.tryRequireTimes);
		-- 	self.data.tryRequireTimes = self.data.tryRequireTimes + 1;

		-- 	if self.data.tryRequireTimes <= 2 then
		-- 		self.data.curTickForPrizePlayers = self.config.pullPrizeTimeInterval - 2;
		-- 		return;
		-- 	end
		-- end

		if ret and ret.pos and ret.notis then
			--轮播数据, 倒叙显示
			local tempNotis = {};
			for i = #(ret.notis), 1, -1 do
				table.insert(tempNotis, ret.notis[i]);
			end
			print("tempNotis:");
			print(tempNotis);

			-- self.config.prizePlayers = {};
			local tempPrizePlayerList = {};
			for i = 1, #ret.notis do
				local notice = tempNotis[i];	--是个字符串,用逗号分隔, 需要解析
				local _, _, name, itemId, num, rank = string.find(notice, "(.+),(.+),(.+),(.+)");
				local node = {};
				node.name 		= name and unescape(name) or "";
				node.itemId 	= itemId and tonumber(itemId) or 0;
				node.itemNum 	= num and tonumber(num) or 0;
				node.rank 		= rank and tonumber(rank) or 2;--self:getRankByItemId(node.itemId);
				table.insert(tempPrizePlayerList, node);
			end

			--更新大厅和家园的轮播列表
			if strType == "lobby" then
				self.data.lastRequirePos1 = ret.pos;
				-- self:AddPrizePlayerList(self.config.prizePlayers_Lobby, tempPrizePlayerList);
				self.config.prizePlayers_Lobby = tempPrizePlayerList;
				self.data.curTipIndexLobby = 0;

				--立刻播放一条大厅轮播
				-- if self.data.lobbyframe:IsShown() and self.data.curTipIndexLobby == 0 then
				if IsMiniLobbyShown() and self.data.curTipIndexLobby == 0 then --mark by hfb for new minilobby
					self:PlayNextPrizeInfo();
				end
			else
				self.data.lastRequirePos2 = ret.pos;
				-- self:AddPrizePlayerList(self.config.prizePlayers_Home, tempPrizePlayerList);
				self.config.prizePlayers_Home = tempPrizePlayerList;
				self.data.curTipIndexHome = 0;
			end
		end
	end

	if true then
		local url_func = "get_fruit_noti_1";
		local lastRequirePos = self.data.lastRequirePos1;

		if strType == "lobby" then
			url_func = "get_fruit_noti_1";
			lastRequirePos = self.data.lastRequirePos1;
		else
			url_func = "get_fruit_noti_2";
			lastRequirePos = self.data.lastRequirePos2;
		end

		local url_ = g_http_root_map .. '/miniw/php_cmd?act=' .. url_func .. '&pos=' .. lastRequirePos;
		url_ = url_ .. '&' .. http_getS1();
		ns_http.func.rpc( url_, callback, nil, nil, true);
	end
end

--每次进入大厅界面时, 判断是否需要轮播中奖信息
function GoldenFruitDetailInterface:CheckPrizePlayerInfo()
	if self:CheckCanShow() then
		local length = #(self.config.prizePlayers_Lobby);
		if self.config.prizePlayers_Lobby and length > 0 and self.data.curTipIndexLobby <= length then
			return true;
		end
	end

	--没有中奖数据, 那么播放公告
	return false;
end

--大厅:播放一条中奖信息
function GoldenFruitDetailInterface:PlayNextPrizeInfo()
	if self.config.lobbyTipSwitch then
		-- MiniLobbyFrame_SetNoticeTickStepWidth(6);	--测试TODO:速度调快一点儿.
		local length = #(self.config.prizePlayers_Lobby);
		self.data.curTipIndexLobby = self.data.curTipIndexLobby + 1;

		if self.data.curTipIndexLobby <= 0 then
			self.data.curTipIndexLobby = 1;
		end

		if self.data.curTipIndexLobby >= length then
			--播完了, 再次拉取
			self:PullPrizePlayersInfo("lobby");
		end

		if self.data.curTipIndexLobby > length then
			-- self.data.curTipIndexLobby = 1;
			--没中奖信息可播了, 播放公告
			-- activeMiniLobbyRotateNitice();
			ActiveMiniLobbyRotateNotice() --mark by hfb for new minilobby
			return;
		end

		--每10条插播一条默认公告
		if self.data.cMainPagePlayTips % self.config.originalTipInterval == 0 then
			-- activeMiniLobbyRotateNitice();
			ActiveMiniLobbyRotateNotice() --mark by hfb for new minilobby
			self.data.cMainPagePlayTips = self.data.cMainPagePlayTips + 1;
		end

		local curPlayer = self.config.prizePlayers_Lobby[self.data.curTipIndexLobby];

		if curPlayer then
			local text = self:makeShowText(curPlayer);

			local uiobj = self.lobbyTip.uiobj;
			print("PlayNextPrizeInfo:text = ", text);
			uiobj:resizeRect( uiobj:GetTextExtentWidth( text ), 26 );
			uiobj:SetText(text, 77, 132, 131);
			uiobj:SetDispPosX(-1170);
			uiobj:SetWidth( 1000 );
			self.data.cMainPagePlayTips = self.data.cMainPagePlayTips + 1;

			if not uiobj:IsShown() then
				uiobj:Show();
			end

			self:PrintPrizePlayers("lobby");
		end
	end
end

--家园:播放一条中奖信息
function GoldenFruitDetailInterface:PlayNextPrizeInfo_Home()
	if self.config.homechestTipSwitch then
		local length = #(self.config.prizePlayers_Home);
		self.data.curTipIndexHome = self.data.curTipIndexHome + 1;

		print("PlayNextPrizeInfo:length = ", length, ", index = ", self.data.curTipIndexHome);

		if self.data.curTipIndexHome <= 0 then
			self.data.curTipIndexHome = 1;
		end

		if self.data.curTipIndexHome >= length then
			--播完了, 再次拉取
			self:PullPrizePlayersInfo("home");
		end

		if self.data.curTipIndexHome > length then
			--播完了, 又没拉到东西, 说明没什么可播了
			-- self.data.curTipIndexHome = 1;
			return;
		end

		local curPlayer = self.config.prizePlayers_Home[self.data.curTipIndexHome];

		if curPlayer then
			local text = self:makeShowText(curPlayer);
			local color = GOLDENFRUIT_ENUM.HOME_TIPCOLOR[curPlayer.rank];
			text = "#c" .. color .. text .. "#n";
			ShowGameTips(text, 3);

			self:PrintPrizePlayers("home");
		end
	end
end

--重置家园飘字计时器
function GoldenFruitDetailInterface:ResetTimer_Home()
	local gid = self.homeTip.timer_gid or 0;

	if gid > 0 then
		threadpool:reset(gid);
	end
end

--插播自己的中奖信息
function GoldenFruitDetailInterface:InsertMyPrizeInfo(strType, prizeInfo)
	--prizeInfo:奖励信息:{itemId = 20035, itemNum = 10, rank = 1}
	print("InsertMyPrizeInfo:strType = ", strType);
	print(prizeInfo);

	if prizeInfo then
		local playerInfo = {};
		local nickname = getglobal("HomeChestFrameRoleInfoName"):GetText();

		playerInfo.name = nickname;
		playerInfo.itemId = prizeInfo.itemId;
		playerInfo.itemNum = prizeInfo.itemNum;
		playerInfo.rank = prizeInfo.rank;

		if prizeInfo.rank == GOLDENFRUIT_ENUM.PRIZE_RANK.HIGH or prizeInfo.rank == GOLDENFRUIT_ENUM.PRIZE_RANK.MIDDLE then
			local desc = {};
			local curIndex = 1;

			if strType == "lobby" then
				-- table.insert(self.config.prizePlayers_Lobby, self.data.curTipIndexLobby + 1, playerInfo);
				desc = self.config.prizePlayers_Lobby;
				if self.data.curTipIndexLobby > #desc then
					self.data.curTipIndexLobby = #desc;
				end
				curIndex = self.data.curTipIndexLobby;
			else
				-- table.insert(self.config.prizePlayers_Home, self.data.curTipIndexHome + 1, playerInfo);
				desc = self.config.prizePlayers_Home;
				if self.data.curTipIndexHome > #desc then
					self.data.curTipIndexHome = #desc;
				end
				curIndex = self.data.curTipIndexHome;
			end

			if curIndex < #desc then
				table.insert(desc, curIndex + 1, playerInfo);
			end
		end
	end
end

--每次进入家园调用, 显示或隐藏果实
--param = {fruitNum = 5, };	fruitNum:家园已有果实数量
function GoldenFruitDetailInterface:UpdateGolderFruit(param)
	--[[
	local param = {
		isMyselfHome = true;		--自己的家园还是好友的家园.
		fruitNum = chestInfosNum,	--家园已有果实数量
	};
	]]
	local posDef = self.define.posDef;
	local goldenFruitUI = self.define.goldenFruitUI;
	local canShow = self:CheckCanShow();	--self.config.isShowGoldenFruit;
	local fruitNum = param.fruitNum;
	local firstFruit = getglobal("HomeChestFrameFruit1");
	local goldenFruit = getglobal(goldenFruitUI);

	self.data.fruitNum = fruitNum;

	if param and param.isMyselfHome == false then
		goldenFruit:Hide();
		return;
	end

	if canShow then
		goldenFruit:Show();
		getglobal("HomeChestFrameFruit100RipeUvA"):Hide();
		-- getglobal("HomeChestFrameFruit100RipeUvA"):SetSize(250, 300);
		-- getglobal("HomeChestFrameFruit100RipeUvA"):SetUVAnimation(120, true);
		getglobal("HomeChestFrameFruit100Name"):SetText(self.config.fruitInfo.rewarddesc);
		getglobal("HomeChestFrameFruit100Price"):SetText(GetS(30216, self.config.fruitInfo.price));

		--剩余时间
		local data = self:getRemainingTime();
		if data then
			local timeObj = getglobal("HomeChestFrameFruit100Duration");
			timeObj:SetText(data.showTxt);
		end

		fruitNum = fruitNum + 1;
		goldenFruit:SetPoint("top", "HomeChestFrameFruit", "top", posDef[fruitNum], 0);
		firstFruit:SetPoint("left", goldenFruitUI, "right", 40, 0);
	else
		goldenFruit:Hide();
		firstFruit:SetPoint("top", "HomeChestFrameFruit", "top", posDef[fruitNum], 0);
	end
end

--获取金果实详情配置
function GoldenFruitDetailInterface:GetGoldenFruitConfig()
	local config = {};
	config.itemId 			= self.config.fruitInfo.highestItemId;
	config.name 			= self.config.fruitInfo.name;
	config.desc 			= self.config.fruitInfo.desc;
	config.rewarddesc 		= self.config.fruitInfo.rewarddesc;
	config.endTime 			= self.config.endTime;
	config.currency_type 	= self.config.fruitInfo.currency_type;
	config.price 			= self.config.fruitInfo.price;
	config.price10			= self.config.fruitInfo.price10;
	config.IconId			= self.config.fruitInfo.IconId;

	config.highestItemType 	= self.config.fruitInfo.highestItemType;
	config.highestItemDefID = self.config.fruitInfo.highestItemDefID;
	config.highestItemHorseLevel = self.config.fruitInfo.highestItemHorseLevel;

	return config;
end

--获取本期奖励预览列表
function GoldenFruitDetailInterface:GetPreviewPrizeList()
	return self.config.previewPrizeList;
end

--获取概率公示列表
function GoldenFruitDetailInterface:GetProbabilityInfo()
	local probabilityInfo = self.config.probabilityInfo;

	--测试TODO
	--[[
	local text_probability = {
		{
			lang = 0,	--中文
			list = {
				{title = "2限定皮肤皮肤(齐\n天大圣、斩浪)", 	value = 0.1},
				{title = "迷你豆", 							value = 0.1},
				{title = "3限定皮肤皮\n肤(齐天大圣、\n斩浪)", 	value = 0.1},
				{title = "4限定皮肤皮肤(齐\n天大圣、斩浪)", 	value = 0.1},
			}
		},
		{
			lang = 1,	--英文
			list = {
				{title = "限定皮肤皮肤(齐天大圣、斩浪)", 	value = 0.1},
				{title = "迷你豆", 						value = 0.1},
			}
		},
	}

	probabilityInfo = text_probability;
	]]

	--方案1
	--[[
	local probabilityList = {};
	local needShow = false;
	local curLang = get_game_lang();

	if probabilityInfo then
		for i = 1, #probabilityInfo do
			if curLang == probabilityInfo[i].lang then
				probabilityList = probabilityInfo[i].list;

				needShow = true;
				break;
			end
		end
	end

	return needShow, probabilityList;
	]]

	--[[测试2TODO
	probability = {
		langs = {0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15},
		itemList = {
			--第一个道具
			{
				--概率值
				value = 0.01,

				--道具名称多语言列表
				title_0 = "item11_chinese_title",
				title_1 = "item11_english_title",
			},

			--第二个道具
			{
				value = 0.02,
				title_0 = "item2_chinese_title",
				title_1 = "item2_english_title",
			},

			--第N个道具
		},
	}

	probabilityInfo = probability;
	--]]

	--方案2
	local probabilityList = {};
	local needShow = false;
	local curLang = get_game_lang();
	local title_key = "title_" .. curLang;

	if probabilityInfo and probabilityInfo.langs then
		for i = 1, #probabilityInfo.langs do
			if curLang == probabilityInfo.langs[i] then
				needShow = true;
				break;
			end
		end

		if needShow and probabilityInfo.itemList then
			--组织道具数据列表数据
			for i = 1, #probabilityInfo.itemList do
				local itemNode = {};
				itemNode.title = probabilityInfo.itemList[i][title_key];
				itemNode.value = probabilityInfo.itemList[i].value;
				table.insert(probabilityList, itemNode);
			end
		end
	end

	return needShow, probabilityList;
end

--根据等级排序奖励
function GoldenFruitDetailInterface:SortPriseList(prizeList)
	local func = function(a, b)
		if a and b then
			return a.rank < b.rank;
		end

		return false;
	end

	if prizeList and #prizeList > 1 then
		table.sort(prizeList, func);
	end
end

--私有函数-------------------------------------------------------------------------
--检查金果实是否应该显示
function GoldenFruitDetailInterface:CheckCanShow()
	if not self.isInited then
		return false;
	end

	local startTime = self.config.startTime;
	local endTime = self.config.endTime;
	local curTime = AccountManager:getSvrTime();

	print("GoldenFruitDetailInterface:CheckCanShow:");
	print("startTime = ", startTime);
	print("endTime = ", endTime);
	print("curTime = ", curTime);

	if curTime > startTime and curTime < endTime then
		print("time ok:");

		if self.data.nCurEnabledFruitsID >= 0 then
			return true;
		else
			return false;
		end
	else
		print("time error:");
		return false;
	end
end

--获取金果实剩余时间
function GoldenFruitDetailInterface:getRemainingTime()
	local startTime = self.config.startTime;
	local endTime = self.config.endTime;
	local curTime = AccountManager:getSvrTime();

	--返回值
	local ret = {
		--[[
		time = endTime - curTime,	--剩余的秒数
		showTxt = "剩余1天",
		]]
	};

	if curTime < startTime or curTime > endTime then
		return nil;
	end

	local remainingTime = endTime - curTime;
	local showTxt = "";

	if remainingTime > 86400 then
		--显示天数
		--9009:剩@1天
		local count = math.floor(remainingTime / 86400);
		showTxt = GetS(9009, count);
	else
		--显示小时数
		--4088:小时
		local count = math.floor(remainingTime / 3600);
		showTxt = GetS(100612, count);		--剩@1
		showTxt = showTxt .. GetS(4088);
	end

	ret.time = remainingTime;
	ret.showTxt = showTxt;

	return ret;
end

--启动定时器
function GoldenFruitDetailInterface:StartTimer()
	print("GoldenFruitDetailInterface:StartTimer:");
	self.timer.isRun = true;

	local lobby_func = function()
		--大厅轮播:不在大厅界面的时候不播
		if self.data.lobbyframe:IsShown() then
			local uiobj = self.lobbyTip.uiobj;
			local curPosX = uiobj:GetDispPosX();				--当前滚到到的位置
			local lineWidth = uiobj:getLineWidth(0);	--当前行的长度

			if curPosX > lineWidth then
				if not self:CheckCanShow() then
					--如果活动已经下线了(判断挪到后面来, 减少'canshow'调用频率)
					return;
				end

				--一条播完了, 换下一条
				self:PlayNextPrizeInfo();
			end
		end

		--定时拉取中奖玩家列表
		-- if self:IsNeedTickTimerForPullPrizePlayers() then
		-- 	self.data.curTickForPrizePlayers = self.data.curTickForPrizePlayers + 1;
		-- 	if self.data.curTickForPrizePlayers > self.config.pullPrizeTimeInterval then
		-- 		self.data.curTickForPrizePlayers = 0;
		-- 		self:PullPrizePlayersInfo();
		-- 	end
		-- end
	end

	local home_func = function()
		if self.data.homechestframe:IsShown() then
			if not self:CheckCanShow() then
				--如果活动已经下线了
				return;
			end

			--这几个界面打开时暂停飘字
			if self.data.notNeedTickFrames then
				for i = 1, #(self.data.notNeedTickFrames) do
					if HasUIFrame(self.data.notNeedTickFrames[i]) then 
						if getglobal(self.data.notNeedTickFrames[i]):IsShown() then
							return;
						end
					end 
				end
			end

			--一条播完了, 换下一条
			self:PlayNextPrizeInfo_Home();
		end
	end

	--大厅定时器:1秒
	if self.config.lobbyTipSwitch then
		local timeInterval = 0.5;
		threadpool:timer(800000, timeInterval, lobby_func, nil)
	end

	--家园定时器:3秒
	if self.config.homechestTipSwitch then
		local timeInterval = self.homeTip.timeInterval;
		self.homeTip.timer_gid = threadpool:timer(800000, timeInterval, home_func, nil)
	end
end

function GoldenFruitDetailInterface:makeShowText(player)
	local text = "";

	if player then
		local name = player.name or "";
		local itemId = player.itemId or 0;
		local itemNum = player.itemNum or 0;

		local itemdef = DefMgr:getItemDef(itemId);

		if itemdef then
			--测试
			-- text = text .. "恭喜玩家";
			-- text = text .. name;
			-- text = text .. "获得";
			-- text = text .. itemdef.Name;
			-- text = text .. "x" .. itemNum;

			--100611:恭喜玩家@1在@2中幸运的获得了@3@4
			-- text = GetS(100611, name, self.config.fruitInfo.name, itemdef.Name);
			-- text = GetS(100611, name, self.config.fruitInfo.name, itemdef.Name, "x" .. itemNum);
			text = GetS(100611, name, itemdef.Name, "x" .. itemNum);
		end
	end

	return text;
end

--根据itemId获取拼接rank
function GoldenFruitDetailInterface:getRankByItemId(itemId)
	-- print("getRankByItemId:itemId = ", itemId);
	if self.config.previewPrizeList and itemId and itemId > 0 then
		for i = 1, #(self.config.previewPrizeList) do
			if itemId == self.config.previewPrizeList[i].itemId then
				local rank = self.config.previewPrizeList[i].rank;
				-- print("find, rank = ", rank);
				return rank;
			end
		end
	end

	print("not find");
	return GOLDENFRUIT_ENUM.PRIZE_RANK.NORMAL;
end

--小数格式化成字符串, 并去掉小数后面无效的0
function GoldenFruitDetailInterface:TostringAndDeleteInvalid0(f)
	if f then
		local str = string.format("%7f", f);

		local len = string.len(str);
		local index = 0;
		--print("len = ", len);

		for i = len, 1, -1 do
			local c = string.sub(str, i, i);
			--print("c = ", c);

			if c ~= "0" then
				--print("ok");
				index = i;
				break;
			end
		end

		if index > 0 then
			str = string.sub(str, 1, index);
		end

		return str;
	end

	return "";
end

--追加轮播信息
function GoldenFruitDetailInterface:AddPrizePlayerList(desc, source)
	print("AddPrizePlayerList:");

	if source then
		for i = 1, #source do
			-- local node = deep_copy(source[i]);
			-- table.insert(desc, node);
			table.insert(desc, source[i]);
		end
	end

	if #desc >= 3 * self.config.pullPrizeMaxNum then
		--删除最老的几个
		print("delete old:");
		local index = 1;

		while(index <= 2 * self.config.pullPrizeMaxNum)
		do
			table.remove(desc, 1);
			index = index + 1;
		end
	end
end

--只有在首页和家园主页才计时
function GoldenFruitDetailInterface:IsNeedTickTimerForPullPrizePlayers(pos)
	if self.data.notNeedTickFrames then
		for i = 1, #(self.data.notNeedTickFrames) do
			if HasUIFrame(self.data.notNeedTickFrames[i]) then
				if getglobal(self.data.notNeedTickFrames[i]):IsShown() then
					return false;
				end
			end 
		end
	end

	-- if self.data.lobbyframe:IsShown() or self.data.homechestframe:IsShown() then
	if IsMiniLobbyShown() or self.data.homechestframe:IsShown() then --mark by hfb for new minilobby
		return true;
	end

	return false;
end

--打印轮播列表
function GoldenFruitDetailInterface:PrintPrizePlayers(strType)
	--测试:太长了,print显示不全
	--[[ 测试代码就不要了 --mark by hfb for new minilobby
	local uin = getglobal("MiniLobbyFrameTopRoleInfoUin"):GetText();

	if uin == "迷你号: 204507528" then
		print("PrintPrizePlayers:strType = ", strType);
		local list = {};
		local index = 0;

		if strType == "lobby" then
			list = self.config.prizePlayers_Lobby;
			index = self.data.curTipIndexLobby;
		else
			list = self.config.prizePlayers_Home;
			index = self.data.curTipIndexHome;
		end

		local len = #list;
		local content = "";

		for i = 1, len do
			local text = list[i].name .. "," .. list[i].itemId .. "," .. list[i].itemNum .. "," .. list[i].rank .. "\n";
			content = content .. text;
		end

		print("len = ", len);
		print("index = ", index);
		print(content);
	end
	--]]
end

--获取当前语言对应的轮播开关状态
--轮播开关配置:code: 0:全关 1:只开大厅 2:只开家园 全开就省略不配置
function GoldenFruitDetailInterface:GetCurLangLoopTipsSwitchState()
	local curLang = get_game_lang();

	--测试
	-- self.config.tipswitch = {
	-- 	{code = 0, langs = {0,}},	--全关
	-- 	{code = 1, langs = {}},		--只开大厅
	-- 	{code = 2, langs = {1,}},	--只开家园
	-- }

	if self.config.tipswitch and next(self.config.tipswitch) then
		for i = 1, #(self.config.tipswitch) do
			local code = self.config.tipswitch[i].code;
			local langs = self.config.tipswitch[i].langs;

			for j = 1, #langs do
				if curLang == langs[j] then
					if code == 0 then
						self.config.lobbyTipSwitch = false;
						self.config.homechestTipSwitch = false;
					elseif code == 1 then
						self.config.lobbyTipSwitch = true;
						self.config.homechestTipSwitch = false;
					elseif code == 2 then
						self.config.lobbyTipSwitch = false;
						self.config.homechestTipSwitch = true;
					end

					return;
				end
			end
		end
	end
end

--根据道具id, 判断是皮肤还是坐骑, 并获取皮肤/坐骑的id
function GoldenFruitDetailInterface:GetModelTypeByItemId(itemId)
	local itemdef = DefMgr:getItemDef(itemId);

	if itemdef then
		local icon = itemdef.Icon;

		if icon and "" ~= icon and string.sub(icon, 1, 2) == "#" then
			--'#'开头是皮肤, 如'#90'
			local def_id = tonumber(string.sub(icon, 2, -1)) or 0;
			return GOLDENFRUIT_ENUM.PRIZE_TYPE.SKIN, def_id;
		end

		if icon and "" ~= icon and string.sub(icon, 1, 2) == "@" then
			--'@'开头是坐骑, 如'@3460'
			local def_id = tonumber(string.sub(icon, 2, -1)) or 0;
			return GOLDENFRUIT_ENUM.PRIZE_TYPE.HORSE, def_id;
		end
	end

	return GOLDENFRUIT_ENUM.PRIZE_TYPE.ITEM, 0;
end

--改坐骑在商城中是否显示等级预览按钮
function GoldenFruitDetailInterface:NeedShowLevelPreviewBtn(horseId)
	--TODO:测试(小象)
	-- if horseId == 3442 then
	-- 	return true, 2;
	-- end

	if self.config.previewPrizeList and #(self.config.previewPrizeList) > 0 then
		for i = 1, #(self.config.previewPrizeList) do
			if self.config.previewPrizeList[i].type == GOLDENFRUIT_ENUM.PRIZE_TYPE.HORSE and self.config.previewPrizeList[i].def_id == horseId then
				return true, self.config.previewPrizeList[i].horse_level;
			end
		end

		return false;
	else
		return false;
	end
end

function GoldenFruitDetailInterface:GetCurEnabledFruitsID()
	return self.data.nCurEnabledFruitsID;
end