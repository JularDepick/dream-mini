#!/usr/bin/env python3
# PB 类生成器: 读 pb_layout.json(.proto 定义 + 反编译布局证据) 出 C++ 代码.
#
# 数据来源:
#   1. 消息/字段/枚举定义: client/android/game/src/main/proto/*.proto, 由 protoc 校验;
#   2. 对象布局: 反编译产物里的字段偏移、has_bits 位号、sizeof(New 里的 new(N)).
# 输出: src/pb/generated/<pkg>_pb.h / <pkg>_pb.cpp
#
# 用法:
#   python gen_pb.py                    # 全量
#   python gen_pb.py --only list.txt    # 只生成 list.txt 里的消息全名
#   python gen_pb.py --out DIR
import json, os, sys

HERE = os.path.dirname(os.path.abspath(__file__))
PB_DIR = os.path.dirname(HERE)
LAYOUT = os.path.join(PB_DIR, "schema", "pb_layout.json")

VARINT = {"int32", "int64", "uint32", "uint64", "bool"}
ZIGZAG = {"sint32", "sint64"}
FIXED32 = {"fixed32", "sfixed32", "float"}
FIXED64 = {"fixed64", "sfixed64", "double"}
LENGTH = {"string", "bytes"}

CTYPE = {
    "int32": "::int32_t", "sint32": "::int32_t", "sfixed32": "::int32_t",
    "uint32": "::uint32_t", "fixed32": "::uint32_t",
    "int64": "::int64_t", "sint64": "::int64_t", "sfixed64": "::int64_t",
    "uint64": "::uint64_t", "fixed64": "::uint64_t",
    "bool": "bool", "float": "float", "double": "double",
}


def is_msg(kind):
    return kind.startswith("message:")


def qc(kind):
    """message:game.common.PB_Vector3 -> ::game::common::PB_Vector3"""
    return "::" + kind.split(":", 1)[1].replace(".", "::")


def ctype_of(kind):
    if kind.startswith("enum:"):
        return "int"
    return CTYPE[kind]


def wire_type(kind):
    if kind in VARINT or kind in ZIGZAG or kind.startswith("enum:"):
        return 0
    if kind in FIXED64:
        return 1
    if kind in LENGTH or is_msg(kind):
        return 2
    if kind in FIXED32:
        return 5
    raise SystemExit("未知字段类型: " + kind)


def decl(m):
    k = m["kind"]
    n = m["name"] + "_"
    if m["label"] == "repeated":
        return ("  ::pb::RepeatedPtrField %s;" if (is_msg(k) or k in LENGTH) else
                "  ::pb::RepeatedField %s;") % n
    if is_msg(k) or k in LENGTH:
        return "  ::uint32_t %s;" % n
    if k.startswith("enum:"):
        return "  int %s;" % n
    return "  %s %s;" % (CTYPE[k], n)


def scalar_default(m):
    k, n = m["kind"], m["name"] + "_"
    if k in LENGTH:
        return "%s = ::pb::EmptyStringHandle();" % n
    if is_msg(k):
        return "%s = 0;" % n
    if k == "float":
        return "%s = 0.0f;" % n
    if k == "double":
        return "%s = 0.0;" % n
    return "%s = 0;" % n


def encode_value(m, expr):
    k = m["kind"]
    if k in ("int32", "int64") or k.startswith("enum:"):
        return "(::pb::u64)(::pb::i64)" + expr
    if k == "uint32":
        return "(::pb::u64)" + expr
    if k == "uint64":
        return expr
    if k == "bool":
        return "(" + expr + " ? 1u : 0u)"
    if k == "sint32":
        return "::pb::ZigZag32(" + expr + ")"
    if k == "sint64":
        return "::pb::ZigZag64(" + expr + ")"
    raise SystemExit("bad encode kind " + k)


def size_value(m, expr):
    k = m["kind"]
    if k == "bool":
        return "1"
    if k == "int32" or k.startswith("enum:"):
        return "((" + expr + ") < 0 ? 10 : ::pb::VarintSize32((::pb::u32)(" + expr + ")))"
    if k == "uint32":
        return "::pb::VarintSize32(" + expr + ")"
    if k == "int64":
        return "::pb::VarintSize64((::pb::u64)(" + expr + "))"
    if k == "uint64":
        return "::pb::VarintSize64(" + expr + ")"
    if k == "sint32":
        return "::pb::VarintSize32(::pb::ZigZag32(" + expr + "))"
    if k == "sint64":
        return "::pb::VarintSize64(::pb::ZigZag64(" + expr + "))"
    raise SystemExit("bad size kind " + k)


