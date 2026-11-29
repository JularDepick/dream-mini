-- 游戏模式
_G.WorldType = {
   OWTYPE_SINGLE = 0, 	      -- 单人模式
   OWTYPE_CREATE = 1,         -- 多人创造模式
   OWTYPE_EXTREMITY = 2,      -- 极限模式
   OWTYPE_CREATE_RUNGAME = 3, -- 由创造模式转的生存
   OWTYPE_GAMEMAKER = 4 ,     -- 自制玩法的编辑模式
   OWTYPE_GAMEMAKER_RUN = 5,  -- 自制玩法的运行模式
   OWTYPE_FREEMODE = 6,       -- 冒险模式之自由模式
   OWTYPE_RECORD = 9,         -- 录像模式
}

-- 游戏地形
_G.TerrainType= {
   TERRAIN_FLAT = 0,    --平坦地形
   TERRAIN_NORMAL = 1,  --随机地形
}

-- 自定义视角编辑状态
_G.CameraEditState = {
   CAMERA_EDIT_STATE_NULL = 0,	-- 空
   CAMERA_EDIT_STATE_EDIT = 1,   -- 编辑
   CAMERA_EDIT_STATE_TEST = 2,	-- 测试
}

-- 游戏规则类型
_G.GAMEMAKER_RULE = {
	GMRULE_CURTIME = 1,
	GMRULE_TIMELOCKED = 2,
	GMRULE_WEATHER = 3,
	GMRULE_MAXPLAYERS = 4,
	GMRULE_BLOCKDESTROY = 5,
	GMRULE_BLOCKPLACE = 6,
	GMRULE_BLOCKUSE = 7,
	GMRULE_GRAVITYFACTOR = 8,
	GMRULE_CAMERA = 9, ----视角类型: 0-缺省主视角, 1-缺省正视角, 2-缺省背视角,  3-锁定主视角, 4-锁定正视角, 5-锁定背视角,  6-锁定俯视角
	GMRULE_STARTMODE = 10,  ----开启方式: 0--房主开启, 1-自动开启
	GMRULE_STARTPLAYERS = 11,  ----开启需要的玩家人数
	GMRULE_TEAMNUM = 12,
	GMRULE_ATTACKPLAYER = 13,
	GMRULE_ENDTIME = 14,
	GMRULE_ENDSCORE = 15,
	GMRULE_SCORE_KILLPLAYER = 16,
	GMRULE_SCORE_KILLMOB = 17,
	GMRULE_SCORE_COLLECTSTAR = 18,
	GMRULE_REVIVE_MODE = 19,----复活模式: 0-正常,  1-立即复活, 2-5秒复活, 3-自定义时间
	GMRULE_REVIVE_INVULNERABLE = 20, -----带复活无敌buff
	GMRULE_DISPLAY_NAME = 21, -----显示名字的选项
	GMRULE_ENDTIME_WINLOSE = 22, ----时间结束的胜负判定: 0-根据分数, 1-全体胜利 2-全体失败
	GMRULE_SAVEMODE = 23, -----0: 运行模式保存地图,  1: 不保存
	GMRULE_KILLNOTIFY = 24, ----是否显示击杀提示
	GMRULE_BGMUSICMODE = 25, 
	GMRULE_MOBGEN = 26,  -----是否刷怪: -1: 按创建的选项, 0: 不刷,  1: 刷
	GMRULE_SPAWNPTMODE = 27, -----复活点选择模式: 0: 随机到某一个,   1: 选择最近的
	GMRULE_MINIMAP_TEAMS = 28, -----不同队伍的小地图显示: 0: 所有可见,  1: 不同队伍不可见
	GMRULE_PLAYERDIE_DROPS = 29, -----玩家死亡是否掉落物品
	GMRULE_DISPLAY_SCORE = 30, -----显示比分和时间
	GMRULE_LIFE_NUM = 31,  -----生命条数, 死亡次数达到这个失败
	GMRULE_SHOW_SIGHT = 32, -----1显示 2隐藏
	GMRULE_SCORE_COLORCHANGE = 33, ----- 变色记分规则
	GMRULE_GPOISON_SWITCH = 35, -----开启全局毒圈, 0: 关闭， 1: 开启
	GMRULE_GPOISON_SAFE_D0 = 36, -----第一个安全区的直径
	GMRULE_GPOISON_SAFE_T0 = 37, -----第一个安全区生成时间
	GMRULE_ALLOW_MIDWAYJOIN = 38, -----允许中途加入， 0: 不允许， 1：允许
	GMRULE_LIFENUM_TEAMSHARE = 39, -----队伍公用生命, 0: 不共享， 1：共享
	GMRULE_SET_VIEWMODE = 40, -----开启失败观战, 0: 不开启， 1：开启
    GMRULE_SET_VIEWTYPE = 41, -----观战类型: 0-自由观战,  1-跟随屏幕, 2-可切换
	GMRULE_COUNTDOWN = 42, -----倒计时长
	GMRULE_SCORERESETROUND = 43, -----得分重置回合
	GMRULE_RESETSCORE = 44,	-----重置回合需要得到的分数
}

