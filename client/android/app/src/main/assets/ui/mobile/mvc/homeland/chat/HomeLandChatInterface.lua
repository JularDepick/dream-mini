
--[[
	家园聊天全局接口
	self.__ctrl--->HomeLandChatCtrl
	本接口的所有函数都建立在self.__ctrl存在的情况下，
	不存在的处理没必要在这个接口里处理路基
--]]
local G_Table = _G
local mnw = G_Table.mnw_my_global
local ChatCfg = G_Table.HomeLandChatCfg
local HomeLandChatInterface = {}

--对应c++listview使用
local listViewFrameName = {
	ChatCfg.UiName.QQPanel.. ChatCfg.UiName.Relative.FriendListView,
	ChatCfg.UiName.MiniPanel.. ChatCfg.UiName.Relative.FriendListView,
	ChatCfg.UiName.HomeLandPanel.. ChatCfg.UiName.Relative.ChatMsgList,
	ChatCfg.UiName.QQPanel.. ChatCfg.UiName.Relative.ChatMsgList,
	ChatCfg.UiName.MiniPanel.. ChatCfg.UiName.Relative.ChatMsgList,
} 


local function isHadCtrl()
	return  GetInst("UIManager"):GetCtrl("HomeLandChat") 
end


--test
function HomeLandChatInterface:sayHello()
	self:my_print("HomeLandChatInterface:sayHello..")
end

--内部函数
function HomeLandChatInterface:__isHadCtrl()
	self.__ctrl = isHadCtrl()
	return  self.__ctrl 
end


--发送中消息动画列表
function HomeLandChatInterface:AddOrDeleteLoadingFlagAnim(kId, v)
	if not self:__isHadCtrl() then
		return
	end

	self.__ctrl.model:AddOrDeleteLoadingFlagAnim(kId, v)
end

--未发送成功消息列表
function HomeLandChatInterface:setMsgSendFailed(kId, v)
	if not self:__isHadCtrl()  then
		return
	end

	self.__ctrl.model:setMsgSendFailed(kId, v)
end

--获取消息是否在未发送成功消息列表中
function HomeLandChatInterface:isMsgSendFailed(kId)
	if not self:__isHadCtrl() then
		return
	end

	self.__ctrl.model:isMsgSendFailed(kId)
end

--获取当前的 chatingfrienduin
function HomeLandChatInterface:getCurChattingFriendUin()
	if not self:__isHadCtrl() then
		return
	end

	return self.__ctrl.model:curChattingFriendUin()
end


--从其他界面通知本界面需要刷新
function HomeLandChatInterface:DoRefresh(...)
	if not self:__isHadCtrl() then
		return
	end
	---ReqSendChatMessage 发送消息返回
	--this:RegisterEvent("GE_UPDATE_CHATMSG")--家园聊天
	--AccountManager.service:listento('friend.msg', OnFriendMsg)--好友聊天

	local paramList = {...}--unpack({...})
	if true then--type(paramList) == "table" then
		if not self:__isHadCtrl() then
			return
		end
		--如果没显示则不执行逻辑
		if not (self.__ctrl.view and self.__ctrl.view.root and self.__ctrl.view.root:IsShown())then
			return
		end
		local cmd = paramList[1]
		if cmd == "chat_content_frame_event" then
			--房间内聊天
			self.__ctrl:RespChatContentFrameEvent()
		-- elseif cmd == "add_chat_msg" then
			-- self.__ctrl:DoAddChatMsg(paramList[2])
		elseif cmd == "req_send_msg" then
			self.__ctrl:ReqSendChatMsg(paramList[2])
		elseif cmd == "resp_send_msg" then
			self.__ctrl:RespSendChatMsg(paramList[2])
		elseif cmd == "on_friend_notify" then
			self.__ctrl:OnFriendNotify(paramList[2])
		elseif cmd == "on_friend_msg" then
			self.__ctrl:OnRecvFriendMsg(paramList[2])
		elseif cmd == "req_chat_msg" then
			self.__ctrl:Refresh()
		elseif cmd == "permits_change" then
			self.__ctrl:OnPermitsChange()
		elseif cmd == "on_qq_friend_info" then
			self.__ctrl:OnQQFriendInfoRefresh()
		end
	end

	-- return self.__ctrl:Refresh()
end

--测试
function HomeLandChatInterface:Test()
	if not self:__isHadCtrl() then
		return
	end

	return self.__ctrl:Test()
end


local __obj = mnw.interface:inherit({HomeLandChatInterface})
--只提供一个外部调用接口
function HomeLandChatCall(funName, ...)
	--家园的开关控制开启
	if not (IsEnableHomeLand and IsEnableHomeLand()) then
		return
	end
	
	if not __obj or not type(__obj.funName) == "function" then
		print("HomeLandChatCall error ", tostring(__obj), "-", tostring(funName), "-", ...)
		return
	end
	-- __obj:my_print("HomeLandChatCall-->", funName, ...)

	return __obj[funName](__obj, ...)
end


--listview begin---------------------------------------------------------
--listview 全局函数初始化
for _, frameName in pairs(listViewFrameName) do
	G_Table[frameName .."_tableCellAtIndex"] = function (tableView, index)
		local ctrl = isHadCtrl()
		if ctrl then
			return ctrl:TableCellAtIndex(tableView, index)
		end
	end
	G_Table[frameName .."_numberOfCellsInTableView"] = function (tableView, index)
		local ctrl = isHadCtrl()
		if ctrl then
			return ctrl:NumberOfCellsInTableView(tableView, index)
		end
		return 0
	end
	G_Table[frameName .."_tableCellSizeForIndex"] = function (tableView, index)
		local ctrl = isHadCtrl()
		if ctrl then
			return ctrl:TableCellSizeForIndex(tableView, index)
		end
		return 0,0,0,0
	end
	G_Table[frameName .."_tableCellWillRecycle"] = function (tableView, cell)
		local ctrl = isHadCtrl()
		if ctrl then
			ctrl:TableCellWillRecycle(tableView, cell)
		end
	end
	G_Table[frameName .."_tableCellTouched"] = function (tableview, cell)
		local ctrl = isHadCtrl()
		if ctrl then
			ctrl:TableCellTouched(tableview, cell)
		end
	end

	G_Table[frameName .."_scrollViewDidScroll"] = function (tableview, cell)
		local ctrl = isHadCtrl()
		if ctrl then
			ctrl:ScrollViewDidScroll(tableview, cell)
		end
	end
	

end
--listview end------------------------------------------------------



