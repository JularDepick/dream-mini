// 依据参考实现的伪代码还原; 字段布局与函数签名以结构文档为准.
// ClientPlayer: 458 symbols in the symbol table, 455 decompiled functions.
#ifndef TRIAL_CLIENTPLAYER_H
#define TRIAL_CLIENTPLAYER_H
#include "prelude.h"
#include "gen/types.h"
#include "stubs.h"
#include "ClientLiving.h"


// Recovered layout: byte offsets come from this-pointer arithmetic in the
// decompiled bodies, the type is the majority vote of the casts seen there.
struct ClientPlayer_fields {
  unsigned char pad_0000[4];
  undefined4 f_0004; // 63 accesses
  undefined4 f_0008; // 32 accesses
  int f_000c; // 4 accesses
  unsigned char pad_0010[20];
  undefined4 f_0024; // 4 accesses
  unsigned char pad_0028[1];
  undefined1 f_0029; // 1 accesses
  unsigned char pad_002a[2];
  undefined4 f_002c; // 1 accesses
  unsigned char pad_0030[8];
  undefined4 f_0038; // 33 accesses
  undefined4 f_003c; // 34 accesses
  undefined4 f_0040; // 6 accesses
  undefined4 f_0044; // 3 accesses
  unsigned char pad_0048[8];
  undefined4 f_0050; // 4 accesses
  undefined4 f_0054; // 5 accesses
  unsigned char pad_0058[8];
  undefined4 f_0060; // 7 accesses
  undefined4 f_0064; // 7 accesses
  unsigned char pad_0068[8];
  undefined4 f_0070; // 189 accesses
  unsigned char pad_0074[28];
  undefined4 f_0090; // 389 accesses
  ushort f_0094; // 6 accesses
  unsigned char pad_0096[2];
  undefined4 f_0098; // 33 accesses
  unsigned char pad_009c[12];
  undefined4 f_00a8; // 135 accesses
  unsigned char pad_00ac[4];
  undefined4 f_00b0; // 155 accesses
  undefined4 f_00b4; // 1 accesses
  unsigned char pad_00b8[28];
  undefined4 f_00d4; // 3 accesses
  unsigned char pad_00d8[8];
  undefined4 f_00e0; // 70 accesses
  undefined4 f_00e4; // 54 accesses
  unsigned char pad_00e8[28];
  int f_0104; // 4 accesses
  int f_0108; // 2 accesses
  unsigned char pad_010c[48];
  uint f_013c; // 1 accesses
  unsigned char pad_0140[96];
  undefined4 f_01a0; // 8 accesses
  undefined4 f_01a4; // 11 accesses
  undefined4 f_01a8; // 4 accesses
  undefined4 f_01ac; // 4 accesses
  undefined4 f_01b0; // 4 accesses
  unsigned char pad_01b4[16];
  undefined4 f_01c4; // 20 accesses
  undefined4 f_01c8; // 10 accesses
  undefined4 f_01cc; // 8 accesses
  unsigned char pad_01d0[4];
  undefined4 f_01d4; // 18 accesses
  unsigned char pad_01d8[28];
  undefined4 f_01f4; // 5 accesses
  unsigned char pad_01f8[4];
  undefined4 f_01fc; // 3 accesses
  unsigned char pad_0200[8];
  undefined1 f_0208; // 2 accesses
  unsigned char pad_0209[11];
  undefined4 f_0214; // 1 accesses
  int f_0218; // 4 accesses
  int f_021c; // 2 accesses
  undefined4 f_0220; // 1 accesses
  int f_0224; // 3 accesses
  undefined4 f_0228; // 7 accesses
  undefined4 f_022c; // 11 accesses
  undefined4 f_0230; // 7 accesses
  unsigned char pad_0234[4];
  undefined4 f_0238; // 3 accesses
  undefined4 f_023c; // 10 accesses
  undefined4 f_0240; // 5 accesses
  unsigned char pad_0244[4];
  undefined4 f_0248; // 5 accesses
  undefined4 f_024c; // 5 accesses
  int f_0250; // 3 accesses
  undefined4 f_0254; // 1 accesses
  undefined4 f_0258; // 5 accesses
  undefined4 f_025c; // 3 accesses
  undefined4 f_0260; // 3 accesses
  undefined4 f_0264; // 3 accesses
  int f_0268; // 11 accesses
  undefined4 f_026c; // 11 accesses
  undefined4 f_0270; // 3 accesses
  undefined4 f_0274; // 16 accesses
  undefined4 f_0278; // 5 accesses
  undefined4 f_027c; // 5 accesses
  undefined4 f_0280; // 5 accesses
  undefined4 f_0284; // 1 accesses
  undefined4 f_0288; // 3 accesses
  undefined4 f_028c; // 3 accesses
  undefined4 f_0290; // 3 accesses
  undefined4 f_0294; // 3 accesses
  unsigned char pad_0298[4];
  undefined4 f_029c; // 1 accesses
  undefined4 f_02a0; // 6 accesses
  undefined4 f_02a4; // 3 accesses
  undefined4 f_02a8; // 2 accesses
  undefined4 f_02ac; // 6 accesses
  undefined4 f_02b0; // 7 accesses
  undefined4 f_02b4; // 8 accesses
  undefined4 f_02b8; // 3 accesses
  undefined4 f_02bc; // 3 accesses
  undefined4 f_02c0; // 3 accesses
  undefined4 f_02c4; // 3 accesses
  undefined4 f_02c8; // 3 accesses
  undefined4 f_02cc; // 3 accesses
  undefined4 f_02d0; // 3 accesses
  undefined4 f_02d4; // 2 accesses
  undefined4 f_02d8; // 2 accesses
  undefined4 f_02dc; // 2 accesses
  undefined4 f_02e0; // 2 accesses
  undefined4 f_02e4; // 2 accesses
  undefined4 f_02e8; // 2 accesses
  undefined4 f_02ec; // 21 accesses
  undefined4 f_02f0; // 4 accesses
  undefined4 f_02f4; // 9 accesses
  undefined4 f_02f8; // 13 accesses
  undefined1 f_02fc; // 3 accesses
  unsigned char pad_02fd[3];
  undefined1 f_0300; // 6 accesses
  unsigned char pad_0301[7];
  undefined4 f_0308; // 4 accesses
  undefined4 f_030c; // 3 accesses
  undefined4 f_0310; // 15 accesses
  undefined4 f_0314; // 20 accesses
  undefined4 f_0318; // 3 accesses
  undefined4 f_031c; // 8 accesses
  undefined4 f_0320; // 8 accesses
  undefined4 f_0324; // 1 accesses
  undefined4 f_0328; // 5 accesses
  undefined4 f_032c; // 5 accesses
  undefined4 f_0330; // 1 accesses
  undefined4 f_0334; // 5 accesses
  unsigned char pad_0338[4];
  undefined4 f_033c; // 3 accesses
  undefined4 f_0340; // 3 accesses
  undefined4 f_0344; // 3 accesses
  undefined4 f_0348; // 3 accesses
  undefined4 f_034c; // 2 accesses
  undefined4 f_0350; // 1 accesses
  undefined4 f_0354; // 1 accesses
  undefined4 f_0358; // 4 accesses
  undefined4 f_035c; // 3 accesses
  unsigned char pad_0360[4];
  undefined4 f_0364; // 5 accesses
  undefined4 f_0368; // 2 accesses
  undefined4 f_036c; // 3 accesses
  undefined4 f_0370; // 1 accesses
  undefined4 f_0374; // 1 accesses
  undefined4 f_0378; // 5 accesses
  undefined4 f_037c; // 7 accesses
  undefined4 f_0380; // 5 accesses
  undefined4 f_0384; // 6 accesses
  undefined4 f_0388; // 9 accesses
  undefined4 f_038c; // 9 accesses
  undefined4 f_0390; // 9 accesses
  undefined4 f_0394; // 5 accesses
  undefined4 f_0398; // 5 accesses
  undefined4 f_039c; // 5 accesses
  undefined4 f_03a0; // 5 accesses
  undefined4 f_03a4; // 5 accesses
  undefined4 f_03a8; // 5 accesses
  undefined1 f_03ac; // 3 accesses
  unsigned char pad_03ad[3];
  undefined4 f_03b0; // 4 accesses
  unsigned char pad_03b4[4];
  undefined4 f_03b8; // 21 accesses
  undefined4 f_03bc; // 6 accesses
  int f_03c0; // 7 accesses
  unsigned char pad_03c4[4];
  undefined4 f_03c8; // 2 accesses
  undefined4 f_03cc; // 2 accesses
  undefined4 f_03d0; // 3 accesses
  undefined4 f_03d4; // 4 accesses
  undefined4 f_03d8; // 11 accesses
  undefined4 f_03dc; // 15 accesses
  undefined4 f_03e0; // 3 accesses
  undefined4 f_03e4; // 8 accesses
  undefined4 f_03e8; // 4 accesses
  undefined4 f_03ec; // 17 accesses
  unsigned char pad_03f0[24];
  undefined4 f_0408; // 1 accesses
  unsigned char pad_040c[4];
  undefined4 f_0410; // 11 accesses
  unsigned char pad_0414[4];
  int f_0418; // 8 accesses
  undefined4 f_041c; // 15 accesses
  int f_0420; // 6 accesses
  undefined4 f_0424; // 12 accesses
  undefined4 f_0428; // 6 accesses
  unsigned char pad_042c[4];
  undefined4 f_0430; // 1 accesses
  unsigned char pad_0434[4];
  undefined4 f_0438; // 5 accesses
  unsigned char pad_043c[4];
  undefined4 f_0440; // 5 accesses
  unsigned char pad_0444[4];
  int f_0448; // 3 accesses
  unsigned char pad_044c[4];
  undefined4 f_0450; // 4 accesses
  unsigned char pad_0454[4];
  undefined4 f_0458; // 1 accesses
  unsigned char pad_045c[4];
  int f_0460; // 14 accesses
  unsigned char pad_0464[4];
  undefined4 f_0468; // 2 accesses
  unsigned char pad_046c[4];
  undefined4 f_0470; // 18 accesses
  unsigned char pad_0474[4];
  undefined4 f_0478; // 5 accesses
  unsigned char pad_047c[4];
  undefined1 f_0480; // 2 accesses
  unsigned char pad_0481[19];
  undefined4 f_0494; // 2 accesses
  undefined4 f_0498; // 2 accesses
  unsigned char pad_049c[28];
  undefined4 f_04b8; // 1 accesses
  undefined4 f_04bc; // 1 accesses
  undefined4 f_04c0; // 1 accesses
  unsigned char pad_04c4[12];
  undefined4 f_04d0; // 4 accesses
  undefined4 f_04d4; // 1 accesses
  undefined4 f_04d8; // 1 accesses
  unsigned char pad_04dc[12];
  undefined4 f_04e8; // 1 accesses
  undefined4 f_04ec; // 1 accesses
  undefined4 f_04f0; // 4 accesses
  unsigned char pad_04f4[4];
  undefined4 f_04f8; // 4 accesses
  unsigned char pad_04fc[4];
  undefined4 f_0500; // 4 accesses
  unsigned char pad_0504[4];
  undefined1 f_0508; // 1 accesses
  unsigned char pad_0509[7];
  undefined4 f_0510; // 1 accesses
  unsigned char pad_0514[4];
  undefined4 f_0518; // 12 accesses
  unsigned char pad_051c[4];
  undefined4 f_0520; // 4 accesses
  unsigned char pad_0524[4];
  undefined1 f_0528; // 2 accesses
  unsigned char pad_0529[7];
  undefined4 f_0530; // 2 accesses
  undefined4 f_0534; // 2 accesses
  unsigned char pad_0538[24];
  undefined4 f_0550; // 4 accesses
  unsigned char pad_0554[4];
  undefined4 f_0558; // 3 accesses
  unsigned char pad_055c[4];
  undefined4 f_0560; // 5 accesses
  unsigned char pad_0564[4];
  undefined4 f_0568; // 4 accesses
  unsigned char pad_056c[4];
  undefined4 f_0570; // 3 accesses
  unsigned char pad_0574[20];
  undefined4 f_0588; // 2 accesses
  unsigned char pad_058c[4];
  undefined4 f_0590; // 1 accesses
  unsigned char pad_0594[4];
  int f_0598; // 3 accesses
  unsigned char pad_059c[4];
  undefined4 f_05a0; // 3 accesses
  unsigned char pad_05a4[4];
  undefined4 f_05a8; // 3 accesses
  unsigned char pad_05ac[4];
  undefined4 f_05b0; // 3 accesses
  unsigned char pad_05b4[36];
  undefined1 f_05d8; // 1 accesses
  unsigned char pad_05d9[7];
  byte f_05e0; // 2 accesses
  unsigned char pad_05e1[7];
  undefined4 f_05e8; // 4 accesses
  undefined4 f_05ec; // 8 accesses
  undefined4 f_05f0; // 4 accesses
  unsigned char pad_05f4[4];
  undefined4 f_05f8; // 1 accesses
  unsigned char pad_05fc[4];
  undefined4 f_0600; // 1 accesses
};

