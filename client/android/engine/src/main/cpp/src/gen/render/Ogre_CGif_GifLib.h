// giflib 5.1.4 结构面(原库内嵌 giflib, 重建侧内联 third_party/giflib).
// 依据: temp/trials/decompile-all/out/Ogre__CGif__CGifDevice.c 的逐字段访问,
//       与 temp/trials/ghidra/symbols.tsv 的 DGifOpen/DGifSlurp/DGifCloseFile 签名.
// 口径: 直接 include 上游 <gif_lib.h>(CMake 已把 third_party/giflib 加入 include 路径),
//       giflib 结构体的 sizeof 与每个字段偏移由编译器按目标 ABI 决定.
//       原实现把 armeabi(32 位)布局逐字节建模(指针槽写成 unsigned int, SavedImage 步长
//       写死 0x24), 在 arm64 上整条访问链错位: 实测 sizeof(GifFileType) armv7 0x4c /
//       arm64 0x78, sizeof(SavedImage) armv7 0x24 / arm64 0x38,
//       sizeof(ExtensionBlock) armv7 0x0c / arm64 0x18, sizeof(ColorMapObject) armv7 0x10 / 0x18.
//       另外 giflib 5.1 起 DGifCloseFile 是 2 实参(GifFileType*, int*), 单实参调用会让被调方
//       把 r1 的残留值当 ErrorCode 指针写, 两种 ABI 上都是野写.
// 下列 static_assert 按 ABI 锁死实测值: 上游头被替换或目标 ABI 变化时编译期即报错.
// 仍然保留 4 字节指针槽口径(gifPtr/gifSlot)的地方只剩 Ogre 侧对象自身的槽, 与 giflib 无关.
#ifndef CODEGEN_OGRE_CGIF_GIFLIB_H
#define CODEGEN_OGRE_CGIF_GIFLIB_H
#include "gen/prelude.h"
#include "gen/types.h"

// 上游头自带 extern "C" 包裹, 直接引入即可; DGifOpen/DGifSlurp/DGifCloseFile 由它声明.
// 名字冲突: gen/types.h 在全局命名空间有一个 0x40 字节的 GifColorType 占位类(gen 层契约,
// 不在本批可改范围), 与 giflib 的 3 字节 {Red,Green,Blue} 同名. 只在引入上游头这一小段里
// 把上游那个名字改掉即可: 该类型只在 ColorMapObject::Colors 与几个建表函数里出现,
// 改名后布局不变, 我们也不调用那些建表函数. 解引用调色板时按 3 字节读(与原库同口径).
#define GifColorType GifABIColorType
#include <gif_lib.h>
#undef GifColorType

