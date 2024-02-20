# Apecify the version number of minimum required CMake version
# That supports all features of cmake that are used in this project
cmake_minimum_required(VERSION 3.22)

# Specify the name of the project
# the version is the version of the project
# we include C and C++ as the languages used in the project
# CXX is the variable that cmake uses to refer to C++
project (CppProjectTemplate VERSION 1.0.0 LANGUAGES C CXX) 

# Add the subdirectory containing the source code
add_subdirectory(src)
add_subdirectory(app)