-- 小地图绘图类型
_G.MAPMARK_TYPE = {
	MMARK_LINE = 0,   -- 线形标记
	MMARK_RECTANGLE = 1,   -- 矩形标记
	MMARK_CIRCLE = 2,   -- 圆形标记
}

-- 装备部位类型
_G.EQUIP_SLOT_TYPE = {
	EQUIP_HEAD = 0, -- 头
	EQUIP_BREAST = 1, -- 身体
	EQUIP_LEGGING = 2, -- 腿
	EQUIP_SHOE = 3, -- 脚
	EQUIP_PIFENG = 4, -- 披风
	EQUIP_WEAPON = 5, -- 武器
	MAX_EQUIP_SLOTS = 6,
}

-- 附魔属性类型
_G.MODATTRIB_TYPE = {
	MODATTR_MOVE_SPEED = 0, -- 移动速度 --nowiki--
	MODATTR_SWIM_SPEED = 1, -- 游泳速度 --nowiki--
	MODATTR_JUMP_SPEED = 2, -- 往上跳的速度 --nowiki--

	MODATTR_ATTACK_PUNCH = 3, -- 近程攻击别人时加成的百分比
	MODATTR_ATTACK_RANGE = 4, -- 远程攻击别人时加成的百分比
	MODATTR_ATTACK_EXPLODE = 5, -- 爆炸攻击别人时加成的百分比
	MODATTR_ATTACK_FIRE = 6, -- 火攻击别人时加成的百分比
	MODATTR_ATTACK_POISON = 7, -- 毒攻击别人时加成的百分比
	MODATTR_ATTACK_WITHER = 8, -- 凋零攻击别人时加成的百分比
	MODATTR_ATTACK_PLAYER = 9, -- 攻击玩家时加成的百分比
	MODATTR_ATTACK_UNDEAD = 10, -- 攻击亡灵时加成的百分比
	MODATTR_ATTACK_ANIMAL = 11, -- 攻击动物别人时加成的百分比

	MODATTR_DAMAGED_PUNCH = 12, -- 被近程攻击时加成的百分比
	MODATTR_DAMAGED_RANGE = 13, -- 被远程攻击时加成的百分比
	MODATTR_DAMAGED_EXPLODE = 14, -- 被爆炸攻击时加成的百分比
	MODATTR_DAMAGED_FIRE = 15, -- 被火攻击时加成的百分比
	MODATTR_DAMAGED_POISON = 16, -- 被毒攻击时加成的百分比
	MODATTR_DAMAGED_WITHER = 17, -- 被凋零攻击时加成的百分比
	MODATTR_DAMAGED_FALLING = 18, -- 高处掉下伤害加成的百分比

	MODATTR_ARMOR_PUNCH = 19, -- 近程护甲加点
	MODATTR_ARMOR_RANGE = 20, -- 远程护甲加点
	MODATTR_ARMOR_EXPLODE = 21, -- 爆炸护甲加点

	MODATTR_DAMAGE_ABSORB = 22, -- 吸收伤害
	MODATTR_CRITICAL_HIT = 23, -- 暴击伤害加成 --nowiki--
	MODATTR_KNOCK = 24, -- 增加攻击别人的击退距离 --nowiki--
	MODATTR_KNOCK_RESIST = 25, -- 减少击退距离 --nowiki--
	MODATTR_KNOCK_RESIST_PROB = 26, -- 击退概率抵抗值, 0.2表示有20%概率不被击退 --nowiki--
	MODATTR_ACTOR_SCALE = 27, -- 角色大小  0 - 1.0 只针对玩家对象有效

	MAX_MOB_MODATTR = 28,  -- 怪物 最大附魔属性

	MODATTR_DIG_SPEED = 28, -- 挖掘速度 --nowiki--
	MODATTR_LUCK_DIG = 29, -- 挖掘幸运,  0.2表示增加20%掉落概率 --nowiki--
	MODATTR_LUCK_KILLMOB = 30, -- 怪物掉落 --nowiki--
	MODATTR_VIEW_BRIGHT = 31, -- 视野亮度  0 - 1.0 --nowiki--
	MODATTR_OXYGEN_SUPPLY = 32, -- 氧气提供1:只能水底用， 100: 只能太空用， 101：都能用 10000:恢复氧气 --nowiki--

	MAX_PLAYER_MODATTR = 33, 
	MAX_MOD_ATTRIB = 33,
}

