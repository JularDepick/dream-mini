--声明
local CloudServerCreateRoomCtrl = Class("CloudServerCreateRoomCtrl",ClassList["UIBaseCtrl"])
--创建
function CloudServerCreateRoomCtrl:Create(param)
	return ClassList["CloudServerCreateRoomCtrl"].new(param)
end
--初始化
function CloudServerCreateRoomCtrl:Init(param)
	self.define.Infos = {
		{filterType = 2, bHide = false, nameID = 418, normalIcon = "icon_adv_d",    checkIcon = "icon_adv_d",    iconW="44", iconH="44",},		--冒险
		{filterType = 3, bHide = false, nameID = 419, normalIcon = "icon_create_d", checkIcon = "icon_create_d", iconW="44", iconH="44",},	--创造
		{filterType = 4, bHide = false, nameID = 420, normalIcon = "icon_battle_d", checkIcon = "icon_battle_d", iconW="44", iconH="44",},	--对战
		{filterType = 7, bHide = false, nameID = 423, normalIcon = "icon_run_d",    checkIcon = "icon_run_d",    iconW="44", iconH="44",},		--酷跑
		{filterType = 6, bHide = false, nameID = 422, normalIcon = "icon_puzzle_d", checkIcon = "icon_puzzle_d", iconW="44", iconH="44",},	--解密
		{filterType = 5, bHide = false, nameID = 421, normalIcon = "icon_elec_d",   checkIcon = "icon_elec_d",   iconW="44", iconH="44",},		--电路
		{filterType = 8, bHide = false, nameID = 3027,normalIcon = "icon_other_d",  checkIcon = "icon_other_d",  iconW="44", iconH="44",},	--其它
	}
	self.define.t_SurviveDescText = {106, 107, 108, 109, 110};
    self.define.t_CreateDescText = {111, 112, 113, 114, 115};

    -- 特殊地图标识
    self.define.markSpecialWorld = {
        -- 不推荐地图
        notRecommend = 3,
    }
end
--启动
function CloudServerCreateRoomCtrl:Start()
end

--刷新
function CloudServerCreateRoomCtrl:Refresh()
	--如果在游戏中创建房间
	if ClientCurGame:isInGame() and not getglobal("CloudServerCreateRoom"):IsReshow() then
		ClientCurGame:setOperateUI(true);
	end

	--初始化
	self.view:InitView()
	-- 模式按钮——刷新
	self.view:UpdateMainTabBtn(self.model:GetByKey("TabType"))
	
	--新手地图过滤
	local mapIndex = self.model:GetByKey("MapIndex");
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	if mapIndex <= myArchiveNum then
        local worldInfo = AccountManager:getMyWorldList():getWorldDesc(mapIndex-1);
		if worldInfo and IsNewbieWorld(worldInfo.worldid) and mapIndex < myArchiveNum then
			self.model:SetByKey("MapIndex",2)
		end
	end

	-- 对应的地图设置--刷新
	local oldRoomName, oldRoomDesc = self.view:UpdateMapSet(self.model:GetByKey("MapIndex"))
	self.model:SetByKey("OldRoomName", oldRoomName or "")
	self.model:SetByKey("OldRoomDesc", oldRoomDesc or "")
	
	if myArchiveNum == 0 then return end
	
	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(self.model:GetByKey("MapIndex")-1);
	if worldInfo then
		local labels = GetMapLabel(worldInfo)
		self.view:UpdateMainTabBtn(labels)
	end

	self.view:UpdateAllowSet("AllowFriends",self.model:GetByKey("AllowFriends"))
	self.view:UpdateAllowSet("AllowWhiteList",self.model:GetByKey("AllowWhiteList"))

	-- 策划需求打开
	--暂时屏蔽编辑文本输入
	--getglobal("CloudServerCreateRoomSetNameEdit"):enableEdit(false)
	--getglobal("CloudServerCreateRoomSetDescEdit"):enableEdit(false)
end

--重置
function CloudServerCreateRoomCtrl:Reset()
	print("CloudServerCreateRoomCtrl:Reset()")
	local param = {}
	GetInst("UIManager"):Open("CloudServerLobby",param)

	self.model:SetByKey("MapIndex",1)
end

