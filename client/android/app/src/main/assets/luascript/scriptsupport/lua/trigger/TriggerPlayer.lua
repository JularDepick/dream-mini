if not class then return end
-- 触发器，玩家
class.define("TriggerPlayer", {

    constructor = function(self)
        --{{{
        --}}}
    end,

    -- 获取房主
    getHost = function(self)
        local ret, value = Player:getHostUin()
        if ret == ErrorCode.OK then
            return value
        end
    end,

    -- 获取全部玩家，同时生成玩家组
    getAllPlayers = function(self)
        local ret, num, playerarr = Player:getAllPlayers()
        if ret == ErrorCode.OK then
            --return playerarr
            -- 生成玩家组，并返回唯一ID
        end
    end,

    -- 获取玩家属性
    -- playerid : number : 玩家ID，objid
    -- attrtype : number : 枚举，玩家属性枚举，见_G.PLAYERATTR
    getPlayerAttr = function(self, playerid, attrtype)
        if not playerid or playerid == 0 then
            return
        end

        local ret, val = Player:getAttr(playerid, attrtype)
        if ret == ErrorCode.OK then
            return val
        end
    end,

    -- 设置玩家属性
    -- playerid : number : 玩家ID，objid
    -- attrtype : number : 枚举，玩家属性枚举，见_G.PLAYERATTR
    -- value : number or other : 属性值
    setPlayerAttr = function(self, playerid, attrtype, value)
        if not playerid or playerid == 0 then
            return
        end

        Player:setAttr(playerid, attrtype, value)
    end,

    -- 杀死玩家
    -- playerid : number : 玩家ID，objid
    killPlayer = function(self, playerid)
        return Player:killSelf(playerid) == ErrorCode.OK
    end,

    -- 获取位置
    -- playerid : number : 玩家ID，objid
    getPosition = function(self, playerid)
        local ret, posx, posy, posz =  Player:getPosition(playerid)
        if ret == ErrorCode.OK then
            return {x=posx, y=posy, z=posz};
        end
        return nil;
    end,

    -- 复活玩家到指定位置
    -- playerid : number : 玩家ID，objid
    -- pos : {x=number, y=number, z=number} : 世界坐标
    reviveToPos = function(self, playerid, pos)
        return Player:reviveToPos(playerid, pos.x, pos.y, pos.z) == ErrorCode.OK
    end,

    -- 改变玩家复活点位置
    -- playerid : number : 玩家ID，objid
    -- pos : {x=number, y=number, z=number} : 世界坐标
    setRevivePoint = function(self, playerid, pos)
        return Player:setRevivePoint(playerid, pos.x, pos.y, pos.z) == ErrorCode.OK
    end,

    -- 改变玩家队伍
    -- playerid : number : 玩家ID，objid
    -- teamid : number : 队伍ID
    setTeam = function(self, playerid, teamid)
        return Team:changePlayerTeam(playerid, teamid) == ErrorCode.OK
    end,

    -- 设置玩家位置
    -- playerid : number : 玩家ID，objid
    -- pos : {x=number, y=number, z=number} : 世界坐标
    setPosition = function(self, playerid, pos)
        return Player:setPosition(playerid, pos.x, pos.y, pos.z) == ErrorCode.OK
    end,

    --改变玩家朝向,
    -- playerid : number : 玩家ID，objid
    -- facedir : _G.FACE_DIRECTION : 玩家朝向
    setFaceDir = function(self, playerid, facedir)
        local t_yaw = {
            [FACE_DIRECTION.DIR_POS_X] = 90,
            [FACE_DIRECTION.DIR_NEG_Z] = -180,
            [FACE_DIRECTION.DIR_NEG_X] = -90,
            [FACE_DIRECTION.DIR_POS_Z] = 0,
        }
        if not t_yaw[facedir] then
            return false
        end
        return Player:rotateCamera(playerid, t_yaw[facedir], 0) == ErrorCode.OK
    end,

    --添加道具到背包
    -- playerid : number : 玩家ID，objid
    -- itemid : number : 道具id
    -- num : number : 道具数量
    addItemToBackpack = function(self, itemid, num, playerid)
        return Backpack:addItem(playerid, itemid, num) == ErrorCode.OK
    end,

    --丢弃道具
    -- playerid : number : 玩家ID，objid
    -- num : number : 道具数量
    -- itemid : number : 道具id
    discardItem = function(self, playerid, num, itemid)
        local t_bartype = {BACKPACK_TYPE.SHORTCUT, BACKPACK_TYPE.INVENTORY};
        for i=1, #(t_bartype) do
            local ret, hasnum, gridtable = Backpack:getItemNumByBackpackBar(playerid, t_bartype[i], itemid);
            if ret == ErrorCode.OK then
                for k, v in pairs(gridtable) do
                    local code,gridnum = Backpack:getGridNum(playerid, v);
                    gridnum = gridnum > num and num or gridnum;

                    Backpack:discardItem(playerid, v, gridnum);
                    num = num - gridnum;

                    if num <= 0 then
                        return;
                    end
                end
            end
        end
    end,

    --销毁背包道具
    -- playerid : number : 玩家ID，objid
    -- num : number : 道具数量
    -- itemid : number : 道具id
    removeGridItemByItemID = function(self, playerid, num, itemid)
        return Backpack:removeGridItemByItemID(playerid, itemid, num) == ErrorCode.OK
    end,

    --登上、脱离载具
    -- playerid : number : 玩家ID，objid
    -- objid : number : 载具id, 0或nil为脱离
    -- posindex : number : 骑乘位
    mountActor = function(self, playerid, objid, posindex)
        print("trigger:mountActor:111: playerid = ", playerid, ", objid = ", objid);
        objid = objid or 0;
        posindex = posindex or 0;
        return Player:mountActor(playerid, objid, posindex-1) == ErrorCode.OK
    end,

    --使玩家胜利
    -- playerid : number : 玩家ID，objid
    setGameWin = function(self, playerid)
        return Player:setGameWin(playerid) == ErrorCode.OK
    end,

    --使玩家播放动画表情
    -- playerid : number : 玩家ID，objid
    playAct = function(self, playerid, playAct)
        return Player:playAct(playerid, playAct) == ErrorCode.OK
    end,

    -- 触发玩家播放表情
    playAct_TriggerByPlayer = function(self, playAct)
        if CurEventParam then
            local playerid = CurEventParam.TriggerByPlayer
            if playerid then
                return self:playAct(playerid, playAct)
            end
        end
        return false
    end,

    --对玩家显示飘窗文字
    -- playerid : number : 玩家ID，objid
    -- value : string : 文字内容
    notifyGameInfo2Self = function(self, playerid, value)
        Player:notifyGameInfo2Self(playerid, value)
    end,

    --对玩家显示聊天框信息
    -- playerid : number : 玩家ID，objid
    -- value : string : 文字内容
    notifySystemMsg2Self = function(self, playerid, value)
        Chat:sendSystemMsg(value, playerid)
    end,

    --使玩家使用当前快捷栏选中的道具
    -- playerid : number : 玩家ID，objid
    useItem = function(self, playerid)
        local ret, curItemId = Player:getCurToolID(playerid);
        if curItemId then
            return Player:useItem(playerid, curItemId, 0, false);
        end
    end,

    --移除玩家
    -- playerid : number : 玩家ID，objid
    setGameDefeat = function(self, playerid)
        return Player:setGameResults(playerid, 2);
    end,

    --使玩家加入游戏观战
    -- playerid : number : 玩家ID，objid
    setJoinJudge = function(self, playerid)
        return Team:changePlayerTeam(playerid, 999);
    end,

    --旋转玩家镜头
    -- playerid : number : 玩家ID，objid
    -- yaw ：number : 绕Y轴旋转的角度
    -- pitch : number : 绕X轴旋转的角度
    rotateCamera = function(self, playerid, yaw, pitch)
        return Player:rotateCamera(playerid, yaw, pitch);
    end,

    --改变玩家视角模式
    -- playerid : number : 玩家ID，objid
    -- viewmode ：number : 枚举，视口方向枚举，见_G.VIEWPORTTYPE
    -- islock : boolean : 是否锁定视角
    changeViewMode = function(self, playerid, viewmode, islock)
        return Player:changeViewMode(playerid, viewmode, islock);
    end,

    --改变玩家设置开关
    -- playerid : number : 玩家ID，objid
    -- actionattr ：number : 枚举，玩家属性枚举，见_G.PLAYERATTR
    -- switch : boolean
    setActionAttrState = function(self, playerid, actionattr, switch)
	    if not actionattr then return ErrorCode.FAILED end
        return Player:setActionAttrState(playerid, actionattr, switch);
    end,

    -- 指定道具不可丢弃
    -- playerid : number : 玩家ID，objid
    -- itemid : number : 道具id 
    -- switch : boolean
    setItemThrowAttAction = function(self, playerid, itemid, switch)
        switch = switch or false
        Player:setItemAttAction(playerid, itemid, PLAYERATTR.ITEM_DISABLE_THROW, switch)
    end,

    -- 指定道具不可掉落
    -- playerid : number : 玩家ID，objid
    -- itemid : number : 道具id 
    -- switch : boolean
    setItemDropAttAction = function(self, playerid, itemid, switch)
        switch = switch or false
        Player:setItemAttAction(playerid, itemid, PLAYERATTR.ITEM_DISABLE_DROP, switch)
    end,

    --寻路到目标位置
    -- playerid : number : 玩家ID，objid
    -- pos : {x=number, y=number, z=number} : 世界坐标
    -- cancontrol : boolean : 玩家是否可操作
    tryNavigationToPos = function(self, playerid, pos, cancontrol)
        return Player:tryNavigationToPos(playerid, pos.x, pos.y, pos.z, cancontrol);
    end,

    --获取玩家拥有的道具数量
    -- playerid : number : 玩家ID，objid
    -- itemid : number : 道具id
    getBackpackItemNum = function(self, playerid, itemid)
        local totalNum = 0;
        local t_bartype = {BACKPACK_TYPE.SHORTCUT, BACKPACK_TYPE.INVENTORY};
        for i=1, #(t_bartype) do
            local ret, hasnum, gridtable = Backpack:getItemNumByBackpackBar(playerid, t_bartype[i], itemid);
            if ret == ErrorCode.OK then
                totalNum = totalNum + hasnum;
            end
        end

        return totalNum;
    end,

    --获取玩家队伍ID
    -- playerid : number : 玩家ID，objid
    getTeam = function(self, playerid)
        local ret, teamid = Player:getTeam(playerid);
        if ret == ErrorCode.OK then
            return teamid;
        end

        return -1;
    end,

    --获取玩家面向的角度
    -- playerid : number : 玩家ID，objid
    getFaceYaw = function(self, playerid)
        local ret, yaw = Player:getFaceYaw(playerid);
        if ret == ErrorCode.OK then
            return yaw;
        end
        return -1;
    end,

    --获取玩家设置开关
    -- playerid : number : 玩家ID，objid
    checkActionAttrState = function(self, playerid, actionattr)
		if not actionattr then return false end
        return Player:checkActionAttrState(playerid, actionattr) == ErrorCode.OK;
    end,

    --获取玩家是否装备了某道具
    -- playerid : number : 玩家ID，resid
    isEquipByResID = function(self, playerid, resid)
        if not resid then return false end
        return Player:isEquipByResID(playerid, resid) == ErrorCode.OK;
    end,

    -- 拥有道具数量(触发事件的玩家)
    -- itemid : number : 道具类型
    getItemNumTriggerPlayer = function(self, itemid)
        local playerid = CurEventParam.TriggerByPlayer
        if playerid then
            return self:getBackpackItemNum(playerid, itemid)
        end
    end,

    -- 获取玩家名称
    -- playerid : number : 玩家ID，objid
    getPlayerName = function(self, playerid)
        local ret, nickname = Player:getNickname(playerid);
        if ret == ErrorCode.OK then
            return nickname;
        end

        return ""; 
    end,

    -- 获取玩家当前的载具
    -- playerid : number : 玩家ID，objid
    getMountObjid = function(self, playerid)
        local ret, objid = Player:getRidingActorObjId(playerid);
        if ret == ErrorCode.OK then
            return objid > 0 and objid or nil;
        end

        return nil;
    end,

    --获取玩家准星位置
    -- playerid : number : 玩家ID，objid
    getAimPoint = function(self, playerid)
        local ret, posx, posy, posz = Player:getAimPos(playerid);
        if ret == ErrorCode.OK then
            return {x=posx, y=posy, z=posz};
        end

        return nil;
    end,

    --在指定玩家身上播放特效
    -- playerid : number : 玩家ID，particleId : 特效ID
    playBodyEffectById = function(self, playerid, particleId, scale)
        return Player:playBodyEffectById(playerid, particleId, scale);
    end,

    --删除玩家身上的特效
    --playerid : number : 玩家ID，particleId : 特效ID
    stopBodyEffectById = function(self, playerid, particleId)
        return Player:stopBodyEffectById(playerid, particleId);
    end,

    --设置玩家身上的特效大小
    --playerid : number : 玩家ID，particleId : 特效ID
    setBodyEffectScale = function(self, playerid, particleId, scale)
        return Player:setBodyEffectScale(playerid, particleId, scale);
    end,

    --在指定玩家身上播放音效
    -- playerid : number : 玩家ID，soundId : 音效ID
    playSoundEffectById = function(self, playerid, soundId, volume, pitch, isLoop)
        return Actor:playSoundEffectById(playerid, soundId, volume, pitch, isLoop);
    end,

    --停止指定玩家身上的音效
    --playerid : number : 玩家ID，soundId : 音效ID
    stopSoundEffectById = function(self, playerid, soundId)
        return Actor:stopSoundEffectById(playerid, soundId);
    end,
    --播放指定玩家身上的音乐
    --playerid : number : 玩家ID，musicId : 音乐ID
    playMusic = function(self, playerid, musicId, volume, pitch, isLoop)
        return Player:playMusic(playerid, musicId, volume, pitch, isLoop);
    end,
    --停止指定玩家身上的音乐
    --playerid : number : 玩家ID
    stopMusic = function(self, playerid,musicId)
        return Player:stopMusic(playerid,musicId);
    end,
    
    -- 玩家准心所指的方向
    getFaceDirection = function(self, playerid)
        local ret, dirx, diry, dirz = Player:getFaceDirection(playerid)
        if ret == ErrorCode.OK then
            return {x = dirx, y = diry, z = dirz}
        end
    end,

    -- 播放广告(播放完成后执行触发器)
    -- playerid : number : 玩家ID
    -- adname : string : 广告名(回调时对应【事件中的广告名称】)
    -- triggerid : string : 触发器唯一ID
    -- data : table or nil : 事件参数传递
    playAdvertising = function(self, playerid, adname, triggerid, data)
        -- 生成事件名称
        local eventname = Trigger:createNewEventName()

        -- 注册事件(用于回调)
        local eventins = Trigger:regOnceTrigger(eventname, triggerid, nil)
        if not eventins then
            return false
        end

        -- 播放广告
        local eventparams = data and data.param
        if Player:playAdvertising(playerid, adname, eventname, eventparams) ~= ErrorCode.OK then
            Trigger:unregTrigger(eventname, eventins)
            return false
        end

        return true
    end,

    -- 打开当前地图的开发者商店
    -- playerid : number : 玩家ID
    openDevStore = function(self, playerid)
        return Player:openDevStore(playerid);
    end,

    -- 打开开发者商店商品弹框
    -- playerid : number : 玩家ID
    -- devGoodsId : number : 商品id
    -- customDesc : string : 自定义商品描述
    openDevGoodsBuyDialog = function(self, playerid, devGoodsId, customDesc)
        return Player:openDevGoodsBuyDialog(playerid, devGoodsId, customDesc);
    end,

    --获取玩家手持道具类型
    getPropsType = function(self, playerid)
        local ret ,itemid = Player:getPropsType(playerid)
        if ret == ErrorCode.OK then
            return itemid
        end
    end,
    -- objid : number : 对象ID
	-- resid : number : 需要穿的装备id
	-- 玩家穿上装备
    actEquipUpByResID = function(self, objid, resid)
        return Backpack:actEquipUpByResID(objid, resid)
    end,
    -- 玩家脱下装备
    actEquipOffByEquipID = function(self, objid, equipid)
        equipid = equipid - EQUIP_START_INDEX
        return Backpack:actEquipOffByEquipID(objid, equipid)
    end,
    -- 创建装备
    actCreateEquip = function(self, resid, objid)
        return Backpack:actCreateEquip(objid,resid)
    end,
    -- 销毁装备
    actDestructEquip = function(self, objid, equipid)
        equipid = equipid - EQUIP_START_INDEX
        return Backpack:actDestructEquip(objid, equipid)
    end,

}, class.TriggerActor)

-- 玩家左值变量
class.define("TriggerPlayerVar", {

    constructor = function(self, uin, attr)
        --{{{
        -- 玩家属性获取、设置
        self.uin = uin
        self.attr = attr
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，玩家属性
    AttrData = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.uin and self.attr then
                return Trigger.Player:getPlayerAttr(self.uin, self.attr)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.uin and self.attr then
                Trigger.Player:setPlayerAttr(self.uin, self.attr, val)
            end
        end,
    },

    -- 左值，玩家位置
    Position = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.uin then
                return Trigger.Player:getPosition(self.uin)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.uin then
                Trigger.Player:setPosition(self.uin, val)
            end
        end,
    },

}, class.Base)