-- 游戏战斗结果
_G.TEAM_RESULTS = {
	TEAM_RESULTS_NONE = 0, -- 胜负未定
	TEAM_RESULTS_WIN = 1, -- 胜利
	TEAM_RESULTS_LOSE = 2, -- 失败
	TEAM_RESULTS_DOGFALL = 3, -- 平局
}

-- 声音类型
_G.GSOUND_TYPE = {
	GSOUND_DIG = 0, -- 挖掘
	GSOUND_DESTROY = 1, -- 破坏
	GSOUND_PLACE = 2, -- 放置
	GSOUND_FALLGROUND = 3, -- 摔落
	GSOUND_WALK = 4, -- 行走
};

-- 生物身体特效
_G.ACTORBODY_EFFECT = {
	BODYFX_HURT = 0,
	BODYFX_FIRE = 1,
	BODYFX_PORTAL = 2,
	BODYFX_ACCUMFIRE = 3,
	BODYFX_DRAGONFIRE = 4,
	BODYFX_DRAGONSUMMON = 5,
	BODYFX_TAME_SUCCEED = 6,
	BODYFX_TAME_FAILED = 7,
	BODYFX_TAME_FOOD = 8,
	BODYFX_TAME_NOFOOD = 9,
	BODYFX_AI_NEEDREEDS = 10,
	BODYFX_FEAR = 11,
	BODYFX_ROLECOLLECT = 12,
	BODYFX_ROLEJUMP = 13,
	BODYFX_DEADPROTECT = 14,
	BODYFX_DRAGONDIE0 = 15,
	BODYFX_DRAGONDIE1 = 16,
	BODYFX_DRAGONDIE2 = 17,
	BODYFX_HORSE_FLY = 18,
	BODYFX_DISAPPEAR = 19,
	BODYFX_HORSE_BENTENG = 20,
	BODYFX_DANCE = 21,
	TOOLFX_JETPACK2 = 22,

	BODYFX_INTERACTION = 23,
	HUDFX_HEADSHOT = 24,
	HUDFX_NORMALSHOT = 25,

	BODYFX_MILKING = 26,
	BODYFX_AI_ANGRY = 27,
	BODYFX_AI_SLEEP = 28,
	BODYFX_TRANSPORT = 29,
	BODYFX_FORBIDDEN = 30,

	BODYFX_CONCEAL = 31, -- 潜行
	BODYFX_WEAPON_FIRE = 32, -- 野人猎手武器上的火
	BODYFX_DIZZY = 33, -- 眩晕
	BODYFX_MAKETROUBLE = 34,
	BODYFX_TRAINMOVE = 35, -- 火车移动
	BODYFX_AI_HUNGRY = 36, -- 饥饿

	BODYFX_BALL_CHARGE = 37, -- 蓄力踢球的特效
	BODYFX_BALL_SHOOT_RELEASE = 38, -- 射球瞬间的爆发特效

	BODYFX_ENCH_FALL = 39, -- 附魔速降
};

