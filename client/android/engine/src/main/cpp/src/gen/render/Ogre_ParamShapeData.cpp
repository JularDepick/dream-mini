/* class: Ogre::ParamShapeData */
#include "gen/render/Ogre_ParamShapeData.h"
#include "gen/render/Ogre_RuntimeClass.h"

Ogre::ParamShapeData::ParamShapeData()
{
}

Ogre::ParamShapeData::~ParamShapeData()
{
}

// ---- getRTTI @ 0x0103eb34
Ogre::RuntimeClass const* Ogre::ParamShapeData::getRTTI() const
{

  return &Ogre::ParamShapeData::m_RTTI;
}




void Ogre::ParamShapeData::_serialize(Ogre::Archive&, int)
{
}


// ---- newObject @ 0103f5c0
Ogre::BaseObject* Ogre::ParamShapeData::newObject()
{
  return new Ogre::ParamShapeData();
}

void Ogre::ParamShapeData::prepareData(unsigned int, Ogre::ParamShapeFrameData&)
{
}

Ogre::RuntimeClass Ogre::ParamShapeData::m_RTTI("ParamShapeData", &Ogre::Resource::m_RTTI, 101, &Ogre::ParamShapeData::newObject);

static_assert(sizeof(Ogre::Ogre_ParamShapeData_layout32) == 1132, "sizeof mismatch for Ogre::ParamShapeData");
static_assert(sizeof(void*) == 8 ? sizeof(Ogre::ParamShapeData) == 1160 : sizeof(Ogre::ParamShapeData) == 1144,
              "ParamShapeData 原库 new 尺寸 1144 字节, 宿主机只允许 vptr 宽度差");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0003_u8) == 3, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f000e_u8) == 14, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0020_u32) == 32, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0028_f32) == 40, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0030_u32) == 48, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0034_u32) == 52, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f003c_u32) == 60, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0040_u32) == 64, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0044_u32) == 68, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0048_u32) == 72, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f004c_u32) == 76, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0050_u32) == 80, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0054_u32) == 84, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0058_u32) == 88, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f005c_u32) == 92, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0060_u32) == 96, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0064_u32) == 100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0068_u32) == 104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f006c_u32) == 108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0070_u32) == 112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0074_u32) == 116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0078_u32) == 120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f007c_u32) == 124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0080_u32) == 128, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0084_u32) == 132, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0088_u32) == 136, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f008c_u32) == 140, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0090_u32) == 144, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0094_u32) == 148, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0098_u32) == 152, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00a0_u32) == 160, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00d4_u32) == 212, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00e4_u32) == 228, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00e8_u32) == 232, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00ec_u32) == 236, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00f0_u32) == 240, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00f4_u32) == 244, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00f8_u32) == 248, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f00fc_u32) == 252, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0100_u32) == 256, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0104_u32) == 260, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0108_u32) == 264, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f010c_u32) == 268, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0110_u32) == 272, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0114_u32) == 276, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0118_u32) == 280, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f011c_u32) == 284, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0120_u32) == 288, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0124_u32) == 292, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0128_u32) == 296, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f012c_u32) == 300, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0130_u32) == 304, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0134_u32) == 308, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0138_u32) == 312, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f013c_u32) == 316, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0140_u32) == 320, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0144_u32) == 324, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0148_u32) == 328, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f014c_u32) == 332, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0154_u32) == 340, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0168_u32) == 360, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f016c_u32) == 364, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0170_u32) == 368, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0174_u32) == 372, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0178_u32) == 376, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f017c_u32) == 380, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0180_u32) == 384, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0184_u32) == 388, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0188_u32) == 392, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f018c_u32) == 396, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0190_u32) == 400, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0194_u32) == 404, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0198_u32) == 408, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f019c_u32) == 412, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01a0_u32) == 416, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01a4_u32) == 420, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01a8_u32) == 424, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01ac_u32) == 428, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01b0_u32) == 432, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01b4_u32) == 436, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01b8_u32) == 440, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01bc_u32) == 444, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01c0_u32) == 448, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01c4_u32) == 452, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01c8_u32) == 456, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01cc_u32) == 460, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01d0_u32) == 464, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01d4_u32) == 468, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01d8_u32) == 472, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01dc_u32) == 476, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01e0_u32) == 480, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01e4_u32) == 484, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01e8_u32) == 488, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01ec_u32) == 492, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01f0_u32) == 496, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01f4_u32) == 500, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01f8_u32) == 504, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f01fc_u32) == 508, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0200_u32) == 512, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0204_u32) == 516, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0208_u32) == 520, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f020c_u32) == 524, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0210_u32) == 528, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0214_u32) == 532, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0218_u32) == 536, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f021c_u32) == 540, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0220_u32) == 544, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0224_u32) == 548, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0228_u32) == 552, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f022c_u32) == 556, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0230_u32) == 560, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0234_u32) == 564, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0238_u32) == 568, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f023c_u32) == 572, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0240_u32) == 576, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0244_u32) == 580, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0248_u32) == 584, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f024c_u32) == 588, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0250_u32) == 592, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0254_u32) == 596, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0258_u32) == 600, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f025c_u32) == 604, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0260_u32) == 608, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0264_u32) == 612, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0268_u32) == 616, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f026c_u32) == 620, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0270_u32) == 624, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0274_u32) == 628, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0278_u32) == 632, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f027c_u32) == 636, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0280_u32) == 640, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0284_u32) == 644, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0288_u32) == 648, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f028c_u32) == 652, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0290_u32) == 656, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0294_u32) == 660, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0298_u32) == 664, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f029c_u32) == 668, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02a0_u32) == 672, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02a4_u32) == 676, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02a8_u32) == 680, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02ac_u32) == 684, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02b0_u32) == 688, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02b4_u32) == 692, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02b8_u32) == 696, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02bc_u32) == 700, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02c0_u32) == 704, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02c4_u32) == 708, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02c8_u32) == 712, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02cc_u32) == 716, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02d0_u32) == 720, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02d4_u32) == 724, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02d8_u32) == 728, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02dc_u32) == 732, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02e0_u32) == 736, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02e4_u32) == 740, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02e8_u32) == 744, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02ec_u32) == 748, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02f0_u32) == 752, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02f4_u32) == 756, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02f8_u32) == 760, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f02fc_u32) == 764, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0300_u32) == 768, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0304_u32) == 772, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0308_u32) == 776, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f030c_u32) == 780, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0310_u32) == 784, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0314_u32) == 788, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0318_u32) == 792, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f031c_u32) == 796, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0320_u32) == 800, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0324_u32) == 804, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0328_u32) == 808, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f032c_u32) == 812, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0330_u32) == 816, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0334_u32) == 820, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0338_u32) == 824, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f033c_u32) == 828, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0340_u32) == 832, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0344_u32) == 836, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0348_u32) == 840, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f034c_u32) == 844, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0350_u32) == 848, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0354_u32) == 852, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0358_u32) == 856, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f035c_u32) == 860, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0360_u32) == 864, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0364_u32) == 868, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0368_u32) == 872, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f036c_u32) == 876, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0370_u32) == 880, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0374_u32) == 884, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0378_u32) == 888, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f037c_u32) == 892, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0380_u32) == 896, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0384_u32) == 900, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0388_u32) == 904, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f038c_u32) == 908, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0390_u32) == 912, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0394_u32) == 916, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0398_u32) == 920, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f039c_u32) == 924, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03a0_u32) == 928, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03a4_u32) == 932, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03a8_u32) == 936, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03ac_u32) == 940, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03b0_u32) == 944, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03b4_u32) == 948, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03b8_u32) == 952, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03bc_u32) == 956, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03c0_u32) == 960, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03c4_u32) == 964, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03c8_u32) == 968, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03cc_u32) == 972, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03d0_u32) == 976, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03d4_u32) == 980, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03d8_u32) == 984, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03dc_u32) == 988, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03e0_u32) == 992, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03e4_u32) == 996, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03e8_u32) == 1000, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03ec_u32) == 1004, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03f0_u32) == 1008, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03f4_u32) == 1012, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03f8_u32) == 1016, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f03fc_u32) == 1020, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0400_u32) == 1024, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0404_u32) == 1028, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0408_u32) == 1032, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0418_u32) == 1048, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f041c_u32) == 1052, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0420_u32) == 1056, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0424_u32) == 1060, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0428_u32) == 1064, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f042c_u32) == 1068, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0430_u32) == 1072, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0434_u32) == 1076, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0438_u32) == 1080, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0448_u32) == 1096, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f044c_u32) == 1100, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0450_u32) == 1104, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0454_u32) == 1108, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0458_u32) == 1112, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f045c_u32) == 1116, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0460_u32) == 1120, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0464_u32) == 1124, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ParamShapeData_layout32, f0468_u32) == 1128, "offset mismatch");
