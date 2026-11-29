g_WorldType = {
	OWTYPE_SINGLE = 0, 	      -- 单人模式
	OWTYPE_CREATE = 1,         -- 多人创造模式
	OWTYPE_EXTREMITY = 2,      -- 极限模式
	OWTYPE_CREATE_RUNGAME = 3, -- 由创造模式转的生存
	OWTYPE_GAMEMAKER = 4 ,     -- 自制玩法的编辑模式
	OWTYPE_GAMEMAKER_RUN = 5,  -- 自制玩法的运行模式
	OWTYPE_FREEMODE = 6,       -- 冒险模式之自由模式
	OWTYPE_RECORD = 9,         -- 录像模式
 }

--声明
local ShareArchiveInterface = Class("ShareArchiveInterface")

--实例
local instance = nil

--开关
NewShareArchiveFrame = true;

function IsUseNewShareArchiveFrame()
	return NewShareArchiveFrame;
end

--获取实例
function ShareArchiveInterface:GetInst()
	if instance == nil then 
		instance = ClassList["ShareArchiveInterface"].instance()
	end 
	return instance
end

--初始化
function ShareArchiveInterface:Init()
	self.data = {};

	--默认的开关配置
	self.data.SwitchCfg = {
		--填1全部开 填2仅开白名单 填3全部不开
		map_templated_switch = 3,

		--可上传仅供学习地图的名单
		for_learning_only = {},

		--可上传买断制地图的名单
		buyout = {},
	};
end

----------------------------------------开关配置----------------------------------------
function ShareArchiveInterface:LoadSwitchCfg(serverCfg)
	print("LoadSwitchCfg:");
	print(serverCfg);
	if serverCfg and serverCfg.map_templated_switch then
		self.data.SwitchCfg.map_templated_switch = serverCfg.map_templated_switch;
		
		self.data.for_learning_only = {};
		if serverCfg.for_learning_only then
			for i = 1, #serverCfg.for_learning_only do
				table.insert(self.data.SwitchCfg.for_learning_only, serverCfg.for_learning_only[i]);				
			end
		end

		self.data.buyout = {};
		if serverCfg.buyout then
			for i = 1, #serverCfg.buyout do
				table.insert(self.data.SwitchCfg.buyout, serverCfg.buyout[i]);				
			end
		end
	end
end

--判断用户的上传类型: 返回值: 1:关闭 2:可上传"学习" 3:可上传"买断"
function ShareArchiveInterface:GetUserShareTempType()
	local uin = AccountManager:getUin();

	if self.data.SwitchCfg.map_templated_switch == 1 then
		return 3;
	end

	if self.data.SwitchCfg.map_templated_switch == 3 then
		return 1;
	end

	if self.data.SwitchCfg.map_templated_switch == 2 then
		for i = 1, #self.data.SwitchCfg.buyout do
			if self.data.SwitchCfg.buyout[i] == uin then
				return 3;
			end
		end
	end

	if self.data.SwitchCfg.map_templated_switch == 2 then
		for i = 1, #self.data.SwitchCfg.for_learning_only do
			if self.data.SwitchCfg.for_learning_only[i] == uin then
				return 2;
			end
		end
	end

	return 1;
end

----------------------------------------全局函数----------------------------------------
--获取存档模板的状态
function ShareArchiveInterface:GetArchiveTemplateType(owid)
	local isTemplate = false;
	local templateType = 0;

	if owid then
		local worlddesc = AccountManager:getMyWorldList():findWorldDesc(owid);

		if worlddesc then
			local uin = AccountManager:getUin();
			local realowneruin = worlddesc.realowneruin;

			if uin == realowneruin then
				isTemplate = false;
				templateType = worlddesc.TempType;
			else
				if worlddesc.TempType > 0 then
					isTemplate = true;
				end

				templateType = worlddesc.TempType;
			end
		end
	end

	return isTemplate, templateType;
end

