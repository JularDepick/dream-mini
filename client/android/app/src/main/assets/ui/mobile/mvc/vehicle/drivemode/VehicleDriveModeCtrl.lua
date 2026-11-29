--声明
local VehicleDriveModeCtrl = Class("VehicleDriveModeCtrl",ClassList["UIBaseCtrl"])

--创建
function VehicleDriveModeCtrl:Create(param)
	return ClassList["VehicleDriveModeCtrl"].new(param)
end

--初始化
function VehicleDriveModeCtrl:Init(param)

	self.define.MAX_FIRST_LINE_NUM = 16
	self.define.MAX_KEY_NUM		   = 21

	self.define.keyValueToId = {
			[87] 	= 1, 	  --name = "W"			
			[65] 	= 2, 	  --name = "A"			
			[83] 	= 3, 	  --name = "S"			
			[68] 	= 4, 	  --name = "D"			
			[49] 	= 5, 	  --name = "1"			
			[50] 	= 6, 	  --name = "2"			
			[51] 	= 7, 	  --name = "3"			
			[52] 	= 8, 	  --name = "4"			
			[53] 	= 9, 	  --name = "5"			
			[54] 	= 10,	  --name = "6"			
			[55] 	= 11,	  --name = "7"			
			[56] 	= 12,	  --name = "8"			
			[2]	= 13,	  --name = GetS(12011)	
			[81] 	= 14,	  --name = "Q"			
			[82] 	= 15,	  --name = "R"			
			[69] 	= 16,	  --name = "E"			
			[16] 	= 17,	  --name = "Shift"		
			[90] 	= 18,	  --name = "Z"			
			[17] 	= 19,	  --name = "Ctrl"		
			[32] 	= 20,	  --name = "Space"		
			[1] 	= 21,	  --name = GetS(12010)	
	}

	self.define.KeyIdToName = {
		"W"			,   --1
		"A"			,   --2
		"S"			,   --3
		"D"			,   --4
		"1"			,   --5
		"2"			,   --6
		"3"			,   --7
		"4"			,   --8
		"5"			,   --9
		"6"			,   --10
		"7"			,   --11
		"8"			,   --12
		GetS(12011)	,   --13
		"Q"			,   --14
		"R"			,   --15
		"E"			,   --16
		"Shift"		,   --17
		"Z"			,   --18
		"Ctrl"		,   --19
		"Space"		,   --20
		GetS(12010)	,   --21
	}

	self.define.MobileHideKey = {
		BLOCK_VEHICLEENGINE,
		BLOCK_INFINITEENGINE,
		BLOCK_FRONT_LEFT_WHEEL,
		BLOCK_REAR_LEFT_WHEEL,
		BLOCK_FRONT_RIGHT_WHEEL
	}

	getglobal("VehicleDriveMode"):setUpdateTime(0.1);

end


function VehicleDriveModeCtrl:Refresh( ... )
	--print("VehicleDriveModeCtrl Refresh:")

	self.model:InitData()

	local LinkParts = {}
	if not CurMainPlayer then return end
	local vehicle = CurMainPlayer:getDrivingVehicle()
	if vehicle then
		local uin = AccountManager:getUin();
		local jsonstr = vehicle:getDriverSeatKeyData(uin) or nil
		if jsonstr and jsonstr~="" then
			local nodes = JSON:decode(jsonstr)
			local NodeData = nodes["nodes"]
			for i=1,#NodeData do
				local isContinue = false;
				if ClientMgr:isMobile() then
					for idx=1, #(self.define.MobileHideKey) do
						if NodeData[i]["blockid"] == self.define.MobileHideKey[idx] then
							isContinue = true;
							break;
						end
					end
				end
				
				if isContinue == false then
					table.insert(LinkParts,
							{	keyid=NodeData[i]["keyid"], blockid=NodeData[i]["blockid"], 
								x=NodeData[i]["x"], y=NodeData[i]["y"], z=NodeData[i]["z"],
								 index=NodeData[i]["index"], heatpercent=NodeData[i]["heatpercent"], 
								 isthreshold=NodeData[i]["isthreshold"],
								 powerpercent=NodeData[i]["powerpercent"]} )
				end
			end
		end
		--print("LinkParts",LinkParts)
		if #LinkParts <= 0 then return end
		self.model:Refresh(LinkParts)
		local data = self.model:GetKeysData()	
		if data then
			self.view:Refresh(data)
			self.view:UpdateSTrusterSpeedUI(data, self.model:GetSThrusterParts())
			self.view:UpdateOverheatUI(data, self.model:GetoverheatParts())
		end
	end
end


function VehicleDriveModeCtrl:OnUpdate( ... )
	self:Refresh()

end

function VehicleDriveModeCtrl:KeyBtnUpdate( ... )
	local idx = this:GetClientID()
	local keydata = self.model:GetKeyDataByIdx(idx)
	local btndata = self.view:GetBtnByIndex(idx)
	local overheatparts = self.model:GetoverheatParts()
	local blink = false;
	if overheatparts[idx] and keydata[overheatparts[idx]] and keydata[overheatparts[idx]].isThreshold == true then
		if not (AnimMgr.playing and next(AnimMgr.playing)) then
			--print("blink....")
			AnimMgr:playBlink(btndata.Process:GetName(), 1.0, 0.5);
			AnimMgr:playBlink(btndata.CircleBar:GetName(), 1.0, 0.5);
		end
	end
end

function VehicleDriveModeCtrl:KeyBtnClicked( ... )
	local idx = this:GetClientID()
	print("VehicleDriveModeCtrl KeyBtnClicked:",idx)
	self:KeyTrigger(idx, 1, true)
end


function VehicleDriveModeCtrl:KeyBtnMouseDown( ... )
	local idx = this:GetClientID()
	print("VehicleDriveModeCtrl KeyBtnMouseDown:",idx)
	self:KeyTrigger(idx, 0, true)
end


function VehicleDriveModeCtrl:KeyBtnMouseUp( ... )
	local idx = this:GetClientID()
	print("VehicleDriveModeCtrl KeyBtnMouseUp:",idx)
	self:KeyTrigger(idx, 0, false)
end


function VehicleDriveModeCtrl:KeyTrigger(keyidx, Triggertype, active)
	if not CurMainPlayer then return end
	local vehicle = CurMainPlayer:getDrivingVehicle()
	if not vehicle then return end

	local keydata = self.model:GetKeyDataByIdx(keyidx)
	if keydata and #keydata>0 then
		vehicle:TriggerControlKeys(AccountManager:getUin(), keyidx, Triggertype, active)
	end

end