#ifndef ENGINE_GAME_DEFMANAGER_H
#define ENGINE_GAME_DEFMANAGER_H

// DefManager: 配置定义管理器(纯字段容器, 无虚表, 非多态).
// 原库证据: 无 RTTI / 无 _ZTV; 564 个符号, 435 个反编译函数.
// 布局: temp/trials/struct-extract fields.csv (字段区 0x0000..0x0C48, 360 个具名字段).
// 对象真实尺寸: 0xE1848 (ClientManager::initGameData 里 operator-new 配对常量
// uRam00677f98 = 0xE1848, 镜像字面槽已核); 字段区之后的尾部是不透明大数组区,
// 仅以具名常量 + 偏移访问, 见 DefManager.cpp 内注释.
#include "prelude.h"
#include "cm_rt.h"
#include <vector>

// 字段区视图: 偏移即字段名后缀; 4 字节指针槽保持 undefined4 位型 (跨 ABI 布局不变).

// 批次五: 原库真签名里的容器/对象类型 (此处只需声明, 定义在各自实现头里).
class HomeNpcInfo;
class PhysicsPartKeyDef;
class DialogueDef;
class ChunkRandGen;
#include "gen/data/jsonxx_Object.h"  // 批次五: jsonxx::Object 按值形参需要完整类型
// gen 层占位类 (定义见 src/gen/types.h): 与 std::vector<...> 同址, 承载 wrap 传入的指针.
class _cg_tmpl_std_vector_HomeNpcInfo_std_allocator_HomeNpcInfo;
class _cg_tmpl_std_vector_int_std_allocator_int;
class _cg_tmpl_std_vector_PhysicsPartKeyDef_std_allocator_PhysicsPartKeyDef;
struct DefManager_fields {
  unsigned char pad_0000[4];
  undefined4 f_0004; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0008;
  undefined4 f_000c;
  undefined4 f_0010;
  undefined4 f_0014;
  undefined4 f_0018; // 4字节指针槽(原库 32 位指针)
  undefined4 f_001c;
  undefined4 f_0020;
  undefined4 f_0024;
  unsigned char pad_0028[488];
  undefined4 f_0210;
  undefined4 f_0214;
  undefined4 f_0218; // 4字节指针槽(原库 32 位指针)
  undefined4 f_021c;
  undefined4 f_0220;
  undefined4 f_0224;
  unsigned char pad_0228[4];
  undefined4 f_022c;
  undefined4 f_0230;
  undefined4 f_0234;
  undefined4 f_0238;
  undefined4 f_023c;
  undefined4 f_0240;
  undefined4 f_0244; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0248;
  undefined4 f_024c;
  undefined4 f_0250;
  unsigned char pad_0254[4];
  undefined4 f_0258; // 4字节指针槽(原库 32 位指针)
  undefined4 f_025c; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0260;
  undefined4 f_0264;
  undefined4 f_0268;
  undefined4 f_026c; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0270;
  undefined4 f_0274;
  undefined4 f_0278;
  unsigned char pad_027c[4];
  undefined4 f_0280; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0284; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0288; // 4字节指针槽(原库 32 位指针)
  undefined4 f_028c;
  undefined4 f_0290;
  undefined4 f_0294; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0298;
  undefined4 f_029c;
  undefined4 f_02a0;
  unsigned char pad_02a4[4];
  undefined4 f_02a8;
  undefined4 f_02ac;
  undefined4 f_02b0;
  undefined4 f_02b4;
  undefined4 f_02b8;
  undefined4 f_02bc;
  unsigned char pad_02c0[4];
  undefined4 f_02c4;
  undefined4 f_02c8;
  undefined4 f_02cc;
  undefined4 f_02d0;
  undefined4 f_02d4;
  undefined4 f_02d8; // 4字节指针槽(原库 32 位指针)
  undefined4 f_02dc;
  undefined4 f_02e0;
  undefined4 f_02e4;
  unsigned char pad_02e8[4];
  undefined4 f_02ec; // 4字节指针槽(原库 32 位指针)
  undefined4 f_02f0; // 4字节指针槽(原库 32 位指针)
  undefined4 f_02f4;
  undefined4 f_02f8;
  undefined4 f_02fc;
  undefined4 f_0300; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0304;
  undefined4 f_0308;
  undefined4 f_030c;
  unsigned char pad_0310[4];
  undefined4 f_0314;
  undefined4 f_0318;
  undefined4 f_031c; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0320;
  undefined4 f_0324;
  undefined4 f_0328;
  unsigned char pad_032c[4];
  undefined4 f_0330;
  undefined4 f_0334;
  undefined4 f_0338; // 4字节指针槽(原库 32 位指针)
  undefined4 f_033c;
  undefined4 f_0340;
  undefined4 f_0344;
  unsigned char pad_0348[4];
  undefined4 f_034c;
  undefined4 f_0350;
  undefined4 f_0354;
  undefined4 f_0358;
  undefined4 f_035c;
  undefined4 f_0360;
  unsigned char pad_0364[4];
  undefined4 f_0368;
  undefined4 f_036c;
  undefined4 f_0370;
  undefined4 f_0374;
  undefined4 f_0378;
  undefined4 f_037c;
  undefined4 f_0380;
  undefined4 f_0384;
  undefined4 f_0388;
  unsigned char pad_038c[4];
  undefined4 f_0390;
  undefined4 f_0394;
  undefined4 f_0398; // 4字节指针槽(原库 32 位指针)
  undefined4 f_039c;
  undefined4 f_03a0;
  undefined4 f_03a4;
  unsigned char pad_03a8[4];
  undefined4 f_03ac;
  undefined4 f_03b0;
  undefined4 f_03b4; // 4字节指针槽(原库 32 位指针)
  undefined4 f_03b8;
  undefined4 f_03bc;
  undefined4 f_03c0;
  unsigned char pad_03c4[4];
  undefined4 f_03c8;
  undefined4 f_03cc;
  undefined4 f_03d0; // 4字节指针槽(原库 32 位指针)
  undefined4 f_03d4;
  undefined4 f_03d8;
  undefined4 f_03dc;
  unsigned char pad_03e0[4];
  undefined4 f_03e4;
  undefined4 f_03e8;
  undefined4 f_03ec;
  undefined4 f_03f0;
  undefined4 f_03f4; // 4字节指针槽(原库 32 位指针)
  undefined4 f_03f8; // 4字节指针槽(原库 32 位指针)
  undefined4 f_03fc;
  undefined4 f_0400; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0404; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0408; // 4字节指针槽(原库 32 位指针)
  undefined4 f_040c; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0410; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0414[4];
  undefined4 f_0418;
  unsigned char pad_041c[4];
  undefined4 f_0420;
  unsigned char pad_0424[12];
  undefined4 f_0430;
  undefined4 f_0434;
  undefined4 f_0438; // 4字节指针槽(原库 32 位指针)
  undefined4 f_043c;
  undefined4 f_0440;
  undefined4 f_0444;
  unsigned char pad_0448[8];
  undefined4 f_0450;
  unsigned char pad_0454[4];
  undefined4 f_0458;
  unsigned char pad_045c[12];
  undefined4 f_0468;
  undefined4 f_046c;
  undefined4 f_0470; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0474;
  undefined4 f_0478;
  undefined4 f_047c;
  unsigned char pad_0480[8];
  undefined4 f_0488;
  unsigned char pad_048c[20];
  undefined4 f_04a0;
  undefined4 f_04a4;
  undefined4 f_04a8;
  unsigned char pad_04ac[4];
  undefined4 f_04b0;
  unsigned char pad_04b4[4];
  undefined4 f_04b8;
  undefined4 f_04bc;
  undefined4 f_04c0;
  unsigned char pad_04c4[4];
  undefined4 f_04c8;
  unsigned char pad_04cc[4];
  undefined4 f_04d0;
  undefined4 f_04d4;
  undefined4 f_04d8;
  unsigned char pad_04dc[4];
  undefined4 f_04e0; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_04e4[4];
  undefined4 f_04e8; // 4字节指针槽(原库 32 位指针)
  undefined4 f_04ec; // 4字节指针槽(原库 32 位指针)
  undefined4 f_04f0; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_04f4[4];
  undefined4 f_04f8;
  unsigned char pad_04fc[4];
  undefined4 f_0500;
  unsigned char pad_0504[12];
  undefined4 f_0510;
  undefined4 f_0514;
  undefined4 f_0518; // 4字节指针槽(原库 32 位指针)
  undefined4 f_051c;
  undefined4 f_0520;
  undefined4 f_0524;
  unsigned char pad_0528[8];
  undefined4 f_0530;
  unsigned char pad_0534[4];
  undefined4 f_0538;
  undefined4 f_053c;
  undefined4 f_0540; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0544;
  undefined4 f_0548;
  undefined4 f_054c;
  unsigned char pad_0550[16];
  undefined4 f_0560;
  unsigned char pad_0564[12];
  undefined4 f_0570;
  undefined4 f_0574;
  undefined4 f_0578; // 4字节指针槽(原库 32 位指针)
  undefined4 f_057c;
  undefined4 f_0580;
  undefined4 f_0584;
  unsigned char pad_0588[8];
  undefined4 f_0590;
  unsigned char pad_0594[4];
  undefined4 f_0598;
  unsigned char pad_059c[12];
  undefined4 f_05a8;
  undefined4 f_05ac;
  undefined4 f_05b0; // 4字节指针槽(原库 32 位指针)
  undefined4 f_05b4;
  undefined4 f_05b8;
  undefined4 f_05bc;
  unsigned char pad_05c0[8];
  undefined4 f_05c8;
  unsigned char pad_05cc[4];
  undefined4 f_05d0;
  unsigned char pad_05d4[12];
  undefined4 f_05e0;
  undefined4 f_05e4;
  undefined4 f_05e8;
  undefined4 f_05ec;
  undefined4 f_05f0;
  undefined4 f_05f4;
  unsigned char pad_05f8[8];
  undefined4 f_0600;
  unsigned char pad_0604[4];
  undefined4 f_0608;
  unsigned char pad_060c[12];
  undefined4 f_0618;
  undefined4 f_061c;
  undefined4 f_0620; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0624;
  undefined4 f_0628;
  undefined4 f_062c;
  unsigned char pad_0630[8];
  undefined4 f_0638;
  unsigned char pad_063c[4];
  undefined4 f_0640;
  unsigned char pad_0644[12];
  undefined4 f_0650;
  undefined4 f_0654;
  undefined4 f_0658; // 4字节指针槽(原库 32 位指针)
  undefined4 f_065c;
  undefined4 f_0660;
  undefined4 f_0664;
  unsigned char pad_0668[8];
  undefined4 f_0670;
  unsigned char pad_0674[4];
  undefined4 f_0678;
  unsigned char pad_067c[12];
  undefined4 f_0688;
  undefined4 f_068c;
  undefined4 f_0690;
  unsigned char pad_0694[4];
  undefined4 f_0698;
  unsigned char pad_069c[4];
  undefined4 f_06a0;
  unsigned char pad_06a4[12];
  undefined4 f_06b0;
  undefined4 f_06b4;
  undefined4 f_06b8; // 4字节指针槽(原库 32 位指针)
  undefined4 f_06bc;
  undefined4 f_06c0;
  undefined4 f_06c4;
  unsigned char pad_06c8[8];
  undefined4 f_06d0;
  unsigned char pad_06d4[4];
  undefined4 f_06d8;
  unsigned char pad_06dc[12];
  undefined4 f_06e8;
  undefined4 f_06ec;
  undefined4 f_06f0; // 4字节指针槽(原库 32 位指针)
  undefined4 f_06f4;
  undefined4 f_06f8;
  undefined4 f_06fc;
  unsigned char pad_0700[8];
  undefined4 f_0708;
  unsigned char pad_070c[4];
  undefined4 f_0710;
  unsigned char pad_0714[12];
  undefined4 f_0720;
  undefined4 f_0724;
  undefined4 f_0728; // 4字节指针槽(原库 32 位指针)
  undefined4 f_072c;
  undefined4 f_0730;
  undefined4 f_0734;
  unsigned char pad_0738[8];
  undefined4 f_0740;
  unsigned char pad_0744[4];
  undefined4 f_0748;
  unsigned char pad_074c[12];
  undefined4 f_0758; // 4字节指针槽(原库 32 位指针)
  undefined4 f_075c; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0760; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0764[4];
  undefined4 f_0768; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_076c[4];
  undefined4 f_0770; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0774; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0778; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_077c[4];
  undefined4 f_0780; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0784[4];
  undefined4 f_0788; // 4字节指针槽(原库 32 位指针)
  undefined4 f_078c;
  undefined4 f_0790;
  unsigned char pad_0794[4];
  undefined4 f_0798; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_079c[4];
  undefined4 f_07a0;
  undefined4 f_07a4; // 4字节指针槽(原库 32 位指针)
  undefined4 f_07a8; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_07ac[4];
  undefined4 f_07b0;
  unsigned char pad_07b4[4];
  undefined4 f_07b8;
  undefined4 f_07bc;
  undefined4 f_07c0;
  unsigned char pad_07c4[4];
  undefined4 f_07c8; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_07cc[4];
  undefined4 f_07d0;
  undefined4 f_07d4;
  undefined4 f_07d8;
  unsigned char pad_07dc[4];
  undefined4 f_07e0;
  unsigned char pad_07e4[8];
  undefined4 f_07ec;
  undefined4 f_07f0;
  undefined4 f_07f4;
  undefined4 f_07f8;
  undefined4 f_07fc;
  undefined4 f_0800;
  undefined4 f_0804;
  unsigned char pad_0808[4];
  undefined4 f_080c;
  undefined4 f_0810;
  undefined4 f_0814;
  unsigned char pad_0818[4];
  undefined4 f_081c;
  undefined4 f_0820; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0824[12];
  undefined4 f_0830; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0834[16];
  undefined4 f_0844;
  unsigned char pad_0848[8];
  undefined4 f_0850;
  undefined4 f_0854; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0858; // 4字节指针槽(原库 32 位指针)
  undefined4 f_085c;
  undefined4 f_0860; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0864[4];
  undefined4 f_0868;
  undefined4 f_086c;
  unsigned char pad_0870[32];
  undefined4 f_0890;
  unsigned char pad_0894[20];
  undefined4 f_08a8;
  undefined4 f_08ac;
  unsigned char pad_08b0[4];
  undefined4 f_08b4;
  undefined4 f_08b8;
  unsigned char pad_08bc[4];
  undefined4 f_08c0;
  undefined4 f_08c4;
  undefined4 f_08c8;
  undefined4 f_08cc;
  undefined4 f_08d0;
  undefined4 f_08d4;
  unsigned char pad_08d8[8];
  undefined4 f_08e0;
  unsigned char pad_08e4[28];
  undefined4 f_0900; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0904;
  unsigned char pad_0908[24];
  undefined4 f_0920; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0924; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0928; // 4字节指针槽(原库 32 位指针)
  undefined4 f_092c;
  undefined4 f_0930;
  unsigned char pad_0934[28];
  undefined4 f_0950; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0954;
  undefined4 f_0958;
  unsigned char pad_095c[4];
  undefined4 f_0960; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0964[12];
  undefined4 f_0970;
  unsigned char pad_0974[8];
  undefined4 f_097c;
  unsigned char pad_0980[4];
  undefined4 f_0984;
  undefined4 f_0988;
  undefined4 f_098c;
  undefined4 f_0990;
  undefined4 f_0994;
  unsigned char pad_0998[12];
  undefined4 f_09a4;
  undefined4 f_09a8;
  unsigned char pad_09ac[8];
  undefined4 f_09b4;
  undefined4 f_09b8;
  undefined4 f_09bc;
  undefined4 f_09c0;
  undefined4 f_09c4;
  undefined4 f_09c8;
  undefined4 f_09cc;
  unsigned char pad_09d0[4];
  undefined4 f_09d4;
  undefined4 f_09d8;
  unsigned char pad_09dc[8];
  undefined4 f_09e4;
  undefined4 f_09e8;
  undefined4 f_09ec;
  undefined4 f_09f0;
  undefined4 f_09f4;
  undefined4 f_09f8;
  undefined4 f_09fc;
  unsigned char pad_0a00[4];
  undefined4 f_0a04;
  undefined4 f_0a08;
  unsigned char pad_0a0c[4];
  undefined4 f_0a10; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0a14; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0a18; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0a1c;
  undefined4 f_0a20; // 4字节指针槽(原库 32 位指针)
  unsigned char pad_0a24[28];
  undefined4 f_0a40;
  unsigned char pad_0a44[12];
  undefined4 f_0a50; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0a54;
  undefined4 f_0a58;
  unsigned char pad_0a5c[4];
  undefined4 f_0a60;
  unsigned char pad_0a64[4];
  undefined4 f_0a68;
  unsigned char pad_0a6c[20];
  undefined4 f_0a80; // 4字节指针槽(原库 32 位指针)
  undefined4 f_0a84;
  unsigned char pad_0a88[24];
  undefined4 f_0aa0;
  unsigned char pad_0aa4[12];
  undefined4 f_0ab0;
  undefined4 f_0ab4;
  undefined4 f_0ab8;
  undefined4 f_0abc;
  undefined4 f_0ac0;
  undefined4 f_0ac4;
  unsigned char pad_0ac8[8];
  undefined4 f_0ad0;
  unsigned char pad_0ad4[28];
  undefined4 f_0af0;
  undefined4 f_0af4;
  unsigned char pad_0af8[24];
  undefined4 f_0b10;
  unsigned char pad_0b14[4];
  undefined4 f_0b18;
  unsigned char pad_0b1c[20];
  undefined4 f_0b30;
  undefined4 f_0b34;
  undefined4 f_0b38;
  unsigned char pad_0b3c[4];
  undefined4 f_0b40;
  undefined4 f_0b44;
  undefined4 f_0b48;
  undefined4 f_0b4c;
  undefined4 f_0b50;
  undefined4 f_0b54;
  undefined4 f_0b58;
  unsigned char pad_0b5c[4];
  undefined4 f_0b60;
  unsigned char pad_0b64[4];
  undefined4 f_0b68;
  unsigned char pad_0b6c[20];
  undefined4 f_0b80;
  unsigned char pad_0b84[28];
  undefined4 f_0ba0;
  unsigned char pad_0ba4[44];
  undefined4 f_0bd0;
  unsigned char pad_0bd4[12];
  undefined4 f_0be0;
  undefined4 f_0be4;
  undefined4 f_0be8;
  undefined4 f_0bec;
  undefined4 f_0bf0;
  undefined4 f_0bf4;
  undefined4 f_0bf8;
  unsigned char pad_0bfc[4];
  undefined4 f_0c00;
  unsigned char pad_0c04[4];
  undefined4 f_0c08;
  unsigned char pad_0c0c[20];
  undefined4 f_0c20;
  unsigned char pad_0c24[16];
  undefined4 f_0c34;
  undefined4 f_0c38;
  undefined4 f_0c3c;
  undefined4 f_0c40;
  undefined4 f_0c44;
};

