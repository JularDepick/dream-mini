
--[==[
    -- 描述:
    controller.target
        功能 ： 获取当前行为树绑定的目标对象
        get(type) ： 获取目标对象指针，type默认nil表示ClientActor*，"mob"表示ClientMob*，"player"表示ClientPlayer*
    controller.bb
        功能 ： 获取当前行为树关联黑板数据
        get(key) ： 获取黑板数据，(key:string:每个数据对应的键值) -> [1]:?:黑板当前数据
        set(key, data) ： 设置黑板数据，(key:string, data:?) -> [1]:boolean:成功或失败
    controller.wait
        功能 ： 等待一定时间，默认为等待到下一个tick
    controller.success
        功能 ： 成功返回
    controller.fail
        功能 ： 失败返回
    controller.subparam
        功能 ： 获取(设置)配置的副参数，原数据来自行为树配置。也可以用作任务的数据缓存

    
    node = "BTNodeTaskLua",
    param = {
        script = "BTTask_FindBlock",
        subparam = {
            findBlockType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
            findCustomBlocks = {}, -- 自定义道具类型，数组，类型是AI_FIND_CUSTOM时有效
            findPositionType = 100, -- <默认自定义>地点类型 FindPositionType
            custom_centerPos = nil, -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
            range = 32, -- 搜寻范围
            rangeY = 20, -- 垂直高度，默认20
            result_blockpos = nil, -- 输出位置
        },
    },
]==]
-- 地点类型
local FindPositionType = {
    -- 存储区
    StoreRange = 1,
    -- 自己
    SelfPosition = 2,
    -- 村庄中心
    Village = 3,
    -- 工作点
    WorkPos = 4,
    -- 自定义
    Custom = 100,
}
local rangeOnceMaxDefault = 5 -- 一次搜寻的最大范围
local rangeOnceMinDefault = 2 -- 一次搜寻的最小范围
local rangeOnceDecrease = 0.5 -- 每次搜寻范围减少多少格，第一次 rangeOnceMaxDefault 格，第二次 上一次-rangeOnceDecrease 格子，依次类推...直到 rangeOnceMinDefault 格 

return {
    -- >>>>>>[基础配置]
    subparam = {
        findBlockType = AI_FIND_CUSTOM, -- <默认自定义>搜寻道具类型 AI_FINDTYPE
        findCustomBlocks = {}, -- 自定义道具类型，数组，类型是AI_FIND_CUSTOM时有效
        findPositionType = 100, -- <默认自定义>地点类型 FindPositionType
        custom_centerPos = nil, -- 中心位置 {x=0, y=0, z=0}，类型是FindPositionType.Custom时有效
        range = 32, -- 搜寻范围
        rangeY = 20, -- 默认20
        result_blockpos = nil, -- 输出位置
    },
    -- >>>>>>[开始]
    onbeg = function()
    end,
    -- >>>>>>[结束]
    onend = function()
    end,
    -- >>>>>>[任务主体]
    run = function()
        local obj = controller.target.get()
        
        -- 方块
        local blocktype = controller.bb.get(controller.subparam.findBlockType)
        local customBlocks = controller.bb.get(controller.subparam.findCustomBlocks)
    
        -- 高度范围
        local rangeY = controller.bb.get(controller.subparam.rangeY)

        -- 范围
        local range = controller.bb.get(controller.subparam.range)

        -- 位置(中心点)
        local centerPosX, centerPosY, centerPosZ = 0, -1, 0
        local postype = controller.bb.get(controller.subparam.findPositionType)
        if postype == FindPositionType.StoreRange then
            range = AIFunctionDefsGetDefByKey("villageStoreRange") -- 储存区大小
            local villageX, villageY, villageZ = AIFunctionMgr:GetVillagePoint(obj,0,0,0) -- 储存区位置
            centerPosX, centerPosY, centerPosZ = villageX, villageY, villageZ
        elseif postype == FindPositionType.SelfPosition then
            local x, y, z = obj:getPosition(0, 0, 0) -- 自己位置
            x = math.floor(x*0.01)
            y = math.floor(y*0.01)
            z = math.floor(z*0.01)
            centerPosX, centerPosY, centerPosZ = x, y, z
        elseif postype == FindPositionType.Village then
            --range = AIFunctionDefsGetDefByKey("villageRange") -- 村庄大小
            local villageX, villageY, villageZ = AIFunctionMgr:GetVillagePoint(obj,0,0,0) -- 村庄中心位置
            centerPosX, centerPosY, centerPosZ = villageX, villageY, villageZ
        elseif postype == FindPositionType.WorkPos then
            --range = AIFunctionDefsGetDefByKey("workRange") -- 工作区大小
            local x, y, z = AIFunctionMgr:getWorkBindPos(obj,0,0,0) -- 工作点位置
            centerPosX, centerPosY, centerPosZ = x, y, z
        elseif postype == FindPositionType.Custom then
            local centerpos = controller.bb.get(controller.subparam.custom_centerPos)
            if not centerpos then
                return controller.fail()
            end
            centerPosX, centerPosY, centerPosZ = centerpos.x, centerpos.y, centerpos.z
        else
            return controller.fail()
        end

        -- 分帧计算
        local curRangeOnceAdd = rangeOnceMaxDefault -- 当前最大
        local rangeMin = 0
        local rangeMax = rangeOnceMaxDefault -- 一次最大
        if rangeMax <= 0 then
            return controller.fail()
        end

        -- 查找
        local find = false
        while rangeMin < range do
            rangeMax = math.min(rangeMax, range)
            
            -- 参数
            local param = AIFunctionMgr:Get_inFindParam()
            param:Clear() -- 先清理缓存状态
            param:SetRange(rangeMin, rangeMax)
            param:SetRangeY(rangeY)
            param:SetFindType(blocktype)
            if blocktype == AI_FIND_CUSTOM then
                for _, blockid in ipairs(customBlocks) do
                    param:AddCustomBlock(blockid)
                end
            end
            param:SetCenter(centerPosX, centerPosY, centerPosZ)

            local ok = AIFunctionMgr:FindBlockUseBuffer(obj)
            if ok then
                find = true
                break -- 找到了
            end

            -- 没找到，继续找
            curRangeOnceAdd = curRangeOnceAdd - rangeOnceDecrease
            rangeMin = rangeMax
            rangeMax = rangeMax + math.ceil(math.max(curRangeOnceAdd, rangeOnceMinDefault))
            controller.wait()
        end
        if not find then
            return controller.fail()
        end

        -- 返回值缓存
        local result = AIFunctionMgr:Get_RtFindTarget()
        print("-BTTask_FindBlock-")
        print("blockid=" .. tostring(result.m_itemid))
        print("x=" .. tostring(result.m_x))
        print("y=" .. tostring(result.m_y))
        print("z=" .. tostring(result.m_z))
        print("grididx=" .. tostring(result.m_gridIndex))

        -- 输出
        local rt_blockpos = controller.subparam.result_blockpos
        if rt_blockpos then
            local ok = controller.bb.set(rt_blockpos, {x=result.m_x, y=result.m_y, z=result.m_z})
            if not ok then
                return controller.fail()
            end
        end

        return controller.success()
    end,
}