-- 游戏侧actor类型定义
_G.GameActorType = { --nowiki--
	ACTORTYPE_MONSTER = 0, -- 怪物
	--ACTORTYPE_BOX = 1, -- 箱子,暂时用不到，需要时再打开
	ACTORTYPE_DROPITEM = 2, -- 掉落物
	ACTORTYPE_NPC = 3, -- npc
	ACTORTYPE_CREATURE = 4, -- 动物
	ACTORTYPE_ROLE = 5, -- 角色
	--ACTORTYPE_MINECART = 6, -- 矿车,暂时用不到，需要时再打开
	--ACTORTYPE_FURNACE = 7, -- 熔炉,暂时用不到，需要时再打开
	--ACTORTYPE_EXPORB = 8, -- 经验球,暂时用不到，需要时再打开
	ACTORTYPE_ARROW = 9, -- 箭
	ACTORTYPE_TNT = 10,
	ACTORTYPE_FALLSAND = 11,
	ACTORTYPE_FLYBLOCK = 12,
	ACTORTYPE_VALUE = 13,
	ACTORTYPE_STRING = 14,
	ACTORTYPE_PISTON = 15,
	ACTORTYPE_THROWABLE = 16,
	ACTORTYPE_ENDEREYE = 17,
	ACTORTYPE_MOBSPAWNER = 18,
	ACTORTYPE_SIGNS = 19,
	ACTORTYPE_FIREWORK = 20,
	ACTORTYPE_BOAT = 21,
	ACTORTYPE_FUNNEL = 22,
	ACTORTYPE_EMITTER = 23,
	ACTORTYPE_HORSE = 24,
	ACTORTYPE_EFFECT = 25,
	ACTORTYPE_ITEMEXPO = 26,
	ACTORTYPE_COBBLE = 27,
	ACTORTYPE_OTHERPROJECTILE = 28,
	ACTORTYPE_MECHA_UNIT = 29,
	ACTORTYPE_MECHA_DRIVER = 30,
	ACTORTYPE_BOSS = 31, -- boss
	ACTORTYPE_FIREBALL = 32,
	ACTORTYPE_SENSOR = 33,
	ACTORTYPE_RAILKNOT = 34,
	ACTORTYPE_THROWBLOCK = 35,
	ACTORTYPE_ROCKET = 36,
	ACTORTYPE_RADIOUNIT = 37,
	ACTORTYPE_INTERPRETERUNIT = 38,
	ACTORTYPE_BLOCK_LASER = 39,
	ACTORTYPE_GIANT = 40,--巨人
	ACTORTYPE_DRAGON = 41,
	ACTORTYPE_FLYMONSTER = 42,
	ACTORTYPE_AQUATICMONSTER = 43,
	ACTORTYPE_REGIONREPLICATOR = 44,
	ACTORTYPE_BUILDBLUEPRINT = 45,
	ACTORTYPE_LASER = 46,
	ACTORTYPE_HOOK = 47,
	ACTORTYPE_COLLIDER = 48,
	ACTORTYPE_VEHICLE = 49,
	ACTORTYPE_MODELCRAFT = 50,
	ACTORTYPE_WORKSHOP = 51,
	ACTORTYPE_TRANSFER = 52,
	ACTORTYPE_BOOKEDITORTABLE = 53,
	ACTORTYPE_WHEEL = 54,
	ACTORTYPE_VILLAGER = 62,
	ACTORTYPE_FLYSNAKEGOD = 68, -- 羽蛇神
}

-- 游戏实例类型
_G.OBJ_TYPE = {
	OBJTYPE_PLAYER = 1, -- 玩家
	OBJTYPE_CREATURE = 2, -- 生物(包含怪物、动物、NPC ，BOSS等)
	OBJTYPE_DROPITEM = 3, -- 掉落物
	OBJTYPE_MISSILE = 4, -- 投掷物
}

-- 游戏actor类型映射开发者对象类型
_G.GameActorTypeToObjType = { --nowiki--
	[GameActorType.ACTORTYPE_MONSTER] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_DROPITEM] = OBJ_TYPE.OBJTYPE_DROPITEM,
	[GameActorType.ACTORTYPE_NPC] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_CREATURE] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_ROLE] = OBJ_TYPE.OBJTYPE_PLAYER,
	[GameActorType.ACTORTYPE_ARROW] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_THROWABLE] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_COBBLE] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_HOOK] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_LASER] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_THROWBLOCK] = OBJ_TYPE.OBJTYPE_MISSILE,
	[GameActorType.ACTORTYPE_FLYMONSTER] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_AQUATICMONSTER] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_VILLAGER] = OBJ_TYPE.OBJTYPE_CREATURE,
	[GameActorType.ACTORTYPE_DRAGON] = OBJ_TYPE.OBJTYPE_CREATURE,--boss龙 3502~3504
	[GameActorType.ACTORTYPE_GIANT] = OBJ_TYPE.OBJTYPE_CREATURE,--石像人身  3510 3514
	[GameActorType.ACTORTYPE_FLYSNAKEGOD] = OBJ_TYPE.OBJTYPE_CREATURE,--羽蛇神 3878
}

