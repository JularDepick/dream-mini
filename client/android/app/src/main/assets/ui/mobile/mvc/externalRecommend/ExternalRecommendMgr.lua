

--声明
local ExternalRecommendMgr = Class("ExternalRecommendMgr")

--实例
local instance = nil

--获取实例
function ExternalRecommendMgr:GetInst()
	if instance == nil then 
		instance = ClassList["ExternalRecommendMgr"].instance()
	end

	self:LoadIDMap();

	return instance
end

--初始化
function ExternalRecommendMgr:Init()
	self.ValidDay = 30;		--有效期30天()
	self.FileName = "ExternalRecommend";
	self.IdMapKey = "fromowid_zbid_map";
	self.fromowid_zbid_map = {};
	self.curZBInfo = {};

	self:LoadIDMap();
end

-------------------------------------------id映射管理-------------------------------------------
--下载地图, 绑定地图id与主播id
function ExternalRecommendMgr:BindFromowidWithZBId(fromowid, scheme, mapShareVersion)
	if fromowid and mapShareVersion and scheme and scheme.zb_wid and scheme.partner_type and scheme.zb_time then
		--TODO:需要保存的参数, 可能还有别的
		self.fromowid_zbid_map[fromowid] = {};
		self.fromowid_zbid_map[fromowid].partner_type = scheme.partner_type;
		self.fromowid_zbid_map[fromowid].zb_time = scheme.zb_time;
		self.fromowid_zbid_map[fromowid].zb_acc = scheme.zb_acc or 0;
		self.fromowid_zbid_map[fromowid].videoid = scheme.videoid or 0;
		self.fromowid_zbid_map[fromowid].liveid = scheme.liveid or 0;
		self.fromowid_zbid_map[fromowid].co_type = scheme.co_type or "broadcast";
		self.fromowid_zbid_map[fromowid].check_code = scheme.check_code or 0;
		self.fromowid_zbid_map[fromowid].timestamp = os.time();
		self.fromowid_zbid_map[fromowid].mapShareVersion = mapShareVersion;	--TODO:待定
		self:SaveIDMap();
	end
end

--设置当前主播信息参数
function ExternalRecommendMgr:SetCurZBInfo(fromowid, scheme, mapShareVersion)
	if fromowid and mapShareVersion and scheme and scheme.zb_wid and scheme.partner_type and scheme.zb_time then
		--TODO:需要保存的参数, 可能还有别的
		self.curZBInfo = {};
		self.curZBInfo.fromowid = fromowid;
		self.curZBInfo.partner_type = scheme.partner_type;
		self.curZBInfo.zb_time = scheme.zb_time;
		self.curZBInfo.zb_acc = scheme.zb_acc or 0;
		self.curZBInfo.videoid = scheme.videoid or 0;
		self.curZBInfo.liveid = scheme.liveid or 0;
		self.curZBInfo.co_type = scheme.co_type or "broadcast";
		self.curZBInfo.check_code = scheme.check_code or 0;
		self.curZBInfo.timestamp = os.time();
		self.curZBInfo.mapShareVersion = mapShareVersion;

		if ClientCurGame and ClientCurGame:isInGame() then
			self.curZBInfo.referenceCount = 2;
		else
			self.curZBInfo.referenceCount = 1;
		end
	end
end

--清除当前主播信息计数:每次退回大厅减1; 进入游戏失败减1
--被调函数1"MainMenuStage_Enter";
function ExternalRecommendMgr:ClearCurZBInfo()
	if self.curZBInfo and self.curZBInfo.referenceCount then
		print("ExternalRecommendMgr:ClearCurZBInfo: referenceCount = ", self.curZBInfo.referenceCount);
		self.curZBInfo.referenceCount = self.curZBInfo.referenceCount -1;

		if self.curZBInfo.referenceCount <= 0 then
			print("ExternalRecommendMgr:ClearCurZBInfo:Clear:");
			self.curZBInfo = {};
		end
	end
end

--根据地图id, 获取"*有效期内*"的主播id
function ExternalRecommendMgr:GetZBIdByFromowid(fromowid, mapShareVersion)
	--参数: mapShareVersion: 为nil表示不校验地图版本, 否则需要校验
	--返回值: ret = {};
	local bValid = false;
	local ret = {};

	if fromowid then
		local node = self.fromowid_zbid_map[fromowid];
		if node and node.zb_acc and node.partner_type and node.mapShareVersion then
			local bFinded = false;

			if mapShareVersion then
				--TODO:'mapShareVersion'不为nil则需要校验版本号(进入地图???)
				if node.mapShareVersion == mapShareVersion then
					bFinded = true;
				end
			else
				bFinded = true;
			end

			if bFinded then
				local curTime = os.time();
				local bindTime = node.timestamp or 0;

				if curTime - bindTime > self.ValidDay * 86400 then
					self.fromowid_zbid_map[fromowid] = nil;
				else
					--有效期内
					bValid = true;
					ret.partner_type 	= node.partner_type;
					ret.zb_time 		= node.zb_time;
					ret.zb_acc 			= node.zb_acc;
					ret.videoid 		= node.videoid;
					ret.liveid 			= node.liveid;
					ret.co_type 		= node.co_type;
					ret.check_code 		= node.check_code;
				end
			end
		end
	end

	return bValid, ret;
end

