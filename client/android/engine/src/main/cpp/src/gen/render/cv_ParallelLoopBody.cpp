// class: cv::ParallelLoopBody
// 依据: temp/trials/decompile-all/out/cv__ParallelLoopBody.c
//   ~ParallelLoopBody() @ 0x016cc8bc (bx lr) 与 0x016cc8c0 (D0: 调 D1 再 operator delete).
// 原库 _ZTV(0x01bb4108, 20 字节) 三个槽: [0]=0 [1]=0 [2]=__cxa_pure_virtual;
// 重建侧声明了虚析构, 槽 0/1 会写真实指针, 是与原库的已知偏离(同 render16 批次口径).
#include "gen/render/cv_ParallelLoopBody.h"

namespace cv {

ParallelLoopBody::ParallelLoopBody()
{
}

// ---- ~ParallelLoopBody @ 0x016cc8bc ----
ParallelLoopBody::~ParallelLoopBody()
{
}

}  // namespace cv
