
-- 部分怪物会公用配置，配置存在才会加载
_G.BlackboardConfig = {
    ["MOB_3200"] = "BB_MOB_3200", -- 新野人
    ["MOB_3201"] = "BB_MOB_3200", -- 新野人
    ["MOB_3202"] = "BB_MOB_3200", -- 新野人
}

-- 检测配置
function CheckBlackboardConfig(btscript)
    return BlackboardConfig[btscript] and true or false
end

-- 获取配置
function GetBlackboardConfig(btscript)
    return BlackboardConfig[btscript] or ""
end

--{{{ 初始化黑板数据
-- 新野人
function InitBlackboard_MOB_3200(bb)
    bb:SetData("bb_escapeSoundName", "ent.3200.scare")
    bb:SetData("bb_relaxSoundName", "ent.3200.relax")
    bb:SetData("bb_dying1SoundName", "ent.3200.dying1")
    --print("________InitBlackboard_MOB_3200________")
end

-- 新野人
function InitBlackboard_MOB_3201(bb)
    bb:SetData("bb_escapeSoundName", "ent.3201.scare")
    bb:SetData("bb_relaxSoundName", "ent.3201.relax")
    bb:SetData("bb_dying1SoundName", "ent.3201.dying1")
    --print("________InitBlackboard_MOB_3201________")
end

-- 新野人
function InitBlackboard_MOB_3202(bb)
    bb:SetData("bb_escapeSoundName", "ent.3202.scare")
    bb:SetData("bb_relaxSoundName", "ent.3202.relax")
    bb:SetData("bb_dying1SoundName", "ent.3202.dying1")
    --print("________InitBlackboard_MOB_3202________")
end
--}}} 初始化黑板数据