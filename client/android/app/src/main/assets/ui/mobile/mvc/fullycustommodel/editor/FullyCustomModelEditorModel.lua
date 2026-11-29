--声明
local FullyCustomModelEditorModel = Class("FullyCustomModelEditorModel",ClassList["UIBaseModel"])

--创建
function FullyCustomModelEditorModel:Create(param)
	return ClassList["FullyCustomModelEditorModel"].new(param)
end

--初始化
function FullyCustomModelEditorModel:Init()
	--重新进入无需刷新的数据
	self.data.isLoop = true --循环播放
	self.data.saveType = 1 --保存的类型（方块、道具、生物）
	self.data.hasSaved = true

	self.data.actorChangeStatusList = {}
	self.data.modelKey = ""

	--重新进入需刷新的数据
	self:Refresh()
end

--定义每次进入界面需要重置的数据
function FullyCustomModelEditorModel:Refresh()
	self.data.editType = 1 --当前编辑的界面类型: 1模型 2动作帧数
	self.data.curSelectBone = nil --当前选中的部件
	self.data.adjustType = 1 --当前调整的数据类型: 1移动 2旋转 3比例
	self.data.isSorting = false --当前正在调序
	self.data.moveToBone = nil --选中的要移向的部件（移动为同级或者子）
	self.data.needAdd = true --导入模型时是否需要AddBone
	self.data.bonesNum = 0 --部件数量
	self.data.needCreateActorBody = true --是否需要生成ActorBody
	self.data.actionIndex = 1 --当选的动作序号
	self.data.parameterType = 1 --当前的参数类型：1骨骼 2模型
	self.data.curSelectKeyFrame = nil --当前选中关键帧
	self.data.tipsAlpha = 1 --渐变提示的透明度
	self.data.tipsShow = false

	self.data.t_bones = {} --部件树
	self.data.m_bones = {} --部件索引

	self.data.t_keyFrames = { --关键帧数据
		--[动作] = {
		--	time = 设定帧数
		--	[帧数] = {
		--		[部件名字] = {
		--			部件该帧数据
		--		},
		--	},
		--},
	}

	self.data.times = { --动作的帧数长度
		--[动作] = time
	}

	--modelView的数据
	self.data.modelViewData = {
		viewType = self.define.TYPE_VIEW_FREE,
		yawAngle = 0,
		pitchAngle = 0,
		cameraX = 0,
		cameraY = 0,
		cameraZ = 0,
		rotateDir = "",
		modelScale = 0.7,
		viewAngle = 0,
	}

	--动作编辑界面数据
	self.data.action = {
		time = 0, --设定帧数
		tick = 1, --当前帧
		id = self.define.actionConfig[1].id, --当前编辑的动作ID
		pause = true, --动作暂停状态
		isPlaying = false, --一轮播放中
	}
	self.data.curTick = 1
	--新建界面的数据
	self.data.new = {
		type = 1, --1新建，2修改
		id = "",
		name = "",
		parent,
	}
	--选择模型
	self.data.classes = {}
	self.data.selectModel = {
		maxClassNum = 0, --math.max(mapNum, resNum) 用于动态创建UI格子
		curSelectTab = 1,
		curSelectModelUIName = "",
	}

	self.data.copyName = ""
	self.data.copyTicks = {}

	self.data.clipBoard = { --剪贴板
		keyFrame = nil,
		action = nil,
	}

	self.data.isstandard = false

	self:InitKeyFrameTable()
end

function FullyCustomModelEditorModel:GetBonesTree()
	return self.data.t_bones
end
function FullyCustomModelEditorModel:GetBonesMap()
	return self.data.m_bones
end
function FullyCustomModelEditorModel:GetKeyFrameTable()
	return self.data.t_keyFrames
end
function FullyCustomModelEditorModel:SetKeyFrameTable(keyFrames)
	self.data.t_keyFrames = keyFrames
end

