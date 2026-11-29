--声明
local ShopConfig = Class("ShopConfig")

--实例
local instance = nil

--获取实例
function ShopConfig:GetInst()
	if instance == nil then 
		instance = ClassList["ShopConfig"].instance()
	end 
	return instance
end

--初始化
function ShopConfig:Init()
	--本地配置
	self.localCfg = nil 
	--服务器配置
	self.serverCfg = nil 

	self.define = {}
	--皮肤类型
	self.define.skinType = 
	{
		none = 0,
		skin = 1,
		customSkin = 2,
	}
	--皮肤标签名
	self.define.skinTagType = 
	{
		[1] = {pic = "label_shop_time",nameId = 3156},
		[2] = {pic = "label_shop_set_new", nameId = 9003},
		[3] = {pic = "label_shop_sale",nameId = 950},
		[4] = {pic = "label_shop_hot", nameId = 20299},
		[5] = {pic = "label_shop_hot", nameId = 9004},
	}
end

--获取商店配置
function ShopConfig:GetCfg()
	--优先获取服务端配置，如果没有，则用本地配置
	if self.serverCfg then 
		return self.serverCfg
	else
		return self.localCfg
	end
end

--根据KEY值获取商店配置
function ShopConfig:GetCfgByKey(key)
	local cfg = self:GetCfg()
	return cfg[key]
end

--根据KEY值设置商店配置
function ShopConfig:SetCfgByKey(key,value)
	local cfg = self:GetCfg()
	cfg[key] = value
end

-- 获取迷你点皮肤配置
function ShopConfig:GetPointSkinCfg(skinId)
	if self.pointSkinCfg then
		if skinId then
			return self.pointSkinCfg[skinId]
		else
			return self.pointSkinCfg
		end
	else
		return nil
	end
end

--初始化配置
function ShopConfig:InitCfg()
	if not self.localCfg then 
		self:InitLocalCfg()
	end 
	if not self.serverCfg then 
		self:InitServerCfg()
	end
	--礼包配置
	WWW_file_gift_config()
	--宝箱系统配置
	WWW_file_treasure_chest_config()
	--广告迷你点配置
	WWW_file_minidian_config()
	self:InitRandomCommendSkins()
end

--重置配置
function ShopConfig:ResetCfg()
	self.localCfg = nil 
	self.serverCfg = nil 
	self.pointSkinCfg = nil -- 迷你点皮肤配置
	self:InitCfg()
end