def read_stmt(m, target):
    # 局部变量类型必须与 io::CodedInputStream 的形参类型逐字相同:
    # ReadVarint64/ReadLittleEndian64 收 unsigned long long*, ReadVarint32/ReadLittleEndian32 收 unsigned int*.
    # 用 ::pb::u64/::pb::u32 在 LP64 上会解析成 unsigned long/unsigned int, 与 unsigned long long* 不兼容.
    k = m["kind"]
    if k == "bool":
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = (v != 0); }" % target
    if k == "int32":
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = (::int32_t)(::pb::u32)v; }" % target
    if k == "int64":
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = (::int64_t)v; }" % target
    if k == "uint32":
        return "{ unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; %s = v; }" % target
    if k == "uint64":
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = v; }" % target
    if k.startswith("enum:"):
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = (int)(::pb::u32)v; }" % target
    if k == "sint32":
        return "{ unsigned int v = 0; if (!input->ReadVarint32(&v)) return false; %s = ::pb::UnZigZag32(v); }" % target
    if k == "sint64":
        return "{ unsigned long long v = 0; if (!input->ReadVarint64(&v)) return false; %s = ::pb::UnZigZag64(v); }" % target
    if k in ("fixed32", "sfixed32"):
        return "{ unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; %s = (%s)v; }" % (target, CTYPE[k])
    if k == "float":
        return "{ unsigned int v = 0; if (!input->ReadLittleEndian32(&v)) return false; %s = ::pb::BitsToFloat(v); }" % target
    if k in ("fixed64", "sfixed64"):
        return "{ unsigned long long v = 0; if (!input->ReadLittleEndian64(&v)) return false; %s = (%s)v; }" % (target, CTYPE[k])
    if k == "double":
        return "{ unsigned long long v = 0; if (!input->ReadLittleEndian64(&v)) return false; %s = ::pb::BitsToDouble(v); }" % target
    raise SystemExit("bad read kind " + k)


# 长度前缀片段的两种形态: 只读长度 (string/bytes) 与 读长度 + 进子区间 (子消息/packed).
LEN_VARINT = [
    "        ::uint32_t len_ = 0;",
    "        if (!input->ReadVarint32(&len_)) return false;",
]
LEN_PUSH = LEN_VARINT + [
    "        ::google::protobuf::io::CodedInputStream::Limit limit_ = input->PushLimit((int)len_);",
]


