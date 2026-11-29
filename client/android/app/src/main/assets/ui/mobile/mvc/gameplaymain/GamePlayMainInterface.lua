--声明
local GamePlayMainInterface = Class("GamePlayMainInterface")

--实例
local instance = nil

--获取实例
function GamePlayMainInterface:GetInst()
	if instance == nil then 
		instance = ClassList["GamePlayMainInterface"].instance()
	end 
	return instance
end

--初始化
function GamePlayMainInterface:Init()
	self.data = {}
    self.define = {}
    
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
function GamePlayMainInterface:getRunAwayReason(run_away_reason_type)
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
function GamePlayMainInterface:GetDeathCommentByCharacter(character)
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
function GamePlayMainInterface:GetEscapeComment()
    math.randomseed(os.time())
    local size = #self.data.runaway_comments
    local idx = math.random(size)
    return self.data.runaway_comments[idx]
end

--根据死亡类型，获取死亡的原因
function GamePlayMainInterface:GetDeathReason(reasonType)
    local strid = self.data.death_reason[reasonType]
    if not strid then
        strid = 35059
    end
    return strid
end

--根据逃跑类型，获取逃跑原因
function GamePlayMainInterface:GetEscapeReason(reasonType)
    math.randomseed(os.time())
    local sz = #self.data.runaway_reason[reasonType]
    local idx = math.random(sz)
    return self.data.runaway_reason[reasonType][idx]
end

--根据性格枚举，获取性格的字符串ID
function GamePlayMainInterface:GetCharacterStringID(type)
    return self.data.character_stringId[type]
end

--根据职业枚举，获取职业的字符串ID
function GamePlayMainInterface:GetProfessionStringID(type)
    return self.data.profession_stringId[type]
end

--判断是死亡还是叛逃
function GamePlayMainInterface:IsRunAway(type)
    if type == self.define.death_or_runaway.death then
        return false
    elseif type == self.define.death_or_runaway.runaway then
        return true
    end
end

--打开纪念碑编辑文本UI
function OpenTombStoneUI(param)
    if not ClientCurGame:isInGame() then return end
    if param.bid == 1201 then
        GetInst("UIManager"):Open("TombStone",param)
    end
end

local g_content1 = ""
local g_content2 = ""
--生成纪念碑碑文
function CreateTombStoneContent(origin_str)
    --split string
    g_content1 = ""
    g_content2 = ""
    local function split(szFullString, szSeparator)
        local nFindStartIndex = 1
        local nSplitIndex = 1
        local nSplitArray = {}
        while true do
          local nFindLastIndex = string.find(szFullString, szSeparator, nFindStartIndex)
          if not nFindLastIndex then
            nSplitArray[nSplitIndex] = string.sub(szFullString, nFindStartIndex, string.len(szFullString))
            break
          end
          nSplitArray[nSplitIndex] = string.sub(szFullString, nFindStartIndex, nFindLastIndex - 1)
          nFindStartIndex = nFindLastIndex + string.len(szSeparator)
          nSplitIndex = nSplitIndex + 1
        end
        return nSplitArray
    end

    if type(origin_str) == "string" and origin_str == "" then
        return "";
    end
    local splite_vec = split(origin_str,"|")
    local sz = #splite_vec
    if sz ~= (MAX_NUM - 1) then
        print("=====TombStoneCtrl:CreateTombStoneContent Occurs Error==============")
        return ""
    end
    local villager_name = splite_vec[VILLAGER_NAME]
    local villager_owner_name = splite_vec[VILLAGER_OWNER_NAME]
    local villager_profession = splite_vec[VILLAGER_PROFESSION]
    local villager_character = splite_vec[VILLAGER_CHARACTER]
    local villager_alivedays = splite_vec[VILLAGER_ALIVE_DAYS]
    local villager_isAwayed = splite_vec[VILLAGER_ISAWAYED]
    local villager_reason = splite_vec[VILLAGER_REASON]
    -- print("======villager_name=====:" .. villager_name .. "=========villager_owner_name=======:" .. villager_owner_name)
    -- print("======villager_character====:" .. villager_character)
    -- print("======villager_profession=====:" .. villager_profession .. "=========villager_alivedays=======:" .. villager_alivedays)
    -- print("======villager_isAwayed=====:" .. villager_isAwayed .. "=========villager_reason=======:" .. villager_reason)
    local s1 = GetInst("GamePlayMainInterface"):GetCharacterStringID(villager_character)
    local s2 = GetInst("GamePlayMainInterface"):GetProfessionStringID(villager_profession)
    local character_str = GetS(s1)
    local profession_str = GetS(s2)
    local reason_str = ""
    local comment_str = ""
    local isrunaway = GetInst("GamePlayMainInterface"):IsRunAway(villager_isAwayed)
    if isrunaway then
        reason_str = GetS(GetInst("GamePlayMainInterface"):GetEscapeReason(villager_reason))
        comment_str = GetS(GetInst("GamePlayMainInterface"):GetEscapeComment())
    else
         --========FOR TEST===============
        -- if type(villager_reason) == "string" and (villager_reason == "0") then
        --     villager_reason = "1"
        -- end
        --========FOR TEST===============
        reason_str = GetS(GetInst("GamePlayMainInterface"):GetDeathReason(villager_reason))
        comment_str = GetS(GetInst("GamePlayMainInterface"):GetDeathCommentByCharacter(villager_character))
    end
    --========FOR TEST===============
    -- if type(villager_name) == "string" and villager_name == "" then
    --     villager_name = "哮天犬"
    -- end
    -- if type(villager_owner_name) == "string" and villager_owner_name == "" then
    --     villager_owner_name = "二郎神"
    -- end
     --========FOR TEST===============
    local content1 = string.gsub(GetS(35051), "@1",character_str)
    content1 = string.gsub(content1, "@2",profession_str)
    content1 = string.gsub(content1, "@3",villager_name)
    content1 = string.gsub(content1, "@4",villager_owner_name)
    content1 = string.gsub(content1, "@5",villager_alivedays)
    content1 = string.gsub(content1, "@6",reason_str)
    content1 = string.gsub(content1, "@7",comment_str)
    
    local content2 = string.gsub(GetS(35052), "@1",villager_name)

    -- print("===================content1=============",content1)
    -- print("===================content2=============",content2)
    
    g_content1 = content1
    g_content2 = content2

    --存档
    local save_content_str = content1 .. "||" .. content2
    --OpenContainer:setTombStoneContent(save_content_str)
    return save_content_str
end

function GetTombStoneContent()
    return g_content1,g_content2
end

