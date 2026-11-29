-- 声明
local ResourceShopModelView = Class("ResourceShopModelView", ClassList["UIBaseView"])

-- 创建
function ResourceShopModelView:Create(param)
    return ClassList["ResourceShopModelView"].new(param)
end

-- 初始化
function ResourceShopModelView:Init()
    local desc = "ResourceShopModel";
    self.texWait = getglobal(desc .. "TexWait")
    self.texWaitName = getglobal(desc .. "WaitName")
    self.modelName = getglobal(desc .. "Name")
    self.animationPlance = getglobal(desc .. "Center")
    self.animationSubIndexTitle = self:GetChild("SubIndexTitle", self.animationPlance)
    self.texWait:Hide();

    -- 麦黄色   填充成黑色
    local uiskin = SkinConfigCtrl.getCurUseSkinId() - 1;
    if uiskin == 2 then
        local uiBkg = getglobal("ResourceShopModelBgCenter")
        uiBkg:SetColor(0, 0, 0)
        uiBkg:SetBlendAlpha(0.3)
    end
    local bkg = self:GetChild("Bkg", self.animationPlance)
    bkg:SetBlendAlpha(0.7)
    self.preActorName = ""

    --动作列表
    self.DetailFrameSubIndexList            = getglobal("ResourceShopModelCenterSubIndexIndexList")
    self.DetailFrameSubIndexListPlane       = getglobal("ResourceShopModelCenterSubIndexIndexListPlane")
    self.DetailFrameSubIndex                = getglobal("ResourceShopModelCenterSubIndex")
    self.DetailFrameSubIndexFoldIcon        = getglobal("ResourceShopModelCenterSubIndexFoldIcon")
    self.DetailFrameSubIndexList            = getglobal("ResourceShopModelCenterSubIndexIndexList")
    self.DetailFrameSubIndexListTab = {}
    self.maxSubIndexTab = 20
    for i = 1, self.maxSubIndexTab do
        self.DetailFrameSubIndexListTab[i] = self:GetChild("Tab"..i, self.DetailFrameSubIndexList)
        local offsetX, offsetY =30 + ((i-1)%5) * 60, math.floor((i-1)/5) * 60
        self.DetailFrameSubIndexListTab[i]:SetPoint("topleft", self.DetailFrameSubIndexListPlane:GetName(), "topleft", offsetX, offsetY)
    end

    --当前选中的格子索引
    self.curSubIndexIndexListTabCheckIndex = 1
end

function ResourceShopModelView:Refresh()
    self.curSubIndexIndexListTabCheckIndex = 1

end

function ResourceShopModelView:EnterView()
    self.animationPlance:Hide()
    self.modelName:Hide()
    self:HideLoadDing()
    self:StopAnimation()
    self:DetachModelActor()
    self:FoldAnimationIndex()
end

function ResourceShopModelView:ShowLoadDing()
    self.texWait:Show();
    self.texWaitName:Show();
end

function ResourceShopModelView:HideLoadDing()
    self.texWait:Hide();
    self.texWaitName:Hide();
end

function ResourceShopModelView:SelectModeID(id)
    self.modelResId = id
end
-- 刷新页面
function ResourceShopModelView:UpdateModeInfo(isPre)
    self.isPreView = isPre
    self:UpdateModelView();
    self:UpdateAnimationIndex();
    self:UpdateDetailDesc();
end

