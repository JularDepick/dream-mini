if not class then return end 
return class.define('DeveloperMgr', {
	uid = nil,
	username = nil,
	
	constructor = function (self)
        --{{{
	
        --}}}
    end,
	
	destroy = function (self)
        --{{{
       
        --}}}
    end,
	
	
	 --{{{	 
	requestCreateWorld  = function (self,worldtype,worldname,terrtype,long, width)
        --{{{		 
		  local landformsBit = 0; --GetWorldRuleLandformsBit();	
		  local owid = AccountManager:requestCreateWorldMap(worldtype, worldname, terrtype,AccountManager:getRoleModel(), long, width, landformsBit) 
		  return ErrorCode.OK,owid	  
        --}}}
    end,
	
	requestCreateWorldByEducation  = function (self, modelid,skinid,worldname,terrainType,length, width, landformsBitStr, monBitStr)
		MCodeMgr:setStageState(true);
		local t_landforms= split( landformsBitStr, "," )
		local t_mon = split( monBitStr, "," )

		local Landforms_Max_Num = 9;
		local t_LandformsBit = {BIOME_PLAINS, BIOME_DESERT, BIOME_FOREST, BIOME_SWAMPLAND, BIOME_OCEAN, BIOME_EXTREMEHILLS, BIOME_TAIGA, BIOME_JUNGLE, BIOME_BASIN}

		local landformsBit = 0;
		for i=1, Landforms_Max_Num do
			if tonumber(t_landforms[i]) == 0 then
				landformsBit = landformsBit + 2^t_LandformsBit[i];
			end
		end

		local monBit = 0;
		if tonumber(t_mon[1]) == 0 then
			monBit = monBit + 2^1;
		end
		if tonumber(t_mon[2]) == 0 then
			monBit = monBit + 2^0;
		end

		if getglobal("LoginScreenFrame"):IsShown() then
			ClientMgr:startDirectGame();
		else	
			if not ClientMgr:isMobile() then
				ClientMgr:gotoGame("none");
			end
		end

		if isEducationalVersion then
			MCodeMgr:setMapLoadingState(0);
		end

		local owid = AccountManager:requestCreateWorldByEducation(modelid,skinid,4, worldname, terrainType,length, width, landformsBit, monBit);
		if owid > 0 then
			ShowLoadingFrame();
		end
		if HideLobby then
			HideLobby()
		else
			getglobal("LobbyFrame"):Hide();
		end
		if getglobal("LoginScreenFrame"):IsShown() then
			getglobal("LoginScreenFrame"):Hide();
		end	
		return ErrorCode.OK, owid
    end,
	
	requestEnterWorld = function(self, mapid, Yaw, Pitch, mul)
		if isEducationalVersion then
			MCodeMgr:setStageState(true);
			MCodeMgr:setMapLoadingState(0);
			if mapid == 9999999 then --教育版新手引导
				EnterGuideForEduVersion();
				return ErrorCode.OK;
			end
		end
	
		if not ClientCurGame or ClientCurGame:isInGame() then
			ClientMgr:gotoGame("none")
		end
		
		local isSucceed = ErrorCode.FAILED
		
		educationLiteRotate[1] = Yaw;
	    educationLiteRotate[2] = Pitch;
	    educationLiteRotate[3] = mul;
		
		RequestEnterWorld(mapid, false, function(succeed)
			
			if succeed then
				if HideLobby then
					HideLobby()
				else
					getglobal("LobbyFrame"):Hide();
				end	
				if getglobal("LoginScreenFrame"):IsShown() then
					getglobal("LoginScreenFrame"):Hide();
				end
				ShowLoadingFrame();
				isSucceed = ErrorCode.OK
				return ErrorCode.OK
			else
				isSucceed = ErrorCode.FAILED
				return ErrorCode.FAILED;
			end
		end);
		return isSucceed
	end,
	
	requestDeleteWorld = function (self, mapid)
        --{{{
		AccountManager:requestDeleteWorld(mapid);
        --}}}
		return ErrorCode.OK
    end,
	
	getCurWorldMapid = function (self)
        --{{{
		return ErrorCode.OK, AccountManager:getCurWorldId(), AccountManager:getMapPath(AccountManager:getCurWorldId());
        --}}}
    end,
	
	getOneMapPath = function (self,wid)
		return ErrorCode.OK, AccountManager:getOneMapPath(wid);
	end,
	
	saveWorldForNewMap = function (self)
		local owid = AccountManager:saveWorldForNewMap();
		if owid == 0 then
			return ErrorCode.FAILED
		else
		   CSOWorld:onSyncMyWorldFromServerFinish();
		   return ErrorCode.OK, owid;
		end
	end,
	--for minicode
	reqPreUpload = function (self,owid,activity)
		local result = CSOWorld:reqPreUpload(owid,activity);
		if result then
			return ErrorCode.OK
		else
			return ErrorCode.FAILED
		end

		return ErrorCode.FAILED
	end,
	--for minicode
	setCurWorldDescName = function (self,worldName)
		local result = AccountManager:setCurWorldName(worldName);

		if result then
			return ErrorCode.OK
		else
			return ErrorCode.FAILED
		end
		return ErrorCode.FAILED
	end,
	--for minicode
	getHttpTypeServer = function (self,type)

		local str;
		if type == 1 then
			str = CSMgr:getHttpAuthServer()
		elseif type == 2 then
			str = CSMgr:getHttpVCServer()
		elseif type == 3 then
			str = CSMgr:getHttpMapServer()
		elseif type == 4 then--for minicode
			str = CSMgr:getHttpMiniCodeServer()
		elseif type == 5 then--for minicode
			str = CSMgr:getHttpMiniCodeUploadImg()		
		elseif type == 6 then
			str = CSMgr:getHttpMiniCodeShare()
		end
		return ErrorCode.OK,str;
		
	end,

}, class.ServiceBase)
