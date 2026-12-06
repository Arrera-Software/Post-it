cmake_minimum_required(VERSION 3.16)
project(arrera_postit VERSION 1.0 LANGUAGES C CXX)

include(GNUInstallDirs)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

set(CMAKE_INCLUDE_CURRENT_DIR ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTORCC ON)

if(EXISTS "${CMAKE_CURRENT_SOURCE_DIR}/../Arrera_qt/CMakeLists.txt")
    add_subdirectory("${CMAKE_CURRENT_SOURCE_DIR}/../Arrera_qt" "${CMAKE_CURRENT_BINARY_DIR}/arrera_qt_build")
else()
    include(FetchContent)

    FetchContent_Declare(
        arrera_qt
        GIT_REPOSITORY https://github.com/Arrera-Librairy/Arrera_qt.git
        GIT_TAG v1.0.1
    )
    FetchContent_MakeAvailable(arrera_qt)
endif()

find_package(Qt6 REQUIRED COMPONENTS Core Gui Widgets Network WebSockets)

qt_standard_project_setup()

qt_add_executable(arrera_postit WIN32 MACOSX_BUNDLE
    main.cpp
    resource.qrc
    gui/postit/postitgui.cpp
    gui/postit/postitgui.h
    gui/postit/postitgui.ui
    librairy/cdetectionos.cpp
    librairy/cdetectionos.h
    librairy/csetting.cpp
    librairy/csetting.h
    librairy/csocketclient.cpp
    librairy/csocketclient.h
    updater/ctigerdemon.cpp
    updater/ctigerdemon.h
)

target_link_libraries(arrera_postit PRIVATE
    Qt::Core
    Qt::Gui
    Qt::Widgets
    Qt::Network
    Qt::WebSockets
    Arrera::Qt
)

install(TARGETS arrera_postit
    BUNDLE DESTINATION .
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

qt_generate_deploy_app_script(
    TARGET arrera_postit
    OUTPUT_SCRIPT deploy_script
    NO_UNSUPPORTED_PLATFORM_ERROR
)
install(SCRIPT ${deploy_script})
