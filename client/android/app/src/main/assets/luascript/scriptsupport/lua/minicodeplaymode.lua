local MWDirectionFront = 1; -- +z  3
local MWDirectionBack = 2; -- -z   2
local MWDirectionLeft = 4; -- -x   0
local MWDirectionRight = 8; -- +x  1
local MWDirectionUp = 16; -- +y
local MWDirectionDown = 32; -- -y

local MWRotateLeft = 1;
local MWRotateRight = 2;
local MWRotateBack = 4;

local MWActionGetPos = 1001;
local MWActionMove = 1002;

local NaN = 0;

local miniStub = scriptsupport.wrapper.stub.minicode;
local Area = class.Area.new();
local World = class.World.new();
local Chat = class.Chat.new();
local Player = class.Player.new();
local Creature = class.Creature.new();
local Team = class.Team.new();
local Actor = class.Actor.new();
local Game = class.Game.new();

local tMiniCode = {};
local tMiniCodeVars = {};
local tMiniCodeLists = {};
tMiniCode.tAreas = {};
tMiniCode.tReadyRegisterAreas = {};
tMiniCode.logLev_Debug = 0;
tMiniCode.logLev_Info = 1;
tMiniCode.currLogLev = 0;
tMiniCode.nTID = 0;
tMiniCode.doActionRetToLua = 1;    -- notify MiniCodeManager::doAction return the ret to lua
tMiniCode.tHatsFuncsForMsg = {};
tMiniCode.tHatsFuncsForMsgFinishStatus = {} -- mark message thread
tMiniCode.tHatsFuncsForFlag = {};
tMiniCode.tHatsFuncsForJSEvent = {};
tMiniCode.tAllThreads = {};
tMiniCode.tWaitInfinitySeqIDs = {};

local tMiniCodeEvents = {};
tMiniCodeEvents.tHatsFuncs = {};
tMiniCodeEvents.tHatsVarElement = {};
tMiniCodeEvents.tKeyDownHatsFuncs = {}; -- 当前帧按下 下一帧会清理
tMiniCodeEvents.tKeyUpHatsFuncs = {};   -- 当前帧弹起 下一帧会清理
tMiniCodeEvents.tKeyLongPressHatsFuncs = {};

-- 设置或获取变量操作, 给js调用
-- operate: "set" 设置
-- strType：变量类型，可为空，目前支持:String/List
-- strVarName：变量名
-- strVarValue：变量值，可为空
-- 返回值：成功返回0，失败为负数
tMiniCode.operateVar = function(operate, strType, strVarName, strVarValue)
  -- 设置变量
  local ret = -1;
  if operate == "set" then
    -- 处理Number跟String类型
    if strType == "String" then
      -- 转换参数值类型
      local varValue = JSON:decode(strVarValue);
      -- 赋值，使用全局变量赋值才能影响到lua那边的变量
      if _G._tMiniCodeContentFromScratchJs_.tMiniCodeVars[strVarName] then
        _G._tMiniCodeContentFromScratchJs_.tMiniCodeVars[strVarName] = varValue;
        ret = 0;
      else
        ret = -2;
      end -- if-else end
    end -- String end

    -- 处理List类型
    if strType == "List" then
      -- 反序列化List
      local deseriTab = JSON:decode(strVarValue);
      -- 赋值，使用全局变量赋值才能影响到lua那边的变量
      -- 同步列表时采用信任js的策略：如果变量不存在则创建再赋值
      _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists[strVarName] = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists[strVarName] or {};
      _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists[strVarName] = deseriTab;
      ret = 0;
    end

  end -- operate == "set" if end

  -- 操作码无效
  return ret;
end

-- 描述：同步lua变量到js
-- 参数：name 变量名字 | value 变量值 | varType 变量类型
-- 返回：无
tMiniCode.variableChanged = function(name, value, vartype)
  vartype = vartype or "String"
  -- 处理普通变量的值为Table
  if vartype == "String" then
    if type(value) == "table" then
      value = JSON:encode(value);
    end
    tMiniCode.miniCodeCallBack(-30, JSON:encode({0, vartype, name, value}));
    return;
  end
  -- 列表的话要序列化
  if vartype == "List" then
    local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
    tMiniCodeLists[name] = tMiniCodeLists[name] or {};
    value = JSON:encode(tMiniCodeLists[name]);
    tMiniCode.miniCodeCallBack(-30, JSON:encode({0, vartype, name, value}));
  end
end

-- 描述：序列化table
-- 参数：decollator为分隔符
-- 返回：字符串
tMiniCode.serializeTable = function(tab, decollator)
  -- 处理非法输入情况
  if not tab or (type(tab) ~= 'table') then
    return "";
  end

  decollator = decollator or ''
  local strTab = '';
  local tabNumber = #tab;
  -- 处理空表情况
  if tabNumber == 0 then
    return "";
  end

  strTab = tab[1]
  -- 序列化处理只有1个成员的table
  if tabNumber == 1 then
    return tostring(strTab);
  end
  -- 序列化处理有2个或以上的成员的table
  for i = 2, tabNumber do
    strTab = strTab .. decollator .. tab[i];
  end
  return strTab;
end

-- 描述：反序列化table
-- 参数：decollator为分隔符
-- 返回：table
tMiniCode.deserializeTable = function(strTab, decollator)
  -- 处理非法输入情况
  if (not decollator) or (type(strTab) ~= 'string') then
    return {};
  end
  local resTab = {};
  string.gsub(strTab, '[^'..decollator..']+', function(w) table.insert(resTab, w) end )
  return resTab;
end

tMiniCode.tostring = function(value, indent, vmap)
    --{{{
    local str = ''
    indent = indent or ''
    vmap = vmap or {}

    if (type(value) ~= 'table') then
        if (type(value) == 'string') then
            return value;
        else
            str = tostring(value)
        end
    else
        if type(vmap) == 'table' then
            if vmap[value] then return '('..tostring(value)..')' end
            vmap[value] = true
        end
        local auxTable = {}
        local iauxTable = {}
        local iiauxTable = {}
        for i, v in pairs(value) do
            if type(i) == 'number' then
                if i == 0 then
                    table.insert(iiauxTable, i)
                else
                    table.insert(iauxTable, i)
                end
            else
                table.insert(auxTable, i)
            end
        end 

        table.sort(iauxTable)

        str = str..'{'
        local separator = ""
        local entry = ""
        local barray = true
        local kk,vv
        for i, k in ipairs (iauxTable) do 
            if i == k and barray then
                entry = tMiniCode.tostring(value[k], indent, vmap)
                str = str..separator..indent..entry
                separator = ","
            else
                barray = false
                table.insert(iiauxTable, k)
            end
        end 
        for i, fieldName in ipairs (iiauxTable) do 
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-")) then kk = '["'..kk..'"]' end 
            entry = kk .. " = " .. tMiniCode.tostring(value[fieldName],indent,vmap)

            str = str..separator..indent..entry
            separator = ","
        end 
        for i, fieldName in ipairs (auxTable) do 
            kk = tostring(fieldName)
            if type(fieldName) == "number" then kk = '['..kk.."]" end 
            if type(fieldName) == "string" and (fieldName:match("%.") or fieldName:match("-"))then kk = '["'..kk..'"]' end 

            vv = value[fieldName]
            entry = kk .. " = " .. tMiniCode.tostring(value[fieldName],indent,vmap)


            str = str..separator..indent..entry
            separator = ","
        end 
        str = str..indent..'}'
    end
    return str
    --}}}
end

tMiniCode.isSameTab = function(tab1, tab2)
  local count1 = 0;
  for k,v in pairs(tab1) do
    count1 = count1 + 1;
    local v2 = tab2[k];
    if v2 and type(v2) == type(v) then
      if type(v) ~= 'table' then
        if v ~= v2 then
          return false;
        end
      else
        return tMiniCode.isSameTab(v, v2);
      end
    else
      return false;
    end
  end
  local count2 = 0;
  for k,v in pairs(tab2) do
    count2 = count2 + 1;
  end
  return count1 == count2;
end

tMiniCode.isSameValue = function(val1, val2)
  if type(val1) ~= type(val2) then
    return false;
  end
  if type(val1) == 'table' then
    return tMiniCode.isSameTab(val1, val2);
  end

  return val1 == val2;
end

tMiniCode.charsize = function(ch)
    if not ch then return 0
    elseif ch >=252 then return 6
    elseif ch >= 248 and ch < 252 then return 5
    elseif ch >= 240 and ch < 248 then return 4
    elseif ch >= 224 and ch < 240 then return 3
    elseif ch >= 192 and ch < 224 then return 2
    elseif ch < 192 then return 1
    end
end

tMiniCode.utf8len = function(str)
    str = tostring(str);
    if not str then
      return 0;
    end
    local len = 0
    local aNum = 0
    local hNum = 0
    local currentIndex = 1
    while currentIndex <= #str do
        local char = string.byte(str, currentIndex)
        local cs = tMiniCode.charsize(char)
        currentIndex = currentIndex + cs
        len = len +1
        if cs == 1 then
            aNum = aNum + 1
        elseif cs >= 2 then
            hNum = hNum + 1
        end
    end
    return len, aNum, hNum
end

tMiniCode.utf8sub = function(str, startChar, numChars)
    str, startChar, numChars = tostring(str), tonumber(startChar), tonumber(numChars);
    if startChar < 0 or startChar == 0 then
      return '';
    end
    if not (str and startChar and numChars) then
      return '';
    end
    local startIndex = 1
    while startChar > 1 do
        local char = string.byte(str, startIndex)
        startIndex = startIndex + tMiniCode.charsize(char)
        startChar = startChar - 1
    end

    local currentIndex = startIndex
    while numChars > 0 and currentIndex <= #str do
        local char = string.byte(str, currentIndex)
        currentIndex = currentIndex + tMiniCode.charsize(char)
        numChars = numChars - 1
    end
    return str:sub(startIndex, currentIndex - 1)
end

tMiniCode.utf8find = function(str, substr)
  str, substr = tostring(str), tostring(substr);
  if str and substr then
    return string.find(str, substr);
  end
  return false;
end

tMiniCode.mod = function(num1, num2)
  num1, num2 = tonumber(num1), tonumber(num2);
  if not (num1 and num2) then
    return nil;
  end
  if num2 == 0 then
    return nil;
  end
  return num1 % num2;
end

tMiniCode.round = function(num)
  num = tonumber(num);
  if not num then
    return nil;
  end
  if num >= 0 then
    return math.floor(num + 0.5);
  else
    local absNum = math.abs(num);
	local absceil = math.ceil(absNum);
    local ret = absNum + 0.5;
    if ret == absceil then
      return -absceil + 1;
    else
      return -math.floor(ret);
    end
  end
end

tMiniCode.mathop = function(op, num)
  num = tonumber(num);
  if not num then
    num = 0;
  end
  if op == 'abs' then
    return math.abs(num);
  elseif op == 'floor' then
    return math.floor(num);
  elseif op == 'ceiling' then
    return math.ceil(num);
  elseif op == 'sqrt' then
    return math.sqrt(num);
  elseif op == 'sin' then
    return math.sin(num);
  elseif op == 'cos' then
    return math.cos(num);
  elseif op == 'tan' then
    return math.tan(num);
  elseif op == 'asin' then
    return math.asin(num);
  elseif op == 'acos' then
    return math.acos(num);
  elseif op == 'atan' then
    return math.atan(num);
  elseif op == 'ln' then
    return math.log(num);
  elseif op == 'log' then
    return math.log(num)/math.log(10);
  elseif op == 'e ^' then
    return math.exp(num);
  elseif op == '10 ^' then
    return math.pow(10, num);
  end
  return 0;
end


tMiniCode.genOneTID = function()
  tMiniCode.nTID = tMiniCode.nTID + 1;
  return tMiniCode.nTID;
end

-- json to lua table
tMiniCode.jsonDecode = function (self, str)
  local ok, jsonLuaTab = pcall(JSON.decode, JSON, str)
  if ok and jsonLuaTab then
      return jsonLuaTab;
  end
  return nil;
end

tMiniCode.divide = function(num1, num2)
  num1, num2 = tMiniCode.tonumber(num1), tMiniCode.tonumber(num2);
  if num2 == 0 then
    return 0;
  else
    return num1/num2;
  end
