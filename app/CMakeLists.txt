# Add executable target
# The first argument is the name of the target
# The second argument is the source file
add_executable(Executable main.cpp)

# We also need to link the library to the executable
target_link_libraries(Executable PUBLIC Library)