-- 更新动作组合索引
function ResourceShopModelView:UpdateAnimationIndex()
    local menuType = self.define.menuTypes[self.define.current_menu]
    local filename = self:GetCurModelName();
    local resType = self:GetSelectModeResType()
    if resType == ANIMATION_TYPE then
        local isSetCurSubIndexIndexListTabCheckIndex = false
        local motionData = ARMotionCapture:GetSingleMotionData(filename)
        if motionData and motionData.DataType == MotionDataType.GROUP then
            self.define.group_animation_child_type = {g_enum_comm.MotionType.STAND, g_enum_comm.MotionType.RUN,
                                                      g_enum_comm.MotionType.LIE_DOWN, g_enum_comm.MotionType.SIT_DOWN,
                                                      g_enum_comm.MotionType.SWIMMING, g_enum_comm.MotionType.ATTACK,
                                                      g_enum_comm.MotionType.DIE, g_enum_comm.MotionType.BEAR_ATTACK,
                                                      g_enum_comm.MotionType.SAY_HELLO,g_enum_comm.MotionType.THINK_DOWN,
                                                      g_enum_comm.MotionType.WEEP,g_enum_comm.MotionType.GET_ANGRY,
                                                      g_enum_comm.MotionType.STRETCH_ONESELF,g_enum_comm.MotionType.VICTORY,
                                                      g_enum_comm.MotionType.THANKS,g_enum_comm.MotionType.LEISURE_ACTION,
                                                      g_enum_comm.MotionType.FALL_GROUND,g_enum_comm.MotionType.POSE}

           for index, value in ipairs(self.define.group_animation_child_type) do
                if motionData.Motion[value] then
                    self:GetChild("Icon", self.DetailFrameSubIndexListTab[index]):SetBlendAlpha(1)
                    self.DetailFrameSubIndexListTab[index]:Enable(false)
                    if self.curSubIndexIndexListTabCheckIndex == 1 and not isSetCurSubIndexIndexListTabCheckIndex then
                        self.curSubIndexIndexListTabCheckIndex = index
                        isSetCurSubIndexIndexListTabCheckIndex = true
                    end
                else
                    self:GetChild("Icon", self.DetailFrameSubIndexListTab[index]):SetBlendAlpha(0.5)
                    self.DetailFrameSubIndexListTab[index]:Disable(false)
                end
            end
        end
    elseif resType == CUSTOM_MODEL_TYPE then
        local ftype = ResourceCenterGetModelType(menuType, filename)
        if ftype == ACTOR_MODEL then
            self.define.group_animation_child_type = {g_enum_comm.MotionType.STAND, g_enum_comm.MotionType.RUN,
                                                      g_enum_comm.MotionType.LIE_DOWN, g_enum_comm.MotionType.SIT_DOWN,
                                                      g_enum_comm.MotionType.SWIMMING, g_enum_comm.MotionType.ATTACK,
                                                      g_enum_comm.MotionType.DIE, g_enum_comm.MotionType.BEAR_ATTACK}
        elseif ftype >= FULLY_BLOCK_MODEL and ftype <= FULLY_ACTOR_MODEL or (ftype>=IMPORT_BLOCK_MODEL and ftype<=IMPORT_MODEL_MAX)  then
            -- 自定义模型增加一个方块或者道具默认动作
            self.define.group_animation_child_type = {g_enum_comm.MotionType.CUSTOM, g_enum_comm.MotionType.STAND,
                                                      g_enum_comm.MotionType.RUN, g_enum_comm.MotionType.LIE_DOWN,
                                                      g_enum_comm.MotionType.SIT_DOWN, g_enum_comm.MotionType.SWIMMING,
                                                      g_enum_comm.MotionType.ATTACK, g_enum_comm.MotionType.DIE,
                                                      g_enum_comm.MotionType.BEAR_ATTACK}
        end
        for index, value in ipairs(self.define.group_animation_child_type) do
            self:GetChild("Icon", self.DetailFrameSubIndexListTab[index]):SetBlendAlpha(1)
            self.DetailFrameSubIndexListTab[index]:Enable(false)
        end
    end
    self:UpdateAnimationIndexIcon()