--初始化本地配置
function ShopConfig:InitLocalCfg()
	self.localCfg = {}

	--轮播图推荐列表
	self.localCfg.rollingCommendSkins = 
	{
		{type = 1,id = 48,name = "华乐",picUrl = "https://image.mini1.cn/c/20200828/huale01.png",picId = 1},
		{type = 1,id = 47,name = "啾啾",picUrl = "https://image.mini1.cn/c/20200828/jiujiu02.png",picId = 2},
		{type = 2,id = {446,442,352,436},name = "中秋喜乐",picUrl = "https://image.mini1.cn/c/20200828/zhognqiu03.png",picId = 3}
	}

	--主题组推荐列表
	--tag 0=无标签 1=限时 2=热卖 3=特惠 4=典藏 5=经典
	self.localCfg.groupCommendSkins =
	{
		{
			title = "古风情怀",
			skins = 
			{
				{type = 1,id = 24,tag = 5},
				{type = 2,id = {302,361,351,371},tag = 0},
				{type = 2,id = {446,442,352,436},tag = 0},
				{type = 2,id = {363,354,375,359},tag = 0},
			}
		},
		{
			title = "和风韵味",
			skins = 
			{
				{type = 2,id = {411,341,326,331},tag = 0},
				{type = 2,id = {353,333,340,330},tag = 0},
				{type = 2,id = {153,334,328,342,215},tag = 0},
				{type = 2,id = {243,344,335,330,326},tag = 0},
			}
		},
		{
			title = "童话世界",
			skins = 
			{
				{type = 1,id = 37,tag = 5},
				{type = 2,id = {385,379,438,392,415,398},tag = 0},
				{type = 2,id = {394,323,401,396,390},tag = 0},
				{type = 2,id = {283,284,285,286,292},tag = 0},
			}
		},
		{
			title = "潮流前线",
			skins = 
			{
				{type = 2,id = {193,304,318,311,164,298},tag = 0},
				{type = 2,id = {415,200,410,421,419},tag = 0},
				{type = 2,id = {409,305,422,418,437,136},tag = 0},
				{type = 2,id = {425,382,420,417,412,414},tag = 0},
			}
		},
		{
			title = "长乐未央",
			skins = 
			{
				{type = 1,id = 20,tag = 5},
				{type = 1,id = 21,tag = 5},
				{type = 2,id = {470,475,351,277,356},tag = 0},
				{type = 2,id = {379,469,464,474,324,476},tag = 0},
			}
		},
		{
			title = "万圣惊魂",
			skins = 
			{
				{type = 2,id = {485,494,496,489,499},tag = 0},
				{type = 2,id = {498,486},tag = 0},
				{type = 2,id = {491,497,488,500},tag = 0},
				{type = 2,id = {487,433,408,207,434,472},tag = 0},
			}
		},
		{
			title = "少女情结",
			skins = 
			{
				{type = 2,id = {484,426,468,388},tag = 0},
				{type = 2,id = {200,208,218,212,378,221,462},tag = 0},
				{type = 2,id = {187,441,444,360,295},tag = 0},
				{type = 2,id = {146,477,161,400,390,56},tag = 0},
			}
		},
		{
			title = "翩翩少年",
			skins = 
			{
				{type = 2,id = {217,309,411,314},tag = 0},
				{type = 2,id = {259,246,264,269,254},tag = 0},
				{type = 2,id = {447,430,443,435,457},tag = 0},
				{type = 2,id = {47,48,49,50,51},tag = 0},
			}
		},
		{
			title = "未来科幻",
			skins = 
			{
				{type = 1,id = 29,tag = 5},
				{type = 1,id = 28,tag = 5},
				{type = 2,id = {262,233,294,267,257,272},tag = 0},
				{type = 2,id = {228,229,230,231,232,243},tag = 0},
			}
		},
		{
			title = "海滩假日",
			skins = 
			{
				{type = 1,id = 32,tag = 5},
				{type = 2,id = {35,36,37,38,39,40},tag = 0},
				{type = 2,id = {41,43,44,45,46,190},tag = 0},
				{type = 2,id = {213,195,316,80,191},tag = 0},
			}
		},
		{
			title = "玩趣搞怪",
			skins = 
			{
				{type = 2,id = {395,404,389},tag = 0},
				{type = 2,id = {81,403,210,415},tag = 0},
				{type = 2,id = {281,282,296,85},tag = 0},
				{type = 2,id = {153,160,289,144},tag = 0},
			}
		},
		{
			title = "国风荟萃",
			skins = 
			{
				{type = 2,id = {292,473,374},tag = 0},
				{type = 2,id = {364,350,373,303},tag = 0},
				{type = 2,id = {68,69,70,71,72,73},tag = 0},
				{type = 2,id = {63,64,65,66,67},tag = 0},
			}
		},

		{
			title = "刺客联盟",
			skins = 
			{
				{type = 1,id = 45,tag = 5},
				{type = 1,id = 46,tag = 5},
				{type = 2,id = {335,354,369,366,359,326},tag = 0},
				{type = 2,id = {79,358,368,353,367,68,324},tag = 0},
			}
		},
		{
			title = "远洋海风",
			skins = 
			{
				{type = 2,id = {308,323,313,303,300},tag = 0},
				{type = 2,id = {217,309,411,314},tag = 0},
				{type = 2,id = {86,316,211,217,191},tag = 0},
				{type = 2,id = {174,194,315,310,218},tag = 0},
			}
		},
		{
			title = "藏起尾巴",
			skins = 
			{
				{type = 2,id = {350,111,112},tag = 0},
				{type = 2,id = {180,181,182,183,184,186,154},tag = 0},
				{type = 2,id = {425,440,462,216,377,327,429,419},tag = 0},
				{type = 2,id = {448,432,431,207,211,217,433,328},tag = 0},
			}
		},
	}

	--普通皮肤标签
	self.localCfg.skinTags = 
	{	
		--热卖
		{
			title = "热卖",
			id = {48,47,21,42,37,29,24,23,32,46},
		},
		--花语程行
		{
			title = "花语程行",
			id = {21,20,46,45,30},
		},
		--迷你江湖
		{
			title = "迷你江湖",
			id = {24,23,13,8},
		},
		--暖萌动物园
		{
			title = "暖萌动物园",
			id = {47,3,4,1,26,5,27},
		},
		--奇妙魔法屋
		{
			title = "奇妙魔法屋",
			id = {37,41,33,32,11,18,19,14,17,39},
		},
		--未来科技
		{
			title = "未来科技",
			id = {48,44,42,40,28,29},
		},
		--经典
		{
			title = "经典",
			id = {49,16,15,6,7,35,36,34},
		},
		--节日限定
		{
			title = "节日限定",
			id = {50,31,22,10,9},
		},
		--新春限定
		{
			title = "新春限定",
			id = {25,38,12,2},
		},
	}
