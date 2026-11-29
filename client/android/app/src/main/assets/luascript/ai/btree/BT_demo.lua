
-- 行为树结构
local bt = {
    node = "BTNodeSequence",
    -- param = {},
    children = {
        {
            node = "BTNodeWait",
            param = {
                wait = 5,
            },
        },
        {
            node = "BTNodeLoop",
            param = {
                loop = 2,
            },
            children = {
                {
                    node = "BTNodeTaskLua",
                    param = {
                        script = "BTTask_demo",
                        subparam = {
                            tool = 123,
                        },
                    },
                }
            },
        },
        {
            node = "BTNodeRandom",
            param = {
                defWeight = 120, -- 默认权重(默认的默认权重为100)
                weight = {
                    1,
                    20,
                    100,
                },
            },
            children = {
                {}, -- 权重为1
                {}, -- 权重为20
                {}, -- 权重为100
                {}, -- 权重为120
                {}, -- 权重为120
                {}, -- 权重为120
                {}, -- 权重为120
            },
        },
    },
}

return bt