--判断是否可作为模板分享
function ShareArchiveInterface:CanSharedForTemplate(worlddesc)
	if worlddesc then
		local curWorldType = worlddesc.worldtype;

		if curWorldType == g_WorldType.OWTYPE_GAMEMAKER or curWorldType == g_WorldType.OWTYPE_GAMEMAKER_RUN then
			return true;
		end
	end

	return false;
end

--TODO:新版接口, 后面老的'ShareMap()'可以删除
function ShareArchiveInterface:NewShareMap(worldId, ShareParam)
	-- local archiveData = GetOneArchiveData(archiveIndex);
	-- local worldInfo = AccountManager:getMyWorldList():getWorldDesc(archiveData.index-1)
	local worldInfo = AccountManager:findWorldDesc(worldId);

	if worldInfo and ShareParam then
		local worldName = ShareParam.name;
		local text = ShareParam.desc;
		local open = ShareParam.open;	--open  1=公开投稿 2=不可见 3=仅搜索可见
		local canrecord = ShareParam.canrecord;
		local ShareArchiveType = ShareParam.label;
		local templateType = ShareParam.templateType;
		local priceType = ShareParam.priceType;
		local price = ShareParam.price;

		local verifyId = worldInfo.fromowid;
		local firstUpload = false
		if not verifyId or verifyId == 0 then
			firstUpload = true
			verifyId = worldInfo.worldid;
		end

		--加强模板类型校验
		if open == 1 then
			--公开
			if worldInfo.pwid > 0 then
				--二创地图
				if templateType ~= worldInfo.TempType then
					templateType = worldInfo.TempType;
				end
			else
				--初创地图
				if templateType > 0 then
					if not self:CanSharedForTemplate(worldInfo) then
						templateType = 0;
					end
				end
			end
		else
			--私有
			templateType = 0;
		end

		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(verifyId)
		if mapIsBreakLaw == 1 then
			ShowGameTips(GetS(10564), 3);
			return;
		elseif mapIsBreakLaw == 2 then
			ShowGameTips(GetS(3634), 3);
			return;
		end

		--敏感词过滤
		if CheckFilterString(worldName.." "..text, false) or FilterMgr.GetFilterScore(worldName) or FilterMgr.GetFilterScore(text) then
			ShowGameTips(GetS(10546), 3) --分享TODO
			return;
		end

		if ModMgr and (ShareArchiveType ~= 9) then
			ModMgr:GetTxtDescInModsOfMapAndSave(verifyId, true, worldInfo._specialType)
		end

		local activity = -1;
		-- if mapservice.curActivityId~=nil and open == 1 then
		-- 	activity = mapservice.curActivityId;
		-- end

		--对语言支持, 地图名和描述
		local MultiLangName = curShareMapInfo.multilangname;
		local MultiLangDesc = curShareMapInfo.multilangdesc;
		print("ShareMap:archiveIndex=", archiveIndex);
		print("ShareMap:multilangname=", MultiLangName);
		print("ShareMap:multilangdesc=", MultiLangDesc);

		--下载的模型检测
		if templateType and templateType == 2 and ArchiveMgr:IsUsedDownloadedCM(worldInfo.worldid) then
			ShowGameTips(GetS(34436), 3);	--有下载的资源
			return;
		end

		local isSuccessful = false;

		if self:NewUploadMap(worldInfo.worldid, open, ShareArchiveType, worldName, text, activity, canrecord, MultiLangName, MultiLangDesc, templateType, priceType, price) then
			isSuccessful = true;
			IsNeedReset = false;
			ShareingMapIndex = archiveIndex;

			if ShareArchiveType == 9 then
				statisticsGameEvent(40003, "%lld", worldInfo.worldid);  --录像上传埋点
			end
			PlayerArchiveUploadMapEvent(worldInfo, ShareParam.label);
			local supportlang = -1;
			if worldInfo.translate_supportlang > math.pow(2,get_game_lang()) then
				supportlang = worldInfo.translate_supportlang
			end
			--ShowGameTips("oioi"..tostring(type))
			if AccountManager:findWorldDesc(worldInfo.worldid) then
				if getglobal("ShareArchiveInfoFrame"):GetClientUserData(1) == 1 then
					statisticsGameEvent(61500,"%s",tostring(supportlang),"%s",tostring(worldInfo.worldid))
				elseif getglobal("ShareArchiveInfoFrame"):GetClientUserData(1) == 2 then
					statisticsGameEvent(61501,"%s",tostring(supportlang),"%s",tostring(worldInfo.worldid))
				end
			end

			--新版埋点
			local tenNum, singleNum = 0,0
			if firstUpload then
				tenNum = 1
			else
				tenNum = 2
			end
			-- 公开
			if open == 1 then
				singleNum = 1
			-- 私密
			elseif open == 2 then
				singleNum = 2
			end
			local cid = worldInfo.worldid
			if cid == 0 or cid ~= worldInfo.fromowid then
				cid = worldInfo.fromowid
			end
			local standby1 = tenNum*10+singleNum
			local data = MiniStandInData()
			data.sceneInfo.scene_id = ""
			data.sceneInfo.card_id = ""
			data.eventinfo.comp_id = ""
			data.eventinfo.event_code = "map_upload"
			data.eventinfo.cid = tostring(cid)
			data.eventinfo.ctype = 1
			data.eventinfo.standby1 = tostring(standby1)
			ReportMgr:standReport(data)

			--把分享选择的选项记录下来
			local k = tostring(worldInfo.worldid);
			local v = JSON:encode {open=open, activityid=activity};
			setkv(k, v, "sharemap_option");
		end

		if ShareParam.callback then
			ShareParam.callback(isSuccessful);
		end
	end