end

tMiniCode.add = function(num1, num2)
  num1, num2 = tMiniCode.tonumber(num1), tMiniCode.tonumber(num2);
  return num1 + num2;
end

tMiniCode.subtract = function(num1, num2)
  num1, num2 = tMiniCode.tonumber(num1), tMiniCode.tonumber(num2);
  return num1 - num2;
end

tMiniCode.multiply = function(num1, num2)
  num1, num2 = tMiniCode.tonumber(num1), tMiniCode.tonumber(num2);
  return num1 * num2;
end

-- 转换变量，准备比较，与编辑模式对齐
-- 返回字符串或者数字
tMiniCode.convertVar = function(var)
  local varType = type(var);
  local convertRes = var;

  if (varType == 'table') then
    if (#var == 1) then
      convertRes = tonumber(var[1]);
      convertRes = convertRes or var[1];
    else
      convertRes = tMiniCode.serializeTable(var);
    end
  end

  return convertRes;
end

tMiniCode.compare = function(op, var1, var2)
  -- 转换变量，主要针对table变量
  var1, var2 = tMiniCode.convertVar(var1), tMiniCode.convertVar(var2);
  -- 其中一个为字符串，则都转成字符串再比较
  if type(var1) == 'string' or type(var2) == 'string' then
    var1 = tostring(var1);
    var2 = tostring(var2);
  end

  if op == 'equals' then
    return var1 == var2;
  elseif op == 'ne' then
    return var1 ~= var2;
  elseif op == 'lt' then
    return var1 < var2;
  elseif op == 'lte' then
    return var1 <= var2;
  elseif op == 'gt' then
    return var1 > var2;
  elseif op == 'gte' then
    return var1 >= var2;
  else
    return false;
  end
end

tMiniCode.tonumber = function(n)
  local n1 = tonumber(n);
  return n1 and n1 or 0;
end

tMiniCode.tonumberP = function(tPos)
  if #tPos == 3 then
    return {tMiniCode.tonumber(tPos[1]), tMiniCode.tonumber(tPos[2]), tMiniCode.tonumber(tPos[3])};
  elseif #tPos == 1 then
    if type(tPos[1]) == 'string' then
      local posStr = tPos[1];
      local tTab = {};
      string.gsub(posStr, '[^_,]+', function(w) table.insert(tTab, w) end)
      if #tTab == 3 then
        return {tMiniCode.tonumber(tTab[1]), tMiniCode.tonumber(tTab[2]), tMiniCode.tonumber(tTab[3])};
      end
    end
  end
  return nil;
end

tMiniCode.posToStr = function(tPos)
  if tPos and #tPos == 3 then
    local x = tMiniCode.tonumber(tPos[1]);
    local y = tMiniCode.tonumber(tPos[2]);
    local z = tMiniCode.tonumber(tPos[3]);
    return tostring(x)..','..tostring(y)..','..tostring(z);
  end

  return '-999,0,-999';
end

tMiniCode.initListTable = function()
  -- tMiniCodeLists = {};
end

-- 第二个返回值专用于输出使用
tMiniCode.getListContents = function(name)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return '';
  end
  local allSingleLetters = true;
  local theList = tMiniCodeLists[name];
  if type(theList) ~= 'table' then
    return '';
  end
  for i = 1, #theList do
      local strMember = tostring(theList[i]);
      if not (#strMember == 1) then
      allSingleLetters = false;
      break;
    end
  end
  local ret = '';
  local retWithSpace = '';
  if allSingleLetters then
    local strList = tMiniCode.serializeTable(theList);
    ret = tonumber(strList);
    ret = ret or strList;
    retWithSpace = ret;
  else
    for i = 1, #theList do
      ret = ret .. tostring(theList[i]);
      retWithSpace = retWithSpace .. tostring(theList[i]);
      if i ~= #theList then
        retWithSpace = retWithSpace .. ' ';
      end
    end
  end
  return ret, retWithSpace;
end

tMiniCode.addToList = function(name, item)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] or type(tMiniCodeLists[name]) ~= 'table' then
    tMiniCodeLists[name] = {};
  end
  local theList = tMiniCodeLists[name];
  table.insert(theList, item);
  tMiniCode.variableChanged(name, "", "List");
end

local tCast = {
  LIST_ALL = -1,
  LIST_INVALID = -2,
}

tMiniCode.toListIndex = function(index, length)
  if type(index) == 'string' then
    if index == 'all' then
      return tCast.LIST_ALL;
    elseif index == 'last' then
      if length > 0 then
        return length;
      end
      return tCast.LIST_INVALID;
    elseif index == 'random' or index == 'any' then
      if length > 0 then
        return math.random(1, length);
      end
      return tCast.LIST_INVALID;
    end
  end
  index = tMiniCode.tonumber(index);
  if index < 1 or index > length then
    return tCast.LIST_INVALID;
  end
  return index;
end

tMiniCode.deleteOfList = function(name, index)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return;
  end
  local theList = tMiniCodeLists[name];
  index = tMiniCode.toListIndex(index, #theList);
  if (index == tCast.LIST_INVALID) then
    return;
  elseif (index == tCast.LIST_ALL) then
    tMiniCodeLists[name] = {};
    return;
  end
  table.remove(theList, index);
  tMiniCode.variableChanged(name, "", "List");
end

tMiniCode.deleteAllOfList = function(name)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return;
  end
  tMiniCodeLists[name] = {};
  tMiniCode.variableChanged(name, "", "List");
end

tMiniCode.insertAtList = function(name, index, item)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] or type(tMiniCodeLists[name]) ~= 'table' then
    tMiniCodeLists[name] = {};
  end
  local theList = tMiniCodeLists[name];
  index = tMiniCode.toListIndex(index, #theList + 1);
  if index == tCast.LIST_INVALID or index == tCast.LIST_ALL then
    return;
  end
  table.insert(theList, index, item);
  tMiniCode.variableChanged(name, "", "List");
end

tMiniCode.replaceItemOfList = function(name, index, item)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return;
  end
  local theList = tMiniCodeLists[name];
  index = tMiniCode.toListIndex(index, #theList);
  if index == tCast.LIST_INVALID or index == tCast.LIST_ALL then
    return;
  end
  theList[index] = item;
  tMiniCode.variableChanged(name, "", "List");
end

tMiniCode.getItemOfList = function(name, index)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return '';
  end
  local theList = tMiniCodeLists[name];
  index = tMiniCode.toListIndex(index, #theList);
  if index == tCast.LIST_INVALID or index == tCast.LIST_ALL then
    return '';
  end
  return theList[index];
end

tMiniCode.getItemNumOfList = function(name, item)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return 0;
  end
  local theList = tMiniCodeLists[name];
  for i = 1, #theList do
    if tMiniCode.isSameValue(theList[i], item) then
      return i;
    end
  end
  return 0;
end

tMiniCode.lengthOfList = function(name)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return 0;
  end
  local theList = tMiniCodeLists[name];
  return #theList;
end

tMiniCode.listContainsItem = function(name, item)
  local tMiniCodeLists = _G._tMiniCodeContentFromScratchJs_.tMiniCodeLists;
  if not tMiniCodeLists[name] then
    return false;
  end
  local theList = tMiniCodeLists[name];
  for i = 1, #theList do
    if tMiniCode.isSameValue(theList[i], item) then
      return true;
    end
  end
  return false;
end


tMiniCode.roleInsts = {};

tMiniCode.times = function(executor, condition, afterExecutor, canGoOn, defaultData, thread)
  local _result = defaultData;
  local f = nil;
  local actualExecutor = function ()
    local ret;
    ret,  _result = executor(_result, condition);
    if thread._stop then
      return false;
    end
    if ret then
      condition = afterExecutor(condition);
      if canGoOn(condition) then
        return f();
      end
      return ret;
    else
      return ret;
    end
  end
  f = actualExecutor;
  return actualExecutor();
end

tMiniCode.arrConcat = function(tab1, tab2)
  local tabRet = {};
  for i = 1, #tab1 do
    tabRet[#tabRet + 1] = tab1[i];
  end
  for i = 1, #tab2 do
    tabRet[#tabRet + 1] = tab2[i];
  end
  return tabRet;
end

tMiniCode.jimuLuaReflectToJs = function(jimuType, ...)
  if tMiniCode._stop then
	return;
  end
  threadpool:wait(1); --js反射命令每一条都有1s耗时，用于暂时解决实际游戏开始与js转玩法时间不同步问题
  local args = { 0, jimuType, ... };
  miniStub.jimuLuaReflectToJs(JSON:encode(args));
end

tMiniCode.doAction = function(nSeq, JsonStr, nSeq1)
  if tMiniCode._stop then
    return '[1]';
  end
  return miniStub.doAction(nSeq, JsonStr, nSeq1);
end

tMiniCode.miniCodeCallBack = function(nSeq, JsonStr)
	if tMiniCode._stop then
		return;
	end
	return miniStub.miniCodeCallBack(nSeq, JsonStr);
end

--tMiniCode.__dev_to_game_call__ = function(serviceName, mothedName, JsonStr)
--  if tMiniCode._stop then
--    return '[1]';
--  end
--  return __dev_to_game_call__(serviceName, mothedName, JsonStr);
--end

tMiniCode.placeBlock = function(roleInstID, blockId, x, y, z, hasMove, orientation)
  local hasMove = hasMove or 0;
  local orientation = orientation or 0;
  local retStr = tMiniCode.doAction(-1, JSON:encode({"PlaceBlock", roleInstID, x, y, z, blockId, hasMove, orientation}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.deleteBlock = function(x, y, z)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"DelBlock", x, y, z}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.rotate = function (roleInstID, degree)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"rotate", roleInstID, degree}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  -- 同步朝向信息给js
  tMiniCode.doAction(-1, JSON:encode({"notifyfaceYawChanged", roleInstID}), tMiniCode.doActionRetToLua);
  return tRet[1] == 0;
end

tMiniCode.setRoleSpeed = function (roleInstID, speed)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setMoveSpeed", roleInstID, speed}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setRolePosition = function (roleInstID, x, y, z)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setPosition", roleInstID, x, y, z}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.checkPositionAvailable = function(roleInstID, x, y, z, blockId)
  local jsonStr = JSON:encode({"checkPositionAvailable", roleInstID, x, y, z});
  if (nil ~= blockId) then
    jsonStr = JSON:encode({"checkPositionAvailable2", roleInstID, x, y, z, blockId});
  end
  local retStr = tMiniCode.doAction(-1, jsonStr, tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.threadStart = function(_tid, thread)
  thread._id = _tid;
  tMiniCode.tAllThreads[_tid] = thread;
  miniStub.setJimuRunning(true);
end

tMiniCode.threadStoped = function(thread)
  thread._stoped = true;
  for k,v in pairs(tMiniCode.tAllThreads) do
    if not v._stoped then
      return;
    end
  end
  miniStub.setJimuRunning(false);
end

tMiniCode.canRunNext = function(thread)
  if thread._stop then 
    tMiniCode.threadStoped(thread); 
    return false; 
  end
  return true;
end

tMiniCode.isThreadRuning = function(tid)
  local thread = tMiniCode.tAllThreads[tid];
  return thread and (not thread._stoped);
end

tMiniCode.RunLastIfScript = function(call_back)
  for k,v in pairs(tMiniCode.tAllThreads) do
    if not v._stoped then
      return;
    end
  end
  local tabs = tMiniCodeEvents.tHatsVarElement['Game_Start'];
  if call_back and tabs and table.getn(tabs) > 0 then
    print('>>>>>>>>>>>>>>>>> RunLastIfScript')
    call_back()
  end
end

tMiniCode.notifyThreadForMsg = function(msg)
  if tMiniCode.tHatsFuncsForMsg[msg] then
    for i = 1, #tMiniCode.tHatsFuncsForMsg[msg] do
      local tf = tMiniCode.tHatsFuncsForMsg[msg][i];
      local f = tf[1];
	  local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
	  if f then
        f(nil, tid);			
	  end
    end
  end
end

tMiniCode.waitInfinity = function(nSeqIDWait)
  tMiniCode.tWaitInfinitySeqIDs[nSeqIDWait] = 1;
  local waitRet = threadpool:wait(nSeqIDWait, 10000, tick);
  tMiniCode.tWaitInfinitySeqIDs[nSeqIDWait] = nil;
  return waitRet;
end

tMiniCode.notifyThreadForMsgAndWait = function(msg)
  if tMiniCode.tHatsFuncsForMsg[msg] then
    local nSeqIDWait = gen_gid();
    local tFinishied = {};
    local notifyFinishi = function(index)
      --print('minicodedebug notifyFinishi', msg, index)
      tFinishied[index] = 1;
      local bAllFini = true;
      for i = 1, #tMiniCode.tHatsFuncsForMsg[msg] do
        --print('minicodedebug notifyFinishi tFinishied i', msg, i, tFinishied[i]);
        if not tFinishied[i] then
          bAllFini = false;
          break;
        end
      end
      --print('minicodedebug notifyFinishi', msg, index, bAllFini, tFinishied, nSeqIDWait)
      if bAllFini then
        threadpool:notify(nSeqIDWait);
      end
    end

    for i = 1, #tMiniCode.tHatsFuncsForMsg[msg] do
      local tf = tMiniCode.tHatsFuncsForMsg[msg][i];
      local f = tf[1];
	  local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
      if f then
        f(function()
          notifyFinishi(i);
        end, tid);
      end
    end
    --print('minicodedebug notifyFinishi wait', nSeqIDWait);
    local bAllFini = true;
    for i = 1, #tMiniCode.tHatsFuncsForMsg[msg] do
      if not tFinishied[i] then
        bAllFini = false;
        break;
      end
    end
    if not bAllFini then
      tMiniCode.waitInfinity(nSeqIDWait);
    end
    --print('minicodedebug notifyFinishi wait ok', nSeqIDWait, bAllFini);
  end
end

tMiniCode.checkMessageThreadAllFinish = function(msg)
  tMiniCode.tHatsFuncsForMsgFinishStatus[msg] = tMiniCode.tHatsFuncsForMsgFinishStatus[msg] or {};
  if #tMiniCode.tHatsFuncsForMsg[msg] == #tMiniCode.tHatsFuncsForMsgFinishStatus[msg] then
    tMiniCode.tHatsFuncsForMsgFinishStatus[msg] = {} -- reset status
    return 1;
  end
  return 0;
end

tMiniCode.registerHatForMsg = function(msg, func)
  tMiniCode.tHatsFuncsForMsg[msg] = tMiniCode.tHatsFuncsForMsg[msg] or {};
  table.insert(tMiniCode.tHatsFuncsForMsg[msg], {func});
end

tMiniCode.registerHatForFlag = function(func)
  table.insert(tMiniCode.tHatsFuncsForFlag, {func});
end

tMiniCode.registerHatForJSEvent = function(strEventName, func)
  tMiniCode.tHatsFuncsForJSEvent[strEventName] = tMiniCode.tHatsFuncsForJSEvent[strEventName] or {};
  table.insert(tMiniCode.tHatsFuncsForJSEvent[strEventName], {func});
end

tMiniCode.positionAdd = function(tPos1, tPos2)
  tPos1 = tMiniCode.tonumberP(tPos1);
  tPos2 = tMiniCode.tonumberP(tPos2);
  if tPos1 and tPos2 then
    return {tPos1[1] + tPos2[1], tPos1[2] + tPos2[2], tPos1[3] + tPos2[3]};
  else
    return {-999,0,-999};
  end
end

tMiniCode.random = function(num1, num2)
  local min = num1 < num2 and num1 or num2;
  local max = num1 < num2 and num2 or num1;
  return math.random(min, max)
end

tMiniCode._and = function(num1, num2)
  return num1 and num2;
end

tMiniCode._or = function(num1, num2)
  return num1 or num2;
end

tMiniCode._not = function(num1)
  return not num1;
end

tMiniCode.join = function(str1, str2)
  return tostring(str1)..tostring(str2);
end

tMiniCode.positionRandom = function(tPos1, tPos2)
  tPos1 = tMiniCode.tonumberP(tPos1);
  tPos2 = tMiniCode.tonumberP(tPos2);
  if tPos1 and tPos2 then
    local min1 = tPos1[1] < tPos2[1] and tPos1[1] or tPos2[1];
    local max1 = tPos1[1] < tPos2[1] and tPos2[1] or tPos1[1];

    local min2 = tPos1[2] < tPos2[2] and tPos1[2] or tPos2[2];
    local max2 = tPos1[2] < tPos2[2] and tPos2[2] or tPos1[2];

    local min3 = tPos1[3] < tPos2[3] and tPos1[3] or tPos2[3];
    local max3 = tPos1[3] < tPos2[3] and tPos2[3] or tPos1[3];

    return {math.random(min1, max1), math.random(min2, max2), math.random(min3, max3)};
  else
    return {-999,0,-999};
  end
end

tMiniCode.placeBlocksAtLine = function(roleInstID,startPosStr,endPosStr,blockID,targetBlockID,orientation)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"placeBlocksAtLine", roleInstID, startPosStr,endPosStr,blockID,targetBlockID,orientation}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.placeBlocksAtCube = function(roleInstID, startPosStr,endPosStr,blockID,targetBlockID,orientation,genType)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"placeBlocksAtCube", roleInstID, startPosStr,endPosStr,blockID,targetBlockID,orientation,genType}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.placeBlocksAtCircle = function(roleInstID, posStr,radius,blockID,targetBlockID,circleDir,orientation,genType)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"placeBlocksAtCircle", roleInstID, posStr,radius,blockID,targetBlockID,circleDir,orientation,genType}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.placeBlocksAtSphere = function(roleInstID, posStr,radius,blockID,targetBlockID,orientation,genType)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"placeBlocksAtSphere", roleInstID, posStr,radius,blockID,targetBlockID,orientation,genType}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.replaceBlocksAtCube = function(roleInstID, startPosStr,endPosStr,blockID,targetBlockID,orientation)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"replaceBlocksAtCube", roleInstID, startPosStr,endPosStr,blockID,targetBlockID,orientation}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.copyBlocks = function(roleInstID, startPosStr, endPosStr, targetPosStr, mode)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"copyBlocks", roleInstID, startPosStr,endPosStr,targetPosStr,mode}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.saveBlocks = function(roleInstID, startPosStr, endPosStr, index)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"saveBlocks", roleInstID, startPosStr, endPosStr, index}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.recoveryBlocks = function(roleInstID, startPosStr, index)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"recoveryBlocks", roleInstID, startPosStr, index}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setMonster = function(monsterID, x, y, z, number)
  -- local retStr = tMiniCode.__dev_to_game_call__("world", "spawnMob", JSON:encode({x + 0.5, y, z + 0.5, monsterID, number}));
  local nRet = World:spawnCreature(x, y, z, monsterID, number);
  return nRet == 0;
