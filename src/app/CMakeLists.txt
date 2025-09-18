
set( ASSETS_ICONS

    assets/icons/app/icon_database.png
    assets/icons/app/icon_enter.png
    assets/icons/app/icon_list.png
    assets/icons/app/icon_next.png
    assets/icons/app/icon_remove.png
)

set( UI

    ui/widget/MainWindow.ui
    ui/widget/TableWindow.ui
    ui/widget/QueryListWindow.ui

    ui/dialog/LoginDialog.ui
    ui/dialog/QueryAddDialog.ui
    ui/dialog/SearchDialog.ui
)

set( INCLUDES

    include/app/Core.hpp

    include/ui/widget/MainWindow.hpp
    include/ui/widget/TableWindow.hpp
    include/ui/widget/QueryListWindow.hpp

    include/ui/dialog/LoginDialog.hpp
    include/ui/dialog/QueryAddDialog.hpp
    include/ui/dialog/SearchDialog.hpp
)

set( SOURCES

    ${INCLUDES}

    src/main.cpp

    src/app/Core.cpp

    src/widget/MainWindow.cpp
    src/widget/TableWindow.cpp
    src/widget/QueryListWindow.cpp

    src/dialog/LoginDialog.cpp
    src/dialog/QueryAddDialog.cpp
    src/dialog/SearchDialog.cpp
)

qt_add_executable( Viewer.App ${SOURCES} )
qt_add_ui( Viewer.App SOURCES ${UI} )

qt_add_resources( Viewer.App "app_icons" BASE "assets/icons" FILES ${ASSETS_ICONS} )

target_link_libraries( Viewer.App
    PRIVATE
    Qt6::Widgets Qt6::Sql Qt6::PrintSupport
    Viewer.Core
    Viewer.Style
)
target_include_directories( Viewer.App PRIVATE "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>" )
target_precompile_headers( Viewer.App PRIVATE "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include/app/Core.hpp>" )
