F12_RELOAD("AltarAwardsEdit")

local OBLATION_ID_ERROR    = 2031
local OBLATION_COUNT_ERROR = 2032
--声明
local AltarAwardsEditCtrl = Class("AltarAwardsEditCtrl",ClassList["UIBaseCtrl"])

--创建
function AltarAwardsEditCtrl:Create(param)
	return ClassList["AltarAwardsEditCtrl"].new(param)
end

--初始化
function AltarAwardsEditCtrl:Init(param)

end

--启动
function AltarAwardsEditCtrl:Start()
	--print("第一次打开界面需要处理的工作")
	self:RegisterEvent("GE_BACKPACK_CHANGE")
end

--避免float精度  ClientWorldContainer.getAttrib传过来的是float
local function transInt( floatNum )
	local floor = math.floor(floatNum)
	if floatNum - floor > 0.5 then 
		return floor + 1
	else
		return floor
	end
end

--刷新
function AltarAwardsEditCtrl:Refresh()
	--print("@@##AltarAwardsEditCtrl:Refresh")
	self.model:InitData()
	--获取祭品的id,数量
	local obId    = 0
	local obCount = 0
	if OpenContainer and OpenContainer.getOblationID then 
		obId    = OpenContainer:getOblationID()
		obCount = OpenContainer:getOblationCount()
	elseif OpenContainer and OpenContainer.getAttrib then--客机取
		obId    = transInt(OpenContainer:getAttrib(0))
		obCount = transInt(OpenContainer:getAttrib(1))
	end 
	print("@@##$$AltarAwardsEditCtrl:Refresh",obId, obCount)
	self.model:SetOblationInfo(obId, obCount)
	self.model:SetByKey("curCount", 0)
	self.view:freshList(self.model:GetData())
end

--关闭
function AltarAwardsEditCtrl:CloseBtnClicked(  )
	--检测返回物品
	local index     = self.model:GetByKey("index")
	local itemid    = ClientBackpack:getGridItem(index)
	local itemCount = ClientBackpack:getGridNum(index)
	if  itemid ~= 0 and itemCount ~= 0 then 
		BackPackAddItem(index, itemCount, 1);
	end 	
	--
	self.model:SetByKey("curCount", 0)
	--关闭界面
	GetInst("UIManager"):Close("AltarAwardsEdit")
	--关闭容器
	if CurMainPlayer then
		CurMainPlayer:closeContainer()
	end
end

--[返还]祭台 -> 快捷栏/背包
function AltarAwardsEditCtrl:PutbackGridMobile( thisIndex )
	--检测返回物品
	local index     = thisIndex or self.model:GetByKey("index")
	local itemid    = ClientBackpack:getGridItem(index)
	local itemCount = ClientBackpack:getGridNum(index)
	if  itemid ~= 0 and itemCount ~= 0 then 
		BackPackAddItem(index, itemCount, 1);
	end 	
end

--[放入]快捷栏 -> 祭台
function AltarAwardsEditCtrl:PutinGridMobile( fromGridIndex )

	local itemid    = ClientBackpack:getGridItem(fromGridIndex);
	local itemCount = ClientBackpack:getGridNum(fromGridIndex) or 0

	local curCount     = self.model:GetByKey("curCount") or 0
	local obId,obCount = self.model:GetOblationInfo()	
	--无效的item  无法放入
	if itemid == 0 or itemCount <= 0 or itemid ~= obId then 
		ShowGameTipsStrID(OBLATION_ID_ERROR);	
		return
	end 

	--已满 无需放入
	if curCount >= obCount then 
		return 
	end 
	--permitNum = math.min(obCount - curCount, itemCount)
	local permitNum = obCount - curCount;
	if itemCount < permitNum then 
		permitNum = itemCount
	end 

	local index   = self.model:GetByKey("index")
	if CurMainPlayer then 
		if CurWorld and CurWorld:isGodMode() then 
			CurMainPlayer:setItemWithoutLimit(obId,index,permitNum + curCount,"");
		else
			CurMainPlayer:moveItem(fromGridIndex, index, permitNum);
		end 
	end
end

--是否符合抽奖条件
function AltarAwardsEditCtrl:IsSuitCondition()
	return self.model:GetByKey("obId") ~= 0 and self.model:GetByKey("obCount") == self.model:GetByKey("curCount")
end

--抽奖
function AltarAwardsEditCtrl:SaveBtnClicked()
	--检测是否符合条件
	if not self:IsSuitCondition() then 
		--弹出提示 祭品不足
		ShowGameTipsStrID(OBLATION_COUNT_ERROR);
		return
	end 
	--扣除物品
	local index     = self.model:GetByKey("index")
	local itemid    = ClientBackpack:getGridItem(index);
	local itemCount = ClientBackpack:getGridNum(index)	
	if itemCount > 0 then 
		if CurMainPlayer then 
			CurMainPlayer:setItemWithoutLimit(itemid,index,0,"");
			ClientBackpack:removeItem(index, itemCount)
		end 
	end 
	--抽奖
	if OpenContainer and OpenContainer.doLuckyDraw then 
		OpenContainer:doLuckyDraw()
	end
	--关闭
	self:CloseBtnClicked()
end

--检测返回不匹配的祭品
function AltarAwardsEditCtrl:checkReturnItemToBackPack(grid_index)

	local index = grid_index
	if grid_index then 
		self.model:SetByKey("index",grid_index)
	else 
		index = self.model:GetByKey("index")
	end 

	local itemid    = ClientBackpack:getGridItem(index);
	local itemCount = ClientBackpack:getGridNum(index) or 0

	if itemid == 0 then 
		self.model:SetByKey("curCount", 0)
		return
	end 

	local obId,obCount = self.model:GetOblationInfo()
	--id 不匹配
	if itemid ~= obId then 
		--弹出提示 祭品不匹配
		ShowGameTipsStrID(OBLATION_ID_ERROR);
		--返还
		BackPackAddItem(index, itemCount, 1);--第三个参数1表示 优先返还到快捷栏
		--print("@@##1AltarAwardsEditCtrl:BackPackAddItem ret=",ret)
		self.model:SetByKey("curCount", 0)
	elseif itemCount > obCount then --检测数量是否多了,多了自动返还
		BackPackAddItem(index, itemCount - obCount, 1);
		self.model:SetByKey("curCount", obCount)
	else 
		self.model:SetByKey("curCount", itemCount)
	end 
end

--处理消息监听
function AltarAwardsEditCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
	if eventName == "GE_BACKPACK_CHANGE" then
		local grid_index = eventData.body.backpack.grid_index;
		if grid_index >= ALTAR_STRAT_INDEX and grid_index < ALTAR_STRAT_INDEX + 1000 then 
			self:checkReturnItemToBackPack(grid_index)
			self.view:freshList(self.model:GetData())
		end 	
	end
end

----打开方块资源库界面
--local function callback(blockId,replaceIds)
--	if blockId and blockId > 0 then
--		--self:BrushModeFiller(blockId);
--	end
--	print("@@## AltarAwardsEditCtrl select blockId=",blockId)
--end
--local param = {}
--param.useLibrary = 1
--param.callback = callback 
--param.isReplaceBlock = false;
--GetInst("UIManager"):Open("MapEditBlockLib",param);