end
-- 刷新模型
function ResourceShopModelView:UpdateModelView()

    self:DetachModelActor();
    local actorView = self:GetSelectActorView();
    actorView:setActorPosition(0, 0, 0)

    local yaw, pitch = 0, 0
    local r = self.define.VIEW_RADIUS; -- 半径
    local y = math.sin(math.rad(pitch)) * r;
    local tmpR = math.cos(math.rad(pitch)) * r;
    local z = math.cos(math.rad(yaw)) * tmpR;
    local x = math.sin(math.rad(yaw)) * tmpR
    actorView:setCameraAngle(yaw, pitch, 0);
    actorView:setCameraPosition(-x, y + 1000, -z);

    local menuType = self.define.menuTypes[self.define.current_menu]
    local tempname, ft = self:GetCurModelName();
    if tempname and tempname ~= "" then
        local customModel = CustomModelMgr:getCustomModel(menuType, tempname);
        if customModel then
            actorView:setActorPosition(0, 50, 0);
        end
        local modelActor = self:GetModelActorBody()
        if modelActor then
            modelActor:attachUIModelView(actorView, 0, false)
            modelActor:setScale(1);
            self:HideLoadDing();
            self.preActorName = tempname
            self.preFileType = ft
        end
    end
end

function ResourceShopModelView:UpdateDetailDesc()
    local menuType = self.define.menuTypes[self.define.current_menu]
    local tempname = self:GetCurModelName();
    local resType = self:GetSelectModeResType()
    if resType == ANIMATION_TYPE then
        local motionData = ARMotionCapture:GetSingleMotionData(tempname)
        if motionData and motionData.DataType == MotionDataType.SINGLE then
			for _, value in pairs(motionData.Motion) do
                self.modelName:SetText(value.Name or "")
                self.modelName:Show()
                break
			end
		end
    elseif resType == CUSTOM_MODEL_TYPE then
        local textName = GetInst("ResourceDataManager"):GetResNameAndDescByFilename(menuType, tempname)
        if textName and textName ~= "" then
            self.modelName:SetText(textName)
            self.modelName:Show()
        else
            local typeName = ""
            -- 模型类型
            local ftype = ResourceCenterGetModelType(menuType, tempname)
            if (ftype == BLOCK_MODEL) then -- 微缩方块
                typeName = GetS(20413)
            elseif (ftype > BLOCK_MODEL and ftype < ACTOR_MODEL) then -- 微缩道具
                typeName = GetS(20415)
            elseif (ftype == ACTOR_MODEL) then -- 微缩生物
                typeName = GetS(20416)
            elseif (ftype > ACTOR_MODEL and ftype < FULLY_PACKING_CUSTOM_MODEL) or (IMPORT_BLOCK_MODEL <= ftype and ftype <= IMPORT_MODEL_MAX) then -- 自定义模型
                typeName = GetS(20417)
            elseif (ftype == FULLY_PACKING_CUSTOM_MODEL) then -- 微缩组合
                typeName = GetS(20414)
            end
            self.modelName:SetText(typeName)
            self.modelName:Show()
        end
    end
end

-- 模型选中动作
function ResourceShopModelView:UpdateAnimationIndexSelect()
    local menuIndex = self.define.current_menu
    local menuType = self.define.menuTypes[self.define.current_menu]
    local resType = self:GetSelectModeResType()
    local filename = self:GetCurModelName()
    local needRefresh = false
    if resType == ANIMATION_TYPE then -- AR 这个暂时没用
        local motionData = ARMotionCapture:GetSingleMotionData(filename)
        if motionData then
            if motionData.DataType == MotionDataType.GROUP then
                needRefresh = true
            elseif motionData.DataType == MotionDataType.SINGLE then
                self:PlayAnimation(self.curSubIndexIndexListTabCheckIndex)
            end
        end
    elseif resType == CUSTOM_MODEL_TYPE then
        local ftype = ResourceCenterGetModelType(menuType, filename)
        if ftype == ACTOR_MODEL or (ftype >= FULLY_BLOCK_MODEL and ftype <= FULLY_ACTOR_MODEL) or (ftype>=IMPORT_BLOCK_MODEL and ftype<=IMPORT_MODEL_MAX) then
            needRefresh = true
        end
    end

    if needRefresh then
        self.animationPlance:Show()
        local s = self.define.detail_child_index
        local motionConfig = self.define.single_animation_cfg[self.define.group_animation_child_type[self.define
                                 .detail_child_index]]

        self.animationSubIndexTitle:SetText(GetS(motionConfig.nameID))
        self:SelectActionByIndex(self.curSubIndexIndexListTabCheckIndex)
    else
        self.animationPlance:Hide()
    end
