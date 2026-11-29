--声明
local ModsLibPkgInfoEditView = Class("ModsLibPkgInfoEditView",ClassList["UIBaseView"])

--创建
function ModsLibPkgInfoEditView:Create(param)
	return ClassList["ModsLibPkgInfoEditView"].new(param)
end

--初始化
function ModsLibPkgInfoEditView:Init()
	self.showMapPic = self:GetChild("ShowMapPicture")
	self.camera = self:GetChild("ShowMapCamera")
	
	self.creat = {}
	self.edit = {}
	
	self.creatShowMap = self:GetChild("ShowMapCreat")
	self.editShowMap = self:GetChild("ShowMapEditor")

	self.name = self:GetChild("NameEdit")
	self.description = self:GetChild("DescEdit")
	self.editBtn = self:GetChild("Editor")
	self.descMask = self:GetChild("MaskDesc")

	self.commentPanel = self:GetChild("Comment")
	self.commentDetail = self:GetChild("CommentInfoList")
	self.showCommentBtn = self:GetChild("CommentBtnShow")
	self.hideCommentBtn = self:GetChild("CommentBtnHide")

	self.editTips = self:GetChild("EditorTips")
	self.editTipsText = self:GetChild("Text",self.editTips)
	self.editTipsTitle = self:GetChild("EditorNameTitle")
	self.editTipsTitle:SetText(GetS(33114))
	
	self.creatBtn = self:GetChild("CreatBtn")
	self.saveBtn = self:GetChild("SaveBtn")
	self.importBtn = self:GetChild("ImportBtn")
	self.frameHeight = 85
end

--是作者展示可编辑按钮
function ModsLibPkgInfoEditView:ShowEditBtn(uin,entertype,isTotal,openedit)
	if entertype == self.define.enterType.edit then
		if uin and uin ~= AccountManager:getUin() then
			self.editBtn:Hide()
			return
		end
		--当前地图编辑按钮也不显示
		if not isTotal then
			self.editBtn:Hide()
			return
		end
	end
	if openedit and openedit == true then
		SetSwitchBtnState("ModsLibPkgInfoEditEditorBtn",1)
	else
		SetSwitchBtnState("ModsLibPkgInfoEditEditorBtn",0)
	end
	self.editBtn:Show()
 
end 

--“总库”的插件包：不显示像机按钮，或者是别人的openedit=false时，无法编辑展示图
function ModsLibPkgInfoEditView:IsShowCamera(isTotal,enterType,openedit,uin) 
	 if enterType == self.define.enterType.edit then
		if (isTotal and isTotal == true) or (not openedit and  uin ~= AccountManager:getUin())then
			self.camera:Hide()
		else
			self.camera:Show()
	 	end
	 else
		self.camera:Show()
	 end

	if not self.canEdit then
		self.camera:Hide();
	end
end

--通过类型打开创建页面或编辑页面
function  ModsLibPkgInfoEditView:CreatOrEditFrameByType(enterType,isTotal)
	if enterType then
		if enterType == self.define.enterType.creat then 
			self.creatBtn:Show()
			self.creatShowMap:Show()
			self.saveBtn:Hide()
			self.importBtn:Hide()
			self.editShowMap:Hide()
		elseif enterType == self.define.enterType.edit then
			self.creatBtn:Hide()
			self.creatShowMap:Hide()
			if self.canEdit then
				self.saveBtn:Show()
				local isReadOnly = GetInst("UIManager"):GetCtrl("ModsLibPkgPluginEdit").model:GetIsReadOnly()
				if isReadOnly then 
					self.saveBtn:SetGray(true)
				else
					self.saveBtn:SetGray(false)
				end 
				self.editShowMap:Show()
			else
				self.saveBtn:Hide()			
			end
			--在总库打开编辑界面显示导入按钮
			if isTotal then
				self.importBtn:Show()
			else
				self.importBtn:Hide()
			end
		end
	end 
end

--编辑框是否可编辑
function ModsLibPkgInfoEditView:EditBoxEnableEdit(openedit,enterType,uin)
	if self.canEdit then
		if (openedit and openedit == true) or enterType == self.define.enterType.creat 
		or uin == AccountManager:getUin() then
			self.name:enableEdit(true)
			self.description:enableEdit(true)
			return
		end
	end
	self.name:enableEdit(false)
	self.description:enableEdit(false)
