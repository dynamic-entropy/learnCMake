# Add a library target
# The first argument is the name of the target
# The second argument is the type of the library
# The third argument is the source file
add_library(Library STATIC my_lib.cpp)

# Add target include directories
# The first argument is the target name
# The second argument is the include directory
target_include_directories(Library PUBLIC "./")