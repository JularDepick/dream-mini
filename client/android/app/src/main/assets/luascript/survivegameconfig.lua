_G.basketball_config = {
	blockShot_cd_tick = 5,                      --盖帽的间隔(与其他间隔不同，这个间隔是上一个操作结束到下一个操作开始的时间)
	steal_cd_tick = 23,                         --抢断的间隔
	blockShot_height = 65,                      --盖帽的起跳高度
	bolckShot_special_height = 80,              --特殊人物的起跳高度（小淘气）
	blockShot_special_cd_tick = 0.7,			--特殊人物的两段跳的间隔（时间）（小淘气）

	--篮球物理基础属性
	phys_linear_damping = 0.5,					--运动阻尼
	phys_Angular_damping = 0.4,			    	--旋转阻尼
	phys_static_friciton = 0.5,					--球静摩擦力
	phys_dynamic_friciton = 0.5,				--球动摩擦力
	phys_restitution = 0.9,					    --球弹性系数
	phys_mass = 1500,						    --质量

	basketball_way_move_ratio = 1.2,			--篮球模式下影响的移动速度系数
	dribbing_move_ratio = 0.9,			        --运球时影响的移动速度系数
	charge_move_ratio = 0.4,					--蓄力时影响的移动速度系数
	obstruct_move_ratio = 0.7,					--阻挡时影响移动速度系数

	catch_ball_range = 230,  					--抓球的范围
	catch_cd_tick = 23,						 	--抓球的间隔（tick为单位）
	normal_catch_maxv = 800,					    --正常碰球能把球抓到的球的最大速度
	invalid_catch_tick = 20;					--抓到球后的保护时间
	basketframe_radius = 40,					--篮框半径
	
	rush_cd_tick		= 2,					--持球冲刺过人的cd间隔
	rush_speed			= 1.3,						--冲刺的格数
	pb_full_charge_time = 0.9,					--控制蓄力的速度
	pb_keep_full_charge_time = 0.5,				--蓄满之后停滞时间
	aim_adjust_region_distance = 32,			--蓄力动态调整区域的参考目标距离
	aim_max_distance               = 32,		--可以瞄准的最大视野距离

	pass_ball_uint = 270,					    --传球单位初速度（这个值乘于蓄力值为最终投出去的初速度）
	pass_ball_uintY = 180,						--传球单位Y初速度（这个值乘以蓄力值为最终投出去的Y初速度）
	pb_initial_motionY = 30,					--传球时候的y方向默认初速度
	pb_initial_minV = 170,						--传球有目标时y方向速度（这个值乘以距离为最终投出去的Y初速度）
	pass_hit_uintXZ = 25,						--传球精准命中轨迹水平方向速度

	shoot_uint = 2.3,						    --投篮没目标时单位初速度（这个值乘于蓄力值为最终投出去的初速度）
	shoot_uintY = 5.6,						    --投篮没目标时单位Y初速度（这个值乘以蓄力值为最终投出去的Y初速度）				
	shoot_initial_motionY = 95,				    --投篮没目标时最小y方向速度
	shoot_initial_minV = 90,					--投篮没目标时最小水平方向速度
	shoot_hit_uintXZ = 10,						--投篮精准命中轨迹水平方向速度
	shoot_hold_time	= 0.3,						--投篮时球出手的延时

	play_ball_angularX_v = 10,					--传球时的角速度(X方向)
	play_ball_angularY_v = 0,					--传球时的角速度(Y方向)
	play_ball_angularZ_v = 0,				    --传球时的角速度(Z方向)
	play_ball_hold_time = 0.3,					--传球时球出手的延时

	can_knock_up_motion = 80,					--球大于这个速度才能击飞生物和人
	ball_knock_up_motionX = 0.18,			    --击飞的速度系数(x)
	ball_knock_up_motionY = 0.18,			    --击飞的速度系数(y)
	ball_knock_up_motionZ = 0.18,			    --击飞的速度系数(z)
	grab_catch_maxv = 70,					    --抢断球的时候能把球抓到球的最大速度
	grab_stop_motion = 40,						--停止抢断的速度
	grab_initial_v = 140,						--抢断的初速度
	grab_box_ex_size = 45,						--抢断碰撞盒扩展范围
	grab_box_ex_height = 0,						--抢断碰撞盒扩展高度
	grab_move_time	=	0.3,					--抢断球前冲的时间（比动画的时间长无效）0.18
	grab_before_time = 0.25,						--抢断前摇动作播放时间
	grab_cd_tick = 33,							--抢断的cd间隔

	dribbing_offset_angle = 40,					--运球时球与手的角度偏移
	dribbing_offset_xz_fac = 0.28,				--运球时球与手的左右前后偏移系数
	dribble_rush_stop_motion = 40,				--带球冲刺停止时的速度
	min_aim_region_unit = 7,					--最小的命中区域长度
	aim_region_adjust_multiple = 4,         	--命中区域倍数
	dribble_rush_cd			   = 2,				--运球冲刺的cd
	dribble_sound_tick		= 8,				--运球时球与地的碰撞音效播放间隔
	threshold = 550,							--碰撞阈值（用于播碰撞声音的）
	select_range = 130,							--选择目标射线的半径（单位厘米）
}

