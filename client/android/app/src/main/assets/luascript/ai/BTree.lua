if not BTClass then assert(false) return end
if not BTClass.BTBlackboard then assert(false) return end

-- 行为树实例
local BTreeClass = BTClass:Class("BTree")

------------------------------------------------------

-- 构造函数
-- cfg : table : 配置 {bt = table, bb = table}
-- btname : string : 行为树名
function BTreeClass:constructor(id, cfg, btname, btreeptr)
    self.id = id
    self.btname = tostring(btname)
    self.this = btreeptr

    -- 创建节点树
    local pnode = self:CreateNodeTree(cfg) -- bt 行为树
    if pnode then
        local ok = self:SetBTreeNode(pnode)
        if not ok then
            self:DestroyNodeTree(pnode) -- failed
        end
    end
end

-- 析构函数
function BTreeClass:destructor()
    self.id = nil
    self.btname = nil
    self.this = nil
end

-- 创建节点树
-- [return] 节点userdata
function BTreeClass:CreateNodeTree(cfg, parent)
    parent = parent or nil
    if type(cfg) ~= "table" then
        return nil
    end

    local nodetype = cfg.node -- 节点类型名
    local param = cfg.param -- 默认是空table
    local children = cfg.children -- 子节点

    -- 非debug屏蔽掉 BTTask_commonTips 节点 -- 
    if param and param.script == "BTTask_commonTips" then
        if not (LuaInterface and LuaInterface:isdebug()) then
            -- 替换成成功节点
            nodetype = "BTNodeSuccess"
            param = {
                tip = "BTTask_commonTips"
            }
        end
    end

    if not nodetype then
        print("BT-ERROR : create node : nodetype is error! cfg=", cfg)
        return nil -- 空的节点，不创建
    end

    -- 副参数
    local subparam = param and param.subparam

    -- 创建自身
    local pnode = self:CreateNode(nodetype, parent, param, subparam)
    if not pnode then
        print("BT ERROR : create node failed! nodetype=" .. tostring(nodetype) .. ", parentid=" .. tostring(parent and parent:GetInstanceID()) .. ", param=", param)
        return nil
    end

    -- 创建子节点
    if children then
        if not children[1] and next(children) then
            children = {children} -- 如果不是数组，则将自己作为成员转化成数组
        end
        for _, childcfg in ipairs(children) do
            local childnode = self:CreateNodeTree(childcfg, pnode)
            if not childnode then
                print("BT ERROR : create node tree failed! childcfg=", childcfg)
                print("BT ERROR : create node tree failed! parentcfg=", cfg)
            end
        end
    end
    return pnode
end

-- 销毁节点数
function BTreeClass:DestroyNodeTree(pnode)
    -- 销毁头节点
    self:DestroyNode(pnode)
end

------------------------------------------------------
-- to [C] begin

-- 设置行为树节点
function BTreeClass:SetBTreeNode(pnode)
    if BTCreator and BTCreator.SetBTreeNode then
        return BTCreator:SetBTreeNode(self.this, pnode)
    end
    return false
end

-- 填充参数
function BTreeClass:FillParam(param, callback)
    if not param then
        return
    end

    for key, val in pairs(param) do
        local nodedata = BTCreator:LockNodeData()
        if not nodedata then
            print("BT ERROR! fill param failed! lock node data failed!")
            break
        end
        local ok, ret = pcall(function()
            if key == "subparam" then -- 额外处理
                return false
            end

            nodedata:Clear()

            local ok = false
            local typeval = type(val)
            if typeval == "boolean" then
                nodedata:SetValue_Bool(val)
                ok = true
            elseif typeval == "number" then
                nodedata:SetValue_Number(val)
                ok = true
            elseif typeval == "string" then
                nodedata:SetValue_String(val)
                ok = true
            elseif typeval == "table" then
                local size = #val
                if size > 0 then -- 数组
                    local typevaldata = type(val[1])
                    if typevaldata == "number" then -- 数字数组
                        nodedata:SetValue_ArrayNumber(size)
                        for i = 1, size do
                            nodedata:SetValue_ArrayNumber_ByIndex(i-1, val[i])
                        end
                        ok = true
                    else
                        print("BT ERROR! fill node param failed! param is array, but data type is invalid! type(val[1])=" .. tostring(typevaldata))
                    end
                elseif val.x and val.y and val.z then -- 向量
                    local x, y, z = tonumber(val.x), tonumber(val.y), tonumber(val.z)
                    if x and y and z then
                        nodedata:SetValue_Vector3(x, y, z)
                        ok = true
                    end
                elseif next(val) then
                    print("BT ERROR! fill node param failed! param is table, but data is invalid! val=", val)
                end
            else
                print("BT ERROR! fill node param failed! param type is invalid! type(val)=" .. tostring(typeval))
            end
            return ok
        end)
        if ok and ret then
            callback(key, nodedata)
        elseif not ok then
            print("BT ERROR! fill node param failed! lua_pcall error! errorlog=" .. tostring(ret))
        end
        BTCreator:UnlockNodeData()
    end
end

-- 创建节点
function BTreeClass:CreateNode(nodetype, parent, param, subparam)
    if not BTCreator or not BTCreator.CreateNode then
        print("BT ERROR! create node failed! cpp function can not found!")
        return nil
    end

    -- 创建
    local pnode = BTCreator:CreateNode(nodetype, parent)
    if not pnode then
        print("BT ERROR! create node failed! nodetype=" .. tostring(nodetype) .. ", parentid=" .. tostring(parent and parent:GetInstanceID()))
        return nil
    end

    -- 设置参数
    if param then
        self:FillParam(param, function(key, nodedata)
            pnode:SetParam(key, nodedata)
        end)
    end

    -- 初始化
    pnode:Init()

    -- 设置副参数
    if subparam then
        BehaviorTreeTaskSetSubparam(pnode:GetInstanceID(), subparam)
    end

    return pnode
end

-- 销毁节点
function BTreeClass:DestroyNode(pnode)
    if not pnode then
        return
    end

    -- 释放
    pnode:Release()

    -- 销毁
    if BTCreator and BTCreator.DestroyNode then
        BTCreator:DestroyNode(nodeid)
    end
end

-- 获取黑板
function BTreeClass:GetBlackboard()
    local bbid = self.this:GetBlackboardID()
    local bb = bbid and BBManager:GetInstance(bbid)
    return bb
end

-- 获取附加的行动者对象
function BTreeClass:GetTargetF()
    local type2Function = {
        mob = "GetTargetMob",
        player = "GetTargetPlayer",
    }
    return function(type)
        local fname = type and type2Function[type] or "GetTarget"
        local this = self.this
        return this and this[fname](this)
    end
end

-- 获取节点指针
function BTreeClass:GetNodeByKey(key)
    return self.this:GetNodeByKey(key)
end

-- 获取显示数据
--[=[
    showdata = {
        nodetype = string,
        param = table,
        active = bool,
        children = {
            table(showdata),
            table(showdata),
            ...
        }
    }
]=]

-- to [C] end
------------------------------------------------------