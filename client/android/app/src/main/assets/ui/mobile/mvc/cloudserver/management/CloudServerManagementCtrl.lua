
--声明
local CloudServerManagementCtrl = Class("CloudServerManagementCtrl",ClassList["UIBaseCtrl"])


--创建
function CloudServerManagementCtrl:Create(param)
	return ClassList["CloudServerManagementCtrl"].new(param)
end

--初始化
function CloudServerManagementCtrl:Init(param)
	self.define.leftTabsCount = 4
	self.define.leftTabsOffsetX = 0
	self.define.leftTabsOffsetY = 11
	self.define.leftTabsHeight = 61
	self.define.leftTabsNames = {
		[1] = "587", --房间
		[2] ="3817", --玩家
		[3] ="4001", --备份
		[4] ="9550", --状态
	}

	self.define.tabType={
		RoomTab = 1,
		PlayerTab = 2,
		ArchiveTab = 3,
		ServerTab = 4,
	}

	self.define.roomInfoType = {
		Name =1,
		Desc = 2,
		Password = 3,
		FriendPermit =4,
		WhitelistPermit = 5,
		RoomState = 6,
		Maintain = 7,
		Notice = 8,
	}

	self.define.roomInfoStr = {
		[1] = "room_name",
		[2] = "room_memo",
		[3] = "password",
		[4] = "auth_friend",
		[5] = "auth_white_list",
		[6] = "stat",
		[7] = "maintain",
		[8] = "notice",
	}
	self.define.GrayType = {
		Switch1 = 1,  -- 开、关
		ReStart = 2,  -- 重启
	}
	-- 关闭的倒计时和cd时间
	self.define.Close = {
		[1] = {
			CloseInter = 5,
			CloseCountDown = 10
		},
		[2] = {
			CloseInter = 5,
			CloseCountDown = 10
		}
	}
	-- 针对关闭、重启 两个额外的状态：开启中、关闭中
	self.define.Op_Stat = {
		None = 0,
		Starting = 1,
		Closing = 2
	}
	self.define.t_LevelConfig = {
		[1] = { texture="icon_server_1"},
		[2] = { texture="icon_server_2"},
		[3] = { texture="icon_server_3"},
		[4] = {	texture="icon_server_4"}
	}
	self.define.StatConfig = {
		Closing = { r = 221, g = 140, b = 0, color="#cDD8C00", texture="icon_server_yellow"},
		Open 	= { r = 1, g = 194, b = 16, color="#c01C210", texture="icon_wifi_green"},
		Close 	= { r = 233, g = 21, b = 21, color="#cE91515", texture="icon_server_red_"}
	}
	--是否在操作中
	self.define.operateState = false
	self.define.autoPayFastClick = false

	--每天限制的修改次数
	self.define.limitChangeTimes = 5
end

--启动
function CloudServerManagementCtrl:Start()
	getglobal("CloudServerManagement"):setUpdateTime(1.0)
	self.view:CloseCountDown_UI(0)
end

--刷新
function CloudServerManagementCtrl:Refresh()
	self.view:ResetPasswordState()
	self.model:SetByKey("ButtonClick", false)
	local incomingdata = self.model:GetIncomingParam()
	local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(incomingdata.key)
	self.view:UpdatePage4DetailAll_UI(roomDesc)

	-- 重新打开
	--暂时屏蔽编辑文本输入
	--self.view:GetChild("NameContent",self.view.roomPage):enableEdit(false)
	--self.view:GetChild("IntroductionEdit",self.view.roomPage):enableEdit(false)

	self.m_autoPayState = roomDesc.auto_pay and (roomDesc.auto_pay == 1) or false
	self.view:SetAutoPaySwitch(self.m_autoPayState)
end

--重置
function CloudServerManagementCtrl:Reset()
	self.model:SetByKey("ButtonClick", false)
	self.model:SetByKey("setRoomInfoTba", {}) --这里得重置 不然 连续操作两个云服 数据会被缓存

	self.view:CloseCountDown_UI(0)
end

function CloudServerManagementCtrl:SetByCurKey(key, value)
	key = self.model:GetByKey("key") .. key
	self.model:SetByKey(key, value)
end

function CloudServerManagementCtrl:GetByCurKey(key)
	key = self.model:GetByKey("key") .. key
	return self.model:GetByKey(key)
end

--左侧tab点击事件
function CloudServerManagementCtrl:LeftTabBtnClicked()
	local id = this:GetClientID()
	if id ~= self.define.tabType.RoomTab and self.model.data.isNeedSave then
		MessageBox(24, GetS(9675), function(btn)
			if btn == 'right' then
				self:SaveBtnClicked()
			end
		end)	
	end

	self.model.data.isNeedSave = false
	self:ShowManagement(id)
end

