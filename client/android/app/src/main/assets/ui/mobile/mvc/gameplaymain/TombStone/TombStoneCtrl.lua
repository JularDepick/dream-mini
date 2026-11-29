--声明
local TombStoneCtrl = Class("TombStoneCtrl",ClassList["UIBaseCtrl"])

--创建
function TombStoneCtrl:Create(param)
	return ClassList["TombStoneCtrl"].new(param)
end

--初始化
function TombStoneCtrl:Init(param)

end

--启动
function TombStoneCtrl:Start()
    
end

--刷新
function TombStoneCtrl:Refresh()
    if not OpenContainer then
        print("TombStoneCtrl:Refresh Container is NULL")
        return
    end
    local canEditFlag = OpenContainer:getEditFlag()
    --禁止纪念碑标题编辑
    canEditFlag = false
    --
    --self.view:EnableEidtTitle(canEditFlag)
    self.view:ShowTitleFrameByType(canEditFlag)
    local curTitle = OpenContainer:getTombStoneTitle()
    if type(curTitle) == "string" then
        if curTitle == "" then
            if not canEditFlag then
                self.view:SetEditTitleContent(GetS(35050))
            end
        else
            self.view:SetEditTitleContent(curTitle)
        end
    end
    local hasLootItem = OpenContainer:getMobGiftNum()
    if hasLootItem == 0 then
        self.view:ShowOrHideEmptyBg(true)
        return
    else
        self.view:ShowOrHideEmptyBg(false)
    end
    local curContent = OpenContainer:getTombStoneContent()
    if type(curContent) == "string" then
        if curContent == "" then
            --生成纪念碑内容
            self:CreateTombStoneContent()
        else
            --显示纪念碑内容
            local b_pos,e_pos = string.find(curContent, "||")
            if b_pos then
                local content1 = string.sub(curContent, 1, b_pos-1)
                local content2 = string.sub(curContent, e_pos+1)
                self.view:SetContent1(content1)
                self.view:SetContent2(content2)
            end
        end
    end
end

--重置
function TombStoneCtrl:Reset()
    self.view:SetEditTitleContent("")
    self.view:SetContent1("")
    self.view:SetContent2("")
end

--关闭按钮事件
function TombStoneCtrl:Close_OnClick()
    GetInst("UIManager"):Close("TombStone")
end

--保存按钮事件
function TombStoneCtrl:Save_OnClick()
    local title_str = self.view:GetEditTitleContent()
    --存档标题
    OpenContainer:setTombStoneTitle(title_str)
    GetInst("UIManager"):Close("TombStone")
end

--生成纪念碑内容
function TombStoneCtrl:CreateTombStoneContent()
    --获取
    local content1,content2 = GetTombStoneContent();
    --显示
    self.view:SetContent1(content1)
    self.view:SetContent2(content2)
end