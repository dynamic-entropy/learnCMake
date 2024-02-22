
set (LIBRARY_SOURCES
    "my_lib.cpp"
)

set (LIBRARY_HEADERS
    "my_lib.h"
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
    "./"
    "${CMAKE_BINARY_DIR}/config/include/"
)