HeadCtrl = {

    headInfo = nil, --主机头像
    headUrl = nil,
    otherHeadInfo = {}; --其它头像只保存一张avt头像数据
    verifiedModelIDs = {};
    HeadInit = function(self) end;
    LoadAvatarBody = function(self) end;
    UseNewHead = function(self,headTpye,data) end;
    CurrentHeadIcon = function(self,iconName) end; --设置当前头像
    MiniwMainHead = function(self) end;  --设置主页头像
    SetMiniwMainHead = function(self,icon) end;
    DefaultHead = function(self,icon) end; --根据当前模型设置头像
    SetAvatarHead = function(self,icon) end;
    DeleteHaedData = function(self) end;
    SetCurrentHeadIcon = function(self,icon,info) end;
    SetAvatarHeadIcon = function(self,icon,plugin,id) end;
    CheckHeadSame = function(self,headTpye,data) end; --检查当前头像与新头像是否一样
    ChangeHeadReport = function(self) end;
    SetPlayerHeadByData = function(self,headicon,data) end; --设置玩家头像

    -- 设置玩家头像 type : 1,自定义图片 2，skinid 皮肤 3，Avatar
    --            data ：1，url      2，皮肤id      3，avatar数据
    SetPlayerHead = function(self,iconName,type_,data) end;

    -- 设置玩家头像:优先级->皮肤->avt头像->角色,model,skinId可以为nil
    -- 说明:有skinId设置皮肤，没有skinId，然后判断isHeadAvt>0 根据uin查询坑位有avt数据则设置avt头像，没有avt数据最后根据model设置
    SetPlayerHeadByUin = function(self,iconName,uin,model,skinId,isHeadAvt) end;

    SearchAvatarInfo = function(self,uin) end;
    DownloadHeadOrSetHead = function(self,icon,url,saveKey) end;
    CheckAvatarFileAndSetHead = function(self,icon,data,id) end;

    HeadReset = function(self) end; --profile 更新后重置信息
    headInfoResetFlag = nil; --在恢复默认头像的时候做的标记，avatar 头像信息更新时 resetAllHead
}

local isSwitchHead = false
local otherHeadSaveId = 21000;

