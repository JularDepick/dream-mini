--声明
local CloudServerBlackListView = Class("CloudServerBlackListView",ClassList["UIBaseView"])

--创建
function CloudServerBlackListView:Create(param)
    return ClassList["CloudServerBlackListView"].new(param)
end

--初始化
function CloudServerBlackListView:Init()
    self.playerInfoList             = getglobal("CloudServerBlackListList")
end

--显示玩家界面单个玩家条目信息
function CloudServerBlackListView:ShowPlayerPageSinglePlayerInfo(index,param,selected)
    local ui_player = self:GetChild("Btn"..index,self.playerInfoList)
    local ui_check = self:GetChild("Check",ui_player);
    local ui_name = self:GetChild("Name",ui_player);
    local ui_icon = self:GetChild("HeadIcon",ui_player);
    local ui_account = self:GetChild("Account",ui_player);

    if selected then
        ui_check:Show();
    else
        ui_check:Hide();
    end

    print( debug.traceback() )
    print( "ShowPlayerPageSinglePlayerInfo====", param )

    ui_player:SetClientUserData(0, param.uin)
    ui_account:SetText("迷你号："..param.uin)
    ui_name:SetText(param.name)
    HeadCtrl:SetPlayerHeadByUin(ui_icon:GetName(),param.uin,param.model,param.skinId);
    --ui_icon:SetTexture(param.icon)

end

function CloudServerBlackListView:SetBlacklistPanelEmpty()
    self.playerInfoList:Hide()
end

function CloudServerBlackListView:SetPlayerPageDetail(index,param)
    if param == nil then
        self.playerInfoList:Hide()
        return
    end
    local selected =false
    local num = 0

    for k,v in pairs( param) do
        num = num+1
        if index == num then
            selected =true
        else
            selected =false
        end
        self:ShowPlayerPageSinglePlayerInfo(num,v,selected)
    end

    self:SetPlayerPagePlayerListState(num)
end

--玩家界面布局
function CloudServerBlackListView:SetPlayerPagePlayerListState(num)
    if num <=0 or num == nil then
        self.playerInfoList:Hide()
        return
    else
        self.playerInfoList:Show()
    end

    local allUiNum = self.define.maxCount
    for i = 1,allUiNum do
        local ui_playerInfo = self:GetChild("Btn"..i,self.playerInfoList)

        if i > num  then
            ui_playerInfo:Hide()
        else
            ui_playerInfo:Show()
        end

        local offsetX = 10
        local offsetY = 0

        if i<= num then
            offsetY = (self.define.playerInfoOffsetY + self.define.playerInfoHeight)*(i-1)
            ui_playerInfo:SetPoint("topleft",self.playerInfoList:GetName().."Plane","topleft",offsetX,offsetY)
        end

    end
    local ui_plane = self:GetChild("Plane",self.playerInfoList)
    local planeHeight = num * (self.define.playerInfoOffsetY + self.define.playerInfoHeight)
    if planeHeight <self.define.playerInfoPlaneHeight then planeHeight = self.define.playerInfoPlaneHeight end

    ui_plane:SetHeight(planeHeight)
end

function CloudServerBlackListView:SetCurCellSelected(index)
    local allUiNum = self.define.maxCount
    for i = 1,allUiNum do
        local ui_playerInfo = self:GetChild("Btn"..i,self.playerInfoList)
        local ui_check = self:GetChild("Check",ui_playerInfo)
        if i == index then
            ui_check:Show()
        else
            ui_check:Hide()
        end

    end
end

