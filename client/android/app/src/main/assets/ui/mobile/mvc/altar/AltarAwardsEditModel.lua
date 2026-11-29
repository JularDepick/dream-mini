--声明
local AltarAwardsEditModel = Class("AltarAwardsEditModel", ClassList["UIBaseModel"])

--创建
function AltarAwardsEditModel:Create(param)
	return ClassList["AltarAwardsEditModel"].new(param)
end

--初始化
function AltarAwardsEditModel:Init()
	if not self.data then self.data = {} end
	self:InitData()
end

--初始化数据
function AltarAwardsEditModel:InitData()
	self.data = {
		obId    = 0;--祭品id
		obCount = 0;--祭品数量

		index    = 40000;--gridindex
		curCount = 0;--gridCount
	}
end

--获取Data
function AltarAwardsEditModel:GetData()
	return self.data
end


function AltarAwardsEditModel:SetOblationInfo( obId, obCount )
	self.data.obId    = obId or 0
	self.data.obCount = obCount or 0
end

function AltarAwardsEditModel:GetOblationInfo()
	return self.data.obId,self.data.obCount
end