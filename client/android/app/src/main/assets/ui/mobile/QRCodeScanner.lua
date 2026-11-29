local tonumber = _G.tonumber;
local tostring = _G.tostring;
--[==[
	责任链结点的事件无法被处理，需要交由下一个结点处理
	Created on 2021-02-26 at 17:40:47
]==]
local PARSE_TO_NEXT = false;

--[==[
	责任链结点的事件已经被处理
	Created on 2021-02-26 at 17:40:47
]==]
local DIGESTED = true;

--[[
	永久皮肤物品id映射到roleskin.csv的皮肤id
	应由服务器配置文件ItemUseSkinDef，即全局变量ItemUseSkinDef进行判断。
	Created on 2019-08-31 at 18:01:06
]]
_G.ITEM_ID_TO_SKIN_ID = {
	[13021] = 1, -- 胖哒
	[13022] = 2, -- 齐天小圣
	[13023] = 3, -- 兔美美
	[13024] = 4, -- 迷斯拉
	[13025] = 5, -- 琉璃酱
	[13026] = 6, -- 乔治
	[13027] = 7, -- 安妮
	[13028] = 8, -- 墨家小飞
	[13029] = 9, -- 德古拉六世
	[13030] = 10, -- 叮叮当
	[13031] = 11, -- 荒原猎人雪诺
	[13032] = 12, -- 羽姬
	[13033] = 13, -- 慕容笑天
	[13034] = 14, -- 西部警长乔伊
	[13035] = 15, -- 篮球队长卢卡斯
	[13036] = 16, -- 啦啦队长克莱尔
	[13037] = 17, -- 西部玫瑰露西
	[13038] = 18, -- 黑帽子船长蒂奇
	[13039] = 19, -- 甜心玛丽
	[13040] = 20, -- 程锦衣
	[13041] = 21, -- 花小楼
	[13042] = 22, -- 莉莉丝
	[13043] = 23, -- 月无双
	[20401] = 24, -- 小龙
	[20402] = 25, -- 二郎神
	[20403] = 26, -- 余小乐
	[20404] = 27, -- 迷梭梭
	[20405] = 28, -- 幻音
	[20406] = 29, -- 高达
	[20407] = 30, -- 柳仙儿
	[20408] = 31, -- 帕普奇
	[20409] = 32, -- 米娜
	[20410] = 33, -- 雪灵
	[20411] = 34, -- 变色龙
	[20412] = 35, -- 小红龙
	[20413] = 36, -- 小蓝龙
	[20414] = 37, -- 梦歌
	[20415] = 38, -- 斩浪
	[20416] = 39, -- 安吉洛斯
	[20417] = 40, -- 暗星
	[20418] = 41, -- 兰斯洛特
	[20419] = 42, -- 喵小糖
	[20420] = 43, -- 千兵卫
	[20421] = 44, -- 星翼
	[20422] = 45, -- 离
	[20423] = 46, -- 黯
	[20424] = 47, -- 啾啾
}

--------------------------------------------------------- 二维码 ---------------------------------------------------------
--[[
	兑换码相关逻辑
]]
local AbsRedeemCodeParser = {
	m_szCDKey = nil,
	--[[
		请求兑换码绑定接口的返回值
	]]
	m_tBindRedeemCodeResult = nil,

	m_aPropIds = {},
	m_aPropNums = {},

	--[[
		请求api/receive接口返回的data.result的状态码：
		-1 领取失败 (返回的是稍后补发 这里已经没有补发功能 就是领取失败了 是服务器那边返回失败 具体原因要看服务器)
		0 成功
		1 已超过配置的最大数量
		2 后台配置的时间 超出了配置的时间范围
		3 已经超出周期频率内的领取次数
		4 超出基础配置时间
		5 配置或者cdk或者uin不存在
		7 未到领取时间或者或者超出领取时间
		8 不能小于延迟时间
		9 不能大于最后时间
		10 uin 错误
		11 cdk中config_id和cdk_prop_id不匹配
		12 版本环境渠道错误
		17 重复点击
		-2 已拥有该皮肤
		参考内置浏览器前端处理：
		switch (rel.data.data.result) {
			case 0:
				this.tipsflag6 = true;
				break;
			case -1:
				this.errorFont = "领取失败";
				this.tipsflag5 = true;
			break;
			case 2:
			case 4:
			case 7:
			case 9:
				this.errorFont = "不在领取范围内";
				this.tipsflag5 = true;
				break;
			case 8: -- 游戏客户端忽略无绑定的新兑换码
				this.errorFont = `${rel.data.data.time}才可以领取哦`;
				this.tipsflag5 = true;
				break;
			case 1:
			case 3:
				this.errorFont = "超过领取次数";
				this.tipsflag5 = true;
				break;
			case 5:
			case 11:
				this.errorFont = "兑换码配置不匹配";
				this.tipsflag5 = true;
				break;
			case 10: -- 游戏客户端忽略
				this.errorFont = "迷你号错误";
				this.tipsflag5 = true;
				break;
			case 12:
				this.errorFont = "环境、版本、渠道不匹配";
				this.tipsflag5 = true;
				break;
		}
	]]
	ON_RESPONSE_RECEIVE_TIPS = {
		[-2] = 20304, -- 已拥有此皮肤装扮，请勿重复领取
		-- "领取失败"
		[-1] = 4908, -- 您输入的激活码不正确，请核对号码。
		-- "领取成功"
		[0] = 758, -- 领取成功
		-- "超过领取次数"
		[1] = 4921, -- 无法再次领取此类礼包
		[3] = 4914, -- 今天领取的礼包数量已达到上限。
		-- "不在领取范围内"
		[2] = 20303, -- 兑换码过期
		[4] = 20303,
		[7] = 20303,
		[8] = 9918, -- 未到该激活码的领取时间
		[9] = 20303,
		-- "兑换码配置不匹配"
		[5] = 4908, -- 您输入的激活码不正确，请核对号码。
		[11] = 20301, -- 无效兑换码
		-- "环境、版本、渠道不匹配"
		[12] = 4910, -- 此激活码不适用于当前版本，请前往领取处核对礼包说明。
		[17] = 31028, -- 操作太快了，休息一会儿再来吧~

		-- ${rel.data.data.time}才可以领取
		-- "迷你号错误"
		-- [10] = 10,
		-- [6] = nil,
	},

	
	--[[
		从augmentedreality.lua保存
		变色龙flag
		Created on 2019-12-13 at 15:17:06
	]]
	ShowQRActiveNewSkin = 0,
};