// ---- ABI 锁 ----
#if UINTPTR_MAX == 0xffffffffu
// armeabi-v7a (ILP32), 与原库反汇编实测逐项一致.
static_assert(sizeof(GifWord) == 4, "giflib 5.x: GifWord 应为 4 字节");
static_assert(sizeof(GifFileType) == 0x4c, "armv7: sizeof GifFileType 应为 0x4c");
static_assert(offsetof(GifFileType, SWidth) == 0x00, "armv7: SWidth 应为 0x00");
static_assert(offsetof(GifFileType, SHeight) == 0x04, "armv7: SHeight 应为 0x04");
static_assert(offsetof(GifFileType, SColorMap) == 0x14, "armv7: SColorMap 应为 0x14");
static_assert(offsetof(GifFileType, ImageCount) == 0x18, "armv7: ImageCount 应为 0x18");
static_assert(offsetof(GifFileType, Image) == 0x1c, "armv7: Image 应为 0x1c");
static_assert(offsetof(GifFileType, SavedImages) == 0x34, "armv7: SavedImages 应为 0x34");
static_assert(offsetof(GifFileType, UserData) == 0x44, "armv7: UserData 应为 0x44");
static_assert(sizeof(SavedImage) == 0x24, "armv7: SavedImage 步长应为 0x24");
static_assert(offsetof(SavedImage, RasterBits) == 0x18, "armv7: SavedImage.RasterBits 应为 0x18");
static_assert(offsetof(SavedImage, ExtensionBlocks) == 0x20, "armv7: SavedImage.ExtensionBlocks 应为 0x20");
static_assert(sizeof(GifImageDesc) == 0x18, "armv7: sizeof GifImageDesc 应为 0x18");
static_assert(offsetof(GifImageDesc, ColorMap) == 0x14, "armv7: GifImageDesc.ColorMap 应为 0x14");
static_assert(sizeof(ColorMapObject) == 0x10, "armv7: sizeof ColorMapObject 应为 0x10");
static_assert(offsetof(ColorMapObject, Colors) == 0x0c, "armv7: ColorMapObject.Colors 应为 0x0c");
static_assert(sizeof(ExtensionBlock) == 0x0c, "armv7: ExtensionBlock 步长应为 0x0c");
static_assert(offsetof(ExtensionBlock, Bytes) == 0x04, "armv7: ExtensionBlock.Bytes 应为 0x04");
static_assert(offsetof(ExtensionBlock, Function) == 0x08, "armv7: ExtensionBlock.Function 应为 0x08");
#else
// arm64-v8a (LP64): 指针 8 字节, 结构体整体变大, 偏移与 armv7 完全不同.
static_assert(sizeof(GifWord) == 4, "giflib 5.x: GifWord 应为 4 字节");
static_assert(sizeof(GifFileType) == 0x78, "arm64: sizeof GifFileType 应为 0x78");
static_assert(offsetof(GifFileType, SWidth) == 0x00, "arm64: SWidth 应为 0x00");
static_assert(offsetof(GifFileType, SHeight) == 0x04, "arm64: SHeight 应为 0x04");
static_assert(offsetof(GifFileType, SColorMap) == 0x18, "arm64: SColorMap 应为 0x18");
static_assert(offsetof(GifFileType, ImageCount) == 0x20, "arm64: ImageCount 应为 0x20");
static_assert(offsetof(GifFileType, Image) == 0x28, "arm64: Image 应为 0x28");
static_assert(offsetof(GifFileType, SavedImages) == 0x48, "arm64: SavedImages 应为 0x48");
static_assert(offsetof(GifFileType, UserData) == 0x68, "arm64: UserData 应为 0x68");
static_assert(sizeof(SavedImage) == 0x38, "arm64: SavedImage 步长应为 0x38");
static_assert(offsetof(SavedImage, RasterBits) == 0x20, "arm64: SavedImage.RasterBits 应为 0x20");
static_assert(offsetof(SavedImage, ExtensionBlocks) == 0x30, "arm64: SavedImage.ExtensionBlocks 应为 0x30");
static_assert(sizeof(GifImageDesc) == 0x20, "arm64: sizeof GifImageDesc 应为 0x20");
static_assert(offsetof(GifImageDesc, ColorMap) == 0x18, "arm64: GifImageDesc.ColorMap 应为 0x18");
static_assert(sizeof(ColorMapObject) == 0x18, "arm64: sizeof ColorMapObject 应为 0x18");
static_assert(offsetof(ColorMapObject, Colors) == 0x10, "arm64: ColorMapObject.Colors 应为 0x10");
static_assert(sizeof(ExtensionBlock) == 0x18, "arm64: ExtensionBlock 步长应为 0x18");
static_assert(offsetof(ExtensionBlock, Bytes) == 0x08, "arm64: ExtensionBlock.Bytes 应为 0x08");
static_assert(offsetof(ExtensionBlock, Function) == 0x10, "arm64: ExtensionBlock.Function 应为 0x10");
#endif
// 内联 giflib 的版本锁: 结构面与 DGifCloseFile 实参个数都随版本变.
static_assert(GIFLIB_MAJOR == 5 && GIFLIB_MINOR == 1 && GIFLIB_RELEASE == 4,
              "内联 giflib 应为 5.1.4");

namespace Ogre {
namespace CGif {

// giflib 的图形控制扩展块功能号.
const int kGifGraphicsControlExt = 0xf9;
static_assert(kGifGraphicsControlExt == GRAPHICS_EXT_FUNC_CODE, "0xf9 应为 GRAPHICS_EXT_FUNC_CODE");

// giflib 类型直接以全局名引入本命名空间, 调用点沿用原写法.
using ::ColorMapObject;
using ::ExtensionBlock;
using ::GifFileType;
using ::GifImageDesc;
using ::SavedImage;

// 4 字节指针槽解引用: 槽值按无符号扩展成宿主指针.
// 只用于 Ogre 侧对象体里的 4 字节槽(mGifSlot / mDeviceSlot / mAnimate*), 与 giflib 结构无关.
template <typename T>
inline T* gifPtr(unsigned int slot)
{
  return reinterpret_cast<T*>(static_cast<unsigned long long>(slot) & 0xffffffffull);
}
template <typename T>
inline unsigned int gifSlot(T* p)
{
  return static_cast<unsigned int>(reinterpret_cast<unsigned long long>(p) & 0xffffffffull);
}

}  // namespace CGif
}  // namespace Ogre

#endif
