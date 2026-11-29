--声明
local CloudServerReportingSysView = Class("CloudServerReportingSysView",ClassList["UIBaseView"])
--创建
function CloudServerReportingSysView:Create(param)
    return ClassList["CloudServerReportingSysView"].new(param)
end

--初始化
function CloudServerReportingSysView:Init()
    --getglobal全局搜索是消耗性能的，这里把所有需要操作的控件取一次，后面代码中不要再出现getglobal
    --
    self.constItemNum = 9

    --关闭按钮
    self.closeBtn = getglobal("CloudServerReportingSysCloseBtn")
    
    --9个选项
    for i=1, self.constItemNum do
        self["reportingSysTickedBtn"..i] = getglobal("CloudServerReportingSysTickedBtn"..i)
        self["reportingSysTickedBtn"..i.."Tick"] = getglobal("CloudServerReportingSysTickedBtn"..i.."Tick")
        self["reportingSysTickedBtn"..i.."Name"] = getglobal("CloudServerReportingSysTickedBtn"..i.."Name")
        self["reportingSysTickedBtn"..i.."Content"] = getglobal("CloudServerReportingSysTickedBtn"..i.."Content")
    end

    --框底
    self.dialogChenDi = getglobal("CloudServerReportingSysChenDi")
--    self.dialogTopBkg = getglobal("CloudServerReportingSysTopBkg")

    --问号后 标题title2
    self.title2 = getglobal("CloudServerReportingSysTitle2")

    --文本框
    self.content = getglobal("CloudServerReportingSysContent")
    self.contextBg = getglobal("CloudServerReportingSysContentContentBkg")
    self.contextEdit = getglobal("CloudServerReportingSysContentContextEdit")
    self.contextEditHint = getglobal("CloudServerReportingSysContentContextEditHint")

    --截图层
    self.imageUploadFrame = getglobal("CloudServerReportingSysContentImageUploadFrame")
    self.roomScreenShotImage = getglobal("CloudServerReportingSysContentImageUploadFrameShotBtnTransparentBkg")

    --取消按钮
    self.cancelBtn = getglobal("CloudServerReportingSysCancelBtn")
    --提交按钮
    self.submitBtn = getglobal("CloudServerReportingSysSubmitBtn")

    --放大图
    self.zoomInFrame = getglobal("CloudServerReportingSysZoomInFrame")
    self.zoomInTexture = getglobal("CloudServerReportingSysZoomInFrameHideBtnTexture")    
end

function CloudServerReportingSysView:Context_OnFocusGained()
    self.contextEditHint:Hide()
end

function CloudServerReportingSysView:Context_OnTabPressed()
    self.contextEditHint:Hide()
end

function CloudServerReportingSysView:RefreshContextEditRef()
    self.contextEdit:SetText("")
	self.contextEditHint:Show()
end

function CloudServerReportingSysView:Refresh()
end

function CloudServerReportingSysView:GetReportItemDef(tid)
        
    if not tid or tid == 0 then
        return nil
    end

    for k, v in pairs(self.define.ReportDef) do
        if v.tid == tid then
            return v.content
        end
    end

    return nil
end

function CloudServerReportingSysView:visibleBtnTick(btnId, visible)
    if not btnId or btnId < 0 or btnId > self.constItemNum then
        return
    end

    if not self["reportingSysTickedBtn"..btnId.."Tick"] then
        return
    end

    if visible then
        self["reportingSysTickedBtn"..btnId.."Tick"]:Show()
    else
        self["reportingSysTickedBtn"..btnId.."Tick"]:Hide()
    end
end

--获取举报的文本内容
function CloudServerReportingSysView:GetReportContentText()
    return self.contextEdit:GetText()
end

-- function CloudServerReportingSysView:SetRoomScreenShotTexture(result)
--     if result == 'no_thumb' then	
--         local huires = Snapshot:getSnapshotTexture(99);
--         self.roomScreenShotImage:SetTextureHuires(huires);
--     else
--         local huires = Snapshot:getSnapshotTexture(CurWorld:getOWID());
--         self.roomScreenShotImage:SetTextureHuires(huires);
--     end
-- end

