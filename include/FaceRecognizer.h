#ifndef FACERECOGNIZER_H
#define FACERECOGNIZER_H

#include <opencv2/opencv.hpp>
#include <string>
#include <vector>

class FaceRecognizer
{
private:
    cv::CascadeClassifier faceDetector;
    std::vector<std::string> knownNames;

public:

    FaceRecognizer();
    bool loadModels();
    void loadEncodings(const std::string& fileName);
    void recognize(cv::Mat& frame);
};
#endif
