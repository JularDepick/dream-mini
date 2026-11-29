--声明
local GroupChatSelectIconModel = Class("GroupChatSelectIconModel",ClassList["UIBaseModel"])

--创建
function GroupChatSelectIconModel:Create(param)
	return ClassList["GroupChatSelectIconModel"].new(param)
end

--初始化 
function GroupChatSelectIconModel:Init() 
	self.data.curTabType = self.define.tabType.none 
	self.data.curIconIndex = 0
	self.data.typeData = {}
end 

--初始化类型数据
function GroupChatSelectIconModel:InitTypeData()
	self.data.typeData = {}
	self:InitRoleData()
	self:InitSkinData()
	self:InitMonsterData()
end

--初始化角色数据
function GroupChatSelectIconModel:InitRoleData()
	self.data.typeData[self.define.tabType.role] = {}

	for i = 1,#self.define.roleIds do	
		local level = AccountManager:getAccountData():getGenuisLv(self.define.roleIds[i])
		if level >= 0 then
			roleDef = {}
			roleDef.ID = self.define.roleIds[i]
			local def = DefMgr:getRoleDef(roleDef.ID,0)
			roleDef.Name = def.Name 
			table.insert(self.data.typeData[self.define.tabType.role],roleDef)
		end 
	end 
end

--初始化装扮数据
function GroupChatSelectIconModel:InitSkinData()
	self.data.typeData[self.define.tabType.skin] = {}

	local skinNum = DefMgr:getRoleSkinNum()
	for i = 1,skinNum do
		local skinDef = DefMgr:getRoleSkinByIndex(i - 1)
		if skinDef then
			local isShow = AccountManager:skin_can_show(skinDef.ID)
			if isShow then
				local skinId = skinDef.ID
				local skinTime = AccountManager:getAccountData():getSkinTime(skinId)
				if skinTime ~= 0 then
					table.insert(self.data.typeData[self.define.tabType.skin],skinDef)
				end 
			end	
		end 
	end
end

--初始化生物数据
function GroupChatSelectIconModel:InitMonsterData()
	self.data.typeData[self.define.tabType.monster] = {}

	for i = 1,#self.define.monsterIds do 
		local monsterDef = DefMgr:getMonsterDef(self.define.monsterIds[i])
		if monsterDef then 
			table.insert(self.data.typeData[self.define.tabType.monster],monsterDef)
		end 
	end 
end

--获取类型数据
function GroupChatSelectIconModel:GetTypeData(type)
	return self.data.typeData[type]
end

--设置当前页签类型
function GroupChatSelectIconModel:SetCurTabType(curTabType)
	self.data.curTabType = curTabType
end

--获取当前页签类型
function GroupChatSelectIconModel:GetCurTabType()
	return self.data.curTabType
end

--设置当前头像索引
function GroupChatSelectIconModel:SetCurIconIndex(curIconIndex)
	self.data.curIconIndex = curIconIndex
end

--获取当前头像索引
function GroupChatSelectIconModel:GetCurIconIndex()
	return self.data.curIconIndex
end
