MapRewardClass = {
	IsOpen = function(self) end;
	--[[打赏地图缓存 wid=state  0未打赏 1已打赏 2无信息]]
	RewardWidCache = {
		-- state = 2,
		-- uin = 11111,
		-- nickName = "haha",
		-- headicon = "role/1.png"
	};
	--[[请求打赏状态回调]]
	RequestRewardCallBack;
	--[[校验打赏状态]]
	SetMapsReward = function(self, owid, uin, nickName,frameId) end;
	--[[地图服请求获取地图打赏状态]]
	RequestCheckMapsReward = function(self, owid) end;
	--[[设置打赏状态]]
	RespCheckMapsReward = function(self, t_ret) end;
	--[[刷新地图 打赏状态 缓存]]
	UpWidIntoCache = function(self, wid, state)	end;
	--[[获取地图打赏状态]]
	GetRewardState = function(self, wid) end;
	--[[地图打赏总分缓存]]
	MapTotlaScore = {};
	SetMapTotlaScore = function(self, wid, score) end;
	GetMapTotlaScore = function(self, wid) end;

	--[[打赏界面选中打赏方块索引]]
	ElectBlockIndex = 0;
	--[[获取选中的打赏方块索引]]
	GetElectBlockIndex = function(self)	end;
	--[[设置选中的打赏方块索引]]
	SetElectBlockIndex = function(self, index)	end;

	--[[玩的地图id]]
	PlayWid = 0;
	--[[当前正在玩的地图fromowid]]
	GetPlayWid = function(self)	end;
	--[[设置正在玩的地图fromowid]]
	SetPlayWid = function(self, wid) end;
	--[[网络请求获取地图作者信息]]
	ReqMapAuthorInfo = function(self, wid) end;
	--[[设置当前打赏地图作者uin]]
	SetAuthorUin = function(slef, uin) end;
	--[[获取当前打赏地图作者uin]]
	GetAuthorUin = function(slef, uin) end;
	--[[地图作者昵称]]
	SetNickName = function(self, nickName) end;
	GetNickName = function(self) end;
	--[[地图作者头像]]
	SetHeadIcon = function(self, path) end;
	GetHeadIcon = function(self) end;
	--[[地图作者头像框id]]
	SetHeadFrameId = function(self, id) end;
	GetHeadFrameId = function(self) end;

	--[[地图作者开发者等级]]
	AuthorClass = 1;
	--[[开发者配置]]
	DeveloperConfig = {};
	--[[获取开发者配置信息]]
	GetDeveloperConfig = function(self) end;
	--[[获取开发者能被打赏的奖励ItemID]]
	GetDevRewardItemID = function(self, devGrade) end;
	--[[获取打赏物品配置信息]]
	GetDevRewardItemInfo = function(self, itemID) end;

	--[[开发者信息]]
	DeveloperInfo = {
		--[[
		[Uin] = {
			[Class] = 1;
		}
		]]
	};
	--[[更新开发者信息]]
	UpDeveloperInfo = function(self, uin, info) end;
	--[[获取开发者信息]]
	GetDeveloperInfo = function(self, uin) end;
	--[[http请求获取开发者等级]]
	RequestDeveloperClass = function(self, uin) end;
	--[[获取地图作者开发者等级]]
	GetAuthorClass = function(self)	end;
	--[[设置地图作者开发者等级]]
	SetAuthorClass = function(self, class)	end;


	--[[打赏物品信息]]
	RewardItemInfo = {
		ItemID = 0;
		Name = "";
		CostType = 0;
		CostNum = 0;
		PresentList = "";
		PresentNumList = "";
		BlockValue = 0;
	};
	--[[设置打赏物品信息]]
	SetRewardItemInfo = function(self) end;
	--[[获取打赏物品信息]]
	GetRewardItemInfo = function(self) end;

	--[[打赏地图]]
	RequestRewardMaps = function(self) end;

	--[[置空开发者缓存数据]]
	ResetRewardData = function(self) end;
};

function MapRewardClass:IsOpen()
	return if_open_reward();
end;

function MapRewardClass:UpWidIntoCache(state, wid)
	if not wid then
		wid = self:GetPlayWid();
	end

	if wid and state then
		print("MapRewardClass:UpWidIntoCache1", self.RewardWidCache, wid, self.RewardWidCache[wid])
		if not self.RewardWidCache[wid] then
			self.RewardWidCache[wid] = {}	
			print("MapRewardClass:UpWidIntoCache2")
		end
		
		self.RewardWidCache[wid]["state"] = state;
		print("MapRewardClass:UpWidIntoCache3", self.RewardWidCache[wid])
	end