function HeadCtrl:HeadInit()
    HeadCtrl.headUrl = nil;
    setkv("head_image_cache",nil);
    HeadFrameCtrl:SetHeadFrameId(1);
    local profile =  WWW_get_self_profile();             --拉取自己的profile
    if profile and profile.uin == AccountManager:getUin() then
        if  profile.header and profile.header.url then
            profile.head_checked = profile.header.checked or 0; --0:审核状态
            if profile.header.checked ~= 2 then --2:审核失败
                HeadCtrl.headUrl = profile.header.url;
                -- HeadCtrl:DownloadHeadOrSetHead(getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"),profile.header.url,"head_image_cache");
                HeadCtrl:DownloadHeadOrSetHead(GetMiniLobbyRoleInfoIconFrame(), profile.header.url, "head_image_cache"); --mark by hfb for new minilobby
            end
        end
        if profile.head_frame_id and profile.head_frame_id > 1 then
            HeadFrameCtrl:SetHeadFrameId(profile.head_frame_id);
        end
    end
    HeadCtrl.headInfo = {};
    local headsData = GetAvatarHeads();
    if headsData ~=nil then
        HeadCtrl.headInfo = headsData;
    else
        local index = GetHeadIconIndex();
        HeadCtrl.headInfo.index = 1;
        HeadCtrl.headInfo.SavaIdNum = 1;
        HeadCtrl.headInfo.data = {
            {
                id = 1,
                headTpye = 1, --本地图片为头像
                headPath = "ui/roleicons/"..index..".png",
            }
        }
        SetAvatarHeads(HeadCtrl.headInfo);
    end
    HeadCtrl.headInfo.h = nil;
    HeadCtrl.headInfo.avatarSeatInfo = nil;
    HeadCtrl:MiniwMainHead();
end

--profile 更新后重置部分信息
function HeadCtrl:HeadReset()
    -- profile 相关
    HeadCtrl.headUrl = nil;
    setkv("head_image_cache",nil);
    HeadFrameCtrl:SetHeadFrameId(1);
    local profile =  WWW_get_self_profile();             --拉取自己的profile
    if profile and profile.uin == AccountManager:getUin() then
        if  profile.header and profile.header.url then
            profile.head_checked = profile.header.checked or 0; --0:审核状态
            if profile.header.checked ~= 2 then --2:审核失败
                HeadCtrl.headUrl = profile.header.url;
            end
        end
        if profile.head_frame_id and profile.head_frame_id > 1 then
            HeadFrameCtrl:SetHeadFrameId(profile.head_frame_id);
        end
    end
end


--加载一个模型用来生成avatar头像
function HeadCtrl:LoadAvatarBody()
    local model = UIActorBodyManager:getAvatarHeadBody()
    model:setBodyType(3)
    model:addAvatarPartModel(2, 1)
    model:addAvatarPartModel(3, 4)
    model:addAvatarPartModel(4, 6)
end

function GetAvatarHeads()
    local miniId = AccountManager:getUin()
    return getkv(miniId .. "AvatarHeads")
end

function SetAvatarHeads(heads)
    local miniId = AccountManager:getUin()
    return setkv(miniId .. "AvatarHeads",heads)
end

function SkinDataSort(data)
    if data.skin ~= nil then
        --skin table 重新排序
        local tempSkin = deep_copy_table(data.skin)
        data.skin = {}
        if tempSkin then
            for k,v in pairs(tempSkin) do
                table.insert(data.skin,v)
            end
        end
    end
end

function HeadCtrl:UseNewHead(headTpye,data) --data:headPath or skin
    -- local headIcon = getglobal("MiniLobbyFrameTopRoleInfoHeadIcon")
    local headIcon = GetMiniLobbyRoleInfoIconFrame() --mark by hfb for new minilobby
    local head_path_ = getkv( "head_image_cache" ); --自定义图片（自己上传图片）优先级最高
    if  head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ ) then
        headIcon:SetTexture(head_path_);
        IconFit(headIcon);
        return;
    end

    if HeadCtrl.headInfo == nil then
        HeadCtrl:HeadInit();
    end
    local isSameHead = HeadCtrl:CheckHeadSame(headTpye,data);
    if isSameHead == false then
        HeadCtrl:ChangeHeadReport();
        HeadCtrl:DeleteHaedData();
    end

    if data then
        if headTpye == 1 and type(data) == "string" then
            if isSameHead == false then
                local info = {id = HeadCtrl.headInfo.index + 1,headTpye = headTpye,headPath = data}
                table.insert(HeadCtrl.headInfo.data,info)
                HeadCtrl.headInfo.index = HeadCtrl.headInfo.index + 1
                SetAvatarHeads(HeadCtrl.headInfo)
            end
            headIcon:SetTexture(data,true)
        end
        if headTpye == 2 and type(data) == "table" then
            if isSameHead == true then
                HeadCtrl:SetAvatarHeadIcon(headIcon,data,HeadCtrl.headInfo.index);
            else
                local info = {id = HeadCtrl.headInfo.index + 1,headTpye = headTpye,skin = data}
                table.insert(HeadCtrl.headInfo.data,info)
                HeadCtrl.headInfo.index = HeadCtrl.headInfo.index + 1
                SetAvatarHeads(HeadCtrl.headInfo)
               HeadCtrl:CheckAvatarFileAndSetHead(headIcon,info.skin,HeadCtrl.headInfo.index)
            end
        end
    end
end