--显示房间管理界面入口
function CloudServerManagementCtrl:ShowManagement(tabIndex)
	--关服的状态下不能修改基础 和玩家中的内容
	local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
	local lefttime = roomDesc["expire_time"] - getServerTime()
	if lefttime < 0 and tabIndex ~= self.define.tabType.ArchiveTab and tabIndex ~= self.define.tabType.ServerTab then
		ShowGameTips(GetS(9591))
		self:ShowManagement(self.define.tabType.ArchiveTab)
		return 
	end

	local id = tabIndex
	local param = self.model:GetRightPageData(id)
	self.model:SetCurLeftTab(id);
	GetInst("UIManager"):Close("CloudServerPlayer");
	GetInst("UIManager"):Close("CloudServerArchive");

	self.view:SetRightPage(id,param,roomDesc)

	if id == 1 then
		local stata = false
		if self.model.data.isNeedSave then
			stata = true
		end
		self.view:SetSaveBtnState(stata)
	elseif id ==2 then
        GetInst("UIManager"):Open("CloudServerPlayer");
		GetInst("UIManager"):GetCtrl("CloudServerPlayer"):SetDataAndShow(self.model:GetCurrRoomId())
	elseif id == 3 then
		GetInst("UIManager"):Open("CloudServerArchive");
	end
	self.view:SetLeftTabState(id)
end

function CloudServerManagementCtrl:SetRoomId(id)
	if id == nil then return end

	self.model:SetCurrRoomId(id)
end

function CloudServerManagementCtrl:GetRoomId()
	return self.model:GetCurrRoomId()
end

function CloudServerManagementCtrl:SetRoomPartCellIndex(index)
	--空的 也要设置进去 从我的云服列表进来的界面 才存在index
	self.model:SetRoomPartCellIndex(index)
end

function CloudServerManagementCtrl:GetRoomPartCellIndex()
	return self.model:GetRoomPartCellIndex()
end

--房间界面名字输入完成
function CloudServerManagementCtrl:RoomPageName_OnFocusLost()
	local ui_name = self.view:GetRoomPageNameEditText()
	local oldName = self.model.data.pageData[self.define.tabType.RoomTab].name
	if oldName == ui_name then
		return
	end

	-- self.model:SetRoomName(self.define.tabType.RoomTab,ui_name:GetText());

	--local text = ReplaceFilterString(ui_name:GetText())
	local text = self.view:GetRoomPageNameEditText() --ui_name:GetText();
	if CheckFilterString(text, false) or FilterMgr.GetFilterScore(text) then
		return
	end

	text = escape(text)
	self:ReqSetRoomInfo(self.define.roomInfoType.Name,text)
end

function CloudServerManagementCtrl:RoomPageName_OnClicked()
	-- 调整为：云服名称与介绍处于审核中，可以正常编辑保存 每天做次数限制
	--审核中 就不让修改了
	-- local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
	-- if roomDesc and roomDesc.room_name_stat and roomDesc.room_name_stat == 0 then
	-- 	self.view:EnabledNameEdit(false)
	-- 	ShowGameTips(GetS(9805))
	-- 	return
	-- end

	if false == AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.RENTSEV_NAME, CloudServerManagementCtrl.RoomPageName_OnClicked) then
    	self.view:EnabledNameEdit(false)
		return
	end

	self.view:EnabledNameEdit(true)
end

--房间界面房间介绍输入完成
function CloudServerManagementCtrl:RoomPageIntroduction_OnFocusLost()
	--local ui_introduction = self.view:GetChild("IntroductionEdit",self.view.roomPage)
	-- self.model:SetRoomIntroduction(self.define.tabType.RoomTab,ui_introduction:GetText());
	local roomDesc = self.view:GetRoomPageDescEditText()
	local oldRoomDesc = self.model.data.pageData[self.define.tabType.RoomTab].introduce
	if roomDesc == oldRoomDesc then
		return
	end

	local text = self.view:GetRoomPageDescEditText()-- ui_introduction:GetText();
	if CheckFilterString(text, false) or FilterMgr.GetFilterScore(text) then
		return
	end

	text = escape(text)
	self:ReqSetRoomInfo(self.define.roomInfoType.Desc,text)
end

function CloudServerManagementCtrl:RoomPageIntroduction_OnClicked()
	-- 调整为：云服名称与介绍处于审核中，可以正常编辑保存 每天做次数限制
	-- --审核中 就不让修改了
	-- local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
	-- if roomDesc and roomDesc.room_memo_stat and roomDesc.room_memo_stat == 0 then
	-- 	self.view:EnabledDescEdit(false)
	-- 	ShowGameTips(GetS(9805))
	-- 	return
	-- end

	if false == AccountSafetyCheck:FunCheck(AccountSafetyCheck.FunType.RENTSEV_MEMO, CloudServerManagementCtrl.RoomPageIntroduction_OnClicked) then
    	self.view:EnabledDescEdit(false)
		return
	end

	self.view:EnabledDescEdit(true)