end;
	
function MapRewardClass:GetRewardState(wid)
	if not wid then
		wid = self:GetPlayWid();
	end
	print("MapRewardClass:GetRewardState", wid, self.RewardWidCache[wid])
	if self.RewardWidCache[wid] then
		return self.RewardWidCache[wid].state;
	end
	
	return 2;
end;

function MapRewardClass:SetMapsReward(owid, uin, nickName,frameId)
	print("MapRewardClass:SetMapsReward", owid, uin, nickName)
	self:SetPlayWid(owid)
	self:SetAuthorUin(uin)
	self:SetNickName(nickName)
	self:SetHeadFrameId(frameId)
	print("MapRewardClass:SetMapsReward2", MapRewardClass.RewardWidCache)
	if uin == AccountManager:getUin() then
		self:UpWidIntoCache(2, owid)
		if self.RequestRewardCallBack then
			self.RequestRewardCallBack();
			self.RequestRewardCallBack = nil;
		end
	else
		self:RequestCheckMapsReward(owid)
	end
end;

function MapRewardClass:SetMapTotlaScore(score, wid) 
	if not wid then
		wid = self:GetPlayWid();
	end

	if wid and score then
		self.MapTotlaScore[wid] = score;
	end
end
function MapRewardClass:GetMapTotlaScore(wid) 
	if not wid then
		wid = self:GetPlayWid();
	end

	if self.MapTotlaScore[wid] then
		return self.MapTotlaScore[wid];
	end

	return 0;
end

function MapRewardClass:GetElectBlockIndex()
	return self.ElectBlockIndex;
end;

function MapRewardClass:SetElectBlockIndex(index)
	self.ElectBlockIndex = index;
end;

function MapRewardClass:UpDeveloperInfo(uin, info) 
	self.DeveloperInfo[uin] = info;
end;

function MapRewardClass:GetDeveloperInfo(uin) 
	return self.DeveloperInfo[uin];
end;

function MapRewardClass:RequestDeveloperClass(uin) 
	while not ns_http do threadpool:wait(0) end 
    local timeout = 10
    local seq = gen_gid()

	function call_back(ret_)
		local class = 0;
		if ret_ and ret_.ret == 0 then
			if ret_.data and ret_.data.creator then
				local creator = ret_.data.creator;
				class = creator.level;
			end
		end

		threadpool:notify(seq, ErrorCode.OK, class)
	end

	local url_ = g_http_root_map .. 'miniw/profile?act=getCreatorInfo&op_uin=' .. uin .. '&' .. http_getS1Map();
	ns_http.func.rpc(url_, call_back, nil, nil, true);

	return threadpool:wait(seq, timeout);
end;

function MapRewardClass:SetAuthorUin(uin, wid) 
	if not wid then
		wid = self:GetPlayWid()
	end

	if uin and wid then
		if not self.RewardWidCache[wid] then
			self.RewardWidCache[wid] = {}	
		end

		self.RewardWidCache[wid]["uin"] = uin;
	end
end;
	
function MapRewardClass:GetAuthorUin(wid)
	if not wid then
		wid = self:GetPlayWid()
	end

	if wid then
		if self.RewardWidCache[wid] then
			return self.RewardWidCache[wid].uin
		end
	end

	return nil;
end;

function MapRewardClass:SetNickName(nickName, wid) 
	if not wid then
		wid = self:GetPlayWid()
	end

	if nickName and wid then
		if not self.RewardWidCache[wid] then
			self.RewardWidCache[wid] = {}	
		end

		self.RewardWidCache[wid]["nickName"] = nickName;
	end
end;

function MapRewardClass:GetNickName(wid) 
	if not wid then
		wid = self:GetPlayWid()
	end

	if wid then
		if self.RewardWidCache[wid] then
			return self.RewardWidCache[wid].nickName
		end
	end

	return nil;
end;

function MapRewardClass:SetHeadIcon(path, wid) 
	if not wid then
		wid = self:GetPlayWid()
	end

	if path and wid then
		if not self.RewardWidCache[wid] then
			self.RewardWidCache[wid] = {}	
		end

		self.RewardWidCache[wid]["headIcon"] = path;
	end
end;

function MapRewardClass:GetHeadIcon(wid) 
	if not wid then
		wid = self:GetPlayWid()
	end

	if wid then
		if self.RewardWidCache[wid] then
			return self.RewardWidCache[wid].headIcon
		end
	end

	return nil;
end;

