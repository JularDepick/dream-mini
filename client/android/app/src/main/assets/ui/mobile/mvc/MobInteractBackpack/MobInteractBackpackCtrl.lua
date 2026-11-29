--声明
local MobInteractBackpackCtrl = Class("MobInteractBackpackCtrl",ClassList["UIBaseCtrl"])
local t_CategoryInfo = {
	{nameId=813, uvname="icon_sort_all.png", w=22, h=22},
	{nameId=814, uvname="icon_sort_equip.png", w=21, h=21},
	{nameId=815, uvname="icon_sort_tool.png", w=22, h=22},
	{nameId=816, uvname="icon_sort_block.png", w=22, h=22},
	{nameId=817, uvname="icon_sort_material.png", w=21, h=17},
}
--创建
function MobInteractBackpackCtrl:Create(param)
	return ClassList["MobInteractBackpackCtrl"].new(param)
end

--初始化
function MobInteractBackpackCtrl:Init(param)

end

--启动
function MobInteractBackpackCtrl:Start()

	self:RegisterEvent("GE_BACKPACK_CHANGE");
	self:RegisterEvent("GE_MONSTER_DIE");

	self.model.curSelectType = 0
	self:InitCategoryBtn()
end

function MobInteractBackpackCtrl:UpdateGrids()
	local itemIndex = 0
	for index, grid in ipairs(self.view.ownerGrids) do
		local itemID = ClientBackpack:getGridItem(index - 1);
		if itemID == 0 then
			SetNullGrid(grid:GetName())
		else
			if self.model.curSelectType == 0 then
				self:UpdateOneGrid(self.view.ownerGrids[index], index - 1)
			else
				local itemDef = DefMgr:getItemDef(itemID)
				if self.model.curSelectType == itemDef.FilterType  then
					self:UpdateOneGrid(self.view.ownerGrids[index], index - 1)
					itemIndex = itemIndex + 1
				else
					SetNullGrid(grid:GetName())
				end
			end
		end
		itemIndex = index
	end
	self:UpdateShortCut()
	self:UpdateMobPack()
end

--刷新
function MobInteractBackpackCtrl:Refresh()
	self:UpdateGrids()
end

function MobInteractBackpackCtrl:UpdateMobGrid(grid, itemID, count)
	local name = grid:GetName()
	local icon = getglobal(name.."Icon")
	local num = getglobal(name.."Count")
	SetItemIcon(icon, itemID)
	num:SetText(count);

end

function MobInteractBackpackCtrl:UpdateOneGrid(grid, gridIndex)
	local name = grid:GetName()
	local icon = getglobal(name.."Icon")
	local num = getglobal(name.."Count")
	local durBkg = getglobal(name.."DurBkg")
	local dur = getglobal(name.."Duration")
	local redTag = getglobal(name.."RedTag")
	UpdateGridContent(icon, num, durBkg, dur, gridIndex)
	local ban = getglobal(name.."Ban")
	CheckItemIsBan(gridIndex, ban, icon);
	CheckExtractPropTag(gridIndex, redTag, 'show');
end

--重置
function MobInteractBackpackCtrl:Reset()
end

function MobInteractBackpackCtrl:OnEvent()
	if arg1 == "GE_BACKPACK_CHANGE" then
		self:UpdateGrids()
	elseif arg1 == "GE_MONSTER_DIE" then
		local ge = GameEventQue:getCurEvent();
		local mobID = self.model:GetIncomingParam().mobID
		if ge.body.monsterDie.objId == mobID then
			self:OnCloseClick()
		end
	end
end

function MobInteractBackpackCtrl:UpdateShortCut()
	for index, grid in ipairs(self.view.shortCut) do
		self:UpdateOneShortCut(index - 1, grid)
	end
end

function MobInteractBackpackCtrl:UpdateMobPack()
	local mobID = self.model:GetIncomingParam().mobID
	local mob = CurWorld:getActorMgr():findMobByWID(mobID)
	if not mob then
		for index, grid in ipairs(self.view.mobGrids) do
			SetNullGrid(grid:GetName())
		end
		return
	end
	for index, grid in ipairs(self.view.mobGrids) do
		local packIndex = index
		local mobgrid = mob:getBags():index2Grid(index - 1)
		if  not mobgrid or mobgrid:getItemID() == 0 then
			SetNullGrid(grid:GetName())
		else
			self:UpdateMobGrid(grid, mobgrid:getItemID(), mobgrid:getNum())
		end
	end
end


function MobInteractBackpackCtrl:UpdateOneShortCut(index, grid)
	local name = grid:GetName()
	local icon = getglobal(name.."Icon")
	local num = getglobal(name.."Count")
	local durBkg = getglobal(name.."DurBkg")
	local dur = getglobal(name.."Duration")
	UpdateGridContent(icon, num, durBkg, dur, index + ClientBackpack:getShortcutStartIndex())
	local ban = getglobal(name.."Ban")
	CheckItemIsBan(index + ClientBackpack:getShortcutStartIndex(), ban, icon)
end

function MobInteractBackpackCtrl:InitCategoryBtn()

	for index, value in ipairs(t_CategoryInfo) do
		local name = self.view.CategoryBtns[index]:GetName()
		local icon1 = getglobal(name.."Icon1")
		local icon2 = getglobal(name.."Icon2")
		local nameTxt = getglobal(name.."Name")
		nameTxt:SetText(GetS(t_CategoryInfo[index].nameId))
		icon1:Show()
		icon1:SetTexUV(t_CategoryInfo[index].uvname)
		icon1:SetSize(t_CategoryInfo[index].w, t_CategoryInfo[index].h)
	end
end

function MobInteractBackpackCtrl:OnCategoryBtnClick()
	if self.view.CategoryFrame:IsShown() then
		self.view.CategoryFrame:Hide()
	else
		self.view.CategoryFrame:Show()
	end
	self.view.btnArrow:MirrorVertically()
end

function MobInteractBackpackCtrl:OnCategoryTypeBtnClick()
	self.view.CategoryFrame:Hide()
	self.view.btnArrow:MirrorVertically()
	local selectID = this:GetClientID()
	self.model.curSelectType = selectID - 1
	self.view.CategoryBtnName:SetText(GetS(t_CategoryInfo[selectID].nameId))
	self:Refresh()
	for index, btn in ipairs(self.view.CategoryBtns) do
		local name = getglobal(btn:GetName().."Name")
		local bkg = getglobal(btn:GetName().."Bkg")
		if selectID == btn:GetClientID() then
			name:SetTextColor(255,255,255)
			bkg:Show()
		else
			name:SetTextColor(185,185,185)
			bkg:Hide()
		end
	end
end

function MobInteractBackpackCtrl:OnCloseClick()
	GetInst("UIManager"):Close(self.define.uiName)
end


