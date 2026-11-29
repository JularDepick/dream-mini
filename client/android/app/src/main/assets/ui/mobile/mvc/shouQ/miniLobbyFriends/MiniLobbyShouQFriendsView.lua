--声明
local MiniLobbyShouQFriendsView = Class("MiniLobbyShouQFriendsView",ClassList["UIBaseView"])

--创建
function MiniLobbyShouQFriendsView:Create(param)
	return ClassList["MiniLobbyShouQFriendsView"].new(param)
end

--初始化
function MiniLobbyShouQFriendsView:Init()
	self.ListView = getglobal("MiniLobbyShouQFriendsFriendsHeadFrameList")
	self.FriendsHeadFrame = getglobal("MiniLobbyShouQFriendsFriendsHeadFrame")
	self.FriendsHeadFrameNum = getglobal("MiniLobbyShouQFriendsFriendsHeadFrameNum")
	self.FriendsHeadFrameTitleBkg = getglobal("MiniLobbyShouQFriendsFriendsHeadFrameTitleBkg")
	self.PullBtnNormal = getglobal("MiniLobbyShouQFriendsFriendsHeadFramePullBtnNormal")
	self.PullBtnPushedBG = getglobal("MiniLobbyShouQFriendsFriendsHeadFramePullBtnPushedBG")

	self.spreadViewState = false
end


--展开好友列表展示界面
function MiniLobbyShouQFriendsView:SpreadView()
	self.FriendsHeadFrame:SetSize(444, 435);
	self.FriendsHeadFrameTitleBkg:SetSize(442, 56);
	self.PullBtnNormal:setUvType(0)
	self.PullBtnPushedBG:setUvType(0)

	self.spreadViewState = true
	UIFrameMgr:UpdateChangedFrames()
end

--缩回好友列表展示界面
function MiniLobbyShouQFriendsView:ShrinkView()
	self.FriendsHeadFrame:SetSize(100, 433);
	self.FriendsHeadFrameTitleBkg:SetSize(98, 56);
	self.PullBtnNormal:setUvType(4)
	self.PullBtnPushedBG:setUvType(4)

	self.spreadViewState = false
	UIFrameMgr:UpdateChangedFrames()
end

--设置好友上线数量
function MiniLobbyShouQFriendsView:SetFriendsHeadFrameNum(text)
	if text then
		self.FriendsHeadFrameNum:SetText(text)
	end
end

--获取滑动列表
function MiniLobbyShouQFriendsView:GetListView()
	return self.ListView
end

--初始化滑动列表
function MiniLobbyShouQFriendsView:InitListView()
	local listview = self.ListView
	local listWidth = listview:GetRealWidth2()
	local listHeight = listview:GetRealHeight2()
	listview:initData(listWidth, listHeight, 5, 1)
end

--刷新单个格子数据
function MiniLobbyShouQFriendsView:RefreshItem(cell, data)
	if cell and data then
		local fridData = data
		local cellName = cell:GetName()
		local statusObj = getglobal(cellName.."HeadStatus")
		local mainBkgObj = getglobal(cellName.."MainBkg")
		local mainNameObj = getglobal(cellName.."MainName")
		local mainRemarksObj = getglobal(cellName.."MainRemarks")
		local invitationBtnObj = getglobal(cellName.."InvitationBtn")
		local MiniNickname  = ReplaceFilterString(fridData.name) or ""
		local QQNickName    = ReplaceFilterString(fridData.QQNickName) or ""

		cell:SetClientString(fridData.uin)
		threadpool:work(function ()
			UpdateFriendHeadButton(cellName.."Head", fridData)
		end)

		if self.spreadViewState then
			local MiniNicknameWidth = mainNameObj:GetTextExtentWidth(MiniNickname)
			local QQNickNameWidth = mainRemarksObj:GetTextExtentWidth(QQNickName)
			local sublen = 5*3
			if MiniNicknameWidth > mainNameObj:GetWidth() then
				MiniNickname = GetFriendSubNickName(MiniNickname,sublen)
			end

			if QQNickNameWidth > mainRemarksObj:GetWidth() then
				QQNickName = GetFriendSubNickName(QQNickName,sublen)
			end

			if QQNickName ~= "" then
				QQNickName = "(" .. QQNickName .. ")"
			end
			mainBkgObj:SetSize(431, 88)
			mainNameObj:SetText(MiniNickname)
			mainRemarksObj:SetText(QQNickName)
		else
			mainBkgObj:SetSize(87, 88)
			mainNameObj:SetText("")
			mainRemarksObj:SetText("")
		end
		
		if fridData.is_online then
			local roomNum = AccountManager:getNumRoom()
			local isInCollaborationMode = false
			if roomNum and roomNum > 0 then
				local roomDesc = AccountManager:getIthRoom(0)
				if roomDesc and roomDesc.connect_mode == 1  then
					isInCollaborationMode = true
				end
			end
			if fridData.is_ingame and not isInCollaborationMode then
				statusObj:SetText(GetS(4711))
				statusObj:SetTextColor(255, 218, 11)
			else
				statusObj:SetText(GetS(4715))
				statusObj:SetTextColor(90, 234, 11)
			end
			invitationBtnObj:Hide()
			mainBkgObj:SetTextureTemplate("TemplateBigBkg6")
			mainBkgObj:SetGray(false)
			getglobal(cellName.."HeadBkg"):SetGray(false)
			getglobal(cellName.."HeadIcon"):SetGray(false)
			getglobal(cellName.."HeadFrameNormal"):SetGray(false)
			getglobal(cellName.."HeadFramePushedBG"):SetGray(false)
			getglobal(cellName.."HeadStatusBg"):SetGray(false)
		else
			invitationBtnObj:Show()
			statusObj:SetText(GetS(4716))
			statusObj:SetTextColor(255, 255, 255)
			mainBkgObj:SetTextureTemplate("TemplateBigBkg12")
			mainBkgObj:SetGray(true)
			getglobal(cellName.."HeadBkg"):SetGray(true)
			getglobal(cellName.."HeadIcon"):SetGray(true)
			getglobal(cellName.."HeadFrameNormal"):SetGray(true)
			getglobal(cellName.."HeadFramePushedBG"):SetGray(true)
			getglobal(cellName.."HeadStatusBg"):SetGray(true)

		end
	end
end