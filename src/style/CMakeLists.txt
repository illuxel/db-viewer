

set( ASSETS_ICONS

    assets/icons/shared/icon_close.png
    assets/icons/shared/icon_restore.png

    assets/icons/framelesswindow/icon_window_maximize.png
    assets/icons/framelesswindow/icon_window_minimize.png

    assets/icons/darkstyle/icon_branch_closed.png
    assets/icons/darkstyle/icon_branch_end.png
    assets/icons/darkstyle/icon_branch_more.png
    assets/icons/darkstyle/icon_branch_open.png
    assets/icons/darkstyle/icon_checkbox_checked_disabled.png
    assets/icons/darkstyle/icon_checkbox_checked_pressed.png
    assets/icons/darkstyle/icon_checkbox_checked.png
    assets/icons/darkstyle/icon_checkbox_indeterminate_disabled.png
    assets/icons/darkstyle/icon_checkbox_indeterminate_pressed.png
    assets/icons/darkstyle/icon_checkbox_indeterminate.png
    assets/icons/darkstyle/icon_checkbox_unchecked_disabled.png
    assets/icons/darkstyle/icon_checkbox_unchecked_pressed.png
    assets/icons/darkstyle/icon_checkbox_unchecked.png
    assets/icons/darkstyle/icon_radiobutton_checked_disabled.png
    assets/icons/darkstyle/icon_radiobutton_checked_pressed.png
    assets/icons/darkstyle/icon_radiobutton_checked.png
    assets/icons/darkstyle/icon_radiobutton_unchecked_disabled.png
    assets/icons/darkstyle/icon_radiobutton_unchecked_pressed.png
    assets/icons/darkstyle/icon_radiobutton_unchecked.png
    assets/icons/darkstyle/icon_undock.png
    assets/icons/darkstyle/icon_vline.png
)
set( ASSETS_STYLES assets/style/darkstyle.qss )

set( UI ui/widget/FramelessWindow.ui )

set( INCLUDES

    include/ui/style/DarkStyle.hpp

    include/ui/widget/ExpandLineEdit.hpp
    include/ui/widget/FramelessWindow.hpp
    include/ui/widget/WindowDragger.hpp
)

set( SOURCES

    ${INCLUDES}

    src/style/DarkStyle.cpp

    src/widget/ExpandLineEdit.cpp
    src/widget/FramelessWindow.cpp
    src/widget/WindowDragger.cpp
)

qt_add_library( Viewer.Style STATIC ${SOURCES} )
qt_add_ui( Viewer.Style SOURCES ${UI} )

qt_add_resources( Viewer.Style "style_icons" BASE "assets/icons" FILES ${ASSETS_ICONS} )
qt_add_resources( Viewer.Style "style_configs" BASE "assets" FILES ${ASSETS_STYLES} )

target_link_libraries( Viewer.Style PRIVATE Qt6::Widgets )
target_include_directories( Viewer.Style PUBLIC "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>" )
