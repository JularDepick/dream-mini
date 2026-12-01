// class: Ogre::TextureDataGif
// RTTI chain: Ogre::TextureDataGif -> Ogre::TextureData -> Ogre::Texture -> Ogre::Resource -> Ogre::BaseObject
// 依据: temp/trials/decompile-all/out/Ogre__TextureDataGif.c (0x00ef3748..0x00ef41b4).
// 原库 32 位布局: 基类 TextureData 占 0x00..0x5b, 本类从 0x5c 起 sizeof=0x70:
//   +0x5c CGif::CGifAnimate* 指针槽  +0x60 像素格式描述字(低字节有效, bit10 起是通道位)
//   +0x64 tick 模式 0=Update 驱动 1=Auto  +0x68 计时起点  +0x6c 上次计时点
// 覆盖关系: 仅覆盖基类三个槽位 —— getHardwareTexture(vt9) / UpdateSelf(vt15) /
//   loadFromGif(vt21). 其余槽位由 TextureData 提供, 不在此重复声明(重复声明会打乱虚表).
// loadFromGif / CreateGifAnimate / LoadGifFile 的形参是 std::string const& 文件名,
//   gen/types.h 的 std::basic_string 占位已换成真实 std::string, 三个入口按原库实现.
#ifndef CODEGEN_OGRE_TEXTUREDATAGIF_H
#define CODEGEN_OGRE_TEXTUREDATAGIF_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_TextureData.h"

namespace Ogre {
namespace CGif {
class CGifAnimate;
class CGifDevice;
}

class TextureDataGif : public Ogre::TextureData
{
public:
  TextureDataGif();                     // 0x00ef37d8
  virtual ~TextureDataGif();            // 0x00ef3850 / 0x00ef3878

  // ---- 覆盖基类槽位 ----
  virtual int getHardwareTexture();     // vt[9]  0x00ef41b4
  virtual void UpdateSelf(float);       // vt[15] 0x00ef3ac0
  virtual int loadFromGif(std::string const& name, Ogre::DataStream* stream, int format);  // vt[21] 0x00ef40f4

  // ---- 本类非虚成员 ----
  void ReleaseGifFile(Ogre::CGif::CGifDevice* device);  // 0x00ef3748
  void DestroyGifAnimate();                             // 0x00ef382c
  void SetTickMode_Update();                            // 0x00ef3804
  void SetTickMode_Auto();                              // 0x00ef3814
  bool IsAnimateValid();                                // 0x00ef3aa4
  undefined4 UpdateTexture(unsigned int timeMs);        // 0x00ef388c
  bool CreateGifAnimate(std::string const& name, Ogre::DataStream* stream);  // 0x00ef40a8
  Ogre::CGif::CGifDevice* LoadGifFile(std::string const& name,
                                      Ogre::DataStream* stream);  // 0x00ef3f98

  // ---- 静态数据成员(原库 .data 段, 限帧/限尺寸) ----
  static unsigned int ms_iLimitFrameNum;
  static unsigned int ms_iLimitHeight;
  static unsigned int ms_iLimitWidth;
  static unsigned int ms_mapGifFiles;

  // ---- 字段(原库 32 位偏移, 具名) ----
  Ogre::CGif::CGifAnimate* mpAnimate;  // +0x5c 当前动画
  unsigned int mPixelFormat;           // +0x60 像素格式描述字
  int mTickMode;                       // +0x64 0=Update 驱动, 1=Auto
  unsigned int mTickBegin;             // +0x68 计时起点(毫秒)
  unsigned int mTickLast;              // +0x6c 上次计时点(毫秒)
};

// 32 位目标布局: 基类 0x5c 字节之后是本类字段.
#pragma pack(push, 1)
struct Ogre_TextureDataGif_layout32
{
  unsigned char mBase[92];     // +0x00..0x5b Ogre::TextureData
  unsigned int mpAnimate;      // +0x5c
  unsigned int mPixelFormat;   // +0x60
  int mTickMode;               // +0x64
  unsigned int mTickBegin;     // +0x68
  unsigned int mTickLast;      // +0x6c
};
#pragma pack(pop)
}

#endif