end

-- 获取角色视图
function ResourceShopModelView:GetSelectActorView()
    return getglobal("ResourceShopModelView")
end

-- 获取模型
function ResourceShopModelView:GetModelActorBody(preName)
    local tempname, ft = "", 3
    if preName ~= nil and preName ~= "" then
        tempname = preName
    else
        tempname, ft = self:GetCurModelName()
    end
    local resType = self:GetSelectModeResType()
    if resType == ANIMATION_TYPE then
        local motionData = ARMotionCapture:GetSingleMotionData(tempname)
        if not motionData then
            return nil --没有动作数据，不绑模型
        end
        return UIActorBodyManager:getAvatarBody(97, false)
    elseif resType == CUSTOM_MODEL_TYPE then
        if self.isPreView then
            return UIActorBodyManager:getPreviewCMBody(tempname, true, ft)
        else
            return UIActorBodyManager:getCustomModelBody(tempname)
        end
    end
    return nil
end

-- 更新等待
function ResourceShopModelView:UpdateUI_WaterMark_UI()
    if self.texWait and self.texWait:IsShown() then
        local angle = self.texWait:GetAngle();
        angle = angle + 10;
        if angle > 360 then
            angle = 0;
        end
        self.texWait:SetAngle(angle);
    end
end

-- 删除模型
function ResourceShopModelView:DetachModelActor()
    local modelActor = nil -- 删除上一次的模型用这个方法删除    如果保存Body对象  C++可能会先析构掉造成野指针  #
    if self.preActorName ~= "" then
        modelActor = self:GetModelActorBody(self.preActorName, self.preFileType)
    end
    if modelActor and modelActor.detachUIModelView then
        modelActor:detachUIModelView(self:GetSelectActorView())
        self.preActorName = ""
    end
end

-- 获得模型名字
function ResourceShopModelView:GetCurModelName()
    if self.isPreView then
        local resinfo = GetInst("ResourceService"):GetPreviewResById(self.modelResId)
        if not resinfo or #resinfo == 0 then
            return ""
        end
        local filename, ft = resinfo[1].fnosufixxname, resinfo[1].ft
        for i = 1, #resinfo do
            if resinfo[i].ft ~= 3 then
                filename, ft = resinfo[i].fnosufixxname, resinfo[i].ft
                break
            end
        end
        return filename, ft
    end
    return self:GetResModelClassName();
end

-- 获得总库里模型名字
function ResourceShopModelView:GetResModelClassName()
    --如果是在资源工坊外展示直接返回文件名
    if not self.modelResId and self.modelResFileName and #self.modelResFileName > 0 then
       return self.modelResFileName
    end

    local folderData = self.define.foldersTable[self.define.current_folder]
    local resNum = folderData:getModelNum()
    for i = 1, resNum do
        local identifier = folderData:getNetIdentifier(i - 1)
        if identifier == self.modelResId then
            return folderData:getModelName(i - 1)
        end
    end
    return "";
end

--更新动作图标
function ResourceShopModelView:UpdateAnimationIndexIcon()
    for i = 1, self.maxSubIndexTab do
        if i<=#self.define.group_animation_child_type then
            self.DetailFrameSubIndexListTab[i]:Show()
            local motionConfig = self.define.single_animation_cfg[self.define.group_animation_child_type[i]]
            if motionConfig.icon then
                self:GetChild("Icon", self.DetailFrameSubIndexListTab[i]):SetTexUV(motionConfig.icon)
            elseif motionConfig.iconPath then
                self:GetChild("Icon", self.DetailFrameSubIndexListTab[i]):SetTexture(motionConfig.iconPath, true)
            end
            self:GetChild("Check", self.DetailFrameSubIndexListTab[i]):Hide()
        else
            self.DetailFrameSubIndexListTab[i]:Hide()
        end
    end
end


--收起子动作面板
function ResourceShopModelView:FoldAnimationIndex()
    self.DetailFrameSubIndex:SetHeight(50)
    self.DetailFrameSubIndexFoldIcon:SetAngle(180)
    self.DetailFrameSubIndexList:Hide()
