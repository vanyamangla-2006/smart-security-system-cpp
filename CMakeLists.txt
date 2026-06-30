cmake_minimum_required(VERSION 3.15)

project(SmartSecuritySystem)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenCV REQUIRED)
find_package(dlib REQUIRED)

include_directories(include)

add_executable(
    SmartSecuritySystem

    main.cpp

    src/FaceRecognizer.cpp
    src/ImageCapture.cpp
    src/Trainer.cpp
)

target_link_libraries(
    SmartSecuritySystem

    ${OpenCV_LIBS}
    dlib::dlib
)
