-- 声明
local HotMapCtrl = Class("HotMapCtrl", ClassList["UIBaseCtrl"])

-- 创建
function HotMapCtrl:Create(param)
    return ClassList["HotMapCtrl"].new(param)
end

-- 初始化
function HotMapCtrl:Init(param)

    self.define.commendType = 1 -- 拉精选
    self.define.comeBackEntrance = "ComeBackEntrance"
    self.curClientId = -1
    self.hotMapListCache = {} --上报用的
end

function HotMapCtrl:Start()
    -- self:RegisterEvent("GE_WORLD_CHANGE");
    -- self:RegisterEvent("GE_MAP_TRANSFER");
    self:RegisterEvent("GE_MAP_LOADED_RESULT");
    self.view.root:setUpdateTime(0.05)
end

function HotMapCtrl:MiniWorksFrame_OnEvent()
 
end


-- 重置
function HotMapCtrl:Reset()

end 
-- 刷新
function HotMapCtrl:Refresh()
    self.curClientId = -1
    self.hotMapListCache = {}
    self.model:Refresh()
    self.view:Refresh()
    if GetInst("MiniWorksService"):CheckIfMainIdsEmpty() then
        GetInst("MiniWorksService"):ReqMainInfo()
        return
    end
    if self.model:GetListState() == 0 then
        GetInst("MiniWorksService"):DoMainCommendRandom(self.define.commendType)
        GetInst("MiniWorksService"):ReqMainMaps(self.define.commendType,
            GetInst("MiniWorksService"):GetMainCommendRandom(self.define.commendType), {
                justRefresh = false
            })
    end
end

function HotMapCtrl:HotMapFrame_OnShow()

end

function HotMapCtrl:HotMapFrame_OnHide()

end
function HotMapCtrl:HotMapFrame_OnEvent()
    local eventData = GameEventQue:getCurEvent()
     if arg1 == "GE_MAP_LOADED_RESULT" then
        local ret = eventData.body.maploadedresult.result
        local owid = eventData.body.maploadedresult.owid
        local fromowid = eventData.body.maploadedresult.fromowid
        if  getglobal("HotMap"):IsShown() then
             --label类型
            local gamelabel = AllRoomManager:GetRoomLabel(ArchiveWorldDesc.gameLabel,ArchiveWorldDesc.worldtype)
            statisticsGameEventNew(1036,tostring(get_game_lang()),self.curClientId,owid,gamelabel,ret)
        end
     end
end

-- 刷新
function HotMapCtrl:HotMapFrame_OnUpdate()
    local nowTime = AccountManager:getSvrTime()
    self.model:CheckTime(nowTime)
end

function HotMapCtrl:RefreshBtn_OnClicked()
    self.model:SetListState(0)
    self:Refresh()
end

-- 跳转迷你工坊
function HotMapCtrl:SeeAllBtn_OnClick()

    -- GetInst("UIManager"):Close(self.define.comeBackEntrance)

    -- MiniLobbyFrameCenterMiniWorks_OnClick()
    JumpToMiniWorks()--mark by hfb for new minilobby 不要埋点
    MiniworksGotoLabel(7)
    statisticsGameEventNew(1033,tostring(get_game_lang()),2)
end

-- 外部接口 下载后刷新用的
function HotMapCtrl:GetListInfo()
    local infos = {}
    local listdata = self.model:GetListData()
    local listview = self.view:GetList()
    for i = 1, #listdata do
        local item = listview:cellAtIndex(i - 1)
        if item then
            table.insert(infos, {
                name = item:GetName(),
                owid = tonumber(listdata[i])
            })
        end
    end
    return infos
end

function HotMapCtrl:OnNotifyLoadError(bShow)
    if bShow then
        GetInst("MiniWorksService"):ResetServiceStatus()
        self.model:SetListState(0)
    end
end

function HotMapCtrl:OnNotifyLoadDetailComplete(commendType, init)
    if getglobal("HotMap"):IsShown() then
        if commendType == self.define.commendType then
            self:InitHotMapFrame()
        end
    end
end

function HotMapCtrl:InitHotMapFrame()
    self.model:SetListData(GetInst("MiniWorksService"):GetMainCommendRandom(self.define.commendType))
    self:buildList()
end

-- 创建列表
function HotMapCtrl:buildList()
    local list = self.view:GetList()
    local listWidth = list:GetRealWidth2()
    local listHeight = list:GetRealHeight2()
    list:initData(listWidth, listHeight, 3, 3)
end

function HotMapCtrl:OnScrollPosition()
    self.model:SetScroll(true)
end

