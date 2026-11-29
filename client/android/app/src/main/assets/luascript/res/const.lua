--一些常量
--
return {
    hpmax = 100,                  --最大血量
    foodlevel = 100,              --初始饥饿值
    food_beilv = 5,               --食物的倍率, 20 -> 100了, 所以也翻了5倍

    kongshou_shanghai_beilv = 5,  --空手伤害倍率
    cactus_shanghai_beilv = 5,    --仙人掌伤害倍率
    yanjiang_shanghai_beilv = 5,  --岩浆伤害倍率
    zhixi_shanghai_beilv = 5,     --窒息伤害倍率, 水下生物在空气中窒息
    nishui_shanghai_beilv = 5,    --溺水伤害倍率 ATTACK_DROWN
    xukong_shanghai_beilv = 5,    --虚空伤害倍率, 跌落到地图以外?
    falling_shanghai_beilv = 5,   --跌落伤害倍率
    default_shanghai_beilv = 5,   --默认的伤害倍率

    houtui_yidong_beilv = 0.8,    --后退的移动速度倍率 0.5→0.8
    sneaking_yidong_beilv = 0.5,  --潜行的移动速度倍率
    chongci_yidong_beilv = 1.3,   --冲刺的移动速度倍率
    swimming_yidong_beilv = 0.25,  --游泳的移动速度倍率
    swimming_honey_yidong_beilv = 0.1,  --在蜂蜜中游泳的移动速度倍率
    xuli_yidong_beilv = 0.5,      --蓄力的移动速度倍率

    chongci_phys_yidong_beilv = 2.3,--物理冲刺的移动速度倍率

    tili_action_walk = 15,        --走路消耗的体力
    tili_action_sprint = 75,      --快跑
    tili_action_swim = 25,        --游泳
    tili_action_jump = 195,       --跳跃
    tili_action_sprintjump = 960, --快跑跳跃
    tili_action_destroyblock = 100, --破坏方块 25→30
    tili_action_attack = 360,      --攻击
    tili_action_hurt = 360,        --受伤
    tili_action_food2hp = 3600,    --吃饱后回血
    
    kaijing_sensitivity_xishu = 0.3,	--开镜下，鼠标灵敏度系数
    kaijing_yidong_xishu = 0.7,		--开镜下，玩家移动速度系数
    
    planet_gravity_beilv = 0.4,    --外星的重力倍率
    planet_oxygenuse_beilv = 1,    --外星氧气消耗倍率
    planet_oxygenhurt_beilv = 8,   --外星缺氧中毒伤害
    planet_safearea_radius = 16,   --安全区半径
    planet_tili_beilv = 1.5,       --外星饥饿度消耗倍率
    planet_daynight_beilv = 1,   --外星日夜变化倍率
    planet_lightatten_beilv = 2,   --外星光线削减倍率（只能整数倍）
	planet_cloud_genperiod= 25,    --1:最快， n: 每n个周期产生一个云
    planet_cloud_delperiod= 30,    --1:最快， n: 每n个周期清除一个云
    planet_cloud_crackperiod= 2,  --1:最快， n: 每n个周期破碎一点
    planet_totem_activeage = 300,   --图腾核心激活的时间： 秒, 0表示无限时间
	planet_totem_pollutionradius = 64,  --图腾核心召唤BOSS, 污染方块最大半径
    planet_totem_pollutionspeed = 4,    --图腾核心召唤BOSS, 方块污染速度, 每秒多少格
	fall_hurt_ext = 3.0,
	fall_hurt_ext2 = 5.0,
    effect_maxscale = 10.0,  --触发器特效, 最大放大倍数

    actor_max_extremisval = 100,    --生物最大濒死值
    actor_max_hugger = 3000,        --生物最大饥饿值
    consume_food_by_hugger = 5,     --饥饿消耗的饱食度
    actor_init_favor = 50,          --生物初始好感值
    actor_max_favor = 100,          --生物最大好感值
    decay_extremis = 1,             --生物每秒衰减的濒死值

    actor_bound_height = 200,       --扛起野人时，碰撞盒高度
    actor_bound_width = 110,       --扛起野人时，碰撞盒宽度
}