--加载微雕模型库数据
function FullyCustomModelEditorModel:LoadModelClassInfo()
	local t = {}
	--print("LoadModelClassInfo : ")

	for i = 1, #self.define.classType do
		t[i] = {}
		local num = ResourceCenter:getResClassNum(self.define.classType[i])
		for j = 1, num do
			local classInfo = ResourceCenter:getClassInfo(self.define.classType[i], j-1);
			if classInfo then
				local modelInfo = GetOneClassAllModel(self.define.classType[i], classInfo, {[BLOCK_MODEL]=true, [WEAPON_MODEL]=true, [GUN_MODEL]=true, [PROJECTILE_MODEL]=true, [BOW_MODEL]=true});
				table.insert(t[i], {classname = classInfo.classname, info = modelInfo });
			end
		end
		--print(t[i])
	end

	self.model:SetByKey("classes", t)
end

function FullyCustomModelEditorModel:IsKeyFrame(tick)
	--print("lzl IsKeyFrame:", tick)
	local tick = self.data.t_keyFrames[self.data.action.id][tick]
	--print(tick)
	if tick then
		for k, v in pairs(tick) do
			if k and v then
				--ShowGameTips("是关键帧")
				return true
			end
		end
	end
	--ShowGameTips("不是关键帧")
	return false
end

function FullyCustomModelEditorModel:GetCurKeyFrame()
	return self:GetKeyFrameByTick(self:GetCurTick())
end
function FullyCustomModelEditorModel:GetKeyFrameByTick(tick)
	return self:GetAction()[tick]
end

function FullyCustomModelEditorModel:GetAction()
    return self:GetKeyFrameTable()[self:GetActionID()]
end

function FullyCustomModelEditorModel:GetKeyFrameNum()
	local t = self:GetKeyFrameTable()
	local num = 0
	t = t[self:GetActionID()]
	if t then
		for k, v in pairs(t) do
			num = num + 1
		end
	end

	return num
end

function FullyCustomModelEditorModel:GetKeyFrameNumByName(name)
	local t = self:GetKeyFrameTable()
	local num = 0
	t = t[self:GetActionID()]
	if t then
		for k, v in pairs(t) do
			if v[name] then
				num = num + 1
			end
		end
	end
	return num
end

function FullyCustomModelEditorModel:FindFrame(id, tick, name)
	--print("FindFrame :", id, tick, name, self.data.t_keyFrames)
	local tick = self.data.t_keyFrames[id][tick]
	if tick and tick[name] then
		--print("had find")
		return tick[name]
	else
		return nil
	end
end

function FullyCustomModelEditorModel:InitKeyFrameTable()
	for i = 1, #self.define.actionConfig do
		local action = self.define.actionConfig[i]
		self.data.t_keyFrames[action.id] = {}
		self.data.times[action.id] = 0
	end
end

function FullyCustomModelEditorModel:InsertKeyFrame(frame)
	--print("InsertKeyFrame :", self.data.t_keyFrames, frame)
	if not self.data.t_keyFrames[frame.id][frame.tick] then
		self.data.t_keyFrames[frame.id][frame.tick]  = {}
	end
	--已有则直接覆盖
	self.data.t_keyFrames[frame.id][frame.tick][frame.name] = frame

	--print(self.data.t_keyFrames)
end

-- 获取除默认动作外其余动作的帧数
function FullyCustomModelEditorModel:GetAllKeyFrameNum()
	local table = self:GetKeyFrameTable()
	local num = 0
	for i = 1, #self.define.standardActionConfig do
		local action = self.define.standardActionConfig[i]
		if action.id ~= 0 then
			t = table[action.id]
			if t then
				for k, v in pairs(t) do
					num = num + 1
				end
			end
		end
	end
	return num
end

function FullyCustomModelEditorModel:GetBonesNumByLevel(level) 
	local list = self.data.t_bones[level]
	local num = 0
	for k, v in pairs(list) do
		num = num + 1
	end
	return num
end

function FullyCustomModelEditorModel:FindBoneByID(id)
	local t = self.data.m_bones
	for k, v in pairs(t) do
		if v.id == id then
			return v
		end
	end
	return nil
end

function FullyCustomModelEditorModel:FindBoneByName(name)
	return self.data.m_bones[name]
end

--上级是否有未展开的部件决定下级是否能显示
function FullyCustomModelEditorModel:IsBonesParentExpand(bone)
	local cur = bone
	while cur.parent do
		cur = cur.parent
		if not cur.expand then
			--print("IsBonesParentExpand false:", bone.name, cur.name)
			return false
		end
	end
	return true
