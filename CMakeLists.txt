# Apecify the version number of minimum required CMake version
# That supports all features of cmake that are used in this project
cmake_minimum_required(VERSION 3.22)

# Specify the name of the project
# the version is the version of the project
# we include C and C++ as the languages used in the project
# CXX is the variable that cmake uses to refer to C++
project (CppProjectTemplate VERSION 1.0.0 LANGUAGES C CXX) 

# Set reserved variables provided by CMake
# CMAKE_CXX_STANDARD is used to specify the C++ standard
set(CMAKE_CXX_STANDARD 17)
# CMAKE_CXX_STANDARD_REQUIRED is used to specify if the standard is required
set(CMAKE_CXX_STANDARD_REQUIRED ON)
# CMAKE_CXX_EXTENSIONS is used to specify if compiler extensions are allowed
set(CMAKE_CXX_EXTENSIONS OFF)

# Options are variables that can be set by the user
# They are used to control the build process
# The user can set the options using the -D flag when running cmake
option(COMPILE_EXECUTABLE "If the executable should be Compiled" ON)

# Add option to enable or disable unit tests build
option(ENABLE_TESTS "If the tests should be built" ON)


option(ENABLE_WARNINGS "If the compiler warnings should be enabled" ON)
option(ENABLE_WARNINGS_AS_ERRORS "If the compiler warnings should be treated as errors" OFF)

# Enable the address sanitizer to detect memory errors
option(ENABLE_SANITIZER_ADDRESS "If the address sanitizer should be enabled" ON)
option(ENABLE_SANITIZER_UNDEFINED "If the undefined sanitizer should be enabled" ON)

# Use varibales to specify the source directories
# UPPER_CASE variables are used as a convention
# Variables are defined in the top level CMakeLists.txt file
# and can be used in the include chain of CMakeLists.txt files
set(LIBRARY_NAME Library)
set(EXECUTABLE_NAME Executable)

set(CMAKE_MODULE_PATH "${PROJECT_SOURCE_DIR}/cmake")
include(AddGitSubmodule)
include(Docs)

# Use FetchContent to download the external dependencies
include(FetchContent)

# Include the warning module if the warnings are enabled
if(ENABLE_WARNINGS)
    include(Warning)
endif()

if(ENABLE_SANITIZER_ADDRESS OR ENABLE_SANITIZER_UNDEFINED)
    include(Sanitizers)
    add_sanitizer_flags()
endif()

FetchContent_Declare(
    nlohmann_json
    GIT_REPOSITORY https://github.com/nlohmann/json
    GIT_TAG v3.11.3
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(nlohmann_json)

FetchContent_Declare(
    spdlog
    GIT_REPOSITORY https://github.com/gabime/spdlog
    GIT_TAG v1.13.0
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(spdlog)

FetchContent_Declare(
    fmt
    GIT_REPOSITORY https://github.com/fmtlib/fmt
    GIT_TAG 10.2.1
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(fmt)

FetchContent_Declare(
    cxxopts
    GIT_REPOSITORY https://github.com/jarro2783/cxxopts
    GIT_TAG v3.2.0
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(cxxopts)

FetchContent_Declare(
    Catch2
    GIT_REPOSITORY https://github.com/catchorg/Catch2
    GIT_TAG v2.13.9
    GIT_SHALLOW TRUE
)
FetchContent_MakeAvailable(Catch2)


# add_git_submodule(${PROJECT_SOURCE_DIR}/external/json)

# CMake config files to inject configuration options in the source code
add_subdirectory(config)
# Add the subdirectory containing the source code
add_subdirectory(src)
if (COMPILE_EXECUTABLE)
    add_subdirectory(app)
else()
    message(WARNING "Executable will not be compiled")
endif()
# Add the subdirectory containing the tests
add_subdirectory(tests)