end

--上传地图, 老的"UploadMap'后面可以删掉
function ShareArchiveInterface:NewUploadMap(owid, open, archiveType, worldName, text, activity, canrecord, MultiLangName, MultiLangDesc, templateType, priceType, price)
	if not CheckUin() then
		return;
	end

	local MapMultilingual = GetInst("MapMultilingual")
 	if MapMultilingual and MapMultilingual:CheckMpaNeedUpload(owid) then
 		local nameList = {}
 		local descList = {}
 		if MultiLangName and multilangname ~= "" then
 			nameList = JSON:decode(MultiLangName).textList
 		end
 		if MultiLangDesc and MultiLangDesc ~= "" then
 			descList = JSON:decode(MultiLangDesc).textList
 		end

 		MapMultilingual:AddMpaMultilingual(owid, {Name = { textList = nameList}, Desc = { textList = descList} })
	end

	return AccountManager:requestOpenOWorld(owid, open, archiveType, worldName, text, activity, canrecord, MultiLangName, MultiLangDesc, 0, templateType, priceType, price);
end

--TODO:测试使用模板功能
local m_nTemplateIndex = 0;
function TestUseMapTemplate()
	local owid = nil;

	if ArchiveWorldDesc then
		local worldInfo = ArchiveWorldDesc;
		owid = worldInfo.worldid;
	else
		if CurWorld and CurWorld.getOWID then
			owid = CurWorld:getOWID()
		end
	end

	if owid then
		local worlddesc = AccountManager:getMyWorldList():findWorldDesc(owid);

		if worlddesc then
			local TempType = worlddesc.TempType;

			if m_nTemplateIndex == 0 then
				m_nTemplateIndex = os.time() % 1000
			else
				m_nTemplateIndex = m_nTemplateIndex + 1;
			end
	
			local mapName = "TT" .. m_nTemplateIndex;

			if AccountManager:createWorldTools(owid, mapName) == 0 then
				ShowGameTips("地图迁移成功", 3)
				ShowLoadingFrame();
				HideLobby();
			else
				ShowGameTips("地图迁移失败", 3)
			end

			-- if TempType and TempType > 0 then
				
				
			-- 	-- ReqUseTempMap(worlddesc.fromowid, owid, function (wid)
			-- 	-- 	if wid and AccountManager:requestCreateWorldByTemp(wid, mapName) == 0 then
			-- 	-- 		ShowLoadingFrame();
			-- 	-- 		HideLobby()
			-- 	-- 	end
			-- 	-- end)
			-- else
			-- 	ShowGameTips("不是模板地图", 3);
			-- end
		end
	end
end