_G.ball_config = {
	catch_ball_range = 230,  					--抓球的范围
	catch_cd_tick = 23,						 	--抓球的间隔（tick为单位）
	normal_catch_maxv = 70,					    --正常碰球能把球抓到的球的最大速度
	invalid_catch_tick = 20;					--抓到球后的保护时间

	tackle_catch_maxv = 70,					    --铲球的时候能把球抓到球的最大速度
	tackle_cd_tick = 23,						--铲球的间隔（tick为单位）
	tackle_stop_motion = 40,					--停止铲球的速度
	tackle_initial_v = 200,						--铲球的初速度
	not_onground_tackle_radio = 0.4,			--铲球不在地面上时的速度衰减系数（~1）
	tackle_box_ex_size = 45;					--铲球碰撞盒扩展范围
	tackle_box_ex_height = 0;					--铲球碰撞盒扩展高度

	pass_ball_uint = 1.4,					    --直球单位初速度（这个值乘于蓄力值为最终踢出去的初速度）
	pass_ball_uintY = 0.8,						--直球单位Y初速度（这个值乘于蓄力值为最终踢出去的Y初速度）
	pb_initial_motionY = 0,					    --直球时候的y方向默认初速度
	pb_jump_initial_motionY = 12,				--跳起来直球时候的y方向默认初速度
	pb_offset_motionY = 20,						--直球时候的y方向最大的偏移初速度
	pb_initial_minV = 170,						--直球最小初速度
	pb_jump_initial_minV = 80,					--跳起来直球最小初速度
	pb_full_charge_time = 0.5,					--直球蓄满力所需时间
	pb_keep_full_charge_time = 0.2,				--直球保持蓄满力的时间

	shoot_uint = 1.8,						    --射球单位初速度（这个值乘于蓄力值为最终踢出去的初速度）
	shoot_uintY = 0.5,						    --射球单位Y初速度（这个值乘于蓄力值为最终踢出去的Y初速度）				
	shoot_initial_motionY = 95,				    --射球时候的y方向默认初速度
	shoot_jump_initial_motionY = 135,			--跳起来射球时候的y方向默认初速度
	shoot_offset_motionY = 150,				    --射球时候的y方向最大的偏移初速度
	shoot_initial_minV = 90,					--射球最小初速度
	shoot_jump_initial_minV = 30,				--跳起来射球最小初速度
	shoot_full_charge_time = 0.7,				--射球蓄满力所需时间
	shoot_keep_full_charge_time = 0.2,			--射球保持蓄满力的时间

	ignore_delay_max_charge = 85,				--要瞬间踢出球的最大蓄力时间
	strength_charge = 85,						--大于这个值为大力踢球

	kick_ball_angularX_v = 10,					--踢球时的角速度(X方向)
	kick_ball_angularY_v = 0,					--踢球时的角速度(Y方向)
	kick_ball_angularZ_v = 0,				    --踢球时的角速度(Z方向)
	
	physXscene_gravity = -980,					--物理场景重力
	phys_linear_damping = 0.5,					--运动阻尼
	phys_Angular_damping = 0.4,			    	--旋转阻尼
	phys_static_friciton = 0.5,					--球静摩擦力
	phys_dynamic_friciton = 0.5,				--球动摩擦力
	phys_restitution = 0.9,					    --球弹性系数
	phys_mass = 1500,						     	--质量

	section_static_friciton = 0.35, 			--section静摩擦力
	section_dynamic_friciton = 0.35, 			--section动摩擦力
	section_restitution = 0.4, 			        --section弹性系数

	hit_ball_motionX = 130,						--打击球的时初速度（X）
	hit_ball_motionY = 300,					    --打击球的时初速度（Y）
	hit_ball_motionZ = 130,						--打击球的时初速度（Z）

	threshold = 700,							--碰撞阈值（用于播碰撞声音的）

	can_knock_up_motion = 80,					--球大于这个速度才能击飞生物和人
	ball_knock_up_motionX = 0.18,			    --击飞的速度系数(x)
	ball_knock_up_motionY = 0.18,			    --击飞的速度系数(y)
	ball_knock_up_motionZ = 0.18,			    --击飞的速度系数(z)

	football_way__move_ratio = 1.4,				--足球模式下影响的移动速度系数
	catch_ball_move_ratio = 0.9,			    --带球时影响的移动速度系数
	charge_move_speed_ratio = 0.4,				--蓄力时影响的移动速度系数

	soundrange = 400,							--碰撞声音范围阈值
	weidgt = 1.0								--碰撞声音中碰撞力度和距离参数的权重比(weidgt*力度+距离)/(weidgt+1)
	
}

_G.rocket_config = {
	flying_v = 25,  					--升空飞行速度
	drop_v = -120,						--坠落速度
	landing_v = -15,					--降落速度
	add_v = 1,							--加速度
	add_max_v = 60,						--最大加速度
	rotate = 0.5,						--旋转角度
	landing_height = 100,				--降落点高度
	flying_ticks = 1000,				--飞行时间tick
	dismount_state = 31,				--可以降落点的状态 HOLD_STILL 1 LAUNCH_COUNTDOWN 2 BLAST_OFF 4 LANDING 8 DROP 16 （值=可以降落的状态相加值）
	
}

_G.npc_config = {
	namedisplay_dist = 1600;			--生物头顶名字显示距离
	namedisplay_offset_y = 50;			--生物头顶名字显示高度
}

_G.physx_config = {
	enable = true,						--物理引擎是否启用
	mass_limit = 15,				    --角色控制器推动物理对象的力的大小的系数
	force_collide = 63000,				--玩家碰撞物体施加力的系数（除了2次质量） 原本63000（不生效）
	force_interact = 36000,				--玩家推动物体施加力的系数 原本36000
	mass_scale = 0.0001;			    --普通物理物体质量缩放系数

	hotcrystal_fly_velocity = 3000000,  -- 硫磺晶砂 吹起物品速度 原本3000000
	spring_gold_velocity = 6000000,		-- 金弹簧 原本6000000
	spring_iron_velocity = 4000000,		-- 铁弹簧 原本4000000
	catapult_velocity = 5000000,		-- 投石器 原本5000000
	explosion_velocity = 50000,			-- 爆炸物 原本50000

	spring_gold_push_force = 30000,		-- 金弹簧作用于车的推力
	spring_iron_push_force = 30000,		-- 铁弹簧作用于车的推力
	
	spring_gold_push_force_enlarge = 500, --金弹簧推力放大系数
	spring_iron_push_force_enlarge = 250, --铁弹簧推力放大系数
}