end

--初始化服务器配置
function ShopConfig:InitServerCfg()
    self.serverCfg = ns_shop_config2 and ns_shop_config2.shop_recommend or nil
    
	--筛选橱窗装扮列表
	self:InitScreenSkinTags()
	--筛选推荐皮肤组列表
	self:InitScreenGroupCommendSkins()
	--根据当前环境重置语言
	local groupCommendSkins = self:GetCfgByKey("groupCommendSkins")
	for i = 1,#groupCommendSkins do 
		local aGroupSkins = groupCommendSkins[i]
		resetLangText(aGroupSkins,"title")
	end 
	local skinTags = self:GetCfgByKey("skinTags")
	for i = 1,#skinTags do 
		local aSkinTag = skinTags[i]
		resetLangText(aSkinTag,"title")
	end 
	--根据当前环境过滤轮播图
	local language = get_game_lang()
	language = "," .. language .. ","
	local rollingCommendSkins = self:GetCfgByKey("rollingCommendSkins")
	local tempRollingCommendSkins = {}
	for i = 1,#rollingCommendSkins do 
		local aRollingSkin = rollingCommendSkins[i]
		local isPass = check_apiid_ver_conditions(aRollingSkin)
		if isPass then
			table.insert(tempRollingCommendSkins,aRollingSkin)
		end 
	end 
	if #tempRollingCommendSkins > 0 then
		self:SetCfgByKey("rollingCommendSkins",tempRollingCommendSkins)
	end 
	--初始礼包开关配置
	self:InitGiftSwitchConfig()
    --初始广告迷你点配置
    self:InitAdvertSwitchConfig()
    --初始化avatar特权卡相关配置
	self:InitAvatarVIPConfig()
	--迷你点抽奖初始化
	self:InitMiniDianLotteryConfig()
end

--筛选橱窗装扮列表
function ShopConfig:InitScreenSkinTags()
	self.skinTagsLimits = {}
	local skinTagsLimits = self:GetCfgByKey("skinTagsLimits")
	if skinTagsLimits then
		for i = 1,#skinTagsLimits do 
			local aLimit = skinTagsLimits[i]
			local isPass = check_apiid_ver_conditions(aLimit)
			for j = 1,#aLimit.ids do 
				local aId = aLimit.ids[j]
				self.skinTagsLimits[aId] = isPass 
			end 
		end 
	end 

	local skinTags = self:GetCfgByKey("skinTags")
	for i = 1,#skinTags do 
		local aSkinTag = skinTags[i]
		local tempIds = {}
		for j = 1,#aSkinTag.id do 
			local aId = aSkinTag.id[j]
			local aSkinTime = AccountManager:getAccountData():getSkinTime(aId)
			if aSkinTime == 0 then 
				--未拥有
				if self.skinTagsLimits[aId] == nil then
					--没有限制记录
					table.insert(tempIds,aId)
				elseif self.skinTagsLimits[aId] == true then
					--通过了限制条件
					table.insert(tempIds,aId)
				end 
			else
				--已拥有
				table.insert(tempIds,aId)
			end 
		end 
		aSkinTag.id = tempIds
	end 
end

--筛选推荐皮肤组列表
function ShopConfig:InitScreenGroupCommendSkins()
	local groupCommendSkins = self:GetCfgByKey("groupCommendSkins")
	local tempGroupCommendSkins = {}
	for i = 1,#groupCommendSkins do 
		local aGroupSkins = groupCommendSkins[i]
		local isPass = check_apiid_ver_conditions(aGroupSkins)
		if isPass then
			table.insert(tempGroupCommendSkins,aGroupSkins)
		end 
	end 
	if #tempGroupCommendSkins > 0 then
		self:SetCfgByKey("groupCommendSkins",tempGroupCommendSkins)
	end
end

--初始化可随机选择的皮肤列表
function ShopConfig:InitRandomCommendSkins()
	self.randomSkins = {}
	local groupCommendSkins = self:GetCfgByKey("groupCommendSkins")
	for i = 1,#groupCommendSkins do 
		local aGroupSkins = groupCommendSkins[i].skins
		for j = 1,#aGroupSkins do 
			local aSkin = aGroupSkins[j]
			if aSkin.type == self.define.skinType.customSkin then 
				--只有定制皮肤才加入随机列表
				table.insert(self.randomSkins,aSkin)
			end 
		end 
	end 
