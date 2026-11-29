
-- DESC:
-- 0. --NIL-- 表示未实现
-- 1. --EXIST-- 表示功能接口已经编写
-- 2. --PARAM-- 表示参数类型已经确认过
-- 3. --CHECK-- 表示验证已经通过
-- 4. --OK-- 表示完成
-- 5. --BUG-- 表示有BUG，但是还没有修复
--
-- n. <ERROR> xxx 表示有错误，xxx对应上述步骤


-- 触发器事件key值列表(使用参考SSTParseParam)
_G.TriggerEventKeys = {
    --{{{ (预留)
    Default = 'def', -- *事件参数传递*
    ExCustomParams = 'ex_customparams', -- *自定义参数*
    --}}}

    EventObj = 'eventobjid', -- 触发事件的对象
    ToObj = 'toobjid', -- 事件中的目标对象
    ItemID = 'itemid', -- 道具ID
    ItemNum = 'itemnum', -- 道具数量
    ItemIx = 'itemix', -- 道具位置索引
    Blockid = 'blockid', -- 方块ID
    PosX = 'x', -- 位置
    PosY = 'y', -- 位置
    PosZ = 'z', -- 位置
    TimerID = 'timerid', -- 计时器ID
    TimerName = 'timername', -- 计时器名称
    TimerTime = 'timertime', -- 计时器时间
    Content = 'content', -- 字符串
    EffectID = 'effectid', -- 特效ID
    Buff = 'buff', -- 效果(含ID和等级)
    BuffID = 'buffid', -- 效果ID
    BuffLevel = 'bufflvl', -- 效果等级

    Weather = 'weather', -- 天气
    Hour = 'hour', -- 游戏时间(小时)
    Second = 'second', -- 游戏时间(秒钟)
    PlayerAttr = 'playerattr', -- 玩家属性 枚举数据：_G.PLAYERATTR
    PlayerMotion = 'playermotion', -- 玩家行为 枚举数据：_G.PLAYERMOTION
    CreatureAttr = 'actorattr', -- 生物属性枚举数据：_G.CREATUREATTR
    CreatureMotion = 'actormotion', -- 生物行为 枚举数据：_G.CREATUREMOTION
    Areaid = 'areaid', -- 区域ID
    Act = 'act', -- 事件中的动作表情
    InputKey = 'vkey', -- 事件中的按键类型

    AdvertisingName = 'EventADName', -- 事件中的广告名称
    ExeResult = 'EventExeResult', -- 事件中的执行结果(boolean)
    Hurtlv = 'hurtlv', -- 伤害值 大于0 则是攻击者给出的伤害，小于0 则是受到的伤害 
    Actorid = 'actorid', -- 生物类型ID
    Craftid = 'craftid', -- 配方ID
    Furanceid = 'furanceid', -- 熔炼ID 
    Plotid = 'plotid', -- 剧情ID
    Itemnum = 'itemnum', -- 道具数量
    targetactorid = 'targetactorid', -- 目标生物类型
    Varlibid = 'libvarid', -- 目标生物类型
}

