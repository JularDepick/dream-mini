--声明
local FullyCustomModelLoadingCtrl = Class("FullyCustomModelLoadingCtrl",ClassList["UIBaseCtrl"])

--创建
function FullyCustomModelLoadingCtrl:Create(param)
	return ClassList["FullyCustomModelLoadingCtrl"].new(param)
end

--初始化
function FullyCustomModelLoadingCtrl:Init(param)
	self.define.DOWNLOAD = 1
	self.define.SAVE = 2
	self.define.failString = {
		GetS(12604), GetS(12609)
	}

end

--启动
function FullyCustomModelLoadingCtrl:Start()

end

--刷新
function FullyCustomModelLoadingCtrl:Refresh()
	self.model:SetByKey("type", self.model:GetIncomingParam().type or 1)
end

--重置
function FullyCustomModelLoadingCtrl:Reset()
end 

--消息处理
function FullyCustomModelLoadingCtrl:HandleEvent()
	local eventData = GameEventQue:getCurEvent()
	local eventName = arg1
end

--更新
function FullyCustomModelLoadingCtrl:Update()
	if self.model:GetIsBarRunning() then
		if self.model:GetTick() == 0 then
			self.model:SetTick(os.time())
		end
		local value = self.model:GetBarValue()
		math.randomseed(tostring(os.time()):reverse():sub(1, 7))
		value = value + math.random(8, 18)
		--print("loading update :", value)
		if value >= 100 then
			--self.model:SetIsBarRunning(false)
			self.view:SetBarValue(99)
			self.model:SetBarValue(99)
			--ShowGameTips("加载完成！")
		else
			self.view:SetBarValue(value)
			self.model:SetBarValue(value)
		end

		if os.time() - self.model:GetTick() >= self.model:GetTimeOut() then
			self:Timeout()
		end
	else
		if getglobal("FullyCustomModelLoading"):IsShown() then
			GetInst("UIManager"):Hide("FullyCustomModelLoading")
		end
	end
end

function FullyCustomModelLoadingCtrl:Timeout(result)
	local type = self.model:GetByKey("type")
	self.model:SetIsBarRunning(false)
	ShowGameTips(self.define.failString[type])

	if type == self.define.SAVE and IsRoomClient() then
		local function func(re)
			if re == "left" then
				if getglobal("FullyCustomModelEditorSaveFrame"):IsShown() then
					GetInst("UIManager"):GetCtrl("FullyCustomModelEditor"):SaveFrameConfirmBtnClicked()
				else
					GetInst("UIManager"):GetCtrl("FullyCustomModelEditor"):CloseBtnClicked()
				end
			else
				--CurMainPlayer:closeFullyCustomModelUI(NORMAL_CLOSE, "", "")
				local function exit(re)
					if re == "left" then
						FullyCustomModelMgr:clientSaveEditModelByResult(CLOSE_FCM_UI_ERR)
						GetInst("UIManager"):Close("FullyCustomModelLoading")
						GetInst("UIManager"):Close("FullyCustomModelEditor");
						GetInst("UIManager"):Close("FullyCustomModelSelect");
					else

					end
				end
				MessageBox(5, GetS(12612), exit)
			end
		end
		MessageBox(35, GetS(12610).."("..result..")", func)
		return
	end
	GetInst("UIManager"):Close("FullyCustomModelLoading")
end

function FullyCustomModelLoadingCtrl:RunProgressBar()
	--print("RunProgressBar!")
	self.model:SetTick(0)
	self.model:SetBarValue(0)
	self.view:UpdateBar(0, 0)
	self.view:OpenLoadingFrame(self.model:GetByKey("type"))
	self.model:SetIsBarRunning(true)
end

function FullyCustomModelLoadingCtrl:StopProgressBar()
	--print("StopProgressBar!")
	self.model:SetBarValue(100)
	self.view:UpdateBar(446, 100)
	--self.model:SetIsBarRunning(false)
	--self.view:CloseLoadingFrame()
end

--进度条值变化处理
function FullyCustomModelLoadingCtrl:BarValueChanged()
	local value = this:GetValue();
	local width = math.floor(446*(value/100))

	--getglobal(this:GetName().."Pro"):ChangeTexUVWidth(width);
	--getglobal(this:GetName().."Pro"):SetWidth(width);

	--local valFont = getglobal(this:GetParent().."Val");
	self.view:UpdateBar(width, value)


	--valFont:SetText(multiple .. GetS(6279));
	--local body = getglobal("ARStoreFrameModelViewRole"):getActorbody();
	--if body then
	--	body:setScale(multiple);
	--end
end