end

--获取可随机选择的皮肤列表
function ShopConfig:GetRandomSkins()
	return self.randomSkins
end

--根据轮播图索引获取轮播图唯一ID 
function ShopConfig:GetRollingPicIdByIndex(index)
	local rollingCommendSkins = self:GetCfgByKey("rollingCommendSkins")
	return rollingCommendSkins[index].picId,rollingCommendSkins[index].picUrl
end

--初始化抽奖配置
function ShopConfig:InitPrizeDraw()
	if not self.serverCfg then 
		return 
	end
	self.serverCfg.prizeDraw = ns_treasure_chest_config
end 

--初始化碎片兑换配置
function ShopConfig:InitFragment()
	if not self.serverCfg then 
		return 
	end
	if ns_treasure_chest_config then 
		self.serverCfg.fragment = ns_treasure_chest_config.fragment_exchange
	end 
end

--初始礼包开关配置
function ShopConfig:InitGiftSwitchConfig()
	if not self.serverCfg or not ns_version.gift then
		return
	end

	local giftStat = ns_version.gift
	self.serverCfg.giftConfig =
	{
		totalSwitch = giftStat.giftpack or 0,			--总开关（大厅入口，商店tab入口）
		iconSwitch = giftStat.icon or 0,				--入口开口（大厅入口）
		redPointSwitch = giftStat.redpoint or 0,		--红点开关（0关闭 1默认配置(每日1次) >1为每日的次数）
		giftDataList = {},								--礼包数据列表
	}
	
end

--初始礼包配置
function ShopConfig:InitGiftConfig()
	if not self.serverCfg or not ns_gift_config or not ns_gift_config.gift then
		return
	end
	
	local giftData = ns_gift_config.gift
	local giftDataList = {}
	if giftData then
		for _, v in pairs(giftData) do
			local data = {}
			data.title = v.title
			data.title_1 = v.title_1
			data.title_2 = v.title_2
			data.title_3 = v.title_3
			data.title_4 = v.title_4
			data.title_5 = v.title_5
			data.title_6 = v.title_6
			data.title_7 = v.title_7
			data.title_8 = v.title_8
			data.title_9 = v.title_9
			data.title_10 = v.title_10
			data.title_11 = v.title_11
			data.title_12 = v.title_12
			data.title_13 = v.title_13
			data.title_14 = v.title_14
			data.title_15 = v.title_15
			data.iconUrl = v.Cover							--封面url
			data.ID = tonumber(v.ID) or 1					--礼包ID
			data.price = tonumber(v.Cost) or 100			--原价
			data.tag = tonumber(v.tag) or 0					--标签 0无 1新品 2限时 3限定 4热卖
			data.ad = tonumber(v.Ads) or 0			        --是否有广告
			data.discount = tonumber(v.Discount) or 1		--折扣率
			data.beginTime = tonumber(v.BeginTime) or 0		--上架时间
			data.endTime = tonumber(v.EndTime)or 0			--下架时间
			data.limitStatus = tonumber(v.Limit) or 0		--限购状态 0关闭 >0打开
			data.limitCount = tonumber(v.Limit) or 0		--限购次数
			data.refreshType = tonumber(v.RefreshType) or 0	--刷新类型 0不刷新 1每日刷新 2每周刷新 3每月刷新 4配置刷新
			data.refreshDays = tonumber(v.Refreshtime) or 0	--配置刷新 天数
			data.costType = tonumber(v.CostType) or 1		--价格类型 1迷你币 2迷你豆 3道具
			data.itemID = tonumber(v.ItemID) or 1			--道具ID
			data.order = tonumber(v.Order) or 0				--排序
			data.isOwned = false							--是否已拥有
			data.isDisc = false								--是否有折扣
			data.refreshTime = 0							--刷新时间
			data.buyTime = 0								--购买次数
			data.propData = {}
			for i=1, 5 do
				local contentKey = "Content" .. i
				local numKey = "Num" .. i
				local oriKey = "Ori" .. i
				if v[contentKey] and v[numKey] and v[oriKey] and tonumber(v[contentKey]) and tonumber(v[numKey]) and tonumber(v[oriKey])then
					local pData = {propId=tonumber(v[contentKey]), num=tonumber(v[numKey]), cost=tonumber(v[oriKey])}
					table.insert(data.propData, pData)
				end
			end
			table.insert(giftDataList, data)
		end
	end

	if not self.serverCfg.giftConfig then self.serverCfg.giftConfig = {} end
	self.serverCfg.giftConfig.giftDataList = giftDataList