-- 触发器因子映射事件
_G.TriggerFactorToEvent = {
    [1010001] = 'Weather.Changed', --PARAM-- 天气变化

    [1020001] = 'Game.Start', --PARAM-- 游戏开始
    --[999999] = 'Game.Run',
    --[999999] = 'Game.End',
    [1020002] = {'Game.Hour', TriggerEventKeys.Hour}, --PARAM-- 世界时间到[n]点
    [1020003] = {'Game.RunTime', TriggerEventKeys.Second}, --PARAM-- 世界时间到[n]秒
    [1020004] = 'Game.AnyPlayer.Victory', --PARAM-- 任一玩家胜利触发
    [1020005] = 'Game.AnyPlayer.Defeat', --PARAM-- 任一玩家失败触发
    [1020007] = 'Game.AnyPlayer.EnterGame', --PARAM-- 任一玩家进入游戏
    [1020008] = 'Game.AnyPlayer.LeaveGame', --PARAM-- 任一玩家离开游戏
    [1020009] = 'minitimer.change', --PARAM-- 计时器
    [1020010] = {'minitimer.change', TriggerEventKeys.TimerID}, --PARAM-- 指定计时器变化
    [1020011] = {'varlib2.change', TriggerEventKeys.Varlibid}, -- 变量库ID变换

    
    [1030001] = 'Player.Die', --PARAM-- 玩家死亡
    [1030002] = 'Player.Revive', --PARAM-- 玩家复活
    [1030003] = {'Player.ChangeAttr', TriggerEventKeys.PlayerAttr}, --PARAM-- 玩家属性变化
    [1030004] = 'Player.DefeatActor', --PARAM-- 玩家击败目标
    [1030005] = 'Player.Attack', --PARAM-- 玩家攻击
    [1030006] = 'Player.AttackHit', --PARAM-- 玩家击中目标
    [1030007] = 'Player.DamageActor', --PARAM-- 玩家造成伤害
    [1030008] = 'Player.BeHurt', --PARAM-- 玩家受到伤害
    [1030009] = 'Player.MoveOneBlockSize', --PARAM-- 玩家移动(移动一格)
    [1030010] = 'Player.PlayAction', --PARAM-- 玩家使用表情动作
    [1030011] = 'Player.UseItem', --PARAM-- 玩家使用道具
    [1030012] = 'Player.AddItem', --PARAM-- 玩家获得道具
    [1030013] = 'Player.ConsumeItem', --PARAM-- 玩家消耗道具
    [1030014] = 'Player.ClickActor', --PARAM-- 点击生物
    [1030015] = 'Player.ClickBlock', --PARAM-- 点击方块
    [1030016] = 'Player.MountActor', --PARAM-- 玩家骑乘上
    [1030017] = 'Player.DismountActor', --PARAM-- 玩家骑乘下
    [1030018] = {'Player.MotionStateChange', TriggerEventKeys.PlayerMotion}, --PARAM-- 玩家行为状态变更[n]
    [1030019] = 'Player.Collide', --PARAM-- 玩家跟玩家/生物碰撞
    [1030020] = 'Player.PickUpItem', --PARAM-- 玩家拾取
    [1030021] = {'Player.AreaIn', TriggerEventKeys.Areaid}, --PARAM-- 玩家进入区域
    [1030022] = {'Player.AreaOut', TriggerEventKeys.Areaid}, --PARAM-- 玩家离开区域
    [1030023] = 'Player.EquipChange', --PARAM-- 装备栏变化
    [1030024] = 'Player.BackPackChange', --PARAM-- 背包栏变化
    [1030025] = 'Player.ShortcutChange', --PARAM-- 快捷栏变化
    [1030026] = 'Player.SelectShortcut', --PARAM-- 快捷栏选择
    [1030027] = 'Player.DiscardItem', --PARAM-- 丢弃道具
    [1030028] = 'Player.EquipOn', --PARAM-- 穿上装备
    [1030029] = 'Player.EquipOff', --PARAM-- 脱下装备
    [1030030] = {'Player.InputContent', TriggerEventKeys.Content}, --PARAM-- 输入字符串
    [1030031] = {'Player.NewInputContent', TriggerEventKeys.Content}, --PARAM-- 从聊天框输入
    [1030032] = {'Player.InputKeyDown', TriggerEventKeys.InputKey}, --PARAM-- 玩家按下按键
    [1030033] = {'Player.InputKeyOnPress', TriggerEventKeys.InputKey}, --PARAM-- 玩家长按按键
    [1030034] = {'Player.InputKeyUp', TriggerEventKeys.InputKey}, --PARAM-- 玩家松开按键
    [1030035] = 'Player.AddBuff', -- 玩家获得状态效果
    [1030036] = 'Player.RemoveBuff', -- 玩家失去状态效果
    [1030037] = {'Player.RemoveBuff', TriggerEventKeys.Buff}, -- 玩家失去指定状态效果
    [1030038] = 'Player.LevelModelUpgrade', --PARAM--玩家等级发生改变
    
    [1040001] = 'Actor.BeHurt', --PARAM-- 受到伤害
    [1040002] = 'Actor.Attack', --PARAM-- 攻击
    [1040003] = 'Actor.AttackHit', --PARAM-- 攻击命中
    [1040004] = 'Actor.Damage', --PARAM-- 造成伤害
    [1040005] = 'Actor.Die', --PARAM-- 死亡
    [1040006] = 'Actor.Beat', --PARAM-- 生物击败玩家/生物
    [1040007] = {'Actor.AreaIn', TriggerEventKeys.Areaid}, --PARAM-- 生物进入区域
    [1040008] = {'Actor.AreaOut', TriggerEventKeys.Areaid}, --PARAM-- 生物离开区域
    [1040009] = {'Actor.ChangeMotion', TriggerEventKeys.CreatureMotion}, --PARAM-- 生物行为状态变更到[n]
    [1040010] = 'Actor.Collide', --PARAM-- 碰撞到玩家/生物
    [1040011] = {'Actor.ChangeAttr', TriggerEventKeys.CreatureAttr}, --PARAM-- 属性变化
    [1040012] = 'Actor.Create', --PARAM-- 被创建
    [1040013] = 'Actor.AddBuff', -- 生物获得状态效果
    [1040014] = 'Actor.RemoveBuff', -- 生物失去状态效果
    [1040015] = {'Actor.RemoveBuff', TriggerEventKeys.Buff}, -- 生物失去指定状态效果
    
    [1040016] = 'Actor.BeHurt', -- 局部 此类生物受到伤害
    [1040017] = 'Actor.Attack', -- 局部 此类生物攻击
    [1040018] = 'Actor.AttackHit', -- 局部 此类生物攻击命中
    [1040019] = 'Actor.Damage', -- 局部 此类生物造成伤害
    [1040020] = 'Actor.Die', -- 局部 此类生物被击败时
    [1040021] = 'Actor.Beat', -- 局部 此类生物击败目标
    [1040022] = {'Actor.ChangeMotion', TriggerEventKeys.CreatureMotion}, -- 局部 此类生物行动状态改变
    [1040023] = 'Actor.Collide', -- 局部 此类生物碰撞
    [1040024] = {'Actor.ChangeAttr',TriggerEventKeys.CreatureAttr}, -- 局部 此类生物属性改变
    [1040025] = 'Actor.Create', -- 局部 此类生物创建
    [1040026] = 'Actor.AddBuff', -- 局部 此类生物获得状态
    [1040027] = 'Actor.RemoveBuff', -- 局部 此类生物拾取状态
    [1040028] = 'Actor.ClickActor', -- 局部 此类生物被点击
    
    [1050001] = 'Block.Dig.End', --PARAM-- 方块被挖
    [1050002] = 'Block.Remove', --PARAM-- 方块移除
    [1050003] = 'Block.Trigger', --PARAM-- 活跃/通电
    [1050004] = 'Backpack.ItemChange', --PARAM-- 容器内道具变化
    [1050005] = 'Block.Add', --PARAM-- 被创建
    [1050006] = 'Backpack.ItemPutIn', --PARAM-- 容器内有道具放入
    [1050007] = 'Backpack.ItemTakeOut', --PARAM-- 容器内有道具取出
    [1050008] = 'Block.Dig.Begin',  -- 任意方块被挖掘时
    [1050009] = 'Block.Dig.Cancel',  -- 任意方块被挖掘取消

    [1050010] = 'Block.Dig.Begin',  --局部 此类方块被挖掘时
    [1050011] = 'Block.Dig.End',    --局部 此类方块被挖掘完毕时
    [1050012] = 'Block.Dig.Cancel', --局部 此类方块被挖掘中断时
    [1050013] = 'Block.DestroyBy',  --局部 此类方块被破坏时
    [1050014] = 'Block.Add',        --局部 此类方块被创建时
    [1050015] = 'Block.Trigger',    --局部 此类方块开关状态变化
    [1050016] = 'Item.Pickup',     --局部 此类方块道具被拾取
    [1050017] = 'Player.ClickBlock',     --局部 此类方块被点击

    [1060001] = 'Actor.Projectile.Hit', --PARAM-- 投掷物击中
    [1060002] = {'Missile.AreaIn', TriggerEventKeys.Areaid}, --PARAM-- 投掷物进入区域
    [1060003] = {'Missile.AreaOut', TriggerEventKeys.Areaid}, --PARAM-- 投掷物离开区域
    [1060004] = {'DropItem.AreaIn', TriggerEventKeys.Areaid}, --PARAM-- 掉落物进入区域
    [1060005] = {'DropItem.AreaOut', TriggerEventKeys.Areaid}, --PARAM-- 掉落物离开区域
    [1060006] = 'Item.Pickup', --PARAM-- 掉落物被拾取
    [1060007] = 'Item.Disappear', --PARAM-- 掉落物消失
    [1060008] = 'Missile.Create', --PARAM-- 投掷物被创建

    [1060009] = 'Item.Pickup',          --局部 此类掉落物被拾取
    [1060010] = 'Player.DiscardItem',   --局部 此类道具丢弃
    [1060011] = 'Item.Disappear',       --局部 此类掉落物消失
    [1060012] = 'Item.Damage',   --局部 此类道具被损坏 (耐久度小于0)
    [1060013] = 'Actor.Projectile.Hit',   --局部 此类投掷物/弹药道具击中目标时
    [1060014] = 'Missile.Create',   --局部 此类投掷物/弹药道具被创建
    [1060015] = 'Item.expend',   --局部 此类食物道具被消耗
    [1060016] = 'Player.UseGiftPack',     --局部 此类包裹道具被使用 []
    [1060017] = 'Player.EquipOn', --局部 穿上装备
    [1060018] = 'Player.EquipOff', --局部 脱下装备
    [1060019] = 'Item.Destroy', --局部 此类装备被破坏时
    [1060020] = 'Player.UseItem', --局部 此类装备被使用时（只有玩家才能触发该事件）

    [1070001] = 'Particle.Pos.OnCreate', --NIL-- 任意位置上特效被创建
    [1070002] = 'Particle.Player.OnCreate', --NIL-- 任意玩家身上特效被创建
    [1070003] = 'Particle.Mob.OnCreate', --NIL-- 任意生物身上特效被创建
    [1070004] = 'Particle.Projectile.OnCreate', --NIL-- 任意投掷物特效被创建

    [1080001] = 'Actor.AddBuff',--局部 此类效果在生物身上创建
    [1080002] = 'Actor.RemoveBuff',--局部 此类效果在生物身上移除
    [1080003] = 'Player.AddBuff',--局部 此类效果在玩家身上创建
    [1080004] = 'Player.RemoveBuff',--局部 此类效果在玩家身上移除

    [1090001] = 'Craft.end',--局部 此类配方合成完成
    [1090002] = 'Craft.end',--任意配方合成完成

    [1100001] = 'Furnace.begin',-- 任意熔炼开始
    [1100002] = 'Furnace.end',-- 任意熔炼结束
    [1100003] = 'Furnace.begin',--局部 此类熔炼开始
    [1100004] = 'Furnace.end',--局部 此类熔炼结束

    [1110001] = 'Plot.begin',-- 任意剧情开始
    [1110002] = 'Plot.end',-- 任意剧情结束
    [1110003] = 'Plot.begin',--局部 此类剧情开始
    [1110004] = 'Plot.end',--局部 此类剧情结束
}