function MapRewardClass:SetHeadFrameId(id, wid)
	if not wid then
		wid = self:GetPlayWid()
	end

	if id and wid then
		if not self.RewardWidCache[wid] then
			self.RewardWidCache[wid] = {}
		end

		self.RewardWidCache[wid]["headFrameId"] = id;
	end
end;

function MapRewardClass:GetHeadFrameId(wid)
	if not wid then
		wid = self:GetPlayWid()
	end

	if wid then
		if self.RewardWidCache[wid] then
			return self.RewardWidCache[wid].headFrameId;
		end
	end

	return nil;
end;

function MapRewardClass:GetAuthorClass(uin)
	if not uin then
		uin = self:GetAuthorUin();
	end

	if self.DeveloperInfo[uin] then
		return self.DeveloperInfo[uin].Class;
	end

	getglobal("ArchiveGradeFrameRewardBtn"):Disable();

	local code, class = self:RequestDeveloperClass(uin);
	if not class then
		class = 0;
	end
	getglobal("ArchiveGradeFrameRewardBtn"):Enable();
	local info = {};
	info["Class"] = class;

	self:UpDeveloperInfo(uin, info);
	return self.DeveloperInfo[uin].Class;
end;

function MapRewardClass:SetAuthorClass(class)
	self.AuthorClass = class;
end;

function MapRewardClass:RequestCheckMapsReward(owid)
	local ret, wid = check_wid2( owid )
	print("MapRewardModel:RequestCheckMapsReward1", owid, ret, wid)
	if ret then		
		self:SetPlayWid(wid);
		if self:GetRewardState(wid) == 0  or self:GetRewardState(wid) == 1 then
			if self.RequestRewardCallBack then
				self.RequestRewardCallBack();
				self.RequestRewardCallBack = nil;
			end
		else
			local url = mapservice.getserver().."/miniw/map/?act=check_if_tipped";
			--owid
			url = url.."&wid=w"..wid;
			--auth
			url = UrlAddAuth(url);	
			print("MapRewardModel:RequestCheckMapsReward2", url)
			local Reward_CallBack = function(t_ret)
				print("MapRewardModel:RequestCheckMapsReward3", t_ret)
				MapRewardClass:RespCheckMapsReward(t_ret)
				return;
			end

			ns_http.func.rpc(url, Reward_CallBack, nil, nil, true);
		end
	end
end

function MapRewardClass:RespCheckMapsReward(t_ret)
	if type(t_ret) ~= 'table' then
		return;
	end

	if t_ret["ret"] == 0 then
		self:UpWidIntoCache(0);
	elseif t_ret["ret"] == 1 then
		self:UpWidIntoCache(1);
	else
		self:UpWidIntoCache(2);
	end

	print("RespCheckMapsReward2", self.RequestRewardCallBack)
	if self.RequestRewardCallBack then
		self.RequestRewardCallBack();
		self.RequestRewardCallBack = nil;
	end
end

function MapRewardClass:RequestRewardMaps()
	local wid = self:GetPlayWid();
	local tip = self:GetElectBlockIndex();
	local itemID = self:GetRewardItemInfo().ItemID;
	local itemNum = 1;

	local url = mapservice.getserver().."/miniw/map/?act=tip_map";
	--owid
	url = url.."&wid="..wid .. "&tip=" .. tip .. "&item_id=" .. itemID .. "&item_num=" .. itemNum;
	--auth
	url = UrlAddAuth(url);

	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30

	local seq = gen_gid()

	ns_http.func.rpc(url, function (ret) threadpool:notify(seq, ErrorCode.OK, ret) end, nil, nil, true);

	return threadpool:wait(seq, timeout)
end

function MapRewardClass:GetPlayWid()	
	return self.PlayWid;
end;

function MapRewardClass:SetPlayWid(wid)
	self.PlayWid = wid;
end;

function MapRewardClass:ReqMapAuthorInfo(wid)
	if not wid then
		wid = self:GetPlayWid()
	end

	if MapRewardClass:GetNickName(wid) then
		return 0
	end 

	while not ns_http do threadpool:wait(0) end 
    local timeout = timeout or config and config.timeout or 30

	local seq = gen_gid()
	local url = mapservice.getserver().."/miniw/map/?act=get_map_list_info&fn_list="..wid;
	url = UrlAddAuth(url);

	local call_back = function(ret)
		local code = 1
		print("MapRewardClass:ReqMapAuthorInfo1", ret)
		if ret then
			if ret[wid] and ret[wid].select then
				code = 0
				local info = ret[wid].select
				print("MapRewardClass:ReqMapAuthorInfo", wid, info.uin, info.uin_name, info.uin_icon)
				self:SetAuthorUin(info.uin, wid)
				self:SetNickName(info.uin_name, wid)
				self:SetHeadIcon("ui/roleicons/" .. info.uin_icon .. ".png", wid)
			end
		end
		threadpool:notify(seq, ErrorCode.OK, code)
	end

	ns_http.func.rpc(url, call_back, nil, nil, true);
	return threadpool:wait(seq, timeout)
