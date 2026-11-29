--声明
local ScriptDeveloperResourceLibModel = Class("ScriptDeveloperResourceLibModel", ClassList["UIBaseModel"])

--创建
function ScriptDeveloperResourceLibModel:Create(param)
	print("ScriptDeveloperResourceLibModel | Create")
	return ClassList["ScriptDeveloperResourceLibModel"].new(param)
end

--初始化
function ScriptDeveloperResourceLibModel:Init()
	print("ScriptDeveloperResourceLibModel | Init")
end

--刷新
function ScriptDeveloperResourceLibModel:Refresh()
	print("ScriptDeveloperResourceLibModel | Refresh")
	
	-- 当前正在使用的数据
	self.data.curLibraryType  = 0     -- 当前显示的库类型
	self.data.curClassIndex   = 0     -- 当前选中库的分类下标
	self.data.lastClassIndex  = -1    -- 上次选择的分类下标
	self.data.curCellIndex    = 0     -- 当前选择的格子号(0表示当前没有选中任何格子，非0代表选中的格子号)
	self.data.lastCellIndex   = -1    -- 上次选择的格子号(0表示当前没有选中任何格子，非0代表选中的格子号)
end

----------------------------------------提供对外访问接口---------------------------------------
--加载数据
function ScriptDeveloperResourceLibModel:SetLibraryData(libraryData)
	if libraryData then
		self.data.Library = libraryData
		--GetInst("ModsLibPkgManager"):FilterPkgDefs(self.data.Library,2)
	end
end

--获取指定库的库名
function ScriptDeveloperResourceLibModel:GetLibraryNameByType()
	return GetS(self.data.Library.TitleStrId) or ""
end

function ScriptDeveloperResourceLibModel:GetCurLibraryClass()
	return self.data.Library.Class[self.data.curClassIndex].defList
end

function ScriptDeveloperResourceLibModel:GetCurCell()
	return self.data.Library.Class[self.data.curClassIndex].defList[self.data.curCellIndex]
end

function ScriptDeveloperResourceLibModel:GetCellByIndex(cellIndex)
	return self.data.Library.Class[self.data.curClassIndex].defList[cellIndex]
end

--获取当前库当前分类中cell的个数
function ScriptDeveloperResourceLibModel:GetCurClassCellCount()
	return #self.data.Library.Class[self.data.curClassIndex].defList
end

--获取当前库类型
function ScriptDeveloperResourceLibModel:GetCurLibraryType()
	return self.data.curLibraryType
end

--设置当前库类型
function ScriptDeveloperResourceLibModel:SetCurLibraryType(nLibType)
	self.data.curLibraryType = nLibType
end

--获取当前库分类
function ScriptDeveloperResourceLibModel:GetCurClassIndex()
	return self.data.curClassIndex
end

--设置当前库分类
function ScriptDeveloperResourceLibModel:SetCurClassIndex(nClassIndex)
	self.data.curClassIndex = nClassIndex
end

--获取上次库类型
function ScriptDeveloperResourceLibModel:GetLastClassIndex()
	return self.data.lastClassIndex
end

--设置上次库类型
function ScriptDeveloperResourceLibModel:SetLastClassIndex(nClassIndex)
	self.data.lastClassIndex = nClassIndex
end

--获取当前格子下标
function ScriptDeveloperResourceLibModel:GetCurCellIndex()
	return self.data.curCellIndex
end

--设置当前格子下标
function ScriptDeveloperResourceLibModel:SetCurCellIndex(nCellIndex)
	self.data.curCellIndex = nCellIndex
end

--获取上次格子下标
function ScriptDeveloperResourceLibModel:GetLastCellIndex()
	return self.data.lastCellIndex
end

--设置上次格子下标
function ScriptDeveloperResourceLibModel:SetLastCellIndex(nCellIndex)
	self.data.lastCellIndex = nCellIndex
end