local AbsECommercialMiniCoinParser = {
	m_szCDKey = "",
	m_bHasReceived = false,
	m_bReceivedStartTick = 99999,
	m_aShowList = {

	},	

	-- success                        	激活码兑换成功
	-- try_again_later                	操作过于频繁，请稍后重试
	-- already_received               	您已兑换该激活码
	-- maximum_number_of_errors       	今日错误次数已达上限，请明天再试
	-- cdk_non_existent              	该激活码不存在
	-- config_non_existent           	该激活码不存在
	-- probability_anomaly          	兑换失败，请稍后重试
	-- cdk_anomaly                 		当前时间该激活码未生效，未到时间
	-- cdk_expired						过期
	-- version_environment            	请将游戏更新到最新版本
	-- uin_limit_day                    今日兑换次数已达上限，请明天再试
	-- uin_limit_config             	该批次兑换次数已达上限
	-- sign_error                   	请用游戏客户端扫码进入页面
	-- sign_timeout                  	请用游戏客户端扫码进入页面
	-- contact_customer_service    		领取失败，请联系客服
	-- service_error    				服务器错误，请稍后重试
	-- db_server_error  				服务器错误，请稍后重试
	
	-- 9912 激活码兑换成功
	-- 9913 操作过于频繁，请稍后重试
	-- 9914 您已兑换该激活码
	-- 9915 今日错误次数已达上限，请明天再试
	-- 9916 该激活码不存在
	-- 9917 兑换失败，请稍后重试
	-- 9918 未到该激活码的领取时间
	-- 4912 激活码已过期，无法领取。
	-- 9919 请将游戏更新到最新版本
	-- 9920 今日兑换次数已达上限，请明天再试
	-- 9921 该批次兑换次数已达上限
	-- 9922 请用游戏客户端扫码进入页面
	-- 9923 领取失败，请联系客服
	-- 9924 服务器错误，请稍后重试
	MAP_MSG_TO_TIPS_ID = {
		["success"] = 9912,
		["try_again_later"] = 9913,
		["already_received"] = 9914,
		["maximum_number_of_errors"] = 9915,
		["cdk_non_existent"] = 9916,
		["config_non_existent"] = 9916,
		["probability_anomaly"] = 9917,
		["cdk_anomaly"] = 9918,
		["cdk_expired"] = 4912,
		["version_environment"] = 9919,
		["uin_limit_day"] = 9920,
		["uin_limit_config"] = 9921,
		["sign_error"] = 9922,
		["sign_timeout"] = 9922,
		["contact_customer_service"] = 9923,
		["service_error"] = 9924,
		["db_server_error"] = 9924,
	},
}

--[[
	扫描二维码统一接口分发	
]]
local QRCodeScanner = {
	FUNC_NAME_PARSE_QR_CODE = "parseQRCode",
}
_G.QRCodeScanner = QRCodeScanner;

function QRCodeScanner:derive()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("QRCodeScanner:derive(): ");
	local clsChild = {}
	self.__index = self
	setmetatable(clsChild, self)
	return clsChild;
end

--[[
	责任链模式
	注册功能函数和责任流程
	主体：
	1）内部类：
	2）功能函数：
]]
function QRCodeScanner:init()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("QRCodeScanner:init(): self = " + self);
	self.m_szQRCode = "";

	self[self.FUNC_NAME_PARSE_QR_CODE] = function(self, qrCode)
		-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
		-- print("QRCodeScanner:parseQRCode(): qrCode = " + qrCode);
		self.EntranceParser[self.FUNC_NAME_PARSE_QR_CODE](self.EntranceParser, qrCode);
	end

	self:registerResponsibilityChainFunctions();
end

function QRCodeScanner:registerResponsibilityChainFunctions()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("QRCodeScanner:registerResponsibilityChainFunctions(): self = " + self);
	local EntranceParser = self:createParser();
	local AddFriendParser = self:createParser();
	local JoinRoomParser = self:createParser();
	local ECommercialMiniCoinParser = self:createParser(AbsECommercialMiniCoinParser);
	local RedeemCodeParser = self:createParser(AbsRedeemCodeParser);
	local SkinParser = self:createParser();
	local UnknownParser = self:createParser();
	self.EntranceParser = EntranceParser;
	self.AddFriendParser = AddFriendParser;
	self.JoinRoomParser = JoinRoomParser;
	self.ECommercialMiniCoinParser = ECommercialMiniCoinParser;
    self.RedeemCodeParser = RedeemCodeParser;
	self.SkinParser = SkinParser;
    self.UnknownParser = UnknownParser;
	self.m_clsCurrentParser = EntranceParser;

	--绑定流程
	self:linkParser(EntranceParser, AddFriendParser)
	self:linkParser(AddFriendParser, JoinRoomParser);
	self:linkParser(JoinRoomParser, ECommercialMiniCoinParser);
    self:linkParser(ECommercialMiniCoinParser, RedeemCodeParser);
	self:linkParser(RedeemCodeParser, SkinParser);
	self:linkParser(SkinParser, UnknownParser);

	-- QRCodeScanner的ParseXXX函数返回true，代表链调用终止，处理完成
	-- 热更下列这些函数，需重新注册
    self:registerChainFunction(self.parseQRCodeEntrance, EntranceParser);
    self:registerChainFunction(self.parseAddFriendCode, AddFriendParser);
    self:registerChainFunction(self.parseJoinRoomCode, JoinRoomParser);
    self:registerChainFunction(self.parseECommercialMiniCoin, ECommercialMiniCoinParser);
    self:registerChainFunction(self.parseRedeemCode, RedeemCodeParser);
    self:registerChainFunction(self.parseSkinCode, SkinParser);
	self:registerChainFunction(self.parseUnknownCode, UnknownParser);
end

function QRCodeScanner:createParser(clsParent)
	local clsChild = {};
	if clsParent then
		clsParent.__index = clsParent;
		setmetatable(clsChild, clsParent);
	end
	clsChild.m_clsHolder = self;
	clsChild.toString = function(self)
		return tostring(self);
	end
	return clsChild;
end

function QRCodeScanner:linkParser(clsParser, clsNextParser)
	clsParser.m_clsNextParser = clsNextParser
end

--[[
	通用形成责任链代码
]]
function QRCodeScanner:registerChainFunction(funcParseQRCode, clsParser)
	clsParser[self.FUNC_NAME_PARSE_QR_CODE] = function(self, qrCode)
		self.m_szQRCode = qrCode;
		local clsHolder = self.m_clsHolder
		clsHolder.m_clsCurrentParser = self;
		if funcParseQRCode(clsHolder, qrCode) then
            return true;
        end
        local clsNextParser = self.m_clsNextParser;
		return clsNextParser and clsNextParser[clsHolder.FUNC_NAME_PARSE_QR_CODE]
			and clsNextParser[clsHolder.FUNC_NAME_PARSE_QR_CODE](clsNextParser, clsHolder.m_szQRCode);
    end
    return self;
end

function QRCodeScanner:onAsyncFailedResponseToNextParser()
	local clsNextParser = self.m_clsCurrentParser.m_clsNextParser;
	return clsNextParser and clsNextParser[self.FUNC_NAME_PARSE_QR_CODE] 
		and clsNextParser[self.FUNC_NAME_PARSE_QR_CODE](clsNextParser, self.m_szQRCode);
end

