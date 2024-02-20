# Apecify the version number of minimum required CMake version
# That supports all features of cmake that are used in this project
cmake_minimum_required(VERSION 3.22)

# Specify the name of the project
# the version is the version of the project
# we include C and C++ as the languages used in the project
# CXX is the variable that cmake uses to refer to C++
project (CppProjectTemplate VERSION 1.0.0 LANGUAGES C CXX) 

# Use varibales to specify the source directories
# UPPER_CASE variables are used as a convention
# Variables are defined in the top level CMakeLists.txt file
# and can be used in the include chain of CMakeLists.txt files
set(LIBRARY_NAME Library)
set(EXECUTABLE_NAME Executable)

# Add the subdirectory containing the source code
add_subdirectory(src)
add_subdirectory(app)