end

--清洗导入的部件数据
function FullyCustomModelEditorModel:CleanBonesData(srcData)
	local bonesNum = 0
	local curLevel = 1
	self.data.t_bones = {}
	local t = self.data.t_bones
    --local srcData = srcData.t

	while bonesNum < #srcData do
		for i = 1, #srcData do
			local srcBone = srcData[i]
			local distBone = {}
			local legal = false

			if curLevel == 1 then
				--寻找最外层时
				if srcBone.parentName == "" then
					--无上级即为最外层的部件
					legal = true
				end
			elseif self:FindBoneByName(srcBone.parentName) then
				--上一层的列表内有其上级，则为本一层
				legal = true
			end

			if legal then
				local parent
				local parentLevel = curLevel - 1
				if parentLevel >= 1 then
					parent = self:FindBoneByName(srcBone.parentName)
					--parent = list[curLevel-1][srcBone.parentName]
				end

				distBone = self:NewStructBone(srcBone)

				if distBone then
					self:AddBone(distBone)
					bonesNum = bonesNum + 1
				else
					Log("CleanBonesData : distBone is nil")
					return
				end

			end

		end
		curLevel = curLevel + 1

	end
	--print("lzl CleanBonesData after t:", t)
	--print("lzl CleanBonesData after i:", self:GetBonesMap())
end

--清洗导入的关键帧数据
--function FullyCustomModelEditorModel:CleanKeyFramesData(srcData)
--    local t = self:GetKeyFrameTable()
--
--	if not srcData.f or not srcData.m_time then
--		Log("lzl CleanKeyFramesData: f or m_time is nil")
--		return
--	end
--
--    for k, v in pairs(srcData.f) do
--        t[k] = v
--    end
--
--	for i = 1, 10 do
--
--	end
--    --print("lzl CleanKeyFramesData:", t)
--end

function FullyCustomModelEditorModel:ClearNewData()
	self.data.new = {}
end

--通知所有前辈，增加了孩子
function FullyCustomModelEditorModel:NotifyAncestors(bone, num)
	local cur = bone
	while cur.parent do
		cur = cur.parent
		cur.descendantsNum = cur.descendantsNum + num
	end
end

function FullyCustomModelEditorModel:AddChild(parent, child)
	if parent then
		table.insert(parent.children, child)
		child.parent = parent
		child.parentName = parent.name
		child.level = parent.level + 1
		self:NotifyAncestors(child, 1)
	else
		--无父节点即最外层
		table.insert(self:GetBonesTree(), child)
		child.level = 1
		child.parent = nil
		child.parentName = ""
	end
end

function FullyCustomModelEditorModel:RemoveChild(parent, child)
	if parent then
		for i = 1, #parent.children do
			if parent.children[i].name == child.name then
				table.remove(parent.children, i)
				parent.descendantsNum = parent.descendantsNum - 1
				child.parent = nil
				child.parentName = ""
				return
			end
		end
	else
		--无父节点即最外层
		local t = self:GetBonesTree()
		for i = 1, #t do
			--print("lzl removechild:", t[i])
			if t[i].name == child.name then
				table.remove(t, i)
				return
			end
		end
	end
end

function FullyCustomModelEditorModel:RemoveBone(bone)
	--print("lzl RemoveBone:", bone.name)
	--索引
	local m = self:GetBonesMap()
	m[bone.name] = nil

	--removeChild维护树
	self:RemoveChild(bone.parent, bone)
	self.data.bonesNum = self.data.bonesNum - 1
end