end


--房间界面密码输入完成
function CloudServerManagementCtrl:RoomPagePassword_OnFocusLost()
	local ui_password = self.view:GetChild("PasswordContent",self.view.roomPage)
	local text = ""
	if ui_password.IsCoderEditMethod and ui_password:IsCoderEditMethod() then
		-- self.model:SetRoomPassword(self.define.tabType.RoomTab,ui_password:GetPassWord());
		text = ui_password:GetPassWord();
	else
		-- self.model:SetRoomPassword(self.define.tabType.RoomTab,ui_password:GetText());
		text = ui_password:GetText();
	end


	if CheckFilterString(text, false) or FilterMgr.GetFilterScore(text) then
		return
	end

	--local page_data =  self.model:GetRightPageData(4).serverState
	--if page_data and page_data[1].state == true then
	--	ShowGameTips("请关闭房间后修改密码")
	--	return
	--end
	self:ReqSetRoomInfo(self.define.roomInfoType.Password,text)
end

--房间界面密码显示切换 密码/明文
function CloudServerManagementCtrl:PasswordCoderBtn_OnClick()
	local ui_password = self.view:GetChild("PasswordContent",self.view.roomPage)
	local ui_coderbtn = self.view:GetChild("PasswordCoderBtn",self.view.roomPage)
	TemplateEditBoxCoderBtn_OnClick(ui_password, ui_coderbtn)
end
function CloudServerManagementCtrl:PasswordCoderBtn_OnShow()
	local ui_password = self.view:GetChild("PasswordContent",self.view.roomPage)
	local ui_coderbtn = self.view:GetChild("PasswordCoderBtn",self.view.roomPage)
	TemplateEditBoxCoderBtn_OnShow(ui_password, ui_coderbtn)
end

--房间界面好友进入按钮点击
function CloudServerManagementCtrl:RoomPageFriendEnterBtnClicked()
	local state = 0;
	local ui_tick = self.view:GetChild("LimitFirendTick",self.view.roomPage)
	if ui_tick:IsShown() then
		state = 0
		ui_tick:Hide()
	else
		state = 1
		ui_tick:Show()
	end
	-- self.model:SetRoomFriendEnterState(self.define.tabType.RoomTab,state);
	self:ReqSetRoomInfo(self.define.roomInfoType.FriendPermit,state)
end

--房间界面白名单进入按钮点击
function CloudServerManagementCtrl:RoomPageWhitelistEnterBtnClicked()
	local state = 0;
	local ui_tick = self.view:GetChild("LimitWhitelistTick",self.view.roomPage)

	if ui_tick:IsShown() then
		state = 0
		ui_tick:Hide()
	else
		state = 1
		ui_tick:Show()
	end

	-- self.model:SetRoomWhitelistEnterState(self.define.tabType.RoomTab,state);
	self:ReqSetRoomInfo(self.define.roomInfoType.WhitelistPermit,state)
end

--房间开启按钮点击
function CloudServerManagementCtrl:RoomLimitStartSwitchClicked()
	if self.model:GetByKey("ButtonClick") then
		ShowGameTips(GetS(31028))
		return
	end
	self.model:SetByKey("ButtonClick", true)
	local id = this:GetClientID()
	local param = self.model:GetRightPageData(self.define.tabType.ServerTab)
	local switchState = param.serverState[id].state

	local state = 0;
	if switchState then
		switchState = false
		state = 0
	else
		switchState = true
		state = 1
	end

	local key = self.model:GetByKey("key")
	if switchState == false then
		if self.define.Op_Stat.Closing == self:GetByCurKey("OperateStat") then
			return ShowGameTips(GetS(9749))
		end
		if self.define.Op_Stat.Starting == self:GetByCurKey("OperateStat") then
			return ShowGameTips(GetS(9764))
		end
	end

	local function yes_ ()
		self.model:SetSwitchState(id,switchState)
		self.view:SetServerPageDetail(self.define.tabType.ServerTab,param)
		if id ==1 then
			self:ReqSetRoomInfo(self.define.roomInfoType.RoomState,state)
		elseif id == 2 then
			self:ReqSetRoomInfo(self.define.roomInfoType.Maintain,state)
		end
		self.view:SetBtnGray_UI(self.define.GrayType.Switch1,state == 1 and true or false)

		-- 关闭 针对重启按钮置灰不可点击
		if state == 0 then
			self.view:SetBtnGray_UI(self.define.GrayType.ReStart,false)
			self:ReqRoomInfo_Close(key)
		else
			self.view:SetBtnGray_UI(self.define.GrayType.ReStart,false)
			self:ReqRoomInfo_Open(key)
		end
	end

	local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(key)
	local playercount = roomDesc.player_count or 0
	local text = GetS(9542,playercount)
	if not switchState then
		MessageBox(5, text, function(btn)
			if btn == 'left' then
				yes_()
			end
		end)
	else
		if roomDesc and (roomDesc.widblocked == true or IsCSRoomViolation(roomDesc.open_svr)) then
			ShowGameTips(GetS(9807))
		else
			yes_()
		end
	end