_G.vehicle_config = {

	--Wheel
	drive_direction = 0;									--驱动方向
	steering_direction = 0;									--转向方向
	steering_rate = 50;										--转向速率 默认2.5
	recover_mode = 1;										--恢复模式

	wheeltravel_sound = "phy.wheeltravel";					--车轮行驶音效
	wheeltravel_sound_volume = 1.2;							--车轮行驶音效大小
	wheeltravel_val1 = 0.8;									--车轮行驶音效系数
	wheeltravel_val2 = 0.2;									--车轮行驶音效系数
	wheeltravel_sound_speed = 2000;							--车轮行驶音效阈值

	brake_tick_limit = 1;									--刹车多久变成倒车，单位tick
	brake_sound = "phy.brake";								--刹车音效
	brake_sound_volume = 0.8;								--刹车音效大小
	brake_sound_threshold = 3000;							--刹车音效阈值
	
	tire_friction = 0.9;									--轮胎与路面之间的摩擦系数
	
	--载具综合参数
	update_mode = 1;										--载具更新模式参数，0线性更新，1速度增量更新
	chassis_high = 5;										--载具底盘高度调整，默认0
	propeller_lens_tensile = 13;							--推进器的镜头拉伸系数

	--Engine
	max_torque = 600*1000;									--默认1.5  调大加速会快，但是很容易打滑
	max_omega = 600*1000;									--默认1.5
	max_speed = 7500;										--默认4000

	startup_sound = "phy.engineignition";					--引擎启动音效
	startup_sound_volume = 0.1;								--引擎启动音效大小
	startup_sound_threshold = 1500;							--引擎启动音效播放阈值

	work_sound = "phy.enginework";							--引擎工作音效
	work_sound_volume = 1.0;								--引擎工作音效大小
	work_sound_pitch = 1.0;									--引擎工作音效音调变化
	work_sound_val1 = 0.9;									--引擎工作音效音调变化系数
	work_sound_val2 = 0.1;									--引擎工作音效音调变化系数
	engine_sound_speed = 3000;								--引擎工作音效阈值
	engine_sound_delayspeed = 2000;							--引擎工作音效在停止操作后继续播放的速度阈值
	engine_sound_delaytime = 3;								--引擎工作音效在停止操作后继续播放的时间

	--按键参数
	left_key = 65;											--左右按键
	right_key = 68;											--左右按键
	icon_wheel = 0;											--已弃用
	
	forward_key = 87;										--前后按键
	backward_key = 83;										--前后按键
	engine_icon = 0;										--已弃用

	leave_key = 16;											--下车按键
	seat_icon = 0;											--已弃用

	reset_key = 82;											--翻车复位按键
	reset_icon = 0;											--已弃用

	--Damping
	linear_damping = 0.3;									--直线阻尼
	angular_damping = 0.9;									--旋转阻尼，值越大，转弯半径越大。

	--SpeedRelateSteer
	speed1 = 0.0;
	steer1 = 1.0;
	speed2 = 3000.0;
	steer2 = 1.0;
	speed3 = 6000.0;
	steer3 = 1.0;
	speed4 = 10000.0;
	steer4 = 1.0;

	--碰撞参数
	attack_rate = 0.0000001;								--碰撞伤害系数
	collide_role_ratio = 0.001;								--碰撞角色力的系数
	collide_effect_speed = 800.0;							--碰撞表现播触发值，界面显示速度除以3.6
	collide_effect = "particles/phy_Collision.ent";			--碰撞特效
	collide_sound = "phy.collision";						--碰撞音效
	
	--质量参数
	mass_component = 5;										--掉落部件默认的质量
	mass_scale = 0.0001;									--物理载具质量缩放系数
	mass_role = 5;											--主角质量
	mass_display_ratio = 0.001;								--部件质量显示系数
	
	--关节参数
	inv_inertia_scale = 2;									--关节惯性倍数
	inv_mass_scale = 2;										--关节质量倍数
	
	joint_mass = 10;										--关节重量(滑动和转动关节重量一致)
	revolute_stiffness = 1000000000;						--转动关节硬度系数1000000000
	revolute_damping = 0;									--转动关节阻尼系数
	prismatic_stiffness = 1000000000;						--滑动关节硬度系数1000000000
	prismatic_damping = 0;									--滑动关节阻尼系数
	arm_prismatic_stiffness = 1000;							--液压臂关节硬度系数1000000000
	arm_prismatic_damping = 0;								--液压臂关节阻尼系数

	--部件参数
	energy_destroy_effect = "particles/rocket_boom.ent";	--部件破坏特效
	energy_destroy_sound = "phy.partsexplode";				--部件破坏音效
	
	--车间参数
	create_effect = "particles/acchorse.ent";				--车间生成机械特效
	create_effect_range = 50;								--车间生成机械播放范围
	create_sound = "phy.createmachine";						--车间生成机械特效
	create_sound_volume = 0.5;								--车间生成机械音效大小
	
	--载具速度限制
	vehicle_liner_max_speed = 2000;							--载具的最大线性速度（默认值为4000）
	vehicle_liner_add_speed = 100;							--每一个正向推进器增加的速度（用于保证增加推进器以后，载具最大速度线性增长）默认300
	vehicle_s_liner_add_speed = 150;						--每一个航天推进器增加的速度， 默认300
	vehicle_reference_mass  = 75000;						--无车轮载具的质量参照值，值越小，对车速以及转速的影响更大
	vehicle_curve = 0.5;									--曲线参数（用于调节无车轮载具的速度和旋转速度）

	--机翼参数
	wing_force_ratio = 0.05;        						--机翼受力大小系数
	wing_force_ratio_car = 0.2;     						--有车轮机翼受力大小系数
	wing_height_limit_min = 100*60;	   						--机翼升力最小高度限制
	wing_height_limit_max = 100*180;						--机翼升力最大高度限制
	wing_height_ratio_min = 0.2;							--机翼升力高度限制系数最小值

	--尾翼参数 
	emp_force_ratio = 0.24;									--尾翼受力大小系数
	emp_force_ratio_car = 0.3;								--有车轮尾翼受力大小系数

	--无车轮载具材质参数
	staticFriction_no_wheel = 0.1;							--无车轮载具的静摩擦力系数
	dynamicFriction_no_wheel = 0.1;							--无车轮载具的动摩擦力系数
	restitution_no_wheel = 0.3;								--无车轮载具的弹性系数

	--有车轮载具材质参数
	staticFriction = 0.5;									--有车轮载具的静摩擦力系数
	dynamicFriction = 0.5;									--有车轮载具的动摩擦力系数
	restitution = 0.6;										--有车轮载具的弹性系数
}

_G.custommodel_config = {
	fpp_scale = 1,  --第一人称视角模型缩放
	fpp_x = -200,  --第一人称视角模型绑点x
	fpp_y = -1300, --第一人称视角模型绑点y
	fpp_z = -1000, --第一人称视角模型绑点z
	tpp_scale = 1,  --第三人称视角模型缩放
	tpp_x = -450, --第三人称视角模型绑点x
	tpp_y = -1000, --第三人称视角模型绑点y
	tpp_z = -1700, --第三人称视角模型绑点z
	hand_y = 20,	--模型建筑时手特效的Y位置（相对模型工作台格子数）
}

