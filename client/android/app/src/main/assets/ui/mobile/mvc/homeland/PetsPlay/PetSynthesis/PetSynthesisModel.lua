--声明
local PetSynthesisModel = Class("PetSynthesisModel", ClassList["UIBaseModel"])

--创建
function PetSynthesisModel:Create(param)
	return ClassList["PetSynthesisModel"].new(param)
end

--初始化
function PetSynthesisModel:Init(param)
	self.data.allPetFragmentsdata = {}
	self.data.curPetdata = {}
end

function PetSynthesisModel:Reset()
	self.data.allPetFragmentsdata = {}
	self.data.curPetdata = {}
end

function PetSynthesisModel:GetAllPetFragmentsCount()
	return #self.data.allPetFragmentsdata
end


function PetSynthesisModel:GetAllPetFragmentsData()
	if self.data.allPetFragmentsdata and next(self.data.allPetFragmentsdata) then
		return self.data.allPetFragmentsdata
	else
		return {}
	end
end

--设置宠物数据
function PetSynthesisModel:SetAllPetFragmentsData(data)
	if data and next(data) then
		self.data.allPetFragmentsdata = data
	end
end


--获取当前的宠物信息
function PetSynthesisModel:SetCurPetFragmentsData(index)
	if  #self.data.allPetFragmentsdata > 0 then
		self.data.curPetdata =  self.data.allPetFragmentsdata[index]
	end
end

--获取当前的宠物数据
function PetSynthesisModel:GetCurPetFragmentsData()
	if self.data.curPetdata and next(self.data.curPetdata) then
		return self.data.curPetdata
	else
		return {}
	end
end