end

--打开帮助界面
function CloudServerManagementCtrl:HelpBtnClicked()
	local switch = {
		[self.define.tabType.RoomTab] = {
			titleId = 9649,
			contentId = 9650,
		},
		[self.define.tabType.PlayerTab] = {
			titleId = 9651,
			contentId = 9652,
		},
		[self.define.tabType.ArchiveTab] = {
			titleId = 9653,
			contentId = 9654,
		},
		[self.define.tabType.ServerTab] = {
			titleId = 9655,
			contentId = 9656,
		},
	}	

	local id = self.model:GetCurLeftTab()
	GetInst("UIManager"):Open("CommonHelp",{textTitle = GetS(switch[id].titleId), textContent = GetS(switch[id].contentId)})	
end

--关闭管理界面
function CloudServerManagementCtrl:CloseManagementPanel()
	if self.model.data.isNeedSave then
		MessageBox(24, GetS(9675), function(btn)
			if btn == 'right' then
				self:SaveBtnClicked()
			end
		end)	
	end

	self.model.data.isNeedSave = false
	GetInst("UIManager"):Close("CloudServerManagement")
	GetInst("UIManager"):Close("CloudServerPlayer");
	GetInst("UIManager"):Close("CloudServerArchive");
end

--设置房间信息
function CloudServerManagementCtrl:ReqSetRoomInfo(type,arg)
	if type ==nil or arg == nil then return end

	if self.model:GetCurLeftTab() == self.define.tabType.RoomTab then
		self.model.data.isNeedSave = true
		self.model.data.setRoomInfoTba[type] = arg
		self.view:SetSaveBtnState(true)
	else
		local paramStr = self.define.roomInfoStr[type]
		local param = "&"..paramStr.."="..arg;
		if type == self.define.roomInfoType.Notice then
			local noticeonce = RentPermitCtrl.noticeOnlyAShow and 1 or 0
			param = param.."&notice_once="..noticeonce
		end

		local roomId = self.model:GetCurrRoomId()
		local callback = function(ret,data)
			if type == self.define.roomInfoType.Notice then
				if ret and ret.ret == 0 then
					--取出存档数据	修改公告
					local incomingParam = self.model:GetIncomingParam()
					local key = "CSChangeNotice_"..incomingParam.key
					local curDate = os.date("%Y-%m-%d", getServerTime())
					local keyValue = getkv(key) or (curDate.."_0")
					local valueTab = split(keyValue, "_") or {curDate, "0"}

					--先更新一下修改公告次数 存档
					if curDate == valueTab[1] then
						local num = tonumber(valueTab[2]) + 1
						setkv(key, curDate.."_"..num)
					else
						setkv(key, curDate.."_1") --之前没存档 就存1
					end
				end
			end

			self:RespSetRoomInfo(ret,data)
		end

		local operateData ={
			type = type,
			arg = arg,
		}

		CloudServerNetMgr:SetRoomInfo(roomId,param,callback,operateData)
	end
end

function CloudServerManagementCtrl:RespSetRoomInfo(ret,data)
	if not ret then return end

	if ret.ret and ret.ret == 0 then
		if data == nil then return end
		self:SetRoomInfoCache(data.type, ns_http.func.url_decode(data.arg),ret)
	else
		ns_error_msg.show(ret, 3)
	end
end