end

--初始化广告配置
function ShopConfig:InitAdvertSwitchConfig()
	if not self.serverCfg or not ns_minidian_config or not ns_minidian_config.Advert then
		return
	end
	self.serverCfg.advertCfg = {}
	if ClientMgr:isPC() then
		self.serverCfg.advertCfg.advert = 0
		-- -- 初始化迷你点皮肤配置(pc不需要)
		-- self:InitPointSkinConfig()
		return
	end
	--商店广告红点
	self.serverCfg.advertCfg.redDay = ns_minidian_config.RedDay or 0 --红点开关（几日的一次）

	local apiId = ClientMgr:getApiId()
	
	local advertApiId = false  --
	if ns_minidian_config.minidian_shop then
		local skinPartDefs = ns_minidian_config.minidian_shop
		for key, value in ipairs(skinPartDefs) do
			local condition = 0
			--渠道id
			if value.ApiId then
				local t = type(value.ApiId)
				if t == "number" then
					if value.ApiId == apiId then
						advertApiId = true
					end
				elseif t == "string" then
					local temps = loadstring("return {" .. value.ApiId.."}")()
					for key, value1 in ipairs(temps) do
						if tonumber(value1) == apiId then
							advertApiId = true
						end
					end
				end
			end
			if advertApiId then
				break
			end
		end
	end

	local isConformingVersion = false --是否符合版本
	if ns_minidian_config.CltVersion then
		local clientVersion = ClientMgr:clientVersion();
		local ver =	ClientMgr:clientVersionFromStr(ns_minidian_config.CltVersion)
		if clientVersion >= ver then
			isConformingVersion = true
		end
	end
	-- 新加的版本号限制
	local newVersionLimit = false
	if check_apiid_ver_conditions(ns_minidian_config) then
		newVersionLimit = true
	end

	if  isConformingVersion and advertApiId and newVersionLimit then
		self.serverCfg.advertCfg.advert = ns_minidian_config.Advert or 0 --广告迷你点开关
	else
		self.serverCfg.advertCfg.advert = 0
	end
	self.serverCfg.advertCfg.advert = 1
	-- 初始化迷你点皮肤配置
	self:InitPointSkinConfig()
end

--初始化迷你点抽奖配置
function ShopConfig:InitMiniDianLotteryConfig()
	if not self.serverCfg or not ns_minidian_lottery_config then
		return
	end

	local data = ns_minidian_lottery_config
	local minidianLotteryCfg = {}
	minidianLotteryCfg.red_spot = data.red_spot or 0
	minidianLotteryCfg.notify = data.notify or {}--{status:xxx, lang:{xxx}}
	minidianLotteryCfg.price = data.price
	minidianLotteryCfg.itemList = {}--data.itemList or {}
	if type(data.itemList) == "table" then
		for _, vItem in pairs(data.itemList) do
			local item = {}
			item.level = vItem.level or 0
			item.probability = vItem.probability or 0
			item.itemId = vItem.itemId or 0
			item.num = vItem.num or 1
			table.insert(minidianLotteryCfg.itemList, item)
		end
	end
	local gamelang = get_game_lang() or 0
	-- gamelang = minidianLotteryCfg.notify.lang and minidianLotteryCfg.notify.lang[1]
	local lang = gamelang > 0 and gamelang or 0
	local desc = ""
	if lang == 0 then
		desc = data.desc
	else
		desc = data["desc"..tostring(lang)] or ""
	end
	--帮助描述 根据语言配置
	minidianLotteryCfg.helpDesc = desc--data.desc or ""

	self.serverCfg.minidianLotteryCfg = minidianLotteryCfg
end
--获取迷你点配置
function ShopConfig:getMiniDianLotteryConfig()
	return self.serverCfg.minidianLotteryCfg or {}
end