end

tMiniCode.checkIsBlockExist = function(x, y, z, blockID)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"checkIsBlockExist", x, y, z, blockID}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.sendMessageChat = function(msg)
  msg = tMiniCode.tostring(msg);
  --local retStr = tMiniCode.__dev_to_game_call__("chat", "sendChat", JSON:encode({msg, 1, CurMainPlayer and CurMainPlayer:getUin() or 1}));
  local retGetPlayerUin,uin = Player:getMainPlayerUin();
  if retGetPlayerUin ~= ErrorCode.OK then
    uin = 1;
  end  
  local nRet = Chat:sendSystemMsg(msg, uin);
  tMiniCode.cb_chat(uin, msg);
  return nRet == 0;
end

tMiniCode.sendMessageTitle = function(msg, tableMsg)

  msg = tableMsg and tableMsg or msg;
  msg = tMiniCode.tostring(msg);
  --local retStr = tMiniCode.__dev_to_game_call__("player", "notifyGameInfo2Self", JSON:encode({CurMainPlayer and CurMainPlayer:getUin() or 1, msg}));
  local retGetPlayerUin,uin = Player:getMainPlayerUin();
  if retGetPlayerUin ~= ErrorCode.OK then
    uin = 1;
  end  
  local nRet = Player:notifyGameInfo2Self(uin, msg);
  return nRet == 0;
end

tMiniCode.setRoleAnimation = function(roleInstID, animation)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"playAni", roleInstID, animation}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setWeather = function(type)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setGameRule", 3, type, 0}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setTime = function(time)
  -- local retStr = tMiniCode.doAction(-1, JSON:encode({"setGameRule", 1, 8, time}), tMiniCode.doActionRetToLua);
  -- local tRet = JSON:decode(retStr);
  -- return tRet[1] == 0;

  World:setHours(tonumber(time))
end

tMiniCode.setGravity = function(gravity)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setGameRule", 8, 23, gravity}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.mobileSetViewUseful = function(bSwitch)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"mobileSetViewUseful", bSwitch}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setPlayerAttr = function(attr, bSwitch)
  if attr == -1 then
    tMiniCode.mobileSetViewUseful(bSwitch);
  end
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setPlayerAttr", attr, bSwitch}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.getPlayerAttr = function(playerId, attr)
  local result,value=Player:getAttr(playerId,attr)
  if result == ErrorCode.OK then
    return value
  end
end

tMiniCode.getCreatureAttr = function(creatureId, attr)
  local result , value = Creature:getAttr(creatureId, attr)
  if result == ErrorCode.OK then
    return value
  end
end

tMiniCode.clearActorsWithId = function(actorId, bKill)
  Actor:clearActorWithId(actorId, bKill)
end