--设置房间信息缓存并刷新大厅租赁服界面显示
-- ret:请求返回的结果
function CloudServerManagementCtrl:SetRoomInfoCache(type,arg, ret)
	if type == nil or arg == nil then return end
	type = tonumber(type)

	local key = self.model:GetRoomKey()
	if key == nil then return end

	local data =  GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(key)
	if data == nil then return end
	if type == self.define.roomInfoType.Name then
		data.room_name = unescape(arg)
		data.room_name_stat = 0
		data.room_memo_stat = 0
		self.model:SetRoomName(self.define.tabType.RoomTab, data.room_name);
		local uin, _ = getRoomUinAndRoomID(data["_k_"])

		self.view:ShowRoomPageNameCheckTips(uin == AccountManager:getUin())
		-- self.view:ShowRoomPageDescCheckTips(uin == AccountManager:getUin())
	elseif type == self.define.roomInfoType.Desc then
		data.room_memo = arg
		data.room_name_stat = 0
		data.room_memo_stat = 0
		self.model:SetRoomIntroduction(self.define.tabType.RoomTab, data.room_memo);

		local uin, _ = getRoomUinAndRoomID(data["_k_"])
		-- self.view:ShowRoomPageNameCheckTips(uin == AccountManager:getUin())
		self.view:ShowRoomPageDescCheckTips(uin == AccountManager:getUin())
	elseif type == self.define.roomInfoType.FriendPermit then
		if data.auth == nil then data.auth ={} end
		data.auth.af = arg
	elseif type == self.define.roomInfoType.WhitelistPermit then
		if data.auth == nil then data.auth ={} end
		data.auth.awl = arg
	elseif type == self.define.roomInfoType.RoomState then
		data.stat = arg
	elseif type == self.define.roomInfoType.Maintain then
		data.maintain = arg
	elseif type == self.define.roomInfoType.Password then
		data.password = (arg~=nil and arg or 0)
	elseif type == self.define.roomInfoType.Notice then
		data.notice = arg==nil and  "" or arg
		self.view:SetServerPageNotice(data.notice)
	end
	GetInst("UIManager"):GetCtrl("CloudServerLobby"):setCloudServerInfo(key, data)
end

--设置租赁服管理界面需要显示的房间信息
function  CloudServerManagementCtrl:SetRoomInfo(key)
	if key == nil then return end

	self.model:SetRoomKey(key)

	local data = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(key)

	if  data == nil then return end

	local roomInfo = {}
	roomInfo.name = GetCSRoomNameShow(data)--data.room_name or ""--GetS(9647)  --"请输入房间名字"
	roomInfo.room_memo = GetCSRoomMemoShow(data)--data.room_memo or ""-- GetS(178)  --"请输入房间描述"

	if data.auth then
		roomInfo.friend_enter = data.auth.af or 0;
		roomInfo.whitelist_enter = data.auth.awl or 0
	else
		roomInfo.friend_enter =  0;
		roomInfo.whitelist_enter =  0
	end

	roomInfo.password = data.password or ""

	roomInfo.stat = data.stat or 0;
	roomInfo.maintain = data.maintain or 0;
	roomInfo.notice = data.notice or  GetS(9648) --"请输入公告"
	roomInfo.auto_pay = data.auto_pay or 0

	self.model:SetRoomInfo(roomInfo)


	if not self:GetByCurKey("CountDown") then
		self:SetByCurKey("CountDown", 0)		-- 如果关闭状态 正常的cd时间
		self:SetByCurKey("CountDownType", 1)	-- 对应的关闭状态的类型（关闭、重启）
		self:SetByCurKey("OperateStat", 0) 	-- 0表示没有操作 其他：self.define.Op_Stat
		self:SetByCurKey("ButtonClickStat", 0)
		self:SetByCurKey("RequestInfoTime", 0)
	end
end

function CloudServerManagementCtrl:CloudServerManagementLimit2Maintain(id)
	local index = id==nil and this:GetClientID() or id

	local pagedata = self.model:GetRightPageData(4)
	if pagedata and pagedata.serverState then
		-- 点击相同的选择 返回
		if pagedata.serverState[1].state == false then
			ShowGameTips(GetS(9607))
			return
		end

		if (index == 1 and not pagedata.serverState[2].state) or
			(index == 2 and pagedata.serverState[2].state) then
			return
		end
		local state = 0;
		local maintainState = true;
		if index == 1 then
			maintainState = false
		else
			maintainState = true
			state = 1
		end
		local function maintaining()
			local param = self.model:GetRightPageData(self.define.tabType.ServerTab)
			self.model:SetSwitchState(2,maintainState)
			local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
			self.view:SetServerPageDetail(self.define.tabType.ServerTab,param,roomDesc)
			self:ReqSetRoomInfo(self.define.roomInfoType.Maintain,state)

			self:RefreshCloudServerRoomList()
		end
		if index == 2 then
			local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
			local playercount = roomDesc.player_count or 0
			local text = GetS(9587,playercount)
			MessageBox(5, text, function(btn)
				if btn == 'left' then
					maintaining()
				end
			end) 
		else
			maintaining()
		end

	end
end

