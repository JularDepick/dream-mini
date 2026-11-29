--声明
local BlockSetHonorFrameCtrl = Class("BlockSetHonorFrameCtrl", ClassList["UIBaseCtrl"])

--创建
function BlockSetHonorFrameCtrl:Create(param)
    return ClassList["BlockSetHonorFrameCtrl"].new(param)
end

--初始化
function BlockSetHonorFrameCtrl:Init(param)
    --界面常量定义，define已经同步到View和Model内，只需在ctrl内定义即可
end

--启动
function BlockSetHonorFrameCtrl:Start()
    print("第一次打开界面需要处理的工作")
end

--刷新
function BlockSetHonorFrameCtrl:Refresh()
    if CurWorld ~= nil then
        local containerMgr = CurWorld:getContainerMgr()
        if containerMgr then
            local pos = self.model:GetIncomingParam()
            local container = containerMgr:getContainer(pos.posX, pos.posY, pos.posZ)
            if container then
                tolua.cast(container, "HonorFrameContainer")
                local id = container:getHonorId()
                local level = container:getLevel()
                self.model:SetByKey("NowSelectHonorID", id)
                self.model:SetByKey("NowSelectHonorLevel", level)
                self.model:SetCurSelectAchieve(id, level)
            end
        end
    end
    --初始化成就数据
    if (not t_exhibition.uin) or (t_exhibition.uin ~= AccountManager:getUin()) then
        t_exhibition.init(AccountManager:getUin())
    end
    UIAchievementMgr:Init()
    ClientCurGame:setOperateUI(true)
end

--点击关闭按钮
function BlockSetHonorFrameCtrl:CloseBtnClicked()
    self:Confirm()
    self.view:Close()
    GetInst("UIManager"):Close("BlockSetHonorFrame")
end

function BlockSetHonorFrameCtrl:Confirm()
    if CurWorld ~= nil then
        local selectId = self.model:GetByKey("NowSelectHonorID")
        local level = self.model:GetByKey("NowSelectHonorLevel")
        local containerMgr = CurWorld:getContainerMgr()
        if containerMgr then
            local pos = self.model:GetIncomingParam()
            local container = containerMgr:getContainer(pos.posX, pos.posY, pos.posZ)
            if container then
                tolua.cast(container, "HonorFrameContainer")
                container:setHonorIdAndLevel(selectId, level)
            end
        end
    end
end

--点击展示按钮
function BlockSetHonorFrameCtrl:HonorFrameShowBtn_OnClick(flag, level, id)
    if flag then
        level = level or this:GetParentFrame():GetClientID()
        id = id or self.model:GetCurOpenAchieveId()
        ShowGameTipsWithoutFilter(GetS(41496))
    else
        level = 0
        id = 0
        ShowGameTipsWithoutFilter(GetS(41497))
    end
    self.model:SetByKey("NowSelectHonorID", id)
    self.model:SetByKey("NowSelectHonorLevel", level)
    self.model:SetCurSelectAchieve(id, level)
    self:CloseBtnClicked()
end

function BlockSetHonorFrameCtrl:SetCurOpenAchieveId(id)
    self.model:SetCurOpenAchieveId(id)
end

function BlockSetHonorFrameCtrl:GetCurSelectAchieve()
    return self.model:GetCurSelectAchieve()
end