class DefManager {
public:
  DefManager();   // 0x00acc5c0 size 10780 (待后续批次)
  ~DefManager();  // 0x00acd09c size 3840  (待后续批次)

  // ---- 批次一已实现 (无外部依赖的纯函数优先, 供差分验证) ----
  void resetLanguage(int param_1);
  int getBiomeDef(int param_1, int param_2);  // 原库符号 getBiomeDefEii, Ghidra 记作 getBiomeDef_2 (重载区分)
  undefined4 getBuffDefByIndex(int param_1);
  int getStatusNum();
  int getRealStatusId(int param_1, int param_2);
  bool isCustomStatus(int param_1);
  bool isEquipStatus(int param_1);
  int getBiomes();
  int getBiomeDef(int param_1);
  undefined4 getOriginalBiomeDefById(int param_1);
  // 形参类型按原库真符号修正 (原库 _ZN10DefManager14getBiomeDefNumEiii / 13getBiomeDefIdEiii,
  // 三个形参均为 int; 批次一曾用 undefined4 导致 mangled 名不符).
  uint getBiomeDefNum(int param_1, int param_2, int param_3);
  undefined4 getBiomeDefId(int param_1, int param_2, int param_3);
  int getBiomeDefCount();
  int getBPSettingMissionNum(int param_1);
  int getBPSettingMaxIntegral(int param_1, int param_2);
  int getBPSettingMission(int param_1, int param_2);
  int getBPSettingReward(int param_1, int param_2, int param_3);
  int getFileNoToLoadNum();
  int getFileNoToLoadDef(int param_1);
  int getAntiCrackToLoadNum();
  int getAntiCrackToLoadDef(int param_1);
  int calCrcCode(int param_1);
  bool checkCrcCode(int param_1);
  void resetCrcCode(int param_1);
  // 原库真符号 _ZN10DefManager15delFilterStringEPc, 形参 char* (与批次一的无参声明不同).
  void delFilterString(char *param_1);
  undefined4 getMaxBlockID();
  int getBlockDefNum();
  undefined4 getOriginBlockDef(int param_1);
  undefined4 *getToolDefByIndex(int param_1);
  // ---- 为解除构建阻塞补的声明(原符号表已确认存在, 函数体待后续批次实现).
  // 原库 _ZN10DefManager10getItemDefEib / _ZN10DefManager13getEnchantDefEi / _ZN10DefManager10getToolDefEi
  undefined4 getItemDef(int param_1, bool param_2);
  undefined4 getEnchantDef(int param_1);
  undefined4 getToolDef(int param_1);
  uint getTreeDef(int param_1);

