#include <iostream>
#include <opencv2/opencv.hpp>
// #include <drogon/drogon.h>   // Nếu muốn dùng HTTP server
// #include <SDL.h>             // Nếu muốn dùng SDL

int main() {
    std::cout << "=== OpenCV Camera Test ===\n";

    cv::VideoCapture cap(0); // 0 = webcam mặc định
    if (!cap.isOpened()) {
        std::cout << "Khong mo duoc camera!" << std::endl;
        return -1;
    }

    cv::Mat frame;
    while (true) {
        cap >> frame;
        if (frame.empty()) break;

        cv::imshow("Camera", frame);

        // Nhấn ESC để thoát
        if (cv::waitKey(1) == 27) break;
    }

    cap.release();
    cv::destroyAllWindows();

    std::cout << "Camera da dong.\n";
    return 0;
}