function CloudServerCreateRoomCtrl:MainTabTemplateBtn_OnClick()
	-- 已经在这个界面了
	if this:GetClientID() == self.model:GetByKey("TabType") then
		return
	end
	self.model:SetByKey("TabType",this:GetClientID())
	self.model:SetByKey("MapIndex",1)
	
	--下面又重调了一次 先注释掉了
	--self.view:UpdateMapSet(self.model:GetByKey("MapIndex")) -- 多余了？？？

	-- 模式按钮——刷新
	self.view:UpdateMainTabBtn(self.model:GetByKey("TabType"))
	-- 对应的地图设置--刷新
	local oldRoomName, oldRoomDesc = self.view:UpdateMapSet(self.model:GetByKey("MapIndex"))
	self.model:SetByKey("OldRoomName", oldRoomName or "")
	self.model:SetByKey("OldRoomDesc", oldRoomDesc or "")
	
end

-- 地图点击
function CloudServerCreateRoomCtrl:RoomMapTemplateBtn_OnClick()
	local clientID = this:GetClientID() + 1
	-- 已经在这个地图了
	if clientID == self.model:GetByKey("MapIndex") then
		return
	end

	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(clientID-1)
	if worldInfo then
		--判断地图是否违规
		local mapid = worldInfo.worldid 
		if worldInfo.fromowid and worldInfo.fromowid ~= 0 then
			mapid = worldInfo.fromowid
		end
		
		local mapIsBreakLaw = BreakLawMapControl:VerifyMapID(mapid)
		if mapIsBreakLaw == 1 or mapIsBreakLaw == 2 then
			ShowGameTips(GetS(9807))
			return
		end

		--判断地图是否二次创作地图
		local forbidden = 1
		if ns_version and ns_version.templated and ns_version.templated.forbidden then
			forbidden = ns_version.templated.forbidden
		end
		local pwid = worldInfo.pwid
		if pwid > 0 and forbidden == 1 then
			ShowGameTips(GetS(9808))
			return
		end

		local labels = GetMapLabel(worldInfo)
		self.view:UpdateMainTabBtn(labels)
	end

	self.model:SetByKey("MapIndex", clientID)
	-- 对应的地图设置--刷新
	local oldRoomName, oldRoomDesc = self.view:UpdateMapSet(self.model:GetByKey("MapIndex"))
	self.model:SetByKey("OldRoomName", oldRoomName or "")
	self.model:SetByKey("OldRoomDesc", oldRoomDesc or "")
end

function CloudServerCreateRoomCtrl:respCheckPassportInfo(ret,roomid,worldInfo)
	if ret == 0 then
		local loadmodflags = LuaInterface:band(LMF_Default, LuaInterface:bnot(LMF_ParseComponents));
		ModMgr:loadWorldMods(worldInfo.worldid, loadmodflags);
		for i = 0, ModMgr:getMapModCount() - 1 do
			local moddesc = ModMgr:getMapModDescByIndex(i);
			if moddesc.modtype == 1 then
				self.model:SetByKey("OpeningRoomMatModUuid", moddesc.uuid)
			end
		end
		ModMgr:unLoadCurMods(worldInfo.worldid, false);
		-- 获取密码和描述
		local passwordEdit = getglobal("CloudServerCreateRoomSetPasswordEdit")
		local password = passwordEdit:GetText()
		if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
			password = passwordEdit:GetPassWord()
		end
		local roomname = self.view:GetRoomNameText() --getglobal("CloudServerCreateRoomSetNameEdit"):GetText()
		local roomdesc = self.view:GetRoomDescText()--getglobal("CloudServerCreateRoomSetDescEdit"):GetText()
		--从'迷你云服'传过来的ListViewFrame的btn信息，用于单个控件刷新
		local info = self.model:GetIncomingParam()
		local extradata = {
			btnName = info.btnName,
			btnIndex = info.btnIndex,
            createtype = info.createtype
		}
		print("respCheckPassportInfo",extradata)
		-- 上传地图
		GetInst("UIManager"):GetCtrl("CloudServerLobby"):uploadRentMap(
				self.model:GetByKey("MapIndex"),
				roomid,
				self.model:GetByKey("AllowFriends"),
				self.model:GetByKey("AllowWhiteList"),
				password,
				roomname,
				roomdesc,
				self.model:GetByKey("OpeningRoomMatModUuid"),
				extradata
		)
		-- 关闭当前界面
		GetInst("UIManager"):Close(self.define.uiName)
	elseif ret == 1 then
		ShowGameTips(GetS(21604), 3)
	else
		ShowGameTips(GetS(3893), 3)
	end
end

