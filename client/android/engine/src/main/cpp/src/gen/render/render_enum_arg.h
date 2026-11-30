// 枚举实参桥接: 生成侧把未知枚举写成不透明占位类 gen/types.h:
//   namespace Ogre { class ShaderMacroEnum { public: unsigned char _opaque[0x40]; }; }
// 这种类型按值传递时无法读取整数值, 而原库这些参数就是寄存器里的 int.
// 下面两个模板在"占位类"与"真枚举"两种定义下都能用:
//   - 占位类: 首 4 字节按小端存放整数值 (由 enum_arg_make 写入);
//   - 真枚举: sizeof 通常为 4, 直接读写整数值.
// 两边都用本对函数, 语义即"按 int 传参", 与原库一致.
// 边界: 读用 memcpy, 避免占位类对齐为 1 时的非对齐访问 (armv7 会 fault).
#ifndef CODEGEN_RENDER_ENUM_ARG_H
#define CODEGEN_RENDER_ENUM_ARG_H

#include <cstring>
#include <cstdint>

namespace Ogre {
namespace gen_enum {

template <class E>
inline int enum_arg_value(E const& value)
{
  int32_t out = 0;
  const unsigned int n = sizeof(out) < sizeof(E) ? sizeof(out) : sizeof(E);
  std::memcpy(&out, &value, n);
  return out;
}

template <class E>
inline E enum_arg_make(int value)
{
  E out;
  std::memset(&out, 0, sizeof(E));
  int32_t in = value;
  const unsigned int n = sizeof(in) < sizeof(E) ? sizeof(in) : sizeof(E);
  std::memcpy(&out, &in, n);
  return out;
}

}  /* namespace gen_enum */
}  /* namespace Ogre */

// ShaderEnvFlags 在 gen/types.h 仅有前向声明; 原库实参是 1 字节标志位,
// 这里给出 4 字节兼容定义, 只按首字节读取, 避免改 types.h.
namespace Ogre {
class ShaderEnvFlags {
public:
  unsigned char mFlags[4];
};
}  /* namespace Ogre */

#endif