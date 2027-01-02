/* class: RoomReqBuilder */
#include "gen/net/RoomReqBuilder.h"
#include "gen/net/netrt.h"
#include <stdio.h>
#include <string.h>

namespace {

char *reqBuf(void *self)
{
  return reinterpret_cast<char *>(raw_at(self, 0x38));
}

uint32_t &reqCount(void *self)
{
  return *reinterpret_cast<uint32_t *>(raw_at(self, 0x168));
}

void reqAppend(void *self, char const *s)
{
  if (s == 0) return;
  char *buf = reqBuf(self);
  size_t const cap = 0x150u - 0x38u;
  size_t const cur = ::strlen(buf);
  if (cur >= cap) return;
  ::strncat(buf, s, cap - cur - 1);
}

void reqAppendChar(void *self, char c)
{
  char tmp[2] = { c, 0 };
  reqAppend(self, tmp);
}

void reqAppendEncoded(void *self, char const *s)
{
  if (s == 0) return;
  static char const hex[] = "0123456789ABCDEF";
  for (unsigned char const *p = reinterpret_cast<unsigned char const *>(s); *p != 0; ++p) {
    unsigned char const c = *p;
    if ((c >= 'A' && c <= 'Z') || (c >= 'a' && c <= 'z') || (c >= '0' && c <= '9') ||
        c == '-' || c == '_' || c == '.' || c == '~') {
      reqAppendChar(self, static_cast<char>(c));
    } else {
      char enc[4] = { '%', hex[c >> 4], hex[c & 15], 0 };
      reqAppend(self, enc);
    }
  }
}

void reqAddParamRaw(void *self, char const *key, char const *val, bool encode)
{
  if (reqCount(self) > 0) {
    reqAppendChar(self, '&');
  } else {
    reqAppendChar(self, '?');
  }
  reqAppendEncoded(self, key);
  reqAppendChar(self, '=');
  if (encode) {
    reqAppendEncoded(self, val);
  } else {
    reqAppend(self, val);
  }
  reqCount(self) = reqCount(self) + 1;
}

}

// ---- RoomReqBuilder @ 0084fae4
RoomReqBuilder::RoomReqBuilder()
{
  ::memset(this, 0, 364);
  reqBuf(this)[0] = 0;
  reqCount(this) = 0;
  return;
}

RoomReqBuilder::RoomReqBuilder(_cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char p1, char const* p2)
{
  ::memset(this, 0, 364);
  reqBuf(this)[0] = 0;
  reqCount(this) = 0;
  char const *base = p1.c_str();
  if (base != 0) {
    reqAppend(this, base);
  }
  if (p2 != 0) {
    if (base != 0 && base[0] != 0 && p2[0] != '/' && p2[0] != '?') {
      reqAppendChar(this, '/');
    }
    reqAppend(this, p2);
  }
  return;
}

// ---- addParam @ 0084fd70
int * RoomReqBuilder::addParam(char const* p1, char const* p2, bool b3)
{
  reqAddParamRaw(this, p1, p2, b3);
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, int n2)
{
  char tmp[32];
  ::snprintf(tmp, sizeof(tmp), "%d", n2);
  reqAddParamRaw(this, p1, tmp, false);
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, _cg_tmpl_std_basic_string_char_std_char_traits_char_std_allocator_char_const p2, bool b3)
{
  char const *val = p2.c_str();
  reqAddParamRaw(this, p1, val, b3);
  return (int *)0;
}

int * RoomReqBuilder::addParam(char const* p1, unsigned int n2)
{
  char tmp[32];
  ::snprintf(tmp, sizeof(tmp), "%u", n2);
  reqAddParamRaw(this, p1, tmp, false);
  return (int *)0;
}

// ---- end @ 008502c0
undefined4 RoomReqBuilder::end()
{
  return static_cast<undefined4>(reinterpret_cast<uintptr_t>(reqBuf(this)));
}

static_assert(sizeof(RoomReqBuilder_layout32) == 364, "sizeof mismatch for RoomReqBuilder");
static_assert(offsetof(RoomReqBuilder_layout32, f0004_u32) == 4, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0008_u32) == 8, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f000c_u32) == 12, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0010_u32) == 16, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0014_u32) == 20, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0018_u32) == 24, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f001c_u32) == 28, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0024_u32) == 36, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0028_u8) == 40, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f002c_u32) == 44, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0055_u8) == 85, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f009c_u32) == 156, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a1_u8) == 161, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a4_u32) == 164, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00a8_u32) == 168, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00ac_u32) == 172, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b0_u32) == 176, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b4_u32) == 180, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00b8_u32) == 184, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00bc_u32) == 188, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c0_u32) == 192, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c4_u32) == 196, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00c8_u32) == 200, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00cc_u32) == 204, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00d0_u32) == 208, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00d8_u32) == 216, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00dc_u32) == 220, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f00e0_u32) == 224, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0150_u32) == 336, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0155_u8) == 341, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0158_u32) == 344, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f015c_u32) == 348, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0160_u32) == 352, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0164_u32) == 356, "offset mismatch");
static_assert(offsetof(RoomReqBuilder_layout32, f0168_u32) == 360, "offset mismatch");
