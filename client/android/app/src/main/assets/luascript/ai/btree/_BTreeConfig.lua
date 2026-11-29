
-- 部分怪物会公用配置，配置存在才会加载
_G.BTreeConfig = {
    ["MOB_3200"] = "BT_MOB_3200", -- 新野人
    ["MOB_3201"] = "BT_MOB_3200", -- 新野人，与3200共用
    ["MOB_3202"] = "BT_MOB_3200", -- 新野人，与3200共用
}

-- 检测配置
function CheckBTreeConfig(btscript)
    return BTreeConfig[btscript] and true or false
end

-- 获取配置
function GetBTreeConfig(btscript)
    return BTreeConfig[btscript] or ""
end
