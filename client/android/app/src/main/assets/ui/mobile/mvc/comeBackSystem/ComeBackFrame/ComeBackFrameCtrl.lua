--声明
local ComeBackFrameCtrl = Class("ComeBackFrameCtrl", ClassList["UIBaseCtrl"])

--创建
function ComeBackFrameCtrl:Create(param)
	return ClassList["ComeBackFrameCtrl"].new(param)	
end

--初始化
function ComeBackFrameCtrl:Init(param)
end

function ComeBackFrameCtrl:ComeBackFrame_OnShow()
	-- 回归弹窗曝光
	statisticsGameEventNew(1030, get_game_lang())
	-- 刷新联机大厅房间列表
	self.model:RequestCommonRoomList()
end

-- 关闭按钮回调
function ComeBackFrameCtrl:CloseBtn_OnClick()
	GetInst("UIManager"):Close(self.define.uiName)
end

-- 进入房间按钮回调
function ComeBackFrameCtrl:EnterRoomBtn_OnClick()
	-- "冒险回归"按钮点击回调上报
	statisticsGameEventNew(1308, get_game_lang())

	-- 如果没有请求到数据就暂不处理
	if not self.model:GetRequestStatus() then
		ShowGameTips(GetS(35888))
		return
	end

	-- 依次尝试进入
	local RoomList = self.model:GetRequestRoomList()
	local count = self.model:GetRequestRoomCount()
	local index = self.model:GetRequestRoomIndex()

	if count > 0 and index <= count and RoomList and RoomList[index] then

		-- 尝试进入房间
		AllRoomManager:EnterRoom(RoomList[index], false)
		self.model:SetRequestRoomIndex(index)

		local btn = this
		btn:Disable(true)

		-- 启动5秒倒计时，避免陷入死循环
		local interval = 5
		threadpool:work(function()
			while true do
				threadpool:wait(0.5)
				interval = interval - 0.5
				
				-- 已经成功进入房间就停止倒计时
				if self.model:GetRequestStatus() then
					return
				end

				-- 5秒种还未请求成功就不处理，避免陷入循环
				if interval < 0 then
					btn:Enable()
					ShowGameTips(GetS(35888))
					return
				end
			end
		end)
	elseif count == 0 or index > count then 
		-- 如果获取的房间列表未空，或者遍历房间列表结束仍为成功进入，则重新获取房间列表
		self.model:RequestCommonRoomList()
		self.model:SetRequestRoomIndex(1)
		ShowGameTips(GetS(35888))
		return
	end
end

-- 标记进入房间成功
function ComeBackFrameCtrl:EnterRoomSuccess(result, cid)
	statisticsGameEventNew(1031, get_game_lang(), cid, result)
	self.view:GetEnterRoomBtn():Enable()
	self:CloseBtn_OnClick()
end

-- 标记进入房间失败
function ComeBackFrameCtrl:EnterRoomFail(result, cid)
	statisticsGameEventNew(1031, get_game_lang(), cid, result)
	self.model:SetRequestStatus(false)
	self.view:GetEnterRoomBtn():Enable()
	ShowGameTips(GetS(35888))
end

-- 获取房间列表数据成功
function ComeBackFrameCtrl:EnterRoomHandle()
	
	local curVersion = ClientMgr:clientVersion()
	local RoomList = {}
	local count = 0

	-- 筛选房间列表
	-- 1.没有密码 2.房间没有满人 3.客户端版本匹配
	for i = 1, #AllRoomManager.RoomsCache do
		local roomCache = AllRoomManager.RoomsCache[i]
		if roomCache then
			
			-- 普通房间
			if roomCache.type == AllRoomManager.RoomType.Normal then
				local roomDesc = AccountManager:getIthRoom(roomCache.roomid-1)
				if roomDesc then
					local t_extra = JSON:decode(roomDesc.extraData)
					local isVer = true
					if t_extra then
						local myVer = math.floor(curVersion/256)
						local roomVer = math.floor(ClientMgr:clientVersionFromStr(t_extra.version)/256)
						isVer = (myVer == roomVer) 	-- 版本号匹配						
					end
					-- 过滤需要输入密码和人数未满的房间
					if isVer and roomDesc.nplayers and roomDesc.maxplayers then	
						if isVer and roomDesc.nplayers < roomDesc.maxplayers then	
							local str = roomCache.extraData				
							if roomDesc.password == nil or roomDesc.password == "" then  -- 无需密码
								count = count + 1
								RoomList[count] = i
							elseif Room_Data.password_record[roomDesc.owneruin] then     -- 已经登陆过，不需要再次输入密码
								count = count + 1
								RoomList[count] = i
							end
						end
					end
				end
				
			-- 云服
			elseif roomCache.type == AllRoomManager.RoomType.CloudServer then
				local roomDesc = AllRoomManager.CSRoomsList[roomCache.roomid]
				if roomDesc then
					local isVer = true
					if roomDesc.ver then
						local myVer = math.floor(curVersion/256)
						local roomVer = math.floor(ClientMgr:clientVersionFromStr(roomDesc.ver)/256)
						isVer = myVer == roomVer -- 版本号匹配
					end

					-- 过滤需要输入密码和人数未满的房间
					if isVer and roomDesc.player_count and roomDesc.player_max then
						if isVer and roomDesc.player_count < roomDesc.player_max then					
							if roomDesc.password == nil or roomDesc.password == "" then  -- 无需密码
								count = count + 1
								RoomList[count] = i
							elseif Room_Data.password_record[roomDesc.owneruin] then     -- 已经登陆过，不需要再次输入密码
								count = count + 1
								RoomList[count] = i
							end
						end
					end								
				end							
			end

		end
	end

	self.view:GetEnterRoomBtn():Enable()
	self.model:SetRequestStatus(true)
	self.model:SetRequestRoomList(RoomList)
end