function QRCodeScanner:trim(sz)
	if not sz then return "" end
	local after = {}
	for i=1, #sz do 
	  local c = sz:sub(i, i)
	  -- print(char)
	  if c ~= ' ' then
		after[#after + 1] = c
	  end
	end
	return table.concat(after)
end

--[[
	责任链函数
	交由第一个Parser实现
]]
function QRCodeScanner:parseQRCodeEntrance(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseQRCodeEntrance(): qrCode = " + qrCode);
	if not qrCode or type(qrCode) ~= "string" or #qrCode <= 0 then 
		-- 无法解析
		return DIGESTED 
	end
	-- print("parseQRCodeEntrance(): #qrCode = " + #qrCode);
	-- 过滤空格
	qrCode = self:trim(qrCode)
	-- print("parseQRCodeEntrance(): after trim : " + qrCode);
	-- print("parseQRCodeEntrance(): after trim : #qrCode = " + #qrCode);
	if not ClientCurGame:isInGame() then
		-- getglobal("MiniLobbyFrame"):Show();
		ShowMiniLobby() --mark by hfb for new minilobby
	end

	local shopFrame = GetInst("UIManager"):GetCtrl("shop")
	if shopFrame then
		shopFrame:CloseBtnClicked()
	end
		
	self.m_szQRCode = qrCode;
    return PARSE_TO_NEXT;
end

--[[
	责任链函数
	二维码加好友
]]
function QRCodeScanner:parseAddFriendCode(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseAddFriendCode(): qrCode = " + qrCode);
	-- Android:Logd("QRCodeScanner", "parseAddFriendCode");
	local playeruin = string.match(qrCode, "^miniw_player_(%d+)$");
	-- Android:Logd("QRCodeScanner", "parseAddFriendCode: playeruin = ", tostring(playeruin));
	if not playeruin then 
		-- 不属于这个类型
		return PARSE_TO_NEXT 
	end
	-- local check = check_apiid_ver_conditions(ns_version.scan_qr_code.add_friends);
	-- Android:Logd("QRCodeScanner", "parseAddFriendCode: check = ", tostring(check));
	if ns_version and ns_version.scan_qr_code then 
		if not check_apiid_ver_conditions(ns_version.scan_qr_code.add_friends) then 
			-- Android:Logd("QRCodeScanner", "parseAddFriendCode: ns_version.scan_qr_code = ", table.tostring(ns_version.scan_qr_code));
			return DIGESTED;
		end
	end
	SearchPlayerByUin(tonumber(playeruin));
    return DIGESTED;
end

--[[
	责任链函数
	二维码加入联机房间
]]
function QRCodeScanner:parseJoinRoomCode(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseJoinRoomCode(): qrCode = " + qrCode);
	if ClientCurGame:isInGame() then	--已经在存档内了
		ShowGameTips(GetS(1204), 3);	--提示退出当前存档
		return PARSE_TO_NEXT 
	end

	local json = JSON:decode(qrCode);
	-- print("parseJoinRoomCode(): json = ", json);
	if not json or not json.Type or json.Type ~= "joinroom" then 
		-- 不属于这个类型
		return PARSE_TO_NEXT 
	end

	local curTick = AccountManager:getSvrTime();
	-- print("parseJoinRoomCode: curTick = ", tostring(curTick));
	if not json.CollaborationMode then
		if not AccountManager:isSameDay(json.Time, curTick) then
			ShowGameTips(GetS(3579), 3);
			return DIGESTED;
		end
	else
		if curTick - json.Time > 60 then
			ShowGameTips("该邀请消息已过期", 3);
			return DIGESTED;
		end

		local addTime = GetAddFriendTime(json.RoomUin)
		if not IsMyFriend(json.RoomUin) or not addTime then --协作模式只有房主好友才可以扫码进入
			MessageBox(4, GetS(25822))
			return DIGESTED;
		end
		
		local day = 7  --加好友时间默认最低限制为7天
		if ns_version and ns_version.mapRoomInviteFriend and ns_version.mapRoomInviteFriend.day then
			day = ns_version.mapRoomInviteFriend.day
		end
		
		local timeDay= math.floor((curTick - addTime)/ (24*3600))
		if timeDay < 1 then
			timeDay = 1
		end

		if timeDay < day then
			local msg = GetS(25827, day, timeDay)
			MessageBox(4, msg)
			return DIGESTED;
		end
	end

	getglobal("LoadLoopFrame3"):Show();
	ShowGameTips(GetS(1205), 3);

	local worldID = json.WorldID or 1
	local homeWorldId = gFunc_GetHomeGardenWorldIDByUin(json.RoomUin)
	if homeWorldId == worldID then
		EnterFriendHomeMap(json.RoomUin, json.PW)
	else
		local t_autojump_service = _G.t_autojump_service
		t_autojump_service.play_together.anchorUin = json.RoomUin;
		t_autojump_service.play_together.password = json.PW;
		t_autojump_service.play_together.type = "scanedjoinroom";
		t_autojump_service.play_together.isRoomOwner = json.IsRoomOwner > 0;
		t_autojump_service.play_together.worldId = worldID
		t_autojump_service.play_together.GuestInCollaborationModeArr[worldID] = json.CollaborationMode
		t_autojump_service.play_together.LoginRoomServer();
	end

	RoomInteractiveData.curRoomPW = json.PW;

    return DIGESTED;
end

--[[
	责任链函数
]]
function QRCodeScanner:parseUnknownCode(qrCode)
	-- Android:Logd("QRCodeScanner", "parseUnknownCode");
	-- ShowGameTips("Unknown QR code", 3);
    return DIGESTED;
end

-------------------------------------------------------------------------------------------AbsRedeemCodeParser start-------------------------------------------------------------------------------------------

--[[
	责任链函数
	另在活动-激活码礼包界面调用，再加一层判断和保存逻辑
]]
function QRCodeScanner:parseRedeemCode(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseRedeemCode(): qrCode = " + qrCode);
	self.m_szQRCode = qrCode;
	local cdkey;
	if is_https_url(qrCode) then
		local http_url = qrCode;
		local index = string.find(http_url, "cdkey=");
		print("parseRedeemCode(): index = " + index);
		if not index then
			-- 不属于这个类型
			return PARSE_TO_NEXT 
		end
		cdkey = string.sub(http_url, index+6);
	else
		cdkey = qrCode;
	end
	print("parseRedeemCode(): cdkey = " + cdkey);
	self.RedeemCodeParser.m_szCDKey = cdkey;
	
	local env =  ClientMgr:getGameData("game_env");
	local http_request_url = "s4_http://cdk.mini1.cn/api/config?cdk_id=";
	-- print("parseRedeemCode(): type(env) = " + type(env));
	-- print("parseRedeemCode(): env = " + env);
	if IsOverseasVer() or env == 10 or env == 12 then 
		http_request_url = "s4_https://cdk.miniworldgame.com/api/config?cdk_id=";
	end
	http_request_url = http_request_url .. cdkey;
	http_request_url = http_request_url .. "&denv=" .. env;
	http_request_url = url_addParams(http_request_url)
	print("parseRedeemCode(): http_request_url = " + http_request_url);
	local function callback(json)
		self.RedeemCodeParser:onResponseCheckBindingEnabled(json)
	end
	ns_http.func.rpc_string(http_request_url, callback);
    return DIGESTED;
end

--[[
	责任链函数
	线下兑换码领取道具或嘟嘟啵啵
]]
function QRCodeScanner:parseSkinCode(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseSkinCode(): qrCode = " + qrCode);
	self.RedeemCodeParser:QRConverSkin(qrCode);
	return DIGESTED;
end
--[==[
	请求兑换码绑定状态接口的回调：
	示例返回：
	ret =  {
		type = [[new]], 
		msg = [[success]], 
		code = 200, 
		data = {
			cdk_prop_m = {
				{
					prop_id = [[13024]], 
					receive_number = 0, 
					m_cdk_prop_id = 11, 
					p_number = [[1]], 
					is_receive = 1, 
					prop_name = [[迷斯拉（永久）]], 
					master_timer = [[1]]
				}
			}, 
			version = [[all]], 
			number = [[10]], 
			channel = [[all]], 
			config_id = 8, 
			cdk_prop_f = {

			}, 
			uin = 0, 
			result = 0, 
			created_at = [[2019-08-28 02:20:46]], 
			redeem = [[https://activity.miniworldgame.com/newcdk/?type=open_SkinARCamera&cdkey=]], 
			cdk_id = [[RI0058d90ea9edb7100008]], 
			title = [[测试客户端0.37.10（无绑定）]], 
			end_date = [[2019-09-01 00:00:00]], 
			bind = [[0]], 
			msg = [[success]], 
			start_date = [[2019-08-28 00:00:00]], 
			env = [[10]]
		}
		api/config
	} 
]==]
function AbsRedeemCodeParser:onResponseCheckBindingEnabled(json)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("onResponseCheckBindingEnabled(): ")
	-- local RedeemCodeParser = QRCodeScanner.RedeemCodeParser
	print("onResponseCheckBindingEnabled(): json = " + json);
	if type(json) == "string" and #json <= 0 then
		ShowGameTips(GetS(3516) .. "(j)")
		return
	end
	local ret = JSON:decode(json)
	self.m_tBindRedeemCodeResult = ret;
	print("onResponseCheckBindingEnabled(): ret = " + ret);
	if not ret or not ret.type or not ret.data then 
		print("onResponseCheckBindingEnabled(): Such a cdkey cannot be parsed.");
		self.m_clsHolder:onAsyncFailedResponseToNextParser();
		return
	end
	-- 返回成功，判断绑定
	print("onResponseCheckBindingEnabled(): ret.type = " + ret.type);
	print("onResponseCheckBindingEnabled(): ret.data.bind = " + ret.data.bind);
	print("onResponseCheckBindingEnabled(): type(ret.data.bind) = " + type(ret.data.bind));
	print("onResponseCheckBindingEnabled(): ret.data.title = " + ret.data.title);

	-- 处理不同绑定状态的分支
	if ret.type == "new" then 
		if ret.data.result ~= 0 then
			if ret.data.result == 5 then
				self.m_clsHolder:onAsyncFailedResponseToNextParser();
			else
				local toast
				print("onResponseCheckBindingEnabled(): type(ret.data.result) = " + type(ret.data.result));
				local errorTipsId = ret.data and ret.data.result and self.ON_RESPONSE_RECEIVE_TIPS[ret.data.result]
				print("onResponseCheckBindingEnabled(): errorTipsId = " + errorTipsId);
				if errorTipsId then
					toast = GetS(errorTipsId)
				else
					toast = GetS(284)
				end
				toast = toast .. "(" .. tostring(ret.data.result) .. ")"
				print("onResponseCheckBindingEnabled(): toast = " + toast);
				ShowGameTips(toast);
			end
			return;
		end
		if ret.data.bind == "1" or ret.data.bind == 1 then
			self:onBind()
		else
			self:onReceive()
		end
	else
		self:onReceiveOld()
	end
end

-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onBind start-------------------------------------------------------------------------------------------
--[[
	可绑定的新兑换码处理：打开内置浏览器
	20190828开始，返回值 ret.type == "new" and ret.data.bind == "1"，走此回调处理有绑定情况	
]]
function AbsRedeemCodeParser:onBind()
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- 有绑定功能，内置浏览器打开网页，手动领取，网页领取提示
	local ret = self.m_tBindRedeemCodeResult
	local cdkey = ret.data.cdk_id or self.m_szCDKey;
	print("onBind(): CDKey is enabled to be bound.");
	print("onBind(): cdkey = " + cdkey);
	local open_url = ret.data.redeem 
		and ret.data.redeem
		or "https://activity.mini1.cn/?type=open_SkinARCamera&cdkey=";
	if string.sub(open_url, 1, 4) == "http" then 
		open_url = "s4_" .. open_url;
	end
	if string.sub(open_url, -6) == "cdkey=" then
		open_url = open_url .. cdkey;
	else
		if string.find(open_url, "?", 1, true) then
			open_url = open_url .. "&cdkey=" .. cdkey;
		else
			open_url = open_url .. "?cdkey=" .. cdkey;
		end
	end
	open_url = open_url .. "&env=" ..  ClientMgr:getGameData("game_env");
	if not string.find(open_url, "protrait=") then 
		open_url = open_url .. "&portrait=1";
	end
	if not string.find(open_url, "openBrowser=") then 
		if IsIosPlatform() then
			open_url = open_url .. "&openBrowser=3";
		else
			open_url = open_url .. "&openBrowser=2";
		end
	end
	print("onBind(): open_url = " + open_url);

	local hasItemIds = {};
	local mItemNums = {};
	if ret.data.cdk_prop_m then
		local cdk_prop_m = ret.data.cdk_prop_m
		for i=1, #cdk_prop_m do 
			local itemId = cdk_prop_m[i].prop_id
			if itemId and tonumber(itemId) then
				itemId = tonumber(itemId)
				hasItemIds[itemId] =  true;
				local itemNum = cdk_prop_m[i].p_number
				if itemNum and tonumber(itemNum) then
					mItemNums[itemId] =  tonumber(itemNum);
				end
			end
		end
	end
	if ret.data.cdk_prop_f then
		local cdk_prop_f = ret.data.cdk_prop_f
		for i=1, #cdk_prop_f do 
			local itemId = cdk_prop_f[i].prop_id
			if itemId and tonumber(itemId) then
				itemId = tonumber(itemId)
				hasItemIds[itemId] =  true;
				local itemNum = cdk_prop_f[i].p_number
				if itemNum and tonumber(itemNum) then
					mItemNums[itemId] =  tonumber(itemNum);
				end
			end
		end
	end
	print("onBind(): hasItemIds = " + hasItemIds);
	print("onBind(): mItemNums = " + mItemNums);
	-- 记录领取的物品，从浏览器返回后自动使用
	JsBridge:clearRewardList();
	JsBridge:PushFunction(JsBridge.ExtractDefinedItem, hasItemIds, mItemNums);
	open_http_link(open_url);
end
-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onBind end-------------------------------------------------------------------------------------------

-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onReceiveOld start-------------------------------------------------------------------------------------------
--[[
	旧版兑换码，即在2019-03之前未接入需判断绑定状态的新兑换码逻辑之前的旧兑换接口
	返回值 ret.type == "old" 走此回调处理旧版无绑定情况
]]
function AbsRedeemCodeParser:onReceiveOld()
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local ret = self.m_tBindRedeemCodeResult
	-- 无绑定功能，直接领取，反馈提示
	-- an upvalue
	local cdkey = ret.data.cdk_id or self.m_szCDKey
	print("onReceiveOld(): old CDKey does not need binding.")
	print("onReceiveOld(): cdkey = " + cdkey)
	print("onReceiveOld(): self.m_szCDKey = " + self.m_szCDKey)
	local bIsSkinCode = false
	if #ret.data <= 0 then
		self:QRConverSkin(cdkey, bIsSkinCode)
		return
	end
	local mItemIdToSkinId = _G.ITEM_ID_TO_SKIN_ID;
	for i=1, #ret.data do 
		local data = ret.data[i]
		local json = data.cdkey_content
		local tItemList = JSON:decode(json)
		for j=1, 15 do 
			local propId = tItemList["prop" .. j]
			if propId and mItemIdToSkinId[propId] then
				bIsSkinCode = true
				break
			end 
		end
	end
	print("onReceiveOld(): bIsSkinCode = " + bIsSkinCode);
	self:QRConverSkin(cdkey, bIsSkinCode);
end

function AbsRedeemCodeParser:QRConverSkin(cdkey)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("QRConverSkin(): cdkey = " + cdkey);
    threadpool:work(self.onResponseARCDKey, self, cdkey);
end

--[[
	从augmentedreality.lua保存的旧激活码兑换全局函数，进行内联归类
	使用ar_cdkey接口后，打印Account.BillDataSvr.ItemInfo值
	分类：
	1、变色龙：skinlist
	2、道具列表：含永久皮肤道具
	Created on 2019-12-13 at 15:20:11
]]
function AbsRedeemCodeParser:onResponseARCDKey(cdkey)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("onResponseARCDKey(): cdkey = " + cdkey);
	local errorCode, result = AccountManager:ar_cdkey( cdkey )
	print("onResponseARCDKey(): errorCode = ",  errorCode);
	print("onResponseARCDKey(): result = ", result);
	local RewardDisplay = self.m_clsRewardDisplay
	if errorCode ~= ErrorCode.OK then
		RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, nil)
		RewardDisplay:onFail(errorCode);
		RewardDisplay:recycle();
		self.m_clsRewardDisplay = RewardDisplay;
		return
	end
	
	--[[
		result = {
			skinlist = {
				{	???,	???,	},
				{	???,	???,	},
			},
			itemlist = {
				{	???,	???,	},
				{	???,	???,	},
			},
		}	
		Created on 2020-03-21 at 10:29:31
	]]
	if result["skinlist"] and #result["skinlist"] > 0 then --领取嘟嘟啵啵皮肤
		local skinlist = result["skinlist"]
		-- print("onResponseARCDKey(): skinlist = " + skinlist)
		for i=#skinlist, 1, -1 do 
			local skinId = skinlist[i]
			if ItemUseSkinDefTools:isChameleonSkin(skinId) then
				RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay, skinId, skinId == 34)
			else
				RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay, skinId)
			end
		end
	end

	if result["itemlist"] and #result["itemlist"] > 0 then -- 新增领取道具提示
		local itemlist = result["itemlist"];
		-- print("onResponseARCDKey(): itemlist = " + itemlist)
		for i=1, #itemlist do 
			local itemId = itemlist[i][1]
			local itemNum = itemlist[i][2]
			if itemId > 0 and itemNum > 0 and ItemUseSkinDefTools:isPermanentSkinItem(itemId) then
				RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay);
				RewardDisplay:setSkinItemId(itemId);
				print("onResponseARCDKey(): add skin");
			else
				RewardDisplay = RewardDisplayFactory:newItemDisplay(self, RewardDisplay, itemId, itemNum)
			end
		end
	end

	self.m_clsRewardDisplay = RewardDisplay;
	RewardDisplay:show();
end
-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onReceiveOld end-------------------------------------------------------------------------------------------

-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onReceive start-------------------------------------------------------------------------------------------
--[[
	无需绑定的新兑换码，优先判断主副道具中的is_receive不等于0时，再去请求兑换接口
	2019-08-28开始，返回值 ret.type == "new" and ret.data.bind ~= "1"，走此回调处理无绑定情况
]]
function AbsRedeemCodeParser:onReceive()
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("AbsRedeemCodeParser");
	local ret = self.m_tBindRedeemCodeResult
	local UNAVAILABLE = 0
	-- an upvalue
	local cdkey = ret.data.cdk_id or self.m_szCDKey
	print("onReceive(): new CDKey does not need binding.")
	print("onReceive(): cdkey = " + cdkey)
	print("onReceive(): self.m_szCDKey = " + self.m_szCDKey)
	local env =  ClientMgr:getGameData("game_env");
	local apiId = ClientMgr:getApiId();
	local strVersion = ClientMgr:clientVersionStr();
	local baseUrl = "s4_http://cdk.mini1.cn/api/receive";
	-- local baseUrl = "s4_http://cdk-test.mini1.cn/api/receive";

	
	if IsOverseasVer() or env == 10 or env == 12 then 
		baseUrl = "s4_https://cdk.miniworldgame.com/api/receive";
	end
	baseUrl = baseUrl .. "?cdk_id=" .. cdkey;
	baseUrl = baseUrl .. "&channel=" .. apiId;
	baseUrl = baseUrl .. "&version=" .. strVersion;
	baseUrl = baseUrl .. "&denv=" .. env;
	baseUrl = url_addParams(baseUrl);
	-- baseUrl = baseUrl .. "&uin=" .. AccountManager:getUin();
	print("onReceive(): baseUrl = " + baseUrl);
	local rpc_string = ns_http.func.rpc_string

	self:clearProps();

	local function callback(json)
		self:onResponseReceive(json)
	end

	--主道具
	local cdk_prop_m = ret.data.cdk_prop_m
	print("onReceive(): cdk_prop_m = " + cdk_prop_m);
	if cdk_prop_m and #cdk_prop_m > 0 then 
		for i=1, #cdk_prop_m do 
			local is_receive = cdk_prop_m[i].is_receive
			-- print("onReceive(): is_receive = " + is_receive);
			if is_receive and is_receive ~= UNAVAILABLE then 
				local mainPropUrl = baseUrl .. "&cdk_prop_id=" .. cdk_prop_m[i].m_cdk_prop_id;
				-- 热更需把"&cent"拆开，避免被热更网页转义
				mainPropUrl = mainPropUrl .. "&central=1";
				-- print("onReceive(): mainPropUrl = " + mainPropUrl);
				self:offerProp(cdk_prop_m[i].prop_id, cdk_prop_m[i].p_number)
				threadpool:work(rpc_string, mainPropUrl, callback)
				--threadpool:wait(1)
				--threadpool:work(self.useAccountItem, self, cdk_prop_m[i].prop_id, cdk_prop_m[i].p_number)
			else
				print("onReceive(): current prop unavailable");
				ShowGameTips(GetS(20302) .. "(m)");
			end
		end
	end

	--副道具
	local cdk_prop_f = ret.data.cdk_prop_f
	print("onReceive(): cdk_prop_f = " + cdk_prop_f);
	if cdk_prop_f and #cdk_prop_f > 0 then 
		for i=1, #cdk_prop_f do 
			local is_receive = cdk_prop_f[i].is_receive
			-- print("onReceive(): is_receive = " + is_receive);
			if is_receive and is_receive ~= UNAVAILABLE then 
				local subPropUrl = baseUrl .. "&cdk_prop_id=" .. cdk_prop_f[i].m_cdk_prop_id;
				-- 热更需把"&cent"拆开，避免被热更网页转义
				subPropUrl = subPropUrl .. "&central=2";
				-- print("onReceive(): subPropUrl = " + subPropUrl);
				self:offerProp(cdk_prop_f[i].prop_id, cdk_prop_f[i].p_number)
				threadpool:work(rpc_string, subPropUrl, callback)
				--threadpool:wait(1)
				--threadpool:work(self.useAccountItem, self, cdk_prop_f[i].prop_id, cdk_prop_f[i].p_number)
			else
				print("onReceive(): current prop unavailable");
				ShowGameTips(GetS(20302) .. "(f)");
			end
		end
	end
end


--[[
	请求兑换无需绑定的新兑换码的返回接口：已成功领取则直接使用
	2019-08-28
]]
function AbsRedeemCodeParser:onResponseReceive(json)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- local RedeemCodeParser = QRCodeScanner.RedeemCodeParser
	print("onResponseReceive(): json = " + json);
	if type(json) == "string" and #json <= 0 then
		ShowGameTips(GetS(146) .. "(j)")
		return
	end
	local ret = JSON:decode(json)
	print("onResponseReceive(): ret = " + ret);
	if not ret or not ret.data then 
		print("onResponseReceive(): no return: ret = " + ret);
		print("onResponseReceive(): cannot access prop: ");
		local toast = GetS(3280)
		if ret then
			toast = toast .. "(d)"
		else
			toast = toast .. "(r)"
		end
		ShowGameTips(toast);
		return
	end
	print("onResponseReceive(): ret.data.result = " + ret.data.result);
	print("onResponseReceive(): type(ret.data.result) = " + type(ret.data.result));
	-- 领取并自动使用
	local itemId, itemNum = self:pollProp()
	print("onResponseReceive(): itemId = " + itemId);
	print("onResponseReceive(): itemNum = " + itemNum);
	if ret.data.result ~= 0 then 
		print("onResponseReceive(): cannot access prop: ret = " + ret);
		local toast
		if ret.data.result == -2 or ItemUseSkinDefTools:checkSkinOwnedByItemId(itemId) then
			-- 已拥有该皮肤
			toast = GetS(20304)
		elseif ItemUseSkinDefTools:checkAvatarOwned(itemId) then
			toast = GetS(20304)
		else
			local errorTipsId = self.ON_RESPONSE_RECEIVE_TIPS[ret.data.result];
			if errorTipsId then
				toast = GetS(errorTipsId)
			else
				toast = GetS(3280)
			end
			print("onResponseReceive(): cannot access prop: ");
		end
		toast = toast .. "(" .. tostring(ret.data.result) .. ")"
		print("onResponseReceive(): toast = " + toast);
		ShowGameTips(toast);
		return
	end
	--TODO
	if not itemId or not itemNum then 
		print("onResponseReceive(): there are no accessible props in the response queue");
		return
	end
	-- 请求服务器，刷新仓库物品
	AccountManager:notify_data_update();
	threadpool:wait(2)
	if IsIosPlatform() then
		self:useAccountItem(itemId, itemNum)
	else
		-- TODO iOS DEBUG
		threadpool:work(self.useAccountItem, self, itemId, itemNum)
	end
end

--[[
	几个简单类型：
	1.普通道具，在仓库到账。弹小框提示。
	2.皮肤道具（除三龙），在仓库到账。永久皮肤需自动使用。
	3.三龙皮肤，不经过仓库。额外显示的UI背景。附带变色龙解锁的判断。
	4.迷你币、迷你豆。直接更新顶部栏。
	混合类型：
	1.多个皮肤：TODO：连续展示的动画
	2.道具与皮肤混合：TODO：动画？
	3....其它类型
	功能近似JsBridge.ExtractDefinedItem
	2019-08-29
]]
function AbsRedeemCodeParser:useAccountItem(itemId, itemNum)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("useAccountItem(): itemId = " + itemId)
	print("useAccountItem(): itemNum = " + itemNum)
	if not itemId or not itemNum then 
		print("useAccountItem(): itemId or itemNum nil");
		return
	end

	local RewardDisplay

	-- 迷你豆
	if ItemUseSkinDefTools:isMiniBean(itemId) then
		print("useAccountItem(): mini bean");
		RewardDisplay = RewardDisplayFactory:newItemDisplay(self, nil, itemId, itemNum)
		RewardDisplay:show();
		self.m_clsRewardDisplay = RewardDisplay;
		return
	end
	
	-- 蓝龙、红龙和变色龙不走使用流程，属于avatar皮肤，并且要加入解锁变色龙的逻辑
	if ItemUseSkinDefTools:isAvatarSkinItem(itemId) then
		print("useAccountItem(): chameleon");
		if ItemUseSkinDefTools:checkChameleonUnlocked() then
			RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay, 34)
		end
		RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay)
		RewardDisplay:setSkinItemId(itemId)
		RewardDisplay:show()
		self.m_clsRewardDisplay = RewardDisplay;
		return
	end

	-- avatar部件有物品ID，也不走使用流程
	if ItemUseSkinDefTools:isAvatarItem(itemId) then
		print("useAccountItem(): avatar item");
		RewardDisplay = RewardDisplayFactory:newItemDisplay(self, nil, itemId, itemNum)
		RewardDisplay:show()
		self.m_clsRewardDisplay = RewardDisplay;
		return
	end

	-- 永久皮肤道具，已自动使用
	if ItemUseSkinDefTools:isPermanentSkinItem(itemId) then
		print("useAccountItem(): permanent skin item");
		RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay);
		RewardDisplay:setSkinItemId(itemId);
		RewardDisplay:show();
		self.m_clsRewardDisplay = RewardDisplay;
		print("useAccountItem(): show skin");
		return
	end

	--  永久皮肤以外的道具
	RewardDisplay = RewardDisplayFactory:newItemDisplay(self, RewardDisplay, itemId, itemNum)
	RewardDisplay:show()
	self.m_clsRewardDisplay = RewardDisplay;
end

--[[
	清除所有请求过兑换的物品
	Created on 2019-08-29
]]
function AbsRedeemCodeParser:clearProps()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	self.m_aPropIds = {}
	self.m_aPropNums = {}
end

--[[
	请求领取的物品入队
	Created on 2019-08-29
]]
function AbsRedeemCodeParser:offerProp(itemId, itemNum)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	if not itemId or not itemNum then return end
	itemId = tonumber(itemId)
	itemNum = tonumber(itemNum)
	self.m_aPropIds[#self.m_aPropIds + 1] = itemId
	self.m_aPropNums[#self.m_aPropNums + 1] = itemNum
	print("offerProp(): self.m_aPropIds = " + self.m_aPropIds);
	print("offerProp(): self.m_aPropNums = " + self.m_aPropNums);
end

--[[
	请求领取的物品出队
	Created on 2019-08-29
]]
function AbsRedeemCodeParser:pollProp()
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	local propIds = self.m_aPropIds
	local propNums = self.m_aPropNums
	if #propIds <= 0 then
		return nil, nil
	end	
	local itemId = propIds[1]
	local itemNum = propNums[1]
	for i=2, #propIds do 
		propIds[i-1] = propIds[i]
		propNums[i-1] = propNums[i]
	end
	propIds[#propIds] = nil
	propNums[#propNums] = nil
	print("pollProp(): propIds = " + propIds);
	print("pollProp(): propNums = " + propNums);
	return itemId, itemNum
end
-------------------------------------------------------------------------------------------AbsRedeemCodeParser:onReceive end-------------------------------------------------------------------------------------------
-------------------------------------------------------------------------------------------AbsRedeemCodeParser end-------------------------------------------------------------------------------------------

-------------------------------------------------------------------------------------------AbsECommercialMiniCoinParser start-------------------------------------------------------------------------------------------

--[[
	责任链函数
	电商迷你币
]]
function QRCodeScanner:parseECommercialMiniCoin(qrCode)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("parseECommercialMiniCoin(): qrCode = " + qrCode);
	self.m_szQRCode = qrCode;
	local cdkey = qrCode;
	if cdkey:sub(1, 3) ~= "CN-" then
		-- 不属于这个类型
		return PARSE_TO_NEXT 
	end
	self.ECommercialMiniCoinParser.m_szCDKey = cdkey;
	local env = ClientMgr:getGameData("game_env");
	local http_request_url
	if env == 1 then
		http_request_url = "s4_https://cdk-test.mini1.cn/api/minicoin_revice?cdk_id=";
	else
		http_request_url = "s4_https://cdk.mini1.cn/api/minicoin_revice?cdk_id=";
	end
	http_request_url = http_request_url .. cdkey;
	http_request_url = http_request_url .. "&version=" .. (ClientMgr:clientVersionToStr(ClientMgr:clientVersion()) or "nil");
	http_request_url = http_request_url .. "&denv=" .. env;
	http_request_url = http_request_url .. "&apiid=" .. ClientMgr:getApiId();
	http_request_url = url_addParams(http_request_url);
	print("parseECommercialMiniCoin(): http_request_url = " + http_request_url);
	local function callback(json)
		self.ECommercialMiniCoinParser:onResponse(json)
	end
	ns_http.func.rpc_string(http_request_url, callback);
	return DIGESTED;
end

--[[
	名称	类型	是否必须	默认值	备注	其他信息
	code	number	非必须
	data	object	非必须
		result	number	非必须 仅有0 正常	
		msg	string	非必须 见备注	
		data	object[]	非必须 item 类型: object
			prop_id	numberstring	必须 物品id 只有第一个物品可能为迷你币	
			p_number	numberstring	必须 数量	
	msg	string	非必须
	type	string	非必须
	Created on 2020-03-05 at 20:08:49
]]
function AbsECommercialMiniCoinParser:onResponse(json)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("AbsECommercialMiniCoinParser");
	local ret = JSON:decode(json)
	if not self:checkUnexpectedError(json) or not self:checkResponse(ret) then 
		local msg = ret and ret.data and ret.data.msg or "failure"
		local errorTipsId = self.MAP_MSG_TO_TIPS_ID[msg]
		if not errorTipsId then
			errorTipsId = 4089
		end
		print("onResponse(): errorTipsId = ", errorTipsId);
		local toast = GetS(errorTipsId) .. "(" .. tostring(msg) .. ")"
		ShowGameTips(toast);
		return
	end

	local RewardDisplay = self.m_clsRewardDisplay
	RewardDisplay = DecoratorFactory:recycleAll(RewardDisplay);
	self.m_clsRewardDisplay = nil;

	local itemId
	local objects = ret.data.data
	print("onResponse(): #objects = ", #objects);
	local hasSkinItem = false
	for i=1, #objects do 
		itemId = tonumber(objects[i].prop_id)
		if ItemUseSkinDefTools:isPermanentSkinItem(itemId) then
			hasSkinItem = true
			break
		end
	end

	print("onResponse(): hasSkinItem = ", hasSkinItem);
	if hasSkinItem then
		threadpool:work(AccountManager.notify_data_update, AccountManager);
		threadpool:wait(2)
	end

	local showList = {}
	local itemNum
	local hasWrappedChameleonUnlockDisplay = false
	for i=1, #objects do 
		itemId = tonumber(objects[i].prop_id)
		itemNum = tonumber(objects[i].p_number)
		print("onResponse(): itemId = ", itemId);
		print("onResponse(): itemNum = ", itemNum);
		if ItemUseSkinDefTools:isChameleonSkinItem(itemId) then
			-- 领取的奖励中含嘟嘟或啵啵，需展示变色龙
			if hasWrappedChameleonUnlockDisplay == false and ItemUseSkinDefTools:checkChameleonUnlocked() then
				hasWrappedChameleonUnlockDisplay = true;
				RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay, 34)
				print("onResponse(): chameleon unlocked");
			end
			RewardDisplay = RewardDisplayFactory:newChameleonUnlockDisplay(self, RewardDisplay)
			RewardDisplay:setSkinItemId(itemId)
		elseif ItemUseSkinDefTools:isPermanentSkinItem(itemId) then
			RewardDisplay = RewardDisplayFactory:newSkinDisplay(self, RewardDisplay);
			RewardDisplay:setSkinItemId(itemId);
			print("onResponse(): add skin");
		elseif itemId then
			showList[#showList + 1] = {
				id = itemId,
				num = itemNum or 1,
			}
		end
	end
	print("onResponse(): showList = ", showList)
	RewardDisplay = RewardDisplayFactory:newMiniCoinDisplay(self, RewardDisplay, showList)
	self.m_clsRewardDisplay = RewardDisplay;
	AccountManager:data_update();
	RewardDisplay:show();
end

--[[
	-- success                       	激活码兑换成功
	-- try_again_later               	操作过于频繁，请稍后重试
	-- already_received              	您已兑换该激活码
	-- maximum_number_of_errors      	今日错误次数已达上限，请明天再试
	-- cdk_non_existent              	该激活码不存在
	-- config_non_existent           	该激活码不存在
	-- probability_anomaly         		兑换失败，请稍后重试
	-- cdk_anomaly                 		当前时间该激活码未生效，未到时间
	-- cdk_expired						过期
	-- version_environment            	请将游戏更新到最新版本
	-- uin_limit_day                    今日兑换次数已达上限，请明天再试
	-- uin_limit_config             	该批次兑换次数已达上限
	-- sign_error                   	请用游戏客户端扫码进入页面
	-- sign_timeout                  	请用游戏客户端扫码进入页面
	-- contact_customer_service    		领取失败，请联系客服
	-- service_error    				服务器错误，请稍后重试
	-- db_server_error  				服务器错误，请稍后重试
	Created on 2020-03-05 at 20:32:30
]]
function AbsECommercialMiniCoinParser:checkResponse(ret)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	if ret.data.msg ~= "success" then
		print("checkResponse(): unsuccessful : ret.data.msg = " + ret.data.msg);
		return false
	end
	if ret.data.result ~= 0 then
		print("checkResponse(): unsuccessful : ret.data.result = " + ret.data.result);
		return false
	end
	if not ret.data.data then
		print("checkResponse(): ret.data.data nil");
		return false
	end
	if type(ret.data.data) ~= "table" then
		print("checkResponse(): ret.data.data not a table : type(ret.data.data) = " + type(ret.data.data));
		return false
	end
	if not next(ret.data.data) then
		print("checkResponse(): ret.data.data empty");
		return false
	end

	return true
end

function AbsECommercialMiniCoinParser:checkUnexpectedError(json)
	local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	print("checkUnexpectedError(): ");
	if not json then
		print("checkUnexpectedError(): json nil");
		return false
	end
	if type(json) ~= "string" then
		print("checkUnexpectedError(): json not a string : type(json) = " + type(json));
		return false
	end
	print("checkUnexpectedError(): json = " + json);
	if #json <= 0 then
		print("checkUnexpectedError(): json empty");
		return false
	end
	local ret = JSON:decode(json)
	print("checkUnexpectedError(): ret = " + ret);
	if not ret then
		print("checkUnexpectedError(): JSON decode failed");
		return false
	end
	if not ret.data then
		print("checkUnexpectedError(): ret.data nil");
		return false
	end
	if not ret.data.result then
		print("checkUnexpectedError(): ret.data.result nil");
		return false
	end
	if not ret.data.msg then
		print("checkUnexpectedError(): ret.data.msg nil");
		return false
	end
	if type(ret.data.result) ~= "number" then
		print("checkUnexpectedError(): ret.data.result not a number : type(ret.data.result) = " + type(ret.data.result));
		return false
	end
	if type(ret.data.msg) ~= "string" then
		print("checkUnexpectedError(): ret.msg not a string : type(ret.data.msg) = " + type(ret.data.msg));
		return false
	end

	return true
end
-------------------------------------------------------------------------------------------AbsECommercialMiniCoinParser end-------------------------------------------------------------------------------------------

--[[
    二维码扫描按钮
]]
function QRCodeScanner:FriendFrameAddFriendFrameScanBtn_OnClick()
	if not SdkManager:ShowCameraQRScanner() then
		ShowGameTips(GetS(4751), 3);
	end
end

QRCodeScanner:init();
-------------------------------------------------------------------------------------------QRCodeScanner end-------------------------------------------------------------------------------------------
--相机扫描到二维码后，C++会调用此函数
--[[
	1,2
]]
function OnCameraQRScaned(result, scanned_text)
	QRCodeScanner:parseQRCode(scanned_text);
end

--二维码生成
function GenerateMyQRCode()
	if friendservice and not friendservice.myqrcode_generated then
		friendservice.myqrcode_generated = true;

		local text = "miniw_player_"..AccountManager:getUin();

		Log("GenerateMyQRCode: '"..text.."'");

		--local szColorHex = SkinTextColorLoader:getQRcolor();
		--print("GenerateMyQRCode(): szColorHex = ", szColorHex);
		--local a, r, g, b = _ColorHexString2ArgbByte(szColorHex);
		--print("GenerateMyQRCode(): ARGB = ", a, r, g, b);
		local r, g, b, a = SkinConfigCtrl.getQRCodeColorRGBA();
		if QRCode:EncodeStringToPngFile(text, friendservice.myqrcode_path, 8, LuaColorRGBA(r, g, b, a), LuaColorRGBA(0, 0, 0, 0)) then
			getglobal("FriendQRCodeFrameQRCode"):SetTexture(friendservice.myqrcode_path, true);
		end
	end
end

--二维码分享
function FriendFrameAddFriendFrameShareBtn_OnClick()
	local str;

	str = ClientMgr:getVersionParamStrNoCheck("shareF_icon", GetS(3600));
	SnapshotForShare:setParam(SHARE_SHAREURLICON, str);

	str = ClientMgr:getVersionParamStrNoCheck("shareF_wechatTitle", GetS(4768));
	SnapshotForShare:setParam(SHARE_WECHATURLTITLE, str);

	str = ClientMgr:getVersionParamStrNoCheck("shareF_wechatText", GetS(4768));
	SnapshotForShare:setParam(SHARE_WECHATURLTEXT, str);

	str = ClientMgr:getVersionParamStrNoCheck("shareF_qqTitle", GetS(4767));
	SnapshotForShare:setParam(SHARE_QQURLTITLE, str);

	str = ClientMgr:getVersionParamStrNoCheck("shareF_qqText", GetS(4768));
	SnapshotForShare:setParam(SHARE_QQURLTEXT, str);

	str = ClientMgr:getVersionParamStrNoCheck("shareF_sinaTitle", GetS(4768));
	SnapshotForShare:setParam(SHARE_SINAURLTITLE, str);

	MiniwShare("", "http://www.mini1.cn/active/index.html");
end


-------------------------------------------------------------------------------------------CDKeyEditor start-------------------------------------------------------------------------------------------
local CDKeyEditor = QRCodeScanner:derive()
_G.CDKeyEditor = CDKeyEditor;

function CDKeyEditor:registerResponsibilityChainFunctions()
	-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
	-- print("CDKeyEditor:registerResponsibilityChainFunctions(): self = " + self);
	local EntranceParser = self:createParser();
	local ECommercialMiniCoinParser = self:createParser(AbsECommercialMiniCoinParser);
	local RedeemCodeParser = self:createParser(AbsRedeemCodeParser);
	local SkinParser = self:createParser();
	local UnknownParser = self:createParser();
	self.EntranceParser = EntranceParser;
	self.ECommercialMiniCoinParser = ECommercialMiniCoinParser;
    self.RedeemCodeParser = RedeemCodeParser;
	self.SkinParser = SkinParser;
    self.UnknownParser = UnknownParser;
	self.m_clsCurrentParser = EntranceParser;

	--绑定流程
	self:linkParser(EntranceParser, ECommercialMiniCoinParser)
    self:linkParser(ECommercialMiniCoinParser, RedeemCodeParser);
	self:linkParser(RedeemCodeParser, SkinParser);
	self:linkParser(SkinParser, UnknownParser);

	-- QRCodeScanner的ParseXXX函数返回true，代表链调用终止，处理完成
    self:registerChainFunction(self.parseQRCodeEntrance, EntranceParser);
    self:registerChainFunction(self.parseECommercialMiniCoin, ECommercialMiniCoinParser);
    self:registerChainFunction(self.parseRedeemCode, RedeemCodeParser);
    self:registerChainFunction(self.parseSkinCode, SkinParser);
	self:registerChainFunction(self.parseUnknownCode, UnknownParser);
end

CDKeyEditor:init();
-------------------------------------------------------------------------------------------CDKeyEditor end-------------------------------------------------------------------------------------------
-- local print = Android:Localize(Android.SITUATION.QRCODE_SCANNER);
-- print("QRCodeScanner(): QRCodeScanner = " + QRCodeScanner);
-- print("QRCodeScanner(): CDKeyEditor = " + CDKeyEditor);