cmake_minimum_required( VERSION 3.16 )

project( db-viewer
    LANGUAGES CXX
    DESCRIPTION "Database Viewer"
    HOMEPAGE_URL "https://github.com/Illuxel/db-viewer"
)

set( CMAKE_CXX_STANDARD 17 )
set( CMAKE_CXX_STANDARD_REQUIRED ON )

find_package( Qt6 REQUIRED COMPONENTS Core Widgets Sql PrintSupport )
qt_standard_project_setup( REQUIRES 6.5 I18N_SOURCE_LANGUAGE en )

add_subdirectory( src/core )
add_subdirectory( src/style )
add_subdirectory( src/app )