-- 玩家背包类型
_G.BACKPACK_TYPE = {
	SHORTCUT = 1,  -- 快捷栏
    INVENTORY = 2, -- 存储栏
    EQUIP = 3, 	   -- 装备栏
};

-- 玩家朝向
_G.FACE_DIRECTION = {
	DIR_NOT_INIT = -1, -- 未指定
	DIR_NEG_X = 0, -- X反方向
	DIR_POS_X = 1, -- X正方向
	DIR_NEG_Z = 2, -- Z反方向
	DIR_POS_Z = 3, -- Z正方向
	DIR_NEG_Y = 4, -- Y反方向
	DIR_POS_Y = 5, -- Y正方向
}

-- 存储栏起始位/BPACK_SINDEX
_G.BACKPACK_START_INDEX = 0    --背包栏
_G.SHORTCUT_START_INDEX = 1000 --快捷栏(非家园或者家园玩法模式)
_G.SHORTCUTEX_START_INDEX = 42000 --快捷栏(家园编辑模式)
_G.STORAGE_START_INDEX = 3000  --储物箱
_G.EQUIP_START_INDEX = 8000    --装备栏

-- 生物属性枚举(值可以根据实际情况调整)
_G.CREATUREATTR = {
	MAX_HP = 1, -- 最大生命值
	CUR_HP = 2, -- 当前生命值
	HP_RECOVER = 3, -- 生命恢复
	MAX_HUNGER = 5, -- 最大饥饿值
	CUR_HUNGER = 6, -- 当前饥饿值
	MAX_OXYGEN = 7, -- 最大氧气值 --nowiki--
	CUR_OXYGEN = 8, -- 当前氧气值
	RECOVER_OXYGEN = 9, -- 氧气恢复速度 --nowiki--
	WALK_SPEED = 10, -- 移动速度
	RUN_SPEED = 11, -- 奔跑速度 --nowiki--
	SWIN_SPEED = 13, -- 游泳速度
	JUMP_POWER = 14, -- 跳跃力
	WEIGHT = 15, -- 重量
	DODGE = 16, -- 闪避率
	ATK_MELEE = 17, -- 近战攻击
	ATK_REMOTE = 18, -- 远程攻击
	DEF_MELEE = 19, -- 近战防御
	DEF_REMOTE = 20, -- 远程防御
	DIMENSION = 21, -- 模型大小

	--{{ 被策划删减的条目，暂时可以不处理
	LEVEL = 23, -- 等级
	DEF_CHAOS = 24, -- 混乱防御
	PACK_SIZE = 25, -- 背包空间
	--}}

	--wiki.sub{{ 生物属性设置 --ENABLE
	ENABLE_MOVE = 1, -- 可移动
	ENABLE_ATTACK = 32, -- 可攻击
	ENABLE_BEATTACKED = 64, -- 可被攻击
	ENABLE_BEKILLED = 128, -- 可被杀死
	ENABLE_PICKUP = 256, -- 可拾取道具
	ENABLE_DEATHDROPITEM = 512, -- 死亡掉落
	--}}
}

-- 生物行为枚举(值可以根据实际情况调整)
_G.CREATUREMOTION = {
	IDLE = 1, -- 空闲
	STANDBY = 2, -- 待机
	STROLL = 3, -- 闲逛
	ATK_MELEE = 4, -- 近战攻击
	ATK_REMOTE = 5, -- 远程攻击
	FOLLOW = 6, -- 跟随
	SWIM = 7, -- 游泳
	RUN_AWAY = 8, -- 逃跑
	SELF_BOMB = 9, -- 自爆
	BEATTRACTED = 10, -- 被吸引
	COPULATION = 11, -- 交配
}

