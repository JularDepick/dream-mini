--声明
local DeveloperObjEditView = Class("DeveloperObjEditView",ClassList["UIBaseView"])

--创建
function DeveloperObjEditView:Create(param)
	return ClassList["DeveloperObjEditView"].new(param)
end

--初始化
function DeveloperObjEditView:Init()
	--获取左边控件
	self.nameText = getglobal("DeveloperObjEditLeftName")
	self.iconImage = getglobal("DeveloperObjEditLeftIcon")
	self.propertyBtn = getglobal("DeveloperObjEditLeftPropertyBtn")
	self.addTriggerBtn = getglobal("DeveloperObjEditLeftAddTriggerBtn")
	self.addScriptBtn = getglobal("DeveloperObjEditLeftAddScriptBtn")

	self.infoname = {}
	--获取右边控件
	for i = 1, 15 do
		self.infoname[i] = getglobal("DeveloperObjEditRightInfo"..i.."Font")
	end
	self.plane = getglobal("DeveloperObjEditRightBoxPlane")
end

--刷新面板
function DeveloperObjEditView:UpdateLeftPanelInfo(info)
	if info then 
		if info.name then 
			self.nameText:SetText(info.name)
		end
		if info.objType == -1 and info.objId then
			SetItemIcon(self.iconImage,info.objId)
		end
		if info.objType > -1 and info.defId then
			local def = info.monsterdef
			if tonumber(def.ModelType) == 3 then
				--如果是Avatar定制模型，取图片的方式不一样
				local model = string.sub(def.Model,2,string.len(def.Model))
				local args = FrameStack.cur()
				if args.isMapMod then
					AvatarSetIconByID(def,self.iconImage)
				else
					AvatarSetIconByIDEx(model,self.iconImage)
				end
			elseif tonumber(def.ModelType) == MONSTER_CUSTOM_MODEL then
				SetModelIcon(self.iconImage, def.Model, ACTOR_MODEL)
			elseif tonumber(def.ModelType) == MONSTER_FULLY_CUSTOM_MODEL then
				--完全自定义模型
				SetModelIcon(self.iconImage, def.Model, FULLY_ACTOR_MODEL);
			elseif  tonumber(def.ModelType) == MONSTER_IMPORT_MODEL then -- 导入模型
				SetModelIcon(self.iconImage, def.Model, IMPORT_ACTOR_MODEL);
			else
				SetActorIcon(self.iconImage, def.ID)
			end
		end
	end 
end

function DeveloperObjEditView:ClearRightPanelInfo()
	for i = 1, 15 do
		self.infoname[i]:SetText("")
	end
end

--刷新面板
function DeveloperObjEditView:UpdateRightPanelInfo(info)
    --print("UpdateRightPanelInfo")
    --var_dump(info)
	if info then
		local font_index = 1
		local type_index = 0
		if info.objType and info.objType >= 0 then
			type_index = 1
		end

		if info.objId then
			self.infoname[font_index]:SetText(self.define.infoDefine[type_index].idPrefix .. info.objId)
			font_index = font_index + 1
		end

		if info.defId then
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].defIDPrefix)..": "..info.defId)
			font_index = font_index + 1
		end

		if info.objType then
			local typeSuffix = ""
			typeSuffix = self.define.typeDefine[info.objType + 2]
			local typeName = type(typeSuffix) == "number" and GetS(typeSuffix) or typeSuffix
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].typePrefix)..": ".. typeName)
			font_index = font_index + 1
		end

		if info.teamId then
			local teamSuffix = ""
			teamSuffix = self.define.teamDefine[info.teamId + 1]
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].teamPrefix)..": ".. GetS(teamSuffix))
			font_index = font_index + 1
		end

		if info.hp then
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].hpPrefix)..": ".. info.hp)
			font_index = font_index + 1
		end

		if info.monsterdef and info.showattack then
			if info.showattack then
				self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].attack) ..": ".. info.monsterdef.Attack)
				font_index = font_index + 1
				if info.attacktype > -1 then
					self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].attacktype) ..": ".. GetS(self.define.attackType[info.attacktype]))
					font_index = font_index + 1
					self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].attackmode) ..": ".. GetS(self.define.attackMode[info.attackmode]))
					font_index = font_index + 1
				end
			end

			if info.monsterdef.DropItem[0] > 0 then
				self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].isdrop) ..": ".. GetS(self.define.drop[1]))
			else
				self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].isdrop) ..": ".. GetS(self.define.drop[0]))
			end
			font_index = font_index + 1
		end

		if info.blockDef then
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].explodeAti)..": ".. info.blockDef.AntiExplode)
			font_index = font_index + 1
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].hardness)..": ".. info.blockDef.Hardness)
			font_index = font_index + 1
			
			local slipperness = info.blockDef.Slipperiness
			--判断是否为整型，有小数的话保留一位小数
			if (slipperness % 1) ~= 0 then
				slipperness = string.format("%.1f",slipperness)
			end
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].slipperiness)..": ".. slipperness)
			font_index = font_index + 1

			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].burnSpeed)..": ".. info.blockDef.BurnSpeed)
			font_index = font_index + 1
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].catchFire)..": ".. info.blockDef.CatchFire)
			font_index = font_index + 1
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].lightSrc)..": ".. info.blockDef.LightSrc)
			font_index = font_index + 1

			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].moveCollide)..": ".. GetS(self.define.moveCollide[info.blockDef.MoveCollide]))
			font_index = font_index + 1

			local breakid = info.blockDef.Breakable and self.define.breakable[1] or self.define.breakable[0]
			self.infoname[font_index]:SetText(GetS(self.define.infoDefine[type_index].breakable)..": ".. GetS(breakid))
			font_index = font_index + 1
		end
		local height = (font_index - 1) * 45
		self.plane:SetSize(220, height)
	end
end
--刷新按钮状态
function DeveloperObjEditView:UpdateBtnState(info)
	if info then 
		local def = nil 
		if info.objType == -1 then 
			def = info.blockDef
		else
			def = info.monsterdef
		end 
		if def and def.EditType and def.EditType ~= 0 then 
			--可编辑
			self.propertyBtn:Enable()
			self:GetChild("Normal",self.propertyBtn):SetGray(false)
			self:GetChild("PushedBG",self.propertyBtn):SetGray(false)

			self.addTriggerBtn:Enable()
			self:GetChild("Normal",self.addTriggerBtn):SetGray(false)
			self:GetChild("PushedBG",self.addTriggerBtn):SetGray(false)

			self.addScriptBtn:Enable()
			self:GetChild("Normal",self.addScriptBtn):SetGray(false)
			self:GetChild("PushedBG",self.addScriptBtn):SetGray(false)
		else
			--不可编辑
			-- self.propertyBtn:Disable()
			self:GetChild("Normal",self.propertyBtn):SetGray(true)
			self:GetChild("PushedBG",self.propertyBtn):SetGray(true)

			-- self.addTriggerBtn:Disable()
			self:GetChild("Normal",self.addTriggerBtn):SetGray(true)
			self:GetChild("PushedBG",self.addTriggerBtn):SetGray(true)

			-- self.addScriptBtn:Disable()
			self:GetChild("Normal",self.addScriptBtn):SetGray(true)
			self:GetChild("PushedBG",self.addScriptBtn):SetGray(true)
		end 
	end 
end