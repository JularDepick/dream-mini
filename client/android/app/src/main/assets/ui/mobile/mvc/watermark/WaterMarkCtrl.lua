
--声明
local WaterMarkCtrl = Class("WaterMarkCtrl",ClassList["UIBaseCtrl"])

--创建
function WaterMarkCtrl:Create(param)
	return ClassList["WaterMarkCtrl"].new(param)
end

--初始化
function WaterMarkCtrl:Init(param)
	--界面常量定义
	--所有英文字母
	self.define.t_AllCharactors = {"A","B","C","D","E","F","G","H","I","J","K","L","M",
								"N","O","P","Q","R","S","T","U","V","W","X","Y","Z"}
	-- 单机、联机 字母表
	self.define.t_PlayCharactors = {
		[1] = {"A","B","C","D","E","F","G","H"},
		[2] = {"I","J","K","L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z"}
	}

	--协作模式和联机模式字母表
	self.define.t_GameModeCharactors = {
		[1] = {"A","B","C","D","E","F","G","H","I","J","K"},
		[2] = {"L","M","N","O","P","Q","R","S","T","U","V","W","X","Y","Z"}
	}

	-- 加密串
	self.define.auth = "8qUwgAm9vA3oAYGi"
end

--启动
function WaterMarkCtrl:Start()

end

--刷新
function WaterMarkCtrl:Refresh()
	self:UpdateInfoAuth()
	self:UpdateInfoTime()
end

--重置
function WaterMarkCtrl:Reset()

end 

--注册事件监听
function WaterMarkCtrl:Register()

end

function WaterMarkCtrl:OnShow()
	local type = IsArchiveMapCollaborationMode() and 1 or 2
	local rand = math.random(1, #(self.define.t_GameModeCharactors[type]))
	local mode = self.define.t_GameModeCharactors[type][rand] or ""
	self.define.mode = mode
end
--处理事件监听
function WaterMarkCtrl:HandleEvent()

end

--生成随机字母
function WaterMarkCtrl:GenerateRandomCharactor()
	local type = AccountManager:getMultiPlayer() > 0 and 2 or 1
	--print("WaterMarkCtrl:GenerateRandomCharactor() client type", type)
	local flag_1 = math.random(1, #(self.define.t_PlayCharactors[type]))
	local flag_2 = math.random(1,99)
	local isOddNumber = flag_2 % 2 == 1 and true or false
	-- 判断是不是自己的地图  数字1~99  单数为自己，双数为他人地图
	--local worldDesc = AccountManager:getCurWorldDesc();
	local ownMap = 0;
	local realowneruin = WorldMgr:getRealOwnerUin()
	--print("WaterMarkCtrl:GenerateRandomCharactor() realowneruin", realowneruin)
	if realowneruin == AccountManager:getUin() then
		--print("WaterMarkCtrl:GenerateRandomCharactor() ownMap true")
		ownMap = isOddNumber and 0 or -1;
	else
		--print("WaterMarkCtrl:GenerateRandomCharactor() ownMap false")
		ownMap = not isOddNumber and 0 or (flag_2 == 1 and 1 or -1)
	end

	return self.define.t_PlayCharactors[type][flag_1], flag_2 + ownMap
end

function WaterMarkCtrl:UpdateInfoAuth()
	local flag1, flag2 = self:GenerateRandomCharactor()
	--print("WaterMarkCtrl:Refresh()", flag1, flag2)
	local param1 = flag1..flag2
	local auth1 = LuaInterface:string2Int(param1..self.define.auth)
	local auth2 = LuaInterface:string2Int(GetMyUin()..self.define.auth)
	--print(auth1, auth2)
	auth1 = math.mod(auth1, 26) + 1
	auth2 = auth2 % 26 + 1
	--print(auth1, auth2)
	local realowneruin = WorldMgr:getRealOwnerUin()
	realowneruin = realowneruin > 0 and realowneruin or 0
	param1 = param1 .. self.define.t_AllCharactors[auth1] .. self.define.t_AllCharactors[auth2]..realowneruin..self.define.mode
	--print(param1)
	self.view:UpdateInfoAuth_UI(param1)
end

function WaterMarkCtrl:UpdateInfoTime()
	threadpool:work(function()
		while( true )
		do
			local time = AccountManager:getSvrTime();
			local timeText = "N/A";
			if time > 0 then
				timeText ="["..os.date("%m", time).."/"..os.date("%d", time).."]" .. os.date("%H", time)..":"..os.date("%M", time).."#n";
			end
			local text = GetMyUin() .. "    "..timeText.." "..get_game_env().."   ["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"
			local isOversea = get_game_env() >= 10
			if isOversea then
				text = GetMyUin() .. "    "..timeText.." "..get_game_env().."  [" .."Global" .. "]" .."["..ClientMgr:getApiId().."]"..ClientMgr:clientVersionToStr(ClientMgr:clientVersion()).."#n"	
			end
			self.view:UpdateInfoTime_UI(text)
			--print("WaterMarkCtrl:UpdateInfoTime()",time)
			threadpool:wait(10)
		end
	end
	)
end