-- 玩家属性枚举(值可以根据实际情况调整)
_G.PLAYERATTR = {
	MAX_HP = 1, -- 最大生命值
	CUR_HP = 2, -- 当前生命值
	HP_RECOVER = 3, -- 生命恢复
	LIFE_NUM = 4, -- 生命数
	MAX_HUNGER = 5, -- 最大饥饿值
	CUR_HUNGER = 6, -- 当前饥饿值
	MAX_OXYGEN = 7, -- 最大氧气值
	CUR_OXYGEN = 8, -- 当前氧气值
	RECOVER_OXYGEN = 9, -- 氧气恢复速度
	WALK_SPEED = 10, -- 移动速度
	RUN_SPEED = 11, -- 奔跑速度
	SNEAK_SPEED = 12, -- 潜行速度
	SWIN_SPEED = 13, -- 游泳速度
	JUMP_POWER = 14, -- 跳跃力
	DODGE = 16, -- 闪避率
	ATK_MELEE = 17, -- 近战攻击
	ATK_REMOTE = 18, -- 远程攻击
	DEF_MELEE = 19, -- 近战防御
	DEF_REMOTE = 20, -- 远程防御
	DIMENSION = 21, -- 大小
	SCORE = 22, -- 分数
	LEVEL = 23, -- 星星等级

	--{{ 被策划删减的条目，暂时可以不处理
	WEIGHT = 15, -- 重量
	DEF_CHAOS = 24, -- 混乱防御
	PACK_SIZE = 25, -- 背包空间
	--}}

	CUR_LEVELEXP = 26, --当前经验
	CUR_LEVEL = 27, --当前等级
	
	--wiki.sub{{ 玩家属性设置 --ENABLE
	ENABLE_MOVE = 1, -- 可移动
	ENABLE_PLACEBLOCK = 2, -- 可摆放方块
	ENABLE_OPERATEBLOCK = 4, -- 可操作方块
	ENABLE_DESTROYBLOCK = 8, -- 可破坏方块
	ENABLE_USEITEM = 16, -- 可使用道具
	ENABLE_ATTACK = 32, -- 可攻击
	ENABLE_BEATTACKED = 64, -- 可被攻击
	ENABLE_BEKILLED = 128, -- 可被杀死
	ENABLE_PICKUP = 256, -- 可拾取道具
	ENABLE_DEATHDROPITEM = 512, -- 死亡掉落
	ENABLE_VEHICLEAUTOFORWARD = 1024, -- 载具自动前行
	ENABLE_DISCARDITEM = 2048, --可丢弃道具
	--}}

	--wiki.sub{{ 玩家道具设置 --ITEM
	ITEM_DISABLE_THROW = 1, --道具不可丢弃
	ITEM_DISABLE_DROP = 2, --道具不可掉落
	--}}
}

-- 玩家行为枚举(值可以根据实际情况调整)
_G.PLAYERMOTION = {
	STATIC = 0, -- 静止
	WALK = 1, -- 行走
	RUN = 2, -- 奔跑
	JUMP = 4, -- 跳跃
	JUMP_TWICE = 8, -- 二段跳
	SNEAK = 16, -- 潜行
	FALL_GROUND = 32, -- 落地
	
	TURNBACK = 1000000, -- 转身(已经取消)
	UP = 1000001, -- 上升(已经取消)
	DOWN = 1000002, -- 下降(已经取消)
	FALL = 1000003, -- 下落(已经取消)
}

-- 队伍属性枚举(值可以根据实际情况调整)
_G.TEAMATTR = {
	PLAYER_NUM = 1, -- 玩家数量
	SCORE = 2, -- 分数
}

-- 伤害类型枚举(值可以根据实际情况调整)
_G.HURTTYPE = {
	MELEE = 0, -- 近战伤害 ATTACK_PUNCH
	REMOTE = 1, -- 远程伤害 ATTACK_RANGE
	BOMB = 2, -- 爆炸伤害 ATTACK_EXPLODE
	PHYSICS = 3, -- 物理伤害 MAX_PHYSICS_ATTACK --nowiki--
	BURNING = 3, -- 燃烧伤害 ATTACK_FIRE
	TOXIN = 4, -- 毒素伤害 ATTACK_POISON
	WITHER = 5, -- 凋零伤害 ATTACK_WITHER
	MAGIC = 6, -- 元素伤害 MAX_MAGIC_ATTACK --nowiki--
	SUN = 6, -- 日晒 ATTACK_SUN
	FALL = 7, -- 跌落伤害 ATTACK_FALLING
	ANVIL = 8, -- 被砸中伤害 ATTACK_ANVIL
	CACTUS = 9, -- 仙人掌伤害 ATTACK_CACTUS
	ASPHYXIA = 10, -- 窒息伤害 ATTACK_WALL
	DROWN = 11, -- 溺水伤害 ATTACK_DROWN
	SUFFOCATE = 12, -- 水下生物在空气中窒息伤害 ATTACK_SUFFOCATE
	ANTIINJURY = 13, -- 反伤 ATTACK_ANTIINJURY
	LASER = 14, -- 被激光伤害 ATTACK_BLOCK_LASER
}

