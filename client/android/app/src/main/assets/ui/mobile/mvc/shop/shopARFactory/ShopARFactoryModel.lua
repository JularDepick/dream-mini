--声明
local ShopARFactoryModel = Class("ShopARFactoryModel",ClassList["UIBaseModel"])

--创建
function ShopARFactoryModel:Create(param)
	return ClassList["ShopARFactoryModel"].new(param)
end

--初始化
function ShopARFactoryModel:Init()
	self.data.selectIndex = 0
	self.data.selectIndexs = {}
	self.data.isOpenAnim = true

	-- 星装扮start--
	--页索引
	self.data.curPageIndex = self.define.minPageIndex
	--保存蓝图标志
	self.data.saveBluePrintFlag = true
	--[[AR相机点帮助界面返回拍照
		0:默认
		3：绘图卡
		4：分布式
		5：头部
		6：身子正面
		7：身子背面
	]]
	self.data.m_ARcameraHelpMode = 0;
	--[[
			0：无
			3：绘图卡
			4：分布式
		]]
	self.data.m_nPhotographMode = 0;
	--当前seatId
	self.data.curSeatId = 0;

	--动作id
	self.data.m_nAnimKey = {0, 0, 0};
	-- 星装扮end--

	------------- 导入小程序Avatar start ------------

	-- 小程序绑定状态
	self.data.havaMiniP = true
	-- 小程序图纸数量
	self.data.importMiniPnums = 0
	self.data.importMiniData = nil
	-- 选择的是本地导入还是小程序导入 (true为小程序，false为原逻辑)
	self.data.MiniPEntryMode = false
	------------- 导入小程序Avatar end ------------
end

--设置当前选中的子项
function ShopARFactoryModel:SetSelectIndex(index)
	self.data.selectIndex = index
	self.data.selectIndexs = {}

	local maxPageIndex = #self.define.pageList
	if self.data.selectIndex == 1 then 
		self.data.selectIndexs = {maxPageIndex,self.data.selectIndex,self.data.selectIndex + 1}
	elseif self.data.selectIndex > 1 and self.data.selectIndex <= maxPageIndex - 1 then 
		self.data.selectIndexs = {self.data.selectIndex - 1,self.data.selectIndex,self.data.selectIndex + 1}
	elseif self.data.selectIndex == maxPageIndex then 
		self.data.selectIndexs = {self.data.selectIndex - 1,self.data.selectIndex,1}
	end 
end

--获取当前选中的子项
function ShopARFactoryModel:GetSelectIndex()
	return self.data.selectIndex,self.data.selectIndexs
end

--设置当前选中的子项
function ShopARFactoryModel:SetIsOpenAnim(isOpenAnim)
	self.data.isOpenAnim = isOpenAnim
end

--获取当前选中的子项
function ShopARFactoryModel:GetIsOpenAnim()
	return self.data.isOpenAnim
end


------------ 星装扮start----------

--获取当前页索引
function ShopARFactoryModel:GetCurPageIndex()
	return self.data.curPageIndex
end

--设置当前页索引
function ShopARFactoryModel:SetCurPageIndex(curPageIndex)
	self.data.curPageIndex = curPageIndex
end

--获取保存蓝图标志
function ShopARFactoryModel:GetSaveBluePrintFlag()
	return self.data.saveBluePrintFlag
end

--设置保存蓝图标志
function ShopARFactoryModel:SetSaveBluePrintFlag(flag)
	self.data.saveBluePrintFlag = flag
end
--获取贴图名字
function ShopARFactoryModel:GetTextureName(seatID)
	return "arskin_" .. AccountManager:getUin() .. "_" .. seatID .. ".png_";
end
--获取AR相机点帮助界面返回拍照状态
function ShopARFactoryModel:GetARcameraHelpMode()
	return self.data.m_ARcameraHelpMode;
end
--设置AR相机点帮助界面返回拍照状态
function ShopARFactoryModel:SetARcameraHelpMode(modeId)
	self.data.m_ARcameraHelpMode = modeId;
end

function ShopARFactoryModel:SetPhotographMode(nMode)
	self.data.m_nPhotographMode = nMode;
end

function ShopARFactoryModel:GetPhotographMode()
	return self.data.m_nPhotographMode;
end

--设置当前坑位id
function ShopARFactoryModel:SetCurSeatId(seatID)
	self.data.curSeatId = seatID;
end
--获取当前坑位id
function ShopARFactoryModel:GetCurSeatId()
	return self.data.curSeatId;
end

--动作id
function ShopARFactoryModel:SetCurAnimId(id, animId)
	self.data.m_nAnimKey[id] = animId;
	setkv("shoparfactory_animid", self.data.m_nAnimKey);
end

function ShopARFactoryModel:GetCurAnimId(id)
	local cache = getkv("shoparfactory_animid");
	if cache then
		self.data.m_nAnimKey = cache;
	else
		self.data.m_nAnimKey = {0, 0, 0};
	end

	local animId = self.data.m_nAnimKey[id] or 0;

	return animId;
end

function ShopARFactoryModel:GetAnimIdList()
	local cache = getkv("shoparfactory_animid");
	if cache then
		self.data.m_nAnimKey = cache;
	else
		self.data.m_nAnimKey = {0, 0, 0};
	end

	return self.data.m_nAnimKey;
end

------------------------ 星装扮end--------------

------------- 导入小程序Avatar start ------------

-- 小程序导入模型数量
function ShopARFactoryModel:GetMiniPnums()
	return self.data.importMiniPnums
end

-- 储存下载小程序数据
function ShopARFactoryModel:SetMiniPImportData(ret)
	if ret and ret.data then
		self.data.importMiniPnums = #ret.data
		self.data.importMiniData = ret.data
	end
end

function ShopARFactoryModel:GetMiniPImportData()
	if self.data.importMiniData then
		return self.data.importMiniData
	end
	return nil
end

function ShopARFactoryModel:SetMiniPEntryMode(flag)
	self.data.MiniPEntryMode = flag
end

function ShopARFactoryModel:GetMiniPEntryMode()
	return self.data.MiniPEntryMode
end

------------- 导入小程序Avatar end ------------