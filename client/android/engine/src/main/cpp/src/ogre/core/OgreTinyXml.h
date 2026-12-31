/* RENDER-01 第一组: tinyxml2 的受控子集(自写), 只为支撑 Ogre::XMLData / Ogre::XMLNode.
 * 依据: 工程文档 与 Ogre__XMLNode.c 里出现的
 *       tinyxml2 调用面(Parse / LoadFile / SaveFile / ErrorName / FirstChildElement /
 *       NextSiblingElement / Value / DeleteChild / InsertEndChild / NewElement /
 *       Attribute / FindAttribute / FindOrCreateAttribute / QueryIntValue /
 *       QueryFloatValue / SetAttribute).
 *
 * 为什么自写: 原库链的是 tinyxml2(第三方), 工程里只有生成的空壳
 * (client/android/engine/generated/gen/data/tinyxml2_*.cpp, 全部空函数体, 且不在
 * CMake 收集范围), 不能依赖. 本文件只覆盖上述调用面, 不是 tinyxml2 全量替代.
 * 与原库一致的对外语义: Parse 返回 0 表示成功; QueryIntValue 成功返回 0, 类型不符返回 1;
 * XMLDocument 默认保留空白节点(PRESERVE_WHITESPACE), SaveFile 用 4 空格缩进. */
#ifndef ENGINE_OGRE_CORE_OGRETINYXML_H
#define ENGINE_OGRE_CORE_OGRETINYXML_H

#include <cstddef>
#include <string>
#include <vector>

namespace tinyxml2 {

enum {
    XML_SUCCESS = 0,
    XML_NO_ATTRIBUTE = 1,
    XML_WRONG_ATTRIBUTE_TYPE = 2,
    XML_ERROR_FILE_NOT_FOUND = 3,
    XML_ERROR_FILE_COULD_NOT_BE_OPENED = 4,
    XML_ERROR_FILE_READ_ERROR = 5,
    XML_ERROR_PARSING_ELEMENT = 6,
    XML_ERROR_PARSING_ATTRIBUTE = 7,
    XML_ERROR_PARSING_TEXT = 8,
    XML_ERROR_PARSING_CDATA = 9,
    XML_ERROR_PARSING_COMMENT = 10,
    XML_ERROR_PARSING_DECLARATION = 11,
    XML_ERROR_EMPTY_DOCUMENT = 12,
    XML_ERROR_MISMATCHED_ELEMENT = 13,
    XML_ERROR_PARSING = 14
};

class XMLDocument;
class XMLNode;

class XMLAttribute {
public:
    XMLAttribute() {}
    XMLAttribute(const char* name, const char* value) : mName(name), mValue(value) {}

    const char* Name() const { return mName.c_str(); }
    const char* Value() const { return mValue.c_str(); }

    /* 原库 tinyxml2 语义: 严格整数(允许前后空白, 不接受小数/杂字符). */
    int QueryIntValue(int* value) const;
    int QueryFloatValue(float* value) const;

    void SetAttribute(int value);
    void SetAttribute(unsigned value);
    void SetAttribute(long long value);
    void SetAttribute(bool value);
    void SetAttribute(float value);
    void SetAttribute(double value);
    void SetAttribute(const char* value);

    std::string mName;
    std::string mValue;
};

/* 本子集不区分子类: 元素/文本/注释/声明共用 XMLNode, 用 type 标记.
 * 原库 XMLElement::Attribute 等方法在重建版里就是 XMLNode 的同名方法. */
class XMLNode {
public:
    enum NodeType {
        DOCUMENT = 0,
        ELEMENT,
        TEXT,
        COMMENT,
        DECLARATION,
        UNKNOWN
    };

    explicit XMLNode(NodeType type = UNKNOWN);
    virtual ~XMLNode();

    NodeType Type() const { return mType; }
    const char* Value() const { return mValue.c_str(); }
    void SetValue(const char* value) { mValue = value ? value : ""; }

    XMLNode* Parent() const { return mParent; }
    XMLNode* FirstChild() const { return mFirstChild; }
    XMLNode* LastChild() const { return mLastChild; }
    XMLNode* NextSibling() const { return mNext; }

    XMLNode* FirstChildElement(const char* name = 0) const;
    XMLNode* NextSiblingElement(const char* name = 0) const;
    /* 原库 XMLNode::GetText: 取第一个文本子节点的 Value */
    const char* GetText() const;

    /* 属性访问, 仅对元素有意义. */
    const char* Attribute(const char* name) const;
    XMLAttribute* FindAttribute(const char* name);
    const XMLAttribute* FindAttribute(const char* name) const;
    XMLAttribute* FindOrCreateAttribute(const char* name);

    XMLNode* InsertEndChild(XMLNode* child);
    void DeleteChild(XMLNode* child);
    void DeleteChildren();

    XMLDocument* GetDocument() const { return mDocument; }
    void SetDocument(XMLDocument* document) { mDocument = document; }

    virtual XMLNode* ShallowClone(XMLDocument* document) const;

    NodeType mType;
    std::string mValue;
    XMLDocument* mDocument;
    XMLNode* mParent;
    XMLNode* mFirstChild;
    XMLNode* mLastChild;
    XMLNode* mPrev;
    XMLNode* mNext;
    std::vector<XMLAttribute> mAttributes;
};

typedef XMLNode XMLElement;

class XMLDocument : public XMLNode {
public:
    /* 原库调用点: (this, 0/1, 0), 第 2 参是 processEntities, 第 3 参是空白模式. */
    explicit XMLDocument(bool processEntities = true, int whitespaceMode = 0);
    ~XMLDocument() override;

    int Parse(const char* xml, size_t byteCount);
    int LoadFile(const char* fileName);
    int SaveFile(const char* fileName, bool compact = false);
    const char* ErrorName() const;
    int ErrorId() const { return mError; }

    XMLElement* NewElement(const char* name);
    XMLNode* NewText(const char* text);
    XMLElement* RootElement() const;

    XMLNode* ShallowClone(XMLDocument* document) const override;

    bool mProcessEntities;
    int mWhitespaceMode;
    int mError;
    std::string mErrorText;
};

}  /* namespace tinyxml2 */

#endif
