--新版玩家地图存档列表功能总开关
function isEnableNewLobby()
	return false
end

-- 显示主界面
function ShowLobby()
	if isEnableNewLobby and isEnableNewLobby() then
		if GetInst("UIManager"):GetCtrl("lobbyMapArchiveList","uiCtrlOpenList") then
			GetInst("UIManager"):GetCtrl("lobbyMapArchiveList"):Refresh()
		else
			GetInst("UIManager"):Open("lobbyMapArchiveList")
		end
	else
		getglobal("LobbyFrame"):Show()
	end
end

-- 隐藏主界面
function HideLobby()
	local ctrl = GetInst("UIManager"):GetCtrl("lobbyMapArchiveList", "uiCtrlOpenList")
	if ctrl then
		GetInst("UIManager"):Close("lobbyMapArchiveList")
	end

	if GetInst("UIManager"):GetCtrl("MapDetailInfo", "uiCtrlOpenList") then
		GetInst("UIManager"):Close("MapDetailInfo")
	end
	
	if IsUIFrameShown("LobbyFrame") then
		getglobal("LobbyFrame"):Hide()
	end
end

-- 主界面是否显示中
function IsLobbyShown()
	if isEnableNewLobby and isEnableNewLobby() then
		return IsUIFrameShown("lobbyMapArchiveList")
	else
		return IsUIFrameShown("LobbyFrame")
	end
end

-- 显示主界面
function ShowMapDetailInfo()
	if isEnableNewLobby and isEnableNewLobby() then
		if GetInst("UIManager"):GetCtrl("MapDetailInfo","uiCtrlOpenList") then
			GetInst("UIManager"):GetCtrl("MapDetailInfo"):Refresh()
		else
			GetInst("UIManager"):Open("MapDetailInfo")
		end
	else
		getglobal("ArchiveInfoFrame"):Show()
	end
end

-- 隐藏主界面
function HideMapDetailInfo()
	if GetInst("UIManager"):GetCtrl("MapDetailInfo", "uiCtrlOpenList") then
		GetInst("UIManager"):Close("MapDetailInfo")
	end
	
	if IsUIFrameShown("ArchiveInfoFrame") then
		getglobal("ArchiveInfoFrame"):Hide()
	end
end

-- 主界面是否显示中
function IsMapDetailInfoShown()
	if isEnableNewLobby and isEnableNewLobby() then
		return IsUIFrameShown("MapDetailInfo")
	else
		return IsUIFrameShown("ArchiveInfoFrame")
	end
end