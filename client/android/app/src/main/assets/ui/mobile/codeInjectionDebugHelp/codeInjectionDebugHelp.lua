--外面用require加载

local CodeInjectDebugHelp = {};

--pOnlyFunction 因为老的mvc class init的时候传入的是类
--所以老的更新最好pOnlyFunction == true;
--更新所有的mvc类,由于之前代码没有统一规范，还不能用这个方法
function CodeInjectDebugHelp:HotFixMvcAll(pOnlyFunction)
	for k,v in pairs(ClassList) do
		self:HotFixMvcClass(k,pOnlyFunction);
	end
end

--更新指定的uiname相关类                       
function CodeInjectDebugHelp:HotFixMvc(pName,pOnlyFunction,pTempNames)
	self:HotFixMvcClass(pName.."Ctrl",pOnlyFunction);
	self:HotFixMvcClass(pName.."View",pOnlyFunction);
	self:HotFixMvcClass(pName.."Model",pOnlyFunction);

	GetInst("UIManager"):Close( pName )
	GetInst("UIManager"):DelCtrl( pName )
	GetInst("UIManager"):resetPathLoadState( pName )
	
	-- 多次频繁刷新UI有概率闪退
	-- 原因1.有数据回调删除后导致空指针（这个是逻辑层面的在不能判断userdata空值前，没法规避）
	-- 原因2.还有一方面可能和渲染引擎有关系，可能有部分脏数据没刷新，这个后面有时间再验证确认
	UIFrameMgr:DeleteFrameByName( pName );

	if pTempNames and type(pTempNames) == "table" then
		for k,v in pairs(pTempNames) do
			UIFrameMgr:DeleteTemplateByName( v );
		end
	end

end

--更新指定的类 
function CodeInjectDebugHelp:HotFixMvcClass(pClassName,pOnlyFunction)
	if ClassList[pClassName] then
		local _classFilePath = ClassList[pClassName].___classPath___;
		local _oriClass = ClassList[pClassName];
		ClassList[pClassName] = nil;
		dofile(_classFilePath);
		for k,v in pairs(ClassList[pClassName]) do
			if pOnlyFunction  then
				if type(v) == 'function' then
					_oriClass[k] = v;
				else
					--过滤掉不更新
				end
			else
				_oriClass[k] = v;
			end
			
		end 
		ClassList[pClassName] = _oriClass;
	end
end

function CodeInjectDebugHelp:Print(...)
	print("_______CodeInjectDebugHelp_______:",...)
end

return CodeInjectDebugHelp;