--配置表
WorldAuthorityConfig = {
    PlayerType = {
        Owner = 1,
        SuperManagement = 2,
        Management = 3,
        Normal = 4,
    },
    PlayerString = {
        9687,
        9563,
        9564
    },
    AuthorityType = {
        BlackList = 0,              --黑名单
        DestroyBlock = 1,           --破坏方块
        PlaceBlock = 2,             --放置方块
        UseProp=3,                  --使用道具
        PickProp = 4,               --拾取道具
        AttackTarget = 5,           --攻击目标
        Banned = 6,                 --禁言
        KickOut = 7,                --踢人
        ChangeTeam = 8,             --改变队伍
        UseDangerousGoods = 9,     --使用危险品
        BulletinEditor = 10,        --公告编辑
        InviteFriends = 11,         --邀请好友
        OperateClear = 12,          -- 清理权限改成使用全局
        AttackLives = 13,           -- 攻击生物
    },

    --服务器拉下来的默认配置
    AuthorityDescribe = {
        [1] = { --房主权限
            true,     --黑名单
            true,     --破坏方块
            true,     --放置方块
            true,     --使用道具
            true,     --拾取道具
            true,     --攻击目标
            true,     --禁言
            true,     --踢人
            true,     --改变队伍
            true,     --使用危险品
            true,     --公告编辑
            true,     --邀请好友
            true,     --清理权限改成使用全局
            true,     --攻击生物
        },

        [2] = { --超级管理权限
            true,     --黑名单
            true,     --破坏方块
            true,     --放置方块
            true,     --使用道具
            true,     --拾取道具
            true,     --攻击目标
            true,     --禁言
            true,     --踢人
            true,     --改变队伍
            true,     --使用危险品
            true,     --公告编辑
            true,     --邀请好友
            true,     --清理权限改成使用全局
            true,     --攻击生物
        },

        [3] = { --管理员权限
            true ,     --黑名单
            false,     --破坏方块
            false,     --放置方块
            false,     --使用道具
            false,     --拾取道具
            false,     --攻击目标
            true ,     --禁言
            true ,     --踢人
            true ,     --改变队伍
            false,     --使用危险品
            false,     --公告编辑
            false,     --邀请好友
            false,     --清理权限改成使用全局
            false,     --攻击生物
        },

        [4] = { --普通玩家权限
            false,     --黑名单
            false,     --破坏方块
            false,     --放置方块
            false,     --使用道具
            false,     --拾取道具
            false,     --攻击目标
            false,     --禁言
            false,     --踢人
            false,     --改变队伍
            false,     --使用危险品
            false,     --公告编辑
            false,     --邀请好友
            false,     --清理权限改成使用全局
            false,     --攻击生物
        },

    },
}