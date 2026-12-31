#include "ogre/core/OgreTinyXml.h"

#include <cctype>
#include <cstdio>
#include <cstdlib>
#include <cstring>

namespace tinyxml2 {

namespace {

const char* const kErrorNames[] = {
    "XML_SUCCESS",
    "XML_NO_ATTRIBUTE",
    "XML_WRONG_ATTRIBUTE_TYPE",
    "XML_ERROR_FILE_NOT_FOUND",
    "XML_ERROR_FILE_COULD_NOT_BE_OPENED",
    "XML_ERROR_FILE_READ_ERROR",
    "XML_ERROR_PARSING_ELEMENT",
    "XML_ERROR_PARSING_ATTRIBUTE",
    "XML_ERROR_PARSING_TEXT",
    "XML_ERROR_PARSING_CDATA",
    "XML_ERROR_PARSING_COMMENT",
    "XML_ERROR_PARSING_DECLARATION",
    "XML_ERROR_EMPTY_DOCUMENT",
    "XML_ERROR_MISMATCHED_ELEMENT",
    "XML_ERROR_PARSING"
};

bool isSpace(char c)
{
    return c == ' ' || c == '\t' || c == '\r' || c == '\n';
}

std::string trim(const std::string& text)
{
    size_t first = 0;
    while (first < text.size() && isSpace(text[first])) {
        ++first;
    }
    size_t last = text.size();
    while (last > first && isSpace(text[last - 1])) {
        --last;
    }
    return text.substr(first, last - first);
}

/* 严格整数: 允许前后空白与符号, 其余字符一律判类型不符(tinyxml2 同口径). */
bool parseStrictInt(const char* text, int* value)
{
    if (text == 0 || value == 0) {
        return false;
    }
    const char* p = text;
    while (*p != '\0' && isSpace(*p)) {
        ++p;
    }
    bool negative = false;
    if (*p == '+' || *p == '-') {
        negative = (*p == '-');
        ++p;
    }
    if (*p < '0' || *p > '9') {
        return false;
    }
    long long result = 0;
    while (*p >= '0' && *p <= '9') {
        result = result * 10 + (*p - '0');
        ++p;
    }
    while (*p != '\0' && isSpace(*p)) {
        ++p;
    }
    if (*p != '\0') {
        return false;
    }
    *value = (int)(negative ? -result : result);
    return true;
}

bool parseFloat(const char* text, float* value)
{
    if (text == 0 || value == 0) {
        return false;
    }
    const std::string body = trim(text);
    if (body.empty()) {
        return false;
    }
    char* endPointer = 0;
    const double parsed = strtod(body.c_str(), &endPointer);
    if (endPointer == 0 || *endPointer != '\0') {
        return false;
    }
    *value = (float)parsed;
    return true;
}

std::string encodeEntities(const std::string& text)
{
    std::string out;
    out.reserve(text.size());
    for (size_t i = 0; i < text.size(); ++i) {
        switch (text[i]) {
        case '&': out += "&amp;"; break;
        case '<': out += "&lt;"; break;
        case '>': out += "&gt;"; break;
        case '"': out += "&quot;"; break;
        default: out += text[i]; break;
        }
    }
    return out;
}

void decodeEntities(const std::string& text, std::string& out)
{
    out.clear();
    out.reserve(text.size());
    for (size_t i = 0; i < text.size(); ++i) {
        if (text[i] != '&') {
            out += text[i];
            continue;
        }
        const size_t semicolon = text.find(';', i + 1);
        if (semicolon == std::string::npos || semicolon - i > 10) {
            out += text[i];
            continue;
        }
        const std::string entity = text.substr(i + 1, semicolon - i - 1);
        if (entity == "amp") {
            out += '&';
        } else if (entity == "lt") {
            out += '<';
        } else if (entity == "gt") {
            out += '>';
        } else if (entity == "quot") {
            out += '"';
        } else if (entity == "apos") {
            out += '\'';
        } else if (!entity.empty() && entity[0] == '#') {
            const bool hex = entity.size() > 1 && (entity[1] == 'x' || entity[1] == 'X');
            const long code = strtol(entity.c_str() + (hex ? 2 : 1), 0, hex ? 16 : 10);
            if (code > 0 && code < 0x80) {
                out += (char)code;
            } else {
                out += text[i];
                continue;
            }
        } else {
            out += text[i];
            continue;
        }
        i = semicolon;
    }
}

/* ---- 递归下降解析器 ---- */
class Parser {
public:
    Parser(XMLDocument* document, const char* text, size_t bytes)
        : mDocument(document), mCursor(text), mEnd(text + bytes), mError(XML_SUCCESS)
    {
    }

