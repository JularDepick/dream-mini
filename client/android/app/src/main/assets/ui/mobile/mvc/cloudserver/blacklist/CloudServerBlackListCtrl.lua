--声明
local CloudServerBlackListCtrl = Class("CloudServerBlackListCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerBlackListCtrl:Create(param)
	return ClassList["CloudServerBlackListCtrl"].new(param)
end
--初始化
function CloudServerBlackListCtrl:Init(param)
	self.define.listOffsetX = 0
	self.define.maxCount = 50
	self.define.playerInfoHeight = 78
	self.define.playerInfoOffsetY = 10
	self.define.playerInfoPlaneHeight = 416

end

--启动
function CloudServerBlackListCtrl:Start()

end

--刷新
function CloudServerBlackListCtrl:Refresh()
	self:ReqBlacklistPlayer()
end

--重置
function CloudServerBlackListCtrl:Reset()

end

function CloudServerBlackListCtrl:ReqBlacklistPlayer()
	self:ResetBlacklistPanel()
	local roomId = ClientMgr:getCurrentRentRoomId()
	local room_uin = ClientMgr:getCurrentRentRoomUin()
	self.model:SetByKey("room_id",roomId)

	local callback = function(ret)
		self:RespBlacklistPlayer(ret)
	end
	CloudServerNetMgr:GetAllPlayerList(roomId,callback,nil,true,room_uin)
end

function CloudServerBlackListCtrl:RespBlacklistPlayer(ret)
	if ret.ret == 0 then
		if ret.data and ret.data.b then
			self:GetPlayersProfile(ret.data.b)
		end
	else

	end

end

function CloudServerBlackListCtrl:GetPlayersProfile(uins)
	if uins == nil then return end

	local callback = function(ret)
		self:RespPlayersProfile(ret)
		getglobal("LoadLoopFrame"):Hide();
	end

	local uins_str = table.concat(uins, ",")
	local myuin = AccountManager:getUin();
	local url = g_http_root_map.."miniw/profile/?act=getProfileBatch&op_uin_list="..uins_str.."&"..http_getS1Map(myuin);
	ShowLoadLoopFrame(true);

	ns_http.func.rpc(url, callback, nil, nil, true);

end

function CloudServerBlackListCtrl:RespPlayersProfile(ret)
	if ret then
		for k,v in pairs(ret) do
			self.model:SetPlayerDetailInfo(v.uin,v.profile.RoleInfo);
		end
	end
	self:ShowBlacklistView();
end

--重置黑名单数据和显示
function CloudServerBlackListCtrl:ResetBlacklistPanel()
	self.model:SetByKey("playerInfoData",{})
	self.view:SetBlacklistPanelEmpty()
end

function CloudServerBlackListCtrl:ShowBlacklistView()
	local curTabIndex = self.model:GetByKey("selectIndex")
	local param = self.model:GetByKey("playerInfoData")
	self.view:SetPlayerPageDetail(curTabIndex,param)
end

function CloudServerBlackListCtrl:RemoveBlacklistBtnClicked()
	local id = this:GetParentFrame():GetClientID()
	self.model:SetByKey("selectIndex",id)
	self.view:SetCurCellSelected(id)

	local uin = this:GetParentFrame():GetClientUserData(0);
	if uin == nil or uin == AccountManager:getUin() then return end
	local roomId = ClientMgr:getCurrentRentRoomId()
	local room_uin = ClientMgr:getCurrentRentRoomUin()

	local callback = function(ret)
		self.model:RemovePlayerDataByUin(uin)
		self:ShowBlacklistView()
	end
	CloudServerNetMgr:ServerAddBlackPlayer(roomId,uin,true,callback,nil,room_uin)
end

