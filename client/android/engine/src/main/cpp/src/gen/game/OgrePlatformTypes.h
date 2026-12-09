// 平台 JNI 层按值返回的结构体: Ogre.h 与 OgrePlatformJNI.cpp 共用同一份定义.
#ifndef CODEGEN_OGRE_PLATFORM_TYPES_H
#define CODEGEN_OGRE_PLATFORM_TYPES_H

// 原库 getMobileRotateJNI 的返回值: Java 侧 float[4] 的 X/Y/Z/W 四个分量.
struct MobileRotate {
    float x;
    float y;
    float z;
    float w;
};

#endif
