if not class then return end
-- 触发器，道具
class.define("TriggerItem", {
    
    constructor = function(self)
        --{{{
        --}}}
    end,

    -------------------------Conditions-------------------------
    -- 判断掉落物的数量 2080001
    -- itemid1 : number : 道具ID1
    -- itemnum1 : number : 道具ID1的数量
    -- itemid2 : number : 道具ID
    -- itemnum2 : number : 道具ID2的数量
    -- return ret
    checkDropItemNum = function(self, itemid1, itemnum1, itemid2, itemnum2)
        if itemid1 == itemid2 then
            if itemnum1 == itemnum2 then
                return true
            end
        end

        return false
    end,

    -- 判断道具是否在区域里 2080002 2080004
    -- pos : table : 位置{x=number, y=number, z=number}
    -- startpos : table : 区域起始位置{x=number, y=number, z=number}
    -- dim : table : 区域大小和方向位置{x=number, y=number, z=number}
    -- return ret
    checkIfItemInBoxArea = function(self, pos, startpos, dim)
        if not pos or not startpos or not dim then return end

        local minx = dim.x > 0 and startpos.x or (startpos.x+dim.x)
        local miny = dim.y > 0 and startpos.y or (startpos.y+dim.y)
        local minz = dim.z > 0 and startpos.z or (startpos.z+dim.z)
        local maxx = dim.x > 0 and (startpos.x+dim.x) or startpos.x
        local maxy = dim.y > 0 and (startpos.y+dim.y) or startpos.y
        local maxz = dim.z > 0 and (startpos.z+dim.z) or startpos.z

        if pos.x >= minx and pos.x <= maxx and pos.y >= miny and pos.y <= maxy and pos.z >= minz and pos.z <= maxz then
            return true
        end

        return false
    end,

    -- 判断道具的类型 2080003
    -- itemid : number : 道具ID
    -- return ret
    CompareItemid = function(self, itemid, itemid2)
        if itemid == nil or itemid == nil then
            return false
        end
        return itemid == itemid2
    end,

    ---------------------------Actions---------------------------
    -- 创建道具到储物箱 3100001
    -- x|y|z : number : 储物箱在地图上的位置
    -- itemid : number : 创建的道具ID
    -- num : number : 创建的道具数量
    createItemToStorageBox = function(self, itemid, num, pos)
        local x, y, z = pos.x, pos.y, pos.z
        WorldContainer:addItemToContainer(x,y,z,itemid,num)
    end,

    -- 销毁储物箱中的道具 3100002
    -- x|y|z : number : 储物箱在地图上的位置
    -- itemid : number : 创建的道具ID
    -- num : number : 创建的道具数量
    despawnItemFromStorageBox = function(self, pos, num, itemid)
        local x, y, z = pos.x, pos.y, pos.z
        WorldContainer:removeContainerItemByID(x,y,z,itemid,num)
    end,

    -- 清空储物箱 3100003
    -- x|y|z : number : 储物箱在地图上的位置
    clearStorageBox = function(self, pos)
        local x, y, z = pos.x, pos.y, pos.z
        WorldContainer:clearContainer(x, y, z)
    end,

    -- 创建投掷物 3100004
    -- pos : table : 位置{x=number, y=number, z=number}
    -- itemid : number : 创建的道具ID
    -- dirpos : table : 位置{x=number, y=number, z=number}
    -- speed : nil
    createProjectile = function(self, pos, itemid, dirpos, speed)
        if not pos or not dirpos then return false end

        World:spawnProjectile(nil, itemid, pos.x, pos.y, pos.z, dirpos.x, dirpos.y, dirpos.z, speed)
    end,

    -- 为玩家创建投掷物 3100005
    -- pos : table : 位置{x=number, y=number, z=number}
    -- playerid : number : 归属玩家
    -- itemid : number : 创建的道具ID
    -- dirpos : table : 位置{x=number, y=number, z=number}
    -- speed : nil
    createProjectileForPlayer = function(self, pos, playerid, itemid, dirpos, speed)
        return self:createProjectileForActor(pos, playerid, itemid, dirpos, speed)
    end,

    -- 为生物创建投掷物
    -- pos : table : 位置{x=number, y=number, z=number}
    -- objid : number : 归属对象
    -- itemid : number : 创建的道具ID
    -- dirpos : table : 位置{x=number, y=number, z=number}
    -- speed : nil
    createProjectileForActor = function(self, pos, objid, itemid, dirpos, speed)
        if not pos or not dirpos then return false end

        return World:spawnProjectile(objid, itemid, pos.x, pos.y, pos.z, dirpos.x, dirpos.y, dirpos.z, speed) == ErrorCode.OK
    end,

    -- 销毁投掷物 3100006
    -- objid : number : 掷物ID
    destroyProjectile = function(self, objid)
        World:despawnCreature(objid)
    end,

    -- 创建掉落物 3100007
    -- pos : table : 位置{x=number, y=number, z=number}
    -- num : number : 创建的掉落物数量
    -- itemid : number : 创建的掉落物ID
    createDropItem = function(self, pos, num, itemid)
        if not pos or not itemid then return false end
        num = num or 1

        if num <= 0 then return 0 end 

        local ret, objid = World:spawnItem(pos.x, pos.y, pos.z, itemid, num)
        if ret == ErrorCode.OK then
            return objid
        end

        return 0
    end,     

    -- 销毁掉落物 3100008
    -- objid : number : 掉落物ID
    destroyDropItem = function(self, objid)
        World:despawnItemByObjid(objid)
    end,

    -- 修改冷却时间 3100009
    -- cd : number : 冷却时间（秒）
    setCD = function(self, playerid, itemid, cd)
        Player:setSkillCD(playerid, itemid, cd)
    end,

    -- 进入冷却时间 3100010
    -- cd : nil
    enterCD = function(self, playerid, itemid)
        Player:setSkillCD(playerid, itemid)
    end,

    -- 获取掉落物位置
    -- objid : number : 掉落物对象
    getPosition = function(self, objid)
        local ret, x, y, z = Actor:getPosition(objid)
        if ret == ErrorCode.OK then
            local pos = {x=x, y=y, z=z}
            return pos
        end
    end,

    -- 设置掉落物位置
    -- objid : number : 掉落物对象
    setPosition = function(self, objid, pos)
        local x = pos.x
        local y = pos.y
        local z = pos.z
        Actor:setPosition(objid, x, y, z)
    end,

    -- 获取掉落物数量
    -- objid : number : 掉落物对象
    getItemNum = function(self, objid)
        local ret, num = Item:getDropItemNum(objid)

        if ret == ErrorCode.OK then
            return num
        end

        return 0
    end,

    -- 玩家背包发生改变的道具数量(触发事件的玩家 + 道具位置)
    getEventItemNum = function(self)
        return CurEventParam.EventTargetItemNum
    end,

    -- 返回道具名
    -- itemid : number : 道具类型ID
    getItemName = function(self, itemid)
        local ret, itemname = Item:getItemName(itemid)
        if ret == ErrorCode.OK then
            return itemname
        end

        return ""
    end,

    -- 获取道具类型
    -- objid : number : 掉落物对象
    getItemID = function(self, objid)
        local ret, itemid = Item:getItemId(objid)
        if ret == ErrorCode.OK then
            return itemid
        end

        return 0
    end,

    --在指定投掷物身上播放特效
    -- objid : number : 投射物ID，particleId : 特效名
    playBodyEffectById = function(self, objid, particleId, scale)
        return Actor:playBodyEffectById(objid, particleId, scale);
    end,

    --删除指定投射物身上的特效
    --playerid : number : 投射物ID，particleId : 特效ID
    stopBodyEffectById = function(self, playerid, particleId)
        return Actor:stopBodyEffectById(playerid, particleId);
    end,
    --设置投掷物身上的特效大小
    --playerid : number : 投掷物ID，particleId : 特效ID
    setBodyEffectScale = function(self, playerid, particleId, scale)
        return Actor:setBodyEffectScale(playerid, particleId, scale);
    end,

    -- 使对象朝方向发射投掷物
    -- objid : number : 对象唯一ID
    -- dir : table : 朝向
    -- itemid : number : 道具类型ID
    createProjectileByObjDir = function(self, objid, dir, itemid, speed)
        if not dir then return false end

        -- 取位置
        local ret, x, y, z = Actor:getPosition(objid)
        if ret ~= ErrorCode.OK then
            return false
        end

        -- 高度偏移到眼睛
        local ret, height = Actor:getEyeHeight(objid)
        if ret == ErrorCode.OK then
            y = y + height
        end

        -- 横向偏移到身体外面
        local ret, w, h = Actor:getBodySize(objid)
        if ret == ErrorCode.OK and (dir.x ~= 0 or dir.z ~= 0)then
            local ratio = 1 / math.sqrt(dir.x * dir.x + dir.z * dir.z) * (w + 0.2) -- 多偏移一点
            x = x + dir.x * ratio
            z = z + dir.z * ratio
        end

        return World:spawnProjectileByDir(objid, itemid, x, y, z, dir.x, dir.y, dir.z, speed) == ErrorCode.OK
    end,

}, class.Base)

-- 道具左值变量
class.define("TriggerItemVar", {
    
    constructor = function(self, objid)
        --{{{
        self.objid = objid
        --}}}
    end,

    setenv = function(self, env)
        self.env = env
    end,

    -- 左值，位置
    Position = {
        get = function(self)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.objid then
                return Trigger.Item:getPosition(self.objid)
            end
        end,
        set = function(self, val)
            if self.env then
                setfenv(1, self.env) -- 设置当前的函数域
            end
            if self.objid then
                Trigger.Item:setPosition(self.objid, val)
            end
        end,
    },

}, class.Base)
