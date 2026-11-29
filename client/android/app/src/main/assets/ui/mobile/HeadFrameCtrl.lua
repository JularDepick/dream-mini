
local HeadFrameCtrl = {
    DEFAULT_TEX_PATH = "ui/headframes/1.png",
}
_G.HeadFrameCtrl = HeadFrameCtrl;

function HeadFrameCtrl:GetFrameId()
    local head_frame_id = getkv( "head_frame_id" );
    if  head_frame_id and head_frame_id > 0 then
        return head_frame_id;
    else
        return 1;
    end
end

function HeadFrameCtrl:SetHeadFrameId(headFrameId)
    setkv("head_frame_id", headFrameId );
    HeadFrameCtrl.head_frame_id = headFrameId;
    AccountManager:setHeadFrameId(headFrameId);
    HeadFrameCtrl:MiniwMainHeadFrame();
end

function HeadFrameCtrl:MiniwMainHeadFrame()
    --头像框
    local head_frame_id_ = getkv( "head_frame_id" );
    if  head_frame_id_ and head_frame_id_ > 0 then
        -- setUIObjectPic("MiniLobbyFrameTopRoleInfoHeadNormal",head_frame_id_);
        -- setUIObjectPic("MiniLobbyFrameTopRoleInfoHeadPushedBG",head_frame_id_);
        setUIObjectPic(GetMiniLobbyRoleInfoIconNormalFrameName(),head_frame_id_);
        setUIObjectPic(GetMiniLobbyRoleInfoIconPushedBGFrameName(),head_frame_id_); --mark by hfb for new minilobby
    end
end

function HeadFrameCtrl:CurrentHeadFrame(name)
    local head_frame_id_ = getkv( "head_frame_id" );
    if  head_frame_id_ and head_frame_id_ > 0 then
        setUIObjectPic(name,head_frame_id_);
    end
end

--设置完家相框
function HeadFrameCtrl:SetPlayerheadFrame(name,headFrameId)
    if headFrameId == nil or headFrameId < 1 then
        headFrameId = 1;
    end
    setUIObjectPic(name.."Normal",headFrameId);
    setUIObjectPic(name.."PushedBG",headFrameId);
end

function HeadFrameCtrl:SetPlayerheadFrameName(name,headFrameId)
    if headFrameId == nil or headFrameId < 1 then
        headFrameId = 1;
    end
    setUIObjectPic(name,headFrameId);
end

function HeadFrameCtrl:SaveFrameIdByUin(uin,headFrameId)
    local miniId = AccountManager:getUin()
    if HeadFrameCtrl.palyerHeadFrameIds == nil then
        HeadFrameCtrl.playerHeadFrameIds = getkv(miniId .. "playerHeadFrameIds");
        if HeadFrameCtrl.palyerHeadFrameIds == nil then
            HeadFrameCtrl.playerHeadFrameIds = {}
        end
    end

    HeadFrameCtrl.playerHeadFrameIds[uin] = headFrameId;
    setkv(miniId .. "playerHeadFrameIds",HeadFrameCtrl.playerHeadFrameIds);
end

function HeadFrameCtrl:SetPlayerheadFrameByNin(uin,name)
    if HeadFrameCtrl.palyerHeadFrameIds == nil then
        HeadFrameCtrl.playerHeadFrameIds = getkv(AccountManager:getUin() .. "playerHeadFrameIds");
    end
    if HeadFrameCtrl.palyerHeadFrameIds == nil then
        return;
    end
    for k,v in pairs(HeadFrameCtrl.playerHeadFrameIds) do
        if uin == k then
            if v ~= nil and v >0 then
                setUIObjectPic(name,v);
                return;
            end
        end
    end
    setUIObjectPic(name,1);
end

function setUIObjectPic(name,headFrameId)
    local pic_obj_ = getglobal(name);
    if  pic_obj_ then
        pic_obj_:SetTexture( HeadFrameCtrl:getTexPath(headFrameId));
    end
end

--[==[
    判断是否使用gif
    Created on 2021-02-20 at 16:34:30
]==]
function HeadFrameCtrl:__useGif(headFrameId)
    return g_heads_frame_config_map[headFrameId] 
        and g_heads_frame_config_map[headFrameId].IsActive 
        and g_heads_frame_config_map[headFrameId].IsActive == 1
end

--[==[
    根据平台端的文件类型获取对应的路径
    Created on 2021-02-20 at 16:34:12
]==]
function HeadFrameCtrl:__getPlatformTexPath(headFrameId)
    local szPngPath = "ui/headframes/" ..  headFrameId .. ".png";

    --鸡肋判断
    if not gFunc_isFileExist then
        return szPngPath;
    end

    local suffix;
    if ClientMgr:isAndroid() then
        suffix = ".ktx";
    elseif ClientMgr:isApple() then
        suffix = ".pvr";
    else
        suffix = ".png";
    end
    local szPlatformTexPath = "ui/headframes/" ..  headFrameId .. suffix;
    --先找ktx pvr
    if  gFunc_isFileExist( szPlatformTexPath ) then
        return szPngPath;
    end
    
    --找png
    if  gFunc_isFileExist( szPngPath ) then
        return szPngPath
    end

    return self.DEFAULT_TEX_PATH
end

--[==[
    根据id获取头像框路径，直接用于C++ Texture:SetTexture的参数
    Created on 2021-02-20 at 16:33:37
]==]
function HeadFrameCtrl:getTexPath(headFrameId)
    if headFrameId == nil then
		headFrameId = 1;
	end
    if not g_heads_frame_config_map then
		g_heads_frame_config_map = loadwwwcache('res.HeadFrameDef');
		g_heads_frame_config_map[1] = { FrameID=1, ItemID=1, StringID=5300, Group=1 };				--增加默认框
    end

    if self:__useGif(headFrameId) then

        --鸡肋判断
		if not gFunc_isFileExist then
            local szPngPath = "ui/headframes/" ..  headFrameId .. ".png";
            return szPngPath;
        end

        local szGifPath = "ui/headframes/" ..  headFrameId .. ".gif";
        if  gFunc_isFileExist( szGifPath ) then
            return szGifPath;
        end

        return self:__getPlatformTexPath(headFrameId);
    end

    return self:__getPlatformTexPath(headFrameId);
end