function HeadCtrl:CurrentHeadIcon(name)
    if name == nil or #name <= 0 then return end
    local icon = getglobal(name);
    if gIsSingleGame then
        HeadCtrl:DefaultHead(icon)
        return
    end

    if CheckUinLogin(true) == false  then
        HeadCtrl:DefaultHead(icon);
        return;
    end
    local head_path_ = getkv( "head_image_cache" ); --自定义图片（自己上传图片）优先级最高
    if  head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ ) then
        icon:SetTexture(head_path_);
        IconFit(icon);
        -- showPicNoStretch( 'MiniLobbyFrameTopRoleInfoHeadIcon' );
        local roleIcon = GetMiniLobbyRoleInfoIconFrame()
        if roleIcon then
            showPicNoStretch( roleIcon:GetName() );
        end --mark by hfb for new minilobby

        if HeadCtrl.headInfo == nil then
            HeadCtrl:HeadInit();
        end
    elseif  HeadCtrl.headUrl ~= nil then
        HeadCtrl:DefaultHead(icon);
        HeadCtrl:DownloadHeadOrSetHead(icon, HeadCtrl.headUrl,"head_image_cache");
    else
        if HeadCtrl.headInfo == nil then  --第一次设置头像时，如果是avtar头像，先设置本地头像，avtar头像要延时加载（模型加载要耗时）
            HeadCtrl:HeadInit();
            HeadCtrl:SetAvatarHead(icon);
        else
            HeadCtrl:SetAvatarHead(icon);
        end
    end
end

function HeadCtrl:MiniwMainHead()
    -- local headIcon = getglobal("MiniLobbyFrameTopRoleInfoHeadIcon")
    local headIcon = GetMiniLobbyRoleInfoIconFrame() --mark by hfb for new minilobby
    if CheckUinLogin(true) == false  then
        HeadCtrl:DefaultHead(headIcon);
        return;
    end
    local head_path_ = getkv( "head_image_cache" ); --自定义图片（自己上传图片）优先级最高
    if  head_path_ and #head_path_>0 and gFunc_isStdioFileExist( head_path_ ) then
        -- showPicNoStretch( 'MiniLobbyFrameTopRoleInfoHeadIcon' );
        if headIcon then
            headIcon:SetTexture(head_path_)
            showPicNoStretch( headIcon:GetName() ); --mark by hfb for new minilobby
        end
    elseif headUrl ~= nil then
        HeadCtrl:DefaultHead(headIcon);
        HeadCtrl:DownloadHeadOrSetHead(headIcon,headUrl,"head_image_cache");
    else
        if HeadCtrl.headInfo == nil then  --第一次设置头像时，如果是avtar头像，先设置本地头像，avtar头像要延时加载（模型加载要耗时）
            HeadCtrl:DefaultHead(headIcon);
        else
            HeadCtrl:SetMiniwMainHead(headIcon);
        end
    end
    --设置头像框
    HeadFrameCtrl:MiniwMainHeadFrame();
end

function HeadCtrl:SetMiniwMainHead(icon)
    threadpool:work(function ()
        local curSeatID = AccountManager:avatar_seat_current();
        local seatId = 0;
        if curSeatID ~= nil then
            seatId = tonumber(curSeatID);
        end
        if (seatId >= 1 and seatId <= 20) or (seatId >= 1001 and seatId <= 1005) then
            local code, seatInfo = AccountManager:avatar_seat_info(curSeatID)
            if code == 0 then
                threadpool:wait(3);
                HeadCtrl:UseNewHead(2,seatInfo);
                HeadCtrl.headInfo.avatarSeatInfo = seatInfo;
            else
                HeadCtrl:DefaultHead(icon)
            end
        else
            HeadCtrl:DefaultHead(icon)
        end
    end);
end

function HeadCtrl:DefaultHead(icon)
    -- icon =  icon or getglobal("MiniLobbyFrameTopRoleInfoHeadIcon");
    icon =  icon or GetMiniLobbyRoleInfoIconFrame() --mark by hfb for new minilobby
    local index = GetHeadIconIndex();
    local headPath = "ui/roleicons/"..index..".png"
    icon:SetTexture(headPath,true)
    IconFit(icon);
    HeadCtrl:UseNewHead(1,headPath)
end

