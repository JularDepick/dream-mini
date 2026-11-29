--选择器, 方块配置表
TerrainParameterBlocks=
{
	--1. 地表方块
	SurfaceBlock = {
		FrameTitleStringId = 9122,	--选择器标题: 选择方块
		{
			--第一个Tab
			EditType = 1,
			EditTypeStringId = 3528,	--方块
			t={
				--方块ID列表
				101,
				104,
				105,
				108,
				109,
				112,
				114,
				116,
				117,
				122,
				123,
				124,
				125,
				126,
				127,
				200,
				201,
				202,
				203,
				204,
				205,
				206,
				207,
				208,
				209,
				210,
				211,
				254,
				257,
				260,
				261,
				264,
				265,
				268,
				270,
				271,
				272,
				273,
				274,
				275,
				276,
				277,
				278,
				279,
				280,
				281,
				282,
				283,
				284,
				285,
				286,
				400,
				401,
				402,
				403,
				404,
				405,
				406,
				407,
				408,
				409,
				410,
				411,
				416,
				417,
				421,
				422,
				423,
				425,
				426,
				430,
				445,
				446,
				447,
				448,
				449,
				450,
				501,
				502,
				503,
				504,
				505,
				536,
				537,
				540,
				541,
				547,
				550,
				558,
				600,
				601,
				602,
				603,
				604,
				605,
				606,
				607,
				608,
				609,
				610,
				611,
				612,
				613,
				614,
				615,
				666,
				667,
				668,
				669,
				670,
				671,
				672,
				673,
				674,
				675,
				676,
				677,
				678,
				679,
				680,
				681,
				682,

			},
		},
	},

	--2. 填充层方块
	FillBlock = {
		FrameTitleStringId = 9122,
		{
			--第一个Tab
			EditType = 1,
			EditTypeStringId = 3528,	--方块
			t={
				--方块ID列表
				101,
				104,
				105,
				108,
				109,
				112,
				114,
				116,
				117,
				122,
				123,
				124,
				125,
				126,
				127,
				200,
				201,
				202,
				203,
				204,
				205,
				206,
				207,
				208,
				209,
				210,
				211,
				254,
				257,
				260,
				261,
				264,
				265,
				268,
				270,
				271,
				272,
				273,
				274,
				275,
				276,
				277,
				278,
				279,
				280,
				281,
				282,
				283,
				284,
				285,
				286,
				400,
				401,
				402,
				403,
				404,
				405,
				406,
				407,
				408,
				409,
				410,
				411,
				416,
				417,
				421,
				422,
				423,
				425,
				426,
				430,
				445,
				446,
				447,
				448,
				449,
				450,
				501,
				502,
				503,
				504,
				505,
				536,
				537,
				540,
				541,
				547,
				550,
				558,
				600,
				601,
				602,
				603,
				604,
				605,
				606,
				607,
				608,
				609,
				610,
				611,
				612,
				613,
				614,
				615,
				666,
				667,
				668,
				669,
				670,
				671,
				672,
				673,
				674,
				675,
				676,
				677,
				678,
				679,
				680,
				681,
				682,
			},
		},
	},

	--3. 地表生成, 植物选择
	PlantBlock = {
		FrameTitleStringId = 9122,

		--特殊的几个植物, 浓度值要乘100.
		SpecialList = {
			245, --水草
			246, --海藻
			247, --浮萍
			248, --荷叶
			314, --宝石花珊瑚
			228, --甘蔗
			242, --仙人掌
		},

		--植被浓度配置表
		m_DensityConfig = {
			{value = 150, descID = 9123},
			{value = 350, descID = 9124},
			{value = 600, descID = 10501},
			{value = 800, descID = 10502},
			{value = 1000, descID = 10503},
		},

		{
			EditType = 1,
			EditTypeStringId = 6325,	--植物方块

			t = {

				{ID = 243, Name = "ChunkGrass243"	, nDensityVal = 0},  --野草
				{ID = 238, Name = "ChunkGrass238"	, nDensityVal = 0},  --蕨

				{ID = 300, Name = "ChunkFlowers300"	, nDensityVal = 0},  --向日葵
				{ID = 301, Name = "ChunkFlowers301"	, nDensityVal = 0},  --欧丁香
				{ID = 302, Name = "ChunkFlowers302"	, nDensityVal = 0},  --蓝牡丹
				{ID = 303, Name = "ChunkFlowers303"	, nDensityVal = 0},  --山茶花
				{ID = 304, Name = "ChunkFlowers304"	, nDensityVal = 0},  --兰花
				{ID = 305, Name = "ChunkFlowers305"	, nDensityVal = 0},  --凤仙花
				{ID = 306, Name = "ChunkFlowers306"	, nDensityVal = 0},  --情人草
				{ID = 311, Name = "ChunkFlowers311"	, nDensityVal = 0},  --小白菊
				{ID = 312, Name = "ChunkFlowers312"	, nDensityVal = 0},  --蒲公英
				{ID = 313, Name = "ChunkFlowers313"	, nDensityVal = 0},  --小玫瑰

				{ID = 230, Name = "ChunkPumpkin"	, nDensityVal = 0},  --南瓜
				{ID = 239, Name = "ChunkWatermelon"	, nDensityVal = 0},  --西瓜
				{ID = 225, Name = "ChunkDeadBush"	, nDensityVal = 0},  --枯草
				{ID = 226, Name = "ChunkMushroom"	, nDensityVal = 0},  --蘑菇

				{ID = 245, Name = "ChunkSeaPlants245",nDensityVal = 0},  --水草
				{ID = 246, Name = "ChunkSeaPlants246",nDensityVal = 0},  --海藻

				{ID = 247, Name = "ChunkDuckweed"	, nDensityVal = 0},  --浮萍
				{ID = 248, Name = "ChunkWaterlily"	, nDensityVal = 0},  --荷叶
				{ID = 228, Name = "ChunkReeds"		, nDensityVal = 0},  --甘蔗
				{ID = 242, Name = "ChunkCactus"		, nDensityVal = 0},  --仙人掌

				{ID = 307, Name = "ChunkFlowers307"	, nDensityVal = 0},  --红色龙舌兰
				{ID = 310, Name = "ChunkFlowers310"	, nDensityVal = 0},  --粉色龙舌兰
				{ID = 308, Name = "ChunkFlowers308"	, nDensityVal = 0},  --橙色龙舌兰
				{ID = 309, Name = "ChunkFlowers309"	, nDensityVal = 0},  --灰色龙舌兰

				{ID = 224, Name = "ChunkGrass224"	, nDensityVal = 0},  --草
				
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 0},  --果木树苗
				{ID = 213, Name = "ChunkTreex213"	, nDensityVal = 0},  --银杉树苗
				{ID = 214, Name = "ChunkTreex214"	, nDensityVal = 0},  --白桦木树苗
				{ID = 215, Name = "ChunkTreex215"	, nDensityVal = 0},  --红杉树苗
				{ID = 256, Name = "ChunkTreex256"	, nDensityVal = 0},  --桃花树苗
				{ID = 251, Name = "ChunkTreex251"	, nDensityVal = 0},  --竹子
				
				{ID = 382, Name = "ChunkTreex382"	, nDensityVal = 0},  --382,雨林乔木树苗
				{ID = 383, Name = "ChunkTreex383"	, nDensityVal = 0},  --383,香蕉树苗				

			},
			
		},
	},

	--4. 矿物生成, 矿物方块
	Mineral = {
		FrameTitleStringId = 9122,
		{
			EditType = 1,
			EditTypeStringId = 3528,	--方块
			t={
				101,
				104,
				105,
				108,
				109,
				112,
				114,
				116,
				117,
				122,
				123,
				124,
				125,
				126,
				127,
				200,
				201,
				202,
				203,
				204,
				205,
				206,
				207,
				208,
				209,
				210,
				211,
				254,
				257,
				260,
				261,
				264,
				265,
				268,
				270,
				271,
				272,
				273,
				274,
				275,
				276,
				277,
				278,
				279,
				280,
				281,
				282,
				283,
				284,
				285,
				286,
				400,
				401,
				402,
				403,
				404,
				405,
				406,
				407,
				408,
				409,
				410,
				411,
				416,
				417,
				421,
				422,
				423,
				425,
				426,
				430,
				445,
				446,
				447,
				448,
				449,
				450,
				501,
				502,
				503,
				504,
				505,
				536,
				537,
				540,
				541,
				547,
				550,
				558,
				600,
				601,
				602,
				603,
				604,
				605,
				606,
				607,
				608,
				609,
				610,
				611,
				612,
				613,
				614,
				615,
				666,
				667,
				668,
				669,
				670,
				671,
				672,
				673,
				674,
				675,
				676,
				677,
				678,
				679,
				680,
				681,
				682,
			},
		},
	},

	--加载自定义方块
	LoadCustomBlock = function(self)
	--{{
		Log("LoadCustomBlock:");
		--切到默认插件库
		local uuid = ModEditorMgr:getCurrentEditModUuid(); --ModMgr:getUserDefaultModUUID();
		local mod = ModMgr:findModFromLibrary(uuid);
		local moddesc = ModMgr:getModDescByUUID(uuid);
		if mod and moddesc then
			ModEditorMgr:requestEditMod(moddesc, mod);

			--1. 自定义方块
			local iNumBlock = ModEditorMgr:getCustomBlockCount();
			Log("iNumBlock = " .. iNumBlock);

			if iNumBlock > 0 then
			--存在自定义
				self.SurfaceBlock[2] = nil;
				self.FillBlock[2] = nil;
				self.Mineral[2] = nil;

				self.SurfaceBlock[2] = {EditType = 2, EditTypeStringId = 4544, t = {},};	--(1)地表层
				self.FillBlock[2] = {EditType = 2, EditTypeStringId = 4544, t = {},};		--(2)填充层
				self.Mineral[2] = {EditType = 2, EditTypeStringId = 4544, t = {},};			--(3)矿物
				
				for i=1, iNumBlock do
					local blockdef = ModEditorMgr:getBlockDef(i-1)
					local def = ModEditorMgr:getBlockItemDefById(blockdef.ID);
					if def and def.CopyID > 0 then
						table.insert(self.SurfaceBlock[2].t, def.ID);
						table.insert(self.FillBlock[2].t, def.ID);
						table.insert(self.Mineral[2].t, def.ID);
					end
				end
			end
		end
		

		--自定义生物(要将自定义生物插入到"动物"类别的前面)
		g_TerrainParameter_MonsterConfig:ReSet();
		local iNumMonster = ModEditorMgr:getCustomMonsterCount();
		Log("iNumMonster = " .. iNumMonster);
		if iNumMonster > 0 then
			for i=1, iNumMonster do
				Log("i = " .. i);
				local def = ModEditorMgr:getMonsterDef(i-1);
				if def and def.CopyID > 0 then
					--插到前面
					local Type = def.Type;
					local idList = nil;

					Log("def.ID = " .. def.ID .. ", Type = " .. Type);

					for i = 1, #g_TerrainParameter_MonsterConfig do
						if g_TerrainParameter_MonsterConfig[i].typeID == Type then
							idList = g_TerrainParameter_MonsterConfig[i].MonsterIDList;
						end
					end

					if idList then
						if not TerrainParameter_IsExistedInList(idList, def.ID) then
							Log("Insert, id = " .. def.ID);
							table.insert(idList, 1, def.ID);
						else
							Log("Have Existed, id = " .. def.ID);
						end

					end

					-- if def.Type == 0 then
					-- 	--怪物
					-- 	Log("1111:");
					-- 	if false == TerrainParameter_IsExistedInList(g_TerrainParameter_MonsterConfig[4].MonsterIDList, def.ID) then
					-- 		table.insert(g_TerrainParameter_MonsterConfig[4].MonsterIDList, 1, def.ID);
					-- 	end
					-- elseif def.Type == 1 then
					-- 	--动物
					-- 	Log("4444:");
					-- 	if false == TerrainParameter_IsExistedInList(g_TerrainParameter_MonsterConfig[4].MonsterIDList, def.ID) then
					-- 		table.insert(g_TerrainParameter_MonsterConfig[1].MonsterIDList, 1, def.ID);
					-- 	end
					-- end
				end
			end
		end
	--}}
	end,
}