function CloudServerManagementCtrl:SetServerRoomNoticeBtnClicked()
	local roomDesc = GetInst("UIManager"):GetCtrl("CloudServerLobby"):getCloudServerInfo(self.model:GetByKey("key"))
	if roomDesc then
		if roomDesc.notice_enter_report == 1 then
			--入池了 就不能修改公告了
			ShowGameTips(GetS(9806))
			return
		end

		if IsCSNoticeInLock(roomDesc.notice_lock_time) then
			--被封禁了 点击编辑按钮 就先提示封禁
			-- local leftTime = roomDesc.notice_lock_time - getServerTime()
			-- local day = math.ceil(leftTime / (3600*24))
			ShowGameTips(GetS(9788, os.date("%Y-%m-%d %H:%M", roomDesc.notice_lock_time)))
			return
		end
	end
	
	local id = this:GetClientID()
	local param = self.model:GetRightPageData(self.define.tabType.ServerTab)
	local switchState = param.serverState[id].state
	-- 云服没开启提示
	if not switchState then
		ShowGameTips(GetS(9607))
		return 
	end

	local incomingData = self.model:GetIncomingParam()



	self:ShowNoticeEditPanel()
end

function CloudServerManagementCtrl:ShowNoticeEditPanel()
	self.view.ui_notice_edit:Show()

end

function CloudServerManagementCtrl:CloseNoticeEditPanel()
	self.view.ui_notice_edit:Hide()
end

--修改公告
function  CloudServerManagementCtrl:ChangeNoticeSureBtnClicked()

	--取出存档数据	修改公告
	local incomingParam = self.model:GetIncomingParam()
	local key = "CSChangeNotice_"..incomingParam.key
	local curDate = os.date("%Y-%m-%d", getServerTime())
	local keyValue = getkv(key) or (curDate.."_0")
	local valueTab = split(keyValue, "_") or {curDate, "0"}
	if curDate == valueTab[1] then
		--日期相等 就判断次数
		if tonumber(valueTab[2]) >= self.define.limitChangeTimes then
			-- 次数已达上限
			ShowGameTips(GetS(9791))
			return
		end
	end

	local ui_notice = self.view:GetChild("TextEdit",self.view.ui_notice_edit)

	self.model:SetRoomNotice(self.define.tabType.Notice,ui_notice:GetText());
	local text = ui_notice:GetText();
	if CheckFilterString(text, false) or FilterMgr.GetFilterScore(text) then
		return
	end

	text = escape(text)
	self:ReqSetRoomInfo(self.define.roomInfoType.Notice,text)
	self.view.ui_notice_edit:Hide()
end

--提示  type = 1 ：云服开关 ，2 ：
function  CloudServerManagementCtrl:ShowTips(type)
	self.view:SetTipsFrameShow(type)
end

function CloudServerManagementCtrl:HideTips()
	self.view:SetTipsFrameHide()
end

--保存按钮
function CloudServerManagementCtrl:SaveBtnClicked()
	local roomId = self.model:GetCurrRoomId()
	local roomName = self.view:GetRoomPageNameEditText()
	local roomDesc = self.view:GetRoomPageDescEditText()
	local oldRoomName = self.model.data.pageData[self.define.tabType.RoomTab].name
	local oldRoomDesc = self.model.data.pageData[self.define.tabType.RoomTab].introduce
	local key = "CSChangeNameAndDesc_"..roomId
	local curDate = os.date("%Y-%m-%d", getServerTime())
	local keyValue = getkv(key) or (curDate.."_0")
	local valueTab = split(keyValue, "_") or {curDate, "0"}

	if roomName ~= oldRoomName or roomDesc ~= oldRoomDesc then
		--只是修改了 公告 或者 名字的时候 才记录次数
		--取出存档数据	
		
		if curDate == valueTab[1] then
			--日期相等 就判断次数
			if tonumber(valueTab[2]) >= self.define.limitChangeTimes then
				-- 次数已达上限
				ShowGameTips(GetS(9791))
				return
			end
		end
	end

	local callback = function(ret, data)
		local csmc = GetInst("UIManager"):GetCtrl("CloudServerManagement")
		local switch = {
			[csmc.define.roomInfoType.Name] = function(param)
				csmc.model:SetRoomName(csmc.define.tabType.RoomTab,param);
			end,

			[csmc.define.roomInfoType.Desc] = function(param)
				csmc.model:SetRoomIntroduction(csmc.define.tabType.RoomTab,param);
			end,

			[csmc.define.roomInfoType.Password] = function(param)
				csmc.model:SetRoomPassword(csmc.define.tabType.RoomTab,param);
			end,

			[csmc.define.roomInfoType.FriendPermit] = function(param)
				csmc.model:SetRoomFriendEnterState(csmc.define.tabType.RoomTab,param);
			end,

			[csmc.define.roomInfoType.WhitelistPermit] = function(param)
				csmc.model:SetRoomWhitelistEnterState(csmc.define.tabType.RoomTab,param);
			end,
		}

		if ret and ret.ret == 0 then
			ShowGameTips(GetS(3940))

			for k, v in pairs(data) do
				local operateData ={
					type = ns_http.func.url_decode(k),
					arg = ns_http.func.url_decode(v),
				}
				self:RespSetRoomInfo(ret,operateData)
			end

			--判断玩家是否修改了 名称 或者是 描述
			if roomName ~= oldRoomName or roomDesc ~= oldRoomDesc then
				--更新一下次数 存档
				if curDate == valueTab[1] then
					local num = tonumber(valueTab[2]) + 1
					setkv(key, curDate.."_"..num)
				else
					setkv(key, curDate.."_1") --之前没存档 就存1
				end 

				--ShowGameTips("云服名称与介绍需要审核通过后，其他人才能看得到")
				if not ClientMgr:getIsOverseasVer() then
					ShowGameTips(GetS(9790))
				end

				--如果名字变了 回调回来 就刷新一下外层
				local index = self:GetRoomPartCellIndex()
				if index and GetInst("UIManager"):GetCtrl("CloudServerLobby") then
					--index 不一定存在 只有从我的 迷你云服列表进来的 才会有值
					GetInst("UIManager"):GetCtrl("CloudServerLobby"):RefreshPartCellName(index)
				end
			end
		end
	end

	local paramStr = ""
	local setRoomInfo = ""
	for k, v in pairs(self.model.data.setRoomInfoTba) do
		paramStr = self.define.roomInfoStr[k]
		setRoomInfo = setRoomInfo .. "&"..paramStr.."="..v;
	end
	
	CloudServerNetMgr:SetRoomInfo(roomId, setRoomInfo, callback, self.model.data.setRoomInfoTba)
	self.model.data.isNeedSave = false