/* 基类区视图: 偏移 0..632, 与原库 32 位布局逐字节对应, 偏移语义不变. */
struct ClientPlayer_base_fields {
  unsigned char pad_0000[4];
  undefined4 f_0004;  // 63 accesses
  undefined4 f_0008;  // 32 accesses
  int f_000c;  // 4 accesses
  unsigned char pad_0010[20];
  undefined4 f_0024;  // 4 accesses
  unsigned char pad_0028[1];
  undefined1 f_0029;  // 1 accesses
  unsigned char pad_002a[2];
  undefined4 f_002c;  // 1 accesses
  unsigned char pad_0030[8];
  undefined4 f_0038;  // 33 accesses
  undefined4 f_003c;  // 34 accesses
  undefined4 f_0040;  // 6 accesses
  undefined4 f_0044;  // 3 accesses
  unsigned char pad_0048[8];
  undefined4 f_0050;  // 4 accesses
  undefined4 f_0054;  // 5 accesses
  unsigned char pad_0058[8];
  undefined4 f_0060;  // 7 accesses
  undefined4 f_0064;  // 7 accesses
  unsigned char pad_0068[8];
  undefined4 f_0070;  // 189 accesses
  unsigned char pad_0074[28];
  undefined4 f_0090;  // 389 accesses
  ushort f_0094;  // 6 accesses
  unsigned char pad_0096[2];
  undefined4 f_0098;  // 33 accesses
  unsigned char pad_009c[12];
  undefined4 f_00a8;  // 135 accesses
  unsigned char pad_00ac[4];
  undefined4 f_00b0;  // 155 accesses
  undefined4 f_00b4;  // 1 accesses
  unsigned char pad_00b8[28];
  undefined4 f_00d4;  // 3 accesses
  unsigned char pad_00d8[8];
  undefined4 f_00e0;  // 70 accesses
  undefined4 f_00e4;  // 54 accesses
  unsigned char pad_00e8[28];
  int f_0104;  // 4 accesses
  int f_0108;  // 2 accesses
  unsigned char pad_010c[48];
  uint f_013c;  // 1 accesses
  unsigned char pad_0140[96];
  undefined4 f_01a0;  // 8 accesses
  undefined4 f_01a4;  // 11 accesses
  undefined4 f_01a8;  // 4 accesses
  undefined4 f_01ac;  // 4 accesses
  undefined4 f_01b0;  // 4 accesses
  unsigned char pad_01b4[16];
  undefined4 f_01c4;  // 20 accesses
  undefined4 f_01c8;  // 10 accesses
  undefined4 f_01cc;  // 8 accesses
  unsigned char pad_01d0[4];
  undefined4 f_01d4;  // 18 accesses
  unsigned char pad_01d8[28];
  undefined4 f_01f4;  // 5 accesses
  unsigned char pad_01f8[4];
  undefined4 f_01fc;  // 3 accesses
  unsigned char pad_0200[8];
  undefined1 f_0208;  // 2 accesses
  unsigned char pad_0209[11];
  undefined4 f_0214;  // 1 accesses
  int f_0218;  // 4 accesses
  int f_021c;  // 2 accesses
  undefined4 f_0220;  // 1 accesses
  int f_0224;  // 3 accesses
  undefined4 f_0228;  // 7 accesses
  undefined4 f_022c;  // 11 accesses
  undefined4 f_0230;  // 7 accesses
  unsigned char pad_0234[4];
  undefined4 f_0238;  // 3 accesses
  undefined4 f_023c;  // 10 accesses
  undefined4 f_0240;  // 5 accesses
  unsigned char pad_0244[4];
  undefined4 f_0248;  // 5 accesses
  undefined4 f_024c;  // 5 accesses
  int f_0250;  // 3 accesses
  undefined4 f_0254;  // 1 accesses
  undefined4 f_0258;  // 5 accesses
  undefined4 f_025c;  // 3 accesses
  undefined4 f_0260;  // 3 accesses
  undefined4 f_0264;  // 3 accesses
  int f_0268;  // 11 accesses
  undefined4 f_026c;  // 11 accesses
  undefined4 f_0270;  // 3 accesses
  undefined4 f_0274;  // 16 accesses
};

