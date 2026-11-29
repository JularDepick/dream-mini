--声明
local ShareArchiveModel = Class("ShareArchiveModel", ClassList["UIBaseModel"])

--创建
function ShareArchiveModel:Create(param)
	return ClassList["ShareArchiveModel"].new(param)
end

--初始化
function ShareArchiveModel:Init()
	self.data.TickStateList = {};
	self.data.curLabelState = 1;	--冒险, 创造...
	self.data.curWorldType = 0;
	self.data.curOpenState = 1;		--0:未上传 1:公开 2:私有...
	self.data.templatePWID = 0;
	self.data.templateType = 1;		--0:非模板 1:学习 2:买断...
	self.data.priceType = 0;		--0:免费 1:迷你豆 2:迷你币...
	self.data.templatePrice = 0;
	self.data.TickStateList = {true, false, false,};
	self.data.curLabelList = {};	--当前可以选择的地图标签
	self.data.curLabelTextList = {};
	self.data.FixedTemplate = 0;	--固定模板类型: 0:不固定 1:固定为非模板(即不显示入口) 2:固定为学习

	--开关配置
	self.data.curLimitType = 1;
	GetInst("ShareArchiveInterface"):LoadSwitchCfg(ns_version.templated);
end

--重置数据
function ShareArchiveModel:RefreshData(worldInfo)
	if worldInfo then
		self:InitWorldType(worldInfo.worldtype);
		self:InitFixedTempType(worldInfo.TempType, worldInfo.pwid);
		self:InitTickList(worldInfo.canrecord);

		self:SetOpenState(worldInfo.open);
		self:SetPriceType(worldInfo.PriceType);
	end
end

--地图类型
function ShareArchiveModel:InitWorldType(worldtype)
	self.data.curWorldType = worldtype;
	self.data.curLabelState = 1;

	for i = 1, #self.define.WorldTypeMap do
		if self.define.WorldTypeMap[i].WorldType == worldtype then
			local LabelList = self.define.WorldTypeMap[i].labelList;

			if LabelList then
				self.data.curLabelState = LabelList[1];
			end

			break;
		end
	end
end

function ShareArchiveModel:GetCurWorldType()
	return self.data.curWorldType;
end

--初始化模板类型
function ShareArchiveModel:InitFixedTempType(TempType, pwid)
	self.data.FixedTemplate = 0;
	self.data.templateType = TempType;
	self.data.templatePWID = pwid;

	if pwid > 0 then
		--二次创作的地图
		if TempType == 0 then
			self.data.FixedTemplate = 1; --父地图为买断制, 本地图固定为非模板
		else
			self.data.FixedTemplate = 2; --父地图为学习, 本地图固定为学习
		end
	else
		--不是二次创作的地图, 不固定
		self.data.FixedTemplate = 0;
	end

	--开关、白名单
	-- if self.data.curLimitType == 1 then
	-- 	self.data.templateType = 0;
	-- elseif self.data.curLimitType == 2 then
	-- 	if self.data.templateType == 2 then
	-- 		self.data.templateType = 1;
	-- 	end
	-- end
end

function ShareArchiveModel:GetFixedTempType()
	return self.data.FixedTemplate;
end

--初始化勾选按钮
function ShareArchiveModel:InitTickList(canrecord)
	local FixedTemplate = self.data.FixedTemplate;
	local TempType = self.data.templateType;
	
	self.data.TickStateList = {true, false, false,};
	self.data.TickStateList[1] = true;

	if canrecord == 1 then
		self.data.TickStateList[2] = true;
	end

	if TempType > 0 then
		self.data.TickStateList[3] = true;
	end
end

----------------------------------------------------------------

--当前地图类型可以选择的标签列表
function ShareArchiveModel:SetCurLableList(LabelList)
	self.data.curLabelList = LabelList;
end

function ShareArchiveModel:GetCurLableList()
	return self.data.curLabelList;
end

function ShareArchiveModel:SetCurLabelTextList(LabelTextList)
	self.data.curLabelTextList = LabelTextList;
end

function ShareArchiveModel:GetCurLabelTextList()
	return self.data.curLabelTextList;
end

----------------------------------------------------------------
--地图标签
function ShareArchiveModel:SetLabelState(index)
	self.data.curLabelState = index;
end

function ShareArchiveModel:GetLabelState()
	return self.data.curLabelState;
end

function ShareArchiveModel:IsAdventureType(worldtype)
	if worldtype == g_WorldType.OWTYPE_SINGLE or worldtype == g_WorldType.OWTYPE_EXTREMITY or worldtype == g_WorldType.OWTYPE_CREATE_RUNGAME or worldtype == g_WorldType.OWTYPE_FREEMODE then
		--单人冒险 极限冒险 创造转模拟冒险 自由冒险
		return true;
	end

	return false;
end

--公开、私有状态
function ShareArchiveModel:SetOpenState(state)
	self.data.curOpenState = state > 0 and state or 1;
end

function ShareArchiveModel:GetOpenState()
	return self.data.curOpenState;
end

--勾选状态
function ShareArchiveModel:ChangeTickStateByIndex(index)
	if index == 3 then
		if self.data.FixedTemplate == 0 then
			self.data.TickStateList[index] = not self.data.TickStateList[index];

			if self.data.TickStateList[index] then
				-- self.data.templateType = 1;
				if self.data.templateType == 0 then
					self.data.templateType = 1;	--勾选-->学习
				end
			else
				self.data.templateType = 0;	--未勾选-->非模板
			end
		end
	else
		self.data.TickStateList[index] = not self.data.TickStateList[index];
	end
end

function ShareArchiveModel:SetTickState(index, bState)
	if index == 3 then
		if self.data.FixedTemplate == 0 then
			self.data.TickStateList[index] = bState;
		end
	else
		self.data.TickStateList[index] = bState;
	end
end

function ShareArchiveModel:GetTickState()
	return self.data.TickStateList;
end

----------------------------------开关配置----------------------------------
function ShareArchiveModel:SetServerLimitType(limitType)
	--limitType : self.define.ServerLimitType
	self.data.curLimitType = limitType;
end

function ShareArchiveModel:GetServerLimitType()
	return self.data.curLimitType;
end


----------------------------------模板参数----------------------------------
--模板类型
function ShareArchiveModel:SetTemplateType(nType)
	self.data.templateType = nType;
end

function ShareArchiveModel:GetTemplateType()
	return self.data.templateType;
end

function ShareArchiveModel:GetPwid()
	return self.data.templatePWID;
end

--价格类型
function ShareArchiveModel:SetPriceType(nType)
	self.data.priceType = nType;
end

function ShareArchiveModel:GetPriceType()
	return self.data.priceType;
end

--价格
function ShareArchiveModel:SetTemplatePrice(price)
	self.data.templatePrice = price;
end

function ShareArchiveModel:GetTemplatePrice()
	return self.data.templatePrice;
end