--初始化一个的部件，必要参数:name, modelID, parentName
--NewStructBone()仅仅创建了lua层面的一个部件数据，并未加入其上级的子集、部件树和部件索引等数据中
--真正将该部件添加到结构中需要调用AddBone()
function FullyCustomModelEditorModel:NewStructBone(srcData)
	local bone = {}
	bone.name = srcData.name
	bone.modelID = srcData.modelID
	bone.parentName = srcData.parentName
	local parent
	if bone.parentName ~= "" then
		parent = self:FindBoneByName(bone.parentName)
	else
		parent = nil
	end
	
	if srcData.show == nil then
		bone.show = true
	else
		bone.show = srcData.show
	end

	bone.isstandard = srcData.isstandard -- 是否标准人形

	if bone.isstandard == true then -- 标准人形例子需要隐藏得
		local nb_table = self.define.normal_body_table[bone.name]
		if nb_table then
			bone.not_change = true -- 标识为不能操作或修改得，也即是标准人形用到得基础骨骼
			bone.is_hide = nb_table.is_hide or false --是否要特殊隐藏
			bone.client_name = GetS(nb_table.str) or "" -- 标准人形的骨骼显示名称
		end
	end

	--NewStructBone()中处理的与parent的关系仅仅是新的Bone单方的，即此时其上级并未被通知有这个新的子集Bone
	--NewStructBone()后该Bone处于child知道parent，而parent还未知道child的状态，即此时删除或者取消添加该新Bone不会对结构造成任何影响
    --正式将该新Bone加入结构需要调用AddBone()
	if parent then
		bone.parent = parent
		bone.s_level = parent.s_level + 1  -- s_level:特殊得层级展示，不影响原本得层级对应，只用来展示
		bone.level = parent.level + 1
		bone.num = #parent.children + 1

		if parent.is_hide == true then -- 父级开始加载就被隐藏，所以子类得层级变成同父类一样（标准人形）
			bone.s_level = parent.s_level
		end
	else
		--最外层
		bone.parent = nil
		bone.parentName = "" --若有parentName但不存在该部件则置空
		bone.level = 1
		bone.s_level = 1
		bone.num = #self:GetBonesTree() + 1
		if  bone.isstandard == true then -- 标准人形最外层隐藏(场景跟，8-27改为显示，可部分操作)
			bone.is_hide = false -- 8-29号再次改为隐藏，具体开放显示要到下个版本(18:37又改为了可以显示，因为骨骼名变化，需要测试)
			self.data.isstandard = true
			bone.client_name = GetS(20464) -- 位移控制
			bone.not_change = true
		end
	end



	--children
	bone.expand = srcData.expand or true
	bone.children = {}
	if srcData.children then
		for i = 1, #srcData.children do
			table.insert(bone.children, self:NewStructBone(srcData.children[i]))
		end
	end
	bone.descendantsNum = srcData.descendantsNum or 0

	--shape
	bone.scale = srcData.scale or 1.0
	bone.subModelScale = srcData.subModelScale or 1.0
	if srcData.offsetPos then
		bone.offsetPos = { x = srcData.offsetPos.x, y = srcData.offsetPos.y, z = srcData.offsetPos.z }
	else
		bone.offsetPos = { x = 0, y = 0, z = 0 }
	end
	if srcData.subModelPos then
		bone.subModelPos = { x = srcData.subModelPos.x, y = srcData.subModelPos.y, z = srcData.subModelPos.z }
	else
		bone.subModelPos = { x = 0, y = 0, z = 0 }
	end
	if srcData.rotate then
		bone.rotate = { pitch = srcData.rotate.pitch, yaw = srcData.rotate.yaw, roll = srcData.rotate.roll }
	else
		bone.rotate = { pitch = 0, yaw = 0, roll = 0 }
	end
	if srcData.subModelRotate then
		bone.subModelRotate = { pitch = srcData.subModelRotate.pitch, yaw = srcData.subModelRotate.yaw, roll = srcData.subModelRotate.roll }
	else
		bone.subModelRotate = { pitch = 0, yaw = 0, roll = 0 }
	end

	if srcData.isdownload then
		bone.isdownload = true;
	else
		bone.isdownload = false;
	end
	return bone
end

function FullyCustomModelEditorModel:NewStructFrame(id, tick, bone)
	local frame = {}
	frame.id = id
	frame.tick = tick
	frame.name = bone.name
	frame.scale = bone.scale
	frame.offsetPos = { x = bone.offsetPos.x, y = bone.offsetPos.y, z = bone.offsetPos.z }
	frame.rotate = { pitch = bone.rotate.pitch, yaw = bone.rotate.yaw, roll = bone.rotate.roll }
	return frame
end

