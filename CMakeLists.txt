cmake_minimum_required(VERSION 3.19)
project(FileServer LANGUAGES CXX)
set(OpenCV_DIR "D:/BaiduNetdiskDownload/opencv-4.x/build/install/x64/vc17/lib")
find_package(Qt6 6.5 REQUIRED COMPONENTS Core Widgets Network Multimedia MultimediaWidgets)
find_package(OpenCV REQUIRED)

qt_standard_project_setup()

qt_add_executable(FileServer
    WIN32 MACOSX_BUNDLE
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    const.h
    MyVideoCapture.h MyVideoCapture.cpp
    myfileinfo.h myfileinfo.cpp
    tcpserver.h tcpserver.cpp
    fileserver.h fileserver.cpp
    style.qrc
)

target_link_libraries(FileServer
    PRIVATE
        Qt::Core
        Qt::Widgets
        Qt::Network
        Qt::Multimedia
        Qt::MultimediaWidgets
)
# 链接 OpenCV 库
target_link_libraries(FileServer
    PRIVATE
        ${OpenCV_LIBS}
)

# 添加 OpenCV 头文件路径
target_include_directories(FileServer
    PRIVATE
        ${OpenCV_INCLUDE_DIRS}
)

include(GNUInstallDirs)

install(TARGETS FileServer
    BUNDLE  DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
)

qt_generate_deploy_app_script(
    TARGET FileServer
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