--组织成开发者接口的参数形式
function ExternalRecommendMgr:OrginazeDeveloperParam()
	local fromowid = 0;
	local shareversion = 0;

	if IsRoomOwner() or AccountManager:getMultiPlayer() == 0 then   --单机或房主
		local wdesc = AccountManager:getCurWorldDesc();
		if wdesc then
			fromowid = wdesc.fromowid
			shareversion = wdesc.shareVersion
		end
	else
		--联机的客机
		fromowid = DeveloperFromOwid;

		if self.curZBInfo and self.curZBInfo.fromowid == fromowid then
			if self.curZBInfo.partner_type and self.curZBInfo.zb_acc and self.curZBInfo.zb_time then
				local extend_data = self.curZBInfo;
				return extend_data;
			end
		end

		return nil;
	end

	--1. 当前主播信息如果存在则优先使用
	if self.curZBInfo and self.curZBInfo.fromowid == fromowid and self.curZBInfo.mapShareVersion == shareversion then
		if self.curZBInfo.partner_type and self.curZBInfo.zb_acc and self.curZBInfo.zb_time then
			local extend_data = self.curZBInfo;
			return extend_data;
		end
	else
		--2. 从映射表中取
		local bValid, extend_data = self:GetZBIdByFromowid(fromowid, shareversion);

		if bValid then
			return extend_data;
		else
			return nil;
		end
	end
	
	return nil;
end


------------------------------------------------------------------------------
function ExternalRecommendMgr:LoadIDMap()
	print("ExternalRecommendMgr:LoadIDMap:");
	local curTime = os.time();
	local bDirty = false;
	self.fromowid_zbid_map = getkv(self.IdMapKey, self.FileName) or {};

	for fromowid, node in pairs(self.fromowid_zbid_map) do
		if fromowid and node then
			local bindTime = node.timestamp or 0;

			if curTime - bindTime > self.ValidDay * 86400 then
				self.fromowid_zbid_map[fromowid] = nil;
				bDirty = true;
			end
		end		
	end

	if bDirty then
		self:SaveIDMap();
		self.fromowid_zbid_map = getkv(self.IdMapKey, self.FileName) or {};
	end

	if not self.fromowid_zbid_map then
		self.fromowid_zbid_map = {};
	end

	print(self.fromowid_zbid_map);
end

function ExternalRecommendMgr:SaveIDMap()
	setkv(self.IdMapKey, self.fromowid_zbid_map, self.FileName);
end

-------------------------------------------上报接口-------------------------------------------
--事件埋点上报
function ExternalRecommendMgr:Report2Server(scheme)
	if scheme and scheme.zb_wid and scheme.partner_type then
		-- statisticsGameEvent(eventId, "%s", wid, "%d", zbid, "%d", partner_type);
	end
end

--设置上报接口公共参数
--新上报系统为上报时，公共参数+组件事件的上报方式，将事件发生和发生时的环境分离
--外部推荐产生的用户行为数据
function ExternalRecommendMgr:SetReportPublicParam(strData)
	strData = strData or "default#broadcast#0#-"
	if ReportMgr and ReportMgr.setReferrer then
		print("SetReport    externalrecommend:",strData)
		ReportMgr:setReferrer(strData)
	end
end
--重置上报接口公共参数
function ExternalRecommendMgr:ResetReportPublicParam()
	if ReportMgr and ReportMgr.setReferrer then
		print("ResetReport    externalrecommend")
		ReportMgr:setReferrer("")
	end
end
--事件上报代理，推荐页的上报都走这,方便统一管理
function ExternalRecommendMgr:StandReportEventProxy(sID,cID,oID,event,eventTb)
	standReportEvent(sID,cID,oID,event,eventTb)
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "-", "view")
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "Close", "click")

	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "ConnectButton", "click")
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "GameStart", "map_download")
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "GameStart", "map_continue")
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "GameStart", "map_downloaded")
	-- standReportEvent("32", "MINI_EXTERNAl_START_1", "GameStart", "game_open")

	-- standReportEvent("32", "MINI_EXTERNAl_START_2", "-", "view")
	-- standReportEvent("32", "MINI_EXTERNAl_START_2", "Close", "click")
	-- standReportEvent("32", "MINI_EXTERNAl_START_2", "Confirm", "click")
end
---------------------------------------判断联机页面是否是从推荐页打开的--------------------------------------------
local JumpRoomFrameInfo={state=false,t_scheme={},map={}}
--从推荐页进入联机大厅前才设置此参数,需要传入数据,state固定true好了
function ExternalRecommendMgr:SetJumpRoomFrameInfo(state,t_scheme,map)
	if state and t_scheme then
		JumpRoomFrameInfo={state=true,t_scheme=t_scheme,map=map}
		print("当前是推荐页打开的联机大厅: ",JumpRoomFrameInfo)
	else
		self:ClearJumpRoomFrameInfo()
	end
end
--关闭了页面的话，这个数据就失效了，就不算推荐页引流带来的量了,清空这个状态
function ExternalRecommendMgr:ClearJumpRoomFrameInfo()
	JumpRoomFrameInfo={state=false,t_scheme={},map={}}
end
--判断联机页面是否是从推荐页打开的,第一个参数就可以判断了
function ExternalRecommendMgr:GetJumpRoomFrameInfo()
	return JumpRoomFrameInfo.state,JumpRoomFrameInfo.t_scheme,JumpRoomFrameInfo.map
end

