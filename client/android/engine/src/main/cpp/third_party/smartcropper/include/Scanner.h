/* SmartCropper 的 边框检测头文件, 内联自 pqpo/SmartCropper (Apache-2.0).
   上游仓库: https://github.com/pqpo/SmartCropper
   上游提交: 5dd82186b54a3b25a2acd2e0a73c777b982a4f08
   上游原路径: smartcropperlib/src/main/cpp/include/Scanner.h
   本地改动见 client/android/third-party/smartcropper/README.md. */

//
// Created by qiulinmin on 8/1/17.
//

#ifndef CROPPER_DOC_SCANNER_H
#define CROPPER_DOC_SCANNER_H

#include <opencv2/opencv.hpp>

namespace scanner{

    class Scanner {
    public:
        int resizeThreshold = 500;

        Scanner(cv::Mat& bitmap, bool canny);
        virtual ~Scanner();
        std::vector<cv::Point> scanPoint();
    private:
        cv::Mat srcBitmap;
        float resizeScale = 1.0f;

        bool canny = true;

        bool isHisEqual = false;

        cv::Mat resizeImage();

        cv::Mat preprocessedImage(cv::Mat &image, int cannyValue, int blurValue);

        cv::Point choosePoint(cv::Point center, std::vector<cv::Point> &points, int type);

        std::vector<cv::Point> selectPoints(std::vector<cv::Point> points);

        std::vector<cv::Point> sortPointClockwise(std::vector<cv::Point> vector);

        long long pointSideLine(cv::Point& lineP1, cv::Point& lineP2, cv::Point& point);
    };

}

#endif //CROPPER_DOC_SCANNER_H
