FilterMgr = {} --游戏内敏感词、脏词过滤类

--游戏内敏感词、脏词过滤类
FilterMgr = {
    filterStrings = { version = 0 }, --运营配置的脏词表

    Init = function()
        local this = FilterMgr
        if this.filterStrings.version == 0 then
            this.CleanData()
        end
    end,

    isAddString = false,
    -- AddStringToClient = function()
    --     local filterWords = ns_server_filter and ns_server_filter.all or getkv("filterWords")
    --     if filterWords then 
    --         local strings = {}
    --         for i = 1,#filterWords do 
    --             if filterWords[i] and filterWords[i].score == 10 then 
    --                 --满10分的脏词才加入客户端检测
    --                 strings = filterWords[i].utf8_list 
    --                 break 
    --             end 
    --         end
    --         for i = 1,#strings do 
    --             local aString = strings[i]
    --             if aString then 
    --                 DefMgr:addFilterString(aString)
    --             end 
    --         end  
    --         setkv("filterWords",filterWords)
    --         FilterMgr.isAddString = true 
    --     end 
    -- end,

    AddStringToClient = function()
        local filterWords = nil 
        if ns_server_filter and ns_server_filter.all then 
            filterWords = ns_server_filter
        else
            filterWords = getkv("filterWords")
        end 
        if filterWords then
            local all = filterWords.all 
            if all then 
                for i = 1,#all do 
                    local aAll = all[i]
                    if aAll and aAll.score and aAll.utf8_list then 
                        for j = 1,#aAll.utf8_list do 
                            local aString = aAll.utf8_list[j]
                            if aString then 
                                if aAll.score ~= 10 then
                                    DefMgr:addFilterString(aString,1,i,aAll.score)
                                else
                                    DefMgr:addFilterString(aString,0,0,0)
                                end 
                            end 
                        end 
                    end 
                end 
            end 
            local team_word = filterWords.team_word 
            if team_word then 
                for i = 1,#team_word do 
                    local aTeam_word = team_word[i]
                    if aTeam_word then 
                        for j = 1,#aTeam_word do 
                            local aGroup = aTeam_word[j]
                            if aGroup then 
                                for k = 1,#aGroup do 
                                    local aWord = aGroup[k]
                                    if aWord then 
                                        if k ~= 1 then 
                                            DefMgr:addFilterString(aWord,i + 1,j,aGroup[1])
                                        end 
                                    end 
                                end 
                            end 
                        end 
                    end 
                end 
            end 
            setkv("filterWords",filterWords)
            FilterMgr.isAddString = true
        end 
    end,

    --匹配累计超过10分就过滤
    --filterStrings.version = 0     --过滤词的版本号

    --检查文本是否应该被屏蔽 return=脏词分总和
    --if_utf8_    是否是UTF8格式
    --if_ck_hkj_  是否检测黑科技
    GetFilterScore = function(content, if_utf8_, if_ck_hkj_ )
        if  not content then
            return false
        end
        content = " " .. content .. " "
        if_utf8_ = if_utf8_ or true
        local filterStrings = FilterMgr.filterStrings-- or { version = 0 }
        --print("GetNeedFilterScore ")
        --print(filterStrings)
        --local content_ = string_upper( p_content_ )
        local content_ = string.lower(content)

        --log.debug( "get_need_filter_score :"  .. content_ )

        --检查cai_filter2是否存在
        if filterStrings.version <= 0 then
            --log.error( "get_need_filter_score, check cai_filter2 fail." )
            Log("GetNeedFilterScore, check FilterMgr.filterStrings fail.")
            return false
        end

        local filter_cc_ = 0
        local word_list_ = ""

        --calculate filter2
        if  content_ and #content_ > 1 then

            ---cai_filter2 独立敏感词
            for k, v in pairs(filterStrings.all) do
                --是否验证【黑科技】
                if  k == 1 and (false == if_ck_hkj_) then
                    --不用验证黑科技
                else
                    local finder_ = ""
                    if  if_utf8_ then
                        finder_ = v.utf8
                    else
                        finder_ = v.web_upper
                    end

                    if string.find(content_, finder_) then
                        --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                        word_list_ = word_list_ .. finder_ .. "_"

                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            --return filter_cc_, word_list_
                            --print("GetFilterScore all :", word_list_)
                            return filter_cc_ >= 10
                        end
                    end
                end
            end


            ---cai_filter3 union_word 联合敏感词
            filter_cc_ = 0
            word_list_ = ""
            for i=1, #filterStrings.union_word do
                --[[  { [1]={[1]={["utf8"]="赠",["web_upper"]="赠"},
                     [2]={["utf8"]="送",["web_upper"]="送"},
                        [3]={["utf8"]="领取",["web_upper"]="领取"},
                        [4]={["utf8"]="到账",["web_upper"]="到账"}, ["score"]=5},

                      [2]={ [1]={["utf8"]="坐骑",["web_upper"]="坐骑"},
                   [2]={["utf8"]="皮肤",["web_upper"]="皮肤"},
                   [3]={["utf8"]="金币",["web_upper"]="金币"},
                   [4]={["utf8"]="迷你币",["web_upper"]="迷你币"},
                   [5]={["utf8"]="迷你豆",["web_upper"]="迷你豆"}, ["score"]=5}}  --]]

                local v = filterStrings.union_word[i]
                for k=1, #v do
                    local finder_ = ""
                    if  if_utf8_ then
                        finder_ = v[k].utf8
                    else
                        finder_ = v[k].web_upper
                    end

                    if  string.find( content_, finder_ ) then

                        --if  ns_config.debug == 1 then
                        --	log.debug("cai_filter3 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )
                        --end

                        word_list_ = word_list_ .. finder_ .. "_"
                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            --return filter_cc_, word_list_
                            --print("GetFilterScore union :", word_list_)
                            return filter_cc_ >= 10
                        end
                        break;  --同一组记录，找到一个就从下一组开始
                    end
                end
            end

            ---cai_filter4 team_word分组敏感词
            for i=1, #filterStrings.team_word do

                filter_cc_ = 0
                word_list_ = ""

                for j=1, #filterStrings.team_word[i] do
                    local v = filterStrings.team_word[i][j]
                    for k=1, #v do
                        local finder_ = ""
                        if  if_utf8_ then
                            finder_ = v[k].utf8
                        else
                            finder_ = v[k].web_upper
                        end

                        if  string.find( content_, finder_ ) then

                            --if  ns_config.debug == 1 then
                            --	log.debug("cai_filter4 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )
                            --end

                            word_list_ = word_list_ .. finder_ .. "_"
                            filter_cc_ = filter_cc_ + v.score
                            if  filter_cc_ >= 10 then
                                --return filter_cc_, word_list_
                                --print("GetFilterScore team :", word_list_)
                                return filter_cc_ >= 10
                            end
                            break;  --同一组记录，找到一个就从下一组开始
                        end
                    end

                end
            end
        end

        --return filter_cc_, word_list_
        --print("GetFilterScore ret :", word_list_)
        return filter_cc_ >= 10
    end,

    --屏蔽运营配置的脏词
    ReplaceDirtyString = function(content, if_ck_hkj_)
        if not content then
            return ""
        end
        local this = FilterMgr
        local filterStrings = this.filterStrings-- or { version = 0 }
        --print("ReplaceDirtyString ")
        --print(filterStrings)
        --local content_ = string_upper( p_content_ )
        content = " " .. content .. " " --为匹配%sxxx%s等黑词，需前后加个空格，完成后若首尾仍有空格则删除之
        local content_ = string.lower(content)
        --print(content_)
        --log.debug( "get_need_filter_score :"  .. content_ )

        --检查cai_filter2是否存在
        if filterStrings.version <= 0 then
            --log.error( "get_need_filter_score, check cai_filter2 fail." )
            Log("ReplaceDirtyString, check FilterMgr.filterStrings fail.")
            return content
        end

        local filter_cc_ = 0
        local dirtyString = {}
        local word_list_ = {}
        --calculate filter2
        if  content_ and #content_ > 1 then

            ---cai_filter2 独立敏感词
            for k, v in pairs(filterStrings.all) do
                --是否验证【黑科技】
                if  k == 1 and (false == if_ck_hkj_) then
                    --不用验证黑科技
                else
                    local finder_ = ""
                    finder_ = v.utf8

                    local spos, epos = string.find(content_, finder_)
                    if spos and epos then
                        --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                        table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                        --word_list_ = word_list_ .. finder_ .. "_"

                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            word_list_.needReplace = true
                            --return filter_cc_, word_list_  --已经超过10分
                        end
                    end
                end
            end
            table.insert(dirtyString, word_list_)

            ---cai_filter3 union_word 联合敏感词
            filter_cc_ = 0
            word_list_ = {}
            for i=1, #filterStrings.union_word do
                --[[  { [1]={[1]={["utf8"]="赠",["web_upper"]="赠"},
                     [2]={["utf8"]="送",["web_upper"]="送"},
                        [3]={["utf8"]="领取",["web_upper"]="领取"},
                        [4]={["utf8"]="到账",["web_upper"]="到账"}, ["score"]=5},

                      [2]={ [1]={["utf8"]="坐骑",["web_upper"]="坐骑"},
                   [2]={["utf8"]="皮肤",["web_upper"]="皮肤"},
                   [3]={["utf8"]="金币",["web_upper"]="金币"},
                   [4]={["utf8"]="迷你币",["web_upper"]="迷你币"},
                   [5]={["utf8"]="迷你豆",["web_upper"]="迷你豆"}, ["score"]=5}}  --]]

                local v = filterStrings.union_word[i]
                for k=1, #v do
                    local finder_ = ""
                    finder_ = v[k].utf8

                    local spos, epos = string.find(content_, finder_)
                    if spos and epos then
                        --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                        table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                        --word_list_ = word_list_ .. finder_ .. "_"
                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            word_list_.needReplace = true
                            table.insert(dirtyString, word_list_)
                            --return filter_cc_, word_list_  --已经超过10分
                        end
                        break;  --同一组记录，找到一个就从下一组开始
                    end
                end
            end

            ---cai_filter4 team_word分组敏感词
            for i=1, #filterStrings.team_word do

                filter_cc_ = 0
                word_list_ = {}

                for j=1, #filterStrings.team_word[i] do
                    local v = filterStrings.team_word[i][j]
                    for k=1, #v do
                        local finder_ = ""
                        finder_ = v[k].utf8


                        local spos, epos = string.find(content_, finder_)
                        if spos and epos then
                            --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                            table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                            --word_list_ = word_list_ .. finder_ .. "_"
                            filter_cc_ = filter_cc_ + v.score
                            if  filter_cc_ >= 10 then
                                word_list_.needReplace = true
                                table.insert(dirtyString, word_list_)
                                --return filter_cc_, word_list_  --已经超过10分
                            end
                            break;  --同一组记录，找到一个就从下一组开始
                        end
                    end

                end
            end


            --纯文字匹配
            ---cai_filter2 独立敏感词
            filter_cc_ = 0
            word_list_ = {}
            for k, v in pairs(filterStrings.all) do
                --是否验证【黑科技】
                if  k == 1 and (false == if_ck_hkj_) then
                    --不用验证黑科技
                else
                    local finder_ = ""
                    finder_ = v.utf8

                    local spos, epos = string.find(content_, finder_, 1, true)
                    if spos and epos then
                        --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                        table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                        --word_list_ = word_list_ .. finder_ .. "_"

                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            word_list_.needReplace = true
                            --return filter_cc_, word_list_  --已经超过10分
                        end
                    end
                end
            end
            table.insert(dirtyString, word_list_)

            ---cai_filter3 union_word 联合敏感词
            filter_cc_ = 0
            word_list_ = {}
            for i=1, #filterStrings.union_word do
                --[[  { [1]={[1]={["utf8"]="赠",["web_upper"]="赠"},
                     [2]={["utf8"]="送",["web_upper"]="送"},
                        [3]={["utf8"]="领取",["web_upper"]="领取"},
                        [4]={["utf8"]="到账",["web_upper"]="到账"}, ["score"]=5},

                      [2]={ [1]={["utf8"]="坐骑",["web_upper"]="坐骑"},
                   [2]={["utf8"]="皮肤",["web_upper"]="皮肤"},
                   [3]={["utf8"]="金币",["web_upper"]="金币"},
                   [4]={["utf8"]="迷你币",["web_upper"]="迷你币"},
                   [5]={["utf8"]="迷你豆",["web_upper"]="迷你豆"}, ["score"]=5}}  --]]

                local v = filterStrings.union_word[i]
                for k=1, #v do
                    local finder_ = ""
                    finder_ = v[k].utf8

                    local spos, epos = string.find(content_, finder_, 1, true)
                    if spos and epos then
                        --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                        table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                        --word_list_ = word_list_ .. finder_ .. "_"
                        filter_cc_ = filter_cc_ + v.score
                        if  filter_cc_ >= 10 then
                            word_list_.needReplace = true
                            table.insert(dirtyString, word_list_)
                            --return filter_cc_, word_list_  --已经超过10分
                        end
                        break;  --同一组记录，找到一个就从下一组开始
                    end
                end
            end

            ---cai_filter4 team_word分组敏感词
            for i=1, #filterStrings.team_word do

                filter_cc_ = 0
                word_list_ = {}

                for j=1, #filterStrings.team_word[i] do
                    local v = filterStrings.team_word[i][j]
                    for k=1, #v do
                        local finder_ = ""
                        finder_ = v[k].utf8


                        local spos, epos = string.find(content_, finder_, 1, true)
                        if spos and epos then
                            --log.debug("cai_filter2 match ok   [" .. finder_ .. "] == [" .. content_ .. "]" )

                            table.insert(word_list_, { startPos = spos, endPos = epos, word = finder_})
                            --word_list_ = word_list_ .. finder_ .. "_"
                            filter_cc_ = filter_cc_ + v.score
                            if  filter_cc_ >= 10 then
                                word_list_.needReplace = true
                                table.insert(dirtyString, word_list_)
                                --return filter_cc_, word_list_  --已经超过10分
                            end
                            break;  --同一组记录，找到一个就从下一组开始
                        end
                    end

                end
            end

            --开始替换
            --print("dirtyString ", content)
            for i = 1, #dirtyString do
                local word_list = dirtyString[i]
                --print(word_list)
                if word_list.needReplace then
                    for j = 1, #word_list do
                        local finder_ = word_list[j]
                        local word = finder_.word
                        local replace = "*"

                        local spos, epos = string.find(string.lower(content), word)
                        --print("string.find ", string.lower(content), word)
                        if spos and epos then
                            local gs = string.sub(content, spos, epos)
                            --print("gs ", gs)
                            for k = 1, Utf8StringLen(gs)-1 do
                                --for k = 1, finder_.endPos - finder_.startPos do
                                replace = replace .. "*"
                            end
                            content = string.gsub(content, gs, replace)
                        end

                        local spos, epos = string.find(string.lower(content), word, 1, true)
                        --print("string.find ", string.lower(content), word)
                        if spos and epos then
                            local gs = string.sub(content, spos, epos)
                            --print("gs ", gs)
                            for k = 1, epos-spos do
                                --for k = 1, finder_.endPos - finder_.startPos do
                                replace = replace .. "*"
                            end
                            content = string.sub(content, 1, spos) .. replace .. string.sub(content, epos, #content)
                        end

                        --print("finder_ be", finder_, gs, word)
                        --if string.find(string.lower(gs), word) then
                        --    print("replace")
                        --    content = string.gsub(content, gs, replace)
                        --end
                        --print("af ", content)

                    end
                end
            end
        end
        --print("return", content)
        if content[1] == " " then
            content = string.sub(content, 2, #content)
        end
        if content[#content] == " " then
            content = string.sub(content, 1, #content-1)
        end

        return content
    end,

    --清洗配置数据
    CleanData = function()
        if not ns_server_filter then
            Log("ns_server_filter is nil")
            return
        end
        local this = FilterMgr
        --print("all", ns_server_filter.all)
        --print("team_word", ns_server_filter.team_word)
        --print("union_word", ns_server_filter.union_word)
        local config_ = ns_server_filter
        local filterStrings = this.filterStrings

        filterStrings.all = {}
        if  config_ and config_.all then
            for i=1, #config_.all do
                local v = config_.all[i]
                if  v and v.score then
                    --print(v)
                    --单条配置
                    if  v.utf8 then
                        --log.day_list( "system", "load_cai_filter2_step", v.score )
                        --v.web_upper = string_upper( ngx.unescape_uri(v.utf8) )
                        v.utf8 = string.lower(v.utf8)
                        filterStrings.all [ #filterStrings.all + 1 ] = v
                    end

                    --列表模式  --v.utf8_list = { "xxx", "yyy", "zzz" }
                    if  v.utf8_list then
                        --log.day_list( "system", "load_cai_filter2_step_list", v.score )
                        for j = 1, #v.utf8_list do
                            local n = v.utf8_list[j]
                            --print(n)
                            local tmp_ = {}
                            --tmp_.utf8      = string_upper( n );   --xxx
                            tmp_.utf8 = string.lower(n)
                            --tmp_.web_upper = string_upper( ngx.unescape_uri(n) )
                            tmp_.score     = v.score
                            filterStrings.all [ #filterStrings.all + 1 ] = tmp_
                        end
                    end
                end

            end

            if  next(filterStrings.all) and config_.ver and config_.ver > 0 then
                filterStrings.version = config_.ver  --设置版本号
            end
        end

        ---联合敏感词
        filterStrings.union_word = {};
        if  config_ and config_.union_word then
            for i=1, #config_.union_word do
                local v = config_.union_word[i]
                if v and v[1] and type(v[1]) == 'number' then
                    local tmp_cai3_ = { score=v[1] }
                    for k=2, #v do
                        local tmp_ = {
                            utf8 = string.lower(v[k])
                            --utf8=string_upper(v[k]),
                            --web_upper=string_upper( ngx.unescape_uri(v[k]) )
                        }
                        tmp_cai3_[ #tmp_cai3_ + 1 ] = tmp_
                    end
                    filterStrings.union_word [ #filterStrings.union_word + 1 ] = tmp_cai3_
                end
            end
        end

        ---分组敏感词
        filterStrings.team_word = {};
        if  config_ and config_.team_word then
            for i=1, #config_.team_word do
                if type( config_.team_word[i] ) == 'table' then
                    local tmp_cai4_ = {}
                    for j=1, #config_.team_word[i] do
                        local v = config_.team_word[i][j]
                        if type(v) == 'table' then
                            if  v and v[1] and type(v[1]) == 'number' then
                                local tmp_cai4_team_ = { score=v[1] }
                                for k=2, #v do
                                    local tmp_ = {
                                        utf8 = string.lower(v[k])
                                        --utf8=string_upper(v[k]),
                                        --web_upper=string_upper( ngx.unescape_uri(v[k]) )
                                    }
                                    tmp_cai4_team_[ #tmp_cai4_team_ + 1 ] = tmp_
                                end
                                tmp_cai4_[ #tmp_cai4_ + 1 ] = tmp_cai4_team_
                            end
                        end
                    end

                    filterStrings.team_word [ #filterStrings.team_word + 1 ] = tmp_cai4_
                end

            end
        end
        config_.filterStrings = filterStrings
        --print("version", FilterMgr.filterStrings.version)
        --print("all", FilterMgr.filterStrings.all)
        --print("team_word", FilterMgr.filterStrings.team_word)
    end,

  --[[  --在线屏蔽敏感词
    OnlineReplaceDirtyString = function (  )
        -- body

    end,--]]
   
}

--对C的接口 请勿在lua中调用
function C_GetFilterScore(content,showtips)
    if FilterMgr.GetFilterScore(content) then
        --再检查一遍如果本地词库亦需过滤则不弹出提示，否则会双重提示
        if not CheckFilterString(content, false) then
            if showtips == nil  or showtips == true then
                ShowGameTips(GetS(121), 3);
            end 
        end
        return true
    end
    return false
end

--QQ大厅在线敏感字、图片校验接口(目前只实现单文本)
--callback: fuction(ret)
--reqtype: 1、单文本；2、单图片；3、文本+图片
function ReqOnlineFilterCheck(callback, reqtype, textlist, piclist)
    if not callback then return end
    if reqtype == 1 and (not textlist or #textlist == 0) then
        callback(-1)
        return
    end
    if reqtype == 2 and (not piclist or #piclist == 0) then
        callback(-1)
        return
    end
    if reqtype == 3 and ((not textlist or #textlist == 0) or (not piclist or #piclist == 0)) then
        callback(-1)
        return
    end

    local msgbody =
    {
        busi_data_ = {},
        busi_head_ = {}
    }
    msgbody.busi_head_.version_ = 20190918
    msgbody.busi_head_.app_id_ = 418
    msgbody.busi_head_.authorization_ = "NDE4JjIyNDY0NzM1NTQmMTU3NjAzMjY0OS43Mzg0OTQ4QTg3NURBNzBFQkRCMEFFNEIxOTgxM0NFQTUwN0Q3NzBGODVEOTdGREM1NjUxQzJBOTIzMUNERDI4"


    msgbody.busi_data_.text_list_ = {}
    local textinfo = {}
    textinfo.text_ = textlist[1]
    textinfo.text_scene_ = 2
    table.insert(msgbody.busi_data_.text_list_, textinfo)

    local https_header = "Content-Type: application/json; charset=utf-8"
    local postData = JSON:encode(msgbody)
    print("ReqOnlineFilterCheck postData = ", postData)

    --正式环境 uic.gamesafe.qq.com
    --测试环境 smeye.gamesafe.oa.com
    ns_http.func.rpc_string_raw_https( "https://uic.gamesafe.qq.com/uic?", callback, nil, true, postData, https_header)
end 