--声明
local ResourceShopPluginSelectCtrl = Class("ResourceShopPluginSelectCtrl",ClassList["UIBaseCtrl"])

--创建
function ResourceShopPluginSelectCtrl:Create(param)
	return ClassList["ResourceShopPluginSelectCtrl"].new(param)
end

--初始化
function ResourceShopPluginSelectCtrl:Init()
	--tab配置
	self.define.tabConfig =
	{
		--总库
		{index = 1, nameId = 16101},
	}
	--当前选择的插件包id
	self.define.curPluginIndex =  1
end

--启动
function ResourceShopPluginSelectCtrl:Start()

end

--刷新
function ResourceShopPluginSelectCtrl:Refresh()
	--加载数据
	self.model:LoadDataList()
	--初始插件包列表布局
	self:InitListView()
end

--显示
function ResourceShopPluginSelectCtrl:Show()

end

--重置
function ResourceShopPluginSelectCtrl:Reset()
	
end

--点击关闭
function ResourceShopPluginSelectCtrl:ClosedClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确认
function ResourceShopPluginSelectCtrl:ConfirmClicked()
	local data = self.model.data.list[self.define.curPluginIndex]
	if data then
		local uuid = data.uuid
		--判断插件包资源是否是已上架资源（需要有人购买商品才会成为孤儿）
		local isOnSale = GetInst("ResourceService"):IsPluginPackageOnSale(uuid)
		--判断作者本地的插件包版本是否是已上传的最新版本
		local isLatestUploaded = IsLocalPluginPackageLatestUploaded(uuid)
		if isOnSale then
			--弹二次确认弹框（重新上架）
			MessageBox(5,GetS(33203),function(btn)
				if btn == 'left' then

				elseif btn == 'right' then
					--更新上架
					local function callback()
						local ctrl = GetInst("UIManager"):GetCtrl("ResourceShopMine")
						if ctrl and ctrl.RefreshBtnClick then
							ctrl:RefreshBtnClick("", true)
						end
					end
					GetInst("ResourceService"):UpdatePluginPackageShopItemResource(uuid, callback)
				end
				self:ClosedClicked()
			end,nil,nil,nil,true)
			getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(970))
			getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(33191))
		elseif not isLatestUploaded then
			--弹二次确认弹框（上传）
			MessageBox(5,GetS(33205),function(btn)
				if btn == 'left' then

				elseif btn == 'right' then
					--上传
					local function callback(error, data)
						getglobal("LoadLoopFrame"):Hide()
						if error == PluginPackageErrorCode.OK then --上传成功
							ShowGameTips(GetS(33208))
							--刷新列表
							self:Refresh()
						elseif error == PluginPackageErrorCode.UPLOADING_PROGRESS then --上传进度

						else
							ShowGameTips(GetS(16123))
						end
					end
					local modData = ModMgr:findModFromLibrary(uuid)
					local fileName = modData:getModDirTolua()
					local transData = {
						uuid = uuid,
						resType = PLUGIN_PACKAGE_TYPE
					}
					ShowLoadLoopFrame(true)
					GetInst("ResourceService"):ReqPreUploadCdnUrlForPluginPackage(fileName, transData, callback)
				end
			end,nil,nil,nil,true)
			getglobal("MessageBoxFrameLeftBtnName"):SetText(GetS(970))
			getglobal("MessageBoxFrameRightBtnName"):SetText(GetS(33144))
		else
			--加载预览数据
			data.pluginData, data.pluginResLegal = GetInst("ResourceService"):GetPluginPreviewData(uuid)
			local param = {showType=1, createType=SkuType.plugin, otherData=data}
			GetInst("UIManager"):Open("ResourceShopItemDetail", param)
			self:ClosedClicked()
		end
	end
end

--初始插件包列表布局
function ResourceShopPluginSelectCtrl:InitListView()
	local num = #self.model:GetDataList()
	if num == 0 then
		self.view:ShowEmptyView()
	else
		self.view:HideEmptyView()
		self.view:UpdateListView()
	end
end

--更新插件包信息
function ResourceShopPluginSelectCtrl:UpdateCellInfo(tableview, idx)
	local cell, uiidx = tableview:dequeueCell(0)

	if not cell then
		cell = UIFrameMgr:CreateFrameByTemplate("Button", "ResourceShopPluginItem" .. uiidx, "ResourceShopPluginBtnTemplate", "ResourceShopPluginSelectListView")
	else
		cell:Show()
	end

	local index = idx + 1
	local data = self.model:GetDataByIndex(index)
	self.view:UpdatePluginItem(cell, data, index)

	return cell
end

--获取插件包个数
function ResourceShopPluginSelectCtrl:GetCellCount()
	return #self.model:GetDataList()
end

--获取插件包大小
function ResourceShopPluginSelectCtrl:GetCellSize(idx)
	local w, h = 258, 180
	local column = idx % 3
	local offset_x = column  * w  + 8
	local offset_y = 15

	return offset_x, offset_y, w, h
end

--点击插件包
function ResourceShopPluginSelectCtrl:OnPluginItemClicked()
	local index = this:GetClientID() + 1
	if self.define.curPluginIndex ~= index then
		self.view:UpdateItemsSelected(index)
	end
end

--回收
function ResourceShopPluginSelectCtrl:RecycleCell(cell)
	if not cell then return end

	cell:Hide()
end