_G.edit_actormodel_config = {
	human_Head = {
		scale 		=	0.6,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	30,
		offset_z 	=	0,
		roll 		=	0,
	},
	human_Body1 = {
		scale 		=	0.6,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	15,
		offset_z 	=	0,
		roll 		=	0,
	},
	human_Body2 = {
		scale 		=	0.6,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	0,
		offset_z 	=	0,
		roll 		=	0,
	},
	human_Body3 = {
		scale 		=	0.6,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	-5,
		offset_z 	=	0,
		roll 		=	0,
	},
	human_Arm_left1 = {
		scale 		=	0.5,
		yaw      	=	90,  --已此对称的值 -180；例：human_Arm_right1的yaw应该为30-180=-150
		pitch 		=	-90,
		offset_x 	=	0,	--已此对称的值取反； 例：human_Arm_right1的offset_x = -90
		offset_y 	=	10,  
		offset_z 	=	0,
		roll 		=	0,	--已此对称的值 -180；例：human_Arm_right1的roll应该为30-180=-150
	},
	human_Arm_left2 = {
		scale 		=	0.5,
		yaw      	=	90,  --已此对称的值 -180；例：human_Arm_right1的yaw应该为30-180=-150
		pitch 		=	-90,
		offset_x 	=	0,	--已此对称的值取反； 例：human_Arm_right1的offset_x = -90
		offset_y 	=	10,  
		offset_z 	=	0,
		roll 		=	0,	--已此对称的值 -180；例：human_Arm_right1的roll应该为30-180=-150
	},
	human_Arm_left3 = {
		scale 		=	0.5,
		yaw      	=	0,
		pitch 		=	180,
		offset_x 	=	0,
		offset_y 	=	10,
		offset_z 	=	0,
		roll 		=	90,
	},
	human_Arm_right1 = {
		scale 		 =	0.5,
		yaw      	 =	-90,	--已此对称的值 +180；例：human_Arm_left1的yaw应该为-150+180=30
		pitch 		 =	90,
		offset_x 	 =	0,		--已此对称的值取反； 例：human_Arm_left1的offset_x = 90
		offset_y 	 =	10,	
		offset_z 	 =	0,
		roll 		 =	0,	--已此对称的值 +180；例：human_Arm_left1的roll应该为-150+180=30
	},
	human_Arm_right2 = {
		scale 		 =	0.5,
		yaw      	 =	-90,	--已此对称的值 +180；例：human_Arm_left1的yaw应该为-150+180=30
		pitch 		 =	90,
		offset_x 	 =	0,		--已此对称的值取反； 例：human_Arm_left1的offset_x = 90
		offset_y 	 =	10,	
		offset_z 	 =	0,
		roll 		 =	0,	--已此对称的值 +180；例：human_Arm_left1的roll应该为-150+180=30
	},
	human_Arm_right3 = {
		scale 		=	0.5,
		yaw      	=	0,
		pitch 		=	180,
		offset_x 	=	0,
		offset_y 	=	10,
		offset_z 	=	0,
		roll 		=	90,
	},
	human_Leg_left1 = {
		scale 		 =	0.5,
		yaw      	 =	0,
		pitch 		 =	90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	90,
	},
	human_Leg_left2 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	human_Leg_left3 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	human_Leg_right1 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	human_Leg_right2 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	human_Leg_right3 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Head = {
		scale 		=	0.7,
		yaw      	=	180,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	20,
		offset_z 	=	0,
		roll 		=	0,
	},
	quadruped_Body1 = {
		scale 		=	0.6,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	20,
		offset_z 	=	0,
		roll 		=	0,
	},
	quadruped_Body2 = {
		scale 		=	0.6,
		yaw      	=	0,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	0,
		offset_z 	=	0,
		roll 		=	0,
	},
	quadruped_Body3 = {
		scale 		=	0.6,
		yaw      	=	0,
		pitch 		=	0,
		offset_x 	=	0,
		offset_y 	=	20,
		offset_z 	=	0,
		roll 		=	90,
	},
	quadruped_Arm_left1 = {
		scale 		=	0.5,
		yaw      	=	90,  --已此对称的值 -180；例：human_Arm_right1的yaw应该为30-180=-150
		pitch 		=	-90,
		offset_x 	=	0,	--已此对称的值取反； 例：human_Arm_right1的offset_x = -90
		offset_y 	=	10,  
		offset_z 	=	0,
		roll 		=	0,	--已此对称的值 -180；例：human_Arm_right1的roll应该为30-180=-150
	},
	quadruped_Arm_left2 = {
		scale 		=	0.5,
		yaw      	=	90,  --已此对称的值 -180；例：human_Arm_right1的yaw应该为30-180=-150
		pitch 		=	-90,
		offset_x 	=	0,	--已此对称的值取反； 例：human_Arm_right1的offset_x = -90
		offset_y 	=	10,  
		offset_z 	=	0,
		roll 		=	0,	--已此对称的值 -180；例：human_Arm_right1的roll应该为30-180=-150
	},
	quadruped_Arm_left3 = {
		scale 		=	0.5,
		yaw      	=	-90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	5,
		offset_z 	=	0,
		roll 		=	0,
	},
	quadruped_Arm_right1 = {
		scale 		 =	0.5,
		yaw      	 =	-90,	--已此对称的值 +180；例：human_Arm_left1的yaw应该为-150+180=30
		pitch 		 =	90,
		offset_x 	 =	0,		--已此对称的值取反； 例：human_Arm_left1的offset_x = 90
		offset_y 	 =	10,	
		offset_z 	 =	0,
		roll 		 =	0,	--已此对称的值 +180；例：human_Arm_left1的roll应该为-150+180=30
	},
	quadruped_Arm_right2 = {
		scale 		 =	0.5,
		yaw      	 =	-90,	--已此对称的值 +180；例：human_Arm_left1的yaw应该为-150+180=30
		pitch 		 =	90,
		offset_x 	 =	0,		--已此对称的值取反； 例：human_Arm_left1的offset_x = 90
		offset_y 	 =	10,	
		offset_z 	 =	0,
		roll 		 =	0,	--已此对称的值 +180；例：human_Arm_left1的roll应该为-150+180=30
	},
	quadruped_Arm_right3 = {
		scale 		=	0.5,
		yaw      	=	-90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	5,
		offset_z 	=	0,
		roll 		=	0,
	},
	quadruped_Leg_left1 = {
		scale 		 =	0.5,
		yaw      	 =	-90,
		pitch 		 =	90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Leg_left2 = {
		scale 		 =	0.5,
		yaw      	 =	-90,
		pitch 		 =	90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Leg_left3 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Leg_right1 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Leg_right2 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	quadruped_Leg_right3 = {
		scale 		 =	0.5,
		yaw      	 =	90,
		pitch 		 =	-90,
		offset_x 	 =	0,
		offset_y 	 =	5,
		offset_z 	 =	0,
		roll 		 =	0,
	},
	single_Body1 = {
		scale 		=	1.0,
		yaw      	=	90,
		pitch 		=	90,
		offset_x 	=	0,
		offset_y 	=	50,
		offset_z 	=	0,
		roll 		=	0,
	},
}

_G.edit_fullycustommodel_config = {
    outermost = { --最外层部件的参数
        offset_x = 0,
        offset_y = 100,
        offset_z = 0,
        roll = 0,
        yaw = -90,
        pitch = 0,
        scale = 1,
    },
    normal = { --新建有父级的部件的参数
        offset_x = 0,
        offset_y = 0,
        offset_z = 0,
        roll = 0,
        yaw = 0,
        pitch = 0,
        scale = 1,
    },
	example = { --示例模型
		{  --一个种类 Start
			tabName = 12675, --种类名字：人形
			example = { --示例模型集合
				{20389, "fcmexample1"}, --一个示例模型 { 名字, 模型文件名 }
				{12679, "fcmexample2"},
			}
		}, --一个种类 End

		{
			tabName = 12676, --种类名字：动物
			example = {
				{12680, "fcmexample3"},--一个示例模型 { 名字, 模型文件名 }
				{12681, "fcmexample4"},
				{12682, "fcmexample5"},
			},
		},

		{
			tabName = 12677,  --种类名字：装饰物
			example = {
				{12683, "fcmexample6"},--一个示例模型 { 名字, 模型文件名 }
				{12684, "fcmexample7"},
			},
		},
	}
}

_G.taming_savage_config = {
	heatvalue_small=1,        --火焰强度 小（整数）
	heatvalue_medium=31,       --火焰强度 中（整数）
	heatvalue_big=71,          --火焰强度 大（整数）
	heatvalue_max=100,          --火焰强度 最大（整数）
	heatvalue_initial=50,      --火焰强度 点燃初始火焰强度（整数）
	heatvalue_weak_rate=200,    --火焰强度减弱速度（整数，tick/点）
	raw_to_cooked=200,          --生肉烤熟的tick（整数）
	cooked_to_burnt=2400,        --熟肉烤到糊的tick（整数）
	tick_rate_small=50,        --烤肉速率小火 （整数，百分比，数值越大越快）
	tick_rate_medium=100,       --烤肉速率中火 （整数，百分比，数值越大越快）
	tick_rate_big=200,          --烤肉速率大火 （整数，百分比，数值越大越快）
	dance_tick=300,				--跳舞的时间
	dance_pause_tick=100,		--跳舞暂停的时间
	eat_tick=200,				--吃肉的时间
	eat_pause_tick=100,			--吃肉暂停的时间
	dance_range=3,			--触发跳舞的范围（格子）
	awake_range=10,				--打掉面具后的唤醒范围（格子）
	max_attract_num=6,			--一个篝火吸引野人的最大数量
}


function ApplyBasketballConfig(config)
	if config then 
		config.blockShot_cd_tick 		= basketball_config.blockShot_cd_tick;
		config.steal_cd_tick			= basketball_config.steal_cd_tick;
		config.blockShot_height         = basketball_config.blockShot_height;
		config.bolckShot_special_height = basketball_config.bolckShot_special_height;
		config.blockShot_special_cd_tick= basketball_config.blockShot_special_cd_tick;

		config.phys_linear_damping 		= basketball_config.phys_linear_damping;
		config.phys_Angular_damping 	= basketball_config.phys_Angular_damping;
		config.phys_static_friciton 	= basketball_config.phys_static_friciton;
		config.phys_dynamic_friciton 	= basketball_config.phys_dynamic_friciton;
		config.phys_restitution 		= basketball_config.phys_restitution;
		config.phys_mass 				= basketball_config.phys_mass;

		config.basketball_way_move_ratio = basketball_config.basketball_way_move_ratio;
		config.dribbing_move_ratio 		= basketball_config.dribbing_move_ratio;
		config.charge_move_ratio  		= basketball_config.charge_move_ratio;
		config.obstruct_move_ratio		= basketball_config.obstruct_move_ratio;

		config.basketframe_radius 		= basketball_config.basketframe_radius;
		config.catch_ball_range 		= basketball_config.catch_ball_range;
		config.catch_cd_tick			= basketball_config.catch_cd_tick;
		config.normal_catch_maxv		= basketball_config.normal_catch_maxv;
		config.invalid_catch_tick		= basketball_config.invalid_catch_tick;

		config.rush_cd_tick				= basketball_config.rush_cd_tick;
		config.rush_speed				= basketball_config.rush_speed;
		config.pb_full_charge_time 		= basketball_config.pb_full_charge_time;
		config.pb_keep_full_charge_time = basketball_config.pb_keep_full_charge_time;
		config.aim_adjust_region_distance = basketball_config.aim_adjust_region_distance;
		config.aim_max_distance           = basketball_config.aim_max_distance;

		config.pass_ball_uint 			= basketball_config.pass_ball_uint;
		config.pass_ball_uintY			= basketball_config.pass_ball_uintY;
		config.pb_initial_motionY 		= basketball_config.pb_initial_motionY;
		config.pb_initial_minV 			= basketball_config.pb_initial_minV;
		config.pass_hit_uintXZ 			= basketball_config.pass_hit_uintXZ;

		config.shoot_uint 				= basketball_config.shoot_uint;
		config.shoot_uintY 				= basketball_config.shoot_uintY;
		config.shoot_initial_motionY 	= basketball_config.shoot_initial_motionY;
		config.shoot_initial_minV 		= basketball_config.shoot_initial_minV;
		config.shoot_hit_uintXZ 		= basketball_config.shoot_hit_uintXZ;
		config.shoot_hold_time			= basketball_config.shoot_hold_time;

		config.play_ball_angularX_v 	= basketball_config.play_ball_angularX_v;
		config.play_ball_angularY_v 	= basketball_config.play_ball_angularY_v;
		config.play_ball_angularZ_v 	= basketball_config.play_ball_angularZ_v;
		config.play_ball_hold_time		= basketball_config.play_ball_hold_time;

		config.can_knock_up_motion		= basketball_config.can_knock_up_motion;	
		config.ball_knock_up_motionX	= basketball_config.ball_knock_up_motionX;			    
	 	config.ball_knock_up_motionY	= basketball_config.ball_knock_up_motionY;			    
		config.ball_knock_up_motionZ	= basketball_config.ball_knock_up_motionZ;			    
		config.grab_catch_maxv			= basketball_config.grab_catch_maxv;				    
		config.grab_stop_motion			= basketball_config.grab_stop_motion;					
		config.grab_initial_v			= basketball_config.grab_initial_v;		
		config.grab_box_ex_size			= basketball_config.grab_box_ex_size;
		config.grab_box_ex_height		= basketball_config.grab_box_ex_height;	
		config.grab_move_time			= basketball_config.grab_move_time;	
		config.grab_before_time			= basketball_config.grab_before_time;
		config.grab_cd_tick				= basketball_config.grab_cd_tick;

		config.dribbing_offset_angle    = basketball_config.dribbing_offset_angle;
		config.dribbing_offset_xz_fac	= basketball_config.dribbing_offset_xz_fac;
		config.dribble_rush_stop_motion	= basketball_config.dribble_rush_stop_motion;
		config.min_aim_region_unit	= basketball_config.min_aim_region_unit;
		config.aim_region_adjust_multiple = basketball_config.aim_region_adjust_multiple;
		config.dribble_rush_cd			  = basketball_config.dribble_rush_cd;
		config.dribble_sound_tick		= basketball_config.dribble_sound_tick;
		config.threshold		= basketball_config.threshold;
		config.select_range		= basketball_config.select_range;
	end 
end

function ApplyBallConfig(config)
	if config then
		config.catch_ball_range 		= ball_config.catch_ball_range;
		config.catch_cd_tick			= ball_config.catch_cd_tick;
		config.normal_catch_maxv		= ball_config.normal_catch_maxv;
		config.invalid_catch_tick		= ball_config.invalid_catch_tick;

		config.tackle_catch_maxv		= ball_config.tackle_catch_maxv;
		config.tackle_cd_tick			= ball_config.tackle_cd_tick;
		config.tackle_stop_motion		= ball_config.tackle_stop_motion;
		config.tackle_initial_v 		= ball_config.tackle_initial_v;
		config.not_onground_tackle_radio = ball_config.not_onground_tackle_radio;
		config.tackle_box_ex_size 		= ball_config.tackle_box_ex_size;
		config.tackle_box_ex_height 	= ball_config.tackle_box_ex_height;

		config.pass_ball_uint 			= ball_config.pass_ball_uint;
		config.pass_ball_uintY			= ball_config.pass_ball_uintY;
		config.pb_initial_motionY 		= ball_config.pb_initial_motionY;
		config.pb_jump_initial_motionY	= ball_config.pb_jump_initial_motionY;
		config.pb_offset_motionY 		= ball_config.pb_offset_motionY;
		config.pb_initial_minV 			= ball_config.pb_initial_minV;
		config.pb_jump_initial_minV		= ball_config.pb_jump_initial_minV;
		config.pb_full_charge_time 		= ball_config.pb_full_charge_time;
		config.pb_keep_full_charge_time = ball_config.pb_keep_full_charge_time;

		config.shoot_uint 				= ball_config.shoot_uint;
		config.shoot_uintY 				= ball_config.shoot_uintY;
		config.shoot_initial_motionY 	= ball_config.shoot_initial_motionY;
		config.shoot_jump_initial_motionY = ball_config.shoot_jump_initial_motionY;
		config.shoot_offset_motionY 	= ball_config.shoot_offset_motionY;
		config.shoot_initial_minV 		= ball_config.shoot_initial_minV;
		config.shoot_jump_initial_minV  = ball_config.shoot_jump_initial_minV; 
		config.shoot_full_charge_time 	= ball_config.shoot_full_charge_time;
		config.shoot_keep_full_charge_time 	= ball_config.shoot_keep_full_charge_time;

		config.ignore_delay_max_charge 	= ball_config.ignore_delay_max_charge;
		config.strength_charge 			= ball_config.strength_charge;

		config.kick_ball_angularX_v 	= ball_config.kick_ball_angularX_v;
		config.kick_ball_angularY_v 	= ball_config.kick_ball_angularY_v;
		config.kick_ball_angularZ_v 	= ball_config.kick_ball_angularZ_v;
		
		config.physXscene_gravity 		= ball_config.physXscene_gravity;
		config.phys_linear_damping 		= ball_config.phys_linear_damping;
		config.phys_Angular_damping 	= ball_config.phys_Angular_damping;
		config.phys_static_friciton 	= ball_config.phys_static_friciton;
		config.phys_dynamic_friciton 	= ball_config.phys_dynamic_friciton;
		config.phys_restitution 		= ball_config.phys_restitution;
		config.phys_mass 				= ball_config.phys_mass;

		config.section_static_friciton 	= ball_config.section_static_friciton;
		config.section_dynamic_friciton = ball_config.section_dynamic_friciton;
		config.section_restitution 		= ball_config.section_restitution;

		config.hit_ball_motionX 		= ball_config.hit_ball_motionX;
		config.hit_ball_motionY 		= ball_config.hit_ball_motionY;
		config.hit_ball_motionZ 		= ball_config.hit_ball_motionZ;

		config.threshold 				= ball_config.threshold;
		config.soundrange				= ball_config.soundrange;

		config.can_knock_up_motion 		= ball_config.can_knock_up_motion;
		config.ball_knock_up_motionX 	= ball_config.ball_knock_up_motionX;
		config.ball_knock_up_motionY 	= ball_config.ball_knock_up_motionY;
		config.ball_knock_up_motionZ 	= ball_config.ball_knock_up_motionZ;

		config.football_way__move_ratio = ball_config.football_way__move_ratio;
		config.catch_ball_move_ratio 	= ball_config.catch_ball_move_ratio;
		config.charge_move_speed_ratio  = ball_config.charge_move_speed_ratio;

		config.weidgt					= ball_config.weidgt;
	else
		print("kekeke BallConfig nil");
	end
end

function ApplyRocketConfig(config)
	if config then
		config.flying_v 		= rocket_config.flying_v;
		config.drop_v			= rocket_config.drop_v;
		config.landing_v		= rocket_config.landing_v;
		config.add_v			= rocket_config.add_v;

		config.add_max_v		= rocket_config.add_max_v;
		config.rotate			= rocket_config.rotate;
		config.landing_height	= rocket_config.landing_height;
		config.flying_ticks		= rocket_config.flying_ticks
		config.dismount_state	= rocket_config.dismount_state
	else
		print("kekeke RocketConfig nil");
	end
end

function ApplyNpcConfig(config)
	if config then
		config.namedisplay_dist 		= npc_config.namedisplay_dist;
		config.namedisplay_offset_y		= npc_config.namedisplay_offset_y;
	else
		print("kekeke ApplyNpcConfig nil");
	end
end

function ApplyHPProgressConfig(config)
	if config then
		config.color_self_r = 255; 		
		config.color_self_g = 255; 		
		config.color_self_b = 255;
		config.color_self_a = 255; 

		config.color_teammate_r = 255;
		config.color_teammate_g = 255; 
		config.color_teammate_b = 255; 
		config.color_teammate_a = 255; 

		config.color_enemy_r = 255; 
		config.color_enemy_g = 255; 
		config.color_enemy_b = 255 
		config.color_enemy_a = 255; 

		config.progress_display_dist = 3200; 
		config.text_display_dist = 1600; 
		config.interval_to_name = 15; 
		config.min_width = 60; 
		config.max_width = 200;
		config.max_hight = 20;		
	else
		print("kekeke ApplyHPProgressConfig nil");
	end
end

function ApplyHPChangeEffectConfig(config)
	if config then
		config.per_actor_font_limit = 20; 		
		config.font_size = 16;
		config.font_size_critical = 24; 		
		config.offset_eye = 20; 		
		config.offset_y_rate = 1.0; 	
		config.first_view_offset_y_rate	= 0.5;
		config.over_view_offset_y_rate = 0.5;
		config.alhpa_end = 100; 		
		config.main_angle = 90; 		
		config.mob_angle = 90; 		
		config.move_distance = 150; 		
		config.time = 1; 	
		config.display_dist = 6400;
		config.ZTest = false;

		config.color_self_r = 255; 
		config.color_self_g = 61; 
		config.color_self_b = 43; 
		config.color_self_a = 255; 

		config.color_critical_r = 255; 
		config.color_critical_g = 218; 
		config.color_critical_b = 10; 
		config.color_critical_a = 255; 

		config.color_add_r = 74; 
		config.color_add_g = 218; 
		config.color_add_b = 10; 
		config.color_add_a = 255; 

		config.color_else_r = 255; 
		config.color_else_g = 255; 
		config.color_else_b = 255; 
		config.color_else_a = 255; 				
	else
		print("kekeke ApplyHPChangeEffectConfig nil");
	end
end

function ApplyPhysXConfig(config)
	if config then
		config.enable 		= physx_config.enable;
		config.mass_limit 	= physx_config.mass_limit;
		config.force_collide	= physx_config.force_collide;
		config.force_interact	= physx_config.force_interact;
		config.mass_scale   = physx_config.mass_scale;
		config.hotcrystal_fly_velocity	= physx_config.hotcrystal_fly_velocity;
		config.spring_gold_velocity	= physx_config.spring_gold_velocity;
		config.spring_iron_velocity	= physx_config.spring_iron_velocity;
		config.catapult_velocity	= physx_config.catapult_velocity;
		config.explosion_velocity	= physx_config.explosion_velocity;
		config.spring_gold_push_force = physx_config.spring_gold_push_force;
		config.spring_iron_push_force = physx_config.spring_iron_push_force;
		config.spring_gold_push_force_enlarge = physx_config.spring_gold_push_force_enlarge;
		config.spring_iron_push_force_enlarge = physx_config.spring_iron_push_force_enlarge;
	else
		print("kekeke ApplyPhysXConfig nil");
	end
end

function ApplyVehicleConfig(config)
	if config then
		config.drive_direction 		= vehicle_config.drive_direction;
		config.steering_direction	= vehicle_config.steering_direction;
		config.steering_rate		= vehicle_config.steering_rate;
		config.recover_mode	= vehicle_config.recover_mode;
		config.left_key		= vehicle_config.left_key;
		config.right_key	= vehicle_config.right_key;
		config.icon_wheel	= vehicle_config.icon_wheel;
		config.wheeltravel_sound = vehicle_config.wheeltravel_sound;
		config.wheeltravel_sound_volume=vehicle_config.wheeltravel_sound_volume;
		--config.wheeltravel_sound_threshold = vehicle_config.wheeltravel_sound_threshold;
		config.wheeltravel_val1 = vehicle_config.wheeltravel_val1;
		config.wheeltravel_val2 = vehicle_config.wheeltravel_val2;
		config.wheeltravel_sound_speed = vehicle_config.wheeltravel_sound_speed

		config.max_torque	= vehicle_config.max_torque;
		config.max_omega	= vehicle_config.max_omega;
		config.max_speed	= vehicle_config.max_speed;

		config.chassis_high = vehicle_config.chassis_high;

		config.startup_sound 	= vehicle_config.startup_sound;
		config.startup_sound_volume= vehicle_config.startup_sound_volume;
		config.startup_sound_threshold = vehicle_config.startup_sound_threshold

		config.work_sound 		= vehicle_config.work_sound;
		config.work_sound_volume= vehicle_config.work_sound_volume;
		config.work_sound_pitch = vehicle_config.work_sound_pitch;
		config.work_sound_val1 = vehicle_config.work_sound_val1;
		config.work_sound_val2 = vehicle_config.work_sound_val2;
		config.engine_sound_speed = vehicle_config.engine_sound_speed
		config.engine_sound_delayspeed = vehicle_config.engine_sound_delayspeed
		config.engine_sound_delaytime = vehicle_config.engine_sound_delaytime
		--config.startup_sound_threshold = vehicle_config.startup_sound_threshold;

		--config.pitch_ratio = vehicle_config.pitch_ratio;
		--config.pitch_max = vehicle_config.pitch_max;
		--config.pitch_min = vehicle_config.pitch_min;
		config.brake_sound = vehicle_config.brake_sound;
		config.brake_sound_volume = vehicle_config.brake_sound_volume;
		config.brake_sound_threshold = vehicle_config.brake_sound_threshold;

		config.forward_key	= vehicle_config.forward_key;
		config.backward_key	= vehicle_config.backward_key;
		config.engine_icon	= vehicle_config.engine_icon;

		config.leave_key	= vehicle_config.leave_key;
		config.seat_icon	= vehicle_config.seat_icon;

		config.reset_key	= vehicle_config.reset_key;
		config.reset_icon	= vehicle_config.reset_icon;

		config.linear_damping	= vehicle_config.linear_damping;
		config.angular_damping	= vehicle_config.angular_damping;

		config.speed1	= vehicle_config.speed1;
		config.steer1	= vehicle_config.steer1;
		config.speed2	= vehicle_config.speed2;
		config.steer2	= vehicle_config.steer2;
		config.speed3	= vehicle_config.speed3;
		config.steer3	= vehicle_config.steer3;
		config.speed4	= vehicle_config.speed4;
		config.steer4	= vehicle_config.steer4;
		config.brake_tick_limit	= vehicle_config.brake_tick_limit;
		config.attack_rate	= vehicle_config.attack_rate;
		config.collide_role_ratio = vehicle_config.collide_role_ratio;
		config.update_mode = vehicle_config.update_mode;
		config.tire_friction = vehicle_config.tire_friction;
		config.mass_component = vehicle_config.mass_component;
		config.mass_scale = vehicle_config.mass_scale;
		config.inv_inertia_scale = vehicle_config.inv_inertia_scale;
		config.inv_mass_scale = vehicle_config.inv_mass_scale;
		config.energy_destroy_effect = vehicle_config.energy_destroy_effect;
		config.energy_destroy_sound = vehicle_config.energy_destroy_sound;
		config.mass_role = vehicle_config.mass_role;
		
		config.collide_effect_speed = vehicle_config.collide_effect_speed;
		config.collide_effect  = vehicle_config.collide_effect;
		config.collide_sound = vehicle_config.collide_sound;

		config.create_effect = vehicle_config.create_effect;
		config.create_effect_range = vehicle_config.create_effect_range;
		config.create_sound = vehicle_config.create_sound;
		config.create_sound_volume = vehicle_config.create_sound_volume;

		config.propeller_lens_tensile= vehicle_config.propeller_lens_tensile ;
		config.joint_mass            = vehicle_config.joint_mass ;
		config.revolute_stiffness    = vehicle_config.revolute_stiffness;
		config.revolute_damping      = vehicle_config.revolute_damping ;
		config.prismatic_stiffness   = vehicle_config.prismatic_stiffness;
		config.prismatic_damping     = vehicle_config.prismatic_damping;
		config.arm_prismatic_stiffness   = vehicle_config.arm_prismatic_stiffness;
		config.arm_prismatic_damping     = vehicle_config.arm_prismatic_damping;

		config.vehicle_liner_max_speed   = vehicle_config.vehicle_liner_max_speed;
		config.vehicle_liner_add_speed   = vehicle_config.vehicle_liner_add_speed;
		config.vehicle_s_liner_add_speed = vehicle_config.vehicle_s_liner_add_speed;
		config.vehicle_reference_mass = vehicle_config.vehicle_reference_mass;
		config.vehicle_curve  = vehicle_config.vehicle_curve;

		config.wing_force_ratio = vehicle_config.wing_force_ratio;
		config.wing_force_ratio_car = vehicle_config.wing_force_ratio_car;
		config.wing_height_limit_min = vehicle_config.wing_height_limit_min;
		config.wing_height_limit_max = vehicle_config.wing_height_limit_max;
		config.wing_height_ratio_min = vehicle_config.wing_height_ratio_min;

		config.emp_force_ratio = vehicle_config.emp_force_ratio;
		config.emp_force_ratio_car = vehicle_config.emp_force_ratio_car;

		config.staticFriction_no_wheel = vehicle_config.staticFriction_no_wheel;
		config.dynamicFriction_no_wheel = vehicle_config.dynamicFriction_no_wheel;
		config.restitution_no_wheel = vehicle_config.restitution_no_wheel;
		config.staticFriction = vehicle_config.staticFriction;
		config.dynamicFriction = vehicle_config.dynamicFriction;
		config.restitution = vehicle_config.restitution;

	else
		print("kekeke ApplyVehicleConfig nil");
	end
end

function ApplyCustomModelConfig(config)
	if config then
		config.fpp_scale 				= custommodel_config.fpp_scale;
		config.fpp_x 					= custommodel_config.fpp_x;
		config.fpp_y					= custommodel_config.fpp_y;
		config.fpp_z					= custommodel_config.fpp_z;
		config.tpp_scale				= custommodel_config.tpp_scale;
		config.tpp_x					= custommodel_config.tpp_x;
		config.tpp_y					= custommodel_config.tpp_y;
		config.tpp_z					= custommodel_config.tpp_z;
		config.hand_y					= custommodel_config.hand_y;
	else
		print("kekeke ApplyCustomModelConfig nil");
	end
end

function ApplyEditActorModelConfig(config)
	if config then
		for k,v in pairs(edit_actormodel_config) do
			local info = config:getEditActorModelConfigInfo(k, true);
			if info then
				info.scale 		= v.scale 	
				info.yaw     	= v.yaw     
				info.pitch 		= v.pitch 	
				info.offset_x	= v.offset_x
				info.offset_y 	= v.offset_y
				info.offset_z 	= v.offset_z
				info.roll 		= v.roll 	
			end
		end
	else
		print("kekeke ApplyEditActorModelConfig nil");
	end
end

function ApplyEditFullyCustomModelConfig(config)
	if config then
		config.offset_x 				= edit_fullycustommodel_config.offset_x;
		config.offset_y 				= edit_fullycustommodel_config.offset_y;
		config.offset_z					= edit_fullycustommodel_config.offset_z;
		config.roll						= edit_fullycustommodel_config.roll;
		config.yaw						= edit_fullycustommodel_config.yaw;
		config.pitch					= edit_fullycustommodel_config.pitch;
		config.scale					= edit_fullycustommodel_config.scale;
	else
		print("kekeke ApplyEditFullyCustomModelConfig nil");
	end
end

function ApplyTamingSavageConfig(config)
	if config then
		config.heatvalue_small = taming_savage_config.heatvalue_small        --火焰强度 小（整数）
		config.heatvalue_medium = taming_savage_config.heatvalue_medium       --火焰强度 中（整数）
		config.heatvalue_big = taming_savage_config.heatvalue_big          --火焰强度 大（整数）
		config.heatvalue_max = taming_savage_config.heatvalue_max          --火焰强度 最大（整数）
		config.heatvalue_initial = taming_savage_config.heatvalue_initial      --火焰强度 点燃初始火焰强度（整数）
		config.heatvalue_weak_rate = taming_savage_config.heatvalue_weak_rate    --火焰强度减弱速度（整数，tick/点）
		config.raw_to_cooked = taming_savage_config.raw_to_cooked          --生肉烤熟的tick（整数）
		config.cooked_to_burnt = taming_savage_config.cooked_to_burnt        --熟肉烤到糊的tick（整数）
		config.tick_rate_small = taming_savage_config.tick_rate_small        --烤肉速率小火 （整数，百分比，数值越大越快）
		config.tick_rate_medium = taming_savage_config.tick_rate_medium       --烤肉速率中火 （整数，百分比，数值越大越快）
		config.tick_rate_big = taming_savage_config.tick_rate_big          --烤肉速率大火 （整数，百分比，数值越大越快）
		config.dance_tick = taming_savage_config.dance_tick				--跳舞的时间
		config.dance_pause_tick = taming_savage_config.dance_pause_tick		--跳舞暂停的时间
		config.eat_tick = taming_savage_config.eat_tick				--吃肉的时间
		config.eat_pause_tick = taming_savage_config.eat_pause_tick			--吃肉暂停的时间
		config.dance_range = taming_savage_config.dance_range			--触发跳舞的范围（格子）
		config.awake_range = taming_savage_config.awake_range			--打掉面具后的唤醒范围（格子）
		config.max_attract_num = taming_savage_config.max_attract_num		--一个篝火吸引野人的最大数量
	end
end

function ApplySurviveGameConfig()
	if WorldMgr and WorldMgr.getSurviveGameConfig then
		local config = WorldMgr:getSurviveGameConfig();
		if config then
			if config.basketballConfig then 
				ApplyBasketballConfig(config.basketballConfig)
			end 
			if config.ballconfig then
				ApplyBallConfig(config.ballconfig);
			end
			if config.rocketconfig then
				ApplyRocketConfig(config.rocketconfig);
			end
			if config.npcconfig then
				ApplyNpcConfig(config.npcconfig);
			end
			if config.physxconfig then
				ApplyPhysXConfig(config.physxconfig);
			end
			if config.vehicleconfig then
				ApplyVehicleConfig(config.vehicleconfig);
			end
			if config.custommodelconfig then
				ApplyCustomModelConfig(config.custommodelconfig)
			end
			if config.editactormodelcfg then
				ApplyEditActorModelConfig(config.editactormodelcfg)
			end

			-- if config.editfullycustommodelcfg then
			-- 	ApplyEditFullyCustomModelConfig(config.editfullycustommodelcfg);
			-- end

			if config.tamingsavagecfg then
				ApplyTamingSavageConfig(config.tamingsavagecfg)
			end

			if config.hpprogresscfg then
				ApplyHPProgressConfig(config.hpprogresscfg)
			end

			if config.hpchangeeffectcfg then
				ApplyHPChangeEffectConfig(config.hpchangeeffectcfg)
			end	
			
		else
			print("kekeke getSurviveGameConfig nil");
		end
	else
		print("kekeke CurWorld nil or getSurviveGameConfig nil");
	end
end