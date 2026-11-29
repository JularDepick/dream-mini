--声明
local SwitchAccountUIModel = Class("SwitchAccountUIModel",ClassList["UIBaseModel"])

--创建
function SwitchAccountUIModel:Create(param)
	return ClassList["SwitchAccountUIModel"].new(param)
end

--初始化
function SwitchAccountUIModel:Init()
	self.data.lastLoginAccountRecord = {}
	self.data.accountHistory = {}
	self.data.curSelectedAccountRecord = {}
end

function SwitchAccountUIModel:GetAccountHistory()
	self.data.lastLoginAccountRecord = {}
	self.data.accountHistory = {}
	if AccountManager and AccountManager.uin_history then
		local SrcHistory = AccountManager:uin_history()
		if SrcHistory and next(SrcHistory) then
			self.data.lastLoginAccountRecord = SrcHistory.last_login
			if SrcHistory.history and next(SrcHistory.history) then
				for key,value in pairs(SrcHistory.history) do
					local history_item = {
						uin = key,
						data = value
					}
					table.insert(self.data.accountHistory, history_item)
				end
			end
		end
	end
	return self.data.accountHistory,self.data.lastLoginAccountRecord
end

function SwitchAccountUIModel:RemoveAccountHistoryByUin(uin)
	local env = get_game_env();
	if env == 10 then
		if (not NewLoginSystem_CheckEmailValid(tostring(uin))) and (not NewLoginSystem_CheckMinihaoValid(tostring(uin))) then
			ShowGameTips(GetS(6561), 3);
			return false
		end
	else
		if NewLoginSystem_CheckMinihaoValid(tostring(uin)) then
			uin = getLongUin(uin);
		else
			ShowGameTips(GetS(6561), 3);
			return false
		end
	end
	if AccountManager and AccountManager.del_uin_history then
		AccountManager:del_uin_history(uin)
	end
	return true
end

function SwitchAccountUIModel:SetCurSelectedAccountRecord(selectedRecord)
	self.data.curSelectedAccountRecord = selectedRecord
end

function SwitchAccountUIModel:GetCurSelectedAccountRecord()
	return self.data.curSelectedAccountRecord
end

