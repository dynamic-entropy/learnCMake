# Apecify the version number of minimum required CMake version
# That supports all features of cmake that are used in this project
cmake_minimum_required(VERSION 3.22)

# Specify the name of the project
# the version is the version of the project
# we include C and C++ as the languages used in the project
# CXX is the variable that cmake uses to refer to C++
project (CppProjectTemplate VERSION 1.0.0 LANGUAGES C CXX) 

# Add a library target
# The first argument is the name of the target
# The second argument is the type of the library
# The third argument is the source file
add_library(Library STATIC src/my_lib.cpp)

# Add executable target
# The first argument is the name of the target
# The second argument is the source file
add_executable(Executable app/main.cpp)

# We also need to link the library to the executable
target_link_libraries(Executable PUBLIC Library)