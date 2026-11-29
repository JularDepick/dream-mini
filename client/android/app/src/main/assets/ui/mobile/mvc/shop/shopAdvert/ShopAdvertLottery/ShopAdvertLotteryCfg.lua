local Config = {}

--模块和root frame名字
Config.ClsName = "ShopAdvertLottery"

--转盘上的道具9个
Config.LotteryItemListMax = 9
--转盘道具名字最长宽度
Config.LotteryItemNameMaxWidth = 128
--奖励一览的道具是6个
Config.PrizeItemListMax = 6

--抽奖动画
Config.LotteryAnim = {
    --默认抽奖动画播放时间
    DefaultPlayTime = 10,
}
--品质（0普通，1稀有，2珍贵，3传说）
Config.QualityCfg = {
    [0] = {name = GetS(41005),uvName = "label_map_gray"},
    [1] = {name = GetS(41006),uvName = "label_map_blue"},
    [2] = {name = GetS(41007),uvName = "label_map_purple"},
    [3] = {name = GetS(41008),uvName = "label_map_orange"},
}

Config.LevelCfg = {
    [1] = {name = GetS(41008),uvName = "label_map_orange"},
    [2] = {name = GetS(41007),uvName = "label_map_purple"},
}

--奖励列表--展开的大的界面
Config.RewardListView = {
    Column = 5,
    -- Size = {},
    Item = {
        StartPos = {x=110, y = 5},
        Size = {w = 113, h = 140},
    },
}














ShopAdvertLotteryCfg = Config
return Config
