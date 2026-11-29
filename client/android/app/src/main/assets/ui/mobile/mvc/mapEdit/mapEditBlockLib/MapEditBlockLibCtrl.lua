
--声明
local MapEditBlockLibCtrl = Class("MapEditBlockLibCtrl",ClassList["UIBaseCtrl"])

--创建
function MapEditBlockLibCtrl:Create(param)
	print("MapEditBlockLibCtrl:Create:");
	return ClassList["MapEditBlockLibCtrl"].new(param)
end

--初始化
function MapEditBlockLibCtrl:Init(param)
	print("MapEditBlockLibCtrl:Init:");
	--界面常量定义
end

--启动
function MapEditBlockLibCtrl:Start()

end

--重置
function MapEditBlockLibCtrl:Reset()
	self.view:Reset();
end

--刷新
function MapEditBlockLibCtrl:Refresh()
	print("MapEditBlockLibCtrl:Refresh():");
	local LibraryType = 1;
	local param = self.model:GetIncomingParam();

	if LibraryType and LibraryType > 0 then
		local Library = self.model:SelectLibraryByType(LibraryType);
		local titleName = self.model:GetTitle(param.isReplaceBlock);
		local isOnlyFillAtmosphere = self.model:GetIsOnlyFillAtmosphere();
		self.view:UpdateLibraryData(Library, LibraryType);	--更新资源库
		self.view:UpdateTitle(titleName);		--更新标题
		self.view:UpdateView(param.isReplaceBlock);
		self:TabBtnClicked(1)
		self.view:SetOkBtnStat(false);			--确定按钮置灰
		if(param.isReplaceBlock) then
			local num =  MapEditManager:GetCurAreaBlockNum();
			if num > 0 then
				self.view:UpdateReplaceBlock();
				local bockId = MapEditManager:GetCurAreaBlockIdByIndex(0);
				self.model:UpadeReplaceBlockIds(bockId,true);
			end
		end

		if param.isTick then
			self.view:UpdateTickView(isOnlyFillAtmosphere, GetS(25020));		--更新文字是否只填充空气部分
			self.view:ShowTickView(true);
		else
			self.view:ShowTickView(false);
		end
		
	end
end

--点击关闭按钮
function MapEditBlockLibCtrl:CloseBtnClicked()
	GetInst("UIManager"):Close(self.define.uiName)
end

--点击确定按钮
function MapEditBlockLibCtrl:OKBtnClicked()
	local ID = self.model:GetCurSelectID();
	local IsFillAtmosphere = self.model:GetIsOnlyFillAtmosphere();
	local placeBlockIds = self.model:GetReplaceBlockIds();
	local param = self.model:GetIncomingParam();
	local callback = param.callback;
	callback(ID, placeBlockIds, IsFillAtmosphere);
	self:CloseBtnClicked();
	self.model:ClearReplaceBlockIds();
end

--只填充空气勾选按钮
function MapEditBlockLibCtrl:TickBtnClicked()
	local curIsFillAtmosphere = self.model:GetIsOnlyFillAtmosphere();
	self.model:SetIsOnlyFillAtmosphere(not curIsFillAtmosphere);
	self.view:UpdateTickView(not curIsFillAtmosphere)
end

--点击tab按钮
function MapEditBlockLibCtrl:TabBtnClicked(index)
	local index = index or this:GetClientID();

	self.model:SetClass(index);
	self.view:UpdateTabBtnState(index);
	self.view:UpdatePartListView()
	self.view:UpdateListState(0);
	self.view:SetOkBtnStat(false);
end

--点击格子
function MapEditBlockLibCtrl:CellBtnClicked()
	print("MapEditBlockLibCtrl:CellBtnClicked:");
	local index = this:GetClientID() + 1;

	if self.view:UpdateListState(index) then
		self.view:SetOkBtnStat(true);			--确定按钮置亮
		self.model:SetCurSelectID(index);
	end
end

function MapEditBlockLibCtrl:SelectBtnClicked()
	print("MapEditBlockLibCtrl:CellBtnClicked:");
	 local index = this:GetClientID();
	local bockId = MapEditManager:GetCurAreaBlockIdByIndex(index-1);
	local isSelect = self.view:UpdateSelectListState(index);
	local placeBlockIds = self.model:GetReplaceBlockIds();
	if not isSelect and #placeBlockIds == 1 then
		self.view:UpdateSelectListState(index);
		return;
	end
	self.model:UpadeReplaceBlockIds(bockId,isSelect);

end

--方块刷新
function MapEditBlockLibCtrl:UpdateBlockCell(blockIndex)
	--刷新部件
	local tabIndex = self.model:GetClass()
	return self.view:UpdateBlockCell(tabIndex,blockIndex)
end

--获取方块总个数
function MapEditBlockLibCtrl:GetBlockCellCount()
	local tabIndex = self.model:GetClass()
	return #self.view.curLibrary.Class[tabIndex].defList
end

--获取方块大小
function MapEditBlockLibCtrl:GetBlockCellSize(blockIndex)
	local def = {}
	local cellIndex = math.mod(blockIndex,self.view.row)
	--自适应格子布局
	def.width = self.view.blockListView:GetRealWidth2()
	def.offsetX = 84
	def.offsetY = 0
	def.cellWidth = 84 
	def.cellHeight = 84
	def.startOffsetX = 0
	if self.view.row == 6 then 
		def.startOffsetX = 17
	end
	return def.startOffsetX + def.offsetX * cellIndex,def.offsetY,def.cellWidth,def.cellHeight
end