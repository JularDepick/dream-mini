
local announce_msg = {
    announcement_id = 1,
    announcement_count = 1,
    announcement_single_count = 1,
    announcement_single_interval = 1,
    announcement_describe_msg = "" or '',
}

local announcement_accumulative_time = 0;
local announcement_single_count_bak = announce_msg.announcement_single_count
local announcement_describe_msg_max_count = 200

local display_state = {
    bg_display = 0,
    sp_display = 0,
    ri_display = 0,
}

function IngameAnnouncementFrame_OnLoad()
    this:setUpdateTime(0.02);
    --print("---IngameAnnouncementFrame_OnLoad---")
end

function IngameAnnouncementFrame_OnShow()
    local rich = getglobal("IngameAnnouncementFrameNoticeText");
    show_impl(rich)
    --[[
    local subStr = widthSingle("吃鸡竞技 123 bacd 133",13);
    print("---subStr---" .. subStr) 
    --]]
    --print("---IngameAnnouncementFrame_OnShow---")
end

function IngameAnnouncementFrame_OnEvent()
    --print("---IngameAnnouncementFrame_OnEvent---")
end

local MOVE_WIDTH_TICK = 1.5;
function IngameAnnouncementFrame_OnUpdate()
    local rich = getglobal("IngameAnnouncementFrameNoticeText");
    if not ClientCurGame:isInGame() then
        if getglobal("background_img"):IsShown() then
            getglobal("background_img"):Hide();
            display_state.bg_display = 1
        end
        if getglobal("speaker_img"):IsShown() then
            getglobal("speaker_img"):Hide();
            display_state.sp_display = 1
        end
        if rich:IsShown() then
            rich:Hide();
            display_state.ri_display = 1
            --print("-------------not ClientCurGame:isInGame()--------")
        end
        return
    end

    if display_state.bg_display == 1 then
        if not getglobal("background_img"):IsShown() then
            getglobal("background_img"):Show();
        end
        display_state.bg_display = 0
    end
    if display_state.sp_display == 1 then
        if not getglobal("speaker_img"):IsShown() then
            getglobal("speaker_img"):Show();
        end
        display_state.sp_display = 0
    end
    if display_state.ri_display == 1 then
        if not rich:IsShown() then
            rich:Show();
        end
        display_state.ri_display = 0
    end


    if announce_msg.announcement_single_count == 0 and announce_msg.announcement_count == 1 then
        if not rich:IsShown() then
            return
        end
    end

    --print("-----------announce_msg.announcement_single_count------",announce_msg.announcement_single_count)
    --print("-----------announce_msg.announcement_count------",announce_msg.announcement_single_count)
    --print("-----------announcement_accumulative_time------",announcement_accumulative_time)

    if announce_msg.announcement_single_count == 0 and
       announce_msg.announcement_count > 1 and
       announcement_accumulative_time > 0 then
        
        if announcement_accumulative_time < announce_msg.announcement_single_interval then
            if rich:IsShown() then
                getglobal("background_img"):Hide();
                getglobal("speaker_img"):Hide();
                rich:Hide();
            end
        else
            if not rich:IsShown() then
                getglobal("background_img"):Show();
                getglobal("speaker_img"):Show();
                rich:Show();
                announce_msg.announcement_count = announce_msg.announcement_count - 1
                announce_msg.announcement_single_count = announcement_single_count_bak
                announcement_accumulative_time = 0
            end
        end
    end

	if rich:IsShown() then
		local disx = rich:GetDispPosX() + MOVE_WIDTH_TICK;
        rich:SetDispPosX( disx )
        if disx - 10 > rich:getLineWidth(0) and announce_msg.announcement_single_count > 0 then
            rich:SetDispPosX(-620)
            announce_msg.announcement_single_count = announce_msg.announcement_single_count - 1
        elseif announce_msg.announcement_single_count == 0 and announce_msg.announcement_count == 1 then
            getglobal("IngameAnnouncementFrame"):Hide();
            announcement_accumulative_time = 0
        end
    end

    if announce_msg.announcement_single_count == 0 and announce_msg.announcement_count > 1 then
        announcement_accumulative_time = announcement_accumulative_time + arg1
    end

end

function show_impl(rich)
    if announce_msg.announcement_describe_msg ~= '' then
        local limit_len_str = widthSingle(announce_msg.announcement_describe_msg,announcement_describe_msg_max_count)
        rich:Show();
        rich:resizeRect(rich:GetTextExtentWidth(limit_len_str), 26);
        rich:SetText(limit_len_str, 248, 228, 0);
		rich:ScrollFirst();	
		rich:SetDispPosX( -620 );
        rich:SetWidth( 620 );
    else
		rich:Hide();
    end
end

function widthSingle(inputstr,maxChar)
    -- 计算字符串宽度
    -- 可以计算出字符宽度，用于显示使用
   local lenInByte = #inputstr
   local width = 0
   local i = 1
   while (i<=lenInByte)
    do
        local curByte = string.byte(inputstr, i)
        local byteCount = 1;
        if curByte>0 and curByte<=127 then
            byteCount = 1                                           --1字节字符
        elseif curByte>=192 and curByte<223 then
            byteCount = 2                                           --双字节字符
        elseif curByte>=224 and curByte<239 then
            byteCount = 3                                           --汉字
        elseif curByte>=240 and curByte<=247 then
            byteCount = 4                                           --4字节字符
        end

        local char = string.sub(inputstr, i, i+byteCount-1)
        --print(char)                                                         

        i = i + byteCount                                 -- 重置下一字节的索引
        width = width + 1                                 -- 字符的个数（长度）
        if width >= maxChar then
            break;
        end
    end
    local target_str = string.sub(inputstr,1,i-1)
    return target_str
end

function update_announcement_content(content)
    announce_msg.announcement_id    = content.id
    announce_msg.announcement_count = content.show_count
    announce_msg.announcement_single_count = content.single_show_count
    announce_msg.announcement_single_interval = content.interval
    announce_msg.announcement_describe_msg = content.txt
    announcement_single_count_bak = announce_msg.announcement_single_count
end