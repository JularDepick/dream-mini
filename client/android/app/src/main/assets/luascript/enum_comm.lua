--定义一些客户端和服务器公用常量

local enum_comm = {
    Developer = {
        TagType = {
            None = 1,       -- 无
            Hot = 2,        -- 热销
            New = 3,        -- 新品 
            Recommend = 4,  -- 推荐
            Popular = 5,    -- 爆款
            Timelimit = 6,  -- 限时
            Discount = 7,   -- 折扣
        },
        CurrencyType = {
            Money = 1, -- 贡献点
            Coin = 2, -- 游戏币
            MiniPoint = 3, --迷你点
            MiniPointAndMiniCoin = 4, --迷你点+迷你币
        },
        PassPortItemID = 10113,
        ShopNormalGroupID = 7, --这个是开发者商城物品分类通用ID
    },

    homechest = {
        GolderFruitUIIndex = 100,   --新增活动, 金果实抽奖, UI的id.
    },

    -- 短信发送类型定义
    smscodetype = {
        bindphone = 1,  -- 绑定手机号
        unbindphone = 2, -- 解绑手机号
        safelogin = 3,  -- 二次安全登录
        setsafestate = 4, -- 设置安全开关
        passwd = 5, -- 改密
        uploadmap = 6, -- 上传地图
    },
    -- 短信模板id定义
    smsTemplateid = {
        bindphone = 607797,  -- 绑定手机号
        unbindphone = 461054, -- 解绑手机号
        safelogin = 461053,  -- 二次安全登录
        setsafestate = 478582, -- 设置安全开关
        passwd = 489165, -- 改密
        uploadmap = 604458, --上传地图
    },
    -- 邮箱发送类型定义
    emailcodetype = {
        bindemail = 1,  -- 绑定手机号
        unbindemail = 2, -- 解绑手机号
        safelogin = 3,  -- 二次安全登录
        setsafestate = 4, -- 设置安全开关
        passwd = 5, -- 改密
    },

    --实名认证
    identityauth = {
        idtype = {
            idcard = 1, --身份证
            armyman = 2, --军人证
            hkmopermit = 3, --港澳通行证
            passport = 4, --护照
            other = 5, --其他证件
        }
    },
    
    email_comm_type = {
    	normal = 0, 		--普通邮件
        sendpresent = 1, 	--赠送物品邮件
        renameresult = 2,   --改名审核结果邮件
    },

    Present = {
        Limit = {
            DAY_MAX_TIMES = 20, 		--每天赠送最大次数
            TARGET_MAX_TIMES = 5, 	    --每天赠送单人最大次数
            CHESTTREE_LEVEL_LIMIT = 2, 	    --家园等级限定
        }
    },

    --[[好友赠送功能礼物类型]]
    FriendGiftType = {
        NULL = 0, --空
        SKIN = 1, --皮肤
        CUSTOM_SKIN = 2,  --自定义皮肤
        ITEM_SHOP = 3, -- 道具商城道具
    },

    --资源中心
    ResCenter = {
        ResType = {
            CUSTOM_MODEL_TYPE = 1,  --自定义模型
            ANIMATION_TYPE = 2, --动作
            BLUE_PRINT_TYPE = 3,
            MECHANICAL_TYPE = 4,
            TEXTURE_TYPE = 5,
            EFFECT_TYPE = 6,
            SOUND_TYPE = 7,
            PROGRAM_TYPE = 8,
        },

        MotionFrom = {
            AR_CAPTURE = 1,  --ar动捕
            CUSTOM_MODEL = 2, --自定义模型
            OFFICIAL = 3,   --官方
        },
    },

    MotionType = {
        CUSTOM = 0, --自定义
        STAND = 1, --站立
        RUN = 2, --跑
        SIT_DOWN = 3, --坐下
        LIE_DOWN = 4, --躺下
        SWIMMING = 5, --游泳
        ATTACK = 6, --攻击
        DIE = 7,    --死亡
        BEAR_ATTACK = 8,    --承受攻击
        SAY_HELLO = 9, --打招呼
        THINK_DOWN = 10, --低头思考
        WEEP = 11, --哭泣
        GET_ANGRY = 12, --生气
        STRETCH_ONESELF = 13, --伸懒腰
        VICTORY = 14, --胜利（高兴）
        THANKS = 15, --感谢
        LEISURE_ACTION = 16, --休闲动作
        FALL_GROUND = 17, --倒地
        POSE = 18, --pose1
    },

    -- 改名
    Rename = {
        NULL = 0,           -- 未申请改名
        SUCCESS = 1,        -- 审核成功
        FAILED = 2,         -- 审核不通过
        REVIEWING = 3,      -- 审核中
    },

}

--{{{
local vk = nil
vk = function (t)
    if type(t) == 'table' then 
        local tt = {}
        for k, v in pairs(t) do
            if type(v) == 'table' then 
                tt[k] = vk(v)
            else
                tt[v] = k
            end 
        end 
        return tt
    else
        return t
    end 
end 
if table.merge then table.merge(enum_comm, vk(enum_comm)) end 
--}}}
_G.g_enum_comm = enum_comm
return enum_comm
