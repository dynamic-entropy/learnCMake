
set (LIBRARY_SOURCES
    "my_lib.cpp"
)

set (LIBRARY_HEADERS
    "my_lib.h"
)

set (LIBRARY_INCLUDES
"./"
"${CMAKE_BINARY_DIR}/config/include/"
)

set (EXTERNAL_LIBRARIES
    cxxopts::cxxopts
    nlohmann_json::nlohmann_json
    fmt::fmt
    spdlog::spdlog
    Catch2::Catch2
)

# Add a library target
# The first argument is the name of the target
# The second argument is the type of the library
# The third argument is the source file
add_library(${LIBRARY_NAME} STATIC 
    ${LIBRARY_SOURCES} 
    ${LIBRARY_HEADERS}
)

# Add target include directories
# The first argument is the target name
# The second argument is the include directory
target_include_directories(${LIBRARY_NAME} PUBLIC 
    ${LIBRARY_INCLUDES}
)

target_link_libraries(${LIBRARY_NAME} PUBLIC
    ${EXTERNAL_LIBRARIES}
)

if(${ENABLE_WARNINGS})
    target_set_warnings(${LIBRARY_NAME} ${ENABLE_WARNINGS} ${ENABLE_WARNINGS_AS_ERRORS})
endif()