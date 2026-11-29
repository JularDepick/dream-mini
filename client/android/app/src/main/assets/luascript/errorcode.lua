_G.ErrorCode = {
    OK = 0,
    TIMEOUT = 1000,
    FAILED = 1001,
    NODE_NOT_VALID = 1002,
    OVERLOAD = 1003,
    DEBUG_ENOUGH = 1004,
    BUSY = 1005,
    NOT_IN_THREAD = 1006,

    -- {{{ tbus错误码
    TBUS_SEND_ERROR = 2000,
    TBUS_RECV_ERROR = 2001,
    TBUS_SEND_FULL = 2002,
    CHANNEL_SRC_EQU_DST = 2003, --管道的src和dst相同
    CHANNEL_ADDRESS_CONFLICT = 2004, -- 管道的地址冲突
    CHANNEL_DOUBLE_OPEN = 2005, --管道被重复打开
    CHANNEL_NO_MEMORY = 2006, -- 管道,内存不足,分配管道失败
    CHANNEL_ARG = 2007, -- 管道发送参数错误
    CHANNEL_FULL = 2008, -- 管道满了
    CHANNEL_EMPTY = 2009, --管道空了
    CHANNEL_CONFUSE = 2010, -- 管道里面的数据不够一个报,那么应该清理管道
    CHANNEL_PKG_TO_BIG = 2011, --数据长度小于一个报文的长度
    CHANNEL_SHMGET_FAILED = 2012,
    CHANNEL_SHMAT_FAILED = 2013,
    CHANNEL_SEND_ERROR = 2014,
    CHANNEL_RECV_ERROR = 2015,
    CHANNEL_SEND_HUGE = 2016,
    CHANNEL_RECV_HUGE = 2017,
    CHANNEL_ADD_EXSIT = 2018,
    -- }}}

    EXCEPTION = 3000,

    -- {{{ 前置检查错误码
    PRECHECK_ERROR = 4000,
    PRECHECK_TYPE_ERROR = 4001,
    PRECHECK_NO_SUCH_METHOD = 4002,
    PRECHECK_OUT_OF_RANGE = 4003,
    PRECHECK_ACCOUNT_DEF_NOT_GET = 4004,
    PRECHECK_CAN_NOT_GET_CFG_BY_ITEMID = 4005,
    PRECHECK_ITEM_NOT_ENOUGH = 4006,
    PRECHECK_CFG_NOT_FOUND = 4007,
    PRECHECK_UPGRADE_ROLE_GENUIS_LV_NOT_OK = 4008,
    PRECHECK_UPGRADE_ROLE_NOT_UNLOCKED = 4009,
    PRECHECK_MINICOIN_NOT_ENOUGH = 4010,    -- 迷你币不够
    PRECHECK_UNLOCKROLEINFO_REACH_MAX = 4011,
    PRECHECK_NO_NEED_TO_UNLOCK = 4012, --以及解锁过了,不用再解锁了
    PRECHECK_SKIN_OFF_SELL = 4013, --皮肤下架了
    PRECHECK_ALREADY_HAS_THIS_SKIN = 4014, --这个皮肤已经有了,而且是永久的,不用再买了
    PRECHECK_SKIN_REACH_MAX = 4015, --购买的皮肤超过最大值了
    PRECHECK_TIME_NOT_VALID = 4016, --传递的参数时间与服务器时间相去甚远
    PRECHECK_CLIENT_NEED_UPGRADE = 4017, --客户端需要更新
    PRECHECK_DO_NOT_HAS_THIS_SKIN = 4018, --没有这个皮肤
    PRECHECK_SKIN_OUTDATE = 4019, --皮肤过期了
    PRECHECK_ALREADY_USE_THIS_SKIN = 4020, --已经穿了改皮肤了,不用再穿了
    PRECHECK_ITEM_REACH_MAX = 4021, --item的位置不够了
    PRECHECK_ALREADY_TAKEOFF_SKIN = 4022, -- 皮肤以及脱下来了,不用再脱了
    PRECHECK_ITEM_IS_ALREADY_UNLOCKED = 4023, -- 碎片以及解锁了,不要再解锁了
    PRECHECK_UNKNOW_COSTTYPE_OF_ITEMUNLOCKDEF = 4024, --不认识的costtype
    PRECHECK_MINIBEAN_NOT_ENOUGH = 4025, --迷你豆不足
    PRECHECK_ITEMINFO_IS_FULL = 4026, --背包满了
    PRECHECK_VERSION_MISMATCH = 4027, --客户端数据版本号和服务端数据版本号不一致, 客户端需要重新拉一份数据下来
    PRECHECK_NO_DEF_FOUND = 4028,
    PRECHECK_NO_SUCH_CHESTINFO = 4029, --根据pos找不到响应的chestinfo
    PRECHECK_CHESTOPEN_STATUS_NOT_OK = 4030, --开启成长的时候, chest的状态不是init
    PRECHECK_CHESTSPEEDUP_STATUS_NOT_OK = 4031, --立即成熟的时候, chest的状态不是time
    PRECHECK_CHESTSPEEDUP_TIME_OK_NO_SPEEDUP = 4032, --立即成熟, 到了服务器的时候,发现时间已经到了, 不用再花钱立即成熟了
    PRECHECK_CHESTLOG_TIME_NOT_OK = 4033, --收获的时候, 但是时间还没有到
    PRECHECK_WATER_SELF_REACH_LIMIT = 4034, --给自己浇水达到上限了
    PRECHECK_WATER_SELF_CHESTTREE_WATER_REACH_MAX = 4035, --给自己浇水的时候,发现露水值已经到了最大值了
    PRECHECK_BUDDY_NO_NEED_TO_ADD = 4036, --添加好友时, 好友已经添加过了,不用再添加了
    PRECHECK_BUDDY_UIN_LESS_THAN_1000 = 4037, --添加好友是, Uin小于1000
    PRECHECK_BUDDY_UIN_IS_1000 = 4038, --添加好友是, Uin == 1000
    PRECHECK_BUDDY_REACH_MAX = 4039, --添加好友, 好友以及到达最大值
    PRECHECK_BUDDY_RM_NO_NEED_TO_RM = 4040, --删除好友, 这个人本来就不是好友
    PRECHECK_INVALID_CDKEY = 4041, --cdkey不合法
    PRECHECK_CDKEY_ALREADY_BE_USED = 4042, --cdkey已经使用过了
    PRECHECK_APIID_MISMATCH = 4043, --ApiID不匹配
    PRECHECK_CDKEY_REACH_MAX = 4044, -- cdkey 到达配置的MaxNum
    PRECHECK_LOGIN_REWARD_HAS_BEEN_REWARDED = 4045, -- 登录奖励以及领过了
    PRECHECK_SHARE_CLICK_REACH_DAY_MAX = 4046, --分享链接点击到达最大值
    PRECHECK_SHARE_CLICK_REACH_WEEK_MAX = 4047, --分享链接点击到达最大值
    PRECHECK_SLOWDOWN_PLEASE = 4048, --操作太快了,等等
    PRECHECK_SHARE_GIFT_REACH_DAYMAX = 4049, --领取分享奖励已经到达每日的最大值

    PRECHECK_ACTIVITY_NOTHING_TO_REWARD = 4050, --没有什么东西可以领取

    PRECHECK_SMS_VERIFY_CODE_MISMATCH = 4051, --短信验证码不匹配
    PRECHECK_EMAIL_VERIFY_CODE_MISMATCH = 4052, --邮箱验证码不匹配

    PRECHECK_SMS_VERIFY_CODE_TIMEOUT = 4053, --验证码超时
    PRECHECK_EMAIL_VERIFY_CODE_TIMEOUT = 4054, --验证码超时
    PRECHECK_SMS_PHONENUM_HAS_ALREADY_BEAN_BOUND = 4055, --手机号已经被绑定了
    PRECHECK_EMAIL_HAS_ALREADY_BEAN_BOUND = 4056, --邮箱已经被绑定了
    PRECHECK_SMS_PHONENUM_NOT_BOUND = 4057, --手机号没有被绑定
    PRECHECK_EMAIL_NOT_BOUND = 4058, --邮箱没有被绑定
    PRECHECK_ORDERID_MISMATCH = 4059, --账单id对不上
    PRECHECK_RECHARGE_ORDERID_IS_PROCESSING = 4060, --账单正在处理中
    PRECHECK_RECHARGE_ORDERID_IS_DONE = 4061, --账单已经处理过了

    PRECHECK_NO_ITEM_IN_THIS_GROUP = 4062, --这个组里面没有item
    PRECHECK_STILL_HAS_LOCKED_ITEM_IN_THIS_GROUP = 4063, -- 这个组里面还有没有解锁的东东
    PRECHECK_AWARD_HAS_BEEN_GOT_ALREADY = 4064, -- 这个组的奖励已经领过了
    PRECHECK_NICKNAME_TO_LONG = 4065, --昵称超长了

    PRECHECK_CAN_NOT_FOUND_MD5CFG = 4066, --在md5list找不到响应的md5的配置

    PRECHECK_GET_SHOP_ORDER_FROM_MYSQL_FAILED = 4067, --查询订单失败

    PRECHECK_SHOP_ORDER_CHECK_FAILED = 4068, --md5校验失败
    PRECHECK_SHOP_ORDER_NOT_COMPLETE = 4069, --充值尚未到账

    PRECHECK_MAIL_ATTACH_NOT_EXSIT = 4070, --邮件附件不存在
    PRECHECK_SHARE_GIFT_REACH_WEEKMAX = 4071, --领取分享奖励已经到达每日的最大值

    PRECHECK_APPLE_RECHARGE_IS_ALREADY_DONE = 4072, --苹果订单已经处理完了

    PRECHECK_PAYAGENT_GET_ERROR = 4073,
    PRECHECK_APIID_NOT_OK = 4074,
    PRECHECK_ACCOUNT_IS_FREEZED = 4075,
    PRECHECK_ACCOUNT_BIND_ALREADY = 4076, --已经绑定了帐号

    PRECHECK_RECHARGE_REACH_MAX = 4077, --充值限购

    PRECHECK_NO_CHEST_BONUS = 4078, --没有初始的金果实奖励

    PRECHECK_NO_CHEST_BAOXIANG = 4079, -- 没有家园宝箱, 级别应该还不够
    PRECHECK_CHEST_BAOXIANG_YILINGQU = 4080, -- 家园宝箱已经领取过了
    PRECHECK_CHEST_LOT_NOT_ENOUGH = 4081, -- 家园开果实的次数不够

    PRECHECK_CHEST_NO_TRADER  = 4082, --家园游商不存在
    PRECHECK_CHEST_NO_TRADER_ITEM  = 4083, --家园游商的商品不存在
    PRECHECK_CHEST_TRADER_REACH_MAX_BUYNUM = 4084, --游商物品超过最大购买数量

    PRECHECK_IDCARD_NOT_VALID = 4085, --身份认证
    PRECHECK_IDCARD_NAME_NOT_VALID = 4086, --身份认证
    PRECHECK_IDCARD_AUTH_REACH_MAX = 4087, --身份认证超过今日的最大值
    PRECHECK_IDCARD_AUTH_REACH_MAX_PER_USER = 4088, --身份认证超过今日的单用户最大值 3 次

    PRECHECK_CHEST_TRADER_PRICE_NOT_FOUND = 4089, --购买游商的时候没有找到随机的价格
    PRECHECK_REG_OVERLOAD = 4090,
    PRECHECK_SKIN_BUY_NOT_VALID_TIME = 4091,
    PRECHECK_SPCLITEM_REACH_LIMIT = 4092,
    PRECHECK_SKIN_BUY_ONLY_BY_CDKEY = 4093, --仅支持使用cdkey激活的方式获得

    PRECHECK_NUMBER_INVALID = 4094,     --无效的数字
    -- steam {{{
    PRECHECK_STEAM_ID_NOT_MATCH = 4095,
    PRECHECK_STEAM_PRODUCT_INFO_INVALID = 4096,
    --}}}

    PRECHECK_ORDER_CANCEL = 4097,
    PRECHECK_UNLOCKRIDERINFO_REACH_MAX = 4098,
    

    --avatar {{{
    PRECHECK_AVATAR_SEAT_ALREADY_UNLOCKED = 4099, -- 坑位已经被解锁了
    PRECHECK_AVATAR_SEAT_NAME_TO_LONG = 4100, -- 名称过长
    PRECHECK_AVATAR_SEAT_LOCKED = 4101,  -- 重置一个不存在的坑
    PRECHECK_AVATAR_SEAT_FULL = 4102,  -- 坑满了
    PRECHECK_AVATAR_SKIN_ALREADY_HAS = 4103, -- 已经永久拥有了, 无需继续购买
    --}}}

    --注销 {{{

    PRECHECK_ACCOUNT_IS_WRITTEN_OFF = 4104, -- 帐号已经被注销了
    PRECHECK_ACCOUNT_IS_WRONGPWD_LOCK = 4105, -- 账号密码重试错误次数太多
    --}}}

    PRECHECK_ACCOUNT_IS_FREEZED_TIME = 4106, -- 账号冻结时间

    PRECHECK_FUNCTION_NOT_OPEN = 4107,        -- 功能暂未开放

    PRECHECK_SMS_PHONENUM_UIN_NOTRIGHT = 4108,     --安全登录验证时UIN号码不正确
    PRECHECK_SMS_PHONENUM_TYPE_ERROR = 4109,     --手机验证码类型错误
    PRECHECK_SMS_EMAIL_TYPE_ERROR = 4110,     --邮件验证码类型错误
    PRECHECK_SMS_EMAIL_UIN_NOTRIGHT = 4111,     --安全登录验证时UIN号码不正确
    PRECHECK_SMS_PHONENUM_BINDED_DIFF = 4112,     --已绑定的手机号与发送的手机号不同
    PRECHECK_SMS_EMAIL_BINDED_DIFF = 4113,     --已绑定的邮箱地址号与发送的邮箱地址不同
    PRECHECK_SMS_CLOSE_WINDOWS = 4114,  --关闭对话框
    PRECHECK_SMS_VERSION_TOO_LOW = 4115,  --版本太低了，需要升级
    PRECHECK_SMS_EMAIL_BIND_ALREADY = 4116,     --账号已经绑定了邮箱
    PRECHECK_SMS_PHONE_BIND_ALREADY = 4117,     --账号已经绑定了手机
    PRECHECK_SMS_EMAIL_NOT_BIND_ALREADY = 4118,     --账号未绑定邮箱
    PRECHECK_SMS_PHONE_NOT_BIND_ALREADY = 4119,     --账号未已经绑定手机
    

    PRECHECK_SMS_SEND_NO_UIN= 4120,                   --UIN为空
    PRECHECK_SMS_SEND_NO_PHONE= 4121,                 --没有绑定手机
    PRECHECK_SMS_SEND_NO_ID= 4122,                    --模板id为空
    PRECHECK_SMS_SEND_WRITE_ERROR= 4123,              --写入校验码失败
    PRECHECK_SMS_SEND_ERROR= 4124,                    --短信发送失败
    PRECHECK_SMS_NO_VERIFY_CODE= 4125,                --没有校验码
    PRECHECK_SMS_GET_VERIFY_CODE_ERROR= 4126,         --服务器获取校验码失败
    PRECHECK_SMS_VERIFY_CODE_TIME_OUT= 4127,          --校验码超时
    PRECHECK_SMS_VERIFY_DIFF_POHE= 4128,              --手机号不一致
    PRECHECK_SMS_VERIFY_DIFF= 4129,                   --校验码错误
    PRECHECK_EMAIL_SEND_NO_UIN= 4130,                 --UIN为空
    PRECHECK_EMAIL_SEND_NO_EMAIL= 4131,               --没有绑定邮箱
    PRECHECK_EMAIL_ERROR= 4132,                       --绑定的邮箱地址有误
    PRECHECK_EMAIL_SEND_ERROR= 4133,                  --发送邮箱失败
    PRECHECK_EMAIL_SEND_WRITE_ERROR= 4134,            --写入校验码失败
    PRECHECK_EMAIL_NO_VERIFY_DIFF= 4135,              --没有校验码
    PRECHECK_EMAIL_GET_VERIFY_CODE_ERROR= 4136,       --服务器获取校验码失败
    PRECHECK_EMAIL_VERIFY_CODE_TIME_OUT= 4137,        --校验码超时
    PRECHECK_EMAIL_VERIFY_DIFF_EMAIL= 4138,           --邮箱不一致
    PRECHECK_EMAIL_VERIFY_DIFF= 4139,                 --校验码错误

    PRECHECK_IN_GUEST_MODE_CANT_USE_MINICOIN = 4140, --游客模式迷你币不能消费
    PRECHECK_CANT_PRESENT = 4141,     --无法赠送
    PRECHECK_CANT_PRESENT_MAX_TIMES = 4142,     --超过当填赠送最大次数
    PRECHECK_CANT_PRESENT_TARGET_MAX_TIMES = 4143,     --超过目标赠送最大次数

    --wegame {{{
    PRECHECK_WEGAME_RAIL_ID_NOT_MATCH = 4144, --wegame中的rail_id和登录的rail_id不一致
    PRECHECK_WEGAME_PRODUCT_INFO_INVALID = 4145, --wegame中的订单信息中product的信息不正确
    --}}}

    --openid{{{
    PRECHECK_OPENID_NOT_BOUND = 4146,   -- openid没有绑定
    PRECHECK_OPENID_BIND_ALREADY = 4147, -- openid账号已经绑定了
    PRECHECK_OPENID_HAS_ALREADY_BEAN_BOUND = 4148, --openid已经被绑定了
    PRECHECK_OPENID_UNBIND_FAILED = 4149,  --openid已经被绑定了
    

    -- }}}

    --passwd{{{
    PRECHECK_PASSWD_NOT_MATCH = 4150,   -- 

    -- }}}

    PRECHECK_OPENID_BIND_NOT_MATCH = 4151, --openid绑定不匹配
    PRECHECK_OPENID_ACCOUNT_NOT_BIND = 4152, --账号没有绑定这个类型
    
    --openid登录相关错误码
    OPENID_LOGIN_NO_ACCUNT = 4153, -- 迷你号信息输入错误
    OPENID_LOGIN_QQ_NOBIND = 4154, -- QQ没有绑定，无法登录
    OPENID_LOGIN_WECHAT_NOBIND = 4155, -- 微信没有绑定，无法登录
    OPENID_QQ_CHECK_ERR = 4156, --    QQ认证失败，请重新授权认证
    OPENID_WECHAT_CHECK_ERR = 4157, --   微信认证失败，请重新授权认证
    OPENID_BIND_ERR = 4158, --   绑定失败，请重新授权认证
    OPENID_BIND_QQ_REPEAT = 4159, --   绑定失败，QQ已绑定迷你号
    OPENID_BIND_WECHAT_REPEAT = 4160, --   绑定失败，微信已绑定迷你号
    OPENID_BIND_UIN_REPEAT = 4161, --   绑定失败，迷你号已绑定
    OPENID_UNBIND_ON_UIN = 4162, --   认证信息不一致，解绑失败
    OPENID_UNBIND_ON_QQ_OPENID = 4163, --   解绑失败，无绑定信息，请重新授权登录
    OPENID_UNBIND_ON_WECHAT_OPENID = 4164, --   解绑失败，无绑定信息，请重新授权登录
    OPENID_UNBIND_ON_QQ_DIFF_OPENID = 4165, --   解绑失败，QQ绑定与输入的迷你号不符
    OPENID_UNBIND_ON_WECHAT_DIFF_OPENID = 4166, --   解绑失败，微信绑定与输入的迷你号不符

    PRECHECK_MINICOIN_SEND_PRESENT_NOT_ENOUGH = 4167,     --迷你币能赠送额为0
    OPENID_BIND_KUAISHOU_REPEAT = 4168,       -- 绑定失败，快手已绑定迷你号
    OPENID_LOGIN_KUAISHOU_NOBIND = 4169,      -- 快手没有绑定，无法登陆
    OPENID_BIND_DYCLOUD_REPEAT = 4170,          -- 绑定失败，抖音云账号已绑定迷你号
    --{{{ RSA 错误码

    RSA_ENCRYPT_ERROR = 5000,
    RSA_DECRYPT_ERROR = 5001,

    --}}}

    --{{{ Torm 错误码
    TORM_PKG_ERROR = 6000, -- torm 打包错误
    TORM_FETCH_ONE_META_ERROR = 6001,
    TORM_INSERT_ERROR = 6002,
    TORM_SELECT_ERROR = 6003,
    TORM_UPDATE_ERROR = 6004,
    --}}}

    --{{{ Account错误码

    ACCOUNT_RSA_ERROR = 7000, --rsa错误
    ACCOUNT_AUTOINFO_ERROR = 7001, --authinof错误
    ACCOUNT_DB_NOT_FOUND = 7002, --数据库中没有找到改记录
    ACCOUNT_CREATE_ERROR = 7003, --创建错误
    ACCOUNT_UIN_NOT_SET = 7004, --uin没有设置
    ACCOUNT_PACK_RES_ERROR = 7005, --打包res错
    ACCOUNT_AUTH_BY_CACHE_FAILED = 7006,
    ACCOUNT_AUTHEDCONN_UIN_NOT_SAME = 7007,
    ACCOUNT_OFF_LINE = 7008,
    ACCOUNT_MINICOIN_NOT_ENOUGH = 7009,
    ACCOUNT_NICK_DUPLICATE = 7010,
    ACCOUNT_CAN_NOT_GET_UIN = 7011,
    ACCOUNT_PASSWD_NOT_OK = 7012, --密码错误
    ACCOUNT_AUTHINFO_NOT_OK = 7013, --
    ACCOUNT_MYSQLAGENT_EXECUTE_ERROR = 7014, -- mysql执行错误
    ACCOUNT_STILL_HAS_DATA_TO_FLUSH = 7015, -- 刷数据的时候,没有刷完,有些东东没有刷成功, 下次会继续调度
    ACCOUNT_GET_FAILED = 7016, -- self.account的时候拿不到数据
    ACCOUNT_ROLE_MODEL_NOT_UNLOCK = 7017, --角色id没有解锁 在BillDataSvr.UnlockRoleInfo里面没有找到
    ACCOUNT_NO_NEED_TO_BE_SET = 7018, --数据一致,没有必要设置
    ACCOUNT_DB_CHEST_NOT_FOUND = 7019,
    ACCOUNT_DB_BUDDY_NOT_FOUND = 7020,
    ACCOUNT_DB_OFFLINECHAT_NOT_FOUND = 7021,
    ACCOUNT_ROLE_HAS_BEEN_CREATE = 7022, --角色已经创建过了, 避免有人使用创建角色消息该名字
    ACCOUNT_UIN_NOT_EXIST = 7023, --帐号补存在

    ACCOUNT_CHEST_LEVEL_NOT_ENOUGH = 7024, --家园等级不够
    ACCOUNT_ROLE_MODIFY_NAME_DIRTY = 7025, --角色名含有敏感词
    ACCOUNT_VISITOR_CANT_USE_MINICOIN = 7026, --游客不能使用迷你币
    ACCOUNT_AD_POINT_NOT_ENOUGH = 7027, -- 广告点不够
    ACCOUNT_AD_POINT_CANT_GET = 7028, -- 不能获取更多广告点
    ACCOUNT_RENAME_REVIEWING = 7029,  -- 改名中
    ACCOUNT_AUTH_PWD_FAIL = 7030,       -- 注销账号密码验证失败
    ACCOUNT_AUTH_QUESTION_FAIL = 7031,  -- 注销账号文字密码验证失败
    ACCOUNT_OP_CHEST_LEVEL_NOT_ENOUGH = 7032, --对方家园等级不够
    ACCOUNT_NOT_5DAY_FRIEND = 7033,   -- 不是5天以上得好友
    --}}}


    -- TAES {{{
    TAES_ENCRYPT_ERROR = 8000,
    TAES_DECRYPT_ERROR = 8001,
    TAES_SETKEY_ERROR = 8002,
    -- }}}

    -- REDIS {{{
    REDIS_ERROR = 9000,
    REDIS_CONN_ERROR = 9001,
    REDIS_PING_ERROR = 9002,
    REDIS_AUTH_ERROR = 9003,
    REDIS_CONN_NOT_OK = 9004,
    REDIS_NOT_SUPPORT_VALUE_TYPE = 9005,
    REDIS_NOT_EXSIT = 9006,
    -- }}}

    -- msgpack {{{
    MSGPACK_PACK_ERROR = 10000,
    MSGPACK_UNPACK_ERROR = 10001,
    -- msgpack }}}

    -- TDR {{{
    TDR_HTON_ERROR = 11000,
    TDR_NTON_ERROR = 11001,
    -- }}}

    --leveldb {{{
    LEVELDB_INSERT_ERROR = 12000,
    LEVELDB_QUERY_ERROR = 12001,
    LEVELDB_DELETE_ERROR = 12002,
    LEVELDB_NO_SUCH_DATA = 12003,
    LEVELDB_OPEN_ERROR = 12004,
    --}}}


    -- outer interface {{{
    OUTER_INTERFACE_ACCOUNT_ITEMINFO_NUM_MAX = 13000,
    -- }}}

    -- conn {{{
    UNAUTHED_MSG = 14000,
    -- }}}

    -- dispatcher {{{
    NOT_IN_DISPATCHER_WHITELIST = 15000,
    -- }}}

    -- mysql_agent {{{
    MYSQL_AGENT_UPDATE_ERROR = 16000,
    MYSQL_AGENT_EXECUTE_ERROR = 16001,
    MYSQL_AGENT_INSERT_ERROR = 16002,
    MYSQL_AGENT_DELETE_ERROR = 16003,

    MYSQL_AGENT_UPDATE_AFFECTEDROWS_IS_ZERO = 16004,
    MYSQL_AGENT_UPDATE_AFFECTEDROWS_NOT_ONE = 16005,

    MYSQL_AGENT_DELETE_NO_KEY_FOUND = 16006,
    MYSQL_NOT_EXIST = 16007,
    MYSQL_NO_SUCH_TABLE = 16008,
    -- }}}
	
	-- network  {{{
	NETWORK_ERROR = 17000,
	-- }}}

    --timedata{{{

    TIMEDATA_OUTDATE = 18000,
    TIMEDATA_NO_SUCH_DATA = 18001,
    --}}}

    -- cdkey {{{
    CDKEY_NOT_EXSIT = 19000, --cdkey不存在
    CDKEY_APIID_NOT_OK = 19001, --cdkey的apiid不匹配
    CDKEY_CLTVERSION_NOT_OK = 19002, --cdkey的cltversion不匹配
    CDKEY_USE_REACH_LIMIT = 19003,--cdkey使用次数到达最大值
    CDKEY_OUTOF_DATE = 19004, --cdkey不再有效时间范围内
    CDKEY_REACH_LIMIT_PERDAY_PERUIN = 19005, --超过单帐号单日最大礼包领取数量
    CDKEY_REACH_LIMIT_TOTAL_PERUIN = 19006, --超过单帐号最大礼包领取数量
    CDKEY_REACH_LIMIT_PERDAY = 19007, --超过单帐号单日最大礼包领取数量
    CDKEY_REACH_LIMIT_TOTAL = 19008, --超过单帐号最大礼包领取数量
    CDKEY_REACH_LIMIT_GROUP = 19009, --超过同批次cdkey的最大领取上限
    CDKEY_NOTFOR_USER = 190010,     -- cdkey个人无法使用
    CDKEY_CDKEY_TYPE_NOT_OK = 190011,       -- cdkey类型不匹配
    
    -- }}}

    -- gift {{{
    GIFT_OUTOF_DATE = 20000, --礼包时间不再有效范围内
    GIFT_REACH_LIMIT_PERDAY_PERUIN = 20001, --超过单帐号单日最大礼包领取数量
    GIFT_REACH_LIMIT_TOTAL_PERUIN = 20002, --超过单帐号最大礼包领取数量
    GIFT_REACH_LIMIT_PERDAY = 20003, --超过单帐号单日最大礼包领取数量
    GIFT_REACH_LIMIT_TOTAL = 20004, --超过单帐号最大礼包领取数量
    GIFT_APIID_NOT_OK = 20005, --cdkey的apiid不匹配
    GIFT_CLTVERSION_NOT_OK = 20006, --cdkey的cltversion不匹配
    -- }}}

    -- ad {{{
    AD_NOT_GET_CFG_YET = 21000, --还没有获取配置
    AD_STATICS_DATA_NOT_GET_YET = 21001, --还没有广告的统计信息
    AD_POSITION_TO_ID_NOT_GET_YET = 21002, --还没有广告的统计信息
    AD_CAN_NOT_GET_POSITION_ID_BY_POSITION = 21003, --根据广告位没有找到响应广告位置id
    AD_SHOW_NUM_REACH_CHANNEL_LIMIT = 21004, --超过渠道配置的最大曝光次数
    AD_USER_NUM_REACH_CHANNEL_LIMIT = 21005, --超过渠道配置的最大曝光人数
    AD_CHANNEL_NOT_OPEN = 21006, --该渠道广告配置未开放

    AD_POSITION_NOT_OPEN = 21007, --该广告位配置未开放
    AD_PLATFORM_NOT_OPEN = 21008, --该广告平台配置未开放

    AD_FINISH_REACH_MAX = 21009, --超过单个玩家最大广告点击次数

    AD_PLATFORM_OUTOF_DATE = 21010, --广告平台有效期过了
    AD_PLATFORM_NOT_FOUND = 21011, --根据广告的平台id找不到广告相关的配置

    AD_SHOW_NUM_REACH_PLATFORM_LIMIT = 21012, --超过广告平台配置的最大曝光次数
    AD_USER_NUM_REACH_PLATFORM_LIMIT = 21013, --超过广告平台配置的最大曝光人数
    AD_ALLOC_PLATFORM_FAILED = 21014, --分配广告平台失败

    AD_FINISH_COLDING = 21015, --广告完成后冷却时间尚未结束
    AD_SHOW_CANNOT_GET_PLATFORM = 21016, --展示广告的时候, 广告已经不合法了, 找不到广告平台了
    AD_PLATFORM_APIID_NOT_IN_LIST = 21017, -- 检查广告平台的时候, 这个广告平台不是当前帐号的渠道的.

    AD_NO_CFG_FOUND = 21018, -- 该平台未配置广告信息

    --}}}

    --id card{{{
    IDCARD_NOT_VALID = 22000, --身份证号码不合法
    IDCARD_AUTH_FAILED = 22001, --身份证号码认证失败
    IDCARD_AUTH_NOT_YET = 22002, --身份证号码认证失败
    --}}}


    --MongoDB 错误码{{{
    MONGODB_CONNECT_FAILED = 23000, --芒果db链接错误
    MONGODB_COLLECTION_EXSIT = 23001, --芒果db集群已经存在了
    MONGODB_COLLECTION_INDEX_CREATE_FAILED = 23002,
    MONGODB_COLLECTION_DROP_FAILED = 23003,
    MONGODB_COLLECTION_CONNECT_FAILED = 23004,
    MONGODB_COLLECTION_GET_FAILED = 23005,
    MONGODB_COLLECTION_INSERT_FAILED = 23006,
    MONGODB_URL_NOT_SET = 23007,
    MONGODB_COLLECTION_DISCONN = 23008,
    MONGODB_DB_DISCONN = 23009,
    MONGODB_NO_SUCH_DATA = 23010,
    --}}}

    --wegame 错误码 {{{
    WEGAME_AUTH_FAILED = 24000,
    WEGAME_ORDER_NEW_FAILED = 24001,
    WEGAME_ORDER_QUERY_FAILED = 24002,
    WEGAME_ORDER_FINISH_FAILED = 24003,

    WEGAME_ORDER_COMPLETE = 24004, -- 已经发货了
    WEGAME_ORDER_NOT_PAYED = 24005, -- 订单尚未支付
    WEGAME_ORDER_INVALID = 24006, -- 订单信息不可用
    --}}}


    --room {{{
    ROOM_OFFLINE = 25000,
    --}}}

    -- steam {{{
    STEAM_AUTH_FAILED = 26000,
    STEAM_ORDER_NEW_FAILED = 26001,
    STEAM_ORDER_QUERY_FAILED = 26002,
    STEAM_ORDER_FINISH_FAILED = 26003,
    -- }}}


    -- developer {{{
    DEV_MAP_ALREADY_GOT = 27000, --地图已经购买了
    DEV_ORDER_CREATE_FAILED = 27001, --创建订单失败
    DEV_MAPSTORE_NEED_REFRESH = 27002, -- 内购商城的信息需要刷新了. 因为商城的信息和玩家看到的信息有可能有时间差, 所以,当出现这个的问题的时候,需要提示玩家刷新商城信息, 比如买的时候1块钱, 消息发到服务器的时候, 作者刚好提价到10块钱.这个时候应该返回客户端,让客户端刷新信息.
    DEV_MAPBAG_NEED_REFRESH = 27003, -- 内购背包需要刷新了
    DEV_MAPSTORE_ITEM_NOT_EXSIT = 27004, -- 商城中并无次商品
    DEV_MAPBAG_ITEM_NOT_ENOUGH = 27005, -- 背包里面物品不够
    DEV_DEVELOPER_CONFIG_NOT_FOUND = 27006, --开发者的配置找不到
    DEV_NOT_A_DEVELOPER = 27007, -- 不是一个开发者
    DEV_ITEM_MONEYBACK_ORDER_STATUS_NOT_OK = 27008, -- 退订的时候, 订单的状态不正确
    DEV_DEVELOPER_INVALID = 27009, -- 非法的开发者,比如被封号了, 被拉黑了
    DEV_DEVELOPER_QUERY_FAILED = 27010, -- 非法的开发者,比如被封号了, 被拉黑了
    DEV_DEVELOPER_LEVEL_NOT_OK = 27011, -- 开发者等级不对
    DEV_ITEM_MONEYBACK_TIMEOUT = 27012, -- 退单的超期了,不给退
    DEV_DRAWOUT_ALREADY_HAS_A_ORDER = 27013, -- 已经有一个提现的订单在走了
    DEV_DRAWOUT_REACH_MONTH_MAX = 27014, -- 超过每月提现的最大值
    DEV_MAPSTORE_UIN_MAPID_NOT_MATCH = 27015, -- 开发者商城, Uin和MapID不匹配

    DEV_DRAWOUT_OUTOF_DATE = 27016, -- 超出了贡献点提现的窗口日期
    DEV_NOT_ENOUGH = 27017, -- 数量不够
    DEV_MAP_NOT_SHARED = 27018, --地图没有分享
    DEV_DEVELOPER_LEVELDOWN = 27019, --开发者降级了
    DEV_DEVELOPER_BLOCKED = 27020, --开发者被拉黑了
    DEV_MAPSTORE_LOCKED = 27021, --开发者商城被锁定了
    DEV_DEVELOPER_FREEZED = 27022, --开发者被封号了
    DEV_MAPSTORE_ITEM_REACH_LIMIT = 27023, --超过开发者商城的货架的最大值
    DEV_MAPSTORE_PRICE_REACH_LIMIT = 27024, --超过开发者商城的货物的最大值
    DEV_MAPSTORE_CHEST_LEVEL_NOT_ENOUGH = 27025, --家园等级不够

    DEV_MAPBAG_MAP_NOT_SHARED = 27026, --购买的时候, 发现地图没有分享
    DEV_MAPSTORE_MAP_NOT_SHARED = 27027, --购买的时候, 发现地图没有分享
    DEV_REWARD_TARGET_LEVEL_NOT_ENOUGH = 27028, -- 打赏的时候, 发现目标开发者等级不够
    DEV_PASSPORT_BUY_LIMIT = 27029, -- 通行证购买受限
    DEV_PASSPORT_BUY_ERROR_WID = 27030, -- 通行证购买受限
    DEV_PASSPORT_BUY_ERROR_ADD_TIME = 27031, -- 通行证购买受限
    DEV_PASSPORT_BUY_ERROR_TIME_TOO_LONG = 27032, -- 时间太长
    DEV_PASSPORT_BUY_ERROR_NO_EFFECT = 27033,   --数据库记录未改动
    DEV_PASSPORT_BUY_ERROR_BUY_SELF = 27034, -- 无法购买自己的地图
    DEV_PASSPORT_BUY_ERROR_MAP_NS = 27035, -- 通行证购买受限
    DEV_PASSPORT_BUY_ERROR_DAY_BUY_TIME = 27036, -- 购买天数受限
    -- }}}


    -- 文字密码(问题和答案)

    QUESTION_NOT_MATCH = 28000,
    QUESTION_NOT_SET = 28001,

    --{{{ google verfiy failed

    PAY_VERIFY_FAILED = 29000,

    --}}}

    -- gm operate  {{{
	GM_KICK_PLAYER = 30000,
	-- }}}
    SAFEVERIFY_ERROR = 40001,

    WEB_SEND_SMS_ERROR = 40000,
    WEB_SEND_EMAIL_ERROR = 40010,

}
--{{{ 主要是为了 ErrorCode[code] 能拿到key值,打印的时候可读
local keys = {}
for k, v in pairs(ErrorCode) do table.insert(keys, k) end 
for i, k in ipairs (keys) do ErrorCode[ErrorCode[k]] = k end 
--}}}
return ErrorCode
