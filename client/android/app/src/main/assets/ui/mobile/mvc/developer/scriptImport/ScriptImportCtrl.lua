--声明
local ScriptImportCtrl = Class("ScriptImportCtrl")

--实例
local instance = nil

--获取实例
function ScriptImportCtrl:GetInst()
	if instance == nil then 
		instance = ClassList["ScriptImportCtrl"].instance()
	end 
	return instance
end

--初始化
function ScriptImportCtrl:Init()
	self.define = {}
	self.data = {}

	--常量定义

	--数据定义
	--self.data.editboxUI = 'DeveloperEditContentBox';
	--self.data.editbox = getglobal(self.data.editboxUI);
	self.data.filename = "";		--文件名 type:字符串
	self.data.filedata = "";		--数据 type:字符串
	self.data.callback = nil;		--回调函数
end

--外部接口
--加载脚本
--返回值: 文件内容, type:字符串
function ScriptImportCtrl:LoadScript()
	local filename = gFuncGetOpenFileName(0);

	self:Reflash();
	self.data.filename = filename;
	self:ReadFile(filename);
	self:Format2Utf8();
	
	return self.data.filedata;
end

--获取脚本数据
function ScriptImportCtrl:GetScriptData()
	return self.data.filedata;
end

--私有方法
--清理数据
function ScriptImportCtrl:Reflash()
	self.data.filedata = "";
	self.data.filename = ""
	self.data.callback = nil;
end

--读取文件
function ScriptImportCtrl:ReadFile(filename)
	--从文件读取数据
	print('ScriptImportCtrl:ReadFile: filename = ', filename);
	self.data.filedata = '';

	if filename and filename ~= '' then
		local f = io.open(filename, 'r');

        if f then
            self.data.filedata = f:read('*a');
            f:close();
        end

		print("self.data.filedata:");
		print(self.data.filedata);
	end

	return self.data.filedata;
end

--转换文本内容:统一转成utf8
function ScriptImportCtrl:Format2Utf8()
	self.data.filedata = gFunc_AnsiToUTF8(self.data.filedata);
end