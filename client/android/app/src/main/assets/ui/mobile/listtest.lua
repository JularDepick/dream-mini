
--[[-------------------------------------------------------------------------------------
函数名: CreateFrameByTemplate
功  能: 动态创建控件
参  数: type_name		: 控件类型, 如"Frame", "Button"
		name 			: 控件名(唯一标识), 如"TipsFrameCloseBtn"
		template_name 	: 模板名, 如"BtnTemplate"
		parent_name 	: 父窗口名, 如"TipsFrame"
---------------------------------------------------------------------------------------]]
function CreateFrameByTemplate(type_name, name, template_name, parent_name)
	if type_name and name and template_name and parent_name then
		return UIFrameMgr:CreateFrameByTemplate(type_name, name, template_name, parent_name);
	else
		return nil;
	end
end

--Item按钮点击
function TestListTabBtnTemplate_OnClick()
	local id = this:GetClientID();
	print("OnClick: id = ", id);
	ShowGameTips("点击了按钮" .. id, 3);
end

--打开测试界面
function OpenTestFrame()
	print("OpenTestFrame:");
	getglobal("TestListFrame"):Show();
end

--创建控件按钮
local m_ItemNumMax = 30;
function TestListFrameCreateBtn_OnClick()
	local typeName = "Button";
	local parentName = "TestListFrameBox";
	local firstName = parentName .. "Item";
	local templateName = "TestListFrameTemplate" --"TestListTabBtnTemplate";
	local planeName = parentName .. "Plane";
	local offsetH = 100;
	local y = 0;
	local itemNum = m_ItemNumMax;

	if true then
		--一个一个创建
		if true then
			threadpool:work(function()
				--threadpool:wait(1);
				for i = 1, itemNum do
					print("i = ", i);
					local itemName = firstName .. i;
					local item = CreateFrameByTemplate(typeName, itemName, templateName, parentName);

					if item then
						--print("ok:");
						item:SetPoint("topleft", planeName, "topleft", 0, y);
						item:Show();
						item:SetClientID(i);
						y = y + offsetH;

						getglobal(itemName .. "Name"):SetText("按钮" .. i);
					else
						print("error:");
					end
				end
				getglobal(planeName):SetHeight(y);
			end);
			print("OpenTestFrame:Over:");
		end
	else
		--一次创建全部的100个
		--1
		local time1 = UIFrameMgr:getSystemTick();
		UIFrameMgr:CreateFrameList(typeName, firstName, templateName, parentName, itemNum);
		----2
		local time2 = UIFrameMgr:getSystemTick();
		for i = 1, itemNum do
			local itemName = firstName .. i;
			local item = getglobal(itemName);

			if item then
				item:SetPoint("top", planeName, "top", 0, y);
				item:Show();
				item:SetClientID(i);
				getglobal(itemName .. "Txt"):SetText("按钮" .. i);
				y = y + offsetH;
			end
		end
		----3
		getglobal(planeName):SetHeight(y);

		local time3 = UIFrameMgr:getSystemTick();

		print("offset12=", time2 - time1);
		print("offset23=", time3 - time2);
		print("offset13=", time3 - time1);
	end
end

--删除控件按钮
function TestListFrameDeleteBtn_OnClick()
	local parentName = "TestListFrameBox";
	local firstName = parentName .. "Item";
	local itemNum = m_ItemNumMax;

	for i = 1, itemNum do
		-- print("i = ", i);
		local itemName = firstName .. i;
		UIFrameMgr:DeleteFrameByName(itemName);
	end
end

function TestListFrame_OnShow()
	print("TestListFrame_OnShow:");
end

function TestListFrame_OnHide()

end

function TestListFrameClose_OnClick()
	this:GetParentFrame():Hide();
end