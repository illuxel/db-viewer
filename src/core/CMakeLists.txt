
set( INCLUDES

    include/db/Core.hpp
    include/db/Types.hpp
    include/db/Connection.hpp
    include/db/QueryManager.hpp
)

set( SOURCES

    ${INCLUDES}

    src/Core.cpp
    src/Types.cpp
    src/Connection.cpp
    src/QueryManager.cpp
)

qt_add_library( Viewer.Core STATIC ${SOURCES} )

target_link_libraries( Viewer.Core PRIVATE Qt6::Core Qt6::Sql )

target_include_directories( Viewer.Core PUBLIC "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include>" )
target_precompile_headers( Viewer.Core PUBLIC "$<BUILD_INTERFACE:${CMAKE_CURRENT_SOURCE_DIR}/include/db/Core.hpp>" )