function FullyCustomModelEditorModel:AddBone(bone)
	--print(bone.name, self.data.m_bones)
	if self.data.m_bones[bone.name] then
		--print("AddBone has exist :", bone.name)
		return
	end
	if bone.parentName == "" then
		--最外层
		table.insert(self.data.t_bones, bone)
	else
		local parent = self:FindBoneByName(bone.parentName)
		table.insert(parent.children, bone)
		self:NotifyAncestors(bone, 1)
	end
	self.data.m_bones[bone.name] = bone
	self.data.bonesNum = self.data.bonesNum + 1
end

--- Get/Set
function FullyCustomModelEditorModel:GetParameterType()
	return self.data.parameterType
end
function FullyCustomModelEditorModel:SetParameterType(parameterType)
	self.data.parameterType = parameterType
end
function FullyCustomModelEditorModel:GetEditType()
	return self.data.editType
end
function FullyCustomModelEditorModel:SetEditType(editType)
	self.data.editType = editType
end

function FullyCustomModelEditorModel:GetCurTick()
	return self:GetByKey("curTick")
end
function FullyCustomModelEditorModel:SetCurTick(tick)
	self:SetByKey("curTick", tick)
end

function FullyCustomModelEditorModel:GetActionPause()
	return self.data.action.pause
end
function FullyCustomModelEditorModel:SetActionPause(state)
	self.data.action.pause = state
end

function FullyCustomModelEditorModel:GetActionID()
	return self.data.action.id
end
function FullyCustomModelEditorModel:SetActionID(actionID)
	self.data.action.id = actionID
end

function FullyCustomModelEditorModel:GetActionTime()
	if self.data.times[self:GetActionID()] == 0 then
		self.data.times[self:GetActionID()] = self.define.DEFAULT_TIME
	end
	return self.data.times[self:GetActionID()]
end
function FullyCustomModelEditorModel:SetActionTime(time)
	self.data.times[self:GetActionID()] = time
end

function FullyCustomModelEditorModel:GetNewType()
	return self.data.new.type
end
function FullyCustomModelEditorModel:SetNewType(type)
	self.data.new.type = type
end

function FullyCustomModelEditorModel:GetAdjustType()
	return self.data.adjustType
end
function FullyCustomModelEditorModel:SetAdjustType(type)
	self.data.adjustType = type
end

function FullyCustomModelEditorModel:GetBonesNum()
	return self.data.bonesNum
end
function FullyCustomModelEditorModel:SetBonesNum(num)
	self.data.bonesNum = num
end

function FullyCustomModelEditorModel:GetModelViewData()
	return self.data.modelViewData
end
function FullyCustomModelEditorModel:SetModelViewData(viewData)
	self.data.modelViewData = viewData
end

function FullyCustomModelEditorModel:GetModelViewDataModelScale()
	return self.data.modelViewData.modelScale
end
function FullyCustomModelEditorModel:SetModelViewDataModelScale(modelScale)
	self.data.modelViewData.modelScale = modelScale
end

function FullyCustomModelEditorModel:GetModelViewDataViewType()
	return self.data.modelViewData.viewType
end
function FullyCustomModelEditorModel:SetModelViewDataViewType(viewType)
	self.data.modelViewData.viewType = viewType
end

function FullyCustomModelEditorModel:GetCurSelectBone()
	return self.data.curSelectBone
end
function FullyCustomModelEditorModel:SetCurSelectBone(bone)
	self.data.curSelectBone = bone
end

function FullyCustomModelEditorModel:GetCurSelectKeyFrame()
	return self.data.curSelectKeyFrame
end
function FullyCustomModelEditorModel:SetCurSelectKeyFrame(curSelectKeyFrame)
	self.data.curSelectKeyFrame = curSelectKeyFrame
	--print("SetCurSelectKeyFrame : ", curSelectKeyFrame)
end

function FullyCustomModelEditorModel:GetNewFrameData()
	return self.data.new
end
function FullyCustomModelEditorModel:SetNewData(data)
	self.data.new = data
end

function FullyCustomModelEditorModel:GetActorBody()
	return self.data.actorBody
end
function FullyCustomModelEditorModel:SetActorBody(actorBody)
	self.data.actorBody = actorBody
end

function FullyCustomModelEditorModel:GetIsSorting()
    return self.data.isSorting