--地表生成, 生物生成地形配置表
g_SurfaceAndActor_TerrainConfig = {
	Terrain = {
		{	--1草原
			nameID = 687,
			terrainID = 1,

			
		},
		{	--2沙漠
			nameID = 688,
			terrainID = 2,


		},
		{	--3森林
			nameID = 689,
			terrainID = 3,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 600},  --果木树苗
				{ID = 214, Name = "ChunkTreex214"	, nDensityVal = 200},  --白桦木树苗				
			},
		},
		{	--4峭壁
			nameID = 692,
			terrainID = 4,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 50},  --果木树苗				
			},
		},
		{	--5沼泽
			nameID = 730,
			terrainID = 5,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 300},  --果木树苗
				
			},
		},
		{	--6针叶林
			nameID = 693,
			terrainID = 6,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 213, Name = "ChunkTreex213"	, nDensityVal = 550},  --银杉树苗				
			},
		},
		{	--7丛林
			nameID = 694,
			terrainID = 7,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 215, Name = "ChunkTreex215"	, nDensityVal = 300},  --红杉树苗
			},
		},
		{	--8冰原
			nameID = 690,
			terrainID = 8,
		},

		{	--11红土
			nameID = 9149,
			terrainID = 11,
		},
		{	--12红土海岸
			nameID = 9150,
			terrainID = 12,
		},
		{	--13沙漠山丘
			nameID = 9151,
			terrainID = 13,
		},
		{	--14森林山丘
			nameID = 9152,
			terrainID = 14,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 100},  --果木树苗
				{ID = 214, Name = "ChunkTreex214"	, nDensityVal = 30},  --白桦木树苗				
			},
		},
		{	--15针叶林山丘
			nameID = 9153,
			terrainID = 15,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 213, Name = "ChunkTreex213"	, nDensityVal = 100},  --银杉树苗				
			},
		},
		{	--16冰山
			nameID = 9112,
			terrainID = 16,
		},
		{	--17丛林山丘
			nameID = 9154,
			terrainID = 17,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 215, Name = "ChunkTreex215"	, nDensityVal = 150},  --红杉树苗				
			},
		},

		{	--19沙滩
			nameID = 9156,
			terrainID = 19,
		},
		{	--20峭壁边缘
			nameID = 9157,
			terrainID = 20,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 50},  --果木树苗
			
			},
		},
		{	--23盆地
			nameID = 9113,
			terrainID = 23,

		},
		{	--24盆地边缘
			nameID = 9116,
			terrainID = 24,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 60},  --果木树苗

				
			},
		},
		{	--25竹林盆地
			nameID = 9114,
			terrainID = 25,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 251, Name = "ChunkTreex251"	, nDensityVal = 1000},  --竹子
				
			},
		},
		{	--26桃树盆地
			nameID = 9115,
			terrainID = 26,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 256, Name = "ChunkTreex256"	, nDensityVal = 350},  --桃花树苗
				
			},
		},
		{	--39雨林
			nameID = 2075,
			terrainID = 39,
			plantConfig = {
				--"树"初始浓度配置
				{ID = 382, Name = "ChunkTreex382"	, nDensityVal = 1000},  --382,雨林乔木树苗
				{ID = 212, Name = "ChunkTreex212"	, nDensityVal = 1000},  --果木树苗
				{ID = 383, Name = "ChunkTreex383"	, nDensityVal = 100},  --383,香蕉树苗
				
			},
		},
	},
	
};

