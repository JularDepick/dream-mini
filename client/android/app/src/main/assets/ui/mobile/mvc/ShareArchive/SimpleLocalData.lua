--声明
local SimpleLocalData = ClassEx("SimpleLocalData")

--获取实例
function SimpleLocalData:GetInst()
	if SimpleLocalData.__instance == nil then 
		SimpleLocalData.__instance = ClassList["SimpleLocalData"].instance()
	end 
	return SimpleLocalData.__instance
end

function SimpleLocalData:Init()
	self.m_fileName = "data/SimpleLocalData";
	self:Load();
end

--io 有现存的接口就不重复造轮子了，直接用ScriptSupportSetting的
function SimpleLocalData:Load()

	local content = ScriptSupportSetting:readFile(self.m_fileName)

	if not content then
	    print("SimpleLocalData read failed!");
	else
	    local ok, val = pcall(JSON.decode, JSON, content);
        if ok and type(val) == "table" then
            self.m_data = val;
        end
	end
	 self.m_data =  self.m_data or {};

end

function SimpleLocalData:Save()

	local ok, json = pcall(JSON.encode, JSON, self.m_data);
    if ok then
        ScriptSupportSetting:writeFile(self.m_fileName,json);
    end

end

function SimpleLocalData:Set(pValue,...)

	local _args = {...};

	local _key = "";
	for k,v in pairs(_args) do
		_key = _key..v;
	end
	 self.m_data[_key] = pValue;

	 self:Save();
end

function SimpleLocalData:Get(...)

	local _args = {...};

	local _key = "";
	for k,v in pairs(_args) do
		_key = _key..v;
	end

	return self.m_data[_key];

end

function SimpleLocalData:SetWithUin(pValue,...)
	local __uin = AccountManager:getUin();
	self:Set(pValue,__uin,...);
end

function SimpleLocalData:GetWithUin(...)
	local __uin = AccountManager:getUin();
	return self:Get(__uin,...);
end

-----------------------------------------使用时定义Key,以及默认值-----------------------------------------

function SimpleLocalData:GetTempNameIndexByOwid(pOwid)
	local __index = self:GetWithUin("tempNameIndex",pOwid) or 0;
	return __index;
end

function SimpleLocalData:SetTempNameIndexByOwidAdd(pOwid)
	local __index = self:GetTempNameIndexByOwid(pOwid) or 0;
	__index = __index + 1;
	self:SetWithUin(__index,"tempNameIndex",pOwid);
end