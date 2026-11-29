/* SmartCropper 的 Bitmap 与 cv::Mat 互转头文件, 内联自 pqpo/SmartCropper (Apache-2.0).
   上游仓库: https://github.com/pqpo/SmartCropper
   上游提交: 5dd82186b54a3b25a2acd2e0a73c777b982a4f08
   上游原路径: smartcropperlib/src/main/cpp/include/android_utils.h
   本地改动见 client/android/third-party/smartcropper/README.md. */

//
// Created by qiulinmin on 17-5-15.
//

#ifndef IMG_ANDROID_UTILS_H
#define IMG_ANDROID_UTILS_H

#include <android/bitmap.h>
#include <opencv2/opencv.hpp>

using namespace cv;

void bitmap_to_mat(JNIEnv *env, jobject &srcBitmap, Mat &srcMat);

void mat_to_bitmap(JNIEnv *env, Mat &srcMat, jobject &dstBitmap);

#endif //IMG_ANDROID_UTILS_H
