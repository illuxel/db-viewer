

set( ASSETS

    assets/database.ico
    assets/list.ico
    assets/login.ico
    assets/remove.ico
    assets/start.ico
)

set( UI ui/framelesswindow.ui )

set( INCLUDES
    include/ui/style/darkstyle.hpp
    include/ui/widget/framelesswindow.hpp
    include/ui/widget/windowdragger.hpp
)

set( SOURCES

    ${UI}
    ${INCLUDES}

    src/DarkStyle.cpp
    src/framelesswindow.cpp
    src/windowdragger.cpp
)

qt_add_library( Database.Style STATIC ${SOURCES} )
qt_add_ui( Database.Style SOURCES ${UI} )

target_link_libraries( Database.Style PRIVATE Qt6::Widgets )
target_include_directories( Database.Style PUBLIC
    $<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include> )