-- 初始化迷你点皮肤配置
function ShopConfig:InitPointSkinConfig()
	if not ns_shop_config2 or not ns_shop_config2.shop_point then
		return
	end
	local pointSkinCfg = ns_shop_config2.shop_point

	if self.serverCfg.advertCfg.advert == 0 then
		self.pointSkinCfg = {}
		return
	end
	local apiId = ClientMgr:getApiId()
	
	local list = {} 
	for key, value in pairs(pointSkinCfg) do
		--渠道id
		if value.apiids then
			local t = type(value.apiids)
			if t == "number" then
				if value.apiids == apiId then
					list[value.skinid] = value
				end
			elseif t == "string" then
				local temps = loadstring("return {" .. value.apiids.."}")()
				for key, value1 in pairs(temps) do
					if tonumber(value1) == apiId then
						list[value.skinid] = value
					end
				end
			elseif t == "table" then
				for k, v in pairs(value.apiids) do
					if v == apiId then
						list[value.skinid] = value
					end
				end
			end
		end
	end
	self.pointSkinCfg = list
end

-- 是否在首页显示广告快捷入口
function ShopConfig:isShowMiniPoint()

	if ClientMgr:isPC() then
		-- pc不需要显示入口
		return false
	end

	if not ns_shop_config2 or not ns_shop_config2.minidian_btn then
		return false
	end

	-- MiniPointIcon = 1， --1=展示，0=屏蔽
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: ", ns_shop_config2.minidian_btn)
	if type(ns_shop_config2.minidian_btn.MiniPointIcon) == 'number' then
		if ns_shop_config2.minidian_btn.MiniPointIcon ~= 1  then
			--print("Jackie===>> ShopConfig:isShowMiniPoint:: MiniPointIcon not 1")
			return false
		end
	end

	-- ApiId = "303,310,313,345",   --显示渠道
	--local apiId = "305"
	local apiId = tostring(ClientMgr:getApiId())
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: apiId is ", apiId)
	local apiIds = split(ns_shop_config2.minidian_btn.ApiId, ',')
	if apiIds ~= nil then
		if not is_include(apiId, apiIds) then
			return false
		end
	elseif apiId ~= ns_shop_config2.minidian_btn.ApiId then
		return false
	end

	-- langs = "7",         --语言限制
	--local lang = "7"
	local lang = tostring(get_game_lang())
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: lang is ", lang)
	local languages = split(ns_shop_config2.minidian_btn.langs, ',')
	if languages ~= nil then
		if not is_include(lang, languages) then
			return false
		end
	elseif nns_shop_config2.minidian_btn.langs ~= lang then
		return false
	end

	-- version_min='0.43.0',  --最小版本号
	-- version_max='0.50.5',  --最大版本号
	--local version_now = 12800
	local version_max = ClientMgr:clientVersionFromStr( ns_shop_config2.minidian_btn.version_max)
	local version_min = ClientMgr:clientVersionFromStr( ns_shop_config2.minidian_btn.version_min)
	local version_now = ClientMgr:clientVersion()
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: version_max is ", version_max)
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: version_min is ", version_min)
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: version_now is ", version_now)
	if (version_max < version_now) or (version_now < version_min) then
		--print("Jackie===>> ShopConfig:isShowMiniPoint:: not show miniPointBtn ")
		return false
	end
	--print("Jackie===>> ShopConfig:isShowMiniPoint:: need show miniPointBtn ")
	return true
end

--是否显示广告红点
function ShopConfig:isShowAdvertRedPoint()
	if not self.serverCfg or not self.serverCfg.advertCfg or not self.serverCfg.advertCfg.redDay then
		return false
	end
	if type(self.serverCfg.advertCfg.redDay) == "number" then
		if self.serverCfg.advertCfg.redDay <= 0 then
			return false
		end
		local time = os.time()
		local lastRedShowTime = getkv("ShopAdvertRedTime")
		if lastRedShowTime == nil then
			local year_r = tonumber(os.date("%Y",time))
			local month_r =tonumber(os.date("%m",time))
			local day_r = tonumber(os.date("%d",time))
			local saveTime = os.time({day=day_r, month=month_r, year=year_r, hour=0, minute=0, second=0})
			setkv("ShopAdvertRedTime",saveTime)
			return true
		end
		local second = 86400*self.serverCfg.advertCfg.redDay --秒数
		if time > lastRedShowTime+second then
			return true
		end
	end
	return false

end

--更新广告红点时间
function ShopConfig:UpdateAdvertRedPointTime()
	local time = os.time()
	local year_r = tonumber(os.date("%Y",time))
	local month_r =tonumber(os.date("%m",time))
	local day_r = tonumber(os.date("%d",time))
	local saveTime = os.time({day=day_r, month=month_r, year=year_r, hour=0, minute=0, second=0})
	setkv("ShopAdvertRedTime",saveTime)
end

