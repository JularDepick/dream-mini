--声明
local DeveloperEditScriptItemCtrl = Class("DeveloperEditScriptItemCtrl",ClassList["UIBaseCtrl"])

--创建
function DeveloperEditScriptItemCtrl:Create(param)
	return ClassList["DeveloperEditScriptItemCtrl"].new(param)
end

--初始化
function DeveloperEditScriptItemCtrl:Init(param)
	--测试网页编辑器
	self.define.loadHtmlFlag = false
	if ClientMgr.IsCef3CanUse then
		self.define.TestHtmlEditor = ClientMgr:IsCef3CanUse()
	end

	--界面常量定义
	self.define.apiListDefine = 
	{
		typeSpacing = 62,
		typeCountMax = 20,
		apiSpacing = 62,
		apiCountMax = 50,
		apiOffsetY = 0,
	}
	self.define.typeGame = {name = "game",scripttype = 1}
	self.define.apiHideIconSizeX = 20
	self.define.apiHideIconSizeY = 35
	self.define.apiTypeOpenAngle = 90
	self.define.apiTypeCloseAngle = 0
	self.define.apiPlaneBaseWidth = 240
	self.define.apiPlaneBaseHeight = 520
	self.define.apiTypeCount = 20
	self.define.apiCount = 100
	self.define.apiBaseID = 10000
	self.define.apiDesc1 = GetS(13213)
	self.define.apiDesc2 = GetS(13214)
	self.define.apiDesc3 = GetS(13215)
	self.define.apiDesc4 = GetS(13216)
	self.define.rowColor = {77,112,117}
end

--启动
function DeveloperEditScriptItemCtrl:Start()

	--获取API数据并刷新API信息
	self.model:OrganizeAPIListData()
	local apiListData = self.model:GetAPIListData()
	local apiListOpenStateList = self.model:GetApiTypeOpenStateList()
	self.view:UpdateAPIInfo(apiListData,apiListOpenStateList)
end

--刷新
function DeveloperEditScriptItemCtrl:Refresh()

	if self.define.TestHtmlEditor then
		--获取ID库数据
		-- 修改加载机制，第一次打开脚本编辑界面的时候加载所有数据，每次打开的时候重新加载自定义数据
		self.model:LoadLibrary()
		local json = self.model:GetLibraryDataToJson()
		self.view:SetLibraryJsonData(json)
	end

	--获取脚本数据并刷新脚本信息
	self.model:OrganizeScriptData()
	local scriptData = self.model:GetScriptData()

	--[[
	-- 先判断下是否已经有可用的Browser
	if not self.define.loadHtmlFlag then
		self.define.loadHtmlFlag = ClientMgr:IsBrowserCanUse()
	end
	--]]
	--在显示界面后初始化Browser
	self.define.loadHtmlFlag = GetInst("BrowserReferenceHandle"):HasInitCefBrowser()
	if not self.define.loadHtmlFlag then
		--先设置Title
		if scriptData and scriptData.title then
			self.view.nameText:SetText(scriptData.title)
		end
		if self.define.TestHtmlEditor then
			GetInst("BrowserReferenceHandle"):InitCefBrowser(true)	
		end
		self.define.loadHtmlFlag = GetInst("BrowserReferenceHandle"):HasInitCefBrowser()
	else
		self.view:UpdateScriptInfo(scriptData)
		self.view:UpdateRow()
		self.view:UpdatePanelPos()
	
		local cursor = self.model:GetScriptCursor()
		self.view:SetScriptCursor(cursor);
	end
	self.view:UpdateButtonInfo(self.model:GetIncomingParam().owid)
end

--重置
function DeveloperEditScriptItemCtrl:Reset()
end 

--点击关闭按钮
function DeveloperEditScriptItemCtrl:CloseBtnClicked(forceClose)

		local DoCloseFunc = function( ... )

		if self.define.TestHtmlEditor and self.define.loadHtmlFlag then        
				self:EditContentFocusLost()
				local cursor = self.view.contentBox:GetCursor()
				self.model:SetScriptCursor(cursor)
			end
			self.model:SaveScriptData()
			if self.model:GetIncomingParam().scriptCtrl then 
				self.model:GetIncomingParam().scriptCtrl.model:OrganizeDataList()
				self.model:GetIncomingParam().scriptCtrl:RefreshItem()
			end 

			GetInst("UIManager"):Close(self.define.uiName)
		end
		--强制保存关闭编辑器
		if forceClose then DoCloseFunc(); return; end

	if self.model:GetIncomingParam().owid~=nil then
		    self:HideWebEditor()
		local strType = MessageBoxEx(4,GetS(25220) , '')
		if strType and strType =='ok' or strType =='close' then	
			self:ShowWebEditor();
		else
			DoCloseFunc();
			return
		end
	else
		local content = self.view.contentBox:GetText()
		local func, errlog = loadstring(content)
		if not func then
			if self.define.TestHtmlEditor then
				self.view.contentBox:Hide()
			end
			local callback = function(flag, data)
				if flag == "right" then
					DoCloseFunc();
				else
					self:ShowContentEditor();
				end 
			end
			errlog = "#cff0000"..errlog.."#n"
			MessageBox(42, errlog, callback, nil)
		else
			DoCloseFunc();
		end
	end