class Emitter(object):
    def __init__(self, schema):
        self.messages = schema["messages"]
        self.enums = schema["enums"]

    # ---------------- 访问器 ----------------
    def accessors(self, info):
        out = []
        for m in info["members"]:
            k, n, lab, bit = m["kind"], m["name"], m["label"], m["bit"]
            f = n + "_"
            out.append("  static const int k%sFieldNumber = %d;" % (n, m["no"]))
            if lab == "repeated":
                if is_msg(k):
                    out.append("  int %s_size() const { return %s_.cur; }" % (n, n))
                    out.append("  const %s& %s(int i) const;" % (qc(k), n))
                    out.append("  %s* mutable_%s(int i);" % (qc(k), n))
                    out.append("  %s* add_%s();" % (qc(k), n))
                elif k in LENGTH:
                    out.append("  int %s_size() const { return %s_.cur; }" % (n, n))
                    out.append("  const ::std::string& %s(int i) const;" % n)
                    out.append("  ::std::string* mutable_%s(int i);" % n)
                    out.append("  ::std::string* add_%s();" % n)
                    out.append("  void add_%s(const ::std::string& v);" % n)
                else:
                    ct = ctype_of(k)
                    out.append("  int %s_size() const { return %s_.cur; }" % (n, n))
                    out.append("  %s %s(int i) const;" % (ct, n))
                    out.append("  void set_%s(int i, %s v);" % (n, ct))
                    out.append("  void add_%s(%s v);" % (n, ct))
                out.append("  void clear_%s();" % n)
                continue
            if lab == "optional":
                out.append("  bool has_%s() const { return (_has_bits_[%d] & (1u << %d)) != 0; }"
                           % (n, bit // 32, bit % 32))
            out.append("  void clear_%s();" % n)
            if is_msg(k):
                out.append("  const %s& %s() const;" % (qc(k), n))
                out.append("  %s* mutable_%s();" % (qc(k), n))
            elif k in LENGTH:
                out.append("  const ::std::string& %s() const;" % n)
                out.append("  void set_%s(const ::std::string& v);" % n)
                out.append("  void set_%s(const char* v);" % n)
                out.append("  ::std::string* mutable_%s();" % n)
            else:
                ct = ctype_of(k)
                out.append("  %s %s() const { return %s_; }" % (ct, n, n))
                out.append("  void set_%s(%s v) { %s_ = v; %s }"
                           % (n, ct, n, self.setbit(bit) if lab == "optional" else ""))
        return out

    def setbit(self, bit):
        return "" if bit is None else "_has_bits_[%d] |= (1u << %d);" % (bit // 32, bit % 32)

    def clearbit(self, bit):
        return "" if bit is None else "_has_bits_[%d] &= ~(1u << %d);" % (bit // 32, bit % 32)

    # ---------------- 头文件 ----------------
    def class_decl(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        qq = pkg.replace(".", "::") + "::" + cls
        o = ["// ---- %s ----" % full, "class %s {" % cls, " public:"]
        o.append("  %s();" % cls)
        o.append("  %s(const %s& from);" % (cls, cls))
        o.append("  ~%s();" % cls)
        o.append("  static const %s& default_instance();" % cls)
        o.append("  %s* New() const;" % cls)
        o.append("  void Clear();")
        o.append("  bool IsInitialized() const;")
        o.append("  int ByteSize() const;")
        o.append("  int GetCachedSize() const;")
        o.append("  void SetCachedSize(int size) const;")
        o.append("  unsigned char* SerializeWithCachedSizesToArray(unsigned char* target) const;")
        o.append("  bool MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input);")
        o.append("  void MergeFrom(const %s& from);" % cls)
        o.append("  void CopyFrom(const %s& from);" % cls)
        o.append("  void Swap(%s* other);" % cls)
        o.append("  bool SerializeToString(::std::string* out) const;")
        o.append("  bool ParseFromArray(const void* data, int size);")
        o.extend(self.accessors(info))
        o.append("")
        o.append("  void SharedCtor();")
        o.append("  void SharedDtor();")
        o.append("")
        o.append("  // 对象布局: 与原库 protobuf 2.5 生成码逐字节一致, 供引擎其余部分按偏移访问.")
        o.append("  ::uint32_t _vptr_;            // 0x00 原库此处为 vtable 指针, 本实现不参与虚分派")
        o.append("  ::uint32_t _unknown_fields_;  // 0x04 未知字段块句柄")
        o.append("  ::uint32_t _has_bits_[%d];" % info["nwords"])
        o.append("  ::int32_t _cached_size_;")
        cursor = 16 + 4 * info["nwords"]
        for m in info["members"]:
            if m["off"] > cursor:
                o.append("  ::pb::u8 pad_%x_[%d];" % (cursor, m["off"] - cursor))
            o.append(decl(m))
            cursor = m["off"] + m["size"]
        tail = info["size"] - cursor
        if tail > 0:
            o.append("  ::pb::u8 pad_tail_[%d];" % tail)
        o.append("};")
        o.append("")
        o.append("static_assert(sizeof(%s) == %d, \"%s sizeof\");" % (qq, info["size"], cls))
        for m in info["members"]:
            o.append("static_assert(offsetof(%s, %s_) == %d, \"%s::%s offset\");"
                     % (qq, m["name"], m["off"], cls, m["name"]))
        o.append("")
        return o

    # ---------------- 实现 ----------------
    def class_impl(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        q = pkg.replace(".", "::") + "::" + cls
        mem = info["members"]
        o = ["// ==== %s ====" % full]

        o.append("void %s::SharedCtor() {" % q)
        o.append("  _vptr_ = 0;")
        o.append("  _unknown_fields_ = 0;")
        for i in range(info["nwords"]):
            o.append("  _has_bits_[%d] = 0;" % i)
        o.append("  _cached_size_ = 0;")
        for m in mem:
            if m["label"] == "repeated":
                if is_msg(m["kind"]) or m["kind"] in LENGTH:
                    o.append("  ::pb::RepeatedInitPtr(&%s_);" % m["name"])
                else:
                    o.append("  ::pb::RepeatedInit(&%s_, %du);" % (m["name"], m["size"]))
            else:
                o.append("  " + scalar_default(m))
        o.append("}")
        o.append("")

        o.append("void %s::SharedDtor() {" % q)
        for m in mem:
            n, k = m["name"], m["kind"]
            if m["label"] == "repeated":
                if is_msg(k):
                    o.append("  for (int i = 0; i < %s_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);"
                             " if (h) { delete (%s*)::pb::HandleGet(h); ::pb::HandleFree(h); } }" % (n, n, qc(k)))
                    o.append("  ::pb::RepeatedClearPtr(&%s_);" % n)
                elif k in LENGTH:
                    o.append("  for (int i = 0; i < %s_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);"
                             " if (h) { delete (::std::string*)::pb::HandleGet(h); ::pb::HandleFree(h); } }" % (n, n))
                    o.append("  ::pb::RepeatedClearPtr(&%s_);" % n)
                else:
                    o.append("  ::pb::RepeatedClear(&%s_);" % n)
            elif k in LENGTH:
                o.append("  if (%s_ && %s_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(%s_);"
                         " ::pb::HandleFree(%s_); }" % (n, n, n, n))
            elif is_msg(k):
                o.append("  if (%s_) { delete (%s*)::pb::HandleGet(%s_); ::pb::HandleFree(%s_); }" % (n, qc(k), n, n))
        o.append("  if (_unknown_fields_) { ::pb::UnknownFields* u ="
                 " (::pb::UnknownFields*)::pb::HandleGet(_unknown_fields_);"
                 " if (u) { free(u->data); free(u); } ::pb::HandleFree(_unknown_fields_); _unknown_fields_ = 0; }")
        o.append("}")
        o.append("")

        o.append("%s::%s() { SharedCtor(); }" % (q, cls))
        o.append("%s::%s(const %s& from) { SharedCtor(); MergeFrom(from); }" % (q, cls, cls))
        o.append("%s::~%s() { SharedDtor(); }" % (q, cls))
        o.append("%s* %s::New() const { return new %s(); }" % (q, q, q))
        o.append("const %s& %s::default_instance() {" % (q, q))
        o.append("  static const %s* inst = new %s();" % (q, q))
        o.append("  return *inst;")
        o.append("}")
        o.append("")

        # Clear
        # 原库 protobuf 2.5 的 Clear() 只清 has_bits 与各字段, 不动 _cached_size_;
        # 差分验证证实这一点(0xc 处原库保持原值), 所以这里同样不重置缓存大小.
        o.append("void %s::Clear() {" % q)
        for i in range(info["nwords"]):
            o.append("  _has_bits_[%d] = 0;" % i)
        for m in mem:
            n, k = m["name"], m["kind"]
            if m["label"] == "repeated" or k in LENGTH or is_msg(k):
                o.append("  clear_%s();" % n)
            else:
                o.append("  " + scalar_default(m))
        o.append("  if (_unknown_fields_) ::pb::UnknownClear(_unknown_fields_);")
        o.append("}")
        o.append("")

        # clear_x / 字符串与子消息访问器
        for m in mem:
            n, k, lab = m["name"], m["kind"], m["label"]
            if lab == "repeated":
                o.append("void %s::clear_%s() {" % (q, n))
                if is_msg(k):
                    o.append("  for (int i = 0; i < %s_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);"
                             " if (h) { delete (%s*)::pb::HandleGet(h); ::pb::HandleFree(h); } }" % (n, n, qc(k)))
                    o.append("  ::pb::RepeatedClearPtr(&%s_);" % n)
                elif k in LENGTH:
                    o.append("  for (int i = 0; i < %s_.cur; ++i) { ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);"
                             " if (h) { delete (::std::string*)::pb::HandleGet(h); ::pb::HandleFree(h); } }" % (n, n))
                    o.append("  ::pb::RepeatedClearPtr(&%s_);" % n)
                else:
                    o.append("  ::pb::RepeatedClear(&%s_);" % n)
                o.append("}")
            elif k in LENGTH:
                o.append("void %s::clear_%s() {" % (q, n))
                o.append("  if (%s_ && %s_ != ::pb::EmptyStringHandle()) { delete (::std::string*)::pb::HandleGet(%s_);"
                         " ::pb::HandleFree(%s_); }" % (n, n, n, n))
                o.append("  %s_ = ::pb::EmptyStringHandle();" % n)
                o.append("  %s" % self.clearbit(m["bit"]))
                o.append("}")
            elif is_msg(k):
                o.append("void %s::clear_%s() {" % (q, n))
                o.append("  if (%s_) { delete (%s*)::pb::HandleGet(%s_); ::pb::HandleFree(%s_); %s_ = 0; }"
                         % (n, qc(k), n, n, n))
                o.append("  %s" % self.clearbit(m["bit"]))
                o.append("}")
            else:
                if lab == "optional":
                    o.append("void %s::clear_%s() { %s %s }" % (q, n, scalar_default(m), self.clearbit(m["bit"])))

            if k in LENGTH and lab != "repeated":
                o.append("const ::std::string& %s::%s() const {" % (q, n))
                o.append("  const ::std::string* s = (const ::std::string*)::pb::HandleGet(%s_);" % n)
                o.append("  if (!s) { static const ::std::string empty; return empty; }")
                o.append("  return *s;")
                o.append("}")
                o.append("::std::string* %s::mutable_%s() {" % (q, n))
                o.append("  if (!%s_ || %s_ == ::pb::EmptyStringHandle()) { %s_ = ::pb::HandleNew(new ::std::string()); }"
                         % (n, n, n))
                o.append("  %s" % self.setbit(m["bit"]))
                o.append("  return (::std::string*)::pb::HandleGet(%s_);" % n)
                o.append("}")
                o.append("void %s::set_%s(const ::std::string& v) {" % (q, n))
                o.append("  if (!%s_ || %s_ == ::pb::EmptyStringHandle()) { %s_ = ::pb::HandleNew(new ::std::string(v)); }"
                         % (n, n, n))
                o.append("  else { *(::std::string*)::pb::HandleGet(%s_) = v; }" % n)
                o.append("  %s" % self.setbit(m["bit"]))
                o.append("}")
                o.append("void %s::set_%s(const char* v) { set_%s(::std::string(v ? v : \"\")); }" % (q, n, n))
            elif is_msg(k) and lab != "repeated":
                o.append("const %s& %s::%s() const {" % (qc(k), q, n))
                o.append("  if (!%s_) return %s::default_instance();" % (n, qc(k)))
                o.append("  return *(const %s*)::pb::HandleGet(%s_);" % (qc(k), n))
                o.append("}")
                o.append("%s* %s::mutable_%s() {" % (qc(k), q, n))
                o.append("  if (!%s_) { %s_ = ::pb::HandleNew(new %s()); }" % (n, n, qc(k)))
                o.append("  %s" % self.setbit(m["bit"]))
                o.append("  return (%s*)::pb::HandleGet(%s_);" % (qc(k), n))
                o.append("}")
        o.append("")

        # 重复字段访问器实现
        for m in mem:
            if m["label"] != "repeated":
                continue
            n, k = m["name"], m["kind"]
            if is_msg(k):
                o.append("const %s& %s::%s(int i) const {" % (qc(k), q, n))
                o.append("  ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);" % n)
                o.append("  if (!h) return %s::default_instance();" % qc(k))
                o.append("  return *(const %s*)::pb::HandleGet(h);" % qc(k))
                o.append("}")
                o.append("%s* %s::mutable_%s(int i) {" % (qc(k), q, n))
                o.append("  ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);" % n)
                o.append("  return h ? (%s*)::pb::HandleGet(h) : (%s*)0;" % (qc(k), qc(k)))
                o.append("}")
                o.append("%s* %s::add_%s() {" % (qc(k), q, n))
                o.append("  %s* p = new %s();" % (qc(k), qc(k)))
                o.append("  ::pb::RepeatedAddPtr(&%s_, ::pb::HandleNew(p));" % n)
                o.append("  return p;")
                o.append("}")
            elif k in LENGTH:
                o.append("const ::std::string& %s::%s(int i) const {" % (q, n))
                o.append("  static const ::std::string empty;")
                o.append("  const ::std::string* s = (const ::std::string*)::pb::HandleGet(::pb::RepeatedGetPtr(&%s_, i));" % n)
                o.append("  return s ? *s : empty;")
                o.append("}")
                o.append("::std::string* %s::mutable_%s(int i) {" % (q, n))
                o.append("  return (::std::string*)::pb::HandleGet(::pb::RepeatedGetPtr(&%s_, i));" % n)
                o.append("}")
                o.append("::std::string* %s::add_%s() {" % (q, n))
                o.append("  ::std::string* p = new ::std::string();")
                o.append("  ::pb::RepeatedAddPtr(&%s_, ::pb::HandleNew(p));" % n)
                o.append("  return p;")
                o.append("}")
                o.append("void %s::add_%s(const ::std::string& v) { *add_%s() = v; }" % (q, n, n))
            else:
                ct = ctype_of(k)
                o.append("%s %s::%s(int i) const {" % (ct.lstrip(":"), q, n))
                o.append("  const ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&%s_, i);" % n)
                o.append("  return (%s)%s(s);" % (ct, "::pb::ReadU64LE" if m["size"] == 8 else "::pb::ReadU32LE"))
                o.append("}")
                o.append("void %s::set_%s(int i, %s v) {" % (q, n, ct))
                o.append("  ::pb::u8* s = ::pb::RepeatedSlot(&%s_, i);" % n)
                o.append("  %s((%s)v, s);" % ("::pb::WriteU64LE" if m["size"] == 8 else "::pb::WriteU32LE",
                                              "::pb::u64" if m["size"] == 8 else "::pb::u32"))
                o.append("}")
                o.append("void %s::add_%s(%s v) {" % (q, n, ct))
                o.append("  int n = %s_.cur;" % n)
                o.append("  ::pb::RepeatedSetSize(&%s_, n + 1);" % n)
                o.append("  set_%s(n, v);" % n)
                o.append("}")
        o.append("")
        return o

    # ---------------- ByteSize ----------------
    def byte_size(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        q = pkg.replace(".", "::") + "::" + cls
        o = ["int %s::ByteSize() const {" % q, "  int total = 0;"]
        for m in info["members"]:
            n, k, lab = m["name"], m["kind"], m["label"]
            ts = "::pb::TagSize(%d)" % m["no"]
            if lab == "repeated":
                o.append("  for (int i = 0; i < %s_.cur; ++i) {" % n)
                if is_msg(k):
                    o.append("    ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);" % n)
                    o.append("    const %s* s = h ? (const %s*)::pb::HandleGet(h) : &%s::default_instance();"
                             % (qc(k), qc(k), qc(k)))
                    o.append("    int sub = s->ByteSize();")
                    o.append("    total += %s + ::pb::VarintSize32((::pb::u32)sub) + sub;" % ts)
                elif k in LENGTH:
                    o.append("    total += %s + ::pb::StringByteSize(%s(i));" % (ts, n))
                elif m["size"] == 8:
                    o.append("    total += %s + 8;" % ts)
                elif k in FIXED32:
                    o.append("    total += %s + 4;" % ts)
                elif k == "bool":
                    o.append("    total += %s + 1;" % ts)
                else:
                    o.append("    total += %s + %s;" % (ts, size_value(m, n + "(i)")))
                o.append("  }")
                continue
            if k in LENGTH:
                body = "total += %s + ::pb::StringByteSize(%s());" % (ts, n)
            elif is_msg(k):
                body = ("{ int sub = %s().ByteSize(); total += %s + ::pb::VarintSize32((::pb::u32)sub) + sub; }"
                        % (n, ts))
            elif k in FIXED32:
                body = "total += %s + 4;" % ts
            elif k in FIXED64:
                body = "total += %s + 8;" % ts
            else:
                body = "total += %s + %s;" % (ts, size_value(m, n + "()"))
            if lab == "optional":
                o.append("  if (has_%s()) { %s }" % (n, body))
            else:
                o.append("  { %s }" % body)
        o.append("  if (_unknown_fields_) total += ::pb::UnknownSize(_unknown_fields_);")
        o.append("  const_cast<%s*>(this)->_cached_size_ = total;" % q)
        o.append("  return total;")
        o.append("}")
        o.append("")
        o.append("int %s::GetCachedSize() const { return _cached_size_; }" % q)
        o.append("void %s::SetCachedSize(int size) const { const_cast<%s*>(this)->_cached_size_ = size; }" % (q, q))
        o.append("")
        return o

    # ---------------- 序列化 ----------------
    def serialize(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        q = pkg.replace(".", "::") + "::" + cls
        o = ["unsigned char* %s::SerializeWithCachedSizesToArray(unsigned char* pb_target) const {" % q,
             "  ::pb::u8* p = pb_target;"]
        for m in info["members"]:
            n, k, lab = m["name"], m["kind"], m["label"]
            wt = wire_type(k)

            def one(expr, ind="    "):
                s = ["%sp = ::pb::WriteTag(%d, %d, p);" % (ind, m["no"], wt)]
                if k in VARINT or k in ZIGZAG or k.startswith("enum:"):
                    s.append("%sp = ::pb::WriteVarint64(%s, p);" % (ind, encode_value(m, expr)))
                elif k in FIXED32:
                    if k == "float":
                        s.append("%sp = ::pb::WriteFloat(::pb::FloatToBits(%s), p);" % (ind, expr))
                    else:
                        s.append("%sp = ::pb::WriteFixed32((::pb::u32)%s, p);" % (ind, expr))
                elif k in FIXED64:
                    if k == "double":
                        s.append("%sp = ::pb::WriteDouble(::pb::DoubleToBits(%s), p);" % (ind, expr))
                    else:
                        s.append("%sp = ::pb::WriteFixed64((::pb::u64)%s, p);" % (ind, expr))
                elif k in LENGTH:
                    s.append("%s{ const ::std::string& sv = %s; p = ::pb::WriteVarint32((::pb::u32)sv.size(), p);"
                             " p = ::pb::WriteRaw((const ::pb::u8*)sv.data(), (int)sv.size(), p); }" % (ind, expr))
                else:
                    s.append("%s{ const %s& sv = %s; int sub = sv.GetCachedSize();"
                             " p = ::pb::WriteVarint32((::pb::u32)sub, p);"
                             " p = sv.SerializeWithCachedSizesToArray(p); }" % (ind, qc(k), expr))
                return s

            if lab == "repeated":
                o.append("  for (int i = 0; i < %s_.cur; ++i) {" % n)
                if is_msg(k):
                    o.append("    ::pb::u32 h = ::pb::RepeatedGetPtr(&%s_, i);" % n)
                    o.append("    const %s* s = h ? (const %s*)::pb::HandleGet(h) : &%s::default_instance();"
                             % (qc(k), qc(k), qc(k)))
                    o.append("    p = ::pb::WriteTag(%d, 2, p);" % m["no"])
                    o.append("    int sub = s->GetCachedSize();")
                    o.append("    p = ::pb::WriteVarint32((::pb::u32)sub, p);")
                    o.append("    p = s->SerializeWithCachedSizesToArray(p);")
                elif k in LENGTH:
                    o.extend(one("%s(i)" % n))
                else:
                    o.append("    ::pb::u8* s = ::pb::RepeatedSlot((::pb::RepeatedField*)&%s_, i);" % n)
                    o.append("    p = ::pb::WriteTag(%d, %d, p);" % (m["no"], wt))
                    if m["size"] == 8:
                        if k == "double":
                            o.append("    p = ::pb::WriteDouble(::pb::ReadU64LE(s), p);")
                        elif k in FIXED64:
                            o.append("    p = ::pb::WriteFixed64(::pb::ReadU64LE(s), p);")
                        elif k == "sint64":
                            o.append("    p = ::pb::WriteVarint64(::pb::ZigZag64((::int64_t)::pb::ReadU64LE(s)), p);")
                        elif k == "uint64":
                            o.append("    p = ::pb::WriteVarint64(::pb::ReadU64LE(s), p);")
                        else:
                            o.append("    p = ::pb::WriteVarint64(::pb::ReadU64LE(s), p);")
                    else:
                        if k in FIXED32:
                            o.append("    p = ::pb::WriteFixed32(::pb::ReadU32LE(s), p);")
                        elif k == "bool":
                            o.append("    p = ::pb::WriteVarint64(::pb::ReadU32LE(s) ? 1u : 0u, p);")
                        elif k == "sint32":
                            o.append("    p = ::pb::WriteVarint32(::pb::ZigZag32((::int32_t)::pb::ReadU32LE(s)), p);")
                        elif k == "uint32":
                            o.append("    p = ::pb::WriteVarint32(::pb::ReadU32LE(s), p);")
                        else:
                            o.append("    p = ::pb::WriteVarint64((::pb::u64)(::pb::i64)(::int32_t)::pb::ReadU32LE(s), p);")
                o.append("  }")
                continue
            lines = one(n + "()")
            if lab == "optional":
                o.append("  if (has_%s()) {" % n)
                o.extend(["  " + s for s in lines])
                o.append("  }")
            else:
                o.extend(["  " + s for s in lines])
        o.append("  if (_unknown_fields_) p = ::pb::UnknownToArray(_unknown_fields_, p);")
        o.append("  return p;")
        o.append("}")
        o.append("")
        return o

    # ---------------- 解析 ----------------
    def parse(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        q = pkg.replace(".", "::") + "::" + cls
        # 与 io::CodedInputStream 的公开接口对齐:
        #   ReadTag() 返回 tag (0 表示本消息结束), 字段号 = tag >> 3, wire 类型 = tag & 7;
        #   嵌套 { 子消息 / packed 定长 } 用 PushLimit/PopLimit 成对进入退出;
        #   string/bytes 用 ReadString(目标, 长度), 长度先由 ReadVarint32 读出;
        #   未知字段交给 pb::SkipUnknownField 消费并按 wire 规范追加.
        o = ["bool %s::MergePartialFromCodedStream(::google::protobuf::io::CodedInputStream* input) {" % q,
             "  for (;;) {",
             "    const ::uint32_t tag = input->ReadTag();",
             "    if (tag == 0) return true;",
             "    const ::uint32_t field = tag >> 3;",
             "    switch (field) {"]
        for m in info["members"]:
            n, k, lab = m["name"], m["kind"], m["label"]
            o.append("      case %d: {" % m["no"])
            if lab == "repeated":
                if is_msg(k):
                    o.extend(LEN_PUSH)
                    o.append("        %s* sub = add_%s();" % (qc(k), n))
                    o.append("        if (!sub->MergePartialFromCodedStream(input)) return false;")
                    o.append("        input->PopLimit(limit_);")
                elif k in LENGTH:
                    o.extend(LEN_VARINT)
                    o.append("        ::std::string* sv = add_%s();" % n)
                    o.append("        if (!input->ReadString(sv, (int)len_)) return false;")
                else:
                    ct = ctype_of(k)
                    o.extend(LEN_PUSH)
                    o.append("        while (input->BytesUntilLimit() > 0) {")
                    o.append("          %s tmp_ = 0;" % ct)
                    o.append("          " + read_stmt(m, "tmp_"))
                    o.append("          int idx = %s_.cur;" % n)
                    o.append("          ::pb::RepeatedSetSize(&%s_, idx + 1);" % n)
                    o.append("          set_%s(idx, tmp_);" % n)
                    o.append("        }")
                    o.append("        input->PopLimit(limit_);")
                o.append("        break;")
                o.append("      }")
                continue
            if k in LENGTH:
                o.extend(LEN_VARINT)
                o.append("        if (!input->ReadString(mutable_%s(), (int)len_)) return false;" % n)
            elif is_msg(k):
                o.extend(LEN_PUSH)
                o.append("        if (!mutable_%s()->MergePartialFromCodedStream(input)) return false;" % n)
                o.append("        input->PopLimit(limit_);")
            else:
                o.append("        " + read_stmt(m, n + "_"))
                if lab == "optional":
                    o.append("        " + self.setbit(m["bit"]))
            o.append("        break;")
            o.append("      }")
        o.append("      default: {")
        o.append("        if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();")
        o.append("        if (!::pb::SkipUnknownField(input, tag, _unknown_fields_)) return false;")
        o.append("        break;")
        o.append("      }")
        o.append("    }")
        o.append("  }")
        o.append("}")
        o.append("")
        return o

    # ---------------- MergeFrom / CopyFrom / Swap / 便捷入口 ----------------
    def merge(self, full, info):
        pkg, cls = full.rsplit(".", 1)
        q = pkg.replace(".", "::") + "::" + cls
        o = ["void %s::MergeFrom(const %s& pb_from) {" % (q, cls)]
        for m in info["members"]:
            n, k, lab = m["name"], m["kind"], m["label"]
            if lab == "repeated":
                if is_msg(k):
                    o.append("  for (int i = 0; i < pb_from.%s_size(); ++i) add_%s()->MergeFrom(pb_from.%s(i));" % (n, n, n))
                else:
                    o.append("  for (int i = 0; i < pb_from.%s_size(); ++i) add_%s(pb_from.%s(i));" % (n, n, n))
                continue
            cond = ("  if (pb_from.has_%s()) {" % n) if lab == "optional" else "  {"
            o.append(cond)
            if is_msg(k):
                o.append("    mutable_%s()->MergeFrom(pb_from.%s());" % (n, n))
            else:
                o.append("    set_%s(pb_from.%s());" % (n, n))
            o.append("  }")
        o.append("  if (pb_from._unknown_fields_) {")
        o.append("    if (_unknown_fields_ == 0) _unknown_fields_ = ::pb::UnknownNew();")
        o.append("    ::pb::UnknownFields* u = (::pb::UnknownFields*)::pb::HandleGet(pb_from._unknown_fields_);")
        o.append("    if (u) ::pb::UnknownAppend(_unknown_fields_, u->data, (int)u->nbytes);")
        o.append("  }")
        o.append("}")
        o.append("")
        o.append("void %s::CopyFrom(const %s& pb_from) { if (&pb_from == this) return; Clear(); MergeFrom(pb_from); }" % (q, cls))
        o.append("")
        o.append("void %s::Swap(%s* other) {" % (q, cls))
        o.append("  if (other == this) return;")
        o.append("  unsigned char* a = (unsigned char*)this;")
        o.append("  unsigned char* pb_b = (unsigned char*)other;")
        o.append("  for (size_t i = 0; i < sizeof(%s); ++i) { unsigned char t = a[i]; a[i] = pb_b[i]; pb_b[i] = t; }" % q)
        o.append("}")
        o.append("")
        o.append("bool %s::IsInitialized() const {" % q)
        for m in info["members"]:
            n, k, lab, bit = m["name"], m["kind"], m["label"], m["bit"]
            if lab == "required" and bit is not None:
                o.append("  if ((_has_bits_[%d] & (1u << %d)) == 0) return false;" % (bit // 32, bit % 32))
            if is_msg(k) and lab == "optional":
                o.append("  if (has_%s() && !%s().IsInitialized()) return false;" % (n, n))
            elif is_msg(k) and lab == "required":
                o.append("  if (!%s().IsInitialized()) return false;" % n)
        o.append("  return true;")
        o.append("}")
        o.append("")
        o.append("bool %s::SerializeToString(::std::string* out) const {" % q)
        o.append("  int n = ByteSize();")
        o.append("  out->resize((size_t)n);")
        o.append("  if (n > 0) SerializeWithCachedSizesToArray((unsigned char*)&(*out)[0]);")
        o.append("  return true;")
        o.append("}")
        o.append("")
        o.append("bool %s::ParseFromArray(const void* data, int size) {" % q)
        o.append("  Clear();")
        o.append("  ::google::protobuf::io::CodedInputStream in(")
        o.append("      static_cast<unsigned char const*>(data), size);")
        o.append("  if (!MergePartialFromCodedStream(&in)) return false;")
        o.append("  if (!in.ConsumedEntireMessage()) return false;")
        o.append("  return IsInitialized();")
        o.append("}")
        o.append("")
        return o

    def emit_package(self, pkg, fulls):
        ns = pkg.split(".")
        guard = "DREAM_MINI_PB_GEN_" + pkg.replace(".", "_").upper() + "_PB_H_"
        h = ["// 由 src/pb/tools/gen_pb.py 生成, 勿手改.",
             "// 来源: client/android/game/src/main/proto/*.proto + 参考实现的对象布局证据.",
             "#ifndef " + guard,
             "#define " + guard,
             "",
             "#include <stddef.h>",
             "",
             "#include <string>",
             "",
             '#include "pb/pb.h"',
             ""]
        deps = set()
        for full in fulls:
            for m in self.messages[full]["members"]:
                if is_msg(m["kind"]):
                    deps.add(m["kind"].split(":", 1)[1].rsplit(".", 1)[0])
        for d in sorted(deps):
            if d != pkg:
                h.append('#include "pb/generated/%s_pb.h"' % d.replace(".", "_"))
        h.append("")
        for part in ns:
            h.append("namespace %s {" % part)
        h.append("")
        # 前置声明: 同包内互相引用的消息(含自引用)先给不完整类型
        for full in fulls:
            h.append("class %s;" % full.rsplit(".", 1)[1])
        h.append("")
        if pkg == "game.common":
            for ename in sorted(self.enums):
                h.append("enum %s {" % ename)
                for n, v in self.enums[ename]:
                    h.append("  %s = %d," % (n, v))
                h.append("};")
                h.append("")
        for full in fulls:
            h.extend(self.class_decl(full, self.messages[full]))
        for part in reversed(ns):
            h.append("}  // namespace %s" % part)
        h.append("")
        h.append("#endif  // " + guard)
        h.append("")

        c = ["// 由 src/pb/tools/gen_pb.py 生成, 勿手改.",
             "",
             '#include "pb/generated/%s_pb.h"' % pkg.replace(".", "_"),
             "",
             '#include "gen/data/google_protobuf_io_CodedInputStream.h"',
             "",
             "#include <stdlib.h>",
             "",
             "#include <string>",
             ""]
        for part in ns:
            c.append("namespace %s {" % part)
        c.append("")
        for full in fulls:
            c.extend(self.class_impl(full, self.messages[full]))
            c.extend(self.byte_size(full, self.messages[full]))
            c.extend(self.serialize(full, self.messages[full]))
            c.extend(self.parse(full, self.messages[full]))
            c.extend(self.merge(full, self.messages[full]))
        for part in reversed(ns):
            c.append("}  // namespace %s" % part)
        c.append("")
        return "\n".join(h), "\n".join(c)


def main(argv):
    out_dir = os.path.join(PB_DIR, "generated")
    only = None
    i = 1
    while i < len(argv):
        if argv[i] == "--only":
            only = set(x.strip() for x in open(argv[i + 1], encoding="utf-8") if x.strip())
            i += 2
        elif argv[i] == "--out":
            out_dir = argv[i + 1]
            i += 2
        else:
            i += 1
    schema = json.load(open(LAYOUT, encoding="utf-8"))
    em = Emitter(schema)
    pkgs = {}
    for full in sorted(schema["messages"]):
        if only is not None and full not in only:
            continue
        pkgs.setdefault(full.rsplit(".", 1)[0], []).append(full)
    if not os.path.isdir(out_dir):
        os.makedirs(out_dir)
    total = 0
    for pkg, fulls in sorted(pkgs.items()):
        h, c = em.emit_package(pkg, fulls)
        base = os.path.join(out_dir, pkg.replace(".", "_") + "_pb")
        open(base + ".h", "w", encoding="utf-8", newline="\n").write(h)
        open(base + ".cpp", "w", encoding="utf-8", newline="\n").write(c)
        print("  %-14s %3d 个消息  %6d 行头 / %6d 行实现" % (pkg, len(fulls), h.count("\n"), c.count("\n")))
        total += len(fulls)
    print("合计 %d 个消息" % total)


if __name__ == "__main__":
    main(sys.argv)
