--此文件用来与C++交互

--初始化
UseNewModsLib = true
ModsLibIsInited = false
function ModsLibInit()
	if not ResourceIsInited then 
		--只初始化一次
		ModsLibIsInited = true
		--初始化配置信息
		GetInst("ModsLibConfig"):InitCfg()
	end
end 

function IsNewModsLib()
	return UseNewModsLib
end

-----------------分类列表相关------------------------------------------------
function ModsLibList_tableCellAtIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ModsLib"):UpdateCellInfo(tableView, index)
end

function ModsLibList_numberOfCellsInTableView(tableView)
	return GetInst("UIManager"):GetCtrl("ModsLib"):GetCellCount()
end

function ModsLibList_tableCellSizeForIndex(tableView, index)
	return GetInst("UIManager"):GetCtrl("ModsLib"):GetCellSize(index)
end

function ModsLibList_tableCellWillRecycle(tableView, cell)
	GetInst("UIManager"):GetCtrl("ModsLib"):RecycleCell(cell)
end

-- 打包插件包功能
MakeModPacket = {
	Success = 0,
	Warning = 1, --插件库插件未勾选
	Fail = 2 ,--插件库引用插件包内容
}

function inspectSelectMod(pluginInfos)
	local tmp = copy_table(pluginInfos)
	local relyInfos = GetInst("ModsLibPkgRedPoint"):FindReliantList(tmp)
	if relyInfos and #relyInfos > 0 then --有依赖则弹窗
		local DissPacket = {}
		for i = 1,#relyInfos do
			local stype = relyInfos[i].sType + 1
			local id = relyInfos[i].id
			
			for j = 1, #pluginInfos do
				if pluginInfos[j].id == relyInfos[i].orginID then
					local def = nil
					if stype == 2 then --方块
						def = DefMgr:getBlockDef(id,false)
					elseif stype == 3 then -- 生物
						def = DefMgr:getMonsterDef(id,false)
					elseif stype == 4 then -- 道具
						def = DefMgr:getItemDef(id,false)
					elseif stype == 8 then -- 状态
						if UseNewModsLib then
							def = ModMgr:tryGetStatusDefEx(id) or DefMgr:getStatusDef(id) 
						else
							def = DefMgr:getBuffDef(id)
						end
					end
					if def and def.CopyID > 0 then
						if def.gamemod and def.gamemod:isExportMod() then
							table.insert(DissPacket ,relyInfos[i])
						else
							--状态特殊处理
							if def.ModDescInfo then
								local gamemod = ModMgr:getMapModByUUID(def.ModDescInfo.uuid)
								if gamemod and gamemod:isExportMod() then
									table.insert(DissPacket ,relyInfos[i])
								end
							end
						end
					end
					break
				end
			end
		end
		
		if #DissPacket > 0 then
			return MakeModPacket.Fail,DissPacket
		else
			return MakeModPacket.Warning,relyInfos
		end
	end
	return MakeModPacket.Success ,{}
end