end

--展开子动作面板
function ResourceShopModelView:UnfoldAnimationIndex()
    self.DetailFrameSubIndexFoldIcon:SetAngle(0)
    local offsetY = 60 * math.ceil(#self.define.group_animation_child_type / 5)
    self.DetailFrameSubIndex:SetHeight(50 + math.min(offsetY, 113))
    self.DetailFrameSubIndexList:Show()
    self.DetailFrameSubIndexList:SetHeight(math.min(offsetY, 113))
    self.DetailFrameSubIndexListPlane:SetHeight(offsetY)
    self:UpdateSubIndexIndexListTabCheck(self.curSubIndexIndexListTabCheckIndex)
end

--更新格子选中状态
function ResourceShopModelView:UpdateSubIndexIndexListTabCheck(index)
    if index then
        local curIndex = self.curSubIndexIndexListTabCheckIndex
        self:GetChild("Check", self.DetailFrameSubIndexListTab[curIndex]):Hide()
        self:GetChild("Check", self.DetailFrameSubIndexListTab[index]):Show()
        self:UpdateSubIndexTitle(index)
        self.curSubIndexIndexListTabCheckIndex = index
    end
end

--更新动作描述问字
function ResourceShopModelView:UpdateSubIndexTitle(index)
    local motionConfig = self.define.single_animation_cfg[self.define.group_animation_child_type[index]]
    self.animationSubIndexTitle:SetText(GetS(motionConfig.nameID))
end

function ResourceShopModelView:SelectActionByIndex(index)
    self:UpdateSubIndexIndexListTabCheck(index)
    self:PlayAnimation(index)
end

-- 播放动作
function ResourceShopModelView:PlayAnimation(index)
    local curIndex = index
    local actorView = self:GetSelectActorView();
    local menuType = self.define.menuTypes[self.define.current_menu]
    local filename = self:GetCurModelName();
    self:StopAnimation();
    local resType = self:GetSelectModeResType()
    if resType == ANIMATION_TYPE then
        local motionData = ARMotionCapture:GetSingleMotionData(filename)
        local actorBody = actorView:getActorBody(0)
        if motionData and actorBody then
            if motionData.DataType == MotionDataType.GROUP then
                local motionType = self.define.group_animation_child_type[index]
                if motionData.Motion and motionData.Motion[motionType] then
                    ARMotionCapture:PlayCustomAnim(actorBody, motionData.Motion[motionType].MotionID, true, motionData.Motion[motionType].From)
                end
            else
                for _, motion in pairs(motionData.Motion) do
                    ARMotionCapture:PlayCustomAnim(actorBody, motion.MotionID, true, motion.From)
                    break
                end
            end
        end
    elseif resType == CUSTOM_MODEL_TYPE then
        local ftype = ResourceCenterGetModelType(menuType, filename)
        if ftype == ACTOR_MODEL then
            local animId = 100100 + curIndex - 1
            actorView:playActorAnim(animId, 0)
            self.rememberModelActionId = animId
        elseif (ftype >= FULLY_BLOCK_MODEL and ftype <= FULLY_ACTOR_MODEL) or (ftype>=IMPORT_BLOCK_MODEL and ftype<=IMPORT_MODEL_MAX)then
            local animId = 100100 + curIndex - 2
            if curIndex == 1 then
                animId = 0
            end
            actorView:playActorAnim(animId, 0)
            self.rememberModelActionId = animId
        end
    end
end

function ResourceShopModelView:StopAnimation()
    local actorView = self:GetSelectActorView();
    if self.rememberModelActionId then
        actorView:stopActorAnim(self.rememberModelActionId, 0)
        self.rememberModelActionId = nil
    end
end

--设置资源文件名字
function ResourceShopModelView:SelectModeFileName(name)
    self.modelResFileName = name
end

function ResourceShopModelView:SelectModeResType(type)
    self.modelResType = type
end

function ResourceShopModelView:GetSelectModeResType()
    return self.modelResType or CUSTOM_MODEL_TYPE
end