function CloudServerReportingSysView:showReportingView(tid, title, showScreenShot, snapShotPath)
    if not tid or tid < 0 then
        return
    end

    title = title or GetS(10517)
    showScreenShot = showScreenShot or false

    --云服房间举报 截图(云服详情那里 不带截图)
    if tid == self.define.ReportCode.CloudServerRoomTID and showScreenShot and if_open_rent_server_room_report_thumb() then
        self.imageUploadFrame:Show()
        
        self.content:SetWidth(562)
        self.contextBg:SetWidth(562)
        self.contextEdit:SetWidth(516)

        --如果文件存在
        if snapShotPath and snapShotPath ~= "" and gFunc_isFileExist(snapShotPath) then
            self:ShowScreenShot(snapShotPath)
        end
    else
        self.imageUploadFrame:Hide()

        self.content:SetWidth(880)
        self.contextBg:SetWidth(880)
        self.contextEdit:SetWidth(834)
    end

    -- title
    self.title2:SetText(title)
        
    local itemTab = self:GetReportItemDef(tid) or {}
    local cnum = #itemTab
    local itemHeight = 50

    --显示勾选项
    for i=1, self.constItemNum do
        self["reportingSysTickedBtn"..i.."Name"]:Hide()
        if i <= cnum then
            self["reportingSysTickedBtn" .. i .. "Content"]:SetText(GetS(itemTab[i].stringid))
            self["reportingSysTickedBtn"..i]:Show()
        else
            self["reportingSysTickedBtn"..i]:Hide()
        end
    end

    --1  4  7
    --2  5  8
    --3  6  9
    --这样的布局方式
    local totalItemsHight = itemHeight*math.min(3, cnum)
    local diHight = 375 + totalItemsHight
    self.dialogChenDi:SetHeight(diHight) 

    local offY = 110 + totalItemsHight
    self.content:SetPoint("topleft", "CloudServerReportingSysChenDi", "topleft", 93, offY)    
end

function CloudServerReportingSysView:ShowScreenShot(snapshotPath)
    if not snapshotPath or not gFunc_isFileExist(snapshotPath) then
        return
    end
    self.roomScreenShotImage:ReleaseTexture(snapshotPath)
    self.roomScreenShotImage:SetTexture(snapshotPath) 
end


-- function CloudServerReportingSysView:SetSnapShot(callbackFunc)
--     callbackFunc = callbackFunc or function() end

--     --替换缩略图
--     local result = GameSnapshotForCloudServer()

--     local huires
--     if result == 'no_thumb' then	
--         huires = Snapshot:getSnapshotTexture(99)
--     else
--         huires = Snapshot:getSnapshotTexture(CurWorld:getOWID())
--     end

--     if huires then
--         self.roomScreenShotImage:SetTextureHuires(huires)
--         callbackFunc(true)
--     end
-- end

function CloudServerReportingSysView:ShowZoomInFrame()
    
    local huires = self.roomScreenShotImage:GetTextureHuires()
    if huires then
        self.zoomInTexture:SetTextureHuires(huires)
        
        self.zoomInFrame:Show()
    else
        huires = Snapshot:getSnapshotTexture(CurWorld:getOWID())

        if huires then
            self.zoomInTexture:SetTextureHuires(huires)
            self.zoomInFrame:Show()
        end
    end
end

function CloudServerReportingSysView:HideZoomInFrame()
    self.zoomInFrame:Hide()
end

function CloudServerReportingSysView:ResetScreenShotImage()
    self.roomScreenShotImage:SetTexture("ui/mobile/texture2/bigtex/img_mask_white.png")
end

function CloudServerReportingSysView:Reset()
    --重置
    
    --输入框 重置
    self:RefreshContextEditRef()

    --重置截图
    self:ResetScreenShotImage()

    --隐藏放大图
    self:HideZoomInFrame()

    --将选中项 重置 隐藏
    for i=1, 9 do
        self:visibleBtnTick(i, false)
    end
end