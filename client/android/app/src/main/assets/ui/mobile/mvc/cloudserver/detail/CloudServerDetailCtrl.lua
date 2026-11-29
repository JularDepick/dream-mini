--声明
local CloudServerDetailCtrl = Class("CloudServerDetailCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerDetailCtrl:Create(param)
	return ClassList["CloudServerDetailCtrl"].new(param)
end
--初始化
function CloudServerDetailCtrl:Init(param)

end
--启动
function CloudServerDetailCtrl:Start()

end

--刷新
function CloudServerDetailCtrl:Refresh()
	getglobal("CloudServerDetail"):AddLevelRecursive()
	local info = self.model:GetIncomingParam()
	self.define.Fromowid = tostring(info["serverinfo"]["fromowid"] or 0) --  by fym
	local serverid = info["serverinfo"]["_k_"]
	local uin,roomid = getRoomUinAndRoomID(serverid)
	if uin then
		local userdata = {
			uin=uin,
		}
		local callback = function(ret, userdata)
			self:RespPlayerProfile(ret, userdata)
			getglobal("LoadLoopFrame"):Hide();
		end

		self:ReqPlayerProfile(uin, callback, userdata)
	end
	self.view:Refresh() --  by fym
end

--重置
function CloudServerDetailCtrl:Reset()
	self.view:Reset()
end

-- 关闭房间简介（这里有上报事件，不要随便调用）by fym
function CloudServerDetailCtrl:CloseBtn_OnClick()
	local id = this:GetClientID()
	if id and id == 1 then
		-- 云服联机房间简介-关闭（房间简介）按钮上报 by fym
		standReportEvent("11", "MINI_MLMAP_INTRO_1", "Close", "click")
	else
		-- 云服联机房间简介-点击空白处关闭房间简介上报 by fym
		standReportEvent("11", "MINI_MLMAP_INTRO_1", "MarginClick", "click")
	end	
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 复制云服号
function CloudServerDetailCtrl:CopyServerID()
	local info = self.model:GetIncomingParam()
	local txt_ = info["serverinfo"]["_k_"];
	local copytext = string.gsub(txt_, "_", "-")
	ClientMgr:clickCopy(copytext);
	ShowGameTipsWithoutFilter( copytext .. " " .. GetS(739), 3);
	-- 云服联机房间简介-点击复制云服号按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "CloudIdDuplicate", "click", {cid = self.define.Fromowid})
end

-- 查看地图详情
function CloudServerDetailCtrl:LookGameBtn_OnClick()
	print("CloudServerDetailCtrl:LookGameBtn_OnClick()")
	GetInst("UIManager"):Close(self.define.uiName)
	statisticsGameEvent(701, "%s", "OnClick", "%lls", "RFIIGMB");

	local info = self.model:GetIncomingParam()
	local roomDesc = info["serverinfo"];
	if roomDesc["fromowid"] then
		-- 云服联机房间简介-点击查看地图详情按钮上报 by fym
		standReportEvent("11", "MINI_MLMAP_INTRO_1", "Maplookup", "click", {cid = self.define.Fromowid})
		ReqMapInfo({roomDesc["fromowid"]}, RespShowMiniWorksMapDetailByMapID);
	else
	--	ShowGameTips("There is no FROMOWID!!")
	end
end