end;

function MapRewardClass:GetDeveloperConfig() 
	return loadwwwcache('res.Developer');
end;

--[[获取开发者能被打赏的奖励等级]]
function MapRewardClass:GetDevRewardItemID(devGrade) 
	local itemIDTab = {};
	local limit = self:GetDeveloperConfig().LimitGoods;
	print("MapRewardClass:GetDevRewardItemID2", #limit, limit)
	for k, v in pairs(limit) do
		if v.LevelLimit <= devGrade then 
			table.insert(itemIDTab, v.ItemID);
		end
	end
	print("MapRewardClass:GetDevRewardItemID3", itemIDTab)
	return itemIDTab;
end;

function MapRewardClass:GetDevRewardItemInfo(itemID)
	local limit = self:GetDeveloperConfig().LimitGoods;
	for k, v in pairs(limit) do
		if v.ItemID == itemID then 
			return v;
		end
	end
end;

function MapRewardClass:SetRewardItemInfo(itemID) 
	local devConfig = self:GetDevRewardItemInfo(itemID);
	if devConfig then
		self.RewardItemInfo.ItemID = tonumber(itemID);
		self.RewardItemInfo.Name = DefMgr:getItemDef(tonumber(itemID)).Name;
		self.RewardItemInfo.CostType = tonumber(devConfig.CostType);
		self.RewardItemInfo.CostNum = tonumber(devConfig.CostNum);
		self.RewardItemInfo.PresentList = devConfig.PresentList;
		self.RewardItemInfo.PresentNumList = devConfig.PresentNumList;
		self.RewardItemInfo.BlockValue = devConfig.BlockValue;
	end
end;

function MapRewardClass:GetRewardItemInfo() 
	return self.RewardItemInfo;
end;

function MapRewardClass:RewardMap()
	local code, result = MapRewardClass:RequestRewardMaps();
	print("MapRewardClass:RewardMap", result);
	if result then
		if result.ret == 0 then
			ShowGameTips(GetS(21790), 3);

			MapRewardClass:UpWidIntoCache(1);

			getglobal("ArchiveGradeFrameRewardBtn"):Hide();
			getglobal("ArchiveGradeFrameRewardedTex"):Show();
			getglobal("ArchiveGradeFrameRewardedTxt"):Show();
			
			local itemInfo = MapRewardClass:GetRewardItemInfo();
			local score = self:GetMapTotlaScore();
			print("MapRewardClass:RewardMap2",score, itemInfo.BlockValue)
			if itemInfo.BlockValue then
				score = score + itemInfo.BlockValue;
				self:SetMapTotlaScore(score);
			end

			MapRewardClass:SetMapTotlaScore(score);
			getglobal("ArchiveGradeFrameRewardedNumNum"):SetText(score);
			OpenMapRewardMessageBox();
			if itemInfo.PresentList and string.len(itemInfo.PresentList) > 0 then
				local presentId = itemInfo.PresentList;
				local presentNum = itemInfo.PresentNumList;
				local itemInfo = {};
				itemInfo[1] = {};
				itemInfo[1]["id"] = tonumber(presentId);
				itemInfo[1]["num"] = tonumber(presentNum);
				SetGameRewardFrameInfo(GetS(21789), itemInfo, GetS(21811));
			end	

			GetInst("UIManager"):GetCtrl("MapReward"):RewardSelectFrameCloseBtnClicked();
			--battlepass任务埋点
			if BattlePassEventReportB then
				BattlePassEventReportB("deliver_chunk")
			end
		else
			if result.ret == 5 then
				ShowGameTips(GetS(21830));
			else
				ShowGameTips(GetS(4729) .. result.ret);
			end
		end
	else
		ShowGameTips(GetS(4729) .. result.ret);
	end
end

function MapRewardClass:ResetRewardData() 
	self.RewardWidCache = nil;
	self.RewardWidCache = {};

	self.PlayWid = 0;
	self.AuthorUin = 0;
	self.NickName = "";
	self.AuthorClass = 1;
	
	self.DeveloperInfo = nil;
	self.DeveloperInfo = {};
end;

---------------------------------------------------------------------------------------------------------------------------------