-- 触发器因子映射方法
_G.TriggerFactorToMethod = {
    -- 通用
    [10001] = {'createAreaRect', 'Trigger.Area'}, --PARAM-- 位置转化为区域(临时)
    [10002] = {'offsetArea', 'Trigger.Area'}, --PARAM-- 区域偏移
    [10003] = {'expandArea', 'Trigger.Area'}, --PARAM-- 扩大区域
    [10005] = {'xyzToPos', 'Trigger.World'}, --PARAM-- 指定坐标位置
    [10006] = {'offsetPos', 'Trigger.World'}, --PARAM-- 位置偏移(舍弃)
    [10007] = {'getCenterPos', 'Trigger.Area'}, --PARAM-- 区域的中央位置
    [10008] = {'getRandomPos', 'Trigger.Area'}, --PARAM-- 区域中的随机位置
    [10009] = {'getTimerTime', 'Trigger.Timer'}, --PARAM-- 计时器时间
    [10010] = {'getRayLength', 'Trigger.World'}, --PARAM-- 指定方向射线长度
    [10015] = {'getRayBlock', 'Trigger.World'}, --PARAM-- 射线打到的方块类型(blockid)
    [10016] = {'calcDirectionByYawDirection', 'Trigger.Actor'}, -- 相对三轴坐标系方向
    [10017] = {'calcDirectionByYawAngle', 'Trigger.Actor'}, -- 相对球坐标系方向
    [10024] = {'offsetPosVal', 'Trigger.World'}, --PARAM-- 位置偏移

    [20007] = {'calcHorizontalAngle', 'Trigger.World'}, --PARAM-- 位置间的水平角度
    [20008] = {'calcVerticalAngle', 'Trigger.World'}, --PARAM-- 位置间的垂直角度

    -- 游戏
    --[30001] = {'getHours', 'Trigger.World'}, --PARAM-- 当前游戏时刻
    [30002] = {'getRankTeam', 'Trigger.Team'}, --指定排名的队伍 ???队伍没有排名
    --[30003] = {'getGravity', 'Trigger.World'}, --PARAM-- 获得重力

    -- 组队
    --[40001] = {'getTeamAttr', 'Trigger.Team'}, -- 队伍属性
    --[40002] = {}, -- 队伍比较

    -- 玩家
    --[50001] = {'getPosition', 'Trigger.Player'}, --PARAM-- 玩家位置
    [50002] = {'getAimPoint', 'Trigger.Player'}, --PARAM-- 获取玩家准星位置
    --[50003] = {'getPlayerAttr', 'Trigger.Player'}, --PARAM-- 玩家的属性
    [50004] = {'getBackpackItemNum', 'Trigger.Player'}, --PARAM-- 拥有道具数量
    [50006] = {'getFaceYaw', 'Trigger.Player'}, --PARAM-- 玩家面向的角度
    [50007] = {'getPlayerName', 'Trigger.Player'}, --PARAM-- 玩家的名字
    --[50008] = {}, -- 个体判断
    [50009] = {'IsPlayerInGroup', 'Trigger.PlayerGroup'}, --PARAM-- 处于玩家组判断
    [50010] = {'objInArea', 'Trigger.Area'}, --PARAM-- 处于区域判断
    [50011] = {'hasBuff', 'Trigger.Buff'}, --PARAM-- 状态判断buff
    [50012] = {'getHost', 'Trigger.Player'}, --PARAM-- 房主
    [50018] = {'getTeam', 'Trigger.Player'}, --PARAM-- 玩家的队伍
    [50033] = {'getFaceDirection', 'Trigger.Player'}, -- 玩家准心所指的方向
    [50034] = {'getPropsType', 'Trigger.Player'},   --玩家手持道具类型
    [50037] = {'getActorFacade', 'Trigger.Actor'},   --玩家当前外观
    
    -- 玩家组
    [60001] = {'getPlayerNum', 'Trigger.PlayerGroup'}, --PARAM-- 玩家组中的玩家数
    [60002] = {'getPlayerIdx', 'Trigger.PlayerGroup'}, --PARAM-- 玩家组中的玩家编号
    [60003] = {'getPlayerTotal', 'Trigger.World'}, --PARAM-- 游戏中的玩家数量
    --[60004] = {'getPlayerByIdx', 'Trigger.PlayerGroup'}, --PARAM-- 玩家组中的指定编号玩家
    [60005] = {'randomPlayer', 'Trigger.PlayerGroup'}, --PARAM-- 玩家组中的随机玩家
    [60006] = {'getAllPlayers', 'Trigger.World'}, --PARAM-- 所有玩家
    [60007] = {'getTeamPlayers', 'Trigger.Team'}, --PARAM-- 队伍中的所有玩家
    [60008] = {'getAreaPlayers', 'Trigger.Area'}, --PARAM-- 区域中的所有玩家

    -- 生物
    [70001] = {'getPosition', 'Trigger.Creature'}, --PARAM-- 生物的位置
    --[70002] = {'getAttribute', 'Trigger.Creature'}, --PARAM-- 生物的属性
    [70004] = {'getCreatureIdx', 'Trigger.CreatureGroup'}, --PARAM-- 获取生物组的生物编号 -- 生物组
    [70005] = {'getFaceYaw', 'Trigger.Creature'}, --PARAM-- 生物面向的角度
    [70006] = {'getActorName', 'Trigger.Creature'}, --PARAM-- 生物的类型名，字符串说明
    --[70007] = {}, -- 个体判断
    [70008] = {'getActorID', 'Trigger.Creature'}, --PARAM-- 类型判断->获取类型
    [70009] = {'IsCreatureInGroup', 'Trigger.CreatureGroup'}, --PARAM-- 处于生物组判断
    [70010] = {'objInArea', 'Trigger.Area'}, --PARAM-- 处于区域判断
    [70011] = {'hasBuff', 'Trigger.Buff'}, --PARAM-- 生物状态判断->是否有buff
    [70012] = {'getTeam', 'Trigger.Creature'}, --PARAM-- 生物的队伍
    [70013] = {'getActorID', 'Trigger.Creature'}, --PARAM-- 指定生物类型
    [70014] = {'randomActorID', 'Trigger.Creature'}, --PARAM-- 随机生物类型
    [70017] = {'getActorFacade', 'Trigger.Actor'},   --生物当前外观

    -- 生物组
    [80001] = {'getCreatureNum', 'Trigger.CreatureGroup'}, --PARAM-- 生物组中的生物数量
    --[80002] = {'getCreatureByIdx', 'Trigger.CreatureGroup'}, --PARAM-- 生物组中指定编号的生物
    [80003] = {'randomCreature', 'Trigger.CreatureGroup'}, --PARAM-- 生物组中的随机生物
    [80004] = {'getTeamCreatures', 'Trigger.Team'}, --PARAM-- 队伍中所有生物
    [80005] = {'getAreaCreatures', 'Trigger.Area'}, --PARAM-- 区域中所有生物

    -- 道具
    --[90001] = {'getPosition', 'Trigger.Item'}, --PARAM-- 掉落物的位置
    [90002] = {'getItemNum', 'Trigger.Item'}, --PARAM-- 掉落物的数量
    [90003] = {'getEventItemNum', 'Trigger.Item'}, -- 玩家背包发生改变的道具数量
    [90004] = {'getItemName', 'Trigger.Item'}, --PARAM-- 道具的类型名
    --[90005] = {}, -- 类型判断
    [90006] = {'objInArea', 'Trigger.Area'}, --PARAM-- 处于区域判断
    [90007] = {'objInArea', 'Trigger.Area'}, --PARAM-- 处于区域判断
    [90008] = {'getItemID', 'Trigger.Item'}, --PARAM-- 掉落物的类型
    [90010] = {'getActorFacade', 'Trigger.Actor'},   --道具当前外观

    -- 世界
    [100001] = {'getWeather', 'Trigger.World'}, --PARAM-- 获取天气
    [100002] = {'calcDistance', 'Trigger.World'}, --PARAM-- 位置与位置的距离
    --[100003] = {}, -- 天气类型比较
    --[100004] = {}, -- 方块类型比较
    [100005] = {'checkBlockSwitchStatus', 'Trigger.Block'}, --PARAM-- 方块的开关状态
    [100006] = {'posInArea', 'Trigger.Area'}, --PARAM-- 位置是否再区域内
    [100007] = {'getBlockByPos', 'Trigger.Block'}, --PARAM-- 指定位置的方块类型
    [100008] = {'calcDirectionByPos2Pos', 'Trigger.World'}, -- 位置到位置的方向
    [100009] = {'calcDirectionByCoord', 'Trigger.World'}, -- 绝对三轴坐标方向
    [100010] = {'calcDirectionByAngle', 'Trigger.World'}, -- 绝对球坐标方向

    -- 载具
    [110001] = {'getMountObjid', 'Trigger.Player'}, --PARAM-- 特定玩家的载具l|

    --特效
    [120001] = {'randomParticleEffectID', 'Trigger.World'}, --PARAM-- 随机特效类型l|

    -- 广告
    [130001] = {'getEventAdname', 'Trigger.World'}, -- 获取广告名字

    [150001] = {'makeGraphicsText', 'Trigger.Graphics'}, --文字板属性
    [150002] = {'makeflotageText', 'Trigger.Graphics'}, --漂浮文字属性
    [150003] = {'makeGraphicsPro', 'Trigger.Graphics'}, --进度条属性

    [160001] = {'getRandomColor', 'Trigger.Graphics'}, --进度条属性

    -- 条件，各种
    [2040007] = {'IsPlayerInGroup', 'Trigger.PlayerGroup'}, --PARAM-- 玩家是否处于玩家组
    [2040008] = {'objInArea', 'Trigger.Area'}, --PARAM-- 玩家在区域中
    [2040009] = {'hasBuff', 'Trigger.Buff'}, --PARAM-- 检测玩家buff
    [2040011] = {'checkActionAttrState', 'Trigger.Player'}, --PARAM-- 检测玩家设置属性 PLAYERATTR
    [2040015] = {'isEquipByResID', 'Trigger.Player'}, --PARAM-- 检测玩家是否装备了某个装备(玩家ID和资源ID)
    [2060003] = {'IsCreatureInGroup', 'Trigger.CreatureGroup'}, --PARAM-- 处于生物组判断
    [2060004] = {'getActorID', 'Trigger.Creature'}, --PARAM-- 类型判断->获取类型
    [2060007] = {'objInArea', 'Trigger.Area'}, --PARAM-- 生物在区域中
    [2060008] = {'hasBuff', 'Trigger.Buff'}, --PARAM-- 生物状态判断
    [2060011] = {'getActionAttrStatus', 'Trigger.Creature'}, --PARAM-- 生物开关
    [2080002] = {'objInArea', 'Trigger.Area'}, --PARAM-- 掉落物在区域中
    [2080003] = {'CompareItemid', 'Trigger.Item'}, --PARAM-- 掉落物在区域中
    [2080004] = {'objInArea', 'Trigger.Area'}, --PARAM-- 投掷物在区域中
    [2090002] = {'CompareBlockid', 'Trigger.Block'}, --PARAM-- 获取方块类型
    [2090004] = {'blockInArea', 'Trigger.Area'}, --PARAM-- 区域有方块
    [2090005] = {'getBlockDir', 'Trigger.Block'}, --PARAM-- 方块方向
    [2090006] = {'getBlockByPos', 'Trigger.Block'}, --PARAM-- 方块类型
    [2090007] = {'getBlockSettingAttState', 'Trigger.Block'}, --PARAM-- 方块开关
    --[2110001] = {'getActorID', 'Trigger.Creature'}, --PARAM-- 类型判断->获取类型

    [2120001] = {'getEffectType', 'Trigger.World'},

    [2140001] = {'compareBuff', 'Trigger.Buff'}, -- 检测状态是否相同

    -- 世界
    [3010001] = {'setWeather', 'Trigger.World'}, --PARAM-- 设置天气
    [3010002] = {'setWorldTime', 'Trigger.World'}, --PARAM-- 设置时间
    [3010003] = {'setGravity', 'Trigger.World'}, --PARAM-- 设置重力

    -- 触发器
    [3020001] = {'exeTrigger', 'Trigger'}, --PARAM-- 运行触发器
    [3020002] = {'exeTriggerTimes', 'Trigger'}, --PARAM-- 循环运行触发器
    [3020003] = {'setTriggerActive', 'Trigger'}, --PARAM-- 改变触发器状态
    [3020004] = {'setTriggerListActive', 'Trigger'}, --PARAM-- 改变触发器组状态

    -- 方块
    [3040001] = {'createBlock', 'Trigger.Block'}, --PARAM-- 创建方块
    [3040002] = {'destroyBlock', 'Trigger.Block'}, --PARAM-- 摧毁方块
    [3040003] = {'replaceBlock', 'Trigger.Block'}, --PARAM-- 替换方块
    [3040004] = {'setBlockSwitchStatus', 'Trigger.Block'}, --PARAM-- 改变方块激活状态
    [3040005] = {'setBlockSettingAttStatus', 'Trigger.Block'}, --PARAM-- 改变方块设置开关
    [3040006] = {'fillByBlock', 'Trigger.Area'}, --PARAM-- 方块填充区域
    [3040007] = {'clearAllBlock', 'Trigger.Area'}, --PARAM-- 清空区域内方块
    [3040008] = {'cloneArea', 'Trigger.Area'}, --PARAM-- 复制区域内方块到另一区域
    [3040009] = {'replaceBlockToNewBlock', 'Trigger.Area'}, -- 替换方块类型为新的方块类型
    [3040010] = {'destroyBlockDrop', 'Trigger.Block'}, -- 破坏方块

    -- 玩家
    [3050001] = {'killPlayer', 'Trigger.Player'}, --PARAM-- 杀死玩家 -- 玩家+玩家组
    [3050002] = {'reviveToPos', 'Trigger.Player'}, --PARAM-- 复活到指定点
    [3050003] = {'setRevivePoint', 'Trigger.Player'}, --PARAM-- 改变玩家复活点位置
    [3050004] = {'setPlayerAttr', 'Trigger.Player'}, --PARAM-- 设置玩家属性
    [3050005] = {'addBuff', 'Trigger.Buff'}, --PARAM-- 获得状态效果
    [3050006] = {'removeBuff', 'Trigger.Buff'}, --PARAM-- 移除状态效果
    [3050007] = {'setActionAttrState', 'Trigger.Player'}, --PARAM-- 改变玩家设置开关
    [3050008] = {'setGameDefeat', 'Trigger.Player'}, --PARAM-- 移除玩家，踢人
    [3050009] = {'setJoinJudge', 'Trigger.Player'}, --PARAM-- 加入游戏观战
    [3050010] = {'setTeam', 'Trigger.Player'}, --PARAM-- 改变队伍
    [3050011] = {'setPosition', 'Trigger.Player'}, --PARAM-- 改变位置
    [3050012] = {'setFaceDir', 'Trigger.Player'}, --PARAM-- 改变玩家朝向
    [3050013] = {'rotateCamera', 'Trigger.Player'}, --PARAM-- 改变玩家镜头偏移
    [3050014] = {'addItemToBackpack', 'Trigger.Player'}, --PARAM-- 添加道具
    [3050016] = {'discardItem', 'Trigger.Player'}, --PARAM-- 丢弃道具
    [3050017] = {'removeGridItemByItemID', 'Trigger.Player'}, --PARAM-- 销毁道具
    [3050018] = {'mountActor', 'Trigger.Player'}, --PARAM-- 登上载具
    [3050019] = {'mountActor', 'Trigger.Player'}, --PARAM-- 脱离载具
    [3050020] = {'changeViewMode', 'Trigger.Player'}, --PARAM-- 改变视角
    [3050021] = {'setActionAttrState', 'Trigger.Player'}, --PARAM-- 控制载具自动前进
    [3050022] = {'tryNavigationToPos', 'Trigger.Player'}, --PARAM-- 自动寻路
    [3050023] = {'setGameWin', 'Trigger.Player'}, --PARAM-- 使玩家胜利
    [3050024] = {'playAct_TriggerByPlayer', 'Trigger.Player'}, --PARAM-- 触发玩家播放动画
    [3050025] = {'notifyGameInfo2Self', 'Trigger.Player'}, --PARAM-- 对玩家显示飘窗文字
    [3050026] = {'useItem', 'Trigger.Player'}, --PARAM-- 使用快捷栏道具
    [3050027] = {'notifySystemMsg2Self', 'Trigger.Player'}, --PARAM-- 对玩家显示聊天框信息
    [3050028] = {'setItemThrowAttAction', 'Trigger.Player'}, -- 指定道具不可丢弃
    [3050029] = {'setItemDropAttAction', 'Trigger.Player'}, -- 指定道具不可掉落
    [3050030] = {'appendSpeed', 'Trigger.Actor'}, -- 给玩家施加外界速度
    [3050031] = {'replaceBuff', 'Trigger.Buff'}, -- 替换状态效果
    [3050032] = {'actEquipUpByResID', 'Trigger.Player'}, -- 玩家穿上装备
    [3050033] = {'actEquipOffByEquipID', 'Trigger.Player'}, -- 玩家脱下装备栏装备
    [3050034] = {'actCreateEquip', 'Trigger.Player'}, -- 创建装备
    [3050035] = {'actDestructEquip', 'Trigger.Player'}, -- 销毁装备
    [3050036] = {'changeCustomModel', 'Trigger.Actor'}, -- 改变玩家外观
    [3050037] = {'recoverinitialModel', 'Trigger.Actor'}, -- 恢复玩家外观
    

    -- 玩家组
    [3060001] = {'addPlayerToGroup', 'Trigger.PlayerGroup'}, --PARAM-- 添加玩家组进玩家组
    [3060002] = {'removePlayerFromGroup', 'Trigger.PlayerGroup'}, --PARAM-- 从玩家组中移除玩家
    [3060003] = {'clearPlayerGroup', 'Trigger.PlayerGroup'}, --PARAM-- 清空玩家组
    [3060004] = {'execTriggerWithGroup', 'Trigger.PlayerGroup'}, --PARAM-- 对玩家组执行触发器
    [3060005] = {'notifySystemMsg2Self', 'Trigger.PlayerGroup'}, --PARAM-- 对玩家组显示聊天框信息
    [3060006] = {'notifyGameInfo2Self', 'Trigger.PlayerGroup'}, --PARAM-- 对玩家组显示飘窗文字

    -- 生物
    [3070001] = {'createActor', 'Trigger.Creature'}, --PARAM-- 创建生物
    [3070003] = {'killActor', 'Trigger.Creature'}, --PARAM-- 杀死生物
    [3070004] = {'removeActor', 'Trigger.Creature'}, --PARAM-- 移除生物
    [3070005] = {'killActorsWithId', 'Trigger.Creature'}, --PARAM-- 杀死生物类型
    [3070006] = {'removeActorsWithId', 'Trigger.Creature'}, --PARAM-- 移除生物类型
    [3070007] = {'setAttribute', 'Trigger.Creature'}, --PARAM-- 设置属性
    [3070008] = {'setAttackType', 'Trigger.Creature'}, --PARAM-- 设置伤害类型
    [3070009] = {'setImmuneAttackType', 'Trigger.Creature'}, --PARAM-- 设置免疫伤害类型
    [3070010] = {'setSettingAttStatus', 'Trigger.Creature'}, --PARAM-- 改变生物设置开关
    [3070011] = {'playAct', 'Trigger.Creature'}, --PARAM-- 触发生物播放动作
    [3070012] = {'addBuff', 'Trigger.Buff'}, --PARAM-- 获得状态效果
    [3070013] = {'removeBuff', 'Trigger.Buff'}, --PARAM-- 移除状态效果
    [3070014] = {'setFaceYaw', 'Trigger.Creature'}, --PARAM-- 改变面向
    [3070015] = {'setPosition', 'Trigger.Creature'}, -- 改变生物位置
    [3070016] = {'tryMoveToPos', 'Trigger.Creature'}, -- 自动寻路
    [3070017] = {'appendSpeed', 'Trigger.Actor'}, -- 给生物施加外界速度
    [3070018] = {'changeCustomModel', 'Trigger.Actor'}, -- 改变生物外观
    [3070019] = {'recoverinitialModel', 'Trigger.Actor'}, -- 恢复生物外观

    -- 生物组
    [3080001] = {'addCreatureToGroup', 'Trigger.CreatureGroup'}, --PARAM-- 添加生物进生物组
    [3080002] = {'removeCreatureFromGroup', 'Trigger.CreatureGroup'}, --PARAM-- 从生物组中移除生物
    [3080003] = {'clearCreatureGroup', 'Trigger.CreatureGroup'}, --PARAM-- 清空生物组
    [3080004] = {'execTriggerWithGroup', 'Trigger.CreatureGroup'}, --PARAM-- 对生物组执行触发器

    -- 道具
    [3100001] = {'createItemToStorageBox', 'Trigger.Item'}, --PARAM-- 创建道具至储物箱
    [3100002] = {'despawnItemFromStorageBox', 'Trigger.Item'}, --PARAM-- 销毁储物箱中道具
    [3100003] = {'clearStorageBox', 'Trigger.Item'}, --PARAM-- 清空储物箱
    [3100004] = {'createProjectile', 'Trigger.Item'}, --PARAM-- 创建投掷物
    [3100005] = {'createProjectileForPlayer', 'Trigger.Item'}, --PARAM-- 创建属于玩家的投掷物
    [3100006] = {'destroyProjectile', 'Trigger.Item'}, --PARAM-- 销毁投掷物
    [3100007] = {'createDropItem', 'Trigger.Item'}, --PARAM-- 创建掉落物
    [3100008] = {'destroyDropItem', 'Trigger.Item'}, --PARAM-- 销毁掉落物
    [3100009] = {'setCD', 'Trigger.Item'}, --PARAM-- 修改冷却时间
    [3100010] = {'enterCD', 'Trigger.Item'}, --PARAM-- 进入冷却时间
    [3100011] = {'createProjectileForActor', 'Trigger.Item'}, --PARAM-- 创建属于生物的投掷物
    [3100012] = {'createProjectileByObjDir', 'Trigger.Item'}, -- 使玩家朝方向发射投掷物
    [3100013] = {'createProjectileByObjDir', 'Trigger.Item'}, -- 使生物朝方向发射投掷物
    [3100014] = {'changeCustomModel', 'Trigger.Actor'}, -- 改变道具外观
    [3100015] = {'changeCustomModel', 'Trigger.Actor'}, -- 改变投掷物外观

    -- 计时器
    [3110001] = {'startBackwardTimer', 'Trigger.Timer'}, --PARAM-- 启动倒计时
    [3110002] = {'startForwardTimer', 'Trigger.Timer'}, --PARAM-- 启动正向计时器
    [3110003] = {'pauseTimer', 'Trigger.Timer'}, --PARAM-- 暂停计时器
    [3110004] = {'resumeTimer', 'Trigger.Timer'}, --PARAM-- 恢复计时器
    [3110005] = {'stopTimer', 'Trigger.Timer'}, --PARAM-- 停止计时器
    [3110006] = {'wait', 'Trigger'}, --PARAM-- 等待时间s
    [3110007] = {'changeTimerTime', 'Trigger.Timer'}, --PARAM-- 改变计时器计时
    [3110009] = {'showTimerTips', 'Trigger.Timer'}, --PARAM-- 显示计时器窗口
    [3110010] = {'hideTimerTips', 'Trigger.Timer'}, --PARAM-- 隐藏计时器窗口

    -- 特效
    [3130001] = {'playEffectOnPosition', 'Trigger.World'},  --NIL-- 在位置上播放特效
    [3130002] = {'playBodyEffectById', 'Trigger.Player'},   --NIL-- 对玩家播放特效
    [3130003] = {'playBodyEffectById', 'Trigger.Creature'}, --NIL-- 对生物播放特效
    [3130004] = {'playBodyEffectById', 'Trigger.Item'},     --NIL-- 对投掷物播放特效
    [3130005] = {'stopEffectOnPosition', 'Trigger.World'},  --NIL-- 删除对应位置上的对应特效
    [3130006] = {'stopBodyEffectById', 'Trigger.Player'},   --NIL-- 删除对应玩家身上的对应特效
    [3130007] = {'stopBodyEffectById', 'Trigger.Creature'}, --NIL-- 删除对应玩家身上的对应特效
    [3130008] = {'stopBodyEffectById', 'Trigger.Item'},     --NIL-- 删除对应投掷物身上的对应特效

    [3130009] = {'setEffectScaleOnPosition', 'Trigger.World'},      --NIL-- 设置对应位置的对应特效的大小
    [3130010] = {'setBodyEffectScale', 'Trigger.Player'},           --NIL-- 设置玩家特效大小
    [3130011] = {'setBodyEffectScale', 'Trigger.Creature'},         --NIL-- 设置生物特效大小
    [3130012] = {'setBodyEffectScale', 'Trigger.Item'},             --NIL-- 设置投掷物特效大小

    -- 音效音乐
    [3140012] = {'playSoundEffectById', 'Trigger.Player'},   --NIL-- 对玩家播放音效
    [3140013] = {'playSoundEffectById', 'Trigger.Creature'}, --NIL-- 对生物播放音效
    [3140014] = {'playSoundEffectOnPos', 'Trigger.World'},    --NIL-- 在位置上播放音效
    [3140015] = {'stopSoundEffectById', 'Trigger.Player'},   --NIL-- 停止玩家身上的指定音效
    [3140016] = {'stopSoundEffectById', 'Trigger.Creature'}, --NIL-- 停止生物身上的指定音效
    [3140017] = {'stopSoundEffectOnPos', 'Trigger.World'},    --NIL-- 停止位置上的指定音效

    [3140018] = {'playMusic', 'Trigger.PlayerGroup'},   --NIL-- 对玩家组播放音乐
    [3140019] = {'playMusic', 'Trigger.Player'},        --NIL-- 对玩家播放音乐
    [3140020] = {'stopMusic', 'Trigger.PlayerGroup'},   --NIL-- 停止玩家组播放音乐
    [3140021] = {'stopMusic', 'Trigger.Player'},        --NIL-- 停止玩家播放音乐

    [3160001] = {'playAdvertising', 'Trigger.Player'}, -- 玩家播放广告
    [3160002] = {'openDevStore', 'Trigger.Player'}, -- 打开开发者商城
    [3160003] = {'openDevGoodsBuyDialog', 'Trigger.Player'}, -- 打开开发者商店道具购买弹框

    [3170001] = {'createGraphicsByPos', 'Trigger.Graphics'}, -- 在位置上创建图文信息
    [3170002] = {'createGraphicsByActor', 'Trigger.Graphics'}, -- 在玩家身上创建图文信息
    [3170003] = {'createGraphicsByActor', 'Trigger.Graphics'}, -- 在生物身上创建图文信息
    [3170004] = {'createGraphicsByActor', 'Trigger.Graphics'}, -- 在投掷物上创建图文信息
    [3170005] = {'removeGraphicsByPos', 'Trigger.Graphics'}, -- 删除位置上的图文信息类型
    [3170006] = {'removeGraphicsByObjID', 'Trigger.Graphics'}, -- 删除玩家身上的图文信息类型
    [3170007] = {'removeGraphicsByObjID', 'Trigger.Graphics'}, -- 删除生物身上的图文信息类型
    [3170008] = {'removeGraphicsByObjID', 'Trigger.Graphics'}, -- 删除投掷物上的图文信息类型
    [3170009] = {'createGraphicsByPos2', 'Trigger.Graphics'}, -- 在位置上创建图文信息2d
    [3170010] = {'createGraphicsByActor2', 'Trigger.Graphics'}, -- 在玩家身上创建图文信息2d
    [3170011] = {'createGraphicsByActor2', 'Trigger.Graphics'}, -- 在生物身上创建图文信息2d
    [3170012] = {'createGraphicsByActor2', 'Trigger.Graphics'}, -- 在投掷物上创建图文信息2d

}
_G.TriggerDefaultMethod = {'defaultMethod', 'Trigger'}

