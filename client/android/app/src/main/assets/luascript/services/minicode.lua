if not class then return end

return class.define('MiniCode', {
----------------------------------------[[开发者VM和普通VM都使用]]---------------------------------------
	checkPosition = function(self,x,y,z,roleId)
		if roleId then
			return MCodeMgr:checkPosition(x,y,z,roleId)
		else
			return MCodeMgr:checkPosition(x,y,z)
		end
	end,

	checkPositionRange = function(self,x1,y1,z1,x2,y2,z2,roleId)
		if roleId then
			return MCodeMgr:checkPositionRange(x1,y1,z1,x2,y2,z2,roleId)
		else
			return false;
		end
	end,

	checkBlock = function(self,x,y,z,blockId)
		if blockId then
			return MCodeMgr:checkBlock(x,y,z,blockId)
		else
			return MCodeMgr:checkBlock(x,y,z)
		end
	end,

	--忽略鼠标左右键响应
	setMouseFilter = function(self,isFilter,_type)
		if _type then
			MCodeMgr:setMouseFilter(isFilter,_type)
		else
			MCodeMgr:setMouseFilter(isFilter)
		end
		return ErrorCode.OK
	end,
	--设置时间。取值0.1至10
	setTime = function(self,value)
		MCodeMgr:setTime(value)
	end,
	--设置天气。取值：阴晴交错60晴天10雨天11
	setWeather = function(self,value)
		MCodeMgr:setWeather(value)
	end,
	--视角。0为第一人称。1为第三人称(背视角)，2为正视角
	setView = function(self,value,needSave)
		if needSave then
			MCodeMgr:setView(value,true)
		else
			MCodeMgr:setView(value)
		end
	end,

	getView = function(self)
		if CurMainPlayer then
			return CurMainPlayer:getViewMode()
		else
			return 0;
		end
	end,

	--相似度检测
	getSimilarity = function(self,pos1,pos2,pos3,sameBlock)
		return MCodeMgr:getSimilarity(pos1,pos2,pos3,sameBlock)
	end,

	allowFlying = function(self,canFly)
		MCodeMgr:allowFlying(canFly);
	end,

	setVisible_backpack = function(self,isVisible)
		if isVisible then
			getglobal("PlayShortcut"):Show();
			getglobal("PlayMainFrameBackpack"):Show()
			MCodeMgr:setRule(-3,true)		
		else
			getglobal("PlayShortcut"):Hide();
			getglobal("PlayMainFrameBackpack"):Hide()	
			MCodeMgr:setRule(-3,false)
		end
		return ErrorCode.OK
	end,
	setVisible_noticeboard = function(self,isVisible)
		if isVisible then
			IsHideUI = false
			getglobal("ChatContentFrame"):Show();	
		else
			IsHideUI = true
			getglobal("ChatContentFrame"):Hide();
		end
	end,
	doAction = function(self, nSeq, JsonStr, nSeq1)
		return MCodeMgr:doAction(nSeq, JsonStr, nSeq1);
	end,
	
	jimuLuaReflectToJs = function(self, strParams)
		return MCodeMgr:jimuLuaReflectToJs(strParams);
	end,
	
	setJimuRunning = function(self, b)
		return MCodeMgr:setJimuRunning(b);
	end,
	
	checkNextMoveAvailableForLua = function(self, checkDir, roleInstID)
		return MCodeMgr:checkNextMoveAvailableForLua(checkDir, roleInstID);
	end,
	
	miniCodeCallBack = function(self, nSeq, JsonStr)
		return MCodeMgr:miniCodeCallBack(nSeq, JsonStr);
	end,
	setTimerId = function(self, timerId)
		return MCodeMgr:setTimerId(timerId)
	end,
	setPlayerBackpackPriority = function(self, priority)
		return MCodeMgr:setPlayerBackpackPriority(priority)
	end,

----------------------------------------[[仅普通VM使用]]---------------------------------------
	--沿x轴移动num个格子
	moveAlongX = function(self,objId,distance,exid,exid1,jimu)
		exid = exid or 0
		exid1 = exid1 or 0
		local role = MCodeMgr:getRoleByObjId(objId)
		if role then
			role:walkRight(distance, exid, exid1,jimu)
			return ErrorCode.OK
		end	
		return ErrorCode.FAILED
	end,
	--沿y轴移动num个格子
	moveAlongY = function(self,objId,distance,exid,exid1,jimu)
		exid = exid or 0
		exid1 = exid1 or 0
		local role = MCodeMgr:getRoleByObjId(objId)
		if role then
			role:walkAlongY(distance, exid, exid1,jimu)
			return ErrorCode.OK
		end	
		return ErrorCode.FAILED
	end,
	--沿z轴移动num个格子
	moveAlongZ = function(self,objId,distance,exid,exid1,jimu)
		exid = exid or 0
		exid1 = exid1 or 0
		local role = MCodeMgr:getRoleByObjId(objId)
		if role then
			role:walkUp(distance, exid, exid1,jimu)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	--关卡专用，之前针对BattleEndFrame的改动是四子棋用的。四子棋见C++里endGame接口。
	showBattleEndFrame = function(self,isShow,_type)
		local f = function(isShow,_type)
			if isShow then
				_G.MiniCodeGuanQiaFrame = true;
				CurMainPlayer:setGameResults(1)
				WorldMgr:getGameMakerManager():doGameEnd();

				if _type == 2 then
					--local screenWidth = GetScreenWidth() --使用-screenWidth/4不行，手机上显示熊猫都跑到手机边缘了
					getglobal("BattleEndFrameView"):setActorPosition(-130, -15, 500, 0)	
				else
					getglobal("BattleEndFrameView"):setActorPosition(0, -15, 500, 0)
				end
				
				--getglobal("BattleEndFrameCloseBtn"):Hide();	--无效，需要在battle.lua里设置		
			else
				_G.MiniCodeGuanQiaFrame = false;
				local view = getglobal("BattleEndFrameView");
				for i=1, 6 do
					local body = view:getActorbody(i-1)
					if body then
						body:detachUIModelView(view, i-1);
					end
				end
				getglobal("BattleFrame"):Hide();
				getglobal("BattleEndFrame"):Hide();
				getglobal("BattleEndFrameSpectatorModeBtn"):Hide();
				HideUI2GoMainMenu();		
			end
		end
		pcall(f, isShow,_type);
		return ErrorCode.OK
	end,

	interfaceInteraction = function (self,_type)
		HideWebView_Edu();
		if _type == 1 then
			GongNengFramePluginLibBtn_OnClick()
			return ErrorCode.OK
		elseif _type == 2 then
			GongNengFrameModelLibBtn_OnClick()
			return ErrorCode.OK
		elseif _type == 3 then
			GongNengFrameRuleSetGNBtn_OnClick()
			return ErrorCode.OK
		elseif _type == 4 then
			threadpool:work(function() GongNengFrameDeveloperStoreBtn_OnClick() end)
			return ErrorCode.OK
		end
		return ErrorCode.FAILED
	end,

	showRedArrowForGuide = function (self,_show)
		if not getglobal("ToolShortcut2PointArrowForEdu") then
			return ErrorCode.FAILED
		end

		if _show then
			getglobal("ToolShortcut2PointArrowForEdu"):Show();
		else
			getglobal("ToolShortcut2PointArrowForEdu"):Hide();
		end
		return ErrorCode.OK
	end,

}, class.ServiceBase)