function HeadCtrl:SetAvatarHead(icon)
    local isSetIcon = false;
    for _, v in pairs( HeadCtrl.headInfo.data) do
        if v.id ==  HeadCtrl.headInfo.index then
            if v.headTpye == 1 and v.headPath ~=nil and gFunc_isStdioFileExist( v.headPath ) then
                isSetIcon = true;
                icon:SetTexture(v.headPath,true);
            elseif v.headTpye ==2 and v.skin ~= nil then
                isSetIcon = true;
                if HeadCtrl.headInfo.h ~= nil then
                    HeadCtrl:SetCurrentHeadIcon(icon);
                else
                    HeadCtrl:DefaultHead(icon);
                    HeadCtrl:CheckAvatarFileAndSetHead(icon,v.skin,v.id);
                end
            end
        end
    end

    if isSetIcon == false then
        HeadCtrl:DefaultHead(icon)
        threadpool:work(function ()
            local curSeatID = AccountManager:avatar_seat_current();
            local seatId = 0;
            if curSeatID ~= nil then
                seatId = tonumber(curSeatID);
            end
            if (seatId >= 1 and seatId <= 20) or (seatId >= 1001 and seatId <= 1005) then
                local code, seatInfo = AccountManager:avatar_seat_info(curSeatID)
                if code == 0 then
                    threadpool:wait(3);
                    HeadCtrl:UseNewHead(2,seatInfo);
                    HeadCtrl.headInfo.avatarSeatInfo = seatInfo;
                end
            end
        end);
    end
end