end

function ModsLibPkgInfoEditView:SetModsPkgInfo(enterType,pkgDesc,isTotal)
	local opentype = GetInst("ResourceDataManager"):GetIsFromLobby();
	self.canEdit = opentype == ResourceCenterOpenFrom.FromMap or isTotal;
	
	self:CreatOrEditFrameByType(enterType,isTotal)
	self.commentPanel:Hide()
	local path = nil

	if enterType == self.define.enterType.edit and pkgDesc then 
		self.edit.author = self:GetChild("AuthorNameText",self.editShowMap)
		self.edit.time = self:GetChild("Time",self.editShowMap)
		self.edit.apiVersion = self:GetChild("ApiVersionText",self.editShowMap)
		self.edit.size = self:GetChild("PkgRealSize",self.editShowMap)

		self.edit.author:SetText(pkgDesc.author)
		local size = string.format("%.2f",(pkgDesc.size/1024)/1024)
		--数字太小，同意显示为0.01
		if size == "0.00" then
			size = "0.01"
		end
		self.edit.size:SetText(size.."M")

		local time = tostring(pkgDesc.timeStamp);
		time = os.date("%Y/%m/%d %H:%M:%S",time);
		self.edit.time:SetText(time)
		self.edit.apiVersion:SetText(ClientMgr:clientVersionToStr(pkgDesc.apiVersion))
		self.name:SetText(pkgDesc.name)
		self.description:SetText(pkgDesc.description)
		path = pkgDesc.rootDir.."/icon.png_"
	elseif enterType == self.define.enterType.creat then
		self.creat.author = self:GetChild("AuthorName",self.creatShowMap)
		self.creat.nowVersion = self:GetChild("NowRealVersion",self.creatShowMap)

		self.creat.author:SetText(pkgDesc.author)
		self.creat.nowVersion:SetText(ClientMgr:clientVersionToStr(pkgDesc.nowVersion))
		self.name:SetText(pkgDesc.name)
		self.description:SetText(pkgDesc.description)
		path = pkgDesc.snapshotPath
	end	
	--设置图片
	if not path  or not gFunc_isStdioFileExist(path) then
		path = "ui/mobile/texture0/bigtex/cjk_tydt02.png"
	end
	self.showMapPic:SetTexture(path, true)
end

--刷新评论列表
function ModsLibPkgInfoEditView:RefresfCommentList(commentList)
	if commentList then
		for i=1, #commentList do
			local frame = self:GetChild(i,self.commentDetail)
			frame:Show()
			--评论列表排序
			if i >=2 then
				local lastFrame = self.commentDetail..i-1
				frame:SetPoint("top", lastFrame ,"bottom",0,2)
			else
				frame:SetPoint("top","CommentInfoBoxPlane","bottom",0,2)
			end
			--评论人名字,头像,评论时间,评论
			local name = self:GetChild(i.."Name",frame)            
			local headPic = self:GetChild(i.."Head",frame)   		
			local time = self:GetChild(i.."Time",frame)			
			local detail = self:GetChild(i.."Detail",frame)		
			
			name:SetText(commentList[i].name)
			headPic:SetTexUV(commentList[i].head)
			time:SetText(commentList[i].time)
			local ContentText = DefMgr:filterString(commentList[i].detail)
			detail:SetText(ContentText)
			--根据文字函数设置高度
			local lineCount = detail:GetTextLines()						
			local frameHeight=  self.frameHeight 
			if lineCount > 1 then
				frameHeight = 85 + 18 * (lineCount - 1)
			end
			frame:SetHeight(frameHeight)																

			self:RefreshGradeNumber(i,commentList[i].grades)
		end
	end
end

--刷新点赞数
function ModsLibPkgInfoEditView:RefreshGradeNumber(i,grades)
	for index = 1,5 do
		local frame = self:GetChild(i.."Grade"..index,self.commentDetail)
		if index <= grades then
			frame:SetTexUV("icon_little_praise_h")
		else
			frame:SetTexUV("icon_little_praise_n")
		end
	end
