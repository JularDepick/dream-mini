--声明
local scriptprintView = Class("scriptprintView",ClassList["UIBaseView"])

--创建
function scriptprintView:Create(param)
	return ClassList["scriptprintView"].new(param)
end

--初始化
function scriptprintView:Init()
	--获取控件
	self.widget 		= {};
	self.widget.content = getglobal('scriptprintBoxContent');
	self.widget.plane	= getglobal('scriptprintBoxPlane');
	self.widget.box 	= getglobal('scriptprintBox');
	self.widget.parseIcon = getglobal('scriptprintParseBtnIcon');

	self.boxHeight = self.widget.box:GetRealHeight();
	self.boxWidth = self.widget.box:GetRealWidth();

	self.widget.plane:SetSize(self.boxWidth, self.boxHeight);
	self.widget.content:SetSize(self.boxWidth, self.boxHeight);
	self.widget.content:SetText('xxx', 255, 255, 255);

	self.lastLineHeight = 0;
	self.curLineHeight = 0;
end

function scriptprintView:UpdateList(datastring, line)
	self.widget.content:SetText(datastring);

	if line then
		self:UpdateListHeight(line);

		if self.curLineHeight - self.lastLineHeight > 0 then
			-- self:Roll2Bottom();
		end
	end
end

--richtext新增一行数据
--log:新增的一行数据 line:总行数
function scriptprintView:AddLog(log, line)
	self.widget.content:AddText(log, 255, 255, 255);

	if line then
		self:UpdateListHeight(line);
	end
end

function scriptprintView:UpdateListHeight(line)
	local height = self.define.lineHeight + self.define.lineInterval;
	local boxHeight = self.boxHeight;

	height = height * line + 300;
	height = height > boxHeight and height or boxHeight;
	self.widget.content:SetHeight(height);
	self.widget.plane:SetHeight(height);
	self.lastLineHeight = self.curLineHeight;
	self.curLineHeight = height;
end

--滚动到最下面
function scriptprintView:Roll2Bottom()
	local offsetY = self.curLineHeight - (self.boxHeight);
	self.widget.box:setCurOffsetY(-offsetY);
end

--暂停
function scriptprintView:Parse(bState)
	if bState then

	else

	end
end

function scriptprintView:UpdateParseBtnState(bState)
	if bState then
		--暂停
		self.widget.parseIcon:SetTexUV('ico_ani_play');
	else
		self.widget.parseIcon:SetTexUV('ico_ani_pause');
	end
end