--生物生成配置表
g_TerrainParameter_MonsterConfig = {
	OriginalIDList = {		--初始的
		--动物
		3400,
		3401,
		3402,
		3403,
		3407,
		3412,
		3413,
		3870,
		3872,

		--稀有动物
		3411,
		3414,
		3416,

		--飞行生物
		3418,
		3419,

		--怪物
		3101,
		3102,
		3105,
		3107,
		3109,
		3130,
		3131,
		3501,
		
		3873,
		3874,
		3875,
		3876,
		3877,
	},

	{
		--1. 动物
		nameID = 9125,
		maxNum = 50,
		typeID = 1,
		MonsterIDList = {},		--初始的+自定义

	},
	{
		--2. 稀有动物
		nameID = 9126,
		maxNum = 30,
		typeID = 2,
		MonsterIDList = {},
	},
	{
		--3. 飞行生物
		nameID = 9127,
		maxNum = 10,
		typeID = 8,
		MonsterIDList = {},
	},
	{
		--4. 怪物
		nameID = 9128,
		maxNum = 10,
		typeID = 0,
		MonsterIDList = {},
	},

	--把OriginalIDList拷贝到MonsterIDList, 并根据Type分类
	ReSet = function(self)
		Log("ReSet:");
		for i = 1, #self do
			self[i].MonsterIDList = nil;
			self[i].MonsterIDList = {};
			
			for j = 1, #self.OriginalIDList do
				local def = TerrainEditMonster_GetMonsterDefByID(self.OriginalIDList[j])

				if def and def.Type == self[i].typeID then
					table.insert(self[i].MonsterIDList, self.OriginalIDList[j]);
				end
			end
		end
	end,
};

--矿物生成,
g_TerrainParameter_MineralConfig = {
	--初始矿物, 对应csv表.
	MineralList = {
		{mineralID = 404, },
		{mineralID = 400, },
		{mineralID = 403, },
		{mineralID = 401, },
		{mineralID = 402, },
		{mineralID = 405, },
		{mineralID = 406, },
		{mineralID = 101, },
		{mineralID = 107, },
	},

	--矿脉生成密度描述
	VeinNumDesc = {
		{num = 5, descStrID = 9158},	--1~5: 极少
		{num = 10, descStrID = 9159},	--6~10: 较少
		{num = 15, descStrID = 9160},	--10~15: 正常
		{num = 20, descStrID = 9161},	--较多
		{num = 25, descStrID = 9162},	--极多
	},
};

--是否列表中已存在
function TerrainParameter_IsExistedInList(list, id)
	for i = 1, #list do
		if list[i] == id then
			return true;
		end
	end

	return false;
end
