/* Ogre::Vector3 的最小落地版本.
 * 依据: 原库符号表只有该类型的 RTTI/内联使用, 没有独立导出的成员函数; 本批(AUDIO-01)只
 *       需要三轴存取与构造, 完整运算(点乘/叉乘/矩阵变换)属渲染批次, 届时在本文件上扩写,
 *       不要另建同名类型. */
#ifndef ENGINE_OGRE_CORE_OGREVECTOR3_H
#define ENGINE_OGRE_CORE_OGREVECTOR3_H

#include <cmath>

namespace Ogre {

class Vector3 {
public:
    Vector3() : x(0.0f), y(0.0f), z(0.0f) {}
    Vector3(float aX, float aY, float aZ) : x(aX), y(aY), z(aZ) {}

    void setXYZ(float aX, float aY, float aZ) { x = aX; y = aY; z = aZ; }

    float length() const { return std::sqrt(x * x + y * y + z * z); }

    float x;
    float y;
    float z;
};

}  /* namespace Ogre */

#endif