tMiniCode.endGame = function(state)
  tMiniCode.miniCodeCallBack(-25, JSON:encode({0, 0, state})); -- PC端web不处理-25
  local retStr = tMiniCode.doAction(-1, JSON:encode({"endGame", state}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.setTimerVisible = function(isVisible)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"setTimerVisible", isVisible}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.startTimer = function(_type, _time)
  local retStr = tMiniCode.doAction(-1, JSON:encode({"startTimer", _type, _time}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.playEffectNew = function(pos, effectId, scale, _type)
  pos = tMiniCode.tonumberP(pos);
  local x,y,z = pos[1], pos[2], pos[3];
  local retStr = tMiniCode.doAction(-1, JSON:encode({"playEffectNew", x,y+7,z,effectId,scale,_type}), tMiniCode.doActionRetToLua);
  local tRet = JSON:decode(retStr);
  return tRet[1] == 0;
end

tMiniCode.checkPlayerTeam = function(playerId, teamId)
  if (type(playerId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  teamId = tMiniCode.tonumber(teamId);
  local result, value = Player:getTeam(playerId);
  -- print('checkPlayerTeam: 玩家'..playerId..' 队伍为'..value);
  local ret = false;
  if (ErrorCode.OK == result) then
    if (value == teamId) then
      ret = true;
    end;
  end;
  return ret;
end

tMiniCode.checkCreatureType = function(cId, cType)
  local ret = false;
  if (type(cId) ~= 'number') then
    return false;
  end
  cId = tMiniCode.tonumber(cId);
  cType = tMiniCode.tonumber(cType);
  local result, actorid = Creature:getActorID(cId);
  if (ErrorCode.OK == result) then
    --print('checkCreatureType: 生物'..cId..' 类型为'..actorid..' cType='..cType);
    if (actorid == cType) then
      ret = true;
    end;
  end
  return ret;
end

tMiniCode.getTeamPlayerNum = function(teamId, alive)
  local ret = 0;
  local _alive = 2;
  if (nil ~= alive) then
    _alive = alive;
  end
  teamId = tMiniCode.tonumber(teamId);
  local result, num = Team:getTeamPlayerNum(teamId, _alive);
  -- print('getTeamPlayerNum: 队伍'..teamId..' 中有'..num..'人');
  if (ErrorCode.OK == result) then
    ret = num;
  end;
  return ret;
end

tMiniCode.randomOnePlayer = function(alive)
  if not alive or type(alive) ~= 'number' then
    return alive;
  end

  local result, playerId =World:randomOnePlayer(alive);
  if not result then
    return false 
  end

  return playerId
end

tMiniCode.getPlayerPositionForAxis = function(playerId, axis)
  if (type(playerId) ~= 'number') then
    return '';
  end
  axis = axis or 'all';
  playerId = tMiniCode.tonumber(playerId);
  local result, x, y, z = Actor:getPosition(playerId);
  -- print('getPlayerPositionForAxis: x='..x..' y='..y..' z='..z..' need get axis is '..axis);
  x = math.floor(x);
  y = math.floor(y -7);
  z = math.floor(z);
  local strategies = {
    x = x,
    y = y,
    z = z,
    all = {
      x = x,
      y = y,
      z = z,
    }
  };
  -- print(strategies);
  return type(strategies[axis]) == 'table' and table.unpack(strategies[axis]) or strategies[axis];
end

tMiniCode.setPlayerTeam = function(playerId, teamId)
  if (type(playerId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  teamId = tMiniCode.tonumber(teamId);
  -- print('setPlayerTeam: 设置玩家'..playerId..' 为队伍'..teamId);
  local result = Player:setTeam(playerId, teamId);
  if (ErrorCode.OK == result) then
    return true;
  end;
  return false;
end

tMiniCode.addToPlayerBackpack = function(playerId, itemId, num, prioritytype)
  if (type(playerId) ~= 'number') then
    return false;
  end
  if (type(itemId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  itemId = tMiniCode.tonumber(itemId);
  num = tMiniCode.tonumber(num);
  prioritytype = tMiniCode.tonumber(prioritytype);
  local result = Player:gainItems(playerId, itemId, num, prioritytype);
  if (ErrorCode.OK == result) then
    tMiniCode.setPlayerBackpackPriority(prioritytype)
    return true;
  end
  return false;
end

tMiniCode.setPlayerBackpackPriority = function(prioritytype)
  -- 快捷栏优先
  if prioritytype ~= 1 then
    return 
  end

  miniStub.setPlayerBackpackPriority(prioritytype)
end

tMiniCode.setPlayerAttributeValue = function(playerId, attrtype, value)
  if (type(playerId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  attrtype = tMiniCode.tonumber(attrtype);
  local result = Player:setAttr(playerId, attrtype, value);
  if (ErrorCode.OK == result) then
    return true;
  end
  return false;
end

tMiniCode.addPlayBuffer = function(objId, buffId, buffLv, nTime)
  if (type(objId) ~= 'number') then
    return false;
  end
  objId = tMiniCode.tonumber(objId);
  buffId = tMiniCode.tonumber(buffId);
  buffLv = tMiniCode.tonumber(buffLv);
  local result = Actor:addBuff(objId, buffId, buffLv, nTime * 20); -- 迷你世界逻辑时间*20
  -- print('addPlayBuffer: objId=', objId, buffId, buffLv, nTime);
  if (ErrorCode.OK == result) then
    return true;
  end
  return false;
end

tMiniCode.setPlayerPosition = function(objId, tPos)
  if (type(objId) ~= 'number') then
    return false;
  end
  tPos = tMiniCode.tonumberP(tPos);
  if tPos then
    local x, y, z = tPos[1], tPos[2], tPos[3];
    objId = tMiniCode.tonumber(objId);
    -- print('setPlayerPosition: x='..x..' y='..y..' z='..z);
    local result = Player:setPosition(objId, x, y + 7, z);
    if (ErrorCode.OK == result) then
      return true;
    end
  end
  return false;
end

tMiniCode.notifyGameInfo2Self = function(playerId, info)
  if (type(playerId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  local result = Player:notifyGameInfo2Self(playerId, info);
  if (ErrorCode.OK == result) then
    return true;
  end
  return false;
end

tMiniCode.setTeamResults = function(teamId, result)
  local res = Team:setTeamResults(tMiniCode.tonumber(teamId), tMiniCode.tonumber(result));
  if (ErrorCode.OK == res) then
    Game:doGameEnd(nil);
    return true;
  end
  return false;
end

tMiniCode.getRolePositionForAxisById = function(index, axis)
  print('>>>>>>>>>>>>>>>>>>>>>', index, axis)
  local _roleInst = tMiniCode.roleInsts[index];
  if (type(_roleInst) ~= 'table') then
    return 0;
  end
  return _roleInst:getRolePositionForAxis(axis);
end

tMiniCode.setRolePosAndDirection = function(index, tPos, direction)
  if (0 == index) then  -- 主角
    tPos = tMiniCode.tonumberP(tPos);
    tMiniCode.setRolePosition(index, tPos[1], tPos[2] + 7, tPos[3]);
    local retStr = tMiniCode.doAction(-1, JSON:encode({"setPlayerDirection", direction}), tMiniCode.doActionRetToLua);
    local tRet = JSON:decode(retStr);
    return tRet[1] == 0;
  end
  local _roleInst = tMiniCode.roleInsts[index];
  if (type(_roleInst) ~= 'table') then
    return false;
  end
  return _roleInst:setposSetdirection(tPos, direction);
end

-- 需要手动调用api清理已经创建的区域
tMiniCode.clearAreas = function()
  for _, areaData in ipairs(tMiniCode.tReadyRegisterAreas) do
    Area:destroyArea(areaData.areaid)
  end
  tMiniCode.tReadyRegisterAreas = {}
end

tMiniCode.addTeamScore = function(teamId, score)
  if (type(teamId) ~= 'number') then
    return false;
  end
  teamId = tMiniCode.tonumber(teamId);
  score = tMiniCode.tonumber(score);
  return Team:addTeamScore(teamId, score);
end

tMiniCode.actEquipUpByEquipID = function(playerId, equipid)
  if (type(playerId) ~= 'number') then
    return false;
  end
  if (type(equipid) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  equipid = tMiniCode.tonumber(equipid);
  return Backpack:actEquipUpByResID(playerId, equipid);
end

-- actor: 1 播放 2 停止
tMiniCode.playStopBodyEffect = function(objId, _action, typeId)
  if (type(objId) ~= 'number') then
    return false;
  end
  objId = tMiniCode.tonumber(objId);
  typeId = tMiniCode.tonumber(typeId);
  _action = tMiniCode.tonumber(_action);
  if (_action == 1) then
    return Actor:playBodyEffectById(objId, typeId, 1);
  end
  return Actor:stopBodyEffectById(objId, typeId);
end

tMiniCode.setRevivePoint = function(playerId, tPos)
  if (type(playerId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  tPos = tMiniCode.tonumberP(tPos);
  return Player:setRevivePoint(playerId, tPos[1], tPos[2] + 7, tPos[3]);
end

tMiniCode.tryNavigationToPos = function(objId, tPos)

threadpool:work(function()
    if (type(objId) ~= 'number') then
      return false;
    end

    threadpool:wait(0.5);--这个延时必须有，否则创建出生物瞬间不在地面上导致无法寻路
    objId = tMiniCode.tonumber(objId);
    tPos = tMiniCode.tonumberP(tPos);
    local result = Actor:tryNavigationToPos(objId, tPos[1], tPos[2] + 7, tPos[3], true);
    if (ErrorCode.OK == result) then
      return true;
    end
    return false;
    end)
end

tMiniCode.setActorPosition = function(objId, tPos)
  if (type(objId) ~= 'number') then
    return false;
  end
  objId = tMiniCode.tonumber(objId);
  tPos = tMiniCode.tonumberP(tPos);
  local result = Actor:setPosition(objId, tPos[1], tPos[2] + 7, tPos[3]);
  if (ErrorCode.OK == result) then
    return true;
  end
  return false;
end

tMiniCode.setFaceYaw = function(objId, yaw)
  if (type(objId) ~= 'number') then
    return false;
  end
  objId = tMiniCode.tonumber(objId);
  yaw = tMiniCode.tonumber(yaw);
  return Actor:setFaceYaw(objId, 90 * yaw);
end

tMiniCode.killSelf = function(objId)
  if (type(objId) ~= 'number') then
    return false;
  end
  objId = tMiniCode.tonumber(objId);
  return Actor:killSelf(objId);
end

tMiniCode.setSkillCD = function(playerId, itemId, time)
  if (type(playerId) ~= 'number') then
    return false;
  end
  if (type(itemId) ~= 'number') then
    return false;
  end
  playerId = tMiniCode.tonumber(playerId);
  itemId = tMiniCode.tonumber(itemId);
  time = tMiniCode.tonumber(time);
  return Player:setSkillCD(playerId, itemId, time);
end

tMiniCode.spawnItem = function(itemId, tPos, num)
  if (type(itemId) ~= 'number') then
    return false;
  end
  itemId = tMiniCode.tonumber(itemId);
  tPos = tMiniCode.tonumberP(tPos);
  num = tMiniCode.tonumber(num);
  local result, objid = World:spawnItem(tPos[1], tPos[2] + 7, tPos[3], itemId, num);
  if (ErrorCode.OK == result) then
    return true;
  end
  return false;
end



-- 事件相关
tMiniCode.cb_Block_Add = function(param)
	--scriptsupport.minicode_cb(-15, '["Block_Add", '..param.blockid..']', 4);
	_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Block_Add", '..param.blockid..']');
end

tMiniCode.cb_Block_Remove = function(param)
	--scriptsupport.minicode_cb(-15, '["Block_Remove", '..param.blockid..']', 4);
	_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Block_Remove", '..param.blockid..']');
end

tMiniCode.cb_Actor_Die = function(param)
	local defIDRet, defID = scriptsupport.wrapper.stub.mob.getActorID(param.eventobjid);
	if defIDRet == 0 then
		--scriptsupport.minicode_cb(-15, '["Actor_Die", '..defID..']', 4);
		_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Actor_Die", '..defID..']');
	end
end

tMiniCode.cb_Player_UseItem = function(param)
	--itemid = 230,
	--byobjid = 0,
	--itemnum = -858993460,
	--actid = 0,
	--actorid = 0,
	--eventobjid = 637651031
  print('cb_Player_UseItem ', param);
	local ret, mainPlayerUin = scriptsupport.wrapper.stub.player.getMainPlayerUin();
	if ret == ErrorCode.OK then
		if mainPlayerUin == param.eventobjid then
      --scriptsupport.minicode_cb(-15, '["Player_UseItem", '..param.itemid..']', 4);
      --当主角使用物品
      _G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Player_UseItem", '..param.itemid..']');
    end
    --当玩家使用 物品
    _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("AnyPlayer_UseItem", {
      eventobjid = param.eventobjid,
      itemid = param.itemid,
    });
	end
end

-- cb_Player_MotionStateChange
tMiniCode.cb_Player_MotionStateChange = function(param)
	--print('cb_Player_MotionStateChange' ,param)
	--playermotion = 0,
	--toobjid = -1,
	--eventobjid = 1
	-- 1 行走 2 奔跑 不走这里触发， 改成 移动一格 来触发
	local ret, mainPlayerUin = scriptsupport.wrapper.stub.player.getMainPlayerUin();
	if ret == ErrorCode.OK then
		if mainPlayerUin == param.eventobjid and param.playermotion ~= 1 and param.playermotion ~= 2 then
			--scriptsupport.minicode_cb(-15, '["Player_MotionStateChange", '..param.playermotion..']', 4);
			_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Player_MotionStateChange", '..param.playermotion..']');
		end
	end
end

-- Player.MoveOneBlockSize
tMiniCode.cb_Player_MoveOneBlockSize = function(param)
	--print('cb_Player_MoveOneBlockSize' ,param)
	local ret, mainPlayerUin = scriptsupport.wrapper.stub.player.getMainPlayerUin();
	if ret == ErrorCode.OK then
		if mainPlayerUin == param.eventobjid then
			--scriptsupport.minicode_cb(-15, '["Player_MotionStateChange", 1]', 4);
			_G._tMiniCodeContentFromScratchJs_.SSEvent_CB('["Player_MotionStateChange", 1]');
		end
	end
end

tMiniCode.cb_AnyPlayer_Enter_Game = function(param)
  print('tMiniCode.cb_AnyPlayer_Enter_Game', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("AnyPlayer_Enter_Game", {eventobjid=param.eventobjid});
end

tMiniCode.cb_AnyPlayer_Leave_Game = function(param)
  print('tMiniCode.cb_AnyPlayer_Leave_Game', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("AnyPlayer_Leave_Game", {eventobjid=param.eventobjid});
end

tMiniCode.cb_Player_Die = function(param)
  print('tMiniCode.cb_Player_Die', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player_Die", {
    eventobjid = param.eventobjid,
    itemid = param.itemid,
  });
end

tMiniCode.cb_Player_ClickActor = function(param)
  print('tMiniCode.cb_Player_ClickActor', param, Actor:isMob(param.toobjid))

  if Actor:isMob(param.toobjid) ~= 0 then
    return 
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player_ClickActor", {
    eventobjid = param.eventobjid,
    targetactorid = param.targetactorid,
    toobjid = param.toobjid,
  });
end


tMiniCode.cb_Game_Start = function(param)
  print('tMiniCode.cb_Game_Start', param, tMiniCode.tAreas)

  tMiniCode.clearAreas()

  for idx, data in ipairs(tMiniCode.tAreas) do
    local begpos = {
      x = data.ext_data.start_x,
      y = data.ext_data.start_y,
      z = data.ext_data.start_z,
    }
    local endpos = {
      x = data.ext_data.end_x,
      y = data.ext_data.end_y,
      z = data.ext_data.end_z,
    }
    print(begpos, endpos)
    local result, areaid = Area:createAreaRectByRange(begpos, endpos)
    if not result then
      return 
    end
    data.areaid = areaid
    table.insert(tMiniCode.tReadyRegisterAreas, data)
  end
  tMiniCode.tAreas = {}
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Game_Start", {});
end

tMiniCode.cb_Player_ClickBlock = function(param)
  print('tMiniCode.cb_Player_ClickBlock', param)
  
  --将坐标还原为整数
  local click_pos_x = param.x - 0.5
  local click_pos_y = param.y - 0.5 - 6
  local click_pos_z = param.z - 0.5

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.ClickBlock", {
    _playerID = param.eventobjid,
    blockId = param.blockid,
    x = click_pos_x,
    y = click_pos_y,
    z = click_pos_z,
  });
end


tMiniCode.cb_Player_AddItem = function(param)
  print('Player.AddItem', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.AddItem", {
    _playerID = param.eventobjid,
    _itemID = param.itemid,
  });
end

tMiniCode.cb_Player_Revive = function(param)
  print('Player.Revive', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.Revive", {
    _playerID = param.eventobjid,
  });
end

tMiniCode.cb_Actor_Create = function(param)
  print('tMiniCode.Actor.Create', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Actor.Create", {
    _creatureID = param.eventobjid,
  });
end

tMiniCode.cb_Player_AreaIn = function(param)
  print('tMiniCode.Player.AreaIn', param, Actor:isPlayer(param.eventobjid))

  if Actor:isPlayer(param.eventobjid) ~= 0 then
    return 
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL("Player.AreaIn", param.areaid, {
    _creatureID = param.eventobjid,
  });
end


tMiniCode.cb_Player_AreaOut = function(param)
  print('cb_Player_AreaOut', param)

  if Actor:isPlayer(param.eventobjid) ~= 0 then
    return 
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL("Player.AreaOut", param.areaid, {
    playerId = param.eventobjid,
  });
end

tMiniCode.cb_Actor_Areain = function(param)
  print('tMiniCode.Actor.AreaIn', param, Actor:isPlayer(param.eventobjid))

  if Actor:isPlayer(param.eventobjid) == 0 then
    return 
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL("Actor.AreaIn", param.areaid, {
    _creatureID = param.eventobjid,
  });
end

tMiniCode.cb_DropItem_AreaIn = function(param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL("DropItem.AreaIn", param.areaid, {
    falling = param.itemid,
  });
end

tMiniCode.cb_DropItem_AreaOut = function(param)
  print('cb_DropItem_AreaOut', param, Actor:isPlayer(param.eventobjid))
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL("DropItem.AreaOut", param.areaid, {
    falling = param.itemid,
  });  
end

tMiniCode.cb_Projectile_Hit = function(param)
  print('cb_Projectile_Hit', param)

  local actorId, playerId

  --击中的对象为生物
  if not param.blockid then
    if Actor:isPlayer(param.toobjid) == 0 then
      playerId = param.toobjid
    else
      actorId = param.toobjid
    end
  end

  print(playerId, actorId)

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Actor.Projectile.Hit", {
    missileId = param.itemid,
    x = math.floor(param.x),
    y = math.floor(param.y) - 7,
    z = math.floor(param.z),
    playerId = playerId,
    actorId = actorId,
    blockId = param.blockid,
  });
end

tMiniCode.cb_InputKeyDown = function(param)
  print('cb_InputKeyDown', param.vkey, type(param.vkey))
  tMiniCodeEvents.startKeyPressHat('KeyDown', param.vkey)
end

tMiniCode.cb_InputKeyUp = function(param)
  print('cb_InputKeyUp', param.vkey, type(param.vkey))
  tMiniCodeEvents.startKeyPressHat('KeyUp', param.vkey)
end

tMiniCode.cb_InputKeyOnPress = function(param)
  print('cb_InputKeyOnPress', param.vkey, type(param.vkey))
  tMiniCodeEvents.startKeyPressHat('KeyLongPress', param.vkey)
end

tMiniCode.cb_Game_Hour = function(param)
  print("cb_Game_Hour", param)
  local tabs = tMiniCodeEvents.tHatsVarElement['Game.Hour'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    print(tab)
    if tonumber(ext_data.hour) == param.hour then
      if tab.func then
        tab.func({
          hour = param.hour
        }, ext_data)
      end
    end
  end
end

tMiniCode.cb_Player_AddBuff = function(param)
  print("cb_Player_AddBuff", param)
  local tabs = tMiniCodeEvents.tHatsVarElement['Player.AddBuff'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.buffid == param.buffid and ext_data.bufflv == param.bufflvl then
      if tab.func then
        tab.func({
          playerId = param.eventobjid,
          buffid = param.buffid,
          bufflvl = param.bufflvl,          
        }, ext_data)
      end
    end
  end
end

tMiniCode.cb_Player_RemoveBuff = function(param)
  print("cb_Player_RemoveBuff", param)
  local tabs = tMiniCodeEvents.tHatsVarElement['Player.RemoveBuff'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.buffid == param.buffid and ext_data.bufflv == param.bufflvl then
      if tab.func then
        tab.func({
          playerId = param.eventobjid,
          buffid = param.buffid,
          bufflvl = param.bufflvl,          
        }, ext_data)
      end
    end
  end
end

tMiniCode.cb_Player_BeHurt = function(param)
  print("cb_Player_BeHurt", param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.BeHurt", {
    playerId = param.eventobjid,
  });
end

tMiniCode.cb_Player_DiscardItem = function(param)
  print("cb_Player_DiscardItem", param)
  -- 同一个事件，策划设计两个不同积木
  -- 先回调类型1积木
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.DiscardItem", {
    playerId = param.eventobjid,
    itemid = param.itemid,
  });

  -- 再回调类型2积木
  -- local tabs = tMiniCodeEvents.tHatsVarElement['Player.DiscardItem']
  -- for _, tab in ipairs(tabs) do
  --   local func = tab.func
  --   local ext_data = tab.ext_data or {}
  --   print(tab)
  --   if ext_data and ext_data.playerId == param.eventobjid and
  --     ext_data.itemid == param.itemid and ext_data.itemnum == param.itemnum then
  --       func(ext_data)
  --   end
  -- end
end

tMiniCode.cb_Player_LevelModelUpgrade = function(param)
  print("cb_Player_LevelModelUpgrade", param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.LevelModelUpgrade", {
    playerId = param.eventobjid,
  });
end

tMiniCode.cb_Player_EquipOff = function(param)
  print('cb_Player_EquipOff', param)

  local tabs = tMiniCodeEvents.tHatsVarElement['Player.EquipOff'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.itemid == param.itemid then
      if tab.func then
        tab.func({
          playerId = param.eventobjid,
          itemid = param.itemid,
          itemix = param.itemix,            
        }, ext_data)
      end
    end
  end
end

tMiniCode.cb_Player_EquipOn = function(param)
  print('cb_Player_EquipOn', param)
  local tabs = tMiniCodeEvents.tHatsVarElement['Player.EquipOn'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.itemid == param.itemid then
      if tab.func then
        tab.func({
          playerId = param.eventobjid,
          itemid = param.itemid,
          itemix = param.itemix,            
        }, ext_data)
      end
    end
  end
end

tMiniCode.cb_Player_Collide = function(param)
  print('cb_Player_Collide', param)

  local otherPlayerId, actorId
  if Actor:isPlayer(param.toobjid) == 0 then
    otherPlayerId = param.toobjid
  else
    actorId = param.toobjid
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Player.Collide", {
    playerId = param.eventobjid,
    otherPlayerId = otherPlayerId,
    actorId = actorId,
  });
end

tMiniCode.cb_Actor_ChangeMotion = function(param)
  --print('cb_Actor_ChangeMotion', param)

  local tabs = tMiniCodeEvents.tHatsVarElement['Actor.ChangeMotion'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.motion then
      local motion = tonumber(ext_data.motion)
      if motion == param.actormotion then
        if tab.func then
          tab.func({
            creatureID = param.eventobjid,
            actorMotion = param.actormotion,            
          }, ext_data)
        end
      end
    end
  end
end

tMiniCode.cb_Actor_BeHurt = function(param)
  print('cb_Actor_BeHurt', param)
  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Actor.BeHurt", {
    actorId = param.eventobjid,
  });
end

tMiniCode.cb_Actor_Collide = function(param)
  print('cb_Actor_Collide', param)
  local playerId, actorId
  if Actor:isPlayer(param.toobjid) == 0 then
    playerId = param.toobjid
  else
    actorId = param.toobjid
  end

  _G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT("Actor.Collide", {
    eventobjid = param.eventobjid,
    playerId = playerId,
    actorId = actorId,
  });
end

tMiniCode.cb_Block_DigBegin = function(param)
  print('cb_Block_DigBegin', param)
  local tabs = tMiniCodeEvents.tHatsVarElement['Block.Dig.Begin'] or {}
  for _, tab in ipairs(tabs) do
    local ext_data = tab.ext_data
    if tab.func then
      tab.func({
        blockid = param.blockid,
        x = math.floor(param.x),
        y = math.floor(param.y - 7),
        z = math.floor(param.z),
      }, ext_data)
    end
  end
end

tMiniCode.cb_chat = function(uin, msg)
  print('cb_chat', uin, msg)
  local tabs = tMiniCodeEvents.tHatsVarElement['chat.send'] or {}
  for i, tab in ipairs(tabs) do
    local ext_data = tab.ext_data or {}
    if ext_data.msg == msg then
      if tab.func then
        tab.func()
      end
    end
  end
end

tMiniCode.listenEventList = function()
	_G._tMiniCodeContentFromScratchJs_ = _G._tMiniCodeContentFromScratchJs_ or {};
  local SSEvent = ScriptSupportEvent;
	-- _tMiniCodeContentFromScratchJs_.SSEvent = SSEvent;
	-- SSEvent:unregAllEvent();
	-- 注册方块创建
	SSEvent:registerEvent('Block.Add', tMiniCode.cb_Block_Add);
	SSEvent:registerEvent('Block.Remove', tMiniCode.cb_Block_Remove);
	SSEvent:registerEvent('Actor.Die', tMiniCode.cb_Actor_Die);
	SSEvent:registerEvent('Player.MotionStateChange', tMiniCode.cb_Player_MotionStateChange);
  SSEvent:registerEvent('Player.MoveOneBlockSize', tMiniCode.cb_Player_MoveOneBlockSize);

  SSEvent:registerEvent('Game.Start', tMiniCode.cb_Game_Start);
  SSEvent:registerEvent('Game.AnyPlayer.EnterGame', tMiniCode.cb_AnyPlayer_Enter_Game);
  SSEvent:registerEvent('Game.AnyPlayer.LeaveGame', tMiniCode.cb_AnyPlayer_Leave_Game);
  SSEvent:registerEvent('Game.Hour', tMiniCode.cb_Game_Hour);
  SSEvent:registerEvent('Player.ClickActor', tMiniCode.cb_Player_ClickActor);
  SSEvent:registerEvent('Player.Die', tMiniCode.cb_Player_Die);
  SSEvent:registerEvent('Player.UseItem', tMiniCode.cb_Player_UseItem);
  
  SSEvent:registerEvent('Player.ClickBlock', tMiniCode.cb_Player_ClickBlock);
  SSEvent:registerEvent('Player.AreaIn', tMiniCode.cb_Player_AreaIn);
  SSEvent:registerEvent('Player.AddItem', tMiniCode.cb_Player_AddItem);
  SSEvent:registerEvent('Player.Revive', tMiniCode.cb_Player_Revive);
  SSEvent:registerEvent('Actor.AreaIn', tMiniCode.cb_Actor_Areain);
  SSEvent:registerEvent('Actor.Create', tMiniCode.cb_Actor_Create);
  SSEvent:registerEvent('Actor.Projectile.Hit', tMiniCode.cb_Projectile_Hit);
  SSEvent:registerEvent('Player.InputKeyDown', tMiniCode.cb_InputKeyDown);
  SSEvent:registerEvent('Player.InputKeyUp', tMiniCode.cb_InputKeyUp);
  SSEvent:registerEvent('Player.InputKeyOnPress', tMiniCode.cb_InputKeyOnPress);
  SSEvent:registerEvent('Player.AddBuff', tMiniCode.cb_Player_AddBuff);
  SSEvent:registerEvent('Player.RemoveBuff', tMiniCode.cb_Player_RemoveBuff);
  SSEvent:registerEvent('Player.BeHurt', tMiniCode.cb_Player_BeHurt);
  SSEvent:registerEvent('Player.LevelModelUpgrade', tMiniCode.cb_Player_LevelModelUpgrade);
  SSEvent:registerEvent('Player.DiscardItem', tMiniCode.cb_Player_DiscardItem);
  SSEvent:registerEvent('Player.EquipOff', tMiniCode.cb_Player_EquipOff);
  SSEvent:registerEvent('Player.EquipOn', tMiniCode.cb_Player_EquipOn);
  SSEvent:registerEvent('Player.AreaOut', tMiniCode.cb_Player_AreaOut);
  SSEvent:registerEvent('Player.Collide', tMiniCode.cb_Player_Collide);
  SSEvent:registerEvent('Actor.ChangeMotion', tMiniCode.cb_Actor_ChangeMotion);
  SSEvent:registerEvent('Actor.BeHurt', tMiniCode.cb_Actor_BeHurt);
  SSEvent:registerEvent('Actor.Collide', tMiniCode.cb_Actor_Collide);
  SSEvent:registerEvent('Block.Dig.Begin', tMiniCode.cb_Block_DigBegin);
  SSEvent:registerEvent('DropItem.AreaIn', tMiniCode.cb_DropItem_AreaIn);
  SSEvent:registerEvent('DropItem.AreaOut', tMiniCode.cb_DropItem_AreaOut);
  SSEvent:listenEventList()
end

tMiniCode.JiMuRun = function(f)
	threadpool:work(f);
end

-- 由于转玩法点击运行积木的加入，增加此函数用于处理“广播并等待”逻辑
tMiniCode.JiMuRunForMessage = function(msg, f)
  local decoratorFunc = function ()
    tMiniCode.tHatsFuncsForMsgFinishStatus[msg] = tMiniCode.tHatsFuncsForMsgFinishStatus[msg] or {};
    f();
    table.insert(tMiniCode.tHatsFuncsForMsgFinishStatus[msg], {true});
    if #tMiniCode.tHatsFuncsForMsg[msg] == #tMiniCode.tHatsFuncsForMsgFinishStatus[msg] then
      tMiniCode.tHatsFuncsForMsgFinishStatus[msg] = {} -- reset status
      tMiniCode.miniCodeCallBack(-31, JSON:encode({0, msg}));
    end
  end
  threadpool:work(decoratorFunc);
end

tMiniCode.Run = function()
  -- tMiniCode.clearAreas();
  tMiniCode.listenEventList();
  threadpool:work(function()
	-- 下面的 wait(5) 是为了配合玩法模式下的5秒倒计时（以后可能需要传个参数，貌似可以动态设置倒计时时间了）
    threadpool:wait(5);
    if tMiniCode._stop then
      return;
    end
    for i = 1, #tMiniCode.tHatsFuncsForFlag do
      local tf = tMiniCode.tHatsFuncsForFlag[i];
      local f = tf[1];
	  local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
      f(tid);
    end
  end);
end

tMiniCode.syncYawDirJS2Lua = function(roleInstID, degree)
  local roleInst = tMiniCode.roleInsts[roleInstID];
  if not roleInst then
    return
  end

  if (degree == -90) then
    roleInst.yawDir = (roleInst.yawDir + 1) % 4;
  elseif (degree == 180) then
    roleInst.yawDir = (roleInst.yawDir + 2) % 4;
  elseif (degree == 90) then
    roleInst.yawDir = (roleInst.yawDir + 3) % 4;
  end
end

tMiniCodeEvents.registerHat = function(type, msg, msgIsVar, func)
  tMiniCodeEvents.tHatsFuncs[type] = tMiniCodeEvents.tHatsFuncs[type] or {};
  local tTab = {};
  tTab.msg = msg;
  tTab.msgIsVar = msgIsVar;
  local tFunc = {func};
  tTab.func = tFunc;
  table.insert(tMiniCodeEvents.tHatsFuncs[type], tTab);
end

tMiniCodeEvents.startHat = function(type, msg)
  -- local tMiniCodeVars = _G._tMiniCodeContentFromScratchJs_.tMiniCodeVars;
  if tMiniCodeEvents.tHatsFuncs[type] then
    local tTab = tMiniCodeEvents.tHatsFuncs[type];
    print(tTab)
    for i = 1, #tTab do
      if not tTab[i].msgIsVar then
        if tTab[i].msg == msg then
          local tf = tTab[i].func;
          local f = tf[1];
		  local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
          if f then
            f(nil, tid);
          end
        end
      else
        if tostring(tMiniCodeVars[tTab[i].msg]) == msg then
          local tf = tTab[i].func;
          local f = tf[1];
		  local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
          if f then
            f(nil, tid);
          end
        end
      end
    end
  end
end

tMiniCodeEvents.registerHatVariableElement = function(type, func, ext_data)
  if not type or not func then
    return 
  end

  tMiniCodeEvents.tHatsVarElement[type] = tMiniCodeEvents.tHatsVarElement[type] or {};
  local tab = {
    func=func,
    ext_data = ext_data,
  }
  table.insert(tMiniCodeEvents.tHatsVarElement[type], tab);
end

tMiniCodeEvents.registerHatByArea = function(type, func, ext_data)
  if not type or not func or not ext_data then
    return 
  end

  ext_data.start_y = ext_data.start_y + 7
  if ext_data.end_y then
    ext_data.end_y = ext_data.end_y + 7
  end
  table.insert(tMiniCode.tAreas, {
    type = type,
    func = func,
    ext_data = ext_data,
  })
  tMiniCodeEvents.registerHatVariableElement(type, func, ext_data)
end

tMiniCodeEvents.startHatVariableElement = function(type, data)
  if tMiniCodeEvents.tHatsVarElement[type] then
    local tabs = tMiniCodeEvents.tHatsVarElement[type];
    for i, tab in ipairs(tabs) do
      local func = tab.func;
      if func then
        func(data, ext_data)
      end
    end
  end
end

_G._tMiniCodeContentFromScratchJs_ = _G._tMiniCodeContentFromScratchJs_  or {};

_G._tMiniCodeContentFromScratchJs_.stopAllThread = function()
  if _G._tMiniCodeContentFromScratchJs_.tMiniCode then
    local tMiniCodeThis = _G._tMiniCodeContentFromScratchJs_.tMiniCode;
    tMiniCodeThis._stop = true;
    for k,v in pairs(tMiniCodeThis.tAllThreads) do
      v._stop = true;
    end
    for k,v in pairs(tMiniCode.tWaitInfinitySeqIDs) do
      threadpool:notify(k);
    end
    tMiniCode.tWaitInfinitySeqIDs = {};
  end

  local SSEvent = _tMiniCodeContentFromScratchJs_.SSEvent;
  if SSEvent then
    SSEvent:unregAllEvent();
  end

  tMiniCodeEvents.tHatsVarElement = {}
end

_G._tMiniCodeContentFromScratchJs_.stopAllThread();

_G._tMiniCodeContentFromScratchJs_.tMiniCode = tMiniCode;
_G._tMiniCodeContentFromScratchJs_.tMiniCodeEvents = tMiniCodeEvents;
_G._tMiniCodeContentFromScratchJs_.tMiniCodeVars = tMiniCodeVars;
_G._tMiniCodeContentFromScratchJs_.tMiniCodeLists = tMiniCodeLists;

_G._tMiniCodeContentFromScratchJs_.SSEvent_CB = function(cbStr)
  local tcb = JSON:decode(cbStr);
  tMiniCodeEvents.startHat(tcb[1], tostring(tcb[2]));
end

_G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT = function(type, tab)
  tMiniCodeEvents.startHatVariableElement(type, tab)
end

_G._tMiniCodeContentFromScratchJs_.SSEvent_VARIABLE_ELEMENT_EQUEL = function(type, areaId, notify_data)
  -- 查找目标区域
  print(tMiniCode.tReadyRegisterAreas)
  for _, areaData in ipairs(tMiniCode.tReadyRegisterAreas) do
    if areaId == areaData.areaid and type == areaData.type then
      print(areaData)
      notify_data = notify_data or {}
      notify_data.beginX = areaData.ext_data.start_x
      notify_data.beginY = areaData.ext_data.start_y
      notify_data.beginZ = areaData.ext_data.start_z
      notify_data.endX = areaData.ext_data.end_x
      notify_data.endY = areaData.ext_data.end_x
      notify_data.endZ = areaData.ext_data.end_x
      local func = areaData.func;
      if func then
        func(notify_data)
      end
    end
  end
end

tMiniCodeEvents.registerKeyHat = function(id, func)
  return tMiniCodeEvents.registerKeyDownHat(id, func)
end

tMiniCodeEvents.registerKeyDownHat = function(id, func)
  if not id or type(id) ~= 'string' then
    return 
  end

  --转为大写，与迷你世界保持一致的vkey
  id = string.upper(id)
  tMiniCodeEvents.tKeyDownHatsFuncs[id] = tMiniCodeEvents.tKeyDownHatsFuncs[id] or {};
  table.insert(tMiniCodeEvents.tKeyDownHatsFuncs[id], {func});
end

tMiniCodeEvents.registerKeyUpHat = function(id, func)
  if not id or type(id) ~= 'string' then
    return 
  end

  --转为大写，与迷你世界保持一致的vkey
  id = string.upper(id)
  tMiniCodeEvents.tKeyUpHatsFuncs[id] = tMiniCodeEvents.tKeyUpHatsFuncs[id] or {};
  table.insert(tMiniCodeEvents.tKeyUpHatsFuncs[id], {func});
end

tMiniCodeEvents.registerKeyLongPressHat = function(id, func)
  if not id or type(id) ~= 'string' then
    return 
  end

  --转为大写，与迷你世界保持一致的vkey
  id = string.upper(id)
  tMiniCodeEvents.tKeyLongPressHatsFuncs[id] = tMiniCodeEvents.tKeyLongPressHatsFuncs[id] or {};
  table.insert(tMiniCodeEvents.tKeyLongPressHatsFuncs[id], {func});
end

_G._tMiniCodeContentFromScratchJs_.jsNotifyEventTrigger = function(strEvent)
  local tFuncs = tMiniCode.tHatsFuncsForJSEvent[strEvent];
  if not tFuncs then
    return -2; -- event function not find
  end

  local flag = false;
  for i = 1, #tFuncs do
    local tf = tFuncs[i];
    local f = tf[1];
	local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
    if f then
      flag = true;
      f(tid);
    end
  end

  return flag and 0 or -1;
end

tMiniCodeEvents.startKeyPressHat = function(type, id)
  local tFuncs;
  local anyFuncs; -- 响应按下了 任意 按键事件
  if type == "Key" then
    tFuncs = tMiniCodeEvents.tKeyHatsFuncs[id]
    anyFuncs = tMiniCodeEvents.tKeyHatsFuncs['ANY']
  elseif type == "KeyUp" then
    tFuncs = tMiniCodeEvents.tKeyUpHatsFuncs[id]
    anyFuncs = tMiniCodeEvents.tKeyUpHatsFuncs['ANY']
  elseif type == "KeyDown" then
    tFuncs = tMiniCodeEvents.tKeyDownHatsFuncs[id]
    anyFuncs = tMiniCodeEvents.tKeyDownHatsFuncs['ANY']
  elseif type == "KeyLongPress" then
    tFuncs = tMiniCodeEvents.tKeyLongPressHatsFuncs[id]
    anyFuncs = tMiniCodeEvents.tKeyLongPressHatsFuncs['ANY']
  end

  -- 任意键注册回调
  if anyFuncs then
    for i = 1, #anyFuncs do
      local tf = anyFuncs[i];
      local f = tf[1];
    local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
      if f then
        f(nil, tid);
      end
    end
  end

  if not tFuncs then
    return;
  end
  -- 按键注册回调
  for i = 1, #tFuncs do
    local tf = tFuncs[i];
    local f = tf[1];
	local tid = tMiniCode.genOneTID(); -- 传tid是为了兼容老版本
    if f then
      f(nil, tid);
    end
  end
end

class.define('MiniCodeRoleFromScratchJS', {
  yawDir = 0,
  roleInstID = 0,
  x = 0,
  y = 0,
  z = 0,
  bornX = -1000,
  bornY = -1000,
  bornZ = -1000,

  xOffset = 0,
  yOffset = 7,
  zOffset = 0,

  realX = function(self, x)
    if not x then
        return self.x + self.xOffset;
    end
    return x + self.xOffset;
  end,

  realY = function(self, y)
    if not y then
        return self.y + self.yOffset;
    end
    return y + self.yOffset;
  end,

  realZ = function(self, z)
    if not z then
        return self.z + self.zOffset;
    end
    return z + self.zOffset;
  end,

  initAutoActionBeforeMove = function(self, thread)
    if not thread.autoActionBeforeMove then
        thread.autoActionBeforeMove = {
            [10002] = {
                id = 10002,
                on = false,
                order = 1,
            }
        };
    end
  end,

  initAutoActionAfterMove = function(self, thread)
    if not thread.autoActionAfterMove then
        thread.autoActionAfterMove = {
            [10001] = {
                id = 10001,
                on = false,
                order = 1,
            }
        };
    end
  end,

  autoActionSwitch = function(self, actionID, isOn, thread)
    self:initAutoActionBeforeMove(thread);
    self:initAutoActionAfterMove(thread);
    if (thread.autoActionBeforeMove[actionID]) then
        thread.autoActionBeforeMove[actionID].on = isOn;
    elseif (thread.autoActionAfterMove[actionID]) then
        thread.autoActionAfterMove[actionID].on = isOn;
    end
  end,

  loadActionBeforeMove = function (self, thread)
    self:initAutoActionBeforeMove(thread);
    local arr = {};
    for k,v in pairs(thread.autoActionBeforeMove) do
      arr[#arr + 1] = v;
    end
    table.sort(arr, function(a, b)
      return a.order < b.order;
    end
    );
    local arr2 = {};
    for i = 1, #arr do
      if arr[i].on then
        table.insert(arr2, arr[i].id);
      end
    end
    return arr2;
  end,

  loadActionAfterMove = function (self, thread)
    self:initAutoActionAfterMove(thread);
    local arr = {};
    for k,v in pairs(thread.autoActionAfterMove) do
      arr[#arr + 1] = v;
    end
    table.sort(arr, function(a, b)
      return a.order < b.order;
    end
    );
    local arr2 = {};
    for i = 1, #arr do
      if arr[i].on then
        table.insert(arr2, arr[i].id);
      end
    end
    return arr2;
  end,

  yawDirToMWDirection = function(self, curYawDir)
    if curYawDir == 0 then
        return MWDirectionFront;
    elseif curYawDir == 1 then
        return MWDirectionLeft;
    elseif curYawDir == 2 then
        return MWDirectionBack;
    elseif curYawDir == 3 then
        return MWDirectionRight;
    end

    return -1;
  end,

  objDirToCameraDir = function (self, dir)
      local curYawDir = self.yawDir;
      local bYawDir = true;
      if dir == MWDirectionFront then
      elseif dir == MWDirectionLeft then
          curYawDir = curYawDir + 1;
      elseif dir == MWDirectionBack then
          curYawDir = curYawDir + 2;
      elseif dir == MWDirectionRight then
          curYawDir = curYawDir + 3;
      else
          bYawDir = false;
      end
      if bYawDir then
          curYawDir = curYawDir % 4;
          curYawDir = self:yawDirToMWDirection(curYawDir);
          return curYawDir;
      end

      return dir;
  end,

  sendMoveCommand = function (self, dir, gridNum)
    local mothedName = "";
    local checkDir = 0;
    if dir == MWDirectionFront then
      mothedName = "moveAlongZ";
      checkDir = 1;
    elseif dir == MWDirectionBack then
      mothedName = "moveAlongZ";
      gridNum = -gridNum;
      checkDir = 2;
    elseif dir == MWDirectionLeft then
      mothedName = "moveAlongX";
      gridNum = -gridNum;
      checkDir = 4;
    elseif dir == MWDirectionRight then
      mothedName = "moveAlongX";
      checkDir = 3;
    elseif dir == MWDirectionUp then
      mothedName = "moveAlongY";
      checkDir = 5;
    elseif dir == MWDirectionDown then
      mothedName = "moveAlongY";
      gridNum = -gridNum;
      checkDir = 6;
    end

    if not miniStub.checkNextMoveAvailableForLua(checkDir, self.roleInstID) then
        return false;
    end

    local nSeqID = gen_gid();
    --tMiniCode.__dev_to_game_call__("minicode", mothedName, JSON:encode({[1] = self.roleInstID, [2] = gridNum, [3] = nSeqID, [4] = tMiniCode.doActionRetToLua}));
    miniStub[mothedName](self.roleInstID, gridNum, nSeqID, 3);	-- 3��ʾ��ɫ���ߵ��첽���֪ͨ��������vm
	local waitRet = tMiniCode.waitInfinity(nSeqID);
    local tWaitRet = JSON:decode(waitRet);
    return tWaitRet[1] == 0;
  end,

  getRolePosition = function (self)
    local pos = tMiniCode.doAction(-1, JSON:encode({"getPosition", self.roleInstID}), tMiniCode.doActionRetToLua);
    local tPos = JSON:decode(pos);
    return tPos[3]; -- ret instID posStr
  end,

  setPosString = function (self, posStr)
    if (not posStr) then
        return;
    end
    local tTab = {};
    string.gsub(posStr, '[^_]+', function(w) table.insert(tTab, w) end )
    self.x = tonumber(tTab[1]) - self.xOffset;
    self.y = tonumber(tTab[2]) - self.yOffset;
    self.z = tonumber(tTab[3]) - self.zOffset;

    --this.runtime.requestTargetsUpdate(this);
  end,

  getRolePositionForAxis = function(self, axis)
    axis = axis or 'all';
    local posStr = self:getRolePosition();
    self:setPosString(posStr);
    local strategies = {
        x = self.x,
        y = self.y,
        z = self.z,
        all = {
          x = self.x,
          y = self.y,
          z = self.z,
        }
    };
    print(strategies[axis], strategies)
    return type(strategies[axis]) == 'table' and unpack(strategies[axis]) or strategies[axis];
  end,

  getDirectionPosToCheck = function(self, dir)
    local pos = { x = self.x, y = self.y, z = self.z };
    local curYawDir = self.yawDir;
    local mwDir = dir;
    if (dir == MWDirectionFront) then
        mwDir = self:yawDirToMWDirection(curYawDir % 4);
    elseif (dir == MWDirectionLeft) then
        mwDir = self:yawDirToMWDirection((curYawDir + 1) % 4);
    elseif (dir == MWDirectionBack) then
        mwDir = self:yawDirToMWDirection((curYawDir + 2) % 4);
    elseif (dir == MWDirectionRight) then
        mwDir = self:yawDirToMWDirection((curYawDir + 3) % 4);
    end
    if mwDir == MWDirectionUp then
      pos.y = pos.y + 1;
    elseif mwDir == MWDirectionDown then
      pos.y = pos.y - 1;
    elseif mwDir == MWDirectionLeft then
      pos.x = pos.x - 1;
    elseif mwDir == MWDirectionRight then
      pos.x = pos.x + 1;
    elseif mwDir == MWDirectionFront then
      pos.z = pos.z + 1;
    elseif mwDir == MWDirectionBack then
      pos.z = pos.z - 1;
    else

    end
    return self:realX(pos.x), self:realY(pos.y), self:realZ(pos.z);
  end,

  directionExistBlock = function(self, direction, blockId)
    local posStr = self:getRolePosition();
    self:setPosString(posStr);
    local x, y, z = self:getDirectionPosToCheck(direction);
    return not tMiniCode.checkPositionAvailable(self.roleInstID, x, y, z, blockId);
  end,

  moveCommand = function(self, direction, gridNum, thread)
    local actionBefore = self:loadActionBeforeMove(thread);
    local actionAfter = self:loadActionAfterMove(thread);
    local actions = {};
    if (#actionBefore == 0 and #actionAfter == 0) then
      table.insert(actions, MWActionMove);
    else
      table.insert(actions, MWActionGetPos);
      actions = tMiniCode.arrConcat(actions, actionBefore);
      table.insert(actions, MWActionMove);
      table.insert(actions, MWActionGetPos);
      actions = tMiniCode.arrConcat(actions, actionAfter);
    end

    local innerExecutor = function (_, num)
      local curAction = actions[num];
      if (curAction == MWActionMove) then
        return self:sendMoveCommand(direction, 1);
      end
      if (curAction == MWActionGetPos) then
        local posStr = self:getRolePosition();
        self:setPosString(posStr);
        return true;
      end
      if (curAction == 10001) then
        local blockId = thread.miniBlockID or 100;
        if (direction == MWDirectionFront) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX(),
              self:realY(),
              self:realZ() - 1,
              1
          );
        elseif (direction == MWDirectionBack) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX(),
              self:realY(),
              self:realZ() + 1,
              1
          );
        elseif (direction == MWDirectionLeft) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX() + 1,
              self:realY(),
              self:realZ(),
              1
          );
        elseif (direction == MWDirectionRight) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX() - 1,
              self:realY(),
              self:realZ(),
              1
          );
        elseif (direction == MWDirectionUp) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX(),
              self:realY() - 1,
              self:realZ(),
              1
          );
        elseif (direction == MWDirectionDown) then
          return tMiniCode.placeBlock(
              self.roleInstID,
              blockId,
              self:realX(),
              self:realY() + 1,
              self:realZ(),
              1
          );
        end
      end
      if (curAction == 10002) then
        if (direction == MWDirectionFront) then
          return tMiniCode.deleteBlock(
            self:realX(),
            self:realY(),
            self:realZ() + 1
          );
        elseif (direction == MWDirectionBack) then
            return tMiniCode.deleteBlock(
                self:realX(),
                self:realY(),
                self:realZ() - 1
            );
        elseif (direction == MWDirectionLeft) then
            return tMiniCode.deleteBlock(
                self:realX() - 1,
                self:realY(),
                self:realZ()
            );
        elseif (direction == MWDirectionRight) then
            return tMiniCode.deleteBlock(
                self:realX() + 1,
                self:realY(),
                self:realZ()
            );
        elseif (direction == MWDirectionUp) then
            return tMiniCode.deleteBlock(
                self:realX(),
                self:realY() + 1,
                self:realZ()
            );
        elseif (direction == MWDirectionDown) then
            return tMiniCode.deleteBlock(
                self:realX(),
                self:realY() - 1,
                self:realZ()
            );
        end
      end
    end

    local executor = function()
      return tMiniCode.times(innerExecutor, 1, function(num) return num + 1; end, function(num) return num <= #actions end, nil, thread);
    end

    return tMiniCode.times(executor, gridNum, function(number) return number - 1; end, function(number) return number > 0; end, nil, thread);

  end,

  rotateDegree = function (self, degree)
    return tMiniCode.rotate(self.roleInstID, degree);
  end,

  rotateLeft = function(self)
    self.yawDir = (self.yawDir + 1) % 4;
    return self:rotateDegree(-90);
  end,

  rotateRight = function(self)
    self.yawDir = (self.yawDir + 3) % 4;
    return self:rotateDegree(90);
  end,

  rotateBack = function(self)
    self.yawDir = (self.yawDir + 2) % 4;
    return self:rotateDegree(180);
  end,

  rotate = function (self, type)
    local strategies = {
        [MWRotateLeft] = self.rotateLeft,
        [MWRotateRight] = self.rotateRight,
        [MWRotateBack] = self.rotateBack
    };
    return strategies[type](self);
  end,

  setRoleSpeed = function(self, speed)
    return tMiniCode.setRoleSpeed(self.roleInstID, speed);
  end,

  setRoleAnimation = function(self, animation)
    return tMiniCode.setRoleAnimation(self.roleInstID, animation);
  end,

  setRolePosition = function(self, tPos)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      local x, y, z = tPos[1], tPos[2], tPos[3];
      return tMiniCode.setRolePosition(self.roleInstID, self:realX(x), self:realY(y), self:realZ(z));
    end
    return false;
  end,

  setposSetdirection = function(self, tPos, direction)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      self:setRolePosition(tPos)
      local a = direction - self.yawDir;
      if a == 1 or a == -3 then
        return self:rotateLeft();
      end
      if a == 3 or a == -1 then
        return self:rotateRight();
      end
      if math.abs(a) == 2 then
        return self:rotateBack();
      end
      return true;
    end
    return false;
  end,

  transformMiniPosToScratchPos = function(self, x, y, z)
    return {
        x = x - self.xOffset,
        y = y - self.yOffset,
        z = z - self.zOffset
    };
  end,

  getRelativePosition = function(self, rX, rY, rZ)
    rX = tMiniCode.tonumber(rX);
    rY = tMiniCode.tonumber(rY);
    rZ = tMiniCode.tonumber(rZ);
    local posStr = self:getRolePosition();
    local tTab = {};
    string.gsub(posStr, '[^_]+', function(w) table.insert(tTab, w) end )
    local x = tMiniCode.tonumber(tTab[1]);
    local y = tMiniCode.tonumber(tTab[2]);
    local z = tMiniCode.tonumber(tTab[3]);
    local pos = self:transformMiniPosToScratchPos(x, y, z);
    return {pos.x + rX, pos.y + rY, pos.z + rZ};
  end,

  deleteBlockAtPos = function(self, tPos)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      local x, y, z = tPos[1], tPos[2], tPos[3];
      return tMiniCode.deleteBlock(self:realX(x), self:realY(y), self:realZ(z));
    end
    return false;
  end,

  transformScratchPosToMiniPos = function(self, x, y, z)
    return x + self.xOffset, y + self.yOffset, z + self.zOffset
  end,

  placeBlockAtPos = function(self,blockID, tPos, hasMove, orientation)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      blockID = tMiniCode.tonumber(blockID);
      hasMove = tMiniCode.tonumber(hasMove);
      orientation = tMiniCode.tonumber(orientation);
      hasMove = hasMove or 0;
      orientation = orientation or 0;
      local x, y, z = tPos[1], tPos[2], tPos[3];
      return tMiniCode.placeBlock(self.roleInstID, blockID, self:realX(x), self:realY(y), self:realZ(z), hasMove, orientation)
    end
    return false;
  end,

  placeBlocksAtLine = function(self, blockID, tPos1, tPos2, orientation)
    tPos1 = tMiniCode.tonumberP(tPos1);
    tPos2 = tMiniCode.tonumberP(tPos2);
    if tPos1 and tPos2 then
      blockID = tMiniCode.tonumber(blockID);
      orientation = tMiniCode.tonumber(orientation);
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local x2, y2, z2 = tPos2[1], tPos2[2], tPos2[3];
      orientation = orientation or 0;
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      local endX, endY, endZ = self:transformScratchPosToMiniPos(x2, y2, z2);
      local endStr = tostring(endX)..'_'..tostring(endY)..'_'..tostring(endZ);
      return tMiniCode.placeBlocksAtLine(self.roleInstID, startStr, endStr, blockID, -1, orientation)
    end
    return false;
  end,

  placeBlocksAtCube = function(self, blockID, tPos1, tPos2, genType, orientation)
    tPos1 = tMiniCode.tonumberP(tPos1);
    tPos2 = tMiniCode.tonumberP(tPos2);
    if tPos1 and tPos2 then
      blockID = tMiniCode.tonumber(blockID);
      genType = tMiniCode.tonumber(genType);
      orientation = tMiniCode.tonumber(orientation);
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local x2, y2, z2 = tPos2[1], tPos2[2], tPos2[3];
      orientation = orientation or 0;
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      local endX, endY, endZ = self:transformScratchPosToMiniPos(x2, y2, z2);
      local endStr = tostring(endX)..'_'..tostring(endY)..'_'..tostring(endZ);
      return tMiniCode.placeBlocksAtCube(self.roleInstID, startStr, endStr, blockID, -1, orientation, genType);
    end
    return false;
  end,

  placeBlocksAtCircle = function(self, blockID,tPos,radius,circleDir,genType,orientation)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      blockID = tMiniCode.tonumber(blockID);
      radius = tMiniCode.tonumber(radius);
      circleDir = tMiniCode.tonumber(circleDir);
      genType = tMiniCode.tonumber(genType);
      orientation = tMiniCode.tonumber(orientation);
      local x, y, z = tPos[1], tPos[2], tPos[3];
      orientation = orientation or 0;
      local centerX, centerY, centerZ = self:transformScratchPosToMiniPos(x, y, z);
      local centerStr = tostring(centerX)..'_'..tostring(centerY)..'_'..tostring(centerZ);
      return tMiniCode.placeBlocksAtCircle(self.roleInstID,centerStr,radius,blockID,-1,circleDir,orientation,genType);
    end
    return false;
  end,

  placeBlocksAtSphere = function(self, blockID, tPos, radius, genType, orientation)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      blockID = tMiniCode.tonumber(blockID);
      radius = tMiniCode.tonumber(radius);
      genType = tMiniCode.tonumber(genType);
      orientation = tMiniCode.tonumber(orientation);
      local x, y, z = tPos[1], tPos[2], tPos[3];
      orientation = orientation or 0;
      local centerX, centerY, centerZ = self:transformScratchPosToMiniPos(x, y, z);
      local centerStr = tostring(centerX)..'_'..tostring(centerY)..'_'..tostring(centerZ);
      return tMiniCode.placeBlocksAtSphere(self.roleInstID,centerStr,radius,blockID,-1,orientation,genType);
    end
    return false;
  end,

  replaceBlocksAtCube = function(self, blockID,targetBlockID,tPos1,tPos2,orientation)
    tPos1 = tMiniCode.tonumberP(tPos1);
    tPos2 = tMiniCode.tonumberP(tPos2);
    if tPos1 and tPos2 then
      blockID = tMiniCode.tonumber(blockID);
      targetBlockID = tMiniCode.tonumber(targetBlockID);
      orientation = tMiniCode.tonumber(orientation);
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local x2, y2, z2 = tPos2[1], tPos2[2], tPos2[3];
      orientation = orientation or 0;
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      local endX, endY, endZ = self:transformScratchPosToMiniPos(x2, y2, z2);
      local endStr = tostring(endX)..'_'..tostring(endY)..'_'..tostring(endZ);
      return tMiniCode.replaceBlocksAtCube(self.roleInstID, startStr,endStr,blockID,targetBlockID,orientation);
    end
    return false;
  end,

  copyBlocks = function(self, tPos1,tPos2,tPos3,mode)
    tPos1 = tMiniCode.tonumberP(tPos1);
    tPos2 = tMiniCode.tonumberP(tPos2);
    tPos3 = tMiniCode.tonumberP(tPos3);
    if tPos1 and tPos2 and tPos3 then
      mode = tMiniCode.tonumber(mode);
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local x2, y2, z2 = tPos2[1], tPos2[2], tPos2[3];
      local x3, y3, z3 = tPos3[1], tPos3[2], tPos3[3];
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      local endX, endY, endZ = self:transformScratchPosToMiniPos(x2, y2, z2);
      local endStr = tostring(endX)..'_'..tostring(endY)..'_'..tostring(endZ);
      local tarX, tarY, tarZ = self:transformScratchPosToMiniPos(x3, y3, z3);
      local tarStr = tostring(tarX)..'_'..tostring(tarY)..'_'..tostring(tarZ);
      tMiniCode.copyBlocks(self.roleInstID, startStr, endStr, tarStr, mode);
    end
    return false;
  end,

  saveBlocks = function(self, tPos1,tPos2, index)
    tPos1 = tMiniCode.tonumberP(tPos1);
    tPos2 = tMiniCode.tonumberP(tPos2);
    if tPos1 and tPos2 then
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local x2, y2, z2 = tPos2[1], tPos2[2], tPos2[3];
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      local endX, endY, endZ = self:transformScratchPosToMiniPos(x2, y2, z2);
      local endStr = tostring(endX)..'_'..tostring(endY)..'_'..tostring(endZ);
      tMiniCode.saveBlocks(self.roleInstID, startStr, endStr, index);
    end
    return false;
  end,

  recoveryBlocks = function(self, tPos1, index)
    tPos1 = tMiniCode.tonumberP(tPos1);
    if tPos1 then
      local x1, y1, z1 = tPos1[1], tPos1[2], tPos1[3];
      local startX, startY, startZ = self:transformScratchPosToMiniPos(x1, y1, z1);
      local startStr = tostring(startX)..'_'..tostring(startY)..'_'..tostring(startZ);
      tMiniCode.recoveryBlocks(self.roleInstID, startStr, index);
    end
    return false;
  end,

  generateMonsterAtPos = function(self, monsterID, tPos, num)
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      monsterID = tMiniCode.tonumber(monsterID);
      num = tMiniCode.tonumber(num);
      local x, y, z = tPos[1], tPos[2], tPos[3];
      return tMiniCode.setMonster(monsterID, self:realX(x), self:realY(y), self:realZ(z), number)
    end
    return false;
  end,

  sameDir = function(self, dir)
    return self.yawDir == dir;
  end,

  isBlockExist = function(self, tPos, blockID)
    -- 补充逻辑：如果tPos为String，那么先尝试转为table再传入
    if type(tPos) == "string" then
      tPos = tMiniCode.deserializeTable(tPos, ",");
    end
    tPos = tMiniCode.tonumberP(tPos);
    if tPos then
      blockID = tMiniCode.tonumber(blockID);
      local x, y, z = tPos[1], tPos[2], tPos[3];
      return tMiniCode.checkIsBlockExist(self:realX(x), self:realY(y), self:realZ(z), blockID);
    end
    return false;
  end,

  getMonsterID = function(self)
    return self.monsterID;
  end,

  addDir = function(self, cameraDir)
    local x = self.x;
    local y = self.y;
    local z = self.z;

    if (cameraDir == MWDirectionFront) then
        z = z + 1;
    elseif (cameraDir == MWDirectionBack) then
        z = z - 1;
    elseif (cameraDir == MWDirectionLeft) then
        x = x - 1;
    elseif (cameraDir == MWDirectionRight) then
        x = x + 1;
    elseif (cameraDir == MWDirectionUp) then
        -- ����Ƕ������ + 1��������Ƕ���Ҳ + 2, ����Ƕ���ᱻ����ȥ
        local mstID = self:getMonsterID();
        if (mstID and mstID > 0) then
            y = y + 1;
        else
            y = y + 1;
        end
    elseif (cameraDir == MWDirectionDown) then
        y = y - 1;
    end

    return x, y, z;
  end,

  deleteOrPlaceBlockByDir = function(self, dir, type, thread)
    local posStr = self:getRolePosition();
    self:setPosString(posStr);
    dir = self:objDirToCameraDir(dir);
    local x, y, z = self:addDir(dir);
    local blockID = 100;
    if thread and thread.miniBlockID then
      blockID = thread.miniBlockID;
    end
    if type == 0 then
      self:deleteBlockAtPos({x, y, z});
    else
      self:placeBlockAtPos(blockID, {x, y, z}, 1);
    end
  end,

})