end



--点击跳转网页编辑按钮
function DeveloperEditScriptItemCtrl:GotoWebPageBtnClicked()

end

--点击导入脚本按钮
function DeveloperEditScriptItemCtrl:ImportScriptBtnClicked()
	print('ImportScriptBtnClicked:');
	local contentText = self.view.contentBox:GetText()
	local filedata = GetInst("ScriptImportCtrl"):LoadScript();
	local confirmImport = false;
	
	if filedata and filedata ~= '' then
		if contentText and contentText ~= '' then
			if self.define.TestHtmlEditor then 
				self.view.contentBox:Hide()
			end
			local desc1 = ''
			local desc2 = GetS(13217);	--'导入会覆盖已有的脚本, 确认导入吗?'
			local strType = MessageBoxEx(1, desc1, desc2);
			print('strType = ', strType);
			if strType and strType == 'ok' then
				print('ok:');
				confirmImport = true;
			end
			self:ShowContentEditor();
		else
			confirmImport = true;
		end

		if confirmImport then
			print('cover:');
			self.view.contentBox:SetText(filedata);
			self:EditContentFocusLost(filedata);
			self.view:UpdateRow()
			self.view:UpdatePanelPos()
		end
	end
end

--点击保存按钮
function DeveloperEditScriptItemCtrl:SaveBtnClicked()
	--[[--TODO:测试
	if false then
		--执行js
		self.view.webeditor:ExecuteJS("getEditorContent()");
		--获取heml元素内容
		local text = self.view.webeditor:GetElementText("textBtn");
		return;
	end --]]
	
	self:CloseBtnClicked()
end

function DeveloperEditScriptItemCtrl:ClearBtnClicked()
	if self.define.TestHtmlEditor then 
		self.view.contentBox:Hide()
	end
	local strDesc = GetS(13219)
	local strType = MessageBoxEx(1, '', strDesc)
	if strType and strType=='ok' then
		self.view.contentBox:SetText("")
		self:EditContentFocusLost("")
		self.view:UpdateRow()
		self.view:SetScriptCursor("0, 0");
	end
	
	self:ShowContentEditor();
end

--标题编辑获得焦点
function DeveloperEditScriptItemCtrl:EditTitleFocusGained()
	
end

--标题编辑失去焦点
function DeveloperEditScriptItemCtrl:EditTitleFocusLost()
	local titleText = self.view.nameText:GetText()
	self.model:SetScriptDataTitle(titleText)
end

--脚本编辑框获得焦点
function DeveloperEditScriptItemCtrl:EditContentFocusGained()
	self.model:SetScriptContentFocusGained(true)
end

--脚本编辑框失去焦点
function DeveloperEditScriptItemCtrl:EditContentFocusLost(contentText)
	self.model:SetScriptContentFocusGained(false)
	if not contentText then
		contentText = self.view.contentBox:GetText()
	end
	self.model:SetScriptDataContent(contentText)
end

--脚本编辑框内容被修改
function DeveloperEditScriptItemCtrl:EditContentTextSet()
	local focusGained = self.model:GetScriptContentFocusGained()
	if focusGained then
		self.view:UpdateRow()
	end 
end

--键盘TAB
function DeveloperEditScriptItemCtrl:EditContentTabPressed()
	local focusGained = self.model:GetScriptContentFocusGained()
	if focusGained then 
		self.view:AddTabStringToContentBox()
	end 
end

--点击显示API列表
function DeveloperEditScriptItemCtrl:APIListBtnClicked()
	local isShowAPIPanel = self.model:GetIsShowAPIPanel()
	if not isShowAPIPanel then
		self.model:SetIsShowAPIPanel(true)
		self.view:ShowAPIPanel()

		local isShowAPIDetailPanel = self.model:GetIsShowAPIDetailPanel()
		if isShowAPIDetailPanel then 
			self.view:ShowAPIDetailPanel()
		end 
	else
		self.model:SetIsShowAPIPanel(false)
		self.view:HideAPIPanel()

		self.view:HideAPIDetailPanel(true)
	end 
end

--点击显示或隐藏API列表
function DeveloperEditScriptItemCtrl:HideAPIBtnClicked()
	local isShowAPIDetailPanel = self.model:GetIsShowAPIDetailPanel()
	if isShowAPIDetailPanel then 
		--关闭API详细信息
		self.model:SetIsShowAPIDetailPanel(false)
		self.view:HideAPIDetailPanel()
	else
		--关闭API列表
		self.model:SetIsShowAPIPanel(false)
		self.view:HideAPIPanel()
	end 
end