-- 上传地图创建房间
function CloudServerCreateRoomCtrl:CreateRoom(worldInfo, roomid)
	local function checkPassPortCallBack(ret)
		self:respCheckPassportInfo(ret,roomid,worldInfo)
	end
	threadpool:work(function()
		--判断通行证
		CheckPassPortInfo(worldInfo, checkPassPortCallBack)
		--checkPassPortCallBack(0)
	end)
end

-- 点击云服创建界面创建按钮
function CloudServerCreateRoomCtrl:CloudServerCreateRoomInfoSetStartBtn_OnClick()
	local passwordEdit = getglobal("CloudServerCreateRoomSetPasswordEdit")
	local password = passwordEdit:GetText()
	if passwordEdit.IsCoderEditMethod and passwordEdit:IsCoderEditMethod() then
		password = passwordEdit:GetPassWord()
	end
	local roomname = self.view:GetRoomNameText()--getglobal("CloudServerCreateRoomSetNameEdit"):GetText()
	local roomdesc = self.view:GetRoomDescText()--getglobal("CloudServerCreateRoomSetDescEdit"):GetText()

    -- 敏感词检测
	if CheckFilterString(roomname..roomdesc, false) then
		return ShowGameTips(GetS(121),3)
	end
	--设置房间名
	setCurInRoomName(roomname)

	local worldInfo = AccountManager:getMyWorldList():getWorldDesc(self.model:GetByKey("MapIndex")-1);
	-- 审核地图过滤
	local isDown = IsDownloadMap(worldInfo)
	if not CheckMapOpenOnline(worldInfo.worldid, worldInfo.open, isDown, worldInfo.worldid) then
		return
    end

	--判断玩家是否修改过了 房间名字 或者 房间描述
	local oldRoomName = self.model:GetByKey("OldRoomName")
	local oldRoomDesc = self.model:GetByKey("OldRoomDesc")
	if roomname ~= oldRoomName or roomdesc ~= oldRoomDesc then
		--"云服名称与介绍需要审核通过后，其他人才能看得到"
		ShowGameTips(GetS(9790))
	end


    local function createRoom(worldInfo, roomid)
        self:CreateRoom(worldInfo, roomid)
    end

	local info = self.model:GetIncomingParam()
    if worldInfo and info then
        -- 不推荐地图弹窗提示
		if worldInfo.OpenSvr and worldInfo.OpenSvr == self.define.markSpecialWorld.notRecommend then
            MessageBox(31, GetS(10660), function(btn)
                if btn == 'right' then 
                    createRoom(worldInfo, info.roomid)
                end
            end);
        -- 其他地图正常上传创建
		else
            createRoom(worldInfo, info.roomid)
        end
	end
end

function CloudServerCreateRoomCtrl:CreateRoomSetFriendAllowOnClick()
	local state = self.model:GetByKey("AllowFriends")
	self.view:UpdateAllowSet("AllowFriends",not state)
	self.model:SetByKey("AllowFriends", not state)
end

function CloudServerCreateRoomCtrl:CreateRoomSetWhiteListAllowOnClick()
	local state = self.model:GetByKey("AllowWhiteList")
	self.view:UpdateAllowSet("AllowWhiteList",not state)
	self.model:SetByKey("AllowWhiteList", not state)
end

--密码编辑框切换 密码/明文 状态
function CloudServerCreateRoomCtrl:CloudServerCreateRoomSetPasswordCoderBtn_OnClick()
	TemplateEditBoxCoderBtn_OnClick(getglobal("CloudServerCreateRoomSetPasswordEdit"), getglobal("CloudServerCreateRoomSetPasswordCoderBtn"))
end
function CloudServerCreateRoomCtrl:CloudServerCreateRoomSetPasswordCoderBtn_OnShow()
	TemplateEditBoxCoderBtn_OnShow(getglobal("CloudServerCreateRoomSetPasswordEdit"), getglobal("CloudServerCreateRoomSetPasswordCoderBtn"))
end

function CloudServerCreateRoomCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", "CloudServerCreateRoomMapBoxBtn" .. uiidx, "CloudServerCreateRoomMapTemplate", "CloudServerCreateRoomMapBox")
	else
		cell:Show()
	end

	local index = idx + 1
	self.view:UpdateOneMap(index, cell)

	return cell
end

function CloudServerCreateRoomCtrl:GetCellCount()
	local myArchiveNum = AccountManager:getMyWorldList():getNumWorld();
	return myArchiveNum
end

function CloudServerCreateRoomCtrl:GetCellSize()
	return 0, 0, 460, 110
end

function CloudServerCreateRoomCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end