--获取特效播放模式
function ScriptDeveloperResourceLibModel:GetPlayMode(nCellIndex)
	local defStruct = self:GetCellByIndex(nCellIndex)
	if defStruct and defStruct.ObjDef and defStruct.ObjDef.PlayMode then
		return defStruct.ObjDef.PlayMode
	end
	return nil
end

--获取音效名字
function ScriptDeveloperResourceLibModel:GetSoundPathByIndex(nCellIndex)
	local defStruct = self:GetCellByIndex(nCellIndex)
	if defStruct and defStruct.ObjDef and defStruct.ObjDef.SoundPath then
		local soundpath = defStruct.ObjDef.SoundPath
		soundpath = string.gsub(soundpath, '%.', '/')
		return "sounds/"..soundpath..'.ogg'
	end
	return nil
end

--获取特效名字
function ScriptDeveloperResourceLibModel:GetEffectNameByIndex(nCellIndex)
	local defStruct = self:GetCellByIndex(nCellIndex)
	if defStruct and defStruct.ObjDef and defStruct.ObjDef.EffectName then
		return defStruct.ObjDef.EffectName
	end
	return nil
end


-- 获取当前选中的格子的ID
function ScriptDeveloperResourceLibModel:GetCurCellID()
	local ID, level = nil, nil
	if self.data.curCellIndex and self.data.curCellIndex > 0 then
		local defStruct = self:GetCurCell()
		if defStruct and defStruct.ObjDef and defStruct.ObjDef.ID then
			ID = defStruct.ObjDef.ID
			if self.data.curLibraryType == self.define.LibraryTypeDef.Enchant then -- 附魔库 
				level = defStruct.Level
			elseif self.data.curLibraryType == self.define.LibraryTypeDef.GeneralBuff then -- 状态库
				if DefMgr and DefMgr.isCustomStatus and not DefMgr:isCustomStatus(ID) then -- 自定义ID，需要加上默认等级
					level = defStruct.Level
					local str = tostring(ID)
					str = string.sub(str, 1, #str - 3)
					ID = tonumber(str)
				end
				level = defStruct.Level
			end
		end
	end
	return ID, level
end

-- 根据ID获取格子内物品的信息
function ScriptDeveloperResourceLibModel:GetCellInfoByIndex(cellIndex)	
	local info = {
		ID   = 0,
		Name = "",		
		Desc = ""  -- 方块库，道具库，生物库，状态库，附魔库
	}
	local defStruct = self:GetCellByIndex(cellIndex)
	if defStruct and defStruct.ObjDef and defStruct.ObjDef.ID then
		local objname = defStruct.Name or ""
		local objDef = defStruct.ObjDef
		local ID = objDef.ID or 0
		if objDef and (objDef.gamemod or objDef.ModDescInfo) then
			local PluginAllocate = SSMgrResource:GetPluginAllocate()
			if PluginAllocate then
				local curLibraryType = self:GetCurLibraryType()
				local typename = self.define.TypeName[curLibraryType] or ""
				if typename and typename ~= "" then
					local modpackedid = objDef.gamemod and objDef.gamemod:getUUID() or objDef.ModDescInfo.uuid
					ID = typename  == "status" and ScriptSupportFunc:Buff2Csvid(ID) or ID
					if modpackedid ~= "" then
						local gamemod = nil
						if ModMgr and ModMgr.getModByUUID then
							gamemod = ModMgr:getModByUUID(modpackedid)
						end
						if gamemod and gamemod:isExportMod() then
							if self.define.isEditModPacket and objDef.CopyID and objDef.CopyID > 0 then
								ID = PluginAllocate:TransfomCurrent2Origin(modpackedid, typename, ID,true)
							end
							objname = objname .. "-#cFFFFFF" .. gamemod:getName()
						end
					end
				end
			end
		end

		info.ID   = ID
		info.Name = objname		
		info.Desc = objDef.Desc or ""
		if self.data.curLibraryType == self.define.LibraryTypeDef.Enchant then
			info.Desc = objDef.AttrDesc or ""
		end
	end
	return info
end
