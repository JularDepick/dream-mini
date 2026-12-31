/* class: Ogre::CharacterCodingUtf8 */
#include "gen/render/Ogre_CharacterCodingUtf8.h"

#include <cstring>

Ogre::CharacterCodingUtf8::CharacterCodingUtf8()

{
}

// ---- ~CharacterCodingUtf8 @ 00f06714
Ogre::CharacterCodingUtf8::~CharacterCodingUtf8()

{
  // 原库空实现.
}

// ---- JumpOverSpaces @ 0104099c
int Ogre::CharacterCodingUtf8::JumpOverSpaces(wchar_t const* str)

{
  int count = 0;
  while (*str == 0x20) {
    ++str;
    ++count;
  }
  return count;
}

// ---- GetAChar @ 0x01040bb4: 走 vt[4] GetCharBytes 取本字符字节数, 原样拷出并补 0
int Ogre::CharacterCodingUtf8::GetAChar(char const* text, unsigned char* out)

{

  if (text == 0)
  {
    return 0;
  }
  int count = this->GetCharBytes(reinterpret_cast<unsigned char const*>(text));
  if (count > 0)
  {
    std::memcpy(out, text, static_cast<size_t>(count));
  }
  out[count] = 0;
  return count;
}

// ---- GetCharBytes @ 0x010409b0
// 原库按首字节高位累计判定前导位: 首字节 <0x80 为 1 字节, 否则逐字节看
// 后继位(0x40/0x20/0x10/0x08/0x04) 且要求对应位置之后没有 NUL 截断.
int Ogre::CharacterCodingUtf8::GetCharBytes(unsigned char const* text)

{
  if (text == 0)
  {
    return 0;
  }
  const unsigned int lead = *text;
  int count = 1;
  if (static_cast<int>(lead << 0x18) < 0)
  {
    if (text[1] == 0 || static_cast<int>(lead << 0x19) >= 0)
    {
      count = 1;
    }
    else if (text[2] == 0 || static_cast<int>(lead << 0x1a) >= 0)
    {
      count = 2;
    }
    else if (text[3] == 0 || static_cast<int>(lead << 0x1b) >= 0)
    {
      count = 3;
    }
    else if (text[4] == 0 || static_cast<int>(lead << 0x1c) >= 0)
    {
      count = 4;
    }
    else
    {
      count = 5;
      if (text[5] != 0)
      {
        // 0x1d 左移后取符号位 = 首字节 0x04 位, 置位时原库给出 6 字节长度.
        count = 5 - (static_cast<int>(lead << 0x1d) >> 0x1f);
      }
    }
  }
  return count;
}

void Ogre::CharacterCodingUtf8::GetControlCode(char const*, Ogre::EControlCode&, bool)

{
}

void Ogre::CharacterCodingUtf8::GetControlCode(wchar_t const*, Ogre::EControlCode&, bool)

{
}

// ---- IsEnglish#0 @ 01040acc
// ---- IsEnglish @ 0x01040acc
bool Ogre::CharacterCodingUtf8::IsEnglish(unsigned char const* str)

{

  return static_cast<unsigned char>(*str - 0x21u) < 0x5eu;
}

// ---- IsPunctuation#0 @ 01040ae4
// ---- IsPunctuation @ 0x01040ae4
bool Ogre::CharacterCodingUtf8::IsPunctuation(unsigned char const* str)

{
  const unsigned char c = *str;
  return static_cast<unsigned char>(c - 0x3au) < 2u ||
         (c & 0xfdu) == 0x2cu || c == 0x3fu || c == 0x21u;
}

// ---- IsEnglish#1 @ 01040b24
// ---- IsEnglish @ 0x01040b24
bool Ogre::CharacterCodingUtf8::IsEnglish(wchar_t ch)

{
  return static_cast<unsigned int>(ch - 0x21u) < 0x5eu;
}

bool Ogre::CharacterCodingUtf8::IsLatinLetter(wchar_t)

{
  return (bool)0;
}

// ---- IsPunctuation#1 @ 01040ae4
// 原库与 char 版共用同一条比较链, 只是把 wchar_t 实参截到低字节再判.
// ---- IsPunctuation @ 0x01040ae4
bool Ogre::CharacterCodingUtf8::IsPunctuation(wchar_t ch)

{
  const unsigned char c = static_cast<unsigned char>(ch);
  return static_cast<unsigned char>(c - 0x3au) < 2u ||
         (c & 0xfdu) == 0x2cu || c == 0x3fu || c == 0x21u;
}

undefined2 Ogre::CharacterCodingUtf8::ToUnicode(unsigned char const*)

{
  return (undefined2)0;
}

// ---- ToUniqueID @ 0x01040b60
// 原库把 UTF-8 首字节连同后续连续字节按 6 位一组回填: 首字节保留掩码由前缀位决定
// (1 字节 0x7f, 2 字节及以上先试 0x3f), 后续字节逐位右移掩码直到掩码位落空或遇 NUL.
uint Ogre::CharacterCodingUtf8::ToUniqueID(unsigned char const* text)

{
  const unsigned int lead = *text;
  unsigned int mask = 0;
  unsigned int bits = 0;
  unsigned int value = 0;
  if (static_cast<char>(*text) < '\0')
  {
    if (static_cast<int>(lead << 0x19) < 0 && text[1] != 0)
    {
      unsigned int next = text[1];
      const unsigned char* cursor = text + 1;
      bits = 0;
      value = 0;
      mask = 0x40;
      do
      {
        mask = mask >> 1;
        cursor = cursor + 1;
        value = (value << 6) | (next & 0x3fu);
        bits = bits + 6;
        if ((mask & lead) == 0)
        {
          break;
        }
        next = *cursor;
      } while (next != 0);
      mask = mask - 1;
    }
    else
    {
      mask = 0x3fu;
      bits = 0;
      value = 0;
    }
  }
  else
  {
    mask = 0x7fu;
    bits = 0;
    value = 0;
  }
  return value | ((lead & mask) << (bits & 0xff));
}

static_assert(sizeof(Ogre::Ogre_CharacterCodingUtf8_layout32) == 16, "sizeof mismatch for Ogre::CharacterCodingUtf8");

/* 布局断言: 按字段宽度累加固定布局. */
static_assert(offsetof(Ogre::Ogre_CharacterCodingUtf8_layout32, _pad_0000) == 0, "offset mismatch");
static_assert(sizeof(Ogre::Ogre_CharacterCodingUtf8_layout32) == 16, "sizeof mismatch");