-- 触发器事件映射枚举
_G.TriggerFactorToEnum = {
    -- weather status
    [10001] = 'WEATHERSTATUS.SHINE_AND_RAIN',
    [10002] = 'WEATHERSTATUS.SHINE',
    [10003] = 'WEATHERSTATUS.RAIN',

    -- face
    [20001] = 'FACE_DIRECTION.DIR_POS_X', --(东)
    [20002] = 'FACE_DIRECTION.DIR_NEG_Z', --(南)
    [20003] = 'FACE_DIRECTION.DIR_NEG_X', --(西)
    [20004] = 'FACE_DIRECTION.DIR_POS_Z', --(北)
    [20005] = 'FACE_DIRECTION.DIR_POS_Y', --(上)
    [20006] = 'FACE_DIRECTION.DIR_NEG_Y', --(下)

    -- viewport
    [30001] = 'VIEWPORTTYPE.MAINVIEW', -- 主视角
    [30002] = 'VIEWPORTTYPE.BACKVIEW', -- 背视角
    [30003] = 'VIEWPORTTYPE.FRONTVIEW', -- 正视角
    [30004] = 'VIEWPORTTYPE.TOPVIEW', -- 俯视角
    [30005] = 'VIEWPORTTYPE.CUSTOMVIEW', -- 自定义视角

    -- 坐标
    [40001] = 'x',
    [40002] = 'y',
    [40003] = 'z',

    -- 角度类型
    [50001] = 'Angle', -- 角度： n / 180 * math.pi -> 转弧度
    [50002] = 'Radian', -- 弧度

    -- 对数
    [60001] = 'math.log10', -- 10为底的对数 math.log10
    [60002] = 'math.log', -- 自然数e为底的对数 math.log

    -- 取整模式
    [70001] = 'Floor', -- 去尾 math.floor
    [70002] = 'Round', -- 四舍五入 math.floor(n + 0.5)
    [70003] = 'Ceil', -- 取顶 math.ceil

    -- hurt type
    [80001] = 'HURTTYPE.MELEE', -- 近战伤害
    [80002] = 'HURTTYPE.REMOTE', -- 远程伤害
    [80003] = 'HURTTYPE.BOMB', -- 爆炸伤害
    [80004] = 'HURTTYPE.BURNING', -- 燃烧伤害
    [80005] = 'HURTTYPE.TOXIN', -- 毒伤害
    [80006] = 'HURTTYPE.WITHER', -- 凋零伤害
    [80007] = 'HURTTYPE.FALL', -- 掉落伤害
    [80008] = 'HURTTYPE.ASPHYXIA', -- 窒息伤害

    -- 是否
    [90001] = '==', -- 是
    [90002] = '~=', -- 否

    -- toggle status
    [100001] = 'true',
    [100002] = 'false',

    -- 最大最小
    [110001] = 'math.max', -- 最大
    [110002] = 'math.min', -- 最小

    -- operator
    [120001] = '==',
    [120002] = '~=',
    [120003] = '>',
    [120004] = '<',
    [120005] = '>=',
    [120006] = '<=',
    [130001] = '+',
    [130002] = '-',
    [130003] = '*',
    [130004] = '/',

    -- player attr
    [140001] = 'PLAYERATTR.MAX_HP', -- 最大生命值
    [140002] = 'PLAYERATTR.CUR_HP', -- 当前生命值
    [140003] = 'PLAYERATTR.HP_RECOVER', -- 生命恢复
    [140004] = 'PLAYERATTR.LIFE_NUM', -- 生命数
    [140005] = 'PLAYERATTR.MAX_HUNGER', -- 最大饥饿度
    [140006] = 'PLAYERATTR.CUR_HUNGER', -- 当前饥饿度
    [140007] = 'PLAYERATTR.MAX_OXYGEN', -- 最大氧气值
    [140008] = 'PLAYERATTR.CUR_OXYGEN', -- 当前氧气值
    [140009] = 'PLAYERATTR.RECOVER_OXYGEN', -- 氧气恢复
    [140010] = 'PLAYERATTR.WALK_SPEED', -- 移动速度
    [140011] = 'PLAYERATTR.RUN_SPEED', -- 奔跑速度
    [140012] = 'PLAYERATTR.SNEAK_SPEED', -- 潜行速度
    [140013] = 'PLAYERATTR.SWIN_SPEED', -- 游泳速度
    [140014] = 'PLAYERATTR.JUMP_POWER', -- 跳跃力
    [140015] = 'PLAYERATTR.DODGE', -- 闪避率
    [140016] = 'PLAYERATTR.ATK_MELEE', -- 近战攻击
    [140017] = 'PLAYERATTR.ATK_REMOTE', -- 远程攻击
    [140018] = 'PLAYERATTR.DEF_MELEE', -- 近战防御
    [140019] = 'PLAYERATTR.DEF_REMOTE', -- 远程防御
    [140020] = 'PLAYERATTR.DIMENSION', -- 大小
    [140021] = 'PLAYERATTR.SCORE', -- 分数
    [140022] = 'PLAYERATTR.LEVEL', -- 星星数(等级)

    [140023] = 'PLAYERATTR.CUR_LEVELEXP', -- 当前经验值
    [140024] = 'PLAYERATTR.CUR_LEVEL', -- 当前等级

    [160001] = 'PLAYERATTR.ENABLE_MOVE', -- 可移动
    [160002] = 'PLAYERATTR.ENABLE_PLACEBLOCK', -- 可放置方块
    [160003] = 'PLAYERATTR.ENABLE_OPERATEBLOCK', -- 可与方块交互
    [160004] = 'PLAYERATTR.ENABLE_DESTROYBLOCK', -- 可破坏方块
    [160005] = 'PLAYERATTR.ENABLE_USEITEM', -- 可使用道具
    [160006] = 'PLAYERATTR.ENABLE_ATTACK', -- 可攻击
    [160007] = 'PLAYERATTR.ENABLE_BEATTACKED', -- 可被攻击
    [160008] = 'PLAYERATTR.ENABLE_BEKILLED', -- 可被杀死
    [160009] = 'PLAYERATTR.ENABLE_PICKUP', -- 可拾取道具
    [160010] = 'PLAYERATTR.ENABLE_DEATHDROPITEM', -- 死亡掉落
    [160011] = 'PLAYERATTR.ENABLE_DISCARDITEM', -- 可丢弃道具

    -- player motion status
    [150001] = 'PLAYERMOTION.STATIC', -- 静止
    [150002] = 'PLAYERMOTION.WALK', -- 移动
    [150003] = 'PLAYERMOTION.TURNBACK', -- 转身
    [150004] = 'PLAYERMOTION.RUN', -- 奔跑
    [150005] = 'PLAYERMOTION.JUMP', -- 跳跃
    [150006] = 'PLAYERMOTION.JUMP_TWICE', -- 二段跳
    [150007] = 'PLAYERMOTION.SNEAK', -- 潜行
    [150008] = 'PLAYERMOTION.UP', -- 上升
    [150009] = 'PLAYERMOTION.DOWN', -- 下降
    [150010] = 'PLAYERMOTION.FALL', -- 下落
    [150011] = 'PLAYERMOTION.FALL_GROUND', -- 落地
    
    -- team
    [170001] = '1', -- 队伍1红
    [170002] = '2', -- 队伍2蓝
    [170003] = '3', -- 队伍3绿
    [170004] = '4', -- 队伍4黄
    [170005] = '5', -- 队伍5橙
    [170006] = '6', -- 队伍6紫
    [170007] = '0', -- 无队伍

    -- team attr
    [180001] = 'TEAMATTR.PLAYER_NUM', -- 玩家数量
    [180002] = 'TEAMATTR.SCORE', -- 分数

    -- block attr
    [190001] = 'BLOCKATTR.ENABLE_DESTROYED', -- 可破坏
    [190002] = 'BLOCKATTR.ENABLE_BEOPERATED', -- 可被互动
    [190003] = 'BLOCKATTR.ENABLE_BEPUSHED', -- 可被推动
    [190004] = 'BLOCKATTR.ENABLE_DROPITEM', -- 可掉落道具

    -- creature motion
    [200001] = 'CREATUREMOTION.IDLE', -- 空闲
    [200002] = 'CREATUREMOTION.STANDBY', -- 待机
    [200003] = 'CREATUREMOTION.STROLL', -- 闲逛
    [200004] = 'CREATUREMOTION.ATK_MELEE', -- 近战攻击
    [200005] = 'CREATUREMOTION.ATK_REMOTE', -- 远程攻击
    [200006] = 'CREATUREMOTION.FOLLOW', -- 跟随
    [200007] = 'CREATUREMOTION.SWIM', -- 游泳
    [200008] = 'CREATUREMOTION.RUN_AWAY', -- 逃跑
    [200009] = 'CREATUREMOTION.SELF_BOMB', -- 自爆
    [200010] = 'CREATUREMOTION.BEATTRACTED', -- 被吸引
    [200011] = 'CREATUREMOTION.COPULATION', -- 交配

    -- creature attr
    [210001] = 'CREATUREATTR.MAX_HP', -- 最大生命值
    [210002] = 'CREATUREATTR.CUR_HP', -- 当前生命值
    [210003] = 'CREATUREATTR.HP_RECOVER', -- 生命恢复
    [210004] = 'CREATUREATTR.MAX_HUNGER', -- 最大饥饿度
    [210005] = 'CREATUREATTR.CUR_HUNGER', -- 当前饥饿度
    [210006] = 'CREATUREATTR.MAX_OXYGEN', -- 最大氧气值
    [210007] = 'CREATUREATTR.CUR_OXYGEN', -- 当前氧气值
    [210008] = 'CREATUREATTR.RECOVER_OXYGEN', -- 氧气恢复
    [210009] = 'CREATUREATTR.WALK_SPEED', -- 移动速度
    --[210010] = 'CREATUREATTR.RUN_SPEED', -- 奔跑速度
    [210011] = 'CREATUREATTR.SWIN_SPEED', -- 游泳速度
    [210012] = 'CREATUREATTR.JUMP_POWER', -- 跳跃力
    [210013] = 'CREATUREATTR.WEIGHT', -- 重量
    [210014] = 'CREATUREATTR.DODGE', -- 闪避率
    [210015] = 'CREATUREATTR.ATK_MELEE', -- 近战攻击
    [210016] = 'CREATUREATTR.ATK_REMOTE', -- 远程攻击
    [210017] = 'CREATUREATTR.DEF_MELEE', -- 近战防御
    [210018] = 'CREATUREATTR.DEF_REMOTE', -- 远程防御
    [210019] = 'CREATUREATTR.DIMENSION', -- 模型大小

    [220001] = 'CREATUREATTR.ENABLE_MOVE', -- 可移动
    [220002] = 'CREATUREATTR.ENABLE_BEATTACKED', -- 可被攻击
    [220003] = 'CREATUREATTR.ENABLE_BEKILLED', -- 可被杀死
    [220004] = 'CREATUREATTR.ENABLE_PICKUP', -- 可拾取道具
    [220005] = 'CREATUREATTR.ENABLE_DEATHDROPITEM', -- 死亡掉落

    --[230001] = nil, -- 在世界中选择区域

    [240001] = 'CurEventParam.EventTargetPos', -- 事件中的位置
    [240002] = 'Trigger.World:getDefSpawn()', -- 出生点
    --[240003] = nil, -- 在世界中选择位置

    [250001] = 'CurEventParam.TriggerByPlayer', -- 触发事件的玩家
    [250002] = 'CurEventParam.EventTargetPlayer', -- 事件中的目标玩家

    [260001] = 'BLOCKID.AIR', -- 空气方块
    [260002] = 'CurEventParam.EventTargetBlock', -- 事件中的方块类型
    [270001] = 'CurEventParam.EventTargetItemID', -- 事件中的道具类型
    [280001] = 'CurEventParam.TriggerByMissile', -- 触发事件的投射物
    [290001] = 'CurEventParam.EventTargetDropItem', -- 事件中的掉落物
    [300001] = 'CurEventParam.TriggerByCreature', -- 触发事件的生物
    [300002] = 'CurEventParam.EventTargetCreature', -- 事件中的目标生物
    --[300003] = nil, -- 在世界中选择生物
    [310001] = 'CurEventParam.EventTargetAct', -- 事件中的动作表情

    [320001] = 'true',
    [320002] = 'false',

    -- 三角函数
    [330001] = 'math.sin', --正弦
    [330002] = 'math.cos', --余弦
    [330003] = 'math.tan', --正切
    
    [340001] = 'CurEventParam.EventTargetEffect', -- 事件中的特效
    [400001] = 'CurEventParam.EventShortCutIdx', -- 事件中的快捷栏

    [360001] = '_exeObjid_', -- 执行动作的对象(触发器临时变量)

    -- 音调枚举
    [370001] = '2.00', --高音起始
    [370002] = '2.12',
    [370003] = '2.24',
    [370004] = '2.38',
    [370005] = '2.52',
    [370006] = '2.67',
    [370007] = '2.83',
    [370008] = '3.00',
    [370009] = '3.17',
    [370010] = '3.36',
    [370011] = '3.56',
    [370012] = '3.78',
    [370013] = '1.00', --中音起始
    [370014] = '1.06',
    [370015] = '1.12',
    [370016] = '1.19',
    [370017] = '1.26',
    [370018] = '1.33',
    [370019] = '1.41',
    [370020] = '1.50',
    [370021] = '1.59',
    [370022] = '1.68',
    [370023] = '1.78',
    [370024] = '1.89',
    [370025] = '0.50', --低音起始
    [370026] = '0.53',
    [370027] = '0.56',
    [370028] = '0.59',
    [370029] = '0.63',
    [370030] = '0.67',
    [370031] = '0.71',
    [370032] = '0.75',
    [370033] = '0.79',
    [370034] = '0.84',
    [370035] = '0.89',
    [370036] = '0.94',

    --按键选项
    [380001] = 'KEYSTYPE.W', 
    [380002] = 'KEYSTYPE.A',
    [380003] = 'KEYSTYPE.S',
    [380004] = 'KEYSTYPE.D',
    [380005] = 'KEYSTYPE.SPACE',
    [380006] = 'KEYSTYPE.SHIFT',

    --快捷栏选项
    [390001] = '0',
    [390002] = '1',
    [390003] = '2',
    [390004] = '3',
    [390005] = '4',
    [390006] = '5',
    [390007] = '6',
    [390008] = '7',

    [410001] = 'CurEventParam.EventTargetBuff', -- 事件中的状态效果

    [420001] = '8000', -- 装备栏1(头盔) 8000
    [420002] = '8001', -- 装备栏2(胸甲) 8001
    [420003] = '8002', -- 装备栏3(护腿) 8002
    [420004] = '8003', -- 装备栏4(靴子) 8003
    [420005] = '8004', -- 装备栏5(背饰) 8004
    [430001] = 'CurEventParam.EquipItemPos', -- 事件中的装备栏)

    [440001] = 'CurEventParam.Actorid', --触发事件的生物类型
    [440002] = 'CurEventParam.targetactorid', --事件中的目标生物类型
    [450001] = 'CurEventParam.Craftid', --事件中的配方
    [460001] = 'CurEventParam.Furanceid', --事件中的熔炼
    [470001] = 'CurEventParam.Plotid', --事件中的剧情
    [480001] = 'CurEventParam.Itemnum', --合成事件中的道具数量

    -- 图文信息枚举
    [490001] = 'GRAPHICS.GRAPHICS_HORNBOOK', --合成事件中的道具数量
    [490002] = 'GRAPHICS.GRAPHICS_SUSPENDBOOK', --合成事件中的道具数量
    [490003] = 'GRAPHICS.GRAPHICS_PROGRESS', --合成事件中的道具数量
}