  // ---- 批次二 (56 个): 表/计数 getter. 原库均为 "preLoad 懒加载入口 + 字段算术" 两段式.
  // 依赖列出的 preLoad* 同为 DefManager 成员 (见下方依赖声明, 定义待后续批次).
  undefined4 getAvatarSkinByIndex(int param_1);  // 00abd998  无外部依赖
  int getAvatarSkinNum();  // 00abd9a8  无外部依赖
  undefined4 getPhysicsPartIds();  // 00abdc2c  无外部依赖
  int getPhysicsPartsDefNum();  // 00abdcd8  无外部依赖
  undefined4 getBiomePlantTries();  // 00abde0c  无外部依赖
  undefined4 getRandGen();  // 00abde08  无外部依赖
  undefined4 getOriginalOreTable();  // 00ad1af0  依赖 preLoadOreCSV
  undefined4 getToolTable();  // 00ad3f90  依赖 preLoadToolCSV
  int getToolNum();  // 00ad3fa0  依赖 preLoadToolCSV
  undefined4 getMineToolIcon();  // 00ad3f7c  依赖 preLoadToolCSV
  undefined4 getAchievementTable();  // 00adb734  依赖 preLoadAchievementCSV
  undefined4 getCharDefTable();  // 00adeabc  依赖 preLoadCharacterDef
  undefined4 getChestDefTable();  // 00ade630  依赖 preLoadChestDef
  undefined4 getMobSpawnerTable();  // 00adee34  依赖 preLoadMobSpawnerDef
  undefined4 getGameRuleTable();  // 00ae3850  依赖 preLoadGameRuleDef
  undefined4 getMonsters();  // 00ad6288  依赖 preLoadMonsterCSV
  undefined4 getMonsterBiomesIDs();  // 00ad78a0  依赖 preLoadMonsterBiomeCSV
  undefined4 getHorseEggTable();  // 00ad758c  依赖 preLoadHorseEggDef
  undefined4 getPlanetBoimeGeneDef();  // 00acff7c  依赖 preLoadPlanetBiomeCSV
  int getProjectileDefNum();  // 00ad2668  依赖 preLoadProjectileDef
  undefined4 getProjectileDefByIndex(int param_1);  // 00ad2710  依赖 preLoadProjectileDef
  int getCraftingDefNum();  // 00ad4a54  依赖 preLoadCraftingCSV
  undefined4 getCraftingDefByIndex(int param_1);  // 00ad4b08  依赖 preLoadCraftingCSV
  int getMonsterDefNum();  // 00ad6220  依赖 preLoadMonsterCSV
  undefined4 getMonsterDefByIndex(int param_1);  // 00ad6324  依赖 preLoadMonsterCSV
  int getFoodNum();  // 00ad7db0  依赖 preLoadFoodCSV
  int getPlantTreesNum();  // 00ad80d0  依赖 preLoadPlantTreesDef
  int getPlantTreesDef(int param_1);  // 00ad8100  依赖 preLoadPlantTreesDef
  undefined4 getRoleActionDef(int param_1);  // 00ad811c  依赖 preLoadPlantTreesDef
  int getBuffEffectDefNum();  // 00ad8820  依赖 preLoadBuffEffectCSV
  int getBuffDefNum();  // 00ad9ca8  依赖 preLoadBuffCSV
  int getBuffEffectEnumDefNum();  // 00ada0d4  依赖 preLoadBuffEffectEnumCSV
  int getIconLibDefNum();  // 00ada7f4  依赖 preLoadIconLibCSV
  int getFurnaceDefNum();  // 00adb0dc  依赖 preLoadFurnaceCSV
  undefined4 getFurnaceDefByIndex(int param_1);  // 00adb15c  依赖 preLoadFurnaceCSV
  int getAchievementDefNum();  // 00adb794  依赖 preLoadAchievementCSV
  int getEnchantNum();  // 00adbc98  依赖 preLoadEnchantCSV
  int getCurAccordEnchantsNum();  // 00adbea0  依赖 preLoadEnchantCSV
  undefined4 getCurAccordEnchantDef(int param_1);  // 00adbebc  依赖 preLoadEnchantCSV
  undefined4 getOriginItemDef(int param_1);  // 00add628  依赖 preLoadItemCSV
  int getItemNum();  // 00add6ac  依赖 preLoadItemCSV
  int getRoleDefNum();  // 00adf53c  依赖 preLoadRoleDef
  undefined4 getRoleSkinByIndex(int param_1);  // 00ae0204  依赖 preLoadRoleSkinDef
  int getRoleSkinNum();  // 00ae021c  依赖 preLoadRoleSkinDef
  undefined4 getStorePropByIndex(int param_1);  // 00ae07b4  依赖 preLoadStorePropDef
  int getStorePropNum();  // 00ae080c  依赖 preLoadStorePropDef
  int getMiniCoinNum();  // 00ae0c68  依赖 preLoadMiniCoinDef
  undefined4 getStoreHorseByIndex(int param_1);  // 00ae10e0  依赖 preLoadStoreHorseDef
  int getStoreHorseNum();  // 00ae1144  依赖 preLoadStoreHorseDef
  int getNpcTradeNum();  // 00ae1694  依赖 preLoadNpcTradeDef
  int getHeadIconNum();  // 00ae20f4  依赖 preLoadHeadIconDef
  undefined4 getBookDefByID(int param_1);  // 00ae2e7c  依赖 preLoadBookDef
  int getBookNum();  // 00ae2ed4  依赖 preLoadBookDef
  int getGameRuleNum();  // 00ae3860  依赖 preLoadGameRuleDef
  int getHotkeyNum();  // 00ae7d14  依赖 preLoadHotkeyDef
  int getFileToLoadNum();  // 00ae8308  依赖 preLoadResToLoadDef

