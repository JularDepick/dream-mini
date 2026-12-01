// class: TexPackFile
// TexPackFile: 逐函数对照 temp/trials/decompile-all/out/TexPackFile.c.
#include "gen/fs/TexPackFile.h"

#include <cstring>

#include "ogre/core/OgreXML.h"

namespace {
size_t lengthNoExt(char const* name)
{
  const char* dot = std::strchr(name, '.');
  return dot != 0 ? static_cast<size_t>(dot - name) : std::strlen(name);
}
}

// ---- TexPackFile @ ---- (原库无构造符号, 内联)
TexPackFile::TexPackFile() : mVersion(0) {}

// ---- findElement @ 00f4e824
// 去掉扩展名后在红黑树中查找, 命中返回节点第 5 字(索引), 未命中返回 0.
// orig: 0x00f4e824
uint TexPackFile::findElement(char const* name)
{
  if (name == 0) { return 0; }
  std::string key(name, lengthNoExt(name));
  std::map<std::string, uint>::const_iterator it = mElements.find(key);
  return it != mElements.end() ? it->second : 0;
}

// ---- loadXML @ 00f501d8
// 原库: XMLData::loadFile(rootAttrib -> 包名), 遍历 child, 用 attribToInt 填
// x/y/w/h/索引, attribToString 取元素名; 同名节点复用, 新节点附加到树.
// orig: 0x00f501d8
int TexPackFile::loadXML(char const* path)
{
  if (path == 0) { return 0; }
  Ogre::XMLData xml;
  std::string xmlPath(path);
  if (xml.loadFile(xmlPath) == 0) { return 0; }
  const char* slash = std::strrchr(path, '/');
  std::string name = slash != 0 ? slash + 1 : path;
  const size_t dot = name.rfind('.');
  if (dot != std::string::npos) { name.erase(dot); }
  Ogre::XMLNode root = xml.getRootNode();
  const std::string attrib = root.attribToString("name");
  if (!attrib.empty()) { mVersion = 1; }
  for (Ogre::XMLNode child = root.iterateChild(); !child.isNull(); child = root.iterateChild(child)) {
    const int index = child.attribToInt("index");
    const std::string elemName = child.attribToString("name");
    mElements[elemName] = static_cast<uint>(index);
  }
  (void)name;
  return 1;
}
