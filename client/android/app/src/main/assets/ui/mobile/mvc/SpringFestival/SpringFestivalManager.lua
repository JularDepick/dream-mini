_IS_OPEN_SPRINGFESTIVAL = false --是否开启活动

--声明
local SpringFestivalManager = Class("SpringFestivalManager")

--实例
local instance = nil

--获取实例
function SpringFestivalManager:GetInst()
    if instance == nil then
        instance = ClassList["SpringFestivalManager"].instance()
    end
    return instance
end

--加载控制器
function SpringFestivalManager:Load()
end

--初始化
function SpringFestivalManager:Init()
    self.typeIndex = {
        ["kill_monster"] = 1,
        ["tame_biology"] = 2,
        ["reproduction_biology"] = 3,
        ["plant_botany"] = 4,
        ["confer_savage"] = 5,
        ["save_savage"] = 6,
        ["dig_item"] = 7,
        ["enchant"] = 8,
        ["explore_area"] = 9,
        ["live_time"] = 10,
        ["game_time"] = 11,
        ["first_kill_monster"] = 100,
        ["first_tame_biology"] = 101,
        ["first_reproduction_biology"] = 102,
        ["first_confer_savage"] = 103,
        ["first_save_savage"] = 104
    }

    self.typeList = {
        [1] = "kill_monster",
        [2] = "tame_biology",
        [3] = "reproduction_biology",
        [4] = "plant_botany",
        [5] = "confer_savage",
        [6] = "save_savage",
        [7] = "dig_item",
        [8] = "enchant",
        [9] = "explore_area",
        [10] = "live_time",
        [11] = "game_time"
    }

    self.confer_type = {
        ["1"] = GetS(35097),
        ["2"] = GetS(35098),
        ["3"] = GetS(35096),
        ["4"] = GetS(35099),
        ["5"] = GetS(35100)
    }
end

function SpringFestivalManager:GetSFActivityInfo()
    if SFActivityMgr then
        return SFActivityMgr:getSFActivityInfo()
    end
    return nil
end

-- 发送给服务端info数据
function SpringFestivalManager:SendInfo()
    if _IS_OPEN_SPRINGFESTIVAL == false then
        return
    end
    if CurWorld == nil then return end
    local mode = 0 --非测试改成0
    if CurWorld:isSurviveMode() and not CurWorld:isFreeMode() then
        mode = 1
    elseif CurWorld:isExtremityMode() then
        mode = 2
    end
    if mode == 0 then
        return
    end
    local strInfo = self:GetInfoToString()
    if strInfo == "" then
        return
    end
    local url =
        g_http_root_map ..
        "/miniw/php_cmd?act=set_ma_task&user_action=in_game&" .. http_getS1() .. "&uin=%d&data=%s&game_mode=%d"

    local uin = AccountManager:getUin() or 1
    url = string.format(url, uin, strInfo, mode)

    local callback = function(data)
        if data then
            if data.ret == 0 then
                if SFActivityMgr then
                    SFActivityMgr:clearSpringFestivalActivityFBS(mode, uin)
                    ActivityMainCtrl:RequestWelfareRewardData("in_game=1")
                end
            end
        end
    end
    ns_http.func.rpc(url, callback, nil, nil, true)
end

-- 获取转换后的info数据
function SpringFestivalManager:GetInfoToString()
    if SFActivityMgr == nil or _IS_OPEN_SPRINGFESTIVAL == false then
        return ""
    end
    local data = {}
    local num = SFActivityMgr:getSFActivityInfoListNum()
    for i = 1, num - 1 do
        local v = SFActivityMgr:getSFActivityInfoListData(i)
        if v then
            local vNum = v:getSFActivityDataNum()
            local type = v.type
            local title = self.typeList[type]

            if vNum > 0 then
                local item = {} --一般数据记录
                local item2 = {} -- 用于 首次 类型的记录（首次击杀，首次驯服等）
                local val = 0 -- 记录单值
                for j = 0, vNum - 1 do
                    local t = v:getSFActivityData(j)
                    if t then
                        val = t.value
                        item[tostring(t.id)] = t.value
                        if t.value > 0 then
                            table.insert(item2, t.id)
                        end
                    end
                end

                if type == SFACTIVITY_GAMETIME or type == SFACTIVITY_SAFEDAY or type == SFACTIVITY_ENCHANT or type == SFACTIVITY_WILDSAFE then
                    data[title] = val
                else
                    data[title] = item
                end

                if type == SFACTIVITY_KILLMOB then -- 首次击杀
                    data["first_kill_monster"] = item2
                elseif type == SFACTIVITY_TAMEMOB then --首次驯服
                    data["first_tame_biology"] = item2
                elseif type == SFACTIVITY_BREEDMOB then -- 首次繁殖
                    data["first_reproduction_biology"] = item2
                elseif type == SFACTIVITY_WILDPRO then -- 首次野人职业
                    data["first_confer_savage"] = item2
                elseif type == SFACTIVITY_WILDSAFE then -- 首次拯救野人
                    --data["first_save_savage"] = val
                end
            end
        end
    end
    if next(data) == nil then
        return ""
    end
    local str = JSON:encode(data) or ""
    print("sfactivityJsonStr ===== " .. str)
    return str
end

function SpringFestivalManager:SetActivityState(state)
    if state == _IS_OPEN_SPRINGFESTIVAL then return end
    _IS_OPEN_SPRINGFESTIVAL = state
    if SFActivityMgr and SFActivityMgr.setActivityState then
        SFActivityMgr:setActivityState(state)
    end
end