  // ---- 批次三: isPreLoaded + preLoad* 懒加载入口 + load* 受控桩 (定义见 .cpp).
  // 原库语义: isPreLoaded(表名) 命中即返回 true; 未命中先把表名记入已加载集合,
  // 再由 preLoad* 触发对应 load*; preLoad* 返回 0 = 未加载/已加载, 非 0 = 本次加载成功.
  // 已加载集合是 gnu-libstdc++ std::map<std::string,bool> (32 位节点布局),
  // 字段偏移与只读遍历见 .cpp 的 isPreLoaded 布局证据; 写路径 (插入/重平衡/
  // 析构释放) 按同一套 32 位布局手写, 见 .cpp 的"集合 _Rb_tree 原语"段.
  bool isPreLoaded(char const *param_1);
  int preLoadAchievementCSV();
  int preLoadBookDef();
  int preLoadBuffCSV();
  int preLoadBuffEffectCSV();
  int preLoadBuffEffectEnumCSV();
  int preLoadCharacterDef();
  int preLoadChestDef();
  int preLoadCraftingCSV();
  int preLoadEnchantCSV();
  int preLoadFoodCSV();
  int preLoadFurnaceCSV();
  int preLoadGameRuleDef();
  int preLoadHeadIconDef();
  int preLoadHorseEggDef();
  int preLoadHotkeyDef();
  int preLoadIconLibCSV();
  int preLoadItemCSV();
  int preLoadMiniCoinDef();
  int preLoadMobSpawnerDef();
  int preLoadMonsterBiomeCSV();
  int preLoadMonsterCSV();
  int preLoadNpcTradeDef();
  int preLoadOreCSV();
  int preLoadPlanetBiomeCSV();
  int preLoadPlantTreesDef();
  int preLoadProjectileDef();
  int preLoadResToLoadDef();
  int preLoadRoleDef();
  int preLoadRoleSkinDef();
  int preLoadStoreHorseDef();
  int preLoadStorePropDef();
  int preLoadToolCSV();