--点击某个API
function DeveloperEditScriptItemCtrl:APIBtnClicked()
	local index = this:GetClientID()
	local apiType = math.floor(index / self.define.apiBaseID)
	local apiIndex = index % self.define.apiBaseID 
	local apiListData = self.model:GetAPIListData()
	local apiTypeData = apiListData[apiType]
	if apiTypeData then 
		local apiData = apiTypeData[apiIndex]
		if apiData then 
			self.model:SetIsShowAPIDetailPanel(true)
			self.view:ShowSelectAPI(apiType,apiIndex)
			self.view:ShowAPIDetailPanel()
			self.view:UpdateAPIDetailInfo(apiData)
		end 
	end 
end

--点击某个API类
function DeveloperEditScriptItemCtrl:APITypeBtnClicked()
	local index = this:GetClientID()
	local stateList = self.model:GetApiTypeOpenStateList()
	local state = not stateList[index] 
	self.model:SetApiTypeOpenState(state,index)
	local apiListData = self.model:GetAPIListData()
	stateList = self.model:GetApiTypeOpenStateList()
	self.view:SetApiTypeOpenState(state,index)
	self.view:UpdateAPIInfo(apiListData,stateList)
end

--查看某个API范例
function DeveloperEditScriptItemCtrl:APIExampleBtnClicked()
	
end

--使用某个API
function DeveloperEditScriptItemCtrl:APIUseBtnClicked()
	
end

--取消搜索
function DeveloperEditScriptItemCtrl:SearchCancelBtnClicked()
	
end
--显示编辑框
function DeveloperEditScriptItemCtrl:ShowContentEditor()
	local scriptView = getglobal("DeveloperEditScriptItem")
	if scriptView and scriptView:IsShown() then
		self.view.contentBox:Show()
	end
end

--------------------------------内嵌网页文本编辑器--------------------------------
function DeveloperEditScriptItemCtrl:ShowWebEditor()
	if self.define.TestHtmlEditor then
		if self.define.loadHtmlFlag then
			self:ShowContentEditor();
		end
	end
end

function DeveloperEditScriptItemCtrl:HideWebEditor()
	if self.define.TestHtmlEditor then
		if self.define.loadHtmlFlag then
			self.view.contentBox:Hide();
		end
	end
end

--浏览器初始化成功后刷新界面
function DeveloperEditScriptItemCtrl:OnBrowserCreated()
	self.define.loadHtmlFlag = true
	self:ShowContentEditor();

	self:Refresh() --重新刷新下
	getglobal("LoadLoopFrame2"):Hide()
end 

--按下Ctrl+S后保存编辑内容
function DeveloperEditScriptItemCtrl:OnContentSaved(contentText)
	self.model:SetScriptDataContent(contentText)
	self.model:SaveScriptData()--保存脚本
	ShowGameTips(GetS(3940), 3)--提示保存成功
end

function DeveloperScriptItem_OnContentSaved(content)
	local ScriptCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
	if ScriptCtrl then ScriptCtrl:OnContentSaved(content) end
end

function DeveloperScriptItem_OnEscapeEvent()
	local currCtrl = nil --先判断ID库是否打开
	if IsUIFrameShown("ScriptDeveloperResourceLib") then
		currCtrl = GetInst("UIManager"):GetCtrl("ScriptDeveloperResourceLib")
	else
		currCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
	end
	if currCtrl then currCtrl:CloseBtnClicked(true) end
end

-- 打开指定ID库（由ui_webframe.cpp调用）
function DeveloperScriptItem_OnOpenIDLibrary(index)
	if index and tonumber(index) then
		local nLibrary = tonumber(index)
		if nLibrary > 0 and nLibrary <= 8 then
			local ScriptCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
			if ScriptCtrl then
				ScriptCtrl.view.contentBox:ShowBrowserPanel(false)
				 local LibraryClass = ScriptCtrl.model:GetLibraryClass(nLibrary)
				 GetInst("UIManager"):Open("ScriptDeveloperResourceLib", {
					useLibrary = nLibrary,
					LibraryClass = LibraryClass,
					callback = function(itemId, level)
						ScriptCtrl.view:SendItemIdToWeb(itemId, level)
					end
				})
			end
		elseif nLibrary == 9 then
			--商品id库
			local ScriptCtrl = GetInst("UIManager"):GetCtrl("DeveloperEditScriptItem")
			if ScriptCtrl then
				ScriptCtrl.view.contentBox:ShowBrowserPanel(false)
				 local LibraryClass = ScriptCtrl.model:GetLibraryClass(nLibrary)
				 local callback = function(itemdef)
					--回调, 保存选择的商品信息
					print('DeveloperScriptItem_OnOpenIDLibrary:callback:');
			
					if itemdef then
						print(itemdef);
						local itemId = itemdef.ItemID
						local level = nil
						ScriptCtrl.view:SendItemIdToWeb(itemId, level)
					end
				end
			
				local param = {};
				param.callBack = callback;
				threadpool:work(function(param)
					threadpool:wait(0.1)
					GetInst("UIManager"):Open("TriggerStore", param)
					end, param
				)
			end
		end
	end
end