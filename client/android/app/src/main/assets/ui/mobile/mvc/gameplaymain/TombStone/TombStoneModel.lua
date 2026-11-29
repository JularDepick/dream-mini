--声明
local TombStoneModel = Class("TombStoneModel",ClassList["UIBaseModel"])

--创建
function TombStoneModel:Create(param)
	return ClassList["TombStoneModel"].new(param)
end

--初始化
function TombStoneModel:Init()
    self.define.runaway_reason_type ={
        none_char = "0", --无性格
        yong_char = "1", --勇敢
        huaduo_char = "2",--能说会道
        love_char = "3",--受小动物欢迎
        help_char = "4",--乐于助人
        lan_char = "5",--懒惰
    }

    --死亡还是叛逃类型
    self.define.death_or_runaway = {
        death = "0",
        runaway = "1",
    }

    --性格字符描述
    self.data.character_stringId = {
        ["0"] = 35106,
        ["1"] = 35107,
        ["2"] = 35108,
        ["3"] = 35109,
        ["4"] = 35110,
        ["5"] = 35111,
    }

    --职业字符描述
    self.data.profession_stringId = {
        ["0"] = 35101,
        ["1"] = 35097,--樵夫
        ["2"] = 35098,--剑士
        ["3"] = 35096,--农夫
        ["4"] = 35099,--远程
        ["5"] = 35100,--帮手
    }

    --根据性格随机死亡评价语
    self.data.death_comments = {
        common = {35076,35077,35078},
        yonggan = {35081},
        shuike = {35082},
        animfriend = {35083},
        likehelper = {35084},
        leguan = {35085}
    }

    --逃跑评价语
    self.data.runaway_comments={35091,35092,35093}

    --逃跑原因 饥饿/疲劳
    self.data.runaway_reason = {
        ["2"] = {35066,35067},
        ["1"] = {35071,35072},
    }

    --死亡原因
    self.data.death_reason = {
        ["1"] = 35057,
        ["2"] = 35058,
        ["4"] = 35059,
        ["8"] = 35054,
        ["16"] = 35055,
        ["32"] = 35055,
        ["64"] = 35053,
        ["128"] = 35056
    }
end

--获取逃跑原因描述
function TombStoneModel:getRunAwayReason(run_away_reason_type)
    math.randomseed(os.time())
    if run_away_reason_type == self.define.runaway_reason.hugger then
        local size = #self.data.runaway_reason.hunger
        local idx = math.random(size)
        return self.data.runaway_reason.hunger[idx]
    elseif run_away_reason_type == self.define.runaway_reason.fatigue then
        local size = #self.data.runaway_reason.tired
        local idx = math.random(size)
        return self.data.runaway_reason.tired[idx]
    end
    return ""
end

--根据村民性格，生成纪念评语
function TombStoneModel:GetDeathCommentByCharacter(character)
    local test = self.data.incomingParam
    math.randomseed(os.time())
    if character == self.define.runaway_reason_type.none_char then --common
        local size = #self.data.death_comments.common
        local idx = math.random(size)
        return self.data.death_comments.common[idx]
    elseif character == self.define.runaway_reason_type.yong_char then --yonggan
        local size = #self.data.death_comments.yonggan
        local idx = math.random(size)
        return self.data.death_comments.yonggan[idx]
    elseif character == self.define.runaway_reason_type.huaduo_char then --shuike
        local size = #self.data.death_comments.shuike
        local idx = math.random(size)
        return self.data.death_comments.shuike[idx]
    elseif character == self.define.runaway_reason_type.love_char then --anim friend
        local size = #self.data.death_comments.animfriend
        local idx = math.random(size)
        return self.data.death_comments.animfriend[idx]
    elseif character == self.define.runaway_reason_type.help_char then -- like helper
        local size = #self.data.death_comments.likehelper
        local idx = math.random(size)
        return self.data.death_comments.likehelper[idx]
    elseif character == self.define.runaway_reason_type.lan_char then -- le guan
        local size = #self.data.death_comments.leguan
        local idx = math.random(size)
        return self.data.death_comments.leguan[idx]
    end
end

--生成逃往的评语
function TombStoneModel:GetEscapeComment()
    math.randomseed(os.time())
    local size = #self.data.runaway_comments
    local idx = math.random(size)
    return self.data.runaway_comments[idx]
end

--根据死亡类型，获取死亡的原因
function TombStoneModel:GetDeathReason(reasonType)
    return self.data.death_reason[reasonType]
end

--根据逃跑类型，获取逃跑原因
function TombStoneModel:GetEscapeReason(reasonType)
    math.randomseed(os.time())
    local sz = #self.data.runaway_reason[reasonType]
    local idx = math.random(sz)
    return self.data.runaway_reason[reasonType][idx]
end

--根据性格枚举，获取性格的字符串ID
function TombStoneModel:GetCharacterStringID(type)
    return self.data.character_stringId[type]
end

--根据职业枚举，获取职业的字符串ID
function TombStoneModel:GetProfessionStringID(type)
    return self.data.profession_stringId[type]
end

--判断是死亡还是叛逃
function TombStoneModel:IsRunAway(type)
    if type == self.define.death_or_runaway.death then
        return false
    elseif type == self.define.death_or_runaway.runaway then
        return true
    end
end