  // ---- load*: 形参按原库真符号 (char const* 路径; 少数带 bool 回退标志).
  // 本批为受控桩, 统一转发 .cpp 内 stub_DefManager_load_table, 返回 0 = 未加载成功.
  int loadAchievementCSV(char const *param_1, bool param_2);
  int loadBookDef(char const *param_1, bool param_2);
  int loadBuffCSV(char const *param_1, bool param_2);
  int loadBuffEffectCSV(char const *param_1, bool param_2);
  int loadBuffEffectEnumCSV(char const *param_1, bool param_2);
  int loadCharacterDef(char const *param_1);
  int loadChestDef(char const *param_1);
  int loadCraftingCSV(char const *param_1);
  int loadEnchantCSV(char const *param_1, bool param_2);
  int loadFoodCSV(char const *param_1);
  int loadFurnaceCSV(char const *param_1);
  int loadGameRuleDef(char const *param_1, bool param_2);
  int loadHeadIconDef(char const *param_1);
  int loadHorseEggDef(char const *param_1);
  int loadHotkeyDef(char const *param_1, bool param_2);
  int loadIconLibCSV(char const *param_1);
  int loadItemCSV(char const *param_1, bool param_2);
  int loadMiniCoinDef(char const *param_1, bool param_2);
  int loadMobSpawnerDef(char const *param_1);
  int loadMonsterBiomeCSV(char const *param_1);
  int loadMonsterCSV(char const *param_1, bool param_2);
  int loadNpcTradeDef(char const *param_1);
  int loadOreCSV(char const *param_1);
  int loadPlanetBiomeCSV(char const *param_1);
  int loadPlantTreesDef(char const *param_1);
  int loadProjectileDef(char const *param_1);
  int loadResToLoadDef(char const *param_1);
  int loadRoleDef(char const *param_1, bool param_2);
  int loadRoleSkinDef(char const *param_1, bool param_2);
  int loadStoreHorseDef(char const *param_1, bool param_2);
  int loadStorePropDef(char const *param_1, bool param_2);
  int loadToolCSV(char const *param_1);

  // ---- 批次三续: 5 个零新依赖的表访问函数 (定义见 .cpp)
  int getFileToLoadDef(int param_1);  // 00ae8334  元素 0x108 字节
  undefined4 getGameRuleDef(int param_1);  // 00ae387c  下表 idx 从 1 起
  undefined4 getRoleSkinDef(int param_1);  // 00ae01c4  按 roleId 线性查找
  undefined4 getStorePropByID(int param_1);  // 00ae07cc  按元素首字 (id) 查找
  undefined4 getBookDefByItemID(int param_1);  // 00ae2e94  按元素 +4 (itemId) 查找

  // ---- 为解除 gen 层构建阻塞补的声明 (原符号表已确认存在, 函数体待后续批次实现).
  // 形参类型取自 temp/trials/ghidra/symbols.tsv 的真 mangled 名:
  //   _ZN10DefManager13getMonsterDefEib       getMonsterDef(int, bool)
  //   _ZN10DefManager21getOriginalMonsterDefEi getOriginalMonsterDef(int)
  //   _ZN10DefManager11getHorseDefEi          getHorseDef(int)
  //   _ZN10DefManager17getStoreHorseByIDEi    getStoreHorseByID(int)
  // 返回值均为表内元素地址 (原库是裸指针), 沿用本项目 getter 的 undefined4 口径.
  undefined4 getMonsterDef(int param_1, bool param_2);  // 0x00ad6298
  undefined4 getOriginalMonsterDef(int param_1);  // 0x00ad623c
  undefined4 getHorseDef(int param_1);  // 0x00ad7224
  undefined4 getStoreHorseByID(int param_1);  // 0x00ae10f8

