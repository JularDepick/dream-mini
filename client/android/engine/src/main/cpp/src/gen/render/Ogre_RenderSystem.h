// class: Ogre::RenderSystem
// RTTI chain: Ogre::RenderSystem -> Ogre::Singleton<Ogre::RenderSystem>
// vtable: 29 槽, 原库 _ZTV 尺寸 124 字节((29+2)*4, 与 symbols.tsv 一致).
// 依据: temp/trials/decompile-all/out/Ogre__RenderSystem.c (0x00e7c054..0x00e7c130),
//       并用 0x00a78368(GetScreenColor) / 0x00e7c110(getWinSize) 反汇编核对.
// 原库 32 位布局 sizeof=0x5c:
//   +0x0c 上一帧统计 5 字  +0x20 本帧统计 5 字  +0x38 当前渲染目标指针槽
//   +0x54 常量 2  +0x58 常量 1  +0x59 拉伸屏标志  +0x34/0x44/0x45/0x46/0x48/0x4c 单字节标志
// 多态类: 宿主 vptr 8 字节, 后续字段物理偏移 = 逻辑偏移 + 4,
//   差分 spec 用 classes.*.rebuilt_offsets 声明这一位移.
// 指针槽口径: 4 字节槽留在对象体, 真实指针登记在 render_ptr_slot 侧表.
#ifndef CODEGEN_OGRE_RENDERSYSTEM_H
#define CODEGEN_OGRE_RENDERSYSTEM_H
#include "gen/prelude.h"
#include "gen/types.h"
#include "gen/render/Ogre_ColourValue.h"

namespace Ogre {

class RenderTarget;
class RenderWindow;

class RenderSystem
{
public:
  RenderSystem();
  // ---- virtual functions, in vtable slot order ----
  ~RenderSystem();  // no vtable slot seen for the destructor
  virtual int initialise(_cg_ns_Ogre_RenderSystem_InitDesc&) = 0;  // vt[0]
  virtual void shutdown() = 0;  // vt[1]
  virtual int * createRenderWindow(_cg_ns_Ogre_RenderSystem_InitDesc&) = 0;  // vt[2]
  virtual void clear(unsigned int, unsigned int, float, unsigned int) = 0;  // vt[3]
  virtual void setViewport(Ogre::Viewport const&) = 0;  // vt[4]
  virtual undefined4 beginFrame() = 0;  // vt[5]
  virtual void endFrame() = 0;  // vt[6]
  virtual int present() = 0;  // vt[7]
  virtual undefined4 getMainWindow() = 0;  // vt[8]
  virtual int getInputLayout(Ogre::VertexFormat const&) = 0;  // vt[9]
  virtual undefined4 resetDevice() = 0;  // vt[10]
  virtual undefined4 testDeviceReset() = 0;  // vt[11]
  virtual undefined4 restoreLostDevice() = 0;  // vt[12]
  virtual uint resetRenderDevice(int, int) = 0;  // vt[13]
  virtual void findRenderWindow(void*) = 0;  // vt[14]
  virtual void setContextQueDesc(Ogre::ContextQueDesc const&, bool) = 0;  // vt[15]
  virtual void setCursorProperty(Ogre::TextureData*, int, int, int, int, int, int) = 0;  // vt[16]
  virtual void setCursorPosition(int, int) = 0;  // vt[17]
  virtual void showCursor(bool) = 0;  // vt[18]
  virtual undefined4 isCursorShow() = 0;  // vt[19]
  virtual void setVertexShader(Ogre::CompiledShader*) = 0;  // vt[20]
  virtual void setPixelShader(Ogre::CompiledShader*) = 0;  // vt[21]
  virtual void setVertexBuffer(unsigned long, Ogre::HardwareBuffer*) = 0;  // vt[22]
  virtual void draw(Ogre::PrimitiveType, unsigned int, unsigned int) = 0;  // vt[23]
  virtual void draw(Ogre::PrimitiveType, unsigned int, unsigned int, Ogre::HardwareBuffer*, unsigned int, unsigned int) = 0;  // vt[24]
  virtual bool isTextureFormatSupported(Ogre::PixelFormat) = 0;  // vt[25]
  // vt[26] 0x00a78368 反汇编(14 字节): 把 r0 起的四个字写成 0x3f800000 后返回, 其余寄存器未读.
  // 原库 mangled _ZN4Ogre12RenderSystem14GetScreenColorEii 证明有两个 int 形参, 不是零参;
  // ARM 下 16 字节 ColourValue 走 sret(r0 = 返回缓冲, this 在 r1, 两个 int 在 r2/r3 且未被读).
  // 原型按 mangled 订正为 (int,int) 返 ColourValue, 槽位 vt[26] 不变.
  virtual Ogre::ColourValue GetScreenColor(int, int);
  virtual undefined4 getD3DDevice();  // vt[27] 0x00e7c054
  virtual void setCurRenderTarget(Ogre::RenderTarget*);  // vt[28] 0x00e7c058
  // ---- non-virtual member functions ----
  undefined1 GetStretchScreenState();  // 0x00e7c108
  void SetStretchScreenState(bool);  // 0x00e7c100
  void beginStats();  // 0x00e7c0d8
  void endStats();  // 0x00e7c0e8
  void getWinSize(unsigned int&, unsigned int&);  // 0x00e7c110
  // ---- fields (原库 32 位偏移, 具名) ----
  unsigned char _pad_0004[8];      // +0x04..0x0b 构造期 memset 清零, 无单独访问
  unsigned int mLastStat[5];       // +0x0c 上一帧统计(0x0c/0x10/0x14/0x18/0x1c)
  unsigned int mFrameStat[5];      // +0x20 本帧统计(0x20/0x24/0x28/0x2c/0x30)
  unsigned char mUnk34;            // +0x34 构造置 0
  unsigned char _pad_0035[3];      // +0x35..0x37
  unsigned int mCurRenderTargetSlot;  // +0x38 RenderTarget* 指针槽
  unsigned int mUnk3c;             // +0x3c 构造置 0
  unsigned int mUnk40;             // +0x40 构造期清零
  unsigned char mUnk44;            // +0x44 构造置 1
  unsigned char mUnk45;            // +0x45 构造置 0
  unsigned char mUnk46;            // +0x46 构造置 0
  unsigned char _pad_0047;         // +0x47
  unsigned int mUnk48;             // +0x48 构造置 0
  unsigned char mUnk4c;            // +0x4c 构造置 0
  unsigned char _pad_004d[7];      // +0x4d..0x53
  unsigned int mUnk54;             // +0x54 构造置 2
  unsigned char mUnk58;            // +0x58 构造置 1
  unsigned char mStretchScreen;    // +0x59 SetStretchScreenState 目标
};

// 32 位目标布局: sizeof 与每个字段偏移在 .cpp 里断言.
#pragma pack(push, 1)
struct Ogre_RenderSystem_layout32
{
  unsigned char _pad_0000[4];
  unsigned char _pad_0004[8];
  unsigned int mLastStat[5];
  unsigned int mFrameStat[5];
  unsigned char mUnk34;
  unsigned char _pad_0035[3];
  unsigned int mCurRenderTargetSlot;
  unsigned int mUnk3c;
  unsigned int mUnk40;
  unsigned char mUnk44;
  unsigned char mUnk45;
  unsigned char mUnk46;
  unsigned char _pad_0047;
  unsigned int mUnk48;
  unsigned char mUnk4c;
  unsigned char _pad_004d[7];
  unsigned int mUnk54;
  unsigned char mUnk58;
  unsigned char mStretchScreen;
  unsigned char _pad_005a[2];
};
#pragma pack(pop)
}

#endif