end

--重置评论列表
function ModsLibPkgInfoEditView:ResetfCommentList(ListMaxNumber)
	for index =1 ,ListMaxNumber do
		local frame = self:GetChild(index,self.commentDetail)
		if frame:IsShown() then
			frame:SetHight(self.frameHeight )
			frame:Hide()
		else
			break
		end
	end
	return nil
end

--展示/隐藏截图界面
function ModsLibPkgInfoEditView:ShowShotFrame()
	getglobal("ModslibPkgEditorScreenShotFrame"):Show()
end

function ModsLibPkgInfoEditView:HideShotFrame()
	getglobal("ModslibPkgEditorScreenShotFrame"):Hide()
end

--隐藏当前页面
function ModsLibPkgInfoEditView:CloseFrame()
	frames = {self.define.uiName,"ModsLib", "ModsLibPkgPluginEdit", "ResourceCenterPluginPkgMgr","ResourceCenter"}	 
	for idx = 1, #frames do
		if GetInst("UIManager"):GetCtrl(frames[idx],"uiCtrlOpenList") then
			getglobal(frames[idx]):Hide()
			if ClientCurGame and ClientCurGame.setOperateUI then
				ClientCurGame:setOperateUI(false)
			end 
		end
	end
	--手动多隐藏一层
	if ClientCurGame and ClientCurGame.setOperateUI then
		ClientCurGame:setOperateUI(false)
	end 
end

--重新显示当前页面
function ModsLibPkgInfoEditView:ShowFrame()
	for idx = 1, #frames do
		if  GetInst("UIManager"):GetCtrl(frames[idx],"uiCtrlOpenList") and not getglobal(frames[idx]):IsShown() then
			getglobal(frames[idx]):Show()
			if ClientCurGame and ClientCurGame.setOperateUI then
				ClientCurGame:setOperateUI(true)
			end 
		end
	end
end

function ModsLibPkgInfoEditView:HideScreenShotChildFrame()
	getglobal("ModslibPkgEditorScreenShotFrameContainer"):Hide()
end

function ModsLibPkgInfoEditView:ShowScreenShotChildFrame()
	getglobal("ModslibPkgEditorScreenShotFrameContainer"):Show()
end

--设置截图
function ModsLibPkgInfoEditView:ResetSnapshotPic(path)
	self.showMapPic:SetTexture(path)
end

--设置面板Updata
function ModsLibPkgInfoEditView:SetPanelUpdate(updateTime)
	self.commentPanel:setUpdateTime(updateTime)
end

--显示开放编辑
function ModsLibPkgInfoEditView:ShowOpenEditTips()
	self.editTips:Show()
end

--不显示开放编辑
function ModsLibPkgInfoEditView:CloseOpenEditTips()
	self.editTips:Hide()
end

--展示评论页面
function ModsLibPkgInfoEditView:IsShowCommentList()
	if self.showCommentBtn:IsShown() then
		self.showCommentBtn:Hide()
		self.hideCommentBtn:Show()
	else
		self.showCommentBtn:Show()
		self.hideCommentBtn:Hide()
	end
end

--评论展开收回
function ModsLibPkgInfoEditView:CommentFrame_OnUpdate()
	local posx = self.commentPanel:GetAnchorOffsetX()
	local posy = self.commentPanel:GetAnchorOffsetY()
	local width = self.commentPanel:GetWidth()
	if self.showCommentBtn:IsShown() then
		if posx > 0 then	
			posx = posx-20			
			self.commentPanel:SetAnchorOffset(posx,posy)
		end	
	else			
		if posx < width-42  then	
			posx = posx+20
			self.commentPanel:SetAnchorOffset(posx,posy)
		end	
	end
end

--获取页面当前数据
function ModsLibPkgInfoEditView:GetModsLibPkgData(enterType)
	local infoList = {}
	infoList.name = self.name:GetText()  
	infoList.description = self.description:GetText()

	return infoList
end

function ModsLibPkgInfoEditView:DescMaskShow(show)
	if show then
		self.descMask:Show();
	else
		self.descMask:Hide();
	end
end