end
function FullyCustomModelEditorModel:SetIsSorting(isSorting)
    self.data.isSorting = isSorting
end

function FullyCustomModelEditorModel:GetMoveToBone()
    return self.data.moveToBone
end
function FullyCustomModelEditorModel:SetMoveToBone(moveToBone)
    self.data.moveToBone = moveToBone
end

function FullyCustomModelEditorModel:GetActionIsPlaying()
	return self.data.action.isPlaying
end
function FullyCustomModelEditorModel:SetActionIsPlaying(isPlaying)
	self.data.action.isPlaying = isPlaying
end

function FullyCustomModelEditorModel:GetNeedCreateActorBody()
	return self.data.needCreateActorBody
end
function FullyCustomModelEditorModel:SetNeedCreateActorBody(needCreateActorBody)
	self.data.needCreateActorBody = needCreateActorBody
end
function FullyCustomModelEditorModel:GetCurSelectModelName()
	return self.data.selectModel.curSelectModelUIName
end
function FullyCustomModelEditorModel:SetCurSelectModelName(curSelectModelUIName)
	self.data.selectModel.curSelectModelUIName = curSelectModelUIName
end

function FullyCustomModelEditorModel:GetNeedAdd()
	return self.data.needAdd
end
function FullyCustomModelEditorModel:SetNeedAdd(needAdd)
	self.data.needAdd = needAdd
end

function FullyCustomModelEditorModel:GetIsLoop()
	return self.data.isLoop
end
function FullyCustomModelEditorModel:SetIsLoop(isLoop)
	self.data.isLoop = isLoop
end

function FullyCustomModelEditorModel:GetClipBoardKeyFrame()
	return self.data.clipBoard.keyFrame
end
function FullyCustomModelEditorModel:SetClipBoardKeyFrame(clipBoard)
	self.data.clipBoard.keyFrame = clipBoard
end

function FullyCustomModelEditorModel:GetClipBoardAction()
	return self.data.clipBoard.action
end
function FullyCustomModelEditorModel:SetClipBoardAction(clipBoard)
	self.data.clipBoard.action = clipBoard
end

-- 设置模型key动作修改情况
function FullyCustomModelEditorModel:SetModelKeyActorChangeStatus(status,key,id)
	-- key = key or self.data.modelKey
	local fullyCustomModel = FullyCustomModelMgr:getCurEditFullyCustomModel()
	if fullyCustomModel then
		if self.data.modelKey == "" and fullyCustomModel:getKey() ~= "" then
			self.data.modelKey = fullyCustomModel:getKey()
		end
		key = key or self.data.modelKey
		local owid = CurWorld and CurWorld:getOWID() or 0
		if self.data.actorChangeStatusList and key ~= nil and key ~= "" and owid ~= 0 then
			status = status or false
			id = id or self:GetActionID()

			if self.data.actorChangeStatusList[owid] == nil then
				self.data.actorChangeStatusList[owid] = {}
			end
			if self.data.actorChangeStatusList[owid][key] == nil then
				self.data.actorChangeStatusList[owid][key] = {}
			end
			self.data.actorChangeStatusList[owid][key][id] = status
		end
	end
end

-- 获取模型key动作修改情况
function FullyCustomModelEditorModel:GetModelKeyActorChangeStatus(key,id)
	local fullyCustomModel = FullyCustomModelMgr:getCurEditFullyCustomModel()
	if fullyCustomModel then
		if self.data.modelKey == "" and fullyCustomModel:getKey() ~= "" then
			self.data.modelKey = fullyCustomModel:getKey()
		end
		key = key or self.data.modelKey
		id = id or self:GetActionID()
		local owid = CurWorld and CurWorld:getOWID() or 0
		if self.data.actorChangeStatusList and key ~= nil and key ~= "" and owid ~= 0 then
			if self.data.actorChangeStatusList[owid] == nil then
				self.data.actorChangeStatusList[owid] = {}
			end
			if self.data.actorChangeStatusList[owid][key] == nil then
				self.data.actorChangeStatusList[owid][key] = {}
			end
			return self.data.actorChangeStatusList[owid][key][id] or false
		end
	end
	return false
end

--- End