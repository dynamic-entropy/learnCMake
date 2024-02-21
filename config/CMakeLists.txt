# Copies input file to the output file
# while replacing any variables referenced as @VAR@ with the value of VAR from the CMake cache.
configure_file(
    "config.hpp.in"
    "${CMAKE_BINARY_DIR}/config/include/config.hpp" ESCAPE_QUOTES
)