-- 加入地图
function CloudServerDetailCtrl:EnterMapBtn_OnClick()
	print("CloudServerDetailCtrl:EnterMapBtn_OnClick()")
	
	if ClientMgr:getNetworkState() == 2 then
		RoomUseDataTips(2);
	else
		GetInst("UIManager"):Close(self.define.uiName)
		local info = self.model:GetIncomingParam()
		--roomtype：1--我的云服房间  2--我的云服搜索  3--大厅正常获取   4--大厅搜索
		if info.roomtype == 3 or info.roomtype == 4 then
		-- todo_delete
		--	EnterCloudRoom(info.serverinfo, info.cacheindex, info.roomtype)
		
			local roomDesc
			local roomCache = AllRoomManager.RoomsCache[info.cacheindex]
			if roomCache and next(roomCache) ~= nil then
				if roomCache.type == AllRoomManager.RoomType.Normal then
					roomDesc = AccountManager:getIthRoom(roomCache.roomid-1);
				elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
					roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
				end
			end
		
			-- 快手等外部引流到联机大厅导致的进入地图的消费需要特殊处理
			local external_state,external_t_scheme,external_map = GetInst("ExternalRecommendMgr"):GetJumpRoomFrameInfo()
			if external_state and roomDesc then--此时的联机大厅页面是从跳转页跳过来的
				--当前打算进入的地图和推荐的地图是同一个地图，且是从推荐页进入的联机大厅
				if external_t_scheme and tostring(external_t_scheme.zb_wid) == tostring(roomDesc.fromowid) then
					--进游戏之前的环境设置，表明这是从快手推荐页进入的游戏
					GetInst("ExternalRecommendMgr"):SetCurZBInfo(external_map.owid, external_t_scheme, external_map.share_version)
				end
			end

			AllRoomManager:EnterCloudRoom()
		else
			--从 最近 收藏 我的云服 进来
			GetInst("UIManager"):GetCtrl("CloudServerLobby"):EnterMyRoom(info["cacheindex"], info["csroomtype"])
		end
	end
	
	-- 云服联机房间简介-点击进入地图按钮在Loing界面显示时上报 by fym
	EnterMapReport = { cid = self.define.Fromowid, standby1 = "11" }
	-- 云服联机房间简介-点击进入地图按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "JoinButton", "click", {cid = self.define.Fromowid})
end

--批量请求玩家profile
function CloudServerDetailCtrl:ReqPlayerProfile(uin, callback, userdata)
	if uin == nil then return end

	local myuin = AccountManager:getUin();
	local url = g_http_root_map.."miniw/profile/?act=getProfile&op_uin="..uin.."&fast=10&"..http_getS1Map(myuin);
	ShowLoadLoopFrame(true);

	ns_http.func.rpc(url, callback, userdata, nil, true);
end

function CloudServerDetailCtrl:RespPlayerProfile(ret, userdata)
	print("CloudServerDetailCtrl:RespPlayerProfile",ret)
	if ret and ret.ret == 0 and ret.profile and ret.profile.RoleInfo and userdata and userdata.uin then
		local params = {
			uin = userdata.uin,
			skinId = ret.profile.RoleInfo.SkinID,
			model = ret.profile.RoleInfo.Model,
			nickname = ret.profile.RoleInfo.NickName
		}
		self.view:ShowHeadIcon(params)
		local info = self.model:GetIncomingParam()
		self.view:RefreshDetailUI(info["serverinfo"],params.nickname)
	end
end

function CloudServerDetailCtrl:RefreshViolationRef()
	-- body
	local info = self.model:GetIncomingParam() 
	self.view:UpdateReportBtnAndViolationBtn(info["serverinfo"])
end

function CloudServerDetailCtrl:ViolationBtn_OnClick()
	local info = self.model:GetIncomingParam()
	local index = info.cacheindex
	local key = info["serverinfo"]["_k_"]

	local uin, roomid = getRoomUinAndRoomID(key)
	if uin ~= AccountManager:getUin() then
        --不是自己的服 点击违规 没反应
        return
	end
	
	local roomDesc = info["serverinfo"] or {}
	if IsCSRoomViolation(roomDesc.open_svr) then
		if roomDesc.appeal then
			ShowGameTipsWithoutFilter(GetS(9786))
		else
			local function cbRefreshFunc()
				--重新请求一下数据
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ShowCloudServer()

				--不好刷新 就先关闭一下这个界面吧
				GetInst("UIManager"):Close("CloudServerDetail")
			end
			
			local haveChecked = getkv("cshaveChecked_"..key)
			if haveChecked then
				local lefttime = roomDesc["expire_time"] - getServerTime()
				GetInst("UIManager"):Open("CloudServerAppeal", {roomId = roomid, leftTime = lefttime, callbackFunc = cbRefreshFunc})
			else
				MessageBox(31, GetS(9780), function(btn)
					if btn == 'right' then
						--记录一下
						setkv("cshaveChecked_"..key, true)

						--刷新自己的面板
						self:RefreshViolationRef()
								
						--刷新底下的partcell
						GetInst("UIManager"):GetCtrl("CloudServerLobby"):RefreshPartCellViolationRef(index)
					end
				end)
			end
		end
	end