-- 是否显示角色与坐骑页签红点
function ShopConfig:isShowRoleRedPoint()
	if ns_shop_config2 and ns_shop_config2.PieceRedDay then
		local redday = ns_shop_config2.PieceRedDay
		if type(redday) == "number" and redday > 0 then
			local time = os.time()
			local second = 86400 --1天的的秒数，redday为显示周期 
			local lastRedShowTime = getkv("ShopRoleRedTime")
			if lastRedShowTime == nil then -- 第一天第一次显示
				local time = os.time() - second * redday
				self:UpdateRoleRedPointTime(time)
				return true
			-- elseif IsSameDay(time, lastRedShowTime - second *(redday - 1)) then -- 上一次显示时间和现在的时候是否在同一周期
			-- 	return false
			elseif time > lastRedShowTime + second * redday then  -- 上一次显示的时间和现在的时间是否大于一个周期
				return true
			end
		end
	end
	return false
end

--更新角色与坐骑页签红点时间
function ShopConfig:UpdateRoleRedPointTime(time)
	local time = time or os.time()
	local year_r = tonumber(os.date("%Y",time))
	local month_r =tonumber(os.date("%m",time))
	local day_r = tonumber(os.date("%d",time))
	local saveTime = os.time({day=day_r, month=month_r, year=year_r, hour=0, minute=0, second=0})
	setkv("ShopRoleRedTime", saveTime) -- 只存储年月日，因为每N天显示一次
	--setkv("ShopRoleRedTime", nil)
end

-- avatar特权卡配置
function ShopConfig:InitAvatarVIPConfig()
    if not self.serverCfg then
		return
    end

    self.serverCfg.avatarVIPCfg = ns_shop_config2.avatar_vip_cfg
end

-- 判断是否显示avatar特权卡续费界面
function ShopConfig:IsShowAvatarVIPRenew()
    if self.serverCfg.avatarVIPCfg and self.serverCfg.avatarVIPCfg.AvatarVIP_Renew == 1 then
        local lastAvatarVIPRenewTime = getkv("AvatarVIPRenewTime")
        -- 第一天第一次显示
        if lastAvatarVIPRenewTime == nil then
            return true
        -- 过了每天24点重置
        else
            local curDate = os.date("*t")
            local lastDate = os.date("*t", lastAvatarVIPRenewTime)
            if (curDate.year == lastDate.year and curDate.month == lastDate.month and curDate.day > lastDate.day)
                or (curDate.year == lastDate.year and curDate.month > lastDate.month)
                or (curDate.year > lastDate.year) then
                return true
            end
        end
    end
    return false
end

-- 获取avatar特权卡续费价格
function ShopConfig:GetAvatarVIPRenewCost()
   return self.serverCfg.avatarVIPCfg and self.serverCfg.avatarVIPCfg.AvatarVIP_cost or 300
end

-- 判断是否是avatar特权卡可试穿avatar
function ShopConfig:IsAvatarVIPUse(avatarType, avatarID, costType)
    -- 检查avatar类型是否在不可用类型列表
    if self.serverCfg.avatarVIPCfg and self.serverCfg.avatarVIPCfg.notAvailable_Avatar_type then
        for _, typ in ipairs(self.serverCfg.avatarVIPCfg.notAvailable_Avatar_type) do
            if avatarType == typ then
                return false
            end
        end
    end

    -- 检查avatar id是否在不可用id列表
    if self.serverCfg.avatarVIPCfg and self.serverCfg.avatarVIPCfg.notAvailable_Avatar_ID then
        for _, id in ipairs(self.serverCfg.avatarVIPCfg.notAvailable_Avatar_ID) do
            if avatarID == id then
                return false
            end
        end
    end
    
    -- 购买消耗货币类型（只允许使用迷你币购买类型）
    if not (costType and costType == 2) then
        return false
    end

    return true
end

-- 判断当前渠道和版本是否有avatar特权卡
function ShopConfig:CheckAvatarVIPInApiidsAndVersion()
    if self.serverCfg and self.serverCfg.avatarVIPCfg then
        -- 判断渠道
        if self.serverCfg.avatarVIPCfg.AvatarVIP_Apiids and #self.serverCfg.avatarVIPCfg.AvatarVIP_Apiids > 0 then
            local curApiId, isHave = ClientMgr:getApiId(), false
            for _, apiId in ipairs(self.serverCfg.avatarVIPCfg.AvatarVIP_Apiids) do
                if curApiId == apiId then
                    isHave = true
                    break
                end
            end
            if not isHave then return false end
        end

        -- 判断版本号
        if self.serverCfg.avatarVIPCfg.AvatarVIP_version_min then
            local curVersion = ClientMgr:clientVersion()
            local version_min = ClientMgr:clientVersionFromStr(self.serverCfg.avatarVIPCfg.AvatarVIP_version_min)
            if curVersion < version_min then
                return false
            end
        end
    end
    return true
