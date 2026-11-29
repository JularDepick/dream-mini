
--[==[
    行为树通用节点说明(含【逻辑节点】和部分特殊的【叶子节点】)
    逻辑节点
        含一定数量的子节点，功能是决定子节点的执行顺序。
    叶子节点
        不含有子节点，自己决定执行某种行为。
    列举：
        BTNodeSequence : 顺序节点
        BTNodeSelector : 选择节点
        BTNodeCondition : 条件节点
        BTNodeBranch : 分支节点
        BTNodeSimpleParallel : 简单平行节点
        BTNodeRandom : 随机节点
        BTNodeSuccess : 成功节点
        BTNodeFail : 失败节点
        BTNodeInversion : 反转节点
        BTNodeLoop : 循环节点
        BTNodeWait : 等待节点
        BTNodeReset : 重置节点
        BTNodeTaskLua : lua叶子节点
    所有节点默认属性：
    param = {
        timeover = 12.3, -- number，12.3后超时
        tip = "walk", -- string，标签，会显示在可视化上
    }
]==]

return {
    -- 多个子节点
    {
        node = "BTNodeSequence",
        desc = "顺序节点(常用)，子节点依次执行，直到某一个子节点返回失败时，返回失败，或者全部子节点返回成功时，返回成功",
        children = {
        },
    },
    {
        node = "BTNodeSelector",
        desc = "选择节点(常用)，子节点依次执行，直到某一个子节点返回成功时，返回成功，或者全部子节点返回失败时，返回失败",
        children = {
        },
    },
    {
        node = "BTNodeCondition",
        desc = "条件节点(慎用)，有且仅有两个子节点，第一个节点运行，若成功，则运行第二个节点，完成后返回成功；若失败，立即返回失败",
        children = {
        },
    },
    {
        node = "BTNodeBranch",
        desc = "分支节点(少用)，有且仅有三个子节点，第一个节点运行，若成功，则运行第二个节点；若失败，则运行第三个节点",
        children = {
        },
    },
    {
        node = "BTNodeSimpleParallel",
        desc = "简单平行节点，有且仅有两个子节点，并列同时执行。第一个节点为主节点，第二个节点为副节点，主节点决定返回值",
        param = {
            loop = false, -- true表示副节点会循环执行，false标志副节点只执行一次，默认false
        },
        children = {
        },
    },
    {
        node = "BTNodeRandom",
        desc = "随机节点，可配置每个叶子节点的权重，默认的默认权重为100(可修改)",
        param = {
            defWeight = 120, -- 默认权重(默认的默认权重为100)
            weight = {
                1, -- 第一个子节点
                20,
                100,
            },
        },
        children = {
            {}, -- 权重为1 -- 第一个子节点
            {}, -- 权重为20
            {}, -- 权重为100
            {}, -- 权重为120
            {}, -- 权重为120
            {}, -- 权重为120
        },
    },
    -- 单个子节点
    {
        node = "BTNodeSuccess",
        desc = "成功节点，有且仅有一个子节点，子节点执行完成(返回成功或者失败)后，返回成功",
        children = {
        },
    },
    {
        node = "BTNodeFail",
        desc = "失败节点，有且仅有一个子节点，子节点执行完成(返回成功或者失败)后，返回失败",
        children = {
        },
    },
    {
        node = "BTNodeInversion",
        desc = "反转节点，有且仅有一个子节点，子节点执行完成(返回成功或者失败)后，对返回值取反后返回(成功返回失败，失败返回成功)",
        children = {
        },
    },
    {
        node = "BTNodeLoop",
        desc = "循环节点，有且仅有一个子节点，子节点执行n次(由参数决定，默认无限次)，子节点执行失败时，返回失败，或者子节点执行完n次后，返回成功",
        param = {
            loop = 12, -- 执行12次，默认执行无限次
        },
        children = {
        },
    },
    -- 无子节点
    {
        node = "BTNodeWait",
        desc = "等待节点，叶子节点，等待n秒(由参数决定，默认一个tick)后，返回成功",
        param = {
            wait = 1.2, -- 等待1.2s后返回成功
        },
    },
    {
        node = "BTNodeReset",
        desc = "重置节点，叶子节点，会重置行为树执行状态，从根节点开始执行",
    },
    -- lua叶子节点
    {
        node = "BTNodeTaskLua",
        desc = "lua叶子节点，",
        param = {
            script = "BTTask_xxxxxx",
            subparam = {
            },
        },
    },
}