/* 自身区: 原库偏移 632..1540 共 908 字节, 名字重编号为相对本区起始. */
struct ClientPlayer_own_fields {
  undefined4 f_0000;  // 5 accesses
  undefined4 f_0004;  // 5 accesses
  undefined4 f_0008;  // 5 accesses
  undefined4 f_000c;  // 1 accesses
  undefined4 f_0010;  // 3 accesses
  undefined4 f_0014;  // 3 accesses
  undefined4 f_0018;  // 3 accesses
  undefined4 f_001c;  // 3 accesses
  unsigned char pad_0020[4];
  undefined4 f_0024;  // 1 accesses
  undefined4 f_0028;  // 6 accesses
  undefined4 f_002c;  // 3 accesses
  undefined4 f_0030;  // 2 accesses
  undefined4 f_0034;  // 6 accesses
  undefined4 f_0038;  // 7 accesses
  undefined4 f_003c;  // 8 accesses
  undefined4 f_0040;  // 3 accesses
  undefined4 f_0044;  // 3 accesses
  undefined4 f_0048;  // 3 accesses
  undefined4 f_004c;  // 3 accesses
  undefined4 f_0050;  // 3 accesses
  undefined4 f_0054;  // 3 accesses
  undefined4 f_0058;  // 3 accesses
  undefined4 f_005c;  // 2 accesses
  undefined4 f_0060;  // 2 accesses
  undefined4 f_0064;  // 2 accesses
  undefined4 f_0068;  // 2 accesses
  undefined4 f_006c;  // 2 accesses
  undefined4 f_0070;  // 2 accesses
  undefined4 f_0074;  // 21 accesses
  undefined4 f_0078;  // 4 accesses
  undefined4 f_007c;  // 9 accesses
  undefined4 f_0080;  // 13 accesses
  undefined1 f_0084;  // 3 accesses
  unsigned char pad_0085[3];
  undefined1 f_0088;  // 6 accesses
  unsigned char pad_0089[7];
  undefined4 f_0090;  // 4 accesses
  undefined4 f_0094;  // 3 accesses
  undefined4 f_0098;  // 15 accesses
  undefined4 f_009c;  // 20 accesses
  undefined4 f_00a0;  // 3 accesses
  undefined4 f_00a4;  // 8 accesses
  undefined4 f_00a8;  // 8 accesses
  undefined4 f_00ac;  // 1 accesses
  undefined4 f_00b0;  // 5 accesses
  undefined4 f_00b4;  // 5 accesses
  undefined4 f_00b8;  // 1 accesses
  undefined4 f_00bc;  // 5 accesses
  unsigned char pad_00c0[4];
  undefined4 f_00c4;  // 3 accesses
  undefined4 f_00c8;  // 3 accesses
  undefined4 f_00cc;  // 3 accesses
  undefined4 f_00d0;  // 3 accesses
  undefined4 f_00d4;  // 2 accesses
  undefined4 f_00d8;  // 1 accesses
  undefined4 f_00dc;  // 1 accesses
  undefined4 f_00e0;  // 4 accesses
  undefined4 f_00e4;  // 3 accesses
  unsigned char pad_00e8[4];
  undefined4 f_00ec;  // 5 accesses
  undefined4 f_00f0;  // 2 accesses
  undefined4 f_00f4;  // 3 accesses
  undefined4 f_00f8;  // 1 accesses
  undefined4 f_00fc;  // 1 accesses
  undefined4 f_0100;  // 5 accesses
  undefined4 f_0104;  // 7 accesses
  undefined4 f_0108;  // 5 accesses
  undefined4 f_010c;  // 6 accesses
  undefined4 f_0110;  // 9 accesses
  undefined4 f_0114;  // 9 accesses
  undefined4 f_0118;  // 9 accesses
  undefined4 f_011c;  // 5 accesses
  undefined4 f_0120;  // 5 accesses
  undefined4 f_0124;  // 5 accesses
  undefined4 f_0128;  // 5 accesses
  undefined4 f_012c;  // 5 accesses
  undefined4 f_0130;  // 5 accesses
  undefined1 f_0134;  // 3 accesses
  unsigned char pad_0135[3];
  undefined4 f_0138;  // 4 accesses
  unsigned char pad_013c[4];
  undefined4 f_0140;  // 21 accesses
  undefined4 f_0144;  // 6 accesses
  int f_0148;  // 7 accesses
  unsigned char pad_014c[4];
  undefined4 f_0150;  // 2 accesses
  undefined4 f_0154;  // 2 accesses
  undefined4 f_0158;  // 3 accesses
  undefined4 f_015c;  // 4 accesses
  undefined4 f_0160;  // 11 accesses
  undefined4 f_0164;  // 15 accesses
  undefined4 f_0168;  // 3 accesses
  undefined4 f_016c;  // 8 accesses
  undefined4 f_0170;  // 4 accesses
  undefined4 f_0174;  // 17 accesses
  unsigned char pad_0178[24];
  undefined4 f_0190;  // 1 accesses
  unsigned char pad_0194[4];
  undefined4 f_0198;  // 11 accesses
  unsigned char pad_019c[4];
  int f_01a0;  // 8 accesses
  undefined4 f_01a4;  // 15 accesses
  int f_01a8;  // 6 accesses
  undefined4 f_01ac;  // 12 accesses
  undefined4 f_01b0;  // 6 accesses
  unsigned char pad_01b4[4];
  undefined4 f_01b8;  // 1 accesses
  unsigned char pad_01bc[4];
  undefined4 f_01c0;  // 5 accesses
  unsigned char pad_01c4[4];
  undefined4 f_01c8;  // 5 accesses
  unsigned char pad_01cc[4];
  int f_01d0;  // 3 accesses
  unsigned char pad_01d4[4];
  undefined4 f_01d8;  // 4 accesses
  unsigned char pad_01dc[4];
  undefined4 f_01e0;  // 1 accesses
  unsigned char pad_01e4[4];
  int f_01e8;  // 14 accesses
  unsigned char pad_01ec[4];
  undefined4 f_01f0;  // 2 accesses
  unsigned char pad_01f4[4];
  undefined4 f_01f8;  // 18 accesses
  unsigned char pad_01fc[4];
  undefined4 f_0200;  // 5 accesses
  unsigned char pad_0204[4];
  undefined1 f_0208;  // 2 accesses
  unsigned char pad_0209[19];
  undefined4 f_021c;  // 2 accesses
  undefined4 f_0220;  // 2 accesses
  unsigned char pad_0224[28];
  undefined4 f_0240;  // 1 accesses
  undefined4 f_0244;  // 1 accesses
  undefined4 f_0248;  // 1 accesses
  unsigned char pad_024c[12];
  undefined4 f_0258;  // 4 accesses
  undefined4 f_025c;  // 1 accesses
  undefined4 f_0260;  // 1 accesses
  unsigned char pad_0264[12];
  undefined4 f_0270;  // 1 accesses
  undefined4 f_0274;  // 1 accesses
  undefined4 f_0278;  // 4 accesses
  unsigned char pad_027c[4];
  undefined4 f_0280;  // 4 accesses
  unsigned char pad_0284[4];
  undefined4 f_0288;  // 4 accesses
  unsigned char pad_028c[4];
  undefined1 f_0290;  // 1 accesses
  unsigned char pad_0291[7];
  undefined4 f_0298;  // 1 accesses
  unsigned char pad_029c[4];
  undefined4 f_02a0;  // 12 accesses
  unsigned char pad_02a4[4];
  undefined4 f_02a8;  // 4 accesses
  unsigned char pad_02ac[4];
  undefined1 f_02b0;  // 2 accesses
  unsigned char pad_02b1[7];
  undefined4 f_02b8;  // 2 accesses
  undefined4 f_02bc;  // 2 accesses
  unsigned char pad_02c0[24];
  undefined4 f_02d8;  // 4 accesses
  unsigned char pad_02dc[4];
  undefined4 f_02e0;  // 3 accesses
  unsigned char pad_02e4[4];
  undefined4 f_02e8;  // 5 accesses
  unsigned char pad_02ec[4];
  undefined4 f_02f0;  // 4 accesses
  unsigned char pad_02f4[4];
  undefined4 f_02f8;  // 3 accesses
  unsigned char pad_02fc[20];
  undefined4 f_0310;  // 2 accesses
  unsigned char pad_0314[4];
  undefined4 f_0318;  // 1 accesses
  unsigned char pad_031c[4];
  int f_0320;  // 3 accesses
  unsigned char pad_0324[4];
  undefined4 f_0328;  // 3 accesses
  unsigned char pad_032c[4];
  undefined4 f_0330;  // 3 accesses
  unsigned char pad_0334[4];
  undefined4 f_0338;  // 3 accesses
  unsigned char pad_033c[36];
  undefined1 f_0360;  // 1 accesses
  unsigned char pad_0361[7];
  byte f_0368;  // 2 accesses
  unsigned char pad_0369[7];
  undefined4 f_0370;  // 4 accesses
  undefined4 f_0374;  // 8 accesses
  undefined4 f_0378;  // 4 accesses
  unsigned char pad_037c[4];
  undefined4 f_0380;  // 1 accesses
  unsigned char pad_0384[4];
  undefined4 f_0388;  // 1 accesses
};