  // ---- 批次五 (188 条 / 185 名): 解除 gen/lua/wrap 构建阻塞的声明补齐.
  // 名字来源: temp/lwchk/handoff.txt 的缺成员清单; 形参类型与返回类型来源:
  //   temp/trials/ghidra/symbols.tsv 的 demangled 列 (真 mangled 名逐条注在行尾);
  //   返回类型取 temp/trials/decompile-all/out/DefManager.c 的反编译签名.
  // 含 3 组重载: findCrafting / getBuffDef / getHomeNpcDef.
  // 定义全部是同名 .cpp 内的受控桩: 返回 0(或空体), 真实实现待后续批次.
  void AddPhysicsPartKeyDefFromFunc(std::vector<PhysicsPartKeyDef, std::allocator<PhysicsPartKeyDef> >&, jsonxx::Object);  // _ZN10DefManager28AddPhysicsPartKeyDefFromFuncERSt6vectorI17PhysicsPartKeyDefSaIS1_EEN6jsonxx6ObjectE
  int Name2ModAttrib(char const*);  // _ZN10DefManager14Name2ModAttribEPKc
  void addFilterString(char*, unsigned int, unsigned int, unsigned int);  // _ZN10DefManager15addFilterStringEPcjjj
  void addInvalidCode(char*);  // _ZN10DefManager14addInvalidCodeEPc
  undefined4 checkFilterString(char const*);  // _ZN10DefManager17checkFilterStringEPKc
  undefined4 * filterString(char*, bool);  // _ZN10DefManager12filterStringEPcb
  void filterStringDirect(char*);  // _ZN10DefManager18filterStringDirectEPc
  int findCrafting(int);  // _ZN10DefManager12findCraftingEi
  int findCrafting(int, int, int const*, int const*, int&);  // _ZN10DefManager12findCraftingEiiPKiS1_Ri
  bool findHomeItemDefFunctionId(int, int);  // _ZN10DefManager25findHomeItemDefFunctionIdEii
  int * getARGradeDef(int);  // _ZN10DefManager13getARGradeDefEi
  int getARGradeDefSize();  // _ZN10DefManager17getARGradeDefSizeEv
  int getARStyleDef(int);  // _ZN10DefManager13getARStyleDefEi
  int getARStyleDefSize();  // _ZN10DefManager17getARStyleDefSizeEv
  uint getAchievementDef(int);  // _ZN10DefManager17getAchievementDefEi
  int getAnswerDefByDialogue(DialogueDef const*, int);  // _ZN10DefManager22getAnswerDefByDialogueEPK11DialogueDefi
  int getAvatarSkinDef(char*, int);  // _ZN10DefManager16getAvatarSkinDefEPci
  undefined4 getBPDrawDef(int);  // _ZN10DefManager12getBPDrawDefEi
  int getBPDrawDefNum();  // _ZN10DefManager15getBPDrawDefNumEv
  undefined4 getBPMissionDef(int);  // _ZN10DefManager15getBPMissionDefEi
  int getBPMissionDefNum();  // _ZN10DefManager18getBPMissionDefNumEv
  undefined4 getBPRewardDef(int);  // _ZN10DefManager14getBPRewardDefEi
  int getBPRewardDefNum();  // _ZN10DefManager17getBPRewardDefNumEv
  undefined4 getBPSettingDef(int);  // _ZN10DefManager15getBPSettingDefEi
  int getBPSettingDefNum();  // _ZN10DefManager18getBPSettingDefNumEv
  int getBlockDef(int, bool);  // _ZN10DefManager11getBlockDefEib
  uint getBookSeriesDef(int);  // _ZN10DefManager16getBookSeriesDefEi
  uint getBuffDef(int, int);  // _ZN10DefManager10getBuffDefEii
  uint getBuffDef(int);  // _ZN10DefManager10getBuffDefEi
  uint getBuffEffectDef(int);  // _ZN10DefManager16getBuffEffectDefEi
  undefined4 getBuffEffectDefByIndex(int);  // _ZN10DefManager23getBuffEffectDefByIndexEi
  uint getBuffEffectEnumDef(int);  // _ZN10DefManager20getBuffEffectEnumDefEi
  undefined4 getBuffEffectEnumDefByIndex(int);  // _ZN10DefManager27getBuffEffectEnumDefByIndexEi
  uint getBuffEffectSliderDef(int);  // _ZN10DefManager22getBuffEffectSliderDefEi
  uint getChestDef(int);  // _ZN10DefManager11getChestDefEi
  int getCraftingDef(int, bool);  // _ZN10DefManager14getCraftingDefEib
  int getDialogueDef(int, int, int, int);  // _ZN10DefManager14getDialogueDefEiiii
  int getDialogueNum(int, int, int);  // _ZN10DefManager14getDialogueNumEiii
  undefined4 * getEnchantDefByIndex(int);  // _ZN10DefManager20getEnchantDefByIndexEi
  uint getEnchantMentDef(int);  // _ZN10DefManager17getEnchantMentDefEi
  uint getExtremityScoreDef(int, int);  // _ZN10DefManager20getExtremityScoreDefEii
  undefined4 getFamrInfoDefNum();  // _ZN10DefManager17getFamrInfoDefNumEv
  uint getFarmInfoDef(int);  // _ZN10DefManager14getFarmInfoDefEi
  uint getFoodDef(int);  // _ZN10DefManager10getFoodDefEi
  undefined4 * getFoodDefByIndex(int);  // _ZN10DefManager17getFoodDefByIndexEi
  uint getFruitDef(int);  // _ZN10DefManager11getFruitDefEi
  uint getFuncSwitchDef(int);  // _ZN10DefManager16getFuncSwitchDefEi
  uint getFurnaceDef(int);  // _ZN10DefManager13getFurnaceDefEi
  int getFurnaceDefByMaterialID(int, bool);  // _ZN10DefManager25getFurnaceDefByMaterialIDEib
  uint getGunDef(int);  // _ZN10DefManager9getGunDefEi
  uint getHeadIconDef(int);  // _ZN10DefManager14getHeadIconDefEi
  int getHomeAnimalDef(int);  // _ZN10DefManager16getHomeAnimalDefEi
  int getHomeBuildDefById(int);  // _ZN10DefManager19getHomeBuildDefByIdEi
  int getHomeBuildDefByIndex(int);  // _ZN10DefManager22getHomeBuildDefByIndexEi
  undefined4 getHomeBuildDefNum();  // _ZN10DefManager18getHomeBuildDefNumEv
  int getHomeCropsSeedDef(int);  // _ZN10DefManager19getHomeCropsSeedDefEi
  int getHomeDrawDefById(int);  // _ZN10DefManager18getHomeDrawDefByIdEi
  int getHomeDrawDefByIndex(int);  // _ZN10DefManager21getHomeDrawDefByIndexEi
  undefined4 getHomeDrawDefNum();  // _ZN10DefManager17getHomeDrawDefNumEv
  uint getHomeItemDef(int);  // _ZN10DefManager14getHomeItemDefEi
  undefined4 * getHomeItemDefByIndex(int);  // _ZN10DefManager21getHomeItemDefByIndexEi
  undefined4 getHomeItemDefDefNum();  // _ZN10DefManager20getHomeItemDefDefNumEv
  uint getHomeItemUnlockDefById(int);  // _ZN10DefManager24getHomeItemUnlockDefByIdEi
  undefined4 * getHomeItemUnlockDefByIndex(int);  // _ZN10DefManager27getHomeItemUnlockDefByIndexEi
  undefined4 getHomeItemUnlockDefNum();  // _ZN10DefManager23getHomeItemUnlockDefNumEv
  undefined4 getHomeLevelDefNum();  // _ZN10DefManager18getHomeLevelDefNumEv
  uint getHomeLvDef(int);  // _ZN10DefManager12getHomeLvDefEi
  int getHomeMystiaclDef(int);  // _ZN10DefManager18getHomeMystiaclDefEi
  bool getHomeNpcDef(std::vector<HomeNpcInfo, std::allocator<HomeNpcInfo> >&, int);  // _ZN10DefManager13getHomeNpcDefERSt6vectorI11HomeNpcInfoSaIS1_EEi
  int getHomeNpcDef(int, int);  // _ZN10DefManager13getHomeNpcDefEii
  int getHomeNpcDefByIndex(int, int);  // _ZN10DefManager20getHomeNpcDefByIndexEii
  undefined4 getHomeNpcDefNum();  // _ZN10DefManager16getHomeNpcDefNumEv
  int getHomePackAwardDefByIndex(int, int);  // _ZN10DefManager26getHomePackAwardDefByIndexEii
  undefined4 getHomePackDef(int);  // _ZN10DefManager14getHomePackDefEi
  uint getHomeProducerDef(int);  // _ZN10DefManager18getHomeProducerDefEi
  undefined4 * getHomeProducerDefByIndex(int);  // _ZN10DefManager25getHomeProducerDefByIndexEi
  undefined4 getHomeProducerDefNum();  // _ZN10DefManager21getHomeProducerDefNumEv
  int getHomeRanchDef(int);  // _ZN10DefManager15getHomeRanchDefEi
  int * getHomeTabDefById(int);  // _ZN10DefManager17getHomeTabDefByIdEi
  int getHomeTabDefByIndex(int);  // _ZN10DefManager20getHomeTabDefByIndexEi
  int getHomeTabDefNum();  // _ZN10DefManager16getHomeTabDefNumEv
  int * getHomeTraderDefById(int);  // _ZN10DefManager20getHomeTraderDefByIdEi
  int getHomeTraderDefNum();  // _ZN10DefManager19getHomeTraderDefNumEv
  uint getHorseAbilityDef(int);  // _ZN10DefManager18getHorseAbilityDefEi
  int * getHorses();  // _ZN10DefManager9getHorsesEv
  uint getHotkeyDef(int);  // _ZN10DefManager12getHotkeyDefEi
  int getHotkeyDefByKey(char const*);  // _ZN10DefManager17getHotkeyDefByKeyEPKc
  uint getIconLibDef(int);  // _ZN10DefManager13getIconLibDefEi
  undefined4 getIconLibDefByIndex(int);  // _ZN10DefManager20getIconLibDefByIndexEi
  int getItemDefAutoUseForeignID(int);  // _ZN10DefManager26getItemDefAutoUseForeignIDEi
  int getItemSkillDef(int);  // _ZN10DefManager15getItemSkillDefEi
  bool getItemsByGroup(int, std::vector<int, std::allocator<int> >&);  // _ZN10DefManager15getItemsByGroupEiRSt6vectorIiSaIiEE
  int getKeyName(int);  // _ZN10DefManager10getKeyNameEi
  uint getMiniCoinDef(int);  // _ZN10DefManager14getMiniCoinDefEi
  int getModsToLoadDef(int);  // _ZN10DefManager16getModsToLoadDefEi
  int getModsToLoadDefTable();  // _ZN10DefManager21getModsToLoadDefTableEv
  int getModsToLoadNum();  // _ZN10DefManager16getModsToLoadNumEv
  uint getNpcPlotDef(int);  // _ZN10DefManager13getNpcPlotDefEi
  void getNpcPlotDefByIndex(int);  // _ZN10DefManager20getNpcPlotDefByIndexEi
  int getNpcPlotDefNum();  // _ZN10DefManager16getNpcPlotDefNumEv
  int getNpcPlotIds();  // _ZN10DefManager13getNpcPlotIdsEv
  void getNpcShopDef(int);  // _ZN10DefManager13getNpcShopDefEi
  undefined4 getNpcShopDefByIndex(int);  // _ZN10DefManager20getNpcShopDefByIndexEi
  int getNpcShopDefNum();  // _ZN10DefManager16getNpcShopDefNumEv
  int * getNpcShopIds();  // _ZN10DefManager13getNpcShopIdsEv
  uint getNpcTaskDef(int);  // _ZN10DefManager13getNpcTaskDefEi
  void getNpcTaskDefByIndex(int);  // _ZN10DefManager20getNpcTaskDefByIndexEi
  uint getNpcTaskDefByIndexAnyway(int);  // _ZN10DefManager26getNpcTaskDefByIndexAnywayEi
  int getNpcTaskDefNum();  // _ZN10DefManager16getNpcTaskDefNumEv
  int getNpcTaskIds();  // _ZN10DefManager13getNpcTaskIdsEv
  uint getNpcTradeDef(int);  // _ZN10DefManager14getNpcTradeDefEi
  uint getOriginalBiomeArrayVal(int, int, char const*);  // _ZN10DefManager24getOriginalBiomeArrayValEiiPKc
  int getOriginalOreDefById(int);  // _ZN10DefManager21getOriginalOreDefByIdEi
  void getPackGiftDef(int);  // _ZN10DefManager14getPackGiftDefEi
  undefined4 getPackGiftDefByItemID(int);  // _ZN10DefManager22getPackGiftDefByItemIDEi
  int * getParticleDef(int);  // _ZN10DefManager14getParticleDefEi
  int getParticleDefByIndex(int);  // _ZN10DefManager21getParticleDefByIndexEi
  int getParticleDefByPath(char const*);  // _ZN10DefManager20getParticleDefByPathEPKc
  int getParticleDefNum();  // _ZN10DefManager17getParticleDefNumEv
  int getPetDef(int, int, int);  // _ZN10DefManager9getPetDefEiii
  undefined4 * getPetDefByIndex(int, int, int);  // _ZN10DefManager16getPetDefByIndexEiii
  undefined4 getPetDefNum();  // _ZN10DefManager12getPetDefNumEv
  uint getPetEventDef(int);  // _ZN10DefManager14getPetEventDefEi
  uint getPetExploreDef(int);  // _ZN10DefManager16getPetExploreDefEi
  undefined4 * getPetExploreDefByIndex(int);  // _ZN10DefManager23getPetExploreDefByIndexEi
  undefined4 getPetExploreDefNum();  // _ZN10DefManager19getPetExploreDefNumEv
  uint getPetSkillPackDefById(int);  // _ZN10DefManager22getPetSkillPackDefByIdEi
  undefined4 getPetSkillPackDefNum();  // _ZN10DefManager21getPetSkillPackDefNumEv
  uint getPetSkillsDef(int);  // _ZN10DefManager15getPetSkillsDefEi
  undefined4 * getPetSkillsDefByIndex(int);  // _ZN10DefManager22getPetSkillsDefByIndexEi
  undefined4 getPetSkillsDefNum();  // _ZN10DefManager18getPetSkillsDefNumEv
  int * getPhysicsActorDef(int);  // _ZN10DefManager18getPhysicsActorDefEi
  int getPhysicsActorDefByIndex(int);  // _ZN10DefManager25getPhysicsActorDefByIndexEi
  int getPhysicsActorDefNum();  // _ZN10DefManager21getPhysicsActorDefNumEv
  int * getPhysicsMaterialDef(int);  // _ZN10DefManager21getPhysicsMaterialDefEi
  int getPhysicsMaterialDefByIndex(int);  // _ZN10DefManager28getPhysicsMaterialDefByIndexEi
  int getPhysicsMaterialDefNum();  // _ZN10DefManager24getPhysicsMaterialDefNumEv
  int getPhysicsPartKeyDefByIndex(int, int);  // _ZN10DefManager27getPhysicsPartKeyDefByIndexEii
  int getPhysicsPartKeysNum(int);  // _ZN10DefManager21getPhysicsPartKeysNumEi
  int getPhysicsPartsConnectDef(int, int, int, int);  // _ZN10DefManager25getPhysicsPartsConnectDefEiiii
  uint getPhysicsPartsConnectDefByIndex(int);  // _ZN10DefManager32getPhysicsPartsConnectDefByIndexEi
  undefined4 getPhysicsPartsConnectDefNum();  // _ZN10DefManager28getPhysicsPartsConnectDefNumEv
  int getPhysicsPartsDef(int);  // _ZN10DefManager18getPhysicsPartsDefEi
  undefined4 getPhysicsPartsDefByIndex(int);  // _ZN10DefManager25getPhysicsPartsDefByIndexEi
  int getPhysicsPartsTypeDef(int, int);  // _ZN10DefManager22getPhysicsPartsTypeDefEii
  undefined4 getPhysicsPartsTypeDefWithPartsId(int);  // _ZN10DefManager33getPhysicsPartsTypeDefWithPartsIdEi
  uint getPlantDef(int);  // _ZN10DefManager11getPlantDefEi
  int * getPlayActDef(int);  // _ZN10DefManager13getPlayActDefEi
  int getPlayActDefByIndex(int);  // _ZN10DefManager20getPlayActDefByIndexEi
  int getPlayActDefNum();  // _ZN10DefManager16getPlayActDefNumEv
  uint getPlotDef(int);  // _ZN10DefManager10getPlotDefEi
  int getProjectileDef(int, bool);  // _ZN10DefManager16getProjectileDefEib
  undefined4 getRandomDungeonSpawner(ChunkRandGen*);  // _ZN10DefManager23getRandomDungeonSpawnerEP12ChunkRandGen
  undefined4 getRandomName(int);  // _ZN10DefManager13getRandomNameEi
  int * getRecordEffectDef(int);  // _ZN10DefManager18getRecordEffectDefEi
  int getRecordEffectDefByIndex(int);  // _ZN10DefManager25getRecordEffectDefByIndexEi
  int getRecordEffectDefNum();  // _ZN10DefManager21getRecordEffectDefNumEv
  uint getRecycleDef(int);  // _ZN10DefManager13getRecycleDefEi
  int getRoleActionNum();  // _ZN10DefManager16getRoleActionNumEv
  int getRoleDef(char, int);  // _ZN10DefManager10getRoleDefEci
  uint getRuleOptionDef(int);  // _ZN10DefManager16getRuleOptionDefEi
  int * getScriptAPIDef(int);  // _ZN10DefManager15getScriptAPIDefEi
  uint getSignInDef(int, int);  // _ZN10DefManager12getSignInDefEii
  int * getSoundDef(int);  // _ZN10DefManager11getSoundDefEi
  int getSoundDefByIndex(int);  // _ZN10DefManager18getSoundDefByIndexEi
  int getSoundDefNum();  // _ZN10DefManager14getSoundDefNumEv
  uint getStatusDef(int);  // _ZN10DefManager12getStatusDefEi
  int getStringDef(int);  // _ZN10DefManager12getStringDefEi
  uint getTaskDef(int);  // _ZN10DefManager10getTaskDefEi
  undefined4 getTriggerActBySrcAct(int);  // _ZN10DefManager21getTriggerActBySrcActEi
  int getTriggerActDef(int);  // _ZN10DefManager16getTriggerActDefEi
  int getTriggerActDefByIndex(int);  // _ZN10DefManager23getTriggerActDefByIndexEi
  undefined4 getTriggerActDefNum();  // _ZN10DefManager19getTriggerActDefNumEv
  int * getTriggerEnumDef(int);  // _ZN10DefManager17getTriggerEnumDefEi
  int * getTriggerItemDef(int);  // _ZN10DefManager17getTriggerItemDefEi
  int * getTriggerParamDef(int);  // _ZN10DefManager18getTriggerParamDefEi
  int getTriggerResourceTypeDefByIndex(int);  // _ZN10DefManager32getTriggerResourceTypeDefByIndexEi
  int getTriggerResourceTypeDefNum();  // _ZN10DefManager28getTriggerResourceTypeDefNumEv
  int getWildmanNameDef(int);  // _ZN10DefManager17getWildmanNameDefEi
  undefined4 getWildmanNameDefNum();  // _ZN10DefManager20getWildmanNameDefNumEv
  undefined4 isNpcTrade(int);  // _ZN10DefManager10isNpcTradeEi
  int reloadPhysicsActorCSV(char const*);  // _ZN10DefManager21reloadPhysicsActorCSVEPKc
  int reloadPhysicsMaterialCSV(char const*);  // _ZN10DefManager24reloadPhysicsMaterialCSVEPKc
  int reloadPhysicsPartsCSV(char const*);  // _ZN10DefManager21reloadPhysicsPartsCSVEPKc
  int reloadPhysicsPartsTypeCSV(char const*);  // _ZN10DefManager25reloadPhysicsPartsTypeCSVEPKc
  void removeCustomItemDef(int, int, bool, int);  // _ZN10DefManager19removeCustomItemDefEiibi
  void setCannotReadPathReady(bool);  // _ZN10DefManager22setCannotReadPathReadyEb
  void setCurAccordEnchants(int);  // _ZN10DefManager20setCurAccordEnchantsEi