-- 特殊方块类型
_G.BLOCKID = {
	AIR = 0, -- 空气
}

-- 方块属性枚举(值可以根据实际情况调整)
_G.BLOCKATTR = {
	EXPLODE_RESISTANCE = 1, -- 爆炸抗性
	HARDNESS = 2, -- 硬度
	GLISSADE = 3, -- 滑行惯性
	BURNING_SPEED = 4, -- 燃烧速度
	BURNING_PROBABILITY = 5, -- 燃烧几率
	LIGHTNESS = 6, -- 亮度

	--wiki.sub{{ 方块属性设置 --ENABLE
	ENABLE_DESTROYED = 1, -- 可破坏
	ENABLE_BEOPERATED = 2, -- 可操作
	ENABLE_BEPUSHED = 4, -- 可被推动
	ENABLE_DROPITEM = 8, -- 可掉落道具
	BEPUSHED_DROPITEM = 16, -- 被推动掉落
	--}}
}

-- 方块状态(值可以根据实际情况调整)
_G.BLOCKSTATUS = {
	ACTIVE = 1, -- 活跃(被激活)
	INACTIVE = 2, -- 不活跃(未被激活)
}

-- 天气状态枚举(值可以根据实际情况调整)
_G.WEATHERSTATUS = {
	SHINE_AND_RAIN = 0, -- 晴雨交替
	SHINE = 1, -- 晴天
	RAIN = 2, -- 雨天
}

-- 视口方向(值可以根据实际情况调整)
_G.VIEWPORTTYPE = {
	MAINVIEW = 0, -- 主视角
	BACKVIEW = 1, -- 背视角
	FRONTVIEW = 2, -- 正视角
	BACK2VIEW = 3, -- 背视角2
	TOPVIEW = 4, 	-- 俯视角
	CUSTOMVIEW = 5, -- 自定义视角
}

-- 模板库类型
_G.RESLIBTYPE = {
	NONE = 0, 	-- 无
	BLOCK = 1, 	-- 方块
	ITEM = 2, 	-- 道具
	MONSTER = 3, 	-- 生物
	PARTICLE = 4, 	-- 特效
	SOUND = 5, 		-- 音效
}

-- 模板库类型
_G.KEYSTYPE = {
	W = 'W',
	A = 'A',
	S = 'S',
	D = 'D',
	SPACE = 'SPACE',
	SHIFT = 'SHIFT',
}

-- 变量类型
_G.VARTYPE = {
    POSITION = 1, -- 位置(pos:table={x=number, y=number, z=number}:位置信息)
    AREAINS = 2, -- 区域(areaid:number:区域ID)
    NUMBER = 3, -- 数值(number)
    STRING = 4, -- 字符串(string)
    BOOLEAN = 5, -- 布尔值(boolean)
    PLAYER = 6, -- 玩家(playerid(or uin):number:玩家ID)
    PLAYERGROUP = 7, -- 玩家组(groupid:number:玩家组ID) --nowiki--
    BLOCKTYPE = 8, -- 方块类型(blockid:number:方块类型ID)
    ITEMTYPE = 9, -- 道具类型(itemid:number:道具类型ID)
    CREATURE = 10, -- 生物(objid:number:生物ID)
    ACTORID = 11, -- actor类型(actorid:number:actor类型ID)
    CREATUREGROUP = 12, -- 生物组(groupid:number:生物组ID)--nowiki--
    TIMER = 13, -- 定时器(timerid:number:定时器ID)--nowiki--
    EFFECTTYPE = 14, -- 特效类型(effectid:number:特效ID)
}

--强制打开工作台枚举
_G.WOKESTAGE ={
	BLOCK_CRAFTTABLE = 800, -- 工具箱
	BLOCK_REPAIRTABLE = 824,-- 修理台
	BLOCK_ENCHANTTABLE = 833, -- 附魔台
}


-- 图文信息枚举
_G.GRAPHICS = {
	GRAPHICS_HORNBOOK = 1, -- 文字板
	GRAPHICS_SUSPENDBOOK = 2,-- 漂浮文字
	GRAPHICS_PROGRESS = 3, -- 进度条
}