    int run();

private:
    bool startsWith(const char* token) const
    {
        const size_t length = strlen(token);
        return (size_t)(mEnd - mCursor) >= length && memcmp(mCursor, token, length) == 0;
    }

    void skipTo(const char* token)
    {
        const size_t length = strlen(token);
        while (mCursor + length <= mEnd) {
            if (memcmp(mCursor, token, length) == 0) {
                mCursor += length;
                return;
            }
            ++mCursor;
        }
        mCursor = mEnd;
    }

    bool parseName(std::string& name)
    {
        name.clear();
        while (mCursor < mEnd && (isalnum((unsigned char)*mCursor) || *mCursor == '_'
                                  || *mCursor == ':' || *mCursor == '-'
                                  || *mCursor == '.')) {
            name += *mCursor;
            ++mCursor;
        }
        return !name.empty();
    }

    void skipSpaces()
    {
        while (mCursor < mEnd && isSpace(*mCursor)) {
            ++mCursor;
        }
    }

    bool parseAttributes(XMLNode* element);
    bool parseElement();
    bool parseText();
    void addText(const std::string& raw);

    XMLDocument* mDocument;
    const char* mCursor;
    const char* mEnd;
    int mError;
    std::vector<XMLNode*> mStack;
};

void Parser::addText(const std::string& raw)
{
    if (raw.empty()) {
        return;
    }
    if (mDocument->mWhitespaceMode != 0) {
        /* COLLAPSE_WHITESPACE: 仅保留非空白文本. */
        const std::string body = trim(raw);
        if (body.empty()) {
            return;
        }
        XMLNode* node = mDocument->NewText(body.c_str());
        if (node != 0) {
            mStack.back()->InsertEndChild(node);
        }
        return;
    }
    std::string decoded;
    if (mDocument->mProcessEntities) {
        decodeEntities(raw, decoded);
    } else {
        decoded = raw;
    }
    XMLNode* node = mDocument->NewText(decoded.c_str());
    if (node != 0) {
        mStack.back()->InsertEndChild(node);
    }
}

bool Parser::parseAttributes(XMLNode* element)
{
    while (mCursor < mEnd) {
        skipSpaces();
        if (mCursor >= mEnd) {
            mError = XML_ERROR_PARSING_ATTRIBUTE;
            return false;
        }
        if (*mCursor == '>' || (*mCursor == '/' && mCursor + 1 < mEnd && mCursor[1] == '>')) {
            return true;
        }
        std::string name;
        if (!parseName(name)) {
            mError = XML_ERROR_PARSING_ATTRIBUTE;
            return false;
        }
        skipSpaces();
        if (mCursor >= mEnd || *mCursor != '=') {
            mError = XML_ERROR_PARSING_ATTRIBUTE;
            return false;
        }
        ++mCursor;
        skipSpaces();
        if (mCursor >= mEnd || (*mCursor != '"' && *mCursor != '\'')) {
            mError = XML_ERROR_PARSING_ATTRIBUTE;
            return false;
        }
        const char quote = *mCursor;
        ++mCursor;
        const char* valueBegin = mCursor;
        while (mCursor < mEnd && *mCursor != quote) {
            ++mCursor;
        }
        if (mCursor >= mEnd) {
            mError = XML_ERROR_PARSING_ATTRIBUTE;
            return false;
        }
        const std::string rawValue(valueBegin, (size_t)(mCursor - valueBegin));
        ++mCursor;
        std::string value;
        if (mDocument->mProcessEntities) {
            decodeEntities(rawValue, value);
        } else {
            value = rawValue;
        }
        element->mAttributes.push_back(XMLAttribute(name.c_str(), value.c_str()));
    }
    mError = XML_ERROR_PARSING_ATTRIBUTE;
    return false;
}

bool Parser::parseElement()
{
    /* 进入时 mCursor 指向 '<' 之后的字符 */
    std::string name;
    if (!parseName(name)) {
        mError = XML_ERROR_PARSING_ELEMENT;
        return false;
    }
    XMLElement* element = mDocument->NewElement(name.c_str());
    if (element == 0) {
        mError = XML_ERROR_PARSING_ELEMENT;
        return false;
    }
    if (!parseAttributes(element)) {
        return false;
    }
    const bool selfClosing = (*mCursor == '/');
    if (selfClosing) {
        mCursor += 2;  /* "/>" */
        mStack.back()->InsertEndChild(element);
        return true;
    }
    ++mCursor;  /* '>' */
    mStack.back()->InsertEndChild(element);
    mStack.push_back(element);

    while (mCursor < mEnd) {
        if (*mCursor == '<') {
            if (startsWith("</")) {
                mCursor += 2;
                std::string closing;
                if (!parseName(closing)) {
                    mError = XML_ERROR_PARSING_ELEMENT;
                    return false;
                }
                skipSpaces();
                if (mCursor >= mEnd || *mCursor != '>') {
                    mError = XML_ERROR_PARSING_ELEMENT;
                    return false;
                }
                ++mCursor;
                if (closing != name) {
                    mError = XML_ERROR_MISMATCHED_ELEMENT;
                    return false;
                }
                mStack.pop_back();
                return true;
            }
            if (startsWith("<!--")) {
                mCursor += 4;
                skipTo("-->");
                continue;
            }
            if (startsWith("<![CDATA[")) {
                mCursor += 9;
                const char* begin = mCursor;
                skipTo("]]>");
                const char* end = (mCursor - 3 >= begin) ? mCursor - 3 : begin;
                XMLNode* text = mDocument->NewText(std::string(begin, (size_t)(end - begin)).c_str());
                if (text != 0) {
                    mStack.back()->InsertEndChild(text);
                }
                continue;
            }
            if (startsWith("<?")) {
                mCursor += 2;
                skipTo("?>");
                continue;
            }
            if (startsWith("<!")) {
                skipTo(">");
                continue;
            }
            ++mCursor;
            if (!parseElement()) {
                return false;
            }
            continue;
        }
        const char* begin = mCursor;
        while (mCursor < mEnd && *mCursor != '<') {
            ++mCursor;
        }
        addText(std::string(begin, (size_t)(mCursor - begin)));
    }
    mError = XML_ERROR_PARSING_ELEMENT;
    return false;
}

int Parser::run()
{
    mStack.push_back(mDocument);
    /* 跳过 BOM */
    if ((size_t)(mEnd - mCursor) >= 3 && (unsigned char)mCursor[0] == 0xef
        && (unsigned char)mCursor[1] == 0xbb && (unsigned char)mCursor[2] == 0xbf) {
        mCursor += 3;
    }
    while (mCursor < mEnd) {
        if (*mCursor == '<') {
            if (startsWith("<!--")) {
                mCursor += 4;
                skipTo("-->");
                continue;
            }
            if (startsWith("<?")) {
                mCursor += 2;
                const char* begin = mCursor;
                skipTo("?>");
                XMLNode* declaration = new XMLNode(XMLNode::DECLARATION);
                declaration->SetDocument(mDocument);
                const char* end = (mCursor - 2 >= begin) ? mCursor - 2 : begin;
                declaration->SetValue(std::string(begin, (size_t)(end - begin)).c_str());
                mDocument->InsertEndChild(declaration);
                continue;
            }
            if (startsWith("<!")) {
                skipTo(">");
                continue;
            }
            ++mCursor;
            if (!parseElement()) {
                return mError;
            }
            continue;
        }
        const char* begin = mCursor;
        while (mCursor < mEnd && *mCursor != '<') {
            ++mCursor;
        }
        const std::string body = trim(std::string(begin, (size_t)(mCursor - begin)));
        if (!body.empty()) {
            addText(body);
        }
    }
    if (mDocument->FirstChildElement() == 0) {
        mError = XML_ERROR_EMPTY_DOCUMENT;
        return mError;
    }
    return XML_SUCCESS;
}

/* ---- 输出 ---- */
void printNode(const XMLNode* node, std::string& out, int depth, bool compact)
{
    const std::string indent = compact ? std::string() : std::string((size_t)depth * 4, ' ');
    switch (node->Type()) {
    case XMLNode::DOCUMENT:
        for (const XMLNode* child = node->FirstChild(); child != 0; child = child->NextSibling()) {
            printNode(child, out, depth, compact);
        }
        return;
    case XMLNode::DECLARATION:
        out += "<?";
        out += node->Value();
        out += "?>";
        if (!compact) {
            out += "\n";
        }
        return;
    case XMLNode::COMMENT:
        out += indent + "<!--";
        out += node->Value();
        out += "-->";
        if (!compact) {
            out += "\n";
        }
        return;
    case XMLNode::TEXT:
        out += encodeEntities(node->Value());
        return;
    default:
        break;
    }

    out += indent + "<" + node->Value();
    for (size_t i = 0; i < node->mAttributes.size(); ++i) {
        out += " ";
        out += node->mAttributes[i].mName;
        out += "=\"";
        out += encodeEntities(node->mAttributes[i].mValue);
        out += "\"";
    }

    bool onlyText = node->FirstChild() != 0;
    for (const XMLNode* child = node->FirstChild(); child != 0; child = child->NextSibling()) {
        if (child->Type() != XMLNode::TEXT) {
            onlyText = false;
            break;
        }
    }
    if (node->FirstChild() == 0) {
        out += compact ? "/>" : "/>\n";
        return;
    }
    out += ">";
    if (onlyText) {
        out += encodeEntities(node->FirstChild()->Value());
    } else {
        if (!compact) {
            out += "\n";
        }
        for (const XMLNode* child = node->FirstChild(); child != 0; child = child->NextSibling()) {
            printNode(child, out, depth + 1, compact);
        }
        out += indent;
    }
    out += "</";
    out += node->Value();
    out += ">";
    if (!compact) {
        out += "\n";
    }
}

}  /* namespace */

/* ============================ XMLAttribute ============================ */

int XMLAttribute::QueryIntValue(int* value) const
{
    if (parseStrictInt(mValue.c_str(), value)) {
        return XML_SUCCESS;
    }
    return XML_WRONG_ATTRIBUTE_TYPE;
}

int XMLAttribute::QueryFloatValue(float* value) const
{
    if (parseFloat(mValue.c_str(), value)) {
        return XML_SUCCESS;
    }
    return XML_WRONG_ATTRIBUTE_TYPE;
}

void XMLAttribute::SetAttribute(int value)
{
    char text[32];
    snprintf(text, sizeof(text), "%d", value);
    mValue = text;
}

void XMLAttribute::SetAttribute(unsigned value)
{
    char text[32];
    snprintf(text, sizeof(text), "%u", value);
    mValue = text;
}

void XMLAttribute::SetAttribute(long long value)
{
    char text[32];
    snprintf(text, sizeof(text), "%lld", value);
    mValue = text;
}

void XMLAttribute::SetAttribute(bool value)
{
    mValue = value ? "true" : "false";
}

void XMLAttribute::SetAttribute(float value)
{
    char text[32];
    snprintf(text, sizeof(text), "%g", static_cast<double>(value));
    mValue = text;
}

void XMLAttribute::SetAttribute(double value)
{
    char text[32];
    snprintf(text, sizeof(text), "%g", value);
    mValue = text;
}

void XMLAttribute::SetAttribute(const char* value)
{
    mValue = value == 0 ? "" : value;
}

/* ============================== XMLNode ============================== */

XMLNode::XMLNode(NodeType type)
    : mType(type), mDocument(0), mParent(0), mFirstChild(0), mLastChild(0), mPrev(0), mNext(0)
{
}

XMLNode::~XMLNode()
{
    DeleteChildren();
}

XMLNode* XMLNode::ShallowClone(XMLDocument* document) const
{
    XMLNode* clone = new XMLNode(mType);
    clone->mValue = mValue;
    clone->mAttributes = mAttributes;
    clone->SetDocument(document);
    return clone;
}

XMLNode* XMLNode::FirstChildElement(const char* name) const
{
    for (XMLNode* child = mFirstChild; child != 0; child = child->mNext) {
        if (child->mType != ELEMENT) {
            continue;
        }
        if (name == 0 || child->mValue == name) {
            return child;
        }
    }
    return 0;
}

XMLNode* XMLNode::NextSiblingElement(const char* name) const
{
    for (XMLNode* sibling = mNext; sibling != 0; sibling = sibling->mNext) {
        if (sibling->mType != ELEMENT) {
            continue;
        }
        if (name == 0 || sibling->mValue == name) {
            return sibling;
        }
    }
    return 0;
}

const char* XMLNode::GetText() const
{
    for (const XMLNode* child = mFirstChild; child != 0; child = child->mNext) {
        if (child->mType == TEXT) {
            return child->Value();
        }
    }
    return 0;
}

const char* XMLNode::Attribute(const char* name) const
{
    const XMLAttribute* found = FindAttribute(name);
    return found == 0 ? 0 : found->Value();
}

XMLAttribute* XMLNode::FindAttribute(const char* name)
{
    if (name == 0) {
        return 0;
    }
    for (size_t i = 0; i < mAttributes.size(); ++i) {
        if (mAttributes[i].mName == name) {
            return &mAttributes[i];
        }
    }
    return 0;
}

const XMLAttribute* XMLNode::FindAttribute(const char* name) const
{
    if (name == 0) {
        return 0;
    }
    for (size_t i = 0; i < mAttributes.size(); ++i) {
        if (mAttributes[i].mName == name) {
            return &mAttributes[i];
        }
    }
    return 0;
}

XMLAttribute* XMLNode::FindOrCreateAttribute(const char* name)
{
    XMLAttribute* found = FindAttribute(name);
    if (found != 0) {
        return found;
    }
    mAttributes.push_back(XMLAttribute(name == 0 ? "" : name, ""));
    return &mAttributes[mAttributes.size() - 1];
}

XMLNode* XMLNode::InsertEndChild(XMLNode* child)
{
    if (child == 0) {
        return 0;
    }
    child->mParent = this;
    child->mPrev = mLastChild;
    child->mNext = 0;
    if (mLastChild != 0) {
        mLastChild->mNext = child;
    } else {
        mFirstChild = child;
    }
    mLastChild = child;
    return child;
}

void XMLNode::DeleteChild(XMLNode* child)
{
    if (child == 0) {
        return;
    }
    for (XMLNode* current = mFirstChild; current != 0; current = current->mNext) {
        if (current != child) {
            continue;
        }
        if (current->mPrev != 0) {
            current->mPrev->mNext = current->mNext;
        } else {
            mFirstChild = current->mNext;
        }
        if (current->mNext != 0) {
            current->mNext->mPrev = current->mPrev;
        } else {
            mLastChild = current->mPrev;
        }
        delete current;
        return;
    }
}

void XMLNode::DeleteChildren()
{
    XMLNode* child = mFirstChild;
    while (child != 0) {
        XMLNode* next = child->mNext;
        delete child;
        child = next;
    }
    mFirstChild = 0;
    mLastChild = 0;
}

/* ============================ XMLDocument ============================ */

XMLDocument::XMLDocument(bool processEntities, int whitespaceMode)
    : XMLNode(DOCUMENT), mProcessEntities(processEntities), mWhitespaceMode(whitespaceMode),
      mError(XML_SUCCESS)
{
    mDocument = this;
}

XMLDocument::~XMLDocument()
{
}

int XMLDocument::Parse(const char* xml, size_t byteCount)
{
    DeleteChildren();
    mError = XML_SUCCESS;
    mErrorText.clear();
    if (xml == 0) {
        mError = XML_ERROR_EMPTY_DOCUMENT;
        return mError;
    }
    Parser parser(this, xml, byteCount);
    mError = parser.run();
    if (mError != XML_SUCCESS) {
        mErrorText = ErrorName();
    }
    return mError;
}

int XMLDocument::LoadFile(const char* fileName)
{
    DeleteChildren();
    mError = XML_SUCCESS;
    mErrorText.clear();
    FILE* file = fopen(fileName, "rb");
    if (file == 0) {
        mError = XML_ERROR_FILE_NOT_FOUND;
        mErrorText = ErrorName();
        return mError;
    }
    std::string content;
    char chunk[4096];
    size_t got = 0;
    while ((got = fread(chunk, 1, sizeof(chunk), file)) > 0) {
        content.append(chunk, got);
    }
    fclose(file);
    return Parse(content.data(), content.size());
}

int XMLDocument::SaveFile(const char* fileName, bool compact)
{
    std::string out;
    printNode(this, out, 0, compact);
    FILE* file = fopen(fileName, "wb");
    if (file == 0) {
        mError = XML_ERROR_FILE_COULD_NOT_BE_OPENED;
        return mError;
    }
    const size_t written = out.empty() ? 0 : fwrite(out.data(), 1, out.size(), file);
    fclose(file);
    if (written != out.size()) {
        mError = XML_ERROR_FILE_READ_ERROR;
        return mError;
    }
    mError = XML_SUCCESS;
    return mError;
}

const char* XMLDocument::ErrorName() const
{
    const int index = mError;
    if (index < 0 || index >= (int)(sizeof(kErrorNames) / sizeof(kErrorNames[0]))) {
        return "XML_ERROR_PARSING";
    }
    return kErrorNames[index];
}

XMLElement* XMLDocument::NewElement(const char* name)
{
    XMLNode* element = new XMLNode(ELEMENT);
    element->SetValue(name);
    element->SetDocument(this);
    return element;
}

XMLNode* XMLDocument::NewText(const char* text)
{
    XMLNode* node = new XMLNode(TEXT);
    node->SetValue(text);
    node->SetDocument(this);
    return node;
}

XMLElement* XMLDocument::RootElement() const
{
    return FirstChildElement();
}

XMLNode* XMLDocument::ShallowClone(XMLDocument* document) const
{
    XMLNode* clone = new XMLNode(DOCUMENT);
    clone->SetDocument(document == 0 ? const_cast<XMLDocument*>(this) : document);
    return clone;
}

}  /* namespace tinyxml2 */
