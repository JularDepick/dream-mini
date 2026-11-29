
-- 事件名映射事件方法
-- 如果有事件新增，需要在这里配置新事件映射的触发回调方法名
_G.MobEventCallbacks = { -- 事件函数映射表
    ["Actor.NewBeHurt"] = "OnNewBeHurt", -- 受到伤害(被攻击)
    ["Actor.Attack"] = "OnAttack", -- 发动攻击
    ["Actor.AttackHit"] = "OnAttackHit", -- 攻击命中
    ["Actor.Damage"] = "OnDamage", -- 造成伤害
    ["Actor.Die"] = "OnDie", -- 死亡事件
    ["Actor.Beat"] = "OnBeat", -- 击败其他行动者
    ["Actor.Collide"] = "OnCollide", -- 碰撞到其他行动者
    ["Actor.ChangeAttr"] = "OnChangeAttr", -- 属性发生了变化
    ["Actor.AddBuff"] = "OnAddBuff", -- 获得了效果
    ["Actor.RemoveBuff"] = "OnRemoveBuff", -- 失去了效果
    ["Actor.AreaIn"] = "OnAreaIn", -- 进入区域
    ["Actor.AreaOut"] = "OnAreaOut", -- 离开区域
    
    ["Actor.BeGreetedBy"] = "OnBeGreetedBy", -- 被打招呼，其他行动者向自己打招呼
    ["Actor.VillageBindPosChange"] = "OnVillageBindPosChange", --村庄图腾绑定点改变了
    ["Actor.VillagerFlagChange"] = "OnVillagerFlagChange", --工作绑定点改变

    ["Actor.InteractEvent"] = "OnInteractEvent", --交互事件
    ["Actor.BeFed"] = "OnBeFed", --被喂食
    ["Actor.ReqHelp"] = "OnReqHelp",--呼叫帮手
}

-- 部分怪物会公用配置，配置存在才会加载
_G.MobEventConfig = {
    [3101] = "MobEvent_3101", -- 原版野人
    [3200] = "MobEvent_3200", -- 新野人
    [3201] = "MobEvent_3200", -- 新野人，与3200共用
    [3202] = "MobEvent_3200", -- 新野人，与3200共用
}