end

function CloudServerManagementCtrl:CSRoomReStart_OnClick()
	if self.model:GetByKey("ButtonClick") then
		ShowGameTips(GetS(31028))
		return
	end
	self.model:SetByKey("ButtonClick", true)
	local incomingdata = self.model:GetIncomingParam()
	-- 云服重启功能
	local callback = function(btn,callback_data)
		if btn == "left" then
			self:ReqRoomReStart(callback_data)
		end
	end
	local _, roomid = getRoomUinAndRoomID(self.model:GetByKey("key"))
	local text = GetS(9738,(incomingdata.player_count == nil and 0 or incomingdata.player_count))
	MessageBox(5,
			text,
			callback,
			{
				roomid = roomid
			}
	)
end

function CloudServerManagementCtrl:ReqRoomReStart(data)
	self:SetByCurKey("CountDownType",self.define.GrayType.ReStart)
	local timedata = self.define.Close[self:GetByCurKey("CountDownType")]
	local closetime = AccountManager:getSvrTime() + timedata.CloseCountDown + timedata.CloseInter
	self:SetByCurKey("CountDown",closetime)
	self:RefreshCloudServerRoomList()

	self:SetByCurKey("OperateStat",self.define.Op_Stat.Closing)
	-- 重启针对关闭按钮置灰不可点击
	self.view:SetBtnGray_UI(self.define.GrayType.Switch1,false)
	-- 关闭 针对重启按钮置灰不可点击
	self.view:SetBtnGray_UI(self.define.GrayType.ReStart,false)
	self.view:UpdatePage4DetailState_UI(self:GetByCurKey("OperateStat"))
	if ns_version and ns_version.proxy_url then
		local url = ns_version.proxy_url .. '/miniw/rent_server?act=setting_room&op=restart&room_id='..data.roomid.."&" .. http_getS1Map()
		ns_http.func.rpc( url, nil,nil, nil, true );
	end
end

--设置左侧备份按钮状态
function CloudServerManagementCtrl:SetBackupBtnState(state)
	self.view:SetBackupBtnState(state)
end

function CloudServerManagementCtrl:ReqRoomInfo_Open(key)
	self:SetByCurKey("CountDownType",self.define.GrayType.Switch1)
	local timedata = self.define.Close[self:GetByCurKey("CountDownType")]
	local closetime = AccountManager:getSvrTime() + timedata.CloseInter
	self:SetByCurKey("CountDown",closetime)
	self:RefreshCloudServerRoomList()
	self:SetByCurKey("OperateStat",self.define.Op_Stat.Starting)
	self.view:UpdatePage4DetailState_UI(self:GetByCurKey("OperateStat"))
end

function CloudServerManagementCtrl:ReqRoomInfo_Close(key)
	self:SetByCurKey("CountDownType",self.define.GrayType.Switch1)
	local timedata = self.define.Close[self:GetByCurKey("CountDownType")]
	local closetime = AccountManager:getSvrTime() + timedata.CloseCountDown + timedata.CloseInter
	self:SetByCurKey("CountDown",closetime)
	self:RefreshCloudServerRoomList()
	self:SetByCurKey("OperateStat",self.define.Op_Stat.Closing)
	self.view:UpdatePage4DetailState_UI(self:GetByCurKey("OperateStat"))
end

