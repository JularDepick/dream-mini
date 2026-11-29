#include "ogre/core/OgreXML.h"

#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <vector>

#include "ogre/core/OgreLog.h"
#include "ogre/utils/OgreDataStream.h"
#include "ogre/utils/OgreFileManager.h"

namespace Ogre {

namespace {

const char* const kXmlSourceFile =
    "F:/trunk/env2/client/miniEngine/OgreMain/utils/OgreXMLData.cpp";
const char* const kLoadBufferError = "failed to load xml:%s";
const char* const kLoadStreamError = "loadStream(): cannot load buffer: pstream = %d";
const char* const kBoolTrue = "true";
const char kPathSeparator = '.';

}  /* namespace */

/* ============================== XMLNode ============================== */

/* orig: 0x00eadc08 */
const char* XMLNode::getName() const
{
    if (mNode == 0) {
        return 0;
    }
    return mNode->Value();
}

/* orig: 0x00eadc14 */
int32_t XMLNode::getFullName(char* out, int32_t maxLength) const
{
    if (out == 0 || maxLength <= 0) {
        return 0;
    }
    std::vector<const char*> parts;
    for (const tinyxml2::XMLNode* node = mNode; node != 0; node = node->Parent()) {
        parts.push_back(node->Value());
    }

    std::string full;
    for (size_t i = parts.size(); i > 0; --i) {
        if (!full.empty()) {
            full += kPathSeparator;
        }
        full += parts[i - 1];
    }
    strncpy(out, full.c_str(), (size_t)maxLength);
    out[maxLength - 1] = '\0';
    return maxLength;
}

/* orig: 0x00eaddd8 */
const char* XMLNode::getText() const
{
    if (mNode == 0) {
        return 0;
    }
    return mNode->GetText();
}

/* orig: 0x00eade00 */
bool XMLNode::hasChild() const
{
    if (mNode == 0) {
        return false;
    }
    return mNode->FirstChildElement(0) != 0;
}

/* orig: 0x00eade10 */
XMLNode XMLNode::getChild(const char* name) const
{
    if (mNode == 0) {
        return XMLNode();
    }
    return XMLNode(mNode->FirstChildElement(name));
}

/* orig: 0x00eade20 */
void XMLNode::eraseChild(XMLNode child)
{
    if (mNode == 0 || child.mNode == 0) {
        return;
    }
    mNode->DeleteChild(child.mNode);
}

/* orig: 0x00eade2c current 为空时取第一个子元素, 否则取下一个兄弟元素 */
XMLNode XMLNode::iterateChild(const XMLNode& current) const
{
    if (mNode == 0) {
        return XMLNode();
    }
    if (current.isNull()) {
        return XMLNode(mNode->FirstChildElement(0));
    }
    return XMLNode(current.mNode->NextSiblingElement(0));
}

/* orig: 0x00eade44 */
XMLNode XMLNode::iterateChild() const
{
    if (mNode == 0) {
        return XMLNode();
    }
    return XMLNode(mNode->FirstChildElement(0));
}

/* orig: 0x00eade50 */
bool XMLNode::hasAttrib(const char* name) const
{
    if (mNode == 0) {
        return false;
    }
    return mNode->Attribute(name) != 0;
}

/* orig: 0x00eade60 */
const char* XMLNode::attribToString(const char* name) const
{
    if (mNode == 0) {
        return 0;
    }
    return mNode->Attribute(name);
}

/* orig: 0x00eade6c */
int64_t XMLNode::attribToInt64(const char* name) const
{
    const char* text = attribToString(name);
    if (text == 0) {
        return 0;
    }
    return (int64_t)strtoll(text, 0, 10);
}

/* orig: 0x00eade94 */
int32_t XMLNode::attribToInt(const char* name) const
{
    int32_t value = 0;
    if (mNode == 0) {
        return 0;
    }
    tinyxml2::XMLAttribute* attribute = mNode->FindAttribute(name);
    if (attribute == 0 || attribute->QueryIntValue(&value) != tinyxml2::XML_SUCCESS) {
        return 0;
    }
    return value;
}

/* orig: 0x00eadeb8 */
float XMLNode::attribToFloat(const char* name) const
{
    float value = 0.0f;
    if (mNode == 0) {
        return 0.0f;
    }
    tinyxml2::XMLAttribute* attribute = mNode->FindAttribute(name);
    if (attribute == 0 || attribute->QueryFloatValue(&value) != tinyxml2::XML_SUCCESS) {
        return 0.0f;
    }
    return value;
}

/* orig: 0x00eadedc */
bool XMLNode::attribToBool(const char* name) const
{
    const char* text = attribToString(name);
    if (text == 0) {
        return false;
    }
    return strcmp(text, kBoolTrue) == 0;
}

/* orig: 0x00eadefc */
bool XMLNode::attribToInt(const char* name, int32_t* out) const
{
    if (mNode == 0 || out == 0) {
        return false;
    }
    tinyxml2::XMLAttribute* attribute = mNode->FindAttribute(name);
    if (attribute == 0) {
        return false;
    }
    return attribute->QueryIntValue(out) == tinyxml2::XML_SUCCESS;
}

/* orig: 0x00eadf1c */
bool XMLNode::attribToFloat(const char* name, float* out) const
{
    if (mNode == 0 || out == 0) {
        return false;
    }
    tinyxml2::XMLAttribute* attribute = mNode->FindAttribute(name);
    if (attribute == 0) {
        return false;
    }
    return attribute->QueryFloatValue(out) == tinyxml2::XML_SUCCESS;
}

/* orig: 0x00eadf3c */
void XMLNode::setAttribInt(const char* name, int32_t value)
{
    if (mNode == 0) {
        return;
    }
    mNode->FindOrCreateAttribute(name)->SetAttribute(value);
}

/* orig: 0x00eadf50 */
void XMLNode::setAttribFloat(const char* name, float value)
{
    if (mNode == 0) {
        return;
    }
    /* 原库先 snprintf("%f") 再写入, 保留 6 位小数. */
    char text[256];
    snprintf(text, sizeof(text), "%f", (double)value);
    mNode->FindOrCreateAttribute(name)->SetAttribute(text);
}

/* orig: 0x00eadf84 */
void XMLNode::setAttribInt64(const char* name, int64_t value)
{
    if (mNode == 0) {
        return;
    }
    char text[256];
    snprintf(text, sizeof(text), "%lld", (long long)value);
    mNode->FindOrCreateAttribute(name)->SetAttribute(text);
}

/* orig: 0x00eadfac */
void XMLNode::setAttribBool(const char* name, bool value)
{
    if (mNode == 0) {
        return;
    }
    mNode->FindOrCreateAttribute(name)->SetAttribute(value ? "true" : "false");
}

/* orig: 0x00eadfd4 */
void XMLNode::setAttribStr(const char* name, const char* value)
{
    if (mNode == 0) {
        return;
    }
    mNode->FindOrCreateAttribute(name)->SetAttribute(value);
}

/* orig: 0x00eae14c */
XMLNode XMLNode::addChild(const char* name)
{
    if (mNode == 0) {
        /* 原库此时只造一个临时 XMLDocument 来 NewElement, 随即销毁, 返回的节点无人持有. */
        tinyxml2::XMLDocument scratch(true, 0);
        scratch.NewElement(name);
        return XMLNode();
    }
    tinyxml2::XMLDocument* document = mNode->GetDocument();
    tinyxml2::XMLElement* element = document == 0 ? 0 : document->NewElement(name);
    if (element == 0) {
        return XMLNode();
    }
    mNode->InsertEndChild(element);
    return XMLNode(element);
}

/* orig: 0x00eae198 */
XMLNode XMLNode::getOrCreateChild(const char* name)
{
    XMLNode found = getChild(name);
    if (!found.isNull()) {
        return found;
    }
    return addChild(name);
}

/* ============================== XMLData ============================== */

/* orig: 0x00eadfe8 */
XMLData::XMLData() : mDocument(0)
{
}

/* orig: 0x00eadff0
 * 原库对旧文档调用 vtable 槽 0x40(即销毁旧文档), 这里等价写成 delete. */
XMLData::~XMLData()
{
    if (mDocument != 0) {
        delete mDocument;
        mDocument = 0;
    }
}

/* orig: 0x00eae004 */
bool XMLData::loadBuffer(const char* xml, size_t bytes)
{
    if (mDocument != 0) {
        delete mDocument;
        mDocument = 0;
    }
    mDocument = new tinyxml2::XMLDocument(false, 0);
    const int32_t result = mDocument->Parse(xml, bytes);
    if (result != tinyxml2::XML_SUCCESS) {
        LogSetCurParam(kXmlSourceFile, 0xed, 8);
        LogMessage(kLoadBufferError, mDocument->ErrorName());
    }
    return result == tinyxml2::XML_SUCCESS;
}

/* orig: 0x00eae070
 * 原库取虚表槽 0x38(即 getMemoryImage)与 0x30(即 size). */
bool XMLData::loadStream(DataStream* stream)
{
    if (stream == 0) {
        return false;
    }
    void* image = stream->getMemoryImage();
    const size_t bytes = stream->size();
    const bool ok = loadBuffer((const char*)image, bytes);
    if (!ok) {
        LogSetCurParam(kXmlSourceFile, 0xf8, 4);
        LogMessage(kLoadStreamError, (int32_t)(intptr_t)stream);
    }
    return ok;
}

/* orig: 0x00eae0b8 */
bool XMLData::loadFile(const std::string& name)
{
    DataStream* stream = FileManager::getSingleton().openFile(name.c_str(), true);
    if (stream == 0) {
        return false;
    }
    const bool ok = loadStream(stream);
    delete stream;
    return ok;
}

/* orig: 0x00eae0f0 */
int32_t XMLData::loadRawFile(const std::string& name)
{
    mDocument = new tinyxml2::XMLDocument(true, 0);
    return mDocument->LoadFile(name.c_str());
}

/* orig: 0x00eae120 */
bool XMLData::saveFile(const std::string& name)
{
    if (mDocument == 0) {
        return false;
    }
    return mDocument->SaveFile(name.c_str(), false) == tinyxml2::XML_SUCCESS;
}

/* orig: 0x00eae13c */
XMLNode XMLData::getRootNode()
{
    if (mDocument == 0) {
        return XMLNode();
    }
    return XMLNode(mDocument->FirstChildElement(0));
}

/* orig: 0x00eae1b4
 * 原库用 path = 0 表示"已是末段": 末段命中直接返回子节点(不回写 current),
 * 未命中时按 create 决定返回空还是建段, 建完即返回新节点. */
XMLNode XMLData::getNodeByPath(const char* path, bool create)
{
    XMLNode current = getRootNode();
    if (path == 0 || *path == '\0') {
        return current;
    }
    for (;;) {
        char segment[0x100];
        bool segmentMissing = false;
        const char* dot = strchr(path, kPathSeparator);
        if (dot == 0) {
            /* 末段: 原库按 0x100 定长拷贝. */
            strncpy(segment, path, sizeof(segment) - 1);
            segment[sizeof(segment) - 1] = '\0';
            XMLNode found = current.getChild(segment);
            if (!found.isNull()) {
                return found;
            }
            path = 0;
            segmentMissing = true;
        } else {
            const size_t length = (size_t)(dot - path);
            const size_t copy = length < sizeof(segment) - 1 ? length : sizeof(segment) - 1;
            memcpy(segment, path, copy);
            segment[copy] = '\0';
            path = dot + 1;
            XMLNode found = current.getChild(segment);
            if (found.isNull()) {
                segmentMissing = true;
            } else {
                current = found;
                if (*path == '\0') {
                    return current;
                }
                continue;
            }
        }
        if (!segmentMissing) {
            return current;
        }
        if (!create) {
            return XMLNode();
        }
        current = current.addChild(segment);
        if (path == 0 || *path == '\0') {
            return current;
        }
    }
}

}  /* namespace Ogre */
