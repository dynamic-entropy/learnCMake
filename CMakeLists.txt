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

# Use varibales to specify the source directories
# UPPER_CASE variables are used as a convention
# Variables are defined in the top level CMakeLists.txt file
# and can be used in the include chain of CMakeLists.txt files
set(LIBRARY_NAME Library)
set(EXECUTABLE_NAME Executable)

set(CMAKE_MODULE_PATH "${PROJECT_SOURCE_DIR}/cmake")
include(AddGitSubmodule)

add_git_submodule(${PROJECT_SOURCE_DIR}/external/json)

# CMake config files to inject configuration options in the source code
add_subdirectory(config)
# Add the subdirectory containing the source code
add_subdirectory(src)
if (COMPILE_EXECUTABLE)
    add_subdirectory(app)
else()
    message(WARNING "Executable will not be compiled")
endif()