-- 倒计时结束后 如果还在closing状态（云服极端卡的状态） 每隔4s发一次请求数据
function CloudServerManagementCtrl:UpdateManagementPanel()
	local current_time = AccountManager:getSvrTime()
	if self:GetByCurKey("CountDown") > 0 then
		self.view:CloseCountDown_UI(self:GetByCurKey("CountDown") - current_time, self:GetByCurKey("CountDownType"))
		if current_time > self:GetByCurKey("CountDown") then
			self:SetByCurKey("CountDown",0)
			self:SetByCurKey("OperateStat", self.define.Op_Stat.Closing)
			self:SetByCurKey("RequestInfoTime",current_time)
			self:RequestRoomInfoCloseStat()
		end

		if current_time > self:GetByCurKey("RequestInfoTime") then
			self:SetByCurKey("RequestInfoTime",current_time + 3)
			self:RequestRoomInfoCloseStat()
		end
	end

	if self.model:GetByKey("ButtonClick") then
		self.model:SetByKey("ButtonClick", false)
	end
end

function CloudServerManagementCtrl:RequestRoomInfoCloseStat()
	local key = self.model:GetByKey("key")
	threadpool:work(function()
		if ns_version and ns_version.proxy_url then
			local callback = function(ret)
				self:RespRoomInfoCloseStat(ret)
			end
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=getRoomByList&list='..key.."&"..http_getS1Map();
			ns_http.func.rpc( url, callback, nil, nil, true );
		end
	end)
end

function CloudServerManagementCtrl:RespRoomInfoCloseStat(ret)
	if ret and ret.ret == 0 then
		if next(ret.list) ~= nil then
			local roominfo = ret.list[1]
			if roominfo and roominfo.op_stat then
				--关闭中/开启中

			else
				if self:GetByCurKey("CountDown") > 0 then
					self.view:CloseCountDown_UI(0, self:GetByCurKey("CountDownType"))
					self:SetByCurKey("CountDown",0)
				end
				self:SetByCurKey("OperateStat", self.define.Op_Stat.None)
				self:SetByCurKey("RequestInfoTime", AccountManager:getSvrTime())
				self.view:UpdatePage4DetailAll_UI(roominfo)
			end
		end
	end
end

function CloudServerManagementCtrl:RefreshCloudServerRoomList()
	self.define.operateState = true
	threadpool:work(function()
		threadpool:wait(1)
		if self:GetByCurKey("CountDown") > 0 then
			self:RefreshCloudServerRoomList()
		else
			self.define.operateState = false
			if GetInst("UIManager"):GetCtrl("CloudServerLobby") then
				GetInst("UIManager"):GetCtrl("CloudServerLobby"):ReqCloudServerRoom(1,0)
			end
		end
	end)
end

function CloudServerManagementCtrl:GetCloudServerStat()
	if self.define.operateState then
		return self:GetByCurKey("OperateStat") or 0
	end
	return 0
end

--自动续费点击
function CloudServerManagementCtrl:AutoPaySwitchClicked()
	if self.define.autoPayFastClick then
		ShowGameTips(GetS(31028))
		return
	end

	local autoPayState = not self.m_autoPayState
	local function yes_ ()
		if ns_version and ns_version.proxy_url then
			self.define.autoPayFastClick = true

			local state = autoPayState and 1 or 0
			local _, roomId = getRoomUinAndRoomID(self.model:GetByKey("key"))
			local url = ns_version.proxy_url .. '/miniw/rent_server?act=setting_room&op=info&room_id='
					.. roomId .. "&auto_pay=".. state .. "&" .. http_getS1Map()

			local callback = function(result)
				if result.ret == 0 then
					self.m_autoPayState = autoPayState
					self.view:SetAutoPaySwitch(self.m_autoPayState)

					--重新拉取云服列表
					if GetInst("UIManager"):GetCtrl("CloudServerLobby") then
						GetInst("UIManager"):GetCtrl("CloudServerLobby"):ReqCloudServerRoom(1,0)
					end
				else
					ShowGameTips(result.msg)
				end
			end
			ns_http.func.rpc( url, callback, nil, nil, true )

			threadpool:work(function()
				threadpool:wait(1)
				self.define.autoPayFastClick = false
			end)
		end
	end

	local text = GetS(9769)
	if not autoPayState then
		MessageBox(5, text, function(btn)
			if btn == 'left' then
				yes_()
			end
		end)
	else
		yes_()
	end

end

--状态刷新按钮
function CloudServerManagementCtrl:RefreshClicked()
	if self.define.fastClick then
		ShowGameTips(GetS(31028))
		return
	end

	self:RequestRoomInfoCloseStat()
	self.define.fastClick = true

	threadpool:work(function()
		threadpool:wait(1)
		self.define.fastClick = false
	end)
end