end

----------------------------------------红点相关----------------------------------------
--公共接口:判断红点是否显示
function ShopConfig:CommonCheckRedPointCanShowByKey(RedPoint_Key, redDay)
	print("CommonCheckRedPointCanShowByKey: RedPoint_Key:", RedPoint_Key, ", redDay:", redDay);

	if redDay and tonumber(redDay) > 0 then
		local time = os.time()
		local lastRedShowTime = getkv(RedPoint_Key)

		if lastRedShowTime == nil then -- 第一天第一次显示
			local time = os.time() - 86400 * redDay

			self:CommonSaveRedPointTimeByKey(RedPoint_Key, time);
			return true
		elseif time > lastRedShowTime + 86400 * redDay then  -- 上一次显示的时间和现在的时间是否大于一个周期
			return true
		end
	end

	return false
end

--公共接口:更新红点时间缓存
function ShopConfig:CommonSaveRedPointTimeByKey(RedPoint_Key, time)
	local time = time or os.time()

	print("CommonSaveRedPointTimeByKey: RedPoint_Key = ", RedPoint_Key, ", time = ", time);
	setkv(RedPoint_Key, time)
end

function ShopConfig:CommonCheckRedPointCanShow(isMainPageBtn, tabIndex)
	print("CommonCheckRedPointCanShow: tabIndex = ", tabIndex);
	--StrType:
	--[[
		isMainPageBtn: 首页商店按钮
		tabIndex: 商店左侧tab按钮索引
	]]

	if ns_treasure_chest_config == nil or ns_shop_config2 == nil then
		return false
	end

	local redDay = 0;
	local RedPoint_Key = nil;

	if isMainPageBtn then
		redDay = ns_shop_config2.ShopRedDay or 0;
		RedPoint_Key = "RedPoint_MainPageShopBtn";
	else
		local cfg = {
			[1] = {redDay = 0, 									RedPoint_Key = "ShowRedPoint_Recommend"},--1.推荐, 占位
			[10] = {redDay = ns_treasure_chest_config.RedDay or 0, RedPoint_Key = "ShowRedPoint_ND"},		--2.扭蛋
			[2] = {redDay = ns_shop_config2.DressRedDay or 0, 			RedPoint_Key = "ShowRedPoint_Dress"},	--3.装扮
			[3] = {redDay = ns_shop_config2.AvatarRedDay or 0, 		RedPoint_Key = "ShowRedPoint_Avator"},	--4.定制
			[4] = {redDay = ns_shop_config2.PieceRedDay,				RedPoint_Key = "ShowRedPoint_Piece"},	--5.碎片
			[7] = {redDay = ns_shop_config2.RechargeRedDay or 0, 		RedPoint_Key = "ShowRedPoint_Recharge"},--6.充值
			[12] = {redDay = ns_shop_config2.SaleRedDay or 0, 			RedPoint_Key = "ShowRedPoint_Sale"},	--7.特惠
		}

		if cfg[tabIndex] then
			redDay = cfg[tabIndex].redDay;
			RedPoint_Key = cfg[tabIndex].RedPoint_Key;
		else
			return;
		end
	end

	if redDay and redDay > 0 and RedPoint_Key then
		local canshow = self:CommonCheckRedPointCanShowByKey(RedPoint_Key, redDay);
		return canshow;
	end

	--redDay == 0: 不显示
	return false;
end

function ShopConfig:CommonSaveRedPointTime(isMainPageBtn, tabIndex, time)
	local RedPoint_Key = nil;

	if isMainPageBtn then
		RedPoint_Key = "RedPoint_MainPageShopBtn";
	else
		cfg = {
			[1] = "ShowRedPoint_Recommend", --推荐, 占位
			[10] = "ShowRedPoint_ND",
			[2] = "ShowRedPoint_Dress",
			[3] = "ShowRedPoint_Avator",
			[4] = "ShowRedPoint_Piece",
			[7] = "ShowRedPoint_Recharge",
			[12] = "ShowRedPoint_Sale",
		}

		RedPoint_Key = cfg[tabIndex];
	end

	if RedPoint_Key then
		self:CommonSaveRedPointTimeByKey(RedPoint_Key, time);
	end
end
