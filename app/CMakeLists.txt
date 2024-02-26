
set(EXECUTABLE_SOURCES
    main.cpp
)

# Add executable target
# The first argument is the name of the target
# The second argument is the source file
add_executable(${EXECUTABLE_NAME}
    ${EXECUTABLE_SOURCES}
)

# We also need to link the library to the executable
target_link_libraries(${EXECUTABLE_NAME} PUBLIC 
    ${LIBRARY_NAME}
    nlohmann_json::nlohmann_json
)

if(${ENABLE_WARNINGS})
    target_set_warnings(${EXECUTABLE_NAME} ${ENABLE_WARNINGS} ${ENABLE_WARNINGS_AS_ERRORS})
endif()