end

--云服举报
function CloudServerDetailCtrl:ReportBtn_OnClick()
	local info = self.model:GetIncomingParam()
	local serverid = info["serverinfo"]["_k_"]
	local uin,roomid = getRoomUinAndRoomID(serverid)
	local roomDesc = info["serverinfo"]
	local wid = 0
	if serverinfo and roomDesc["fromowid"] then
		wid = roomDesc["fromowid"]
	end
	-- 云服联机房间简介-点击举报按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "MapReport", "click", {cid = self.define.Fromowid})
	GetInst("UIManager"):Open("CloudServerReportingSys", 
		{tid=110, opUin = uin, nickname="", wid = wid, title = GetS(10517) .. "#c1ec832" .. GetS(10569), roomId = roomid, exitCleaning = true})
end

--云服收藏
function CloudServerDetailCtrl:CollocBtn_OnClick()
	local info = self.model:GetIncomingParam()
	local serverid = info["serverinfo"]["_k_"]
	-- 云服联机房间简介-点击云服收藏按钮上报 by fym
	standReportEvent("11", "MINI_MLMAP_INTRO_1", "MapCollect", "click", {cid = self.define.Fromowid})
	print("CollocBtn_OnClick",CSCollectRoom:IsCollectRoom(serverid))
	if CSCollectRoom:IsCollectRoom(serverid) then
		threadpool:work(function()
			if  ns_version and ns_version.proxy_url then
				local url = ns_version.proxy_url .. '/miniw/map?act=delCollect&uin_room_id='..serverid.. '&' ..http_getS1Map();
				print("CollocBtn_OnClick deleteCollect",url)

				local callback = function(ret)
					self:RespCollectRoomDelete(ret)
				end

				ns_http.func.rpc( url, callback, nil, nil, true );
			end
		end )
	else
		threadpool:work(function()
			if ns_version and ns_version.proxy_url then
				local url = ns_version.proxy_url .. '/miniw/map?act=addCollect&uin_room_id='..serverid..'&' ..http_getS1Map();
				print("CollocBtn_OnClick addCollect",url)

				local callback = function(ret)
					self:RespCollectRoomAdd(ret)
				end
				ns_http.func.rpc( url, callback, nil, nil, true );
			end
		end )
	end
end

function CloudServerDetailCtrl:RespCollectRoomDelete(ret)
	print("RespCollectRoomDelete",ret)
	if ret and ret.ret and ret.ret == 0 then
		local info = self.model:GetIncomingParam()
		CSCollectRoom:DeleteCollectRoom(info["serverinfo"]["_k_"])
		self.view:UpCollocBtnIcon(false)
		local cacaheInfo = self.view:ReduceCollocNum(info)
		self.model:SetIncomingParam(cacaheInfo)
	else
		ns_error_msg.show( ret, 3 )
	end
end

function CloudServerDetailCtrl:RespCollectRoomAdd(ret)
	print("RespCollectRoomAdd",ret)
	if ret and ret.ret and ret.ret == 0 then
		local info = self.model:GetIncomingParam()
		print(info,info["collect_num"])
		CSCollectRoom:AddCollectRoom(info["serverinfo"]["_k_"], info["serverinfo"])
		self.view:UpCollocBtnIcon(true)
		local cacaheInfo = self.view:AddCollocNum(info)
		self.model:SetIncomingParam(cacaheInfo)
	else
		if ret and ret.msg and type(ret.msg) == 'string' and ret.msg == "list_size_limit" then
			ShowGameTips(GetS(9701), 3)
		else
			ns_error_msg.show( ret, 3 )
		end
	end
end