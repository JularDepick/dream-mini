--文件名	:AdvertCommonHandle.lua
--功能	:广告播放功能通用接口

local print = IsIosPlatform() and _G.print or Android:Localize(Android.SITUATION.ADVERTISEMENT_101);

-- 广告播放类型
ADVERT_PLAYTYPE = {
	AUTOSHOW			= 1,	--自动播放广告(概率)
	CLICK2SHOW			= 2,	--玩家主动点击按钮播放
	AUTOSHOW_DIALOG		= 3,	--自动弹框, 上有个播放按钮(概率)
	CLICK2SHOW_DIALOG	= 4, 	--玩家主动点击按钮弹框
};

--广告通用处理
AdvertCommonHandle = {
	--PC测试弹框广告
	TestDialog = false,

	--常量
	define = {
		factor = 100,	--乘法因子, 将概率转成[0, 100]之间的数
	},

	--数据
	data = {},

	--配置
	config = {
		--测试
		-- [13] = {probability = 0.5},
		-- [23] = {probability = 0.6},
	},

	--哪些渠道需要展示
	apiidConfig = {
		[13] = {303, 310, 345, 346, 999, 1, },
		[22] = {303, 310, 345, 346, 999, 1, },
		[23] = {303, 310, 345, 346, 999, 1, },
		[24] = {303, 310, 345, 346, 999, 1, },
		[25] = {303, 310, 345, 346, 999, 1, },
	};
};

function AdvertCommonHandle:Init()
	--拉取配置
	self:PullConfig();
end

--拉取广告概率配置
function AdvertCommonHandle:PullConfig()
	
end

--外部调用:播放广告(以后播放广告, 可以只调这个函数)
function AdvertCommonHandle:ShowAdvert(advertID, playType)
	--参数:
	--advertID:广告位id.
	--playType:类型, ADVERT_PLAYTYPE.

	print("AdvertCommonHandle:ShowAdvert:advertID = ", advertID, ", playType = ", playType);
	if not advertID or not playType then
		print("error param:");
		return false;
	end

	--最先判断'canShow':TODO
	if not t_ad_data.canShow(advertID) then
		print("AdvertCommonHandle:ShowAdvert:canshow false:");
		return false;
	end

	print("AdvertCommonHandle:ShowAdvert:canshow ok:");

	if playType == ADVERT_PLAYTYPE.AUTOSHOW then
		--1. 直接播放
		print("1.AUTOSHOW:");
		if self:ProbabilityShow(advertID) then
			self:PlayAdvert(advertID);
		end
	elseif playType == ADVERT_PLAYTYPE.CLICK2SHOW then
		--2. 点击播放
		print("2.CLICK2SHOW:");
		self:PlayAdvert(advertID);
	elseif playType == ADVERT_PLAYTYPE.AUTOSHOW_DIALOG then
		--3. 自动弹框弹框
		print("3.AUTOSHOW_DIALOG:");
		if self:ProbabilityShow(advertID) then
			GetInst("UIManager"):Open("StartGameAdPopup", {id = advertID});
		end
	elseif playType == ADVERT_PLAYTYPE.CLICK2SHOW_DIALOG then
		--4. 点击弹框
		print("4.CLICK2SHOW_DIALOG:");
		GetInst("UIManager"):Open("StartGameAdPopup", {id = advertID});
	end

	return true;
end

--外部接口:判断当前渠道是否需要展示
--[[
function AdvertCommonHandle:IsCurApiidNeedShow(advertID)
	local apiid = ClientMgr:getApiId();
	local config = self.apiidConfig[advertID];

	print("IsCurApiidNeedShow:advertID = ", advertID);
	print(config);

	if config then
		for i = 1, #config do
			if apiid == config[i] then
				return true;
			end
		end

		return false;
	end

	return true;
end
]]

--外部接口:获取对应广告位的奖励id
function AdvertCommonHandle:GetRewardID(advertID)
	local reward_id = 0;

	if AccountManager.ad_position_info then
		local ad_info = AccountManager:ad_position_info(advertID);
		if ad_info and ad_info.extra and ad_info.extra.reward_id then
			reward_id = ad_info.extra.reward_id
		end
	end

	--处理配置多个id情况
	if not reward_id then return reward_id end
	if type(tonumber(reward_id)) ~= 'number' then
		local idstr = tostring(reward_id)
		if not idstr then return reward_id end
		local position = string.find(idstr, ",") or 0
		idstr = string.sub(idstr, 0, position-1)
		reward_id = tonumber(idstr)
		if type(reward_id) ~= 'number' then return reward_id end
	end

	print("AdvertCommonHandle:GetRewardID:reward_id = ", reward_id);
	return reward_id;
end

--根据概率配置, 判断是否需要播放
function AdvertCommonHandle:ProbabilityShow(advertID)
	print("AdvertCommonHandle:ProbabilityShow:advertID = ", advertID);

	--区间[0, 100]
	local probability = self:getProbabilityByID(advertID);

	if probability <= 0 or probability >= self.define.factor then
		print("need show:1");
		return true;
	end

	--随机数, 范围[0, 100]
	local randomNumber = math.random(0, self.define.factor);
	print("ProbabilityShow:randomNumber = ", randomNumber);

	if randomNumber <= probability then
		print("need show:2");
		return true;
	end

	print("don`t need show");
end

-------------------------------私有函数-------------------------------
--播放广告
function AdvertCommonHandle:PlayAdvert(advertID)
	print("AdvertCommonHandle:PlayAdvert, advertID = ", advertID);
	local curWatchADType, id = t_ad_data.getWatchADIDAndType(advertID);

	print("curWatchADType = ", curWatchADType, ", id = ", id);

	if curWatchADType then
		print("ok:");
		--获取回调函数
		local _callback = function()
			local callbackName = "callback" .. advertID;
			local callback = self[callbackName] or self['default_callback'];
			callback(self, advertID);
		end

		StatisticsAD('onclick', advertID);
		t_ad_data.curADCallBack = _callback;

		Advertisement:request(curWatchADType, id, advertID);
	else
		print("no curWatchADType") --无广告
	end
end

--获取对应广告位的概率
function AdvertCommonHandle:getProbabilityByID(advertID)
	print("getProbabilityByID:advertID = ", advertID);
	local probability = 100;	--如果咩有配置, 默认为0还是100?

	if AccountManager.ad_position_info then
		local ad_info = AccountManager:ad_position_info(advertID);
		print("getProbabilityByID:ad_info:");
		print(ad_info);

		if ad_info and ad_info.probability then
			probability = ad_info.probability;
		end
	end

	print("getProbabilityByID:probability = ", probability);
	return probability;
end

-------------------------------回调函数-------------------------------
--回调函数名称组成格式:callbackName = "callback" .. advertID

--默认回调函数:没有定义回调, 则调用默认回调
function AdvertCommonHandle:default_callback(advertID)
	print("default_callback:advertID = ", advertID);
	StatisticsAD('finish', advertID);
	AccountManager:ad_finish(advertID);

	if self.TestDialog then
		ShowGameTips("Test Advert Callback", 3);
	end
end

function AdvertCommonHandle:callback25(advertID)
	print("callback25:advertID = ", advertID);
	--默认处理
	self:default_callback(advertID);

	--自己的处理
	UpdateAdvert25Btn();
end