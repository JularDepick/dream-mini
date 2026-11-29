if not class then return end
if not class.Actor then return end
-- 玩家
return class.define('Player', {

    constructor = function(self)
        --{{{
        self.Mini = scriptsupport.wrapper.stub
        --}}}
    end,

    -- 玩家属性获取
    getAttr = function(self, objid, attrtype)
        return self.Mini.player.getAtt(objid, attrtype)
    end,
    -- 玩家属性设置
    setAttr = function(self, objid, attrtype, val)
        return self.Mini.player.setAtt(objid, val, attrtype)
    end,

	-- 获取房主uin
    getHostUin = function(self)
        return self.Mini.player.getHostUin()
    end,

	-- 是否是本地玩家
	isMainPlayer = function(self, objid)
        return self.Mini.player.isMainPlayer(objid)
    end,

    -- 获取本地玩家的uin
    getMainPlayerUin = function(self)
        return self.Mini.player.getMainPlayerUin()
    end,

	getGameResults = function (self, objid)
        return self.Mini.player.getGameResults(objid)
    end,

    setGameResults = function (self, objid, result)
        return self.Mini.player.setGameResults(objid, result)
    end,

    getGameScore = function (self, objid)
        return self.Mini.player.getGameScore(objid)
    end,

    setGameScore = function (self, objid, score)
        return self.Mini.player.setGameScore(objid, score)
    end,

    getGameRanking = function (self, objid)
        return self.Mini.player.getGameRanking(objid)
    end,

    setGameRanking = function (self, objid, rank)
        return self.Mini.player.setGameRanking(objid, rank)
    end,

    gainItems = function (self, objid, itemid, num, prioritytype)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.gainItems(objid, itemid, num, prioritytype)
    end,

    teleportHome = function (self, objid)
        return self.Mini.player.teleportHome(objid)
    end,

    getCurToolID = function (self, objid)
        return self.Mini.player.getCurToolID(objid)
    end,

    getNickname = function (self, objid)
        return self.Mini.player.getNickname(objid)
    end,

    removeBackpackItem = function (self, objid, itemid, num)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.removeBackpackItem(objid, itemid, num)
    end,

    getDieTimes = function (self, objid)
        return self.Mini.player.getDieTimes(objid)
    end,

    getLeftLifeNum = function (self, objid)
        return self.Mini.player.getLeftLifeNum(objid)
    end,
    --设置玩家队伍
    setTeam = function (self, objid, teamid)
        return self.Mini.player.setTeam(objid, teamid)
    end,
    --获取玩家队伍
    getTeam = function (self, objid)
        return self.Mini.player.getTeam(objid)
    end,

    getFoodLevel = function(self, objid)
        return self.Mini.player.getFoodLevel(objid)
    end,
    --设置玩家饱食度
    setFoodLevel = function(self, objid, foodLevel)
        return self.Mini.player.setFoodLevel(objid, foodLevel)
    end,
    getCurShotcut = function(self, objid)
        return self.Mini.player.getCurShotcut(objid)
    end,
    onCurToolUsed = function(self, objid, num)
        return self.Mini.player.onCurToolUsed(objid, num)
    end,
    setSkillCD = function(self, objid, itemid, cd)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.setSkillCD(objid, itemid, cd)
    end,

    reviveToPos = function(self, objid, x, y, z)
        return self.Mini.player.reviveToPos(objid, x, y, z)
    end,

    setRevivePoint = function(self, objid, x, y, z)
        return self.Mini.player.setRevivePoint(objid, x, y, z)
    end,

    mountActor = function(self, playerid, objid, posindex)
        objid = objid or 0;
        posindex = posindex or 0;
        return self.Mini.player.mountActor(playerid, objid, posindex-1);
    end,

    playAct = function(self, objid, actid)
        local result = self.Mini.player.playAct(objid, actid)
        return result and ErrorCode.OK or ErrorCode.FAILED
    end,

    notifyGameInfo2Self = function(self, objid, info)
        return self.Mini.player.notifyGameInfo2Self(objid, info)
    end,

    useItem = function(self, objid, itemid, status, onshift)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.useItem(objid, itemid, status, onshift)
    end,

    rotateCamera = function(self, objid, yaw, pitch)
        return self.Mini.player.rotateCamera(objid, yaw, pitch)
    end,

    changeViewMode = function(self, objid, viewmode, islock)
        return self.Mini.player.changeViewMode(objid, viewmode, islock)
    end,
    --设置玩家行为属性状态
    setActionAttrState = function(self, objid, actionattr, switch)
        return self.Mini.player.setActionAttrState(objid, actionattr, switch)
    end,

    checkActionAttrState = function(self, objid, actionattr)
        return self.Mini.player.checkActionAttrState(objid, actionattr)
    end,

    --设置玩家是否装备了某件装备
    isEquipByResID = function(self, objid, itemid)
        itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.isEquipByResID(objid, itemid)
    end,

    setPosition = function(self, objid, x, y, z)
        return self.Mini.player.setPosition(objid, x, y, z)
    end,

    getAimPos = function(self, objid)
        return self.Mini.player.getAimPos(objid)
    end,
    --设置玩家道具设置属性
    setItemAttAction = function(self, objid, itemid, attrtype, switch)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
        return self.Mini.player.setItemAttAction(objid, itemid, attrtype, switch)
    end,

    playMusic = function(self, objid, musicId, volume, pitch, isLoop)
        return self.Mini.player.playMusic(objid, musicId, volume, pitch, isLoop)
    end,
    stopMusic = function(self, objid,musicId)
        return self.Mini.player.stopMusic(objid, musicId)
    end,
    setGameWin = function(self, objid)
        return self.Mini.player.setGameWin(objid);
    end,
    openDevStore = function(self, objid)
		if __modpacketid__ or ( next(__ssmod__) and not __modpacketid__) then return ErrorCode.FAILED end
        return self.Mini.player.openDevStore(objid);
    end,

    --玩家手持道具的类型
    getPropsType = function(self, playerid)
        local ret, itemid = self.Mini.player.getPropsType(playerid)
        if ret ~= ErrorCode.OK then
            return ret
        end

        itemid = scriptsupport.transfom_pluginid_current2origin(__modpacketid__, "item", itemid)
        return ErrorCode.OK, itemid
    end,

	-- objid : number : 玩家ID
	-- adname : string : 广告名称(回调用，对应CurEventParam.EventADName)
	-- eventname : string or nil : 回调事件名称(nil表示不需要回调事件)
	-- eventparams : table or nil : 当前事件参数(用于回调事件参数默认值)
    -- 播放广告(可配置回调事件)
    playAdvertising = function(self, objid, adname, eventname, eventparams)
		if __modpacketid__ or ( next(__ssmod__) and not __modpacketid__) then return ErrorCode.FAILED end
        if not objid or not adname then
            return ErrorCode.FAILED
        end
		local callbackevent = {
			name = eventname,
			params = {
				def = eventparams, -- def为默认参数，可能会被覆盖
			}
		}
		return self.Mini.player.playAdvertising(objid, adname, callbackevent)
    end,

	-- objid : number : 玩家ID
	-- adname : string : 广告名称(回调用，对应CurEventParam.EventADName)
	-- taskname : string : 回调触发任务
    -- 播放广告(可配置回调任务)
    playAdvertisingTask = function(self, objid, adname, taskname) --nowiki--
		if __modpacketid__ or ( next(__ssmod__) and not __modpacketid__) then return ErrorCode.FAILED end
		return self.Mini.player.playAdvertisingTask(objid, adname, taskname)
    end,

    -- objid : number : 玩家ID
    -- adname : string : 广告名称(回调用，对应CurEventParam.EventADName)
    -- callback : function : 广告回调方法 function(ret) end 广告播放成功，ret为true，否则为false
    -- 播放广告(可配置回调方法)
    playAdvertisingCallback = function(self, objid, adname, callback) --nowiki--
		if __modpacketid__ or ( next(__ssmod__) and not __modpacketid__) then return ErrorCode.FAILED end
        if not objid or not adname then
            return ErrorCode.FAILED
        end
        if not Task then
            return ErrorCode.FAILED
        end

        local ret, newTaskName = Task:createTaskName()
        if ret ~= ErrorCode.OK then
            return ret
        end

        if Task:regOnce(newTaskName, callback) == ErrorCode.OK then
            return self:playAdvertisingTask(objid, adname, newTaskName)
        end
        return ErrorCode.FAILED
    end,

    -- 设置检测掉落物半径
    setCheckBoxScale = function(self, objid,range)
        return self.Mini.player.setCheckBoxScale(objid,range)
    end,

    -- 打开可以操作的箱子
    openBoxByPos = function(self, objid,x,y,z)
		return self.Mini.player.openBoxByPos(objid,x,y,z)
    end,

    forceOpenBoxUI = function(self, objid,itemid)
		itemid = scriptsupport.transfom_pluginid_origin2current(__modpacketid__, "item", itemid)
		return self.Mini.player.forceOpenBoxUI(objid,itemid)
    end,

    --打开开发者商店商品购买弹框
    -- devGoodsId : 商品id
    -- customDesc : 自定义商品描述
    openDevGoodsBuyDialog = function(self, objid, devGoodsId, customDesc)
		return self.Mini.player.openDevGoodsBuyDialog(objid, devGoodsId, customDesc)
	end,


}, class.Actor)