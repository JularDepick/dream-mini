/* RENDER-01 第一组: Ogre::XMLNode(23 函数) 与 Ogre::XMLData(10 函数).
 * 依据: 工程文档 与 Ogre__XMLData.c.
 *
 * 两者都是 tinyxml2 的薄封装: Ogre::XMLNode 只持有一个 tinyxml2::XMLNode*(原库 4 字节),
 * Ogre::XMLData 只持有一个 tinyxml2::XMLDocument*. 原库没有做任何缓存或复制,
 * 因此这里逐函数 1:1 转发到 OgreTinyXml.h 的自写子集.
 *
 * 关键调用面(原库实测):
 *   XMLData::loadRawFile  -> XMLDocument(bool processEntities=1).LoadFile(path)   返回 XMLError(0 成功)
 *   XMLData::loadFile     -> FileManager::openFile(name, readOnly=1) + loadStream
 *   XMLData::loadBuffer   -> XMLDocument(0,0).Parse(buffer, bytes)
 *   XMLData::saveFile     -> XMLDocument::SaveFile(path, compact=0)
 *   XMLData::getRootNode  -> XMLDocument::FirstChildElement() */
#ifndef ENGINE_OGRE_CORE_OGREXML_H
#define ENGINE_OGRE_CORE_OGREXML_H

#include <cstdint>
#include <string>

#include "ogre/core/OgreTinyXml.h"

namespace Ogre {

class DataStream;

class XMLNode {
public:
    XMLNode() : mNode(0) {}
    explicit XMLNode(tinyxml2::XMLNode* node) : mNode(node) {}

    tinyxml2::XMLNode* native() const { return mNode; }
    bool isNull() const { return mNode == 0; }

    // orig: 0x00eadc08
    const char* getName() const;
    /* orig: 0x00eadc14 从根到本节点用 '.' 连接(分隔符实测 0x19AF514 = "."), 截断到 maxLength-1 */
    int32_t getFullName(char* out, int32_t maxLength) const;
    // orig: 0x00eaddd8
    const char* getText() const;
    // orig: 0x00eade00
    bool hasChild() const;
    // orig: 0x00eade10
    XMLNode getChild(const char* name) const;
    // orig: 0x00eade20
    void eraseChild(XMLNode child);
    // orig: 0x00eade2c
    XMLNode iterateChild(const XMLNode& current) const;
    // orig: 0x00eade44
    XMLNode iterateChild() const;
    // orig: 0x00eade50
    bool hasAttrib(const char* name) const;
    // orig: 0x00eade60
    const char* attribToString(const char* name) const;
    // orig: 0x00eade6c
    int64_t attribToInt64(const char* name) const;
    // orig: 0x00eade94
    int32_t attribToInt(const char* name) const;
    // orig: 0x00eadeb8
    float attribToFloat(const char* name) const;
    // orig: 0x00eadedc 与 "true" 比较
    bool attribToBool(const char* name) const;
    // orig: 0x00eadefc
    bool attribToInt(const char* name, int32_t* out) const;
    // orig: 0x00eadf1c
    bool attribToFloat(const char* name, float* out) const;
    // orig: 0x00eadf3c
    void setAttribInt(const char* name, int32_t value);
    // orig: 0x00eadf50
    void setAttribFloat(const char* name, float value);
    // orig: 0x00eadf84
    void setAttribInt64(const char* name, int64_t value);
    // orig: 0x00eadfac 写 "true" / "false"
    void setAttribBool(const char* name, bool value);
    // orig: 0x00eadfd4
    void setAttribStr(const char* name, const char* value);
    // orig: 0x00eae14c
    XMLNode addChild(const char* name);
    // orig: 0x00eae198
    XMLNode getOrCreateChild(const char* name);

private:
    tinyxml2::XMLNode* mNode;
};

class XMLData {
public:
    // orig: 0x00eadfe8
    XMLData();
    // orig: 0x00eadff0
    ~XMLData();

    // orig: 0x00eae004
    bool loadBuffer(const char* xml, size_t bytes);
    // orig: 0x00eae070
    bool loadStream(DataStream* stream);
    // orig: 0x00eae0b8
    bool loadFile(const std::string& name);
    /* orig: 0x00eae0f0 返回 tinyxml2::XMLError, 0 表示成功 */
    int32_t loadRawFile(const std::string& name);
    // orig: 0x00eae120
    bool saveFile(const std::string& name);
    // orig: 0x00eae13c
    XMLNode getRootNode();
    // orig: 0x00eae148
    tinyxml2::XMLDocument* getTiXmlDocument() const { return mDocument; }
    /* orig: 0x00eae1b4 path 用 '.' 分段, create != 0 时缺段自动建 */
    XMLNode getNodeByPath(const char* path, bool create);

private:
    tinyxml2::XMLDocument* mDocument;
};

}  /* namespace Ogre */

#endif