function HeadCtrl:DeleteHaedData()
    if HeadCtrl.headInfo == nil or HeadCtrl.headInfo.data == nil then
        return;
    end
    table.sort(HeadCtrl.headInfo.data,function(a,b) return a.id<b.id end );
    while(#HeadCtrl.headInfo.data>4) do
        table.remove(HeadCtrl.headInfo.data,1)
        HeadCtrl.headInfo.data = {}
    end
    SetAvatarHeads(HeadCtrl.headInfo)
end

-- avt 已有的数据设置头像
function HeadCtrl:SetCurrentHeadIcon(icon,info)
    info = info or HeadCtrl.headInfo;
    icon:SetTextureHuires(info.h);
    icon:SetTexUV(info.u, info.v, info.width, info.height);
    icon:SetColor(info.r, info.g, info.b);
end

function HeadCtrl:GetAvatarSeatInfo()
    if HeadCtrl.headInfo.avatarSeatInfo then
        return HeadCtrl.headInfo.avatarSeatInfo;
    else
        return nil
    end

end

function GetCurrentAvatar()
    local seatInfo = HeadCtrl:GetAvatarSeatInfo();
    if seatInfo then
        SkinDataSort(seatInfo);
        local filterData = {};
        filterData.skin = HeadCtrl:FilterAvtData(seatInfo.skin);
        local avtJson = JSON:encode(filterData);
        if avtJson and type(avtJson) == "string" then
            return avtJson;
        end
    end
    return "";
end

--过滤不是avt头部数据
function HeadCtrl:FilterAvtData(data)
    if  data ~= nil and type(data) == "table" then
        local tempSkin = deep_copy_table(data)
        data = {};
        for k, v in pairs(tempSkin) do
            local contain = false;
            local value_table = {};
            if  v ~= nil and type(v) == "table" then
                for ke, va in pairs(v) do
                    if  va ~= nil and type(va) == "table" then
                        value_table[ke] = {};
                        for key, value in pairs(va) do
                            if key == "Part" then
                                value_table[ke][key] = value;
                                if value == 1 or value == 2 or value == 3 then
                                    contain = true;
                                end
                            end
                            if key == "ShieldID" then
                                if string.find(value, '1') or string.find(value, '2') or string.find(value, '3') then
                                    contain = true;
                                end
                            end
                            if key == "ModelID" or key == "Data" or  key == "DyeInfo" or  key == "AstringID" or  key == "photo" or  key == "Uin" or key == "ShieldID" then
                                value_table[ke][key] = value;
                            end
                        end
                    end
                end
            end
            if contain then
                data[k] = value_table;
            end
        end
        return data;
    end
    return nil;
end

-- avt 生成头像并保存当前账号玩家头像
function HeadCtrl:SetAvatarHeadIcon(icon,plugin,id)
    if plugin then
        local plugin = deep_copy_table(plugin)
        local tempSkin = deep_copy_table(plugin.skin)
        plugin.skin = {}
        if tempSkin then
            for k,v in pairs(tempSkin) do
                table.insert(plugin.skin,v)
            end
        end
        --清理模型状态
        local model = UIActorBodyManager:getAvatarHeadBody()
        for i = 1,10 do
            if i == 2 then
                model:exchangePartFace(0, i, false)
            elseif i == 9 then

            else
                model:hideAvatarPartModel(i)
            end
        end
        model:addAvatarPartModel(2, 1)
        model:addAvatarPartModel(3, 4)
        model:addAvatarPartModel(4, 6)

        --检测部件缩放
        local scaleRatio = self:CheckSkinPartScale(plugin)
        if plugin.scale then 
            plugin.scale = plugin.scale * scaleRatio
        else
            plugin.scale = 1.0
        end 

        --获取图片
        local u = 0
        local v = 0
        local width = 0
        local height = 0
        local r = 255
        local g = 255
        local b = 255
        local avatarJson = JSON:encode(plugin)
        local saveId = "a" .. (30000 + id)
        h, u, v, width, height, r, g, b = UIActorBodyManager:GetAvatarHeadInfo(u, v, width, height, r, g, b,avatarJson,saveId)

        if width == 0 then
            return;
        end

        icon:SetTextureHuires(h)
        icon:SetTexUV(u, v, width, height)
        icon:SetColor(r, g, b)
        if  HeadCtrl.headInfo.index == id and id < otherHeadSaveId then  -- 保存当前账号玩家头像
            HeadCtrl.headInfo.h = h
            HeadCtrl.headInfo.u = u
            HeadCtrl.headInfo.v = v
            HeadCtrl.headInfo.width = width
            HeadCtrl.headInfo.height = height
            HeadCtrl.headInfo.r = r
            HeadCtrl.headInfo.g = g
            HeadCtrl.headInfo.b = b

            -- 这里执行在时候，需要更新一下其他显示头像在地方
            if HeadCtrl.headInfoResetFlag then
                HeadCtrl.headInfoResetFlag = nil
                resetAllHead()
            end
        elseif id > 21000 then
            HeadCtrl.otherHeadInfo.h = h
            HeadCtrl.otherHeadInfo.u = u
            HeadCtrl.otherHeadInfo.v = v
            HeadCtrl.otherHeadInfo.width = width
            HeadCtrl.otherHeadInfo.height = height
            HeadCtrl.otherHeadInfo.r = r
            HeadCtrl.otherHeadInfo.g = g
            HeadCtrl.otherHeadInfo.b = b
        end

        UIActorBodyManager:releaseAvatarHeadBySaveId(saveId);

    else
        HeadCtrl:defaultHead(icon);
    end
end

--检测部件缩放
function HeadCtrl:CheckSkinPartScale(plugin)
    local tryOnSkinParts = plugin.skin
    local scaleRatio = 1.0
    for k,v in pairs(tryOnSkinParts) do 
        if v.cfg and v.cfg.ModelID then 
            local def = GetInst("ShopDataManager"):GetSkinPartDefById(v.cfg.ModelID)
            if def and def.Resize and tonumber(def.Resize) > 0 and tonumber(def.Resize) < scaleRatio then 
                scaleRatio = def.Resize
            end 
        end 
    end 
    return scaleRatio
end

--检查头像数据是否跟上一次是否相同
function HeadCtrl:CheckHeadSame(headTpye,data)
    local isSame = false;
    for _, v in pairs(HeadCtrl.headInfo.data) do
        if v.id == HeadCtrl.headInfo.index then
            if v.headTpye == 1 and v.headPath ~=nil and v.headTpye == headTpye  then
                if data ==  v.headPath then
                    isSame = true
                end
            elseif v.headTpye ==2 and v.skin ~= nil and v.headTpye == headTpye then
                SkinDataSort(data);
                SkinDataSort(v.skin);
                if JSON:encode(v.skin) ==  JSON:encode(data) then
                    isSame = true
                end
            end
        end
    end
    return isSame;
end

function HeadCtrl:ChangeHeadReport()
    if isSwitchHead == false then
        isSwitchHead = true;
        --threadpool:work(function()
        --    threadpool:wait(60);
        --    isSwitchHead = false;
        --end);
    end
end

--data = {
--  {
--      type = 1, --自定义图片
--      url = "https://xx/xx.png",
--  },
--  {
--      type = 2, --皮肤/角色
--      skinId = 34,
--      roleId = 34,
--  },
--  {
--      type = 3, --Avatar
--      skin = {},
--  },
--}
-- 设置玩家头像 data 结构如上
function HeadCtrl:SetPlayerHeadByData(headicon,data)
    if data == nil or type(data) ~= "table" then return end
    local selectData = nil;
    local selectType = 0;
    for _, v in pairs(data) do
        if v.type == 1 then
            if v.url ~= nil and type(v.url) == "string" then
                selectType = 1;
                selectData = v.url;
            end
        elseif v.type == 2 then
            if selectType ~= 1 and type(v.skinId) == "number" and v.skinId > 10 then  --skinId:1~10(角色皮肤)
                selectType = 2;
                selectData = v.skinId;
            elseif selectType == 0 and type(v.roleId) == "number" then
                selectType = 4;
                selectData = v.roleId;
            end
        elseif v.type == 3 then
            if selectType == 0 or selectType == 4 then
                selectType = 3;
                selectData = v.skin;
            end
        end
    end
    if selectType == 4 or selectType == 2 then
        selectType = 2;
        local skinDef = DefMgr:getRoleSkinDef(skinId);
        if skinDef ~= nil then
            selectData = skinDef.Head
        else
            selectData = 1;
        end
    end
    HeadCtrl:SetPlayerHead(headicon:GetName(),selectType,selectData);
end

-- 设置玩家头像 type : 1,自定义图片 2，skinid 皮肤 3，Avatar
--            data ：1，url      2，皮肤id      3，avatar数据
function HeadCtrl:SetPlayerHead(iconName,type_,data)
    if iconName == nil or #iconName <= 0 then return end
    local headicon =  getglobal(iconName);
    print("HeadCtrl:SetPlayerHead", headicon,type_,data)
    if data == nil then return end
    if type_ == 1 and type(data) == "string" then
        HeadCtrl:DownloadHeadOrSetHead(headicon,data);
    elseif type_ == 2 and type(data) == "number" then
        local headPath = "ui/roleicons/"..data..".png"
        headicon:SetTexture(headPath,true)
    elseif type_ == 3 and type(data) == "table" then
        HeadCtrl.otherHeadInfo.h = nil;
        HeadCtrl.otherHeadInfo.data = data.skin;
        otherHeadSaveId = otherHeadSaveId + 10;
        HeadCtrl:CheckAvatarFileAndSetHead(headicon,data,otherHeadSaveId);

    end
end

function HeadCtrl:SearchAvatarInfo(uin)
    local  seatInfo = avatarContentCacheByUin(uin,1);
    if  seatInfo ~= nil then
        SkinDataSort(seatInfo);
        local filterData = {};
        filterData.skin = HeadCtrl:FilterAvtData(seatInfo.skin);
        return JSON:encode(filterData);
    else
        return "";
    end
end

function HeadCtrl:SetPlayerHeadByUin(iconName,uin,model,skinId,isHeadAvt)
    if iconName == nil or #iconName <= 0 then return end
    local icon = getglobal(iconName);
    if uin == AccountManager:getUin() then
        HeadCtrl:CurrentHeadIcon(iconName);
        return;
    end

    --先设置本地图片头像
    if skinId ~= nil and skinId > 0 then
        local skinDef = DefMgr:getRoleSkinDef(skinId);
        if skinDef ~= nil then
            HeadCtrl:SetPlayerHead(icon:GetName(),2,skinDef.Head);
            return;
        else
            if model ~= nil and model > 0 then
                HeadCtrl:SetPlayerHead(icon:GetName(),2,model);
            end
        end
    end

    threadpool:work(function()
        local seatInfo = avatarContentCacheByUin(uin,isHeadAvt);
        if seatInfo ~= nil then
            SkinDataSort(seatInfo);
        end
        if seatInfo ~= nil and seatInfo.skin ~= nil and #seatInfo.skin > 0 then  --model:1~10(角色皮肤)
            if HeadCtrl.otherHeadInfo.data == nil then
                HeadCtrl.otherHeadInfo.data = seatInfo.skin;
                HeadCtrl.otherHeadInfo.uin = uin;
            else
                if JSON:encode(HeadCtrl.otherHeadInfo.data) ==  JSON:encode(seatInfo.skin) and HeadCtrl.otherHeadInfo.h ~= nil and  HeadCtrl.otherHeadInfo.uin == uin then
                    HeadCtrl:SetCurrentHeadIcon(icon,HeadCtrl.otherHeadInfo);
                    return;
                else
                    HeadCtrl.otherHeadInfo.uin = uin;
                end
            end
            HeadCtrl:SetPlayerHead(icon:GetName(),3,seatInfo);
        else
            if model ~= nil and model > 0 then
                HeadCtrl:SetPlayerHead(icon:GetName(),2,model);
            else
                HeadCtrl:SetPlayerHead(icon:GetName(),2,1);
            end
        end
    end);
end

--下载头像图片并设置头像
function HeadCtrl:DownloadHeadOrSetHead(icon,url,saveKey)
    local existPath = getkv(url);
    if existPath and #existPath>0 and gFunc_isStdioFileExist( existPath ) then --下载过的头像直接用
        icon:SetTexture(existPath);
        if saveKey then
            setkv( saveKey, existPath );
        end
        IconFit(icon);
    else
        local filePath = g_photo_root .. getHttpUrlLastPart(url) .."_";		--加上"_"后缀
        local function downloadFinish()
            if saveKey then
                setkv( saveKey, filePath );
                if saveKey == "head_image_cache" then
                    -- getglobal("MiniLobbyFrameTopRoleInfoHeadIcon"):SetTexture(filePath);
                    local roleIcon = GetMiniLobbyRoleInfoIconFrame()
                    if roleIcon then
                        roleIcon:SetTexture(filePath);
                    end --mark by hfb for new minilobby
                end
            end
            setkv( url, filePath );
            icon:SetTexture(filePath);
            IconFit(icon);
        end
        ns_http.func.downloadPng( url, filePath, nil, nil, downloadFinish );
    end
end

--检查avt头像资源文件下载并设置头像
function HeadCtrl:CheckAvatarFileAndSetHead(icon,data,id)
    threadpool:work(function()
        if data.skin~=nil and type(data.skin) == "table" then
            local modelIdCount = modelIDsCount(data.skin);
            for _, v in pairs(data.skin) do
                if v.skin ~= nil then
                    if v.skin.ModelID ~=nil and type(v.skin.ModelID) == "number"  then
                        if GetInst("ShopService"):CheckSkinPartRes(v.skin.ModelID,nil,nil,true) == 0 then
                            modelIdCount = modelIdCount -1;
                            if  modelIdCount == 0 then
                                HeadCtrl:SetAvatarHeadIcon(icon,data,id);
                            end
                        else
                           local code = GetInst("ShopService"):CheckSkinPartRes(v.skin.ModelID,nil,nil,nil);
                            if code == 0 then
                                modelIdCount = modelIdCount -1;
                                if  id < otherHeadSaveId or modelIdCount == 0 then
                                    HeadCtrl:SetAvatarHeadIcon(icon,data,id+modelIdCount);
                                end
                            end
                        end
                    end
                end
            end
        end
    end);
end


function modelIDsCount(tableSkin)
    local modelIdCount = 0;
    for _, v in pairs(tableSkin) do
        if v.skin ~= nil and v.skin.ModelID ~=nil and type(v.skin.ModelID) == "number" then
            modelIdCount = modelIdCount + 1;
        end
    end
    return modelIdCount;
end

--不拉升高宽适配，居中显示一个图片
function  IconFit( obj_ )
    local w1_, h1_ = obj_:getRelWidth(), obj_:getRelHeight();
    local w2_, h2_ = obj_:GetWidth(),    obj_:GetHeight();
    --Log( "w=" .. w1_ .. ", h=" .. h1_ .. ", ww=" .. w2_ .. ", hh=" .. h2_ );

    if w1_>0 and w2_>0 and h1_>0 and h2_>0 then
        local r1 = w1_ / h1_;  --图片
        local r2 = w2_ / h2_;  --框

        local u_, v_ = w1_, h1_;   --图片实际大小

        if  r1 > r2 then
            --图片更宽     h1*(w2/h2)
            u_ = h1_ * ( w2_ / h2_);
            local u_begin = ( w1_ - u_ )*0.5;
            --Log( "0=" .. u_begin .. ", 0=" .. 0 .. ", u=" .. u_ .. ", v=" .. v_ );
            obj_:SetTexUV( u_begin, 0, u_, v_ );
        else
            --图片窄
            v_ = w1_ * ( h2_ / w2_ );    			--v_ = w1_ / ( w2_ / h2_ );
            local v_begin = ( h1_ - v_ ) * 0.5;
            --Log( "0=" .. 0 .. ", 0=" .. v_begin .. ", u=" .. u_ .. ", v=" .. v_ );
            obj_:SetTexUV( 0, v_begin, u_, v_ );
        end
    end
end

--跟据迷你号检测本地文件
function avatarContentCacheByUin(uin,isHeadAvt)

    if isHeadAvt ~= nil and  isHeadAvt < 1 then  --明确没有avatar头像直接返回
        return nil;
    end

    local fileName = "data/http/haedAvatar/u"..uin..".avt";
    local jsonstr = gFunc_readTxtFile(fileName);
    local createfiletime = os.time();

    if jsonstr  and jsonstr ~= "" then
        local headinfo = JSON:decode(jsonstr);
        if headinfo.createfiletime and createfiletime - headinfo.createfiletime > 600 then --緩存avatar文件超過10分钟就删掉
            gFunc_deleteStdioFile(fileName);
            jsonstr = "";
        end
    end

    if jsonstr == "" or jsonstr == nil then
        if not gFunc_isStdioDirExist("data/http/haedAvatar/") then
            gFunc_makeStdioDir("data/http/haedAvatar/");
        end
        local code, seatInfo =  AccountManager:avatar_other_seat_info(uin,0);
        if code == 0 and seatInfo ~= nil then --获取到的的avatar头像数据
            seatInfo.createfiletime = createfiletime;
            gFunc_writeTxtFile(fileName,JSON:encode(seatInfo));
            manageFileList(uin);
            return  seatInfo;
        else --没有avatar数据保存个时间戳
                seatInfo = {};
                seatInfo.createfiletime = createfiletime;
                gFunc_writeTxtFile(fileName,JSON:encode(seatInfo));
                manageFileList(uin);
            return nil;
        end
    end
    local info = JSON:decode(jsonstr);
    if info.skin == nil then
        return nil;
    end
    return info;
end

--文件目录记录,以uin标记 earliest:最早创建文件 latest:最后创建文件 earliest到latest间隔保持500,小于earliest的文件将删除
function manageFileList(uin)
    local latest = getkv("latest","haed_avatar_list") or 0;
    local earliest = getkv("earliest","haed_avatar_list") or 0;
    if earliest == 0 then
        setkv("earliest",1,"haed_avatar_list");
    end
    if latest == 0 then
        setkv("latest",1,"haed_avatar_list");
        setkv(1,uin,"haed_avatar_list");
    else
        latest = latest+1
        setkv("latest",latest,"haed_avatar_list");
        setkv(latest,uin,"haed_avatar_list");
    end

    if latest - earliest > 500 then --earliest到latest间隔保持500
        local num = getkv("earliest","haed_avatar_list");
        local fileUin =  getkv(num,"haed_avatar_list");
        if fileUin then
            local deletefile =  "data/http/haedAvatar/u"..fileUin..".avt";
            if gFunc_isFileExist(deletefile) then
                gFunc_deleteStdioFile(deletefile);
            end
        end
        setkv(num,nil ,"haed_avatar_list");
        setkv("earliest",num +1,"haed_avatar_list");
    end
end
