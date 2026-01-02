cmake_minimum_required(VERSION 3.16)

project(TCmeet_qc VERSION 0.1 LANGUAGES CXX)

set(CMAKE_AUTOUIC ON)
set(CMAKE_AUTOMOC ON)
set(CMAKE_AUTORCC ON)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(QT NAMES Qt6 Qt5 REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core Widgets)
find_package(Qt${QT_VERSION_MAJOR} REQUIRED COMPONENTS Core)

# 先收集dialog文件夹里的所有.h/.cpp/.ui文件
file(GLOB DIALOG_FILES
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/dialog__/*.h
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/dialog__/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/dialog__/*.ui
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/*.ui
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/*.h
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool/*.cpp
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool/*.ui
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool/*.h
)

# 把收集到的文件加入PROJECT_SOURCES
set(PROJECT_SOURCES
        main.cpp
        ${DIALOG_FILES}  # 这里用变量代替单独写文件
        global.h
)

if(${QT_VERSION_MAJOR} GREATER_EQUAL 6)
    qt_add_executable(TCmeet_qc
        MANUAL_FINALIZATION
        ${PROJECT_SOURCES}
        res/image_dialog/default/login_guide_btn_setting.png res/image_dialog/default/login_guide_logo.png res/image_dialog/default/login_guide_phone.png res/image_dialog/default/login_guide_sso.png res/image_dialog/default/login_guide_sso_voov.png res/image_dialog/default/login_guide_wechat_white.png res/image_dialog/default/login_guide_wework.png
        res/image_dialog/havour/login_guide_btn_setting_hover.png res/image_dialog/havour/social_list_close.png

        ui/dialog__/dialogmessage.h ui/dialog__/dialogmessage.cpp ui/dialog__/dialogmessage.ui
        global.h
        ui/dialog__/dialogmainwindow.h ui/dialog__/dialogmainwindow.cpp ui/dialog__/dialogmainwindow.ui
        res/image_dialog/default/history_meeting_right_icon.png
        ui/mainwidget__/mainwindow.h ui/mainwidget__/mainwindow.cpp ui/mainwidget__/mainwindow.ui
        ui/mainwidget__/meetwidget.h ui/mainwidget__/meetwidget.cpp ui/mainwidget__/meetwidget.ui
        res/image_widget/anumal/1.png res/image_widget/anumal/2.png res/image_widget/anumal/3.png res/image_widget/anumal/4.png res/image_widget/anumal/5.png res/image_widget/anumal/6.png res/image_widget/anumal/7.png res/image_widget/anumal/8.png res/image_widget/anumal/9.png res/image_widget/anumal/10.png res/image_widget/anumal/11.png res/image_widget/anumal/12.png res/image_widget/anumal/13.png res/image_widget/anumal/14.png res/image_widget/anumal/15.png res/image_widget/anumal/16.png res/image_widget/anumal/17.png res/image_widget/anumal/18.png res/image_widget/anumal/19.png res/image_widget/anumal/20.png res/image_widget/anumal/21.png res/image_widget/anumal/22.png res/image_widget/anumal/23.png res/image_widget/anumal/24.png res/image_widget/anumal/25.png res/image_widget/anumal/26.png
        ui/mainwidget__/toongwidget.h ui/mainwidget__/toongwidget.cpp ui/mainwidget__/toongwidget.ui
        ui/mainwidget__/luzhiwidget.h ui/mainwidget__/luzhiwidget.cpp ui/mainwidget__/luzhiwidget.ui
        ui/mainwidget__/userimagewidget.h ui/mainwidget__/userimagewidget.cpp ui/mainwidget__/userimagewidget.ui
        ui/mainwidget__/joinmeetdialog.h ui/mainwidget__/joinmeetdialog.cpp
        ui/mainwidget__/tool/setting.h ui/mainwidget__/tool/setting.cpp ui/mainwidget__/tool/setting.ui
        ui/mainwidget__/tool/settings/setting_normal.h ui/mainwidget__/tool/settings/setting_normal.cpp
        ui/mainwidget__/tool/settings/setting_video.h ui/mainwidget__/tool/settings/setting_video.cpp
        ui/mainwidget__/tool/settings/setting_yinping.h ui/mainwidget__/tool/settings/setting_yinping.cpp
        ui/mainwidget__/tool/settings/setting_xunibackground.h ui/mainwidget__/tool/settings/setting_xunibackground.cpp
        ui/mainwidget__/tool/settings/setting_textscreen.h ui/mainwidget__/tool/settings/setting_textscreen.cpp
        ui/mainwidget__/tool/settings/setting_userbody.h ui/mainwidget__/tool/settings/setting_userbody.cpp
        ui/mainwidget__/tool/settings/setting_web.h ui/mainwidget__/tool/settings/setting_web.cpp
        ui/mainwidget__/tool/settings/setting_delate.h ui/mainwidget__/tool/settings/setting_delate.cpp
        ui/mainwidget__/tool/settings/setting_quickcut.h ui/mainwidget__/tool/settings/setting_quickcut.cpp
        ui/mainwidget__/tool/settings/setting_aboutmy.h ui/mainwidget__/tool/settings/setting_aboutmy.cpp
        ui/mainwidget__/tool/settings/settings_global.h
        ui/mainwidget__/tool/settings/Video/agoraconfig.cpp ui/mainwidget__/tool/settings/Video/agoraconfig.h ui/mainwidget__/tool/settings/Video/CAgoraObject.cpp ui/mainwidget__/tool/settings/Video/CAgoraObject.h
        ui/mainwidget__/tool/settings/Video/videowidget.h ui/mainwidget__/tool/settings/Video/videowidget.cpp
        ui/mainwidget__/tool/settings/setting_luzhi.h ui/mainwidget__/tool/settings/setting_luzhi.cpp





    )
# Define target properties for Android with Qt 6 as:
#    set_property(TARGET TCmeet_qc APPEND PROPERTY QT_ANDROID_PACKAGE_SOURCE_DIR
#                 ${CMAKE_CURRENT_SOURCE_DIR}/android)
# For more information, see https://doc.qt.io/qt-6/qt-add-executable.html#target-creation
else()
    if(ANDROID)
        add_library(TCmeet_qc SHARED
            ${PROJECT_SOURCES}
        )
# Define properties for Android with Qt 5 after find_package() calls as:
#    set(ANDROID_PACKAGE_SOURCE_DIR "${CMAKE_CURRENT_SOURCE_DIR}/android")
    else()
        add_executable(TCmeet_qc
            ${PROJECT_SOURCES}
        )
    endif()
endif()



# 添加Agora SDK库文件路径
target_link_directories(TCmeet_qc
  PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool/settings/Video/sdk/x86_64
)



# target_link_libraries(TCmeet_qc PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)
target_link_libraries(TCmeet_qc PRIVATE Qt${QT_VERSION_MAJOR}::Core Qt${QT_VERSION_MAJOR}::Widgets
        agora_rtc_sdk.dll.lib
)
# target_link_libraries(TCmeet_qc PRIVATE Qt${QT_VERSION_MAJOR}::Core)





# 添加ui/dialog__目录到头文件搜索路径//去掉ui/dialog__前缀
target_include_directories(TCmeet_qc
  PRIVATE
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/dialog__
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool
    ${CMAKE_CURRENT_SOURCE_DIR}/ui/mainwidget__/tool/settings/Video/sdk/high_level_api/include
)

# Qt for iOS sets MACOSX_BUNDLE_GUI_IDENTIFIER automatically since Qt 6.1.
# If you are developing for iOS or macOS you should consider setting an
# explicit, fixed bundle identifier manually though.
if(${QT_VERSION} VERSION_LESS 6.1.0)
  set(BUNDLE_ID_OPTION MACOSX_BUNDLE_GUI_IDENTIFIER com.example.TCmeet_qc)
endif()
set_target_properties(TCmeet_qc PROPERTIES
    ${BUNDLE_ID_OPTION}
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS TCmeet_qc
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)

if(QT_VERSION_MAJOR EQUAL 6)
    qt_finalize_executable(TCmeet_qc)
endif()