-- 点击列表子件状态按钮
function HotMapCtrl:ListItemStatusBtnClicked()
    if self.model:IsScroll() then
        return
    end
    local parentFrame = this:GetParentFrame()
    local function checkUI(parentFrame)
        self.curClientId = parentFrame:GetClientID() + 1
        local listdata = self.model:GetListData()
        local owid = tonumber(listdata[self.curClientId])
        if not owid then
            return
        end
        ShowMapDetailInfoPanel(self.define.commendType, owid)
        --label类型
        local gamelabel = AllRoomManager:GetRoomLabel(ArchiveWorldDesc.gameLabel,ArchiveWorldDesc.worldtype)
        statisticsGameEventNew(1035,tostring(get_game_lang()),self.curClientId,owid,gamelabel)

        -- local clientId = parentFrame:GetClientID() + 1
        -- local listdata = self.model:GetListData()
        -- local owid = tonumber(listdata[clientId])
        -- if not owid then return end
        -- local maps = mapservice.mapInfoCache
        -- local map = maps[owid]
        -- if not map then return end

        -- if HandleGmMapCommands(map) then  --处理gm命令
        -- 	return
        -- end

        -- local num = 0              					--玩家地图存档的最大数目
        -- local archiveNum = 0;						--当前的存档数量
        -- local uin = AccountManager:getUin()
        -- if map.author_uin == uin then
        -- 	--LLDO:自己的
        -- 	archiveNum = GetCreateArchiveNum()
        -- 	num = CreateArchiveMaxNum()
        -- else
        -- 	--下载的存档数量
        -- 	archiveNum = GetDownArchiveNum()
        -- 	num = DownArchiveMaxNum()
        -- end

        -- local btnstate = GetMapDownloadBtnState(map)
        -- if archiveNum >= num and btnstate.buttontype == DOWNBTN_DOWNLOAD then 
        -- 	--可以购买则先弹购买的窗口
        -- 	if map.author_uin == uin and CanShowNotEnoughArchiveWithOperate(function () checkUI(parentFrame) end) then
        -- 		return
        -- 	end

        --     MessageBox(4, GetS(10))
        -- 	return
        -- end

        -- MapStatusBtnOnClick(parentFrame:GetName(), map, {fromUiLabel=7, fromUiPart=nil, enter=1}, self.define.commendType)
    end

    checkUI(parentFrame)
end

-- 点击列表子件
function HotMapCtrl:ListItemClicked()
    if self.model:IsScroll() then
        return
    end
    self.curClientId = this:GetClientID() + 1
    local listdata = self.model:GetListData()
    local owid = tonumber(listdata[self.curClientId])
    if not owid then
        return
    end
    
    ShowMapDetailInfoPanel(self.define.commendType, owid)
end
-----------------------------------------ListView---------------------------------------------
function HotMapCtrl:tableCellAtIndex(tableView, idx)
    local listdata = self.model:GetListData()
    if #listdata == 0 then
        return 0
    end
    local cell, uiidx = tableView:dequeueCell(0)
    if not cell then
        cell = UIFrameMgr:CreateFrameByTemplate("Frame", "HotMapListItem" .. uiidx, "HotMapListMapItem", "HotMapList")
    else
        cell:Show()
    end
    local maps = mapservice.mapInfoCache
    local owid = tonumber(listdata[idx + 1])
    local map = maps[owid]
    SetMiniWorksMainListMapItemInfo(self.define.commendType, cell:GetName(), map)
    local lab = getglobal(cell:GetName().."StatusBtnText")
    if lab and lab:GetText() == GetS(3123) then
        lab:SetText(GetS(4724))
    end
    if not self.hotMapListCache[owid] then
        self.hotMapListCache[owid] = true
        local gamelabel = AllRoomManager:GetRoomLabel(map.label,map.worldtype)
        statisticsGameEventNew(1034,tostring(get_game_lang()),idx + 1,owid,gamelabel)
        print("hotMapListCachehotMapListCachehotMapListCache" .. owid .. "..." .. idx)
    end
    self.model:SetListState(1)
    return cell
end

function HotMapCtrl:numberOfCellsInTableView(tableView)
    local listdata = self.model:GetListData()
    return math.min(#listdata, 100)
end

function HotMapCtrl:tableCellSizeForIndex(tableView, idx)
    local colidx = math.mod(idx, 3)
    local width = self.view:GetListRealSize()
    local item_h, offset_x = 222, 10
    return offset_x + 260 * colidx, 2, 244, item_h
end

function HotMapCtrl:tableCellWillRecycle(tableView, cell)
    if cell then
        cell:Hide()
    end
end