--[==[
触发器相关类型：
1. 【生物】 objid = number                          <actor的唯一ID>
2. 【生物类型】 actorid = number                    <生物类型ID>
3. 【生物属性】 cattr = _G.CREATUREATTR.???         <定义见 worldenum.lua>
4. 【生物组】 cgroup = number                       <生物组的唯一ID>
5. 【玩家】 playerid = number                       <玩家唯一ID，玩家uin>
6. 【玩家属性】 pattr = _G.PLAYERATTR.???           <定义见 worldenum.lua>
7. 【玩家组】 pgroup = number                       <玩家组唯一ID>
8. 【方块类型】 blockid = number                    <方块ID>
9. 【位置】 pos = {x=number, y=number, z=number}    <世界坐标>
10.【字符串】 value = string                        <字符串>
11.【数值】 value = number                          <数字>
12.【道具类型】 itemid = number                     <道具ID，非实例ID>
13.【掉落物】 objid = number                        <ClientItem对象ID>
14.【投掷物类型】 actorid = number                  <投掷物类型ID>
15.【队伍】 teamid = number                         <组队ID>
16.【区域】 areaid = number                         <区域ID>
17.【天气】 weather = _G.WEATHERSTATUS.???          <定义见 worldenum.lua>
18.【状态】 buff = number                           <id * 100 + level>
19.【触发器】 triggerid = string                    <触发器唯一ID>
20.【触发器组】 triggerids = table(array)           <触发器唯一ID数组>
21.【方向】 dir = {x=number, y=number, z=number}    <矢量，忽略大小>
22.【对象】 objid = number                          <actor的唯一ID，本质上跟生物、玩家等是相同的>
--]==]
-- 触发器参数类型(部分) <TriggerParam.csv>
_G.TRIGGERPARAMTYPE = {
    PLAYER = 1018, -- 玩家(属于对象)
    DROPITEM = 1030, -- 掉落物(属于对象)
    CREATURE = 1031, -- 生物(属于对象)
    MISSILE = 1044, -- 投掷物(属于对象)
}
-- 触发器对象类型
_G.TriggerObjectType = {
    [TRIGGERPARAMTYPE.PLAYER] = true,
    [TRIGGERPARAMTYPE.CREATURE] = true,
    [TRIGGERPARAMTYPE.DROPITEM] = true,
    [TRIGGERPARAMTYPE.MISSILE] = true,
}