static_assert(sizeof(ClientPlayer_base_fields) == 632, "基类区视图必须是 632 字节");
static_assert(sizeof(ClientPlayer_own_fields) == 908, "自身区必须是 908 字节");

class ClientPlayer : public ClientLiving {
public:
  /* 自身区实成员: 由编译器保证紧跟在基类之后, 不与基类字段重叠. */
  ClientPlayer_own_fields _own;

  uint isSleeping(void) override; // 0x72b538 size 10
  undefined4 needSaveInChunk(void) override; // 0x938b34 size 4
  undefined4 getAttackTargetType(void) override; // 0x938b4c size 4
  undefined4 getViewDist(void) override; // 0x938b50 size 6
  undefined4 getPortalCooldown(void) override; // 0x938b58 size 4
  undefined4 getFireResistance(void) override; // 0x938b5c size 4
  undefined4 managedByChunk(void) override; // 0x938b60 size 4
  undefined4 getNetSyncPeriod(void) override; // 0x938b68 size 4
  void save(uintptr_t p1) override; // 0x938b80 size 4  vt[0]
  void load(uintptr_t p1, int p2) override; // 0x938b84 size 4  vt[2]
  void setMoveForward(float param_2) override; // 0x938ba4 size 10
  void setMoveStrafing(float param_2) override; // 0x938bb0 size 10
  uint32_t canControl(void) override; // 0x938bbc size 32
  undefined4 getScale(void) override; // 0x938bdc size 20
  int getObjType(void) override; // 0x938bf0 size 4
  int getAttackAnimTicks(uintptr_t param_2) override; // 0x938c30 size 24  vt[175]
  undefined4 getMass(void) override; // 0x938c54 size 8
  undefined4 getPortalTransferTime(void) override; // 0x938c5c size 16
  uint32_t isVisible(void) override; // 0x938cf8 size 60
  void tryMoveToActor(int64_t p1, float p2, uintptr_t p3, uintptr_t p4) override; // 0x939120 size 52
  void tryMoveToPos(int p1, int p2, int p3, float p4) override; // 0x939154 size 32
  void walkForward(int p1, int p2) override; // 0x939174 size 20
  void walkStrafing(int p1, int p2) override; // 0x939188 size 20
  void onEnterWater(void) override; // 0x939288 size 232
  uint32_t canAttackByItemSkill(int p1, uintptr_t p2) override; // 0x939518 size 124
  undefined4 getOxygenUseRate(void) override; // 0x939594 size 140
  uint32_t getFullyCustomModelKey() override; // 0x939620 size 88
  void transferMap(int p1, uintptr_t p2) override; // 0x9396dc size 44
  void addGameScoreByRule(uintptr_t p1, int p2) override; // 0x939708 size 84
  bool isDead() override; // 0x939888 size 42
  uint8_t isInvulnerable(uintptr_t p1) override; // 0x9398b4 size 116
  void updateHPProgress(void) override; // 0x939928 size 360
  void resetRound(void) override; // 0x939f68 size 284
  uint32_t getInVehicleQuat(uintptr_t p1) override; // 0x93a084 size 236
  undefined4 getEyeHeight(void) override; // 0x93a170 size 80
  undefined4 getChestHeight(void) override; // 0x93a1c0 size 76
  uint32_t getInVehiclePos(uintptr_t p1) override; // 0x93a20c size 276
  void setSneaking(bool p1) override; // 0x93a320 size 40
  void teleportMap(int param_2) override; // 0x93a5bc size 300
  void onMotionCtrlOver(uintptr_t p1) override; // 0x93aa28 size 1886
  undefined4 getCurViewRange(void); // 0x93b33c size 36
  void notifyOperate2Tracking(void); // 0x93b360 size 2
  int * verifyRespawnCoordinates(int *param_1, undefined4 param_2, int *param_3, int *param_4, char param_5); // 0x93b364 size 412
  void reviveEquipEffect(int param_2); // 0x93b500 size 42
  void calUnmountPos(int *param_2); // 0x93b52c size 796
  void updateBound(int param_2, int param_3); // 0x93b848 size 200
  void updateAttackBound(int param_2, int param_3, int param_4); // 0x93b910 size 168
  void setScale(float p1) override; // 0x93b9b8 size 184
  void obstructActorsCollision(ClientPlayer *param_2); // 0x93ba70 size 264
  void checkDungeonPos(void); // 0x93bb78 size 452
  void playBlockPlaceSound(int param_2, int param_3, int param_4, int param_5); // 0x93bd3c size 124
  void playBlockDigSound(int param_2, int param_3, int param_4, int param_5); // 0x93bdb8 size 104
  bool isChargeWalkSlow(void); // 0x93be20 size 38
  undefined4 getDieTimes(void); // 0x93be48 size 8
  uint getLeftLifeNum(void); // 0x93be50 size 136
  undefined4 isRidingMutateFlyHorse(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93bed8 size 68
  undefined4 getHorseEnergy(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93bf1c size 60
  undefined1 isHorseTired(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93bf58 size 60
  bool isUnlockItem(int param_2); // 0x93bf94 size 60
  void summonAccountPet(int param_2); // 0x93bfd0 size 216
  undefined4 getCurPetMonsterId(void); // 0x93c0a8 size 8
  undefined8 getCurAccountPetObjId(void); // 0x93c0b0 size 14
  undefined4 getCurPet(void); // 0x93c0c0 size 42
  void hideAccountPet(void); // 0x93c0ec size 58
  void showAccountPet(void); // 0x93c128 size 156
  void setAccountHorseEquip(int param_2, int param_3, int param_4); // 0x93c1c4 size 88
  int getAccountHorseLiveAge(int param_2); // 0x93c21c size 88
  void fillBlocks(int *param_2, int *param_3, undefined4 param_4, undefined4 param_5); // 0x93c3f4 size 200
  void applyDisplayName(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x93c4bc size 264
  int getFacedHorse(void); // 0x93c5dc size 232
  undefined4 getGunLogical(void); // 0x93c6c4 size 8
  void setAchieveInfo(undefined4 param_2, int param_3, int param_4); // 0x93c6cc size 40
  void itemSkillAttackWithPower(int param_2, float param_3); // 0x93c6f4 size 148
  void ChangeNameObjHeight(void); // 0x93c874 size 84
  void refreshAvarta(void); // 0x93ccd8 size 72
  void addCurDorsumDuration(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93cd20 size 18
  void getEquipItemDuration(undefined4 param_2); // 0x93cd34 size 52
  void setRevivePoint(undefined4 *param_2, undefined1 param_3); // 0x93cd68 size 54
  void gotoPos(int param_2, int *param_3); // 0x93cda0 size 178
  void gotoBlockPos(int *param_2, int *param_3, int param_4); // 0x93ce54 size 484
  void gotoTeleportPos(int *param_2, int *param_3); // 0x93d038 size 532
  void gotoTransferPos(int *param_2, int *param_3); // 0x93d24c size 492
  void gotoSpawnPoint(int param_2); // 0x93d438 size 168
  void setGuardSafeTick(int param_2); // 0x93d7f0 size 16
  bool isInBed(void); // 0x93d800 size 440
  void isInChair(void); // 0x93d9b8 size 148
  int getPunchAtkData(int *param_2, int *param_3); // 0x93da4c size 270
  int getContainersPassword(intptr_t param_1,int *param_2,undefined4 param_3,undefined4 param_4); // 0x93db5c size 88
  undefined4 getBackPack(void); // 0x93dbb4 size 18
  undefined4 getCurShortcut(void); // 0x93e50c size 20
  undefined4 getShortcutStartIndex(void); // 0x93e520 size 30
  int getCurShortcutItemNum(void); // 0x93e540 size 32; 原库返回快捷栏物品数(r0), 由调用点取值使用
  void addCurToolDuration(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93e560 size 84
  void removeBackpackItem(int param_2, int param_3); // 0x93e5b4 size 382
  void shortcutItemUsed(bool param_2); // 0x93eebc size 256
  void shortcutItemAllUsed(int param_2); // 0x93efbc size 40
  void removeItemInNormalPack(int param_2, int param_3); // 0x93efe4 size 20
  undefined4 getUin(void) const; // 0x93eff8 size 6
  uint32_t newActorBody(void) override; // 0x93f238 size 152
  void beHurtOnTrigger(float param_2) override; // 0x93f2d0 size 148
  void moveOneBlockSizeOnTrigger(void) override; // 0x93f364 size 144
  void setUin(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93f8c4 size 24
  undefined4 getNickname(void); // 0x93f8dc size 8
  void getCurDorsumID(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x93fcbc size 16
  void GotoTeamPos(int param_2); // 0x93fccc size 284
  void setCustomModel(int param_1); // 0x93fde8 size 20
  undefined4 getCustomModel(undefined4 param_1, int param_2); // 0x93fdfc size 24
  void updateBodyByFullyCustomModel(void) override; // 0x93fe14 size 304
  void updateBodyByImportModel(void) override; // 0x93ff44 size 300
  void setBaseModel(int param_2); // 0x940070 size 328
  void parsePlayerBaseModelID(int *param_2, undefined4 param_3, undefined4 param_4); // 0x9401b8 size 244
  void changeBaseModel(uintptr_t p1, float p2) override; // 0x9402ac size 940
  uint isFlying(void); // 0x940658 size 10
  void createEnderEye(void); // 0x940664 size 44
  void createFirework(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x940690 size 22
  void throwBall(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x9406a8 size 16
  undefined4 * getRealLandingPoint(undefined4 *param_1,intptr_t param_2,int param_3,undefined4 param_4); // 0x9406b8 size 316
  void teleportRidingRocket(int param_2); // 0x9407f4 size 256
  void teleportByRocket(int param_2); // 0x9408f4 size 44
  undefined4 getGeniusType(void); // 0x940920 size 100
  undefined4 getGeniusValue(int param_2, undefined4 *param_3); // 0x940984 size 192
  uint32_t getOxygenUseInterval(void) override; // 0x940a44 size 40
  void doActualAttack(uintptr_t param_2) override; // 0x940a6c size 488  vt[177]
  uint32_t getFallHurtSubtract(void) override; // 0x940c54 size 98
  void reStoreRoleData(intptr_t param_2); // 0x940cb8 size 360
  undefined8 getOWID(void); // 0x940e20 size 20
  void changeRoleData(int param_1,intptr_t param_2,undefined4 param_3,undefined4 param_4); // 0x940e34 size 684
  void updateChunkView(void); // 0x9410e0 size 56
  void addMoveStats(undefined4 *param_2); // 0x941118 size 324
  undefined4 getGameResults(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x941260 size 104
  void applyEquips(int param_2); // 0x9412c8 size 148
  void onDisApplyEquips(intptr_t param_1); // 0x942090 size 28
  void onSendChat(undefined4 param_2); // 0x9420ac size 112
  void setCheckBoxScale(int param_2); // 0x94211c size 20
  undefined4 openBoxByPos(int param_2, int param_3, int param_4); // 0x942130 size 344
  byte isHaveRoleFile(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, int param_6); // 0x942308 size 280
  undefined4 SetLevelMode(int param_2, int param_3, int param_4); // 0x942420 size 24
  void UpgradeForTrigger(void); // 0x942438 size 120
  void setOperate(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6); // 0x9424b0 size 46
  void kickBall(undefined4 param_2, undefined4 param_3, int param_4); // 0x9424e0 size 140
  void kickBasketBall(undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9); // 0x94256c size 164
  void throwGravityActor(undefined4 param_2, undefined4 param_3, int *param_4); // 0x942610 size 640
  void throwItem(intptr_t param_2); // 0x9428a8 size 584
  void throwItem(int param_2, int param_3); // 0x942af0 size 188
  undefined4 getPlaceDirToBlock(int *param_2); // 0x942bac size 108
  uint getFreeStandPlaceDir(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x942c18 size 56
  int getSurviveDay(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4); // 0x942c50 size 60
  void setWorldTime(int param_2, int param_3); // 0x942c8c size 10
  undefined4 isHost(void); // 0x942c98 size 48
  int selectAllCacheMobsNum(int param_2, int param_3, int param_4); // 0x942cc8 size 660
  undefined4 getCacheMob(intptr_t param_2); // 0x942f5c size 32
  uint composePlayerIndex(int param_2, int param_3, int param_4); // 0x942f7c size 32
  void setGunInfo(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5); // 0x942f9c size 66
  void resetCheckClientInputVariable(void); // 0x942fe0 size 68
  undefined4 checkClientInputMotion(void); // 0x943024 size 4
  bool isPlayerControl(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x943028 size 44
  int setGameResults(int param_2); // 0x943054 size 56
  void moveItemInner(int param_2, int param_3, int param_4); // 0x94308c size 40
  int getToSpectatorPlayer(void); // 0x9430b4 size 52
  undefined4 getCurToolID(void); // 0x9430e8 size 92
  void endCurOperate(void); // 0x943144 size 102
  void playDigAnim(int param_2); // 0x9431ac size 76
  void playCurToolSound(void); // 0x943474 size 56
  void playToolEffect(int param_2, bool param_3); // 0x9434ac size 144
  void playToolSound(int param_2, bool param_3); // 0x94353c size 212
  undefined4 getCurItemSkillID(void); // 0x943664 size 64
  void playItemSkillLoopSound(bool param_2); // 0x9436a4 size 136
  void setMainPlayerAttrib(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x94372c size 120
  undefined4 canShowShotTip(void); // 0x9437b4 size 68
  void doPick(undefined4 *param_2, undefined4 *param_3); // 0x9437f8 size 348
  void onChangeTeam(int param_2); // 0x943954 size 140
  void setTeam(int param_2) override; // 0x9439e0 size 256
  void setLandingPoint(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5); // 0x943ae0 size 40
  void getLandingPoint(undefined4 *param_1,intptr_t param_2,int param_3); // 0x943b08 size 48
  undefined4 isOwnCreateWorld(void); // 0x943b38 size 84
  undefined4 hasTask(int param_1); // 0x943b8c size 22
  undefined4 getTaskState(intptr_t param_1); // 0x943ba4 size 22
  undefined4 getTaskNum(void); // 0x943bbc size 22
  undefined4 getTaskInfo(intptr_t param_1); // 0x943bd4 size 22
  undefined4 getTaskInfoByPlot(undefined4 param_2, undefined4 *param_3); // 0x943bec size 26
  uint canShowInteract(int param_2, int param_3, bool param_4); // 0x943c08 size 456
  undefined4 getTaskInfoByIndex(undefined4 param_2, undefined4 *param_3); // 0x943dd0 size 26
  void syncTaskByEnterWorld(intptr_t param_1); // 0x943dec size 18
  undefined4 updateNpcShopItemChange(int param_2, int param_3, int param_4); // 0x943e00 size 716
  undefined4 updatePackGiftItemChange(undefined4 param_2,int param_3,undefined4 param_4,intptr_t param_5); // 0x9440cc size 604
  void setColor(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x944328 size 68
  void gradualChangeColor(void); // 0x944370 size 344
  undefined4 useMagicWand(void); // 0x9444c8 size 664
  undefined4 useTriggerAreaTool(void); // 0x944760 size 424
  void gotoBlockPos(intptr_t param_1); // 0x944908 size 54
  undefined4 needHandleWeaponMotionForView(int param_2, int param_3, int param_4); // 0x944940 size 304
  void playItemSkillLoopEffect(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4); // 0x944a70 size 112
  void ReportSurviveDay(void); // 0x944ae0 size 108
  void ReportKillBoss(undefined4 param_1,intptr_t param_2,undefined4 param_3,int param_4,int param_5,int param_6,int param_7); // 0x944b50 size 120
  undefined4 checkCanOpenBackpack(void); // 0x944bc8 size 4
  undefined1 checkDeveloperHandleForActor(undefined4 param_2, int *param_3); // 0x944bcc size 220
  undefined4 checkDeveloperHandleForBlock(bool param_2, int param_3, int param_4, int param_5, int param_6); // 0x944ca8 size 124
  undefined8 getRidingVehicle(void); // 0x944d24 size 68
  void setMotionState(int param_1); // 0x944d68 size 16
  undefined4 isEquipByResID(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4); // 0x944d78 size 42
  void defeatActorOnTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5); // 0x944da4 size 168
  void attackOnTrigger(void); // 0x944e4c size 144
  void attackHitOnTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5); // 0x944edc size 168
  void damageActorToTrigger(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, undefined4 param_6); // 0x944f84 size 188
  void useItemOnTrigger(int param_2); // 0x945040 size 152
  void mountActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5); // 0x945480 size 192
  void dismountActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5); // 0x945540 size 192
  void pickUpItemOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined4 param_6); // 0x945600 size 184
  void consumeItemOnTrigger(int param_2, int param_3); // 0x9456b8 size 188
  void gridChangeOnTrigger(int param_2, int param_3, int param_4); // 0x945774 size 296
  void onDisApplyEquips(int param_2, int param_3, int param_4, int param_5); // 0x94589c size 160
  void setTriggerRevivePoint(int param_2, int param_3, int param_4); // 0x94593c size 22
  void setRevivePoint(void); // 0x945954 size 8
  int getMaxLifeNum(void); // 0x94595c size 64
  void setLeftLiftNum(intptr_t param_1,int param_2,undefined4 param_3,undefined4 param_4); // 0x94599c size 40
  undefined4 getAimPos(undefined4 *param_2, undefined4 *param_3, undefined4 *param_4, undefined4 param_5, char param_6); // 0x9459c4 size 1520
  int * getCurOperatePos(int *param_1,intptr_t param_2,undefined4 param_3); // 0x945fb4 size 234
  void applyEquipsOnTrigger(undefined4 param_2, int param_3); // 0x9460a0 size 140
  void onApplyEquips(int param_2); // 0x94612c size 112
  void updateEquips(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4); // 0x94619c size 46
  undefined4 mountActorForTrigger(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x9461cc size 52
  void SetPickItemLastIndex(int param_2); // 0x946200 size 8
  undefined4 GetPickItemLastIndex(void); // 0x946208 size 8
  bool isCloudRoomServerOwner(void); // 0x946210 size 38
  void setSpeedUpTimes(undefined4 param_2); // 0x946238 size 12
  undefined1 getSpeedUpTimes(void); // 0x946244 size 12
  void onBuffAppend(int param_2, int param_3); // 0x946250 size 172
  void onBuffRemove(int param_2, int param_3); // 0x946308 size 172
  bool isHomeLandGameMakerMode(void); // 0x9463c0 size 52
  void setCurSummonPetID(int param_1); // 0x9463f4 size 16
  void setCurSummonPetInfo(int param_2, int param_3, int param_4, int param_5); // 0x946404 size 36
  int loadFileByToggleGameMakerMode(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5, char param_6, int param_7); // 0x948204 size 1496
  void addUnlockItem(int param_2); // 0x94a03c size 56
  // UNRECOVERED saveToFile @ 0x94a074
  void findPlaceSplitDisguise(int *param_2, int param_3); // 0x94be28 size 888
  undefined4 trySplitDisguise(short param_2); // 0x94c1a0 size 424
  undefined4 getSkillCD(int param_2); // 0x94c37c size 280
  undefined4 getTotalSkillCD(int param_2); // 0x94c494 size 208
  int * summonShapeShiftHorse(int param_2); // 0x94c638 size 600
  void resetAccountHorseLiveTick(int param_2, int param_3); // 0x94c890 size 156
  void getFacedActors(intptr_t param_2,undefined4 *param_3,int param_4,int param_5); // 0x94cc00 size 620
  // UNRECOVERED writeLetters @ 0x94cfc0
  void setSkillCD(int param_2, float param_3); // 0x9505d0 size 202
  void setItemSkillCD(int param_2, float param_3); // 0x950744 size 80
  int loadFromFileReal(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5, char param_6, int param_7); // 0x950794 size 3884
  void loadFromFile(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,undefined1 param_6,undefined4 param_7); // 0x9516c0 size 46
  ClientPlayer(void); // 0x951e4c size 2760
  ~ClientPlayer(void); // 0x952914 size 1102
  void enterWorld(uintptr_t p1) override; // 0x952ee4 size 608
  void leaveWorld(bool param_1) override; // 0x953144 size 240
  void notifyInteractBlock2Tracking(undefined4 *param_2, undefined4 param_3); // 0x953234 size 244
  void notifyPunchBlock2Tracking(undefined4 *param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5); // 0x953328 size 264
  void notifyUseItem2Tracking(int param_2, int param_3, bool param_4); // 0x953430 size 132
  void notifyUseItemSkill2Tracking(int param_2, int param_3, int param_4); // 0x9534b4 size 132
  void notifyInteractActor2Tracking(intptr_t param_2,undefined4 param_3,undefined4 param_4); // 0x953538 size 144
  void notifyGameInfo2Self(int param_2, int param_3, undefined4 param_4, char *param_5); // 0x9535c8 size 456
  undefined4 killedByActor(int *param_2); // 0x953790 size 684
  void throwBackpackItem(int param_2, int param_3); // 0x953a3c size 288
  void openEditActorModelUI(int *param_2); // 0x953b5c size 144
  void openFullyCustomModelUI(int *param_2); // 0x953bec size 268
  void notifyAccountHorse2Self(int param_2); // 0x953cf8 size 128
  void updateAccountHorse(int param_2, float param_3, int param_4, int param_5); // 0x953d78 size 132
  void clearAccountHorseLiveAge(int param_2); // 0x953dfc size 92
  void notifyOpenWindow2Self(int param_2); // 0x9541e4 size 132
  bool forceOpenBoxUI(int param_2); // 0x954268 size 52
  void teleportHome(void); // 0x95429c size 328
  void gotoPosEx(undefined4 param_2, int param_3, undefined4 param_4, int param_5); // 0x9543e4 size 364
  /* 原库真符号 _ZN12ClientPlayer10mountActorEP11ClientActorbi: 首参是 ClientActor*, 不是整型. */
  int mountActor(ClientActor *p1, bool p2, int p3) override; // 0x954550 size 3208
  void calFallMotion(float param_2, bool param_3) override; // 0x95544c size 50
  void setCanControl(bool param_2) override; // 0x955480 size 148
  void setMotionChange(uintptr_t p1, bool p2, bool p3) override; // 0x955514 size 24
  int placeBlock(int param_2, int param_3, int param_4, int param_5, int param_6, float param_7, float param_8, float param_9, bool param_10, bool param_11); // 0x95552c size 1504
  void obstructActorCollision(ClientPlayer *param_2); // 0x955b0c size 264
  void syncCustomScale(void); // 0x955c14 size 172
  void onCollideWithPlayer(uintptr_t p1, uintptr_t p2, uintptr_t p3) override; // 0x955cc0 size 36
  void syncSkillCD(int param_2, float param_3); // 0x956cec size 116
  void useItemSkillOper(undefined4 param_2, undefined4 param_3, undefined4 param_4, int *param_5, int *param_6, int *param_7, int *param_8); // 0x956d60 size 6164
  void rangeAttackWithPower(int param_2, float param_3); // 0x958578 size 1036
  void doActualRangeAttack(uintptr_t param_1) override; // 0x958984 size 792  vt[178]
  undefined4 sleepInVehicleBed(int *param_2,intptr_t param_3); // 0x959738 size 1020
  undefined4 sleep(int *param_2, int param_3); // 0x959b34 size 868
  void sleepInBed(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x959e98 size 10
  undefined4 sitInChair(int *param_2); // 0x959ea4 size 720
  void wakeUp(bool p1, bool p2, bool p3); // 0x95a174 size 880 (原库真 mangle _ZN12ClientPlayer6wakeUpEbbb)
  void standUpFromChair(void); // 0x95a4e4 size 516
  void setLastTriggerBlock(int *param_2); // 0x95a6e8 size 196
  void fall(float param_2) override; // 0x95a7ac size 88
  void setNickName(uintptr_t p1, uintptr_t p2, uintptr_t p3) override; // 0x95a804 size 112
  void onInputContent(intptr_t param_1,undefined4 param_2); // 0x95a874 size 292
  undefined4 openDevGoodsBuyDialog(undefined4 param_2, int param_3); // 0x95a998 size 212
  void triggerInputEvent(uint param_2, undefined4 param_3); // 0x95abe4 size 844
  void onPlayActEvent(int param_2); // 0x95b260 size 672
  void playActionOnTrigger(int param_2, int param_3); // 0x95b52c size 136
  void motionStateChangeOnTrigger(undefined4 param_2); // 0x95b5b4 size 124
  void syncLevelMode(void); // 0x95b6bc size 160
  void sendWorldTimesUpdate(void); // 0x95b75c size 188
  void setSelectedColor(int param_2); // 0x95b818 size 104
  undefined4 canBePushed(void) override; // 0x95b880 size 24
  void removeTask(int param_2); // 0x95b898 size 112
  void addTask(int param_2, int param_3); // 0x95b908 size 156
  void updateTask(int param_2, undefined4 param_3, undefined4 param_4); // 0x95b9a4 size 176
  void checkChangeColor(undefined4 *param_2); // 0x95bb78 size 368
  void checkChangeSpawnPoint(intptr_t param_1,undefined4 *param_2); // 0x95bce8 size 144
  void syncOpenFCMUIToClient(undefined4 *param_2, undefined1 param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6); // 0x95bd78 size 256
  void playMusicByTrigger(int param_2, undefined4 param_3, undefined4 param_4, undefined1 param_5); // 0x95be78 size 348
  void stopMusicByTrigger(int param_2); // 0x95bfd4 size 252
  void openDevStoreByTrigger(void); // 0x95c0d0 size 160
  undefined4 syncMotionState(int param_2, bool param_3); // 0x95c170 size 96
  void setActionAttrState(int param_2, bool param_3) override; // 0x95c1d0 size 152
  bool checkActionAttrState(int p1) override; // 0x95c268 size 8
  void discardItem(int param_2, int param_3); // 0x95c270 size 124
  bool canHurtActor(int param_2); // 0x95c90c size 1608
  uint32_t attackActor(uintptr_t param_2) override; // 0x95d234 size 100  vt[170] 原库签名 attackActor(ClientActor*)
  void doActualChargeAttack(void); // 0x95d298 size 1724
  void onDie(void) override; // 0x95da38 size 1292
  uint32_t attackedFrom(uintptr_t p1, uintptr_t p2) override; // 0x95f614 size 1104
  void selectShortcutOnTrigger(int param_2, int param_3); // 0x95ff00 size 276
  void clickActorOnTrigger(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5); // 0x960014 size 408
  void clickBlockOnTrigger(undefined4 param_2, undefined4 *param_3); // 0x9601ac size 336
  void rotateCamera(float param_2, float param_3); // 0x9602fc size 156
  void changeViewMode(int param_2, bool param_3, bool param_4); // 0x960398 size 196
  void syncAttr(int param_2, float param_3) override; // 0x9605a0 size 96
  void setFreezing(int param_2); // 0x960600 size 136
  void attriChangeOnTrigger(int *param_2); // 0x960688 size 300
  uint32_t playActForTrigger(int param_2) override; // 0x9607b4 size 264
  uint32_t * getCarryingBindPos() override; // 0x9608c0 size 336
  void moveMobItem(int param_2, int param_3); // 0x960a10 size 1020
  void OpenClosetUI(void); // 0x961cc4 size 432
  void saveArchDataByTicks(undefined4 param_2, int param_3, undefined4 param_4); // 0x961e74 size 744
  void tick(void) override; // 0x962160 size 5080
  void saveArchDataByLeave(void); // 0x963538 size 64
  void addSFActivity(int param_2, int param_3, int param_4, bool param_5); // 0x963578 size 168
  void update(float param_2) override; // 0x963620 size 628
  void destroyBlock(int *param_2, int param_3, uint param_4, byte param_5); // 0x963894 size 2464
  // UNRECOVERED digBlock @ 0x964234
  // UNRECOVERED exportSTL @ 0x966c5c
  void exportSTLForMiniCode(undefined4 param_2, undefined4 param_3, undefined4 param_4); // 0x9682a4 size 108
  // UNRECOVERED execCmd @ 0x968310
  /* 基类同名虚函数未覆写 (原库同一布局): 显式引入, 以免被本类同名新槽隐藏. */
  using ClientActor::walkUp;
  using ClientActor::walkRight;

  /* ---- 新增虚槽 vt[181..302]: 顺序与镜像逐槽对应, 本块只增不改 ---- */
  virtual undefined4 init(int param_2, undefined4 param_3, int param_4, int param_5);  // vt[181] @ 0x93c8c8
  virtual char initAvatar(void);  // vt[182] @ 0x938db0
  virtual void initCusMotion(void);  // vt[183] @ 0x938d48
  virtual void replacePlayer(intptr_t param_1,undefined4 param_2,int param_3,undefined4 param_4);  // vt[184] @ 0x93d4e0
  /* 原库真符号 _ZN12ClientPlayer10carryActorEP11ClientActor6WCoord: WCoord 按值 (mangle 无 R), 12 字节. */
  virtual void carryActor(ClientActor *param_1, WCoord param_2);  // vt[185] @ 0x9551d8
  virtual void onSetCurShortcut(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);  // vt[186] @ 0x943610
  virtual void addAchievement(int param_1, ACHIEVEMENT_TYPE param_2, int param_3, int param_4);  // vt[187] @ 0x938b38 (_ZN12ClientPlayer14addAchievementEi16ACHIEVEMENT_TYPEii)
  virtual void addOWScore(float param_1);  // vt[188] @ 0x938b3c (_ZN12ClientPlayer10addOWScoreEf)
  virtual void checkNewbieWorldProgress(void);  // vt[189] @ 0x938b40
  virtual void checkNewbieWorldProgress(int a1, int a2);  // vt[190]  新增占位: 原库槽 190 为重载
  virtual void checkNewbieWorldTask(int param_1);  // vt[191] @ 0x938b48 (_ZN12ClientPlayer20checkNewbieWorldTaskEi)
  virtual undefined4 hasUIControl(void);  // vt[192] @ 0x6feb9c
  virtual int interactActor(ClientActor *param_1, int param_2, bool param_3);  // vt[193] @ 0x95cf54 (_ZN12ClientPlayer13interactActorEP11ClientActorib)
  virtual uint interactBlock(uint *param_2, int param_3, undefined4 *param_4);  // vt[194] @ 0x95df44
  virtual void digBlock(void *coord, int dir, int n, int method);  // vt[195]  新增占位: 原库 UNRECOVERED
  virtual undefined4 recoverBlock(int *param_2, undefined4 param_3, int param_4);  // vt[196] @ 0x9652ec
  virtual void interactHorse(intptr_t param_2,undefined4 param_3);  // vt[197] @ 0x956cc4
  virtual int useItemSkill(int param_2, int param_3, int param_4, undefined4 *param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9);  // vt[198] @ 0x95fa68
  virtual undefined4 doSpecialSkill(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);  // vt[199] @ 0x938ecc
  virtual void showSpecailTryShapeAnim(void);  // vt[200] @ 0x952d78
  virtual void hideSpecailTryShapeAnim(void);  // vt[201] @ 0x952e30
  virtual void doKickBall(int param_2,undefined4 param_3,intptr_t param_4);  // vt[202] @ 0x955d98
  virtual undefined4 doCatchBall(int *param_2);  // vt[203] @ 0x955fdc
  virtual int getCatchBall(void);  // vt[204] @ 0x938ff0
  virtual void beginChargeKickBall(void);  // vt[205] @ 0x955f28
  virtual void doPutBall(int *param_2);  // vt[206] @ 0x938bf4
  virtual undefined4 doTackle(void);  // vt[207] @ 0x95617c
  virtual void endTackle(void);  // vt[208] @ 0x955e94
  virtual undefined4 basketBallOPStart(int param_2,intptr_t param_3);  // vt[209] @ 0x9562d8
  virtual void basketBallOPEnd(int param_2,intptr_t param_3);  // vt[210] @ 0x956470
  virtual void doBasketBallGrabMove(void);  // vt[211] @ 0x939424
  virtual undefined4 doBlockShot(void);  // vt[212] @ 0x938c2c
  virtual undefined4 doRunDribbleRunBasketBall(intptr_t param_2);  // vt[213] @ 0x956740
  virtual void beginChargeThrowBall(void);  // vt[214] @ 0x95654c
  virtual void doKickBasketBall(undefined4 param_2, undefined4 param_3, undefined4 param_4, int param_5, int *param_6, undefined4 param_7, undefined4 param_8, undefined4 param_9);  // vt[215] @ 0x956600
  virtual void doThrowGravityActor(undefined4 param_2, undefined4 param_3, int param_4);  // vt[216] @ 0x9568a0
  virtual undefined4 doCatchGravityActor(int *param_2, int param_3, int param_4);  // vt[217] @ 0x956a08
  virtual int getCatchGravityActor(void);  // vt[218] @ 0x939094
  virtual void beginChargeThrowGravityActor(void);  // vt[219] @ 0x956954
  virtual void doPutGravityActor(int *param_2);  // vt[220] @ 0x938f6c
  virtual undefined4 attackRangedFree(int param_2);  // vt[221] @ 0x945114
  virtual undefined4 attackCharge(int param_2);  // vt[222] @ 0x95d954
  virtual undefined4 eatFood(int param_2, int param_3);  // vt[223] @ 0x945304
  virtual undefined4 openContainer(int *param_2);  // vt[224] @ 0x958f80
  virtual undefined4 openContainer(void *p);  // vt[225]  新增占位: 原库槽 225 为重载
  virtual void closeContainer(void);  // vt[226] @ 0x93f000
  virtual undefined4 openPlotDialogue(intptr_t param_2,int param_3);  // vt[227] @ 0x9595c4
  virtual void closePlotDialogue(void);  // vt[228] @ 0x93f180
  virtual void execCmd(char const *cmd);  // vt[229]  新增占位: 原库 UNRECOVERED
  virtual void setVipInfo(undefined4 param_2);  // vt[230] @ 0x93c5c4
  virtual int getVipInfo(void);  // vt[231] @ 0x938c48
  virtual void setGVoiceInfo(int param_2);  // vt[232] @ 0x939864
  virtual void tickOperate(void);  // vt[233] @ 0x9431f8
  virtual void onOperateEnded(void);  // vt[234] @ 0x942890
  virtual void onPickupItem(undefined4 param_2);  // vt[235] @ 0x939678
  virtual void doActualItemSkillRangeAttack(undefined4 param_2, undefined4 param_3, undefined4 param_4);  // vt[236] @ 0x93c788
  virtual void doGunFire(int param_2);  // vt[237] @ 0x9450d8
  virtual void doReload(int param_2, int param_3);  // vt[238] @ 0x958e80
  virtual uint revive(int param_2, int param_3, int param_4, int param_5);  // vt[239] @ 0x95c2ec
  virtual uint useItem(int param_2, int param_3, bool param_4);  // vt[240] @ 0x95ee38
  virtual void usePackingFCMItem(int *param_1, undefined4 param_2);  // vt[241] @ 0x958c9c
  virtual void setJumping(bool param_2);  // vt[242] @ 0x938e60
  virtual int gainItems(int param_2, int param_3, int param_4);  // vt[243] @ 0x93dbc8
  virtual int gainItemsByIndex(int param_2, int param_3, int param_4, bool param_5);  // vt[244] @ 0x95af30
  virtual void walkUp(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);  // vt[245] @ 0x93a8a4
  virtual void walkRight(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);  // vt[246] @ 0x93a9a4
  virtual void walkAlongY(undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5);  // vt[247] @ 0x93a924
  virtual void jumpOnce(void);  // vt[248] @ 0x93919c
  virtual void postInfoTips(int param_1);  // vt[249] @ 0x938b64 (_ZN12ClientPlayer12postInfoTipsEi)
  virtual void sortPack(int param_2);  // vt[250] @ 0x93dda0
  virtual void sortStorageBox(void);  // vt[251] @ 0x93ddc0
  virtual int enchant(int param_2, int param_3, int *param_4);  // vt[252] @ 0x965bc8
  virtual int enchantRandom(int param_2);  // vt[253] @ 0x965e64
  virtual char canEnchant(int param_2, int param_3, int *param_4);  // vt[254] @ 0x93ddd8
  virtual int calcEnchantCost(int param_2, int *param_3);  // vt[255] @ 0x93e20c
  virtual void setUserDataStr(undefined4 param_2, undefined4 param_3);  // vt[256] @ 0x93e4c8
  virtual undefined4 writeLetters(int n, void *s);  // vt[257]  新增占位: 原库 UNRECOVERED
  virtual undefined4 writeBlueprint(undefined4 param_2, int *param_3);  // vt[258] @ 0x93f9a0
  virtual undefined4 writeInstruction(undefined4 param_2, int *param_3);  // vt[259] @ 0x94e110
  virtual int storeItem(int param_1, int param_2);  // vt[260] @ 0x93dd44 (_ZN12ClientPlayer9storeItemEii)
  virtual int repair(int param_2, int param_3, int param_4);  // vt[261] @ 0x93ea40
  virtual uint canRepair(int param_2, int param_3, int param_4);  // vt[262] @ 0x93ed3c
  virtual int calcRepairCost(int param_2, int param_3, int param_4);  // vt[263] @ 0x93e3f8
  virtual void changePlayerModel(int *param_1, int param_2, int param_3, char *param_4, undefined1 param_5, undefined1 param_6, undefined1 param_7, undefined1 param_8, undefined4 param_9, undefined4 param_10, undefined1 param_11, undefined1 param_12, undefined1 param_13, undefined4 param_14, undefined1 param_15, undefined1 param_16);  // vt[264] @ 0x94135c
  virtual int useSpecialItem(int param_2, int param_3, int param_4);  // vt[265] @ 0x95f420
  virtual void npcTrade(int param_2, int param_3, bool param_4, int param_5);  // vt[266] @ 0x93e734
  virtual void starConvert(int param_2);  // vt[267] @ 0x958df4
  virtual void summonAccountHorse(int param_2);  // vt[268] @ 0x94c92c
  virtual void accountHorseEgg(void);  // vt[269] @ 0x953e58
  virtual void setSpectatorMode(int param_2);  // vt[270] @ 0x939828
  virtual void setSpectatorType(undefined4 param_2);  // vt[271] @ 0x9437a4
  virtual undefined4 getOPWay(void);  // vt[272] @ 0x69f2c4
  virtual void setOPWay(int param_2);  // vt[273] @ 0x93f3f4
  virtual void changeOPWay(void);  // vt[274] @ 0x938c6c
  virtual undefined4 getCurWorldMapId(void);  // vt[275] @ 0x938b88
  virtual void completeTask(int param_2);  // vt[276] @ 0x95ba54
  virtual undefined4 playAct(int param_2);  // vt[277] @ 0x95b500
  virtual void closeEditActorModel(undefined4 param_2, undefined4 param_3);  // vt[278] @ 0x93a6e8
  virtual void closeFullyCustomModelUI(undefined4 param_2, undefined4 param_3, undefined4 param_4);  // vt[279] @ 0x93a7a0
  virtual undefined4 isShapeShift(void);  // vt[280] @ 0x938e40
  virtual uint getSkinID(void);  // vt[281] @ 0x938d34
  virtual void InteractMobPack(int *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 param_4, int param_5, int param_6);  // vt[282] @ 0x95aa6c
  virtual uint InteractMobItem(int param_2, int param_3);  // vt[283] @ 0x960e0c
  virtual void resetDeformation(int param_2);  // vt[284] @ 0x96045c
  virtual void DeformationSkin(int param_2);  // vt[285] @ 0x961840
  virtual void summonPet(int param_2, undefined4 *param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6);  // vt[286] @ 0x946428
  virtual void syncUseItemByHomeLand(int param_2, int param_3);  // vt[287] @ 0x95b640
  virtual void randomSelect(int *param_2, int param_3);  // vt[288] @ 0x939b54
  virtual void addDirtyIndex(int param_2);  // vt[289] @ 0x939e58
  virtual undefined4 * doPickActorByItemSkill(undefined4 *param_1,intptr_t param_2,undefined4 param_3,int *param_4,undefined4 *param_5,int *param_6);  // vt[290] @ 0x94f100
  virtual undefined4 * doPickBlockByItemSkill(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 *param_4, int *param_5);  // vt[291] @ 0x94b1f8
  virtual undefined4 * doPickPhysicsActorByItemSkill(undefined4 *param_1, int param_2, undefined4 param_3, int *param_4, undefined4 *param_5, int *param_6);  // vt[292] @ 0x94f9d8
  virtual void setHookObj(int *param_1, undefined4 param_2, int param_3, int param_4, undefined1 param_5);  // vt[293] @ 0x955ce4
  virtual void setContainersPassword(int *param_2, int param_3);  // vt[294] @ 0x93a348
  virtual undefined4 getLang(void);  // vt[295] @ 0x938b6c
  virtual undefined4 getApiid(void);  // vt[296] @ 0x938b74
  virtual void setJumpState(int param_2);  // vt[297] @ 0x93a474
  virtual void setStopState(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);  // vt[298] @ 0x9397b0
  virtual void setFallGround(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);  // vt[299] @ 0x9397c4
  virtual void setMoveState(int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4);  // vt[300] @ 0x9397d8
  virtual void updateRunState(intptr_t param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4);  // vt[301] @ 0x9397ec
  virtual void restoreSkin(void);  // vt[302] @ 0x9612e4
};

/* 布局自检: _own 是基类之后第一个成员, 二者不重叠; 尾部填充允许存在. */
static_assert(sizeof(ClientLiving) >= sizeof(ClientPlayer_base_fields), "基类区视图不得超出基类对象");
static_assert(sizeof(ClientPlayer) >= sizeof(ClientLiving) + sizeof(ClientPlayer_own_fields), "自身区必须完整容纳");

#endif
