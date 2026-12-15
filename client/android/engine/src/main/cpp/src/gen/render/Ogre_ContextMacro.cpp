// class: Ogre::ContextMacro
// 逐函数对照 temp/trials/decompile-all/out/Ogre__ContextMacro.c.
#include "gen/render/Ogre_ContextMacro.h"

#include <cstdio>
#include <cstring>
#include <string>

#include "gen/render/Ogre_ShaderConfigMgr.h"
#include "ogre/core/OgreLog.h"

namespace {

// 两个报告函数共用同一套取位(原库 0x00e7ec9e 起 / 0x00e7ee0a 起):
// bit < 0x20 取 lo>>bit | hi<<(0x20-bit), 否则取 hi>>(bit-0x20).
// 原库 bit==0 时 lsls 移位 0x20 结果为 0, C++ 的移位宽度是 UB, 这里显式给出 0.
inline unsigned int macroBitValue(unsigned int lo, unsigned int hi, unsigned int bit)
{
  if (bit < 0x20) {
    const unsigned int shift = 0x20 - bit;
    const unsigned int carry = shift < 0x20 ? (hi << shift) : 0u;
    return (lo >> bit) | carry;
  }
  return hi >> (bit - 0x20);
}

}  // namespace

namespace Ogre {

// ---- ContextMacro @ 00e7ec30
ContextMacro::ContextMacro()
{
  mName = Ogre::FixedString();
  mKeywordLo = 0;
  mKeywordHi = 0;
  std::memset(mUnk10, 0, sizeof(mUnk10));
  mHash = 0;
}

// ---- ~ContextMacro @ 00e7ebc8
ContextMacro::~ContextMacro()
{
  Ogre::FixedString::release(const_cast<char*>(mName.c_str()));
}

// ---- operator== @ 00e7ebf8
bool ContextMacro::operator==(Ogre::ContextMacro const& other) const
{
  return mName.c_str() == other.mName.c_str() && mHash == other.mHash &&
         mKeywordLo == other.mKeywordLo &&
         mKeywordHi == other.mKeywordHi && mUnk10[0] == other.mUnk10[0] &&
         mUnk10[1] == other.mUnk10[1] && mUnk10[2] == other.mUnk10[2] &&
         mUnk10[3] == other.mUnk10[3];
}

// ---- getHash @ 00e7ec54
unsigned int ContextMacro::getHashValue() const
{
  // 原库 StringUtil::hash(this, 3, 0x18), 3 是种子, 0x18 是字节数.
  unsigned int hash = 3;
  const unsigned char* bytes = reinterpret_cast<const unsigned char*>(this);
  for (unsigned int i = 0; i < 0x18; i++) {
    hash = hash * 131u + bytes[i];
  }
  return hash;
}

// ---- getHash @ 0x00e7ec54
void ContextMacro::getHash()
{
  mHash = static_cast<int>(getHashValue());
}

// ---- logMacroInfoReport @ 00e7ec60
// 原库把整份报告拼进 std::string: 起始串 "logShader start\n"(0x01a6c13c),
// 每个置位宏追加 StringUtil::formatString("%s->%s ON\n"(0x01a6c150), mName, 宏名),
// 末尾 append("logShader end\n", 14)(0x01a6c15c), 拼完交给日志回调一次性输出.
// 重建没有该回调入口, 用 LogMessage 输出同一份文本.
// ---- logMacroInfoReport_2 @ 0x00e7ec60
void ContextMacro::logMacroInfoReport()
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5b, 2);
  std::string report("logShader start\n");
  for (unsigned int bit = 0; bit < 0x2b; bit++) {
    const unsigned int value = macroBitValue(mKeywordLo, mKeywordHi, bit);
    if ((value & 1u) == 0) {
      continue;
    }
    // 原库实参次序: 格式串, [this+0x04](mName 内的 char*), 宏名
    const undefined4 name = Ogre::ShaderConfigMgr::instance()->getMacroName(
        Ogre::gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>((int)bit));
    char line[0x100];
    std::snprintf(line, sizeof(line), "%s->%s ON\n", mName.c_str(),
                  (const char*)(uintptr_t)name);
    report += line;
  }
  report.append("logShader end\n", 0xe);
  Ogre::LogMessage("%s", report.c_str());
}

// ---- noShaderReport @ 00e7edc0
void ContextMacro::noShaderReport(char const* text)
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x62, 2);
  Ogre::LogMessage("%s", text);
}

// ---- logMacroInfo @ 00e7edd8
// 原库逐位走日志处理器: 起始 "log start"(0x01a6c1b4), 每个置位宏先 LogSetCurParam(0x5f,2)
// 再 LogMessage("%s->%s ON\n"(0x01a6c150), mName, 宏名), 收尾 "log end"(0x01a6c1c0).
// ---- logMacroInfo_2 @ 0x00e7edd8
void ContextMacro::logMacroInfo()
{
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5b, 2);
  Ogre::LogMessage("log start");
  for (unsigned int bit = 0; bit < 0x2b; bit++) {
    const unsigned int value = macroBitValue(mKeywordLo, mKeywordHi, bit);
    if ((value & 1u) == 0) {
      continue;
    }
    // 原库实参次序: 格式串, [this+0x04](mName 内的 char*), 宏名
    const undefined4 name = Ogre::ShaderConfigMgr::instance()->getMacroName(
        Ogre::gen_enum::enum_arg_make<Ogre::ShaderMacroEnum>((int)bit));
    Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x5f, 2);
    Ogre::LogMessage("%s->%s ON\n", mName.c_str(), (const char*)(uintptr_t)name);
  }
  Ogre::LogSetCurParam("OgreContextMacro.cpp", 0x62, 2);
  Ogre::LogMessage("log end");
}

static_assert(sizeof(Ogre::ContextMacro) >= 0x18, "layout below decompiled lower bound");
static_assert(sizeof(Ogre::Ogre_ContextMacro_layout32) == 24, "sizeof mismatch after layout extend");

}  // namespace Ogre
/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, mName) == 4, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, mKeywordLo) == 8, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, mKeywordHi) == 12, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, mUnk10) == 16, "offset mismatch");
static_assert(offsetof(Ogre::Ogre_ContextMacro_layout32, mHash) == 20, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_ContextMacro_layout32) == 24, "sizeof mismatch");