  // ---- 容器形参的 gen 层适配 (wrap 以 src/gen/types.h 的 0x40 字节占位类传同一地址) ----
  // 原库这 3 个函数按 std::vector<...>& / jsonxx::Object 传参, 而 gen 层 wrap 用不透明占位
  // 类承载同一指针; 这里保留原库真签名, 另加同址转发重载, wrap 无需改动即可编译,
  // 真实现落地后转发自动生效. 占位类定义见 src/gen/types.h.
  inline bool getHomeNpcDef(_cg_tmpl_std_vector_HomeNpcInfo_std_allocator_HomeNpcInfo &param_1, int param_2)
  { return getHomeNpcDef(*reinterpret_cast<std::vector<HomeNpcInfo> *>(&param_1), param_2); }
  inline bool getItemsByGroup(int param_1, _cg_tmpl_std_vector_int_std_allocator_int &param_2)
  { return getItemsByGroup(param_1, *reinterpret_cast<std::vector<int> *>(&param_2)); }
  inline void AddPhysicsPartKeyDefFromFunc(_cg_tmpl_std_vector_PhysicsPartKeyDef_std_allocator_PhysicsPartKeyDef &param_1, jsonxx::Object param_2)
  { AddPhysicsPartKeyDefFromFunc(*reinterpret_cast<std::vector<PhysicsPartKeyDef> *>(&param_1), param_2); }

  // ---- 其余 ~345 个函数待后续批次 (反编译源: temp/trials/decompile-all/out/DefManager.c) ----


  // ---- 字面池偏移访问器 ----
  // fields.csv 未收录的偏移: 原库代码经字面槽间接寻址(如 iRam00abd3f8), 偏移取镜像
  // 字面槽值并逐一核对: 0x41C/0x48C/0x7C4/0x7DC/0x898/0x89C/0x9F8.
  inline undefined4 &fld_0x41c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x41c); }
  inline undefined4 &fld_0x48c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x48c); }
  inline undefined4 &fld_0x7c4_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x7c4); }
  inline undefined4 &fld_0x7dc_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x7dc); }
  inline undefined4 &fld_0x898_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x898); }
  inline undefined4 &fld_0x89c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x89c); }
  inline undefined4 &fld_0x9f8_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x9f8); }

  // ---- 批次二偏移访问器 ----
  // 下列偏移落在 struct-extract 的 pad 区内 (原库代码经字面槽寻址), 不扩大具名区:
  // 0x000 随机数发生器槽 / 0x484 马蛋表 / 0x52C 角色表 / 0x764 商城道具表 /
  // 0x77C 图鉴表 / 0x794 头像皮肤表 / 0x874 采集工具图标 / 0x88C 怪物生态 ID 表 /
  // 0x8A4 星球生态基因 / 0x914 物理部件 ID 表 / 0x918 物理部件表尾.
  inline undefined4 &fld_0x000_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x0); }
  inline undefined4 &fld_0x484_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x484); }
  inline undefined4 &fld_0x52c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x52c); }
  inline undefined4 &fld_0x764_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x764); }
  inline undefined4 &fld_0x77c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x77c); }
  inline undefined4 &fld_0x794_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x794); }
  inline undefined4 &fld_0x874_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x874); }
  inline undefined4 &fld_0x88c_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x88c); }
  inline undefined4 &fld_0x8a4_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x8a4); }
  inline undefined4 &fld_0x914_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x914); }
  inline undefined4 &fld_0x918_u32() { return *reinterpret_cast<undefined4 *>((char *)this + 0x918); }

  DefManager_fields _f;
  // 尾部不透明区: 0x0C48..0xE1848, 原库为字面池寻址的大数组区 (语言槽 0x50768 /
  // CRC 槽 0x50770 / 小写表 0x50788 等), struct-extract 未收录, 偏移访问见 .cpp.
  uint8_t _opaque_tail[0xE1848 - 0x0C48];
};

static_assert(sizeof(DefManager_fields) == 0x0C48, "字段区必须等于 struct-extract 上界 3144");
static_assert(sizeof(DefManager) == 0xE1848, "对象尺寸必须等于 operator